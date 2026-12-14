
/* F13700   WASM index 13700  Address 0x80fef3d2 */

int unnamed_function_13700(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  char *pcVar4;
  uint uVar5;
  int *param8;
  uint param7;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 ****ppppuVar9;
  int iVar10;
  double param3;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int *piStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  uint uStack_98;
  int iStack_90;
  int iStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 ***pppuStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 ***pppuStack_24;
  int iStack_20;
  char cStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  if (cRam001f5178 == '\0') {
    unnamed_function_13697();
    unnamed_function_5757(0x1f5150,0x1f5180);
    unnamed_function_14685(0x371b);
    cRam001f5178 = '\x01';
  }
  uStack_14 = 6;
  uStack_18 = 0x135408;
  uStack_c8 = 0x600135408;
  uVar1 = unnamed_function_7014(0x1f5150,&uStack_c8);
  export::_ZNSt3__29to_stringEi(&pppuStack_24,param1);
  pppuStack_58 = pppuStack_24;
  iStack_54 = iStack_20;
  if (-1 < cStack_19) {
    pppuStack_58 = &pppuStack_24;
    iStack_54 = (int)cStack_19;
  }
  uStack_d0 = CONCAT44(iStack_54,pppuStack_58);
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_d0);
  auStack_50 = *pauVar2;
  uStack_40 = *(undefined4 *)pauVar2[1];
  piStack_3c = *(int **)(pauVar2[1] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_34 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)pauVar2[2];
  piStack_2c = *(int **)(pauVar2[2] + 4);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  if (auStack_50[0] == '\x05') {
code_r0x80fef561:
    iVar10 = (int)*(char *)((int)param2 + 0xb);
    iStack_8c = param2[1];
    if (-1 < iVar10) {
      iStack_8c = iVar10;
    }
    iStack_90 = *param2;
    if (-1 < iVar10) {
      iStack_90 = (int)param2;
    }
    uStack_e0 = CONCAT44(iStack_8c,iStack_90);
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_e0);
    auStack_88 = *pauVar2;
    iVar10 = *(int *)(pauVar2[1] + 4);
    auStack_78 = *(undefined1 (*) [8])pauVar2[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    uStack_70 = *(undefined4 *)(pauVar2[1] + 8);
    piStack_6c = *(int **)(pauVar2[1] + 0xc);
    if (piStack_6c != (int *)0x0) {
      *(int *)((int)piStack_6c + 4) = *(int *)((int)piStack_6c + 4) + 1;
    }
    piVar7 = *(int **)(pauVar2[2] + 4);
    uStack_68 = *(undefined8 *)pauVar2[2];
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
      goto code_r0x80fef66a;
    }
  }
  else {
    uStack_5c = 1;
    uStack_60 = 0x166e4f;
    uStack_d8 = 0x100166e4f;
    uVar1 = unnamed_function_7014(uVar1,&uStack_d8);
    unnamed_function_241(auStack_50,uVar1);
    if (auStack_50[0] == '\x05') goto code_r0x80fef561;
    uStack_68 = 0;
    _auStack_78 = ZEXT816(0);
    auStack_88 = ZEXT816(0);
  }
  piVar7 = (int *)0x0;
code_r0x80fef66a:
  if (cRam001f51b8 == '\0') {
    uRam001f51ac = 0x1f51b0;
    uRam001f51b0 = 0;
    unnamed_function_14685(0x371d);
    cRam001f51b8 = '\x01';
  }
  ppppuVar9 = (undefined4 ****)pppuStack_24;
  iVar8 = (int)cStack_19;
  iVar10 = iStack_20;
  if (-1 < iVar8) {
    iVar10 = iVar8;
  }
  uVar5 = iVar10 + 1;
  if (uVar5 < 0x7fffffef) {
    if (uVar5 < 0xb) {
      uStack_a8 = CONCAT13((char)uVar5,(undefined3)uStack_a8);
      puVar3 = &uStack_b0;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_a8 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_b0 = CONCAT44(uVar5,puVar3);
    }
    if (iVar10 != 0) {
      if (-1 < iVar8) {
        ppppuVar9 = &pppuStack_24;
      }
      memory_copy(0,0,iVar10,ppppuVar9,puVar3);
    }
    *(undefined2 *)((int)puVar3 + iVar10) = 0x3a;
    uVar5 = (uint)*(char *)((int)param2 + 0xb);
    param8 = (int *)*param2;
    if (-1 < (int)uVar5) {
      param8 = param2;
    }
    param7 = param2[1];
    if (-1 < (int)uVar5) {
      param7 = uVar5;
    }
    iVar10 = (uStack_a8 & 0x7fffffff) - 1;
    iVar8 = (int)uStack_a8._3_1_;
    if (-1 < iVar8) {
      iVar10 = 10;
    }
    iVar6 = uStack_b0._4_4_;
    if (-1 < iVar8) {
      iVar6 = iVar8;
    }
    if ((uint)(iVar10 - iVar6) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_b0,iVar10,(param7 + iVar6) - iVar10,iVar6,iVar6,0,param7,param8);
    }
    else if (param7 != 0) {
      puVar3 = (undefined8 *)uStack_b0;
      if (-1 < iVar8) {
        puVar3 = &uStack_b0;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,param8,iVar6 + (int)puVar3);
      }
      iVar6 = param7 + iVar6;
      if ((int)uStack_a8 < 0) {
        uStack_b0 = CONCAT44(iVar6,(undefined8 *)uStack_b0);
      }
      else {
        uStack_a8 = CONCAT13((char)iVar6,(undefined3)uStack_a8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar3) = 0;
    }
    uStack_98 = uStack_a8;
    uStack_a0 = uStack_b0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    puStack_c = &uStack_a0;
    unnamed_function_688(aiStack_8,0x1f51ac,&puStack_c);
    if ((int)uStack_98 < 0) {
      unnamed_function_14769((undefined4)uStack_a0);
    }
    if ((int)uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    if (iRam001f5144 != 0) {
      iVar10 = iRam001f5144 * 0xc;
      piVar7 = piRam001f5140;
      do {
        iVar8 = (int)*(char *)((int)piVar7 + 0xb);
        iStack_b4 = piVar7[1];
        if (-1 < iVar8) {
          iStack_b4 = iVar8;
        }
        iStack_b8 = *piVar7;
        if (-1 < iVar8) {
          iStack_b8 = (int)piVar7;
        }
        uStack_e8 = CONCAT44(iStack_b4,iStack_b8);
        pcVar4 = (char *)unnamed_function_7014(auStack_88,&uStack_e8);
        if (*pcVar4 == '\x02') {
          iVar8 = (int)*(char *)((int)piVar7 + 0xb);
          iStack_bc = piVar7[1];
          if (-1 < iVar8) {
            iStack_bc = iVar8;
          }
          piStack_c0 = (int *)*piVar7;
          if (-1 < iVar8) {
            piStack_c0 = piVar7;
          }
          uStack_f0 = CONCAT44(iStack_bc,piStack_c0);
          pcVar4 = (char *)unnamed_function_7014(auStack_88,&uStack_f0);
          param3 = *(double *)(pcVar4 + 8);
          if (1 < (byte)(*pcVar4 - 1U)) {
            param3 = 0.0;
          }
        }
        else {
          param3 = 0.0;
        }
        unnamed_function_13661(aiStack_8[0] + 0x1c,piVar7,param3);
        piVar7 = piVar7 + 3;
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
      piVar7 = uStack_68._4_4_;
    }
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar1 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar10 = *(int *)(uVar1 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar7 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(pppuStack_24);
    }
    return aiStack_8[0] + 0x1c;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13701   WASM index 13701  Address 0x80fefba9 */

void unnamed_function_13701(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f51ac;
  unnamed_function_13663(&uStack_4,uRam001f51b0);
  return;
}



/* F13702   WASM index 13702  Address 0x80fefbdc */

void unnamed_function_13702(undefined8 *param1)

{
  int iVar1;
  int param2;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (iRam001f5144 != 0) {
    iVar1 = iRam001f5144 * 0xc;
    param2 = iRam001f5140;
    do {
      unnamed_function_13661(param1,param2,0.0);
      param2 = param2 + 0xc;
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
  }
  return;
}



/* F13703_world_missions_create   WASM index 13703  Address 0x80fefc31 */

void unnamed_function_13703(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 param1_00;
  int param1_01;
  
  iVar1 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT216(0);
    *param1 = ZEXT216(0);
    return;
  }
  if (*(int *)(iRam001f541c + 0x25c) != 0) {
    unnamed_function_13710(*(int *)(iRam001f541c + 0x25c));
  }
  piVar2 = (int *)export::_Znwm(0x120);
  *(undefined1 *)(piVar2 + 2) = 0;
  *piVar2 = iVar1;
  *(undefined1 (*) [16])(piVar2 + 4) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar2 + 8) = ZEXT216(0);
  *(undefined1 *)(piVar2 + 0xc) = 0;
  *(undefined1 *)(piVar2 + 0x18) = 0;
  *(undefined1 *)(piVar2 + 0x16) = 0;
  *(undefined1 *)(piVar2 + 0x10) = 0;
  piVar2[0xf] = 0x131aee;
  *(undefined1 (*) [16])(piVar2 + 0x19) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar2 + 0x1e) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar2 + 0x2d) = ZEXT216(0);
  *(undefined1 *)(piVar2 + 0x2c) = 0;
  *(undefined1 *)(piVar2 + 0x2a) = 0;
  *(undefined1 *)(piVar2 + 0x24) = 0;
  piVar2[0x23] = 0x1452da;
  piVar2[0xe] = (int)piVar2;
  piVar2[0x22] = (int)piVar2;
  piVar2[0x38] = 0;
  piVar2[0x36] = 0;
  piVar2[0x37] = 0;
  piVar2[0x3a] = 0;
  piVar2[0x3b] = 0;
  *(undefined1 (*) [16])(piVar2 + 0x32) = ZEXT216(0);
  piVar2[0x3f] = 0x1743cc;
  piVar2[0x3e] = 0x8a4;
  puVar3 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar3 + 3) = 1;
  *puVar3 = 0x1745a4;
  *(undefined8 *)(puVar3 + 1) = 0;
  piVar2[0x41] = (int)puVar3;
  *(undefined1 (*) [16])(piVar2 + 0x42) = ZEXT216(0);
  *(undefined2 *)(piVar2 + 0x46) = 0;
  piVar2[0x40] = (int)(puVar3 + 3);
  param1_01 = *(int *)(iVar1 + 0x25c);
  *(int **)(iVar1 + 0x25c) = piVar2;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_13709(param1_01);
    unnamed_function_14769(param1_00);
  }
  *(undefined8 *)param1[1] = 0;
  *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
  (*param1)[0] = 1;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT216(0);
  return;
}



/* F13704_world_missions_attach   WASM index 13704  Address 0x80fefe5a */

void unnamed_function_13704(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  double dVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *apiStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x25c), iVar3 != 0)) {
    puVar4 = (undefined4 *)(iVar3 + 0xf0);
    if (*(char *)(*(int *)(iVar3 + 0xfc) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 0xf8) * 4))(puVar4);
      *(undefined4 *)(iVar3 + 0xf8) = 0;
      iVar5 = *(int *)(iVar3 + 0xfc);
      *(undefined4 *)(iVar3 + 0xfc) = 0x1743cc;
      uVar7 = *(uint *)(iVar5 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*puVar4);
      }
    }
    iVar5 = *(int *)(iVar3 + 0x100);
    piVar6 = *(int **)(iVar3 + 0x104);
    if (piVar6 != (int *)0x0) {
      piVar6[2] = piVar6[2] + 1;
      piVar6[2] = piVar6[2] + 1;
    }
    iStack_14 = 0x1d600c;
    uStack_18 = 0x3723;
    apiStack_20[0] = (int *)export::_Znwm(0xc);
    apiStack_20[0][2] = (int)piVar6;
    apiStack_20[0][1] = iVar5;
    *apiStack_20[0] = iVar3;
    unnamed_function_6386(&uStack_10,0x11,apiStack_20);
    *(undefined4 *)(iVar3 + 0xf8) = 0;
    iVar5 = *(int *)(iVar3 + 0xfc);
    *(undefined4 *)(iVar3 + 0xfc) = 0x1743cc;
    uVar7 = *(uint *)(iVar5 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(*puVar4);
    }
    auVar1._8_4_ = uStack_8;
    auVar1._0_8_ = uStack_10;
    auVar1._12_4_ = uStack_4;
    *(undefined1 (*) [16])(iVar3 + 0xf0) = auVar1;
    uStack_8 = 0;
    uStack_4 = 0x1743cc;
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apiStack_20[0]);
    }
    *(undefined1 *)(iVar3 + 0x118) = 1;
    dVar2 = import::h::now();
    *(double *)(iVar3 + 0x110) = dVar2 / 1000.0;
    unnamed_function_6388();
    if ((piVar6 != (int *)0x0) &&
       ((iVar3 = piVar6[2], iVar3 == 0 || (piVar6[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
    *(undefined8 *)param1[1] = 0;
    *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13705_world_missions_destroy   WASM index 13705  Address 0x80ff0062 */

void unnamed_function_13705(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  int param1_01;
  
  iVar1 = iRam001f541c;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
    unnamed_function_13710(*(int *)(iRam001f541c + 0x25c));
    param1_01 = *(int *)(iVar1 + 0x25c);
    *(undefined4 *)(iVar1 + 0x25c) = 0;
    if (param1_01 != 0) {
      param1_00 = unnamed_function_13709(param1_01);
      unnamed_function_14769(param1_00);
    }
    *(undefined8 *)param1[1] = 0;
    *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    return;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13706_world_missions_act   WASM index 13706  Address 0x80ff010f */

void unnamed_function_13706(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  int iVar7;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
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
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x25c) == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_14 = 1;
    uStack_18 = 0x148602;
    uStack_38 = 0x100148602;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_38);
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar6 = *(undefined8 **)(pcVar4 + 0x10);
    if (*pcVar4 != '\x03') {
      puVar6 = (undefined8 *)auStack_24;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      iStack_8 = *(int *)(puVar6 + 1);
      uStack_10 = *puVar6;
    }
    uStack_28 = 1;
    uStack_2c = 0x1305f1;
    uStack_40 = 0x1001305f1;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_40);
    if (*(char *)(iRam001f51cc + 8) == '\0') {
      (**(code **)((ulonglong)uRam001f51c8 * 4))(0x1f51c0,&uStack_10,pauVar5);
    }
    else {
      uStack_50 = 0;
      auStack_60 = ZEXT816(0);
      auStack_68[0] = 5;
      piStack_44 = (int *)export::_Znwm(0x18);
      piStack_44[5] = 0;
      *piStack_44 = 0x174360;
      *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
      uStack_6c = 1;
      uStack_70 = 0x148602;
      piStack_48 = piStack_44 + 3;
      if (iStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a8,(undefined4)uStack_10,uStack_10._4_4_);
      }
      else {
        iStack_a0 = iStack_8;
        uStack_a8 = uStack_10;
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
      unnamed_function_7016(auStack_68,&uStack_e0,auStack_108);
      if (iStack_a0 < 0) {
        unnamed_function_14769((undefined4)uStack_a8);
      }
      uStack_ac = 1;
      uStack_b0 = 0x1305f1;
      uStack_d8 = SUB168(*pauVar5,0);
      uStack_d0 = SUB168(*pauVar5,8);
      uStack_c8 = *(undefined4 *)pauVar5[1];
      iStack_c4 = *(int *)(pauVar5[1] + 4);
      if (iStack_c4 != 0) {
        *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
      }
      uStack_c0 = *(undefined4 *)(pauVar5[1] + 8);
      iStack_bc = *(int *)(pauVar5[1] + 0xc);
      uVar1 = *(undefined8 *)(pauVar5[1] + 8);
      if (iStack_bc != 0) {
        *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
      }
      uStack_b8 = *(undefined4 *)pauVar5[2];
      iStack_b4 = *(int *)(pauVar5[2] + 4);
      if (iStack_b4 != 0) {
        *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
      }
      uStack_110 = 0x1001305f1;
      uStack_138 = uStack_d8;
      auStack_130._8_4_ = uStack_c8;
      auStack_130._0_8_ = uStack_d0;
      auStack_130._12_4_ = iStack_c4;
      auStack_120._8_4_ = uStack_b8;
      auStack_120._0_8_ = uVar1;
      auStack_120._12_4_ = iStack_b4;
      unnamed_function_7016(auStack_68,&uStack_110,&uStack_138);
      unnamed_function_6478(0x11,2,auStack_68);
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar2 = auStack_60._12_4_;
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    *(undefined8 *)param1[1] = 0;
    *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  }
  return;
}



/* F13707   WASM index 13707  Address 0x80ff0620 */

void unnamed_function_13707(undefined4 param1)

{
  if (*(uint *)(iRam001f51cc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001f51cc + 4) * 4))(uRam001f51c0);
  }
  return;
}



/* F13708   WASM index 13708  Address 0x80ff0640 */

void unnamed_function_13708(undefined8 *param1)

{
  int iVar1;
  
  iVar1 = iRam001f51cc;
  iRam001f51cc = 0x1743cc;
  uRam001f51c8 = 0;
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001f51c0);
  }
  uRam001f51c0 = *param1;
  uRam001f51c8 = *(undefined4 *)(param1 + 1);
  iRam001f51cc = *(undefined4 *)((int)param1 + 0xc);
  *(undefined4 *)(param1 + 1) = 0;
  *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  return;
}



/* F13709   WASM index 13709  Address 0x80ff06b8 */

int unnamed_function_13709(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(param1 + 0x119) == '\0') {
    unnamed_function_13710(param1);
  }
  piVar1 = *(int **)(param1 + 0x104);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0xfc) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0xf0));
  }
  if (*(int *)(param1 + 0xd8) != 0) {
    unnamed_function_211(param1 + 0xd8,*(int *)(param1 + 0xd8));
    unnamed_function_14769(*(undefined4 *)(param1 + 0xd8));
  }
  piVar1 = *(int **)(param1 + 0xc0);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xb8);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x70);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x68);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F13710   WASM index 13710  Address 0x80ff09b9 */

void unnamed_function_13710(int *param1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int param1_00;
  int *piVar4;
  int *piVar5;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  *(undefined1 *)((int)param1 + 0x119) = 1;
  if (*(char *)(param1[0x3f] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)param1[0x3e] * 4))(param1 + 0x3c);
    param1[0x3e] = 0;
    iVar2 = param1[0x3f];
    param1[0x3f] = 0x1743cc;
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(param1[0x3c]);
    }
  }
  if (((char)param1[0x46] == '\x01') && (*(char *)(iRam001f51cc + 8) == '\x01')) {
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x174360;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    uStack_8 = CONCAT44(puVar1,puVar1 + 3);
    unnamed_function_6478(0x11,3,&uStack_28);
    piVar5 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  *(undefined1 *)(param1 + 0x46) = 0;
  unnamed_function_13722(param1 + 0xe);
  unnamed_function_13722(param1 + 0x22);
  iVar2 = *(int *)(*param1 + 0x188);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    iVar3 = *(int *)(iVar2 + 8) << 3;
    piVar5 = (int *)(*(int *)(iVar2 + 4) + 4);
    do {
      iVar2 = *piVar5;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2d0) != 0)) {
        unnamed_function_13985(*(int *)(iVar2 + 0x2d0));
        param1_00 = *(int *)(iVar2 + 0x2d0);
        *(undefined4 *)(iVar2 + 0x2d0) = 0;
        if (param1_00 != 0) {
          piVar4 = *(int **)(param1_00 + 0x1c);
          if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar2 = piVar4[2];
            if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(param1_00 + 0xc);
          if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar2 = piVar4[2];
            if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          unnamed_function_14769(param1_00);
        }
      }
      piVar5 = piVar5 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  piVar5 = (int *)param1[0x41];
  param1[0x40] = 0;
  param1[0x41] = 0;
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_211(param1 + 0x36,param1[0x36]);
  *(undefined1 *)(param1 + 0xc) = 0;
  uStack_8 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_28 = 0;
  uStack_27 = 0;
  uStack_20 = 0;
  unnamed_function_240(param1 + 2,&uStack_28);
  piVar5 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F13711   WASM index 13711  Address 0x80ff0e9e */

void unnamed_function_13711(int *param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    param1_00 = *(undefined4 *)*param1;
    if (param2 == 2) {
      unnamed_function_13712(param1_00,param3);
      return;
    }
    if ((param2 != 3) && (param2 == 4)) {
      unnamed_function_13714(param1_00,param3);
    }
  }
  return;
}



/* F13712   WASM index 13712  Address 0x80ff0ee7 */

void unnamed_function_13712(int param1,char *param2)

{
  undefined4 param2_00;
  undefined4 uVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param2 == '\x05') {
    unnamed_function_241(param1 + 8,param2);
    *(undefined1 *)(param1 + 0x30) = 1;
    uStack_4 = 2;
    uStack_8 = 0x13852a;
    uStack_20 = 0x20013852a;
    param2_00 = unnamed_function_7014(param2,&uStack_20);
    uStack_c = 6;
    uStack_10 = 0x13a0e3;
    uStack_28 = 0x60013a0e3;
    uVar1 = unnamed_function_7014(param2,&uStack_28);
    uVar1 = unnamed_function_7010(uVar1);
    unnamed_function_13716(param1 + 0x38,param2_00,uVar1);
    unnamed_function_13713(param1);
    uStack_14 = 0x14;
    uStack_18 = 0x1417b5;
    uStack_30 = 0x14001417b5;
    unnamed_function_6993(&uStack_30,param2);
  }
  return;
}



/* F13713   WASM index 13713  Address 0x80ff0f99 */

void unnamed_function_13713(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 param1_00;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int param1_01;
  uint uVar9;
  int iVar10;
  int param1_02;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = *(int *)(*param1 + 0x188);
  if ((iVar7 != 0) && ((*(byte *)(param1 + 0xc) & 1) != 0)) {
    uStack_4 = 5;
    uStack_8 = 0x131284;
    uStack_18 = 0x500131284;
    uVar1 = unnamed_function_7014(param1 + 2,&uStack_18);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar5 = unnamed_function_5753(uVar1);
    }
    else {
      lVar6 = unnamed_function_5751(uVar1);
      dVar5 = (double)lVar6;
    }
    iVar2 = unnamed_function_5280(dVar5);
    uStack_c = 5;
    uStack_10 = 0x13527d;
    uStack_20 = 0x50013527d;
    pcVar3 = (char *)unnamed_function_7014(param1 + 2,&uStack_20);
    if (*(int *)(iVar7 + 8) != 0) {
      iVar8 = *(int *)(iVar7 + 4);
      iVar7 = iVar8 + *(int *)(iVar7 + 8) * 8;
      do {
        param1_01 = *(int *)(iVar8 + 4);
        if (((param1_01 != 0) && (*(int *)(param1_01 + 0x40) != 0)) &&
           (*(int *)(param1_01 + 0x40) != 0x19)) {
          if (iVar2 < 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = (uint)(*(int *)(param1_01 + 0x44) == iVar2);
          }
          unnamed_function_13926(param1_01,uVar9);
          uVar9 = *(int *)(param1_01 + 0x40) - 100;
          if ((1 << (uVar9 & 0x1f) & 0xc23U) == 0 || 0xb < uVar9) {
            uVar1 = 0;
            if (*pcVar3 == '\x04') {
              iVar10 = (*(int **)(pcVar3 + 0x18))[1];
              uVar1 = 0;
              if (iVar10 != 0) {
                iVar10 = iVar10 * 0x28;
                param1_02 = **(int **)(pcVar3 + 0x18);
                do {
                  param1_00 = unnamed_function_7012(param1_02,0);
                  iVar4 = unnamed_function_5749(param1_00);
                  if (iVar4 == 0) {
                    dVar5 = unnamed_function_5753(param1_00);
                  }
                  else {
                    lVar6 = unnamed_function_5751(param1_00);
                    dVar5 = (double)lVar6;
                  }
                  iVar4 = unnamed_function_5280(dVar5);
                  if (iVar4 == *(int *)(param1_01 + 0x44)) {
                    uVar1 = unnamed_function_7012(param1_02,1);
                    iVar10 = unnamed_function_5749(uVar1);
                    if (iVar10 == 0) {
                      dVar5 = unnamed_function_5753(uVar1);
                      uVar1 = unnamed_function_5280(dVar5);
                    }
                    else {
                      lVar6 = unnamed_function_5751(uVar1);
                      uVar1 = unnamed_function_5280((double)lVar6);
                    }
                    break;
                  }
                  param1_02 = param1_02 + 0x28;
                  iVar10 = iVar10 + -0x28;
                } while (iVar10 != 0);
              }
            }
            unnamed_function_13925(param1_01,uVar1);
          }
        }
        iVar8 = iVar8 + 8;
      } while (iVar8 != iVar7);
    }
  }
  return;
}



/* F13714   WASM index 13714  Address 0x80ff1159 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_13714(int param1,char *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 *puVar11;
  longlong lVar12;
  double dVar13;
  ulonglong *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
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
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int *apiStack_1a0 [2];
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int aiStack_17c [5];
  ulonglong uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  ulonglong *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulonglong *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulonglong *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  ulonglong *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  ulonglong uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  if (*param2 != '\x05') {
    return;
  }
  uStack_54 = 1;
  uStack_58 = 0x145ba8;
  uStack_1b0 = 0x100145ba8;
  pcVar7 = (char *)unnamed_function_7014(param2,&uStack_1b0);
  uStack_160._0_4_ = (uint)uStack_160 & 0xffffff;
  uStack_168 = uStack_168 & 0xffffffffffffff00;
  puVar14 = *(ulonglong **)(pcVar7 + 0x10);
  if (*pcVar7 != '\x03') {
    puVar14 = &uStack_168;
  }
  if (*(char *)((int)puVar14 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,(int)*puVar14,*(undefined4 *)((int)puVar14 + 4));
  }
  else {
    uStack_48 = (int)puVar14[1];
    uStack_50 = *puVar14;
  }
  iVar18 = (int)uStack_48._3_1_;
  bVar1 = -1 < iVar18;
  iVar8 = uStack_50._4_4_;
  if (bVar1) {
    iVar8 = iVar18;
  }
  if (iVar8 == 4) {
    piVar15 = (int *)uStack_50;
    if (bVar1) {
      piVar15 = (int *)&uStack_50;
    }
    if (*piVar15 == 0x746f6f62) {
      piStack_150 = (int *)0x0;
      piStack_14c = (int *)0x0;
      piStack_148 = (int *)0x0;
      piStack_144 = (int *)0x0;
      uStack_160._0_4_ = 0;
      uStack_160._4_4_ = 0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_168 = CONCAT71(uStack_168._1_7_,4);
      piStack_14c = (int *)export::_Znwm(0x18);
      piStack_14c[5] = 0;
      *piStack_14c = 0x1743b8;
      *(undefined1 (*) [16])(piStack_14c + 1) = ZEXT816(0);
      piStack_150 = piStack_14c + 3;
      unnamed_function_14301(0x144fd0,0x13fc1a,&uStack_168);
      unnamed_function_517(&uStack_168);
      uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160);
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      goto code_r0x80ff2dde;
    }
  }
  else if (iVar8 == 5) {
    piVar15 = (int *)uStack_50;
    if (bVar1) {
      piVar15 = (int *)&uStack_50;
    }
    if (*piVar15 == 0x63696f76 && (char)piVar15[1] == 'e') {
      uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160);
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      if ((uRam001dd72c & 1) != 0) {
        uStack_84 = 2;
        uStack_88 = 0x146670;
        uStack_1c0 = 0x200146670;
        uVar9 = unnamed_function_7014(param2,&uStack_1c0);
        iVar8 = unnamed_function_5749(uVar9);
        if (iVar8 == 0) {
          dVar13 = unnamed_function_5753(uVar9);
        }
        else {
          lVar12 = unnamed_function_5751(uVar9);
          dVar13 = (double)lVar12;
        }
        iVar8 = unnamed_function_5280(dVar13);
        uStack_160._0_4_ = 0;
        uStack_160._4_4_ = 0;
        uStack_158 = 0;
        piStack_154 = (int *)0x0;
        piStack_150 = (int *)0x0;
        piStack_14c = (int *)0x0;
        uStack_168 = CONCAT71(uStack_168._1_7_,5);
        uVar9 = (undefined4)((ulonglong)dVar13 >> 0x20);
        piStack_144 = (int *)export::_Znwm(0x18);
        piStack_144[5] = 0;
        *piStack_144 = 0x174360;
        *(undefined1 (*) [16])(piStack_144 + 1) = ZEXT816(0);
        uStack_14 = 4;
        uStack_18 = 0x147c0f;
        uStack_40._0_1_ = 2;
        auStack_1d8 = ZEXT816(0);
        uStack_30 = 0;
        dStack_1e8 = (double)iVar8;
        piStack_148 = piStack_144 + 3;
        uStack_1e0 = 0;
        uStack_1c8 = 0x400147c0f;
        uStack_1f0 = CONCAT71(uStack_40._1_7_,2);
        _auStack_28 = auStack_1d8;
        uStack_38 = dStack_1e8;
        unnamed_function_7016(&uStack_168,&uStack_1c8,&uStack_1f0);
        uStack_8c = 5;
        uStack_90 = 0x14594d;
        uStack_1f8 = 0x50014594d;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1f8);
        auStack_140 = *pauVar10;
        iVar8 = *(int *)(pauVar10[1] + 4);
        uStack_130 = *(undefined8 *)pauVar10[1];
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        iVar8 = *(int *)(pauVar10[1] + 0xc);
        auStack_128 = *(undefined1 (*) [8])(pauVar10[1] + 8);
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        uStack_120 = *(undefined4 *)pauVar10[2];
        piStack_11c = *(int **)(pauVar10[2] + 4);
        if (piStack_11c != (int *)0x0) {
          *(int *)((int)piStack_11c + 4) = *(int *)((int)piStack_11c + 4) + 1;
        }
        uStack_94 = 4;
        uStack_98 = 0x1460d2;
        uStack_200 = 0x4001460d2;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_200);
        auStack_118 = *pauVar10;
        uStack_108 = *(undefined4 *)pauVar10[1];
        piStack_104 = *(int **)(pauVar10[1] + 4);
        if (piStack_104 != (int *)0x0) {
          piStack_104[1] = piStack_104[1] + 1;
        }
        uStack_100 = *(undefined4 *)(pauVar10[1] + 8);
        piStack_fc = *(int **)(pauVar10[1] + 0xc);
        if (piStack_fc != (int *)0x0) {
          piStack_fc[1] = piStack_fc[1] + 1;
        }
        uStack_f8 = *(undefined4 *)pauVar10[2];
        piStack_f4 = *(int **)(pauVar10[2] + 4);
        if (piStack_f4 != (int *)0x0) {
          piStack_f4[1] = piStack_f4[1] + 1;
        }
        uStack_7c = 3;
        puStack_80 = &uStack_168;
        uStack_208 = CONCAT44(3,puStack_80);
        unnamed_function_5755(&uStack_40,&uStack_208);
        unnamed_function_14301(0x13ca73,0x145981,&uStack_40);
        piVar15 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar3 = auStack_28._4_4_;
        if (((int *)auStack_28._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,auStack_28._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = *(int *)(uVar3 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = uStack_30._4_4_;
        if ((uStack_30._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,uStack_30._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = piStack_fc;
        if ((piStack_fc != (int *)0x0) &&
           (iVar8 = piStack_fc[1], piStack_fc[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar8 = piStack_104[1], piStack_104[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piStack_104);
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar8 = piStack_11c[1], piStack_11c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar3 = auStack_128._4_4_;
        if (((int *)auStack_128._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,auStack_128._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = *(int *)(uVar3 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = uStack_130._4_4_;
        if ((uStack_130._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,uStack_130._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = piStack_144;
        if ((piStack_144 != (int *)0x0) &&
           (iVar8 = piStack_144[1], piStack_144[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piStack_144);
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar8 = piStack_14c[1], piStack_14c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(uVar9,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
            uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar15 = piStack_154;
        uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160);
        if ((piStack_154 != (int *)0x0) &&
           (iVar8 = piStack_154[1], piStack_154[1] = iVar8 + -1,
           uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160), iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(CONCAT44(uVar9,piStack_154));
          iVar8 = piVar15[2];
          if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
          uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160);
        }
      }
      goto code_r0x80ff2dde;
    }
    piVar15 = (int *)uStack_50;
    if (-1 < iVar18) {
      piVar15 = (int *)&uStack_50;
    }
    if (*piVar15 == 0x6e756f73 && (char)piVar15[1] == 'd') {
      uStack_9c = 4;
      uStack_a0 = 0x1439bf;
      uStack_1b8 = 0x4001439bf;
      pcVar7 = (char *)unnamed_function_7014(param2,&uStack_1b8);
      uStack_38._0_4_ = (uint)uStack_38 & 0xffffff;
      uStack_40._0_1_ = 0;
      puVar14 = *(ulonglong **)(pcVar7 + 0x10);
      if (*pcVar7 != '\x03') {
        puVar14 = &uStack_40;
      }
      if (*(char *)((int)puVar14 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_168,(int)*puVar14,*(undefined4 *)((int)puVar14 + 4));
      }
      else {
        uStack_160._0_4_ = (uint)puVar14[1];
        uStack_168 = *puVar14;
      }
      unnamed_function_13671(&uStack_168);
      uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160);
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      if ((int)(uint)uStack_160 < 0) {
        unnamed_function_14769((undefined4)uStack_168);
        uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160);
        uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      }
      goto code_r0x80ff2dde;
    }
  }
  else if (iVar8 == 6) {
    piVar15 = (int *)uStack_50;
    if (bVar1) {
      piVar15 = (int *)&uStack_50;
    }
    if (*piVar15 == 0x62627562 && (short)piVar15[1] == 0x656c) {
      uStack_64 = 2;
      uStack_68 = 0x146670;
      uStack_210 = 0x200146670;
      uVar9 = unnamed_function_7014(param2,&uStack_210);
      iVar8 = unnamed_function_5749(uVar9);
      if (iVar8 == 0) {
        dVar13 = unnamed_function_5753(uVar9);
      }
      else {
        lVar12 = unnamed_function_5751(uVar9);
        dVar13 = (double)lVar12;
      }
      iVar8 = unnamed_function_5280(dVar13);
      uStack_6c = 4;
      uStack_70 = 0x130738;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_168 = CONCAT71(uStack_168._1_7_,2);
      piStack_150 = (int *)0x0;
      piStack_14c = (int *)0x0;
      piStack_148 = (int *)0x0;
      piStack_144 = (int *)0x0;
      uStack_160 = (double)iVar8;
      uStack_218 = 0x400130738;
      uVar9 = (undefined4)((ulonglong)dVar13 >> 0x20);
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_218);
      auStack_140 = *pauVar10;
      iVar8 = *(int *)(pauVar10[1] + 4);
      uStack_130 = *(undefined8 *)pauVar10[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar10[1] + 0xc);
      auStack_128 = *(undefined1 (*) [8])(pauVar10[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_120 = *(undefined4 *)pauVar10[2];
      piStack_11c = *(int **)(pauVar10[2] + 4);
      if (piStack_11c != (int *)0x0) {
        *(int *)((int)piStack_11c + 4) = *(int *)((int)piStack_11c + 4) + 1;
      }
      uStack_74 = 4;
      uStack_78 = 0x1460d2;
      uStack_220 = 0x4001460d2;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_220);
      auStack_118 = *pauVar10;
      uStack_108 = *(undefined4 *)pauVar10[1];
      piStack_104 = *(int **)(pauVar10[1] + 4);
      if (piStack_104 != (int *)0x0) {
        piStack_104[1] = piStack_104[1] + 1;
      }
      uStack_100 = *(undefined4 *)(pauVar10[1] + 8);
      piStack_fc = *(int **)(pauVar10[1] + 0xc);
      if (piStack_fc != (int *)0x0) {
        piStack_fc[1] = piStack_fc[1] + 1;
      }
      uStack_f8 = *(undefined4 *)pauVar10[2];
      piStack_f4 = *(int **)(pauVar10[2] + 4);
      if (piStack_f4 != (int *)0x0) {
        piStack_f4[1] = piStack_f4[1] + 1;
      }
      uStack_5c = 3;
      puStack_60 = &uStack_168;
      uStack_228 = CONCAT44(3,puStack_60);
      unnamed_function_5755(&uStack_40,&uStack_228);
      unnamed_function_14301(0x135bd2,0x144749,&uStack_40);
      piVar15 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar3 = auStack_28._4_4_;
      if (((int *)auStack_28._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,auStack_28._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,uStack_30._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar8 = piStack_fc[1], piStack_fc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar8 = piStack_104[1], piStack_104[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar8 = piStack_11c[1], piStack_11c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar3 = auStack_128._4_4_;
      if (((int *)auStack_128._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,auStack_128._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = *(int *)(uVar3 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = uStack_130._4_4_;
      if ((uStack_130._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,uStack_130._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar8 = piStack_144[1], piStack_144[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_144);
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar8 = piStack_14c[1], piStack_14c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(uVar9,piStack_14c);
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar5);
        uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(uVar9,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_154;
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      if ((piStack_154 != (int *)0x0) &&
         (iVar8 = piStack_154[1], piStack_154[1] = iVar8 + -1,
         uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38), iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(CONCAT44(uVar9,piStack_154));
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
        uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      }
      goto code_r0x80ff2dde;
    }
  }
  else if (iVar8 == 7) {
    piVar15 = (int *)uStack_50;
    if (bVar1) {
      piVar15 = (int *)&uStack_50;
    }
    if (*piVar15 == 0x6b736174 && *(int *)((int)piVar15 + 3) == 0x646e456b) {
      piStack_150 = (int *)0x0;
      piStack_14c = (int *)0x0;
      piStack_148 = (int *)0x0;
      piStack_144 = (int *)0x0;
      uStack_160._0_4_ = 0;
      uStack_160._4_4_ = 0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_168 = CONCAT71(uStack_168._1_7_,4);
      piStack_14c = (int *)export::_Znwm(0x18);
      piStack_14c[5] = 0;
      *piStack_14c = 0x1743b8;
      *(undefined1 (*) [16])(piStack_14c + 1) = ZEXT816(0);
      piStack_150 = piStack_14c + 3;
      unnamed_function_14301(0x137e41,0x146362,&uStack_168);
      piVar15 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar8 = piStack_144[1], piStack_144[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_144);
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar8 = piStack_14c[1], piStack_14c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_14c);
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar15 = piStack_154;
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      if ((piStack_154 != (int *)0x0) &&
         (iVar8 = piStack_154[1], piStack_154[1] = iVar8 + -1,
         uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160),
         uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38), iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_154));
        iVar8 = piVar15[2];
        if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
        uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160);
        uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      }
      goto code_r0x80ff2dde;
    }
  }
  iVar8 = unnamed_function_677(&uStack_50,0x1432d5);
  if (iVar8 == 0) {
    iVar8 = unnamed_function_677(&uStack_50,0x13db13);
    if (iVar8 == 0) {
      uStack_1a4 = 0xe;
      uStack_1a8 = 0x134df1;
      uStack_230 = 0xe00134df1;
      unnamed_function_6993(&uStack_230,param2);
      uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_160);
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
    }
    else {
      aiStack_17c[4] = 3;
      aiStack_17c[3] = 0x147c10;
      uStack_238 = 0x300147c10;
      uVar9 = unnamed_function_7014(param2,&uStack_238);
      iVar8 = unnamed_function_4610(uVar9);
      aiStack_17c[2] = 4;
      aiStack_17c[1] = 0x139170;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_168 = CONCAT71(uStack_168._1_7_,2);
      piStack_150 = (int *)0x0;
      piStack_14c = (int *)0x0;
      piStack_148 = (int *)0x0;
      piStack_144 = (int *)0x0;
      uStack_160 = (double)iVar8;
      uStack_240 = 0x400139170;
      uVar9 = unnamed_function_7014(param2,&uStack_240);
      iVar8 = unnamed_function_4610(uVar9);
      aiStack_17c[0] = 4;
      uStack_180 = 0x130738;
      uStack_130 = 0;
      auStack_140[0] = 2;
      _auStack_128 = ZEXT816(0);
      auStack_140._8_8_ = (double)iVar8;
      uStack_248 = 0x400130738;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_248);
      auStack_118 = *pauVar10;
      uStack_108 = *(undefined4 *)pauVar10[1];
      piStack_104 = *(int **)(pauVar10[1] + 4);
      if (piStack_104 != (int *)0x0) {
        piStack_104[1] = piStack_104[1] + 1;
      }
      uStack_100 = *(undefined4 *)(pauVar10[1] + 8);
      piStack_fc = *(int **)(pauVar10[1] + 0xc);
      if (piStack_fc != (int *)0x0) {
        piStack_fc[1] = piStack_fc[1] + 1;
      }
      uStack_f8 = *(undefined4 *)pauVar10[2];
      piStack_f4 = *(int **)(pauVar10[2] + 4);
      if (piStack_f4 != (int *)0x0) {
        piStack_f4[1] = piStack_f4[1] + 1;
      }
      uStack_184 = 3;
      uStack_188 = 0x139773;
      uStack_250 = 0x300139773;
      uVar9 = unnamed_function_7014(param2,&uStack_250);
      iVar8 = unnamed_function_4610(uVar9);
      uStack_c4 = 4;
      uStack_e0 = 0;
      uStack_f0 = 2;
      auStack_d8 = ZEXT816(0);
      dStack_e8 = (double)iVar8;
      puStack_c8 = &uStack_168;
      uStack_258 = CONCAT44(4,puStack_c8);
      uVar5 = CONCAT44(in_register_20000004,&uStack_40);
      unnamed_function_5755(&uStack_40,&uStack_258);
      iVar8 = 0xa0;
      do {
        piVar15 = *(int **)((int)aiStack_17c + iVar8 + 0x10);
        if ((piVar15 != (int *)0x0) && (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0))
        {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar5);
          iVar18 = piVar15[2];
          if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          }
        }
        piVar15 = *(int **)((int)aiStack_17c + iVar8 + 8);
        if ((piVar15 != (int *)0x0) && (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0))
        {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar5);
          iVar18 = piVar15[2];
          if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          }
        }
        piVar15 = *(int **)((int)aiStack_17c + iVar8);
        if ((piVar15 != (int *)0x0) && (iVar18 = piVar15[1], piVar15[1] = iVar18 + -1, iVar18 == 0))
        {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar5);
          iVar18 = piVar15[2];
          if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
          }
        }
        iVar8 = iVar8 + -0x28;
      } while (iVar8 != 0);
      uStack_18c = 5;
      uStack_190 = 0x12efb5;
      uStack_260 = 0x50012efb5;
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar9 = unnamed_function_7014(param2,&uStack_260);
      dVar13 = unnamed_function_5753(uVar9);
      iVar8 = (int)uStack_30;
      iVar18 = (int)uStack_30._4_4_;
      uVar9 = auStack_28._0_4_;
      uVar3 = auStack_28._4_4_;
      iVar4 = iStack_20;
      piVar15 = piStack_1c;
      if (0.0 < dVar13) {
        iVar16 = *(int *)(param1 + 0x100);
        piVar17 = *(int **)(param1 + 0x104);
        if (piVar17 != (int *)0x0) {
          piVar17[2] = piVar17[2] + 2;
        }
        auStack_10._1_7_ = uStack_40._1_7_;
        auStack_10[0] = (undefined1)uStack_40;
        auStack_10._8_4_ = (uint)uStack_38;
        auStack_10._12_4_ = uStack_38._4_4_;
        if (uStack_30._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_30._4_4_ + 4) = *(int *)((int)uStack_30._4_4_ + 4) + 1;
        }
        if (auStack_28._4_4_ != 0) {
          *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
        }
        if (piStack_1c != (int *)0x0) {
          *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
        }
        iStack_194 = 0x1d601c;
        uStack_198 = 0x3724;
        apiStack_1a0[0] = (int *)export::_Znwm(0x38);
        apiStack_1a0[0][2] = (int)piVar17;
        apiStack_1a0[0][1] = iVar16;
        *apiStack_1a0[0] = param1;
        apiStack_1a0[0][0xd] = (int)piVar15;
        apiStack_1a0[0][0xc] = iVar4;
        apiStack_1a0[0][0xb] = uVar3;
        apiStack_1a0[0][10] = uVar9;
        apiStack_1a0[0][9] = iVar18;
        apiStack_1a0[0][8] = iVar8;
        *(undefined1 (*) [16])(apiStack_1a0[0] + 4) = auStack_10;
        unnamed_function_6984(apiStack_1a0,dVar13 * 1000.0);
        if (*(uint *)(iStack_194 + 4) != 0) {
          uVar5 = CONCAT44(uVar6,apiStack_1a0[0]);
          (**(code **)((ulonglong)*(uint *)(iStack_194 + 4) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
        if ((piVar17 != (int *)0x0) &&
           ((iVar8 = piVar17[2], iVar8 == 0 || (piVar17[2] = iVar8 + -1, iVar8 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(CONCAT44(uVar6,piVar17));
        }
      }
      else {
        if (*(int *)(param1 + 0xdc) == *(int *)(param1 + 0xe0)) {
          puVar11 = (undefined1 *)unnamed_function_551(param1 + 0xd8,&uStack_40);
        }
        else {
          pauVar10 = (undefined1 (*) [16])(*(int *)(param1 + 0xd8) + *(int *)(param1 + 0xdc) * 0x28)
          ;
          auVar2._1_7_ = uStack_40._1_7_;
          auVar2[0] = (undefined1)uStack_40;
          auVar2._8_4_ = (uint)uStack_38;
          auVar2._12_4_ = uStack_38._4_4_;
          *pauVar10 = auVar2;
          *(int *)pauVar10[1] = (int)uStack_30;
          *(int **)(pauVar10[1] + 4) = uStack_30._4_4_;
          if (uStack_30._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_30._4_4_ + 4) = *(int *)((int)uStack_30._4_4_ + 4) + 1;
          }
          *(undefined4 *)(pauVar10[1] + 8) = auStack_28._0_4_;
          *(undefined4 *)(pauVar10[1] + 0xc) = auStack_28._4_4_;
          if (auStack_28._4_4_ != 0) {
            *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
          }
          *(int *)pauVar10[2] = iStack_20;
          *(int **)(pauVar10[2] + 4) = piStack_1c;
          if (piStack_1c != (int *)0x0) {
            *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
          }
          puVar11 = pauVar10[2] + 8;
        }
        *(int *)(param1 + 0xdc) = ((int)puVar11 - *(int *)(param1 + 0xd8)) / 0x28;
      }
      unnamed_function_517(&uStack_40);
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
    }
  }
  else {
    uStack_ac = 3;
    uStack_b0 = 0x14801f;
    uStack_268 = 0x30014801f;
    uVar9 = unnamed_function_7014(param2,&uStack_268);
    iVar8 = unnamed_function_4610(uVar9);
    uStack_b4 = 3;
    uStack_b8 = 0x1476e4;
    uStack_158 = 0;
    piStack_154 = (int *)0x0;
    uStack_168 = CONCAT71(uStack_168._1_7_,2);
    piStack_150 = (int *)0x0;
    piStack_14c = (int *)0x0;
    piStack_148 = (int *)0x0;
    piStack_144 = (int *)0x0;
    uStack_160 = (double)iVar8;
    uStack_270 = 0x3001476e4;
    pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_270);
    auStack_140 = *pauVar10;
    iVar8 = *(int *)(pauVar10[1] + 4);
    uStack_130 = *(undefined8 *)pauVar10[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar8 = *(int *)(pauVar10[1] + 0xc);
    auStack_128 = *(undefined1 (*) [8])(pauVar10[1] + 8);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    uStack_120 = *(undefined4 *)pauVar10[2];
    piStack_11c = *(int **)(pauVar10[2] + 4);
    if (piStack_11c != (int *)0x0) {
      *(int *)((int)piStack_11c + 4) = *(int *)((int)piStack_11c + 4) + 1;
    }
    uStack_bc = 4;
    uStack_c0 = 0x1439bf;
    uStack_278 = 0x4001439bf;
    pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_278);
    auStack_118 = *pauVar10;
    uStack_108 = *(undefined4 *)pauVar10[1];
    piStack_104 = *(int **)(pauVar10[1] + 4);
    if (piStack_104 != (int *)0x0) {
      piStack_104[1] = piStack_104[1] + 1;
    }
    uStack_100 = *(undefined4 *)(pauVar10[1] + 8);
    piStack_fc = *(int **)(pauVar10[1] + 0xc);
    if (piStack_fc != (int *)0x0) {
      piStack_fc[1] = piStack_fc[1] + 1;
    }
    uStack_f8 = *(undefined4 *)pauVar10[2];
    piStack_f4 = *(int **)(pauVar10[2] + 4);
    if (piStack_f4 != (int *)0x0) {
      piStack_f4[1] = piStack_f4[1] + 1;
    }
    uStack_a4 = 3;
    puStack_a8 = &uStack_168;
    uStack_280 = CONCAT44(3,puStack_a8);
    unnamed_function_5755(&uStack_40,&uStack_280);
    unnamed_function_14301(0x135e38,0x130758,&uStack_40);
    unnamed_function_517(&uStack_40);
    piVar15 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar15[2];
      if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar15 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar8 = piStack_fc[1], piStack_fc[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar15[2];
      if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar15 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar8 = piStack_104[1], piStack_104[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar15[2];
      if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar15 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar8 = piStack_11c[1], piStack_11c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar15[2];
      if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar9 = auStack_128._4_4_;
    if (((int *)auStack_128._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_128._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar15 = uStack_130._4_4_;
    if ((uStack_130._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_130._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar15[2];
      if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar15 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar8 = piStack_144[1], piStack_144[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar15[2];
      if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar15 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar8 = piStack_14c[1], piStack_14c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_14c);
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piVar15[2];
      if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar15 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar8 = piStack_154[1], piStack_154[1] = iVar8 + -1,
       uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38), iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_154));
      iVar8 = piVar15[2];
      if ((iVar8 == 0) || (piVar15[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
      uStack_38 = (double)CONCAT44(uStack_38._4_4_,(uint)uStack_38);
    }
  }
code_r0x80ff2dde:
  if (uStack_48 < 0) {
    unnamed_function_14769((int *)uStack_50);
  }
  return;
}



/* F13715   WASM index 13715  Address 0x80ff2e05 */

void unnamed_function_13715(int *param1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) {
    iVar3 = *piVar2;
    if (*(int *)(iVar3 + 0xdc) == *(int *)(iVar3 + 0xe0)) {
      puVar1 = (undefined1 *)unnamed_function_551(iVar3 + 0xd8,(undefined1 (*) [16])(piVar2 + 4));
    }
    else {
      pauVar4 = (undefined1 (*) [16])(*(int *)(iVar3 + 0xd8) + *(int *)(iVar3 + 0xdc) * 0x28);
      *pauVar4 = *(undefined1 (*) [16])(piVar2 + 4);
      *(int *)pauVar4[1] = piVar2[8];
      iVar5 = piVar2[9];
      *(int *)(pauVar4[1] + 4) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      *(int *)(pauVar4[1] + 8) = piVar2[10];
      iVar5 = piVar2[0xb];
      *(int *)(pauVar4[1] + 0xc) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      *(int *)pauVar4[2] = piVar2[0xc];
      iVar5 = piVar2[0xd];
      *(int *)(pauVar4[2] + 4) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      puVar1 = pauVar4[2] + 8;
    }
    *(int *)(iVar3 + 0xdc) = ((int)puVar1 - *(int *)(iVar3 + 0xd8)) / 0x28;
  }
  return;
}



/* F13716   WASM index 13716  Address 0x80ff2efe */

void unnamed_function_13716(undefined4 *param1,char *param2,uint param3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *apuStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  dVar5 = 0.0;
  dVar6 = 0.0;
  cVar1 = *param2;
  if (cVar1 == '\x05') {
    uVar7 = 1;
    uStack_4 = 1;
    uStack_8 = 0x12f853;
    uStack_a0 = 0x10012f853;
    uVar2 = unnamed_function_7014(param2,&uStack_a0);
    dVar4 = unnamed_function_5753(uVar2);
    uStack_c = 1;
    uStack_10 = 0x12f06b;
    uStack_a8 = 0x10012f06b;
    uVar2 = unnamed_function_7014(param2,&uStack_a8);
    dVar5 = unnamed_function_5753(uVar2);
    uStack_14 = 1;
    uStack_18 = 0x12e198;
    uStack_b0 = 0x10012e198;
    uVar2 = unnamed_function_7014(param2,&uStack_b0);
    dVar6 = unnamed_function_5753(uVar2);
    if ((((*(char *)(param1 + 8) != '\x01') || (dVar4 != *(double *)(param1 + 2))) ||
        (uVar7 = 1, dVar5 != *(double *)(param1 + 4))) || (dVar6 != *(double *)(param1 + 6))) {
code_r0x80ff2ff9:
      *(undefined1 *)(param1 + 8) = uVar7;
      *(double *)(param1 + 6) = dVar6;
      *(double *)(param1 + 4) = dVar5;
      *(double *)(param1 + 2) = dVar4;
      unnamed_function_13717(param1);
      goto code_r0x80ff3039;
    }
  }
  else {
    uVar7 = 0;
    if (*(char *)(param1 + 8) != '\0') goto code_r0x80ff2ff9;
  }
  if ((*(byte *)(param1 + 10) == param3) && ((uint)(param1[0xb] == 0) != (param3 & cVar1 == '\x05'))
     ) {
    return;
  }
code_r0x80ff3039:
  unnamed_function_13718(param1);
  *(char *)(param1 + 10) = (char)param3;
  if ((param3 != 0) && (*(char *)(param1 + 8) == '\x01')) {
    puVar3 = (undefined4 *)export::_Znwm(0x28);
    *puVar3 = 0x177410;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(param1 + 2);
    *(undefined1 (*) [16])(puVar3 + 6) = *(undefined1 (*) [16])(param1 + 4);
    param1[0xd] = puVar3 + 4;
    piVar8 = (int *)param1[0xe];
    param1[0xe] = puVar3;
    if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    *(undefined8 *)(param1 + 0x12) = 0;
    *(undefined8 *)(param1 + 0x10) = *(undefined8 *)(param1 + 4);
    iVar9 = *(int *)(*(int *)*param1 + 0x1c0);
    if (iVar9 != 0) {
      uStack_60 = 0;
      iStack_64 = 0x1743cc;
      uStack_68 = 0x5a6;
      iStack_74 = 0x1743cc;
      uStack_78 = 0x2186;
      auStack_58 = ZEXT816(0);
      auStack_48 = ZEXT816(0);
      iStack_1c = 0x1743cc;
      uStack_20 = 0x2187;
      uStack_30 = 0;
      uStack_38 = 0x3ff0000000000000;
      uVar2 = param1[0xd];
      piVar8 = (int *)param1[0xe];
      if (piVar8 != (int *)0x0) {
        piVar8[1] = piVar8[1] + 2;
      }
      apuStack_90[0] = (undefined4 *)export::_Znwm(8);
      apuStack_90[0][1] = piVar8;
      *apuStack_90[0] = uVar2;
      iStack_84 = 0x1d602c;
      uStack_88 = 0x372a;
      auStack_58._0_8_ = 0x4000000000000000;
      uStack_5f = 1;
      unnamed_function_13576
                (&uStack_98,iVar9 + 4,668.0,-*(double *)(param1 + 2),*(double *)(param1 + 4),
                 *(double *)(param1 + 6),apuStack_90);
      piVar10 = (int *)param1[0xc];
      *(undefined8 *)(param1 + 0xb) = uStack_98;
      uStack_98 = 0;
      if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar9 = piVar10[2];
        if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
        iVar9 = piVar10[2];
        if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
      }
      if (*(uint *)(iStack_64 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uStack_70);
      }
      if (*(uint *)(iStack_74 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uStack_80);
      }
      if (*(uint *)(iStack_84 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(apuStack_90[0]);
      }
    }
  }
  return;
}



/* F13717   WASM index 13717  Address 0x80ff3396 */

void unnamed_function_13717(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar2 = *(undefined4 *)(param1 + 4);
  unnamed_function_13720(auStack_58,param1 + 8);
  uStack_2c = 1;
  uStack_68 = CONCAT44(1,auStack_58);
  puStack_30 = auStack_58;
  unnamed_function_5755(auStack_28,&uStack_68);
  unnamed_function_14301(0x138df7,uVar2,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(undefined4 *)(param1 + 4);
  unnamed_function_13720(auStack_58,param1 + 8);
  uStack_5c = 1;
  uStack_70 = CONCAT44(1,auStack_58);
  puStack_60 = auStack_58;
  unnamed_function_5755(auStack_28,&uStack_70);
  unnamed_function_14301(0x138f7a,uVar2,auStack_28);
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
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piStack_34[2];
    if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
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
  return;
}



/* F13718   WASM index 13718  Address 0x80ff383a */

void unnamed_function_13718(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_8;
  int *piStack_4;
  
  piVar1 = *(int **)(param1 + 0x38);
  *(undefined8 *)(param1 + 0x34) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_8 = *(int *)(param1 + 0x2c);
  piStack_4 = *(int **)(param1 + 0x30);
  if (piStack_4 == (int *)0x0) {
    *(undefined4 *)(param1 + 0x2c) = 0;
  }
  else {
    piStack_4[1] = piStack_4[1] + 1;
    piVar1 = *(int **)(param1 + 0x30);
    *(undefined8 *)(param1 + 0x2c) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if (iStack_8 != 0) {
    unnamed_function_13568(&iStack_8,0);
    unnamed_function_13566(&iStack_8);
    unnamed_function_13565(&iStack_8);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13719   WASM index 13719  Address 0x80ff39b0 */

void unnamed_function_13719(double *param1,undefined4 *param2)

{
  double *pdVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  pdVar1 = *(double **)*param2;
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(pdVar1 + 1);
  *param1 = -*pdVar1;
  return;
}



/* F13720   WASM index 13720  Address 0x80ff39da */

void unnamed_function_13720(undefined1 (*param1) [16],undefined8 *param2)

{
  undefined4 *puVar1;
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
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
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
  
  if (*(char *)(param2 + 3) == '\0') {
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
    uStack_30 = 2;
    uStack_4 = 1;
    uStack_8 = 0x12f853;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_b8 = *param2;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_c0 = CONCAT71(uStack_2f,2);
    uStack_98 = 0x10012f853;
    uStack_28 = uStack_b8;
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
    auStack_48 = ZEXT816(0);
    uStack_60 = 2;
    uStack_34 = 1;
    uStack_38 = 0x12f06b;
    uStack_50 = 0;
    uStack_e8 = param2[1];
    uStack_d0 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    uStack_f0 = CONCAT71(uStack_5f,2);
    uStack_c8 = 0x10012f06b;
    uStack_58 = uStack_e8;
    unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
    auStack_78 = ZEXT816(0);
    uStack_90 = 2;
    uStack_64 = 1;
    uStack_68 = 0x12e198;
    uStack_80 = 0;
    uStack_118 = param2[2];
    uStack_100 = 0;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_120 = CONCAT71(uStack_8f,2);
    uStack_f8 = 0x10012e198;
    uStack_88 = uStack_118;
    unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  }
  return;
}



/* F13721   WASM index 13721  Address 0x80ff3c52 */

void unnamed_function_13721(undefined4 *param1,double param2)

{
  double *pdVar1;
  int param2_00;
  double dVar2;
  double dStack_20;
  char cStack_18;
  double dStack_10;
  char cStack_8;
  
  if (((param1[0xb] != 0) && (pdVar1 = (double *)param1[0xd], pdVar1 != (double *)0x0)) &&
     (dVar2 = *(double *)(param1 + 0x12), *(double *)(param1 + 0x12) = dVar2 - param2,
     dVar2 - param2 <= 0.0)) {
    *(undefined8 *)(param1 + 0x12) = 0x3fe0000000000000;
    param2_00 = *(int *)(*(int *)*param1 + 0x114);
    if (param2_00 != 0) {
      unnamed_function_3697(&dStack_10,param2_00,*pdVar1,pdVar1[2]);
      unnamed_function_3710
                (&dStack_20,param2_00,*(double *)param1[0xd],((double *)param1[0xd])[2],
                 *(double *)(param1 + 0x10),2.0,1,-1.0);
      if ((cStack_18 == '\x01') && ((cStack_8 != '\x01' || (dStack_10 < dStack_20)))) {
        cStack_8 = cStack_18;
        dStack_10 = dStack_20;
      }
      if (cStack_8 == '\x01') {
        *(double *)(param1[0xd] + 8) = dStack_10 + 0.1;
      }
    }
  }
  return;
}



/* F13722   WASM index 13722  Address 0x80ff3d57 */

void unnamed_function_13722(int param1)

{
  unnamed_function_13718(param1);
  *(undefined1 *)(param1 + 0x28) = 0;
  if (*(char *)(param1 + 0x20) == '\x01') {
    *(undefined1 *)(param1 + 0x20) = 0;
  }
  unnamed_function_13717(param1);
  return;
}



/* F13723_Movement_update_and_Build_7_slope_branch   WASM index 13723  Address 0x80ff3d7f */

/* WARNING: Removing unreachable block (ram,0x80ff5ac6) */
/* WARNING: Removing unreachable block (ram,0x80ff3e3f) */
/* WARNING: Removing unreachable block (ram,0x80ff5a8a) */
/* WARNING: Removing unreachable block (ram,0x80ff5b01) */
/* WARNING: Removing unreachable block (ram,0x80ff5b38) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_13723(char *param1,double param2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  char cVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  uint uVar28;
  byte bVar29;
  byte bVar30;
  undefined1 (*pauVar31) [16];
  byte *pbVar32;
  byte bVar33;
  ulonglong uVar34;
  undefined4 in_register_20000004;
  undefined8 uVar35;
  uint uVar36;
  double *pdVar37;
  undefined4 *puVar38;
  uint uVar39;
  undefined8 *puVar40;
  undefined4 *******pppppppuVar41;
  undefined4 uVar42;
  double dVar43;
  bool bVar44;
  byte bVar45;
  int iVar46;
  int *piVar47;
  int *piVar48;
  int iVar49;
  undefined1 *puVar50;
  undefined1 param3 [4];
  undefined1 param1_00 [4];
  char *pcVar51;
  char *pcVar52;
  int iVar53;
  undefined4 uVar54;
  undefined1 (*pauVar55) [16];
  int *piVar56;
  int iVar57;
  undefined4 *puVar58;
  uint **ppuVar59;
  uint uVar60;
  int *piVar61;
  uint *puVar62;
  longlong lVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  ulonglong uVar67;
  double dVar68;
  undefined1 unaff_s0o [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  byte bVar100;
  byte bVar101;
  uint *puVar102;
  undefined1 *param1_01;
  char *param2_00;
  uint **ppuVar103;
  uint *puVar104;
  uint *puVar105;
  uint uVar106;
  uint uVar107;
  uint *puVar108;
  longlong lVar109;
  double dVar110;
  double dVar111;
  undefined8 uVar112;
  double dVar113;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  uint **ppuVar116;
  int iVar117;
  int iVar118;
  undefined4 uVar119;
  double dVar120;
  double dVar121;
  double dVar122;
  undefined1 auVar123 [16];
  float *pfVar124;
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  float *pfVar127;
  undefined4 uVar128;
  undefined1 auVar129 [16];
  double dVar130;
  double dVar131;
  undefined1 auStack_ba0 [32];
  undefined8 uStack_b80;
  undefined8 uStack_b78;
  undefined8 uStack_b70;
  undefined4 uStack_b68;
  undefined4 uStack_b64;
  double dStack_b60;
  undefined8 uStack_b58;
  undefined1 auStack_b50 [16];
  undefined1 uStack_b40;
  undefined8 uStack_b38;
  undefined8 uStack_b30;
  undefined1 auStack_b28 [16];
  undefined1 uStack_b18;
  undefined8 uStack_b10;
  undefined8 uStack_b08;
  undefined1 auStack_b00 [16];
  undefined1 uStack_af0;
  double dStack_ae8;
  undefined8 uStack_ae0;
  undefined1 auStack_ad8 [16];
  undefined1 uStack_ac8;
  double dStack_ac0;
  undefined8 uStack_ab8;
  undefined1 auStack_ab0 [16];
  undefined1 uStack_aa0;
  double dStack_a98;
  undefined8 uStack_a90;
  uint uStack_a88;
  uint *puStack_a84;
  uint **ppuStack_a80;
  uint *puStack_a7c;
  undefined8 uStack_a78;
  undefined8 uStack_a70;
  uint uStack_a68;
  uint *puStack_a64;
  undefined8 uStack_a60;
  char cStack_a58;
  undefined1 uStack_a57;
  undefined6 uStack_a56;
  undefined1 auStack_a50 [16];
  undefined1 uStack_a40;
  undefined1 auStack_a3f [7];
  uint uStack_a38;
  undefined4 uStack_a34;
  undefined8 uStack_a30;
  undefined1 uStack_a28;
  undefined1 uStack_a27;
  undefined6 uStack_a26;
  double dStack_a20;
  uint uStack_a18;
  undefined4 uStack_a14;
  uint uStack_a10;
  undefined4 uStack_a0c;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  undefined1 uStack_a00;
  undefined2 uStack_9ff;
  char cStack_9fd;
  int iStack_9fc;
  undefined8 uStack_9f8;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  undefined8 uStack_9e8;
  uint uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 *puStack_9d8;
  int iStack_9d4;
  undefined8 uStack_9d0;
  undefined1 uStack_9c8;
  undefined7 uStack_9c7;
  undefined1 uStack_9c0;
  undefined7 uStack_9bf;
  double dStack_9b8;
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined1 uStack_9a0;
  undefined7 uStack_99f;
  undefined8 uStack_998;
  undefined4 uStack_990;
  int *piStack_98c;
  uint **ppuStack_988;
  int *piStack_984;
  uint **ppuStack_980;
  undefined1 (*pauStack_97c) [16];
  char cStack_978;
  undefined7 uStack_977;
  undefined1 uStack_970;
  uint7 uStack_96f;
  undefined1 auStack_968 [11];
  char cStack_95d;
  undefined1 *puStack_95c;
  undefined1 uStack_958;
  undefined1 uStack_957;
  undefined2 uStack_956;
  undefined4 uStack_954;
  undefined4 *******pppppppuStack_950;
  int *piStack_94c;
  undefined1 uStack_948;
  undefined2 uStack_947;
  char cStack_945;
  int *piStack_944;
  undefined1 auStack_940 [8];
  undefined8 uStack_938;
  uint uStack_930;
  int *piStack_92c;
  uint *puStack_928;
  uint **ppuStack_924;
  undefined1 uStack_920;
  undefined1 uStack_91f;
  undefined1 uStack_91e;
  char cStack_91d;
  int *piStack_91c;
  undefined8 uStack_918;
  uint *puStack_910;
  uint **ppuStack_90c;
  undefined8 uStack_908;
  undefined8 uStack_900;
  undefined4 uStack_8f8;
  uint *puStack_8f4;
  undefined1 auStack_8f0 [4];
  undefined3 uStack_8ec;
  char cStack_8e9;
  char cStack_8e8;
  undefined2 uStack_8e7;
  char cStack_8e5;
  uint *puStack_8e4;
  undefined8 uStack_8e0;
  char cStack_8d8;
  undefined1 uStack_8d7;
  undefined2 uStack_8d6;
  uint *puStack_8d4;
  undefined8 uStack_8d0;
  char cStack_8c8;
  undefined7 uStack_8c7;
  undefined1 auStack_8c0 [4];
  undefined1 auStack_8bc [4];
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined4 uStack_8a0;
  undefined1 uStack_89c;
  undefined2 uStack_89b;
  char cStack_899;
  char cStack_898;
  undefined1 uStack_897;
  undefined1 uStack_896;
  char cStack_895;
  undefined1 uStack_894;
  undefined1 uStack_893;
  undefined2 uStack_892;
  undefined1 uStack_890;
  undefined2 uStack_88f;
  char cStack_88d;
  undefined1 (*pauStack_88c) [16];
  char cStack_888;
  undefined1 uStack_887;
  undefined1 uStack_886;
  uint uStack_885;
  char cStack_881;
  undefined1 auStack_878 [16];
  undefined1 auStack_868 [16];
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined1 auStack_848 [16];
  undefined1 auStack_838 [16];
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined1 auStack_818 [16];
  undefined1 auStack_808 [16];
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined1 auStack_7e8 [16];
  undefined1 auStack_7d8 [16];
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined1 auStack_7b8 [16];
  undefined1 auStack_7a8 [16];
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined1 auStack_788 [16];
  undefined1 auStack_778 [16];
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined1 auStack_758 [16];
  undefined1 auStack_748 [16];
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined1 auStack_728 [16];
  undefined1 auStack_718 [16];
  undefined8 uStack_708;
  undefined8 uStack_700;
  double dStack_6f8;
  double dStack_6f0;
  double dStack_6e8;
  double dStack_6e0;
  undefined1 auStack_6d8 [16];
  undefined1 auStack_6c8 [16];
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined1 auStack_6a8 [16];
  undefined1 auStack_698 [16];
  undefined8 uStack_688;
  undefined8 uStack_680;
  double dStack_678;
  undefined8 uStack_670;
  double dStack_668;
  undefined8 uStack_660;
  double dStack_658;
  undefined8 uStack_650;
  undefined8 *puStack_648;
  undefined4 uStack_644;
  undefined1 auStack_640 [16];
  undefined1 auStack_630 [16];
  undefined8 uStack_620;
  undefined1 auStack_618 [40];
  undefined8 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined1 auStack_5e8 [16];
  undefined1 auStack_5d8 [16];
  undefined8 uStack_5c8;
  undefined1 auStack_5c0 [40];
  undefined8 *puStack_598;
  undefined4 uStack_594;
  undefined1 auStack_590 [16];
  undefined1 auStack_580 [16];
  undefined8 uStack_570;
  undefined1 auStack_568 [40];
  undefined8 *puStack_540;
  undefined4 uStack_53c;
  undefined1 auStack_538 [16];
  undefined1 auStack_528 [16];
  undefined8 uStack_518;
  undefined1 auStack_510 [20];
  int aiStack_4fc [5];
  undefined8 uStack_4e8;
  byte bStack_4e0;
  byte bStack_4df;
  undefined1 uStack_4de;
  char cStack_4dd;
  undefined4 uStack_4dc;
  byte bStack_4d8;
  undefined1 uStack_4d7;
  undefined2 uStack_4d6;
  int *piStack_4d4;
  undefined1 auStack_4d0 [8];
  undefined8 uStack_4c8;
  undefined1 uStack_4c0;
  undefined7 uStack_4bf;
  double dStack_4b8;
  undefined4 uStack_4b0;
  int *piStack_4ac;
  undefined4 uStack_4a8;
  int *piStack_4a4;
  undefined4 uStack_4a0;
  int *piStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  uint uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  int *piStack_484;
  undefined1 auStack_480 [12];
  int *piStack_474;
  undefined1 auStack_470 [8];
  double dStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [8];
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [8];
  double dStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined1 auStack_3f8 [8];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [8];
  double dStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [8];
  double dStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined1 auStack_380 [8];
  double dStack_378;
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined1 auStack_358 [8];
  double dStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [8];
  double dStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [8];
  double dStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [40];
  undefined8 *puStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [40];
  undefined8 *puStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [40];
  undefined4 auStack_1d8 [2];
  char cStack_1cd;
  undefined8 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [40];
  undefined4 auStack_170 [2];
  char cStack_165;
  double dStack_160;
  double dStack_158;
  undefined1 auStack_150 [8];
  double dStack_148;
  double dStack_140;
  undefined1 (*pauStack_134) [16];
  int iStack_130;
  undefined4 uStack_12c;
  undefined1 (*pauStack_128) [16];
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  char cStack_118;
  undefined8 *puStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [40];
  undefined8 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [40];
  double dStack_60;
  undefined8 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  double dStack_40;
  undefined8 uStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined4 *******pppppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  char cStack_8;
  
  auVar90._0_8_ = (double)CONCAT44(in_register_20000004,param1);
  bVar45 = 0;
  bVar2 = false;
  iVar57 = 0;
  uVar60 = 0;
  uVar39 = 0;
  iVar53 = 0;
  dVar68 = 0.0;
  dVar110 = 0.0;
  dVar111 = 0.0;
  auVar126 = (undefined1  [16])0x0;
  auVar72._4_12_ = unaff_s0o._4_12_;
  auVar69._8_8_ = unaff_s0o._8_8_;
  iVar46 = *(int *)(param1 + 0x114);
  dVar113 = param2;
  if (iVar46 != 0) {
    if ((*(int *)(param1 + 0x264) != 0) &&
       ((dVar65 = *(double *)(*(int *)(param1 + 0x264) + 0x38), param1[0x3c8] != '\x01' ||
        (dVar65 != *(double *)(param1 + 0x3c0))))) {
      param1[0x3c8] = '\x01';
      *(double *)(param1 + 0x3c0) = dVar65;
      if (0.0 < dVar65) {
        *(undefined1 *)(iVar46 + 0xf8) = 1;
        *(double *)(iVar46 + 0xf0) = dVar65;
      }
      iVar46 = *(int *)(param1 + 0x114);
    }
    uStack_4e8 = -*(double *)(*(int *)(param1 + 0x138) + 0x30);
    auVar69._0_8_ = *(double *)(*(int *)(param1 + 0x138) + 0x40);
    auVar72._4_12_ = auVar69._4_12_;
    dVar65 = 0.0;
    if (0.0 <= param2) {
      dVar65 = param2;
    }
    auVar88._0_8_ = 0.1;
    if (dVar65 <= 0.1) {
      auVar88._0_8_ = dVar65;
    }
    dVar65 = auVar88._0_8_ * 1000.0 + *(double *)(iVar46 + 0xf0);
    *(double *)(iVar46 + 0xf0) = dVar65;
    if (*(int *)(iVar46 + 0xc0) != 0) {
      auVar70._0_4_ = &uStack_4e8;
      iVar49 = *(int *)(iVar46 + 0xc0) << 2;
      piVar47 = *(int **)(iVar46 + 0xbc);
      do {
        puVar108 = (uint *)*piVar47;
        auVar70._4_12_ = auVar72._4_12_;
        auVar72 = auVar70;
        if (auVar70._0_4_ == (undefined8 *)0x0) {
code_r0x80ff3edf:
          auVar73._8_8_ = auVar72._8_8_;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = auVar73._8_8_;
          auVar88._0_8_ = 0.0;
          auVar72._4_12_ = SUB1612(auVar4 << 0x40,4);
          bVar44 = false;
          if ((char)puVar108[0x6e] == '\0') {
            auVar90._0_8_ = *(double *)(puVar108 + 0x6c);
            dVar113 = auVar90._0_8_;
            dVar66 = unnamed_function_14700(dVar65,auVar90._0_8_);
            dVar64 = 0.0;
            auVar90._0_8_ = auVar90._0_8_ + dVar66;
            if (0.0 <= dVar66) {
              auVar90._0_8_ = dVar66;
            }
            dVar66 = *(double *)(puVar108 + 2) * (auVar90._0_8_ / 1000.0);
            auVar90._0_8_ = 2.0 - dVar66;
            if (dVar66 < 1.0) {
              auVar90._0_8_ = dVar66;
            }
            auVar73._0_8_ = auVar90._0_8_;
            auVar17._12_4_ = 0;
            auVar17._0_12_ = auVar73._4_12_;
            auVar74 = auVar17 << 0x20;
            if ((0.0 <= auVar90._0_8_) &&
               (auVar75._8_8_ = auVar73._8_8_, auVar75._0_8_ = auVar90._0_8_, auVar18._12_4_ = 0,
               auVar18._0_12_ = auVar75._4_12_, auVar74 = auVar18 << 0x20, dVar64 = auVar90._0_8_,
               1.0 < auVar90._0_8_)) {
              auVar74._8_8_ = auVar73._8_8_;
              auVar74._0_8_ = 0x3ff0000000000000;
              dVar64 = 1.0;
            }
            auVar76._8_8_ = auVar74._8_8_;
            auVar90._0_8_ = dVar64 * -6.283185307179586;
            dVar122 = unnamed_function_14710(auVar90._0_8_);
            uVar119 = (undefined4)((ulonglong)dVar113 >> 0x20);
            auVar76._0_8_ = dVar64 + dVar122 * 0.15;
            auVar72._4_12_ = auVar76._4_12_;
            if ((0.0 <= auVar76._0_8_) &&
               (auVar77._8_8_ = auVar76._8_8_, auVar77._0_8_ = auVar76._0_8_,
               auVar72._4_12_ = auVar77._4_12_, auVar88._0_8_ = auVar76._0_8_, 1.0 < auVar76._0_8_))
            {
              auVar78._8_8_ = auVar76._8_8_;
              auVar78._0_8_ = 0x3ff0000000000000;
              auVar72._4_12_ = auVar78._4_12_;
              auVar88._0_8_ = 1.0;
            }
            dRam001e2df0 = *(double *)(puVar108 + 0x48);
            dRam001e2df8 = SUB168(*(undefined1 (*) [16])(puVar108 + 0x4a),0);
            dRam001e2e00 = SUB168(*(undefined1 (*) [16])(puVar108 + 0x4a),8);
            auRam001ddb90 = *(undefined1 (*) [16])(puVar108 + 0x4e);
            auRam001ddba0 = *(undefined1 (*) [16])(puVar108 + 0x52);
            pauVar55 = (undefined1 (*) [16])(puVar108 + 0x4e);
            uVar106 = *puVar108;
            uVar28 = uVar106 - 1;
            if (uVar28 < 3) {
              auVar90._0_8_ = 0.0;
              dVar113 = -dVar64;
              if (dVar66 < 1.0) {
                dVar113 = dVar64;
              }
              dVar64 = dVar113 * 3.141592653589793 + 1.5707963267948966;
              auVar88._0_8_ = unnamed_function_14698(dVar64);
              dVar113 = unnamed_function_14710(dVar64);
              if (uVar106 != 1) {
                auVar90._0_8_ = dVar113;
                if ((uVar28 == 1) || (uVar28 != 2)) {
                  dVar113 = auVar88._0_8_;
                  auVar88._0_8_ = 0.0;
                }
                else {
                  dVar113 = 0.0;
                }
              }
              dVar66 = *(double *)(puVar108 + 0x5c) * 0.5;
              dRam001e2e10 = *(double *)(puVar108 + 0x6a);
              dRam001e2e20 = (dVar66 * auVar88._0_8_ + *(double *)(puVar108 + 0x62)) * dRam001e2e10;
              dRam001e2e18 = dRam001e2e10 * (dVar66 * dVar113 + *(double *)(puVar108 + 0x60));
              dRam001e2e10 = dRam001e2e10 * (dVar66 * auVar90._0_8_ + *(double *)(puVar108 + 0x5e));
              auVar90._0_8_ = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),0x1e2e10);
              dVar113 = (double)CONCAT44(uVar119,pauVar55);
              unnamed_function_4128(0x1e2e10,pauVar55);
              dRam001e2df0 = dRam001e2e10 + dRam001e2df0;
              dRam001e2df8 = dRam001e2e18 + dRam001e2df8;
              dRam001e2e00 = dRam001e2e20 + dRam001e2e00;
            }
            else if (*(char *)((int)puVar108 + 0x1b9) == '\x01') {
              auVar90._0_8_ = -auVar88._0_8_;
              if (dVar66 < 1.0) {
                auVar90._0_8_ = auVar88._0_8_;
              }
              auVar90._0_8_ = auVar90._0_8_ * 3.141592653589793 * *(double *)(puVar108 + 4) * 0.5;
              dVar43 = unnamed_function_14710(auVar90._0_8_);
              dVar66 = auRam001ddba0._0_8_;
              dVar64 = auRam001ddb90._0_8_;
              dVar122 = auRam001ddba0._8_8_;
              dVar131 = unnamed_function_14698(auVar90._0_8_);
              dVar120 = 1.0;
              bVar44 = (uVar106 & 0xfffffffd) != 4;
              if (uVar106 != 9 && bVar44) {
                dVar120 = 0.0;
              }
              dVar120 = dVar43 * dVar120;
              dVar121 = dVar43 * 0.0;
              dVar130 = 0.0;
              if (uVar106 != 9 && bVar44) {
                dVar130 = 1.0;
              }
              dVar43 = dVar43 * dVar130;
              auRam001ddba0._8_8_ =
                   ((dVar122 * dVar131 - dVar64 * dVar120) - auRam001ddb90._8_8_ * dVar121) -
                   dVar66 * dVar43;
              auRam001ddba0._0_8_ =
                   (dVar64 * dVar121 + dVar66 * dVar131 + dVar43 * dVar122) -
                   auRam001ddb90._8_8_ * dVar120;
              dVar130 = auRam001ddb90._8_8_ * dVar43;
              auRam001ddb90._8_8_ =
                   (dVar66 * dVar120 + auRam001ddb90._8_8_ * dVar131 + dVar121 * dVar122) -
                   dVar64 * dVar43;
              auRam001ddb90._0_8_ =
                   (dVar130 + dVar64 * dVar131 + dVar120 * dVar122) - dVar66 * dVar121;
              if ((uVar106 & 0xfffffffe) == 6) {
                dRam001e2df0 = SUB168(*(undefined1 (*) [16])(puVar108 + 100),0) * auVar88._0_8_ +
                               dRam001e2df0;
                dRam001e2df8 = SUB168(*(undefined1 (*) [16])(puVar108 + 100),8) * auVar88._0_8_ +
                               dRam001e2df8;
                dRam001e2e00 = *(double *)(puVar108 + 0x68) * auVar88._0_8_ + dRam001e2e00;
              }
            }
            else {
              dRam001e2df0 = SUB168(*(undefined1 (*) [16])(puVar108 + 100),0) * auVar88._0_8_ +
                             dRam001e2df0;
              dRam001e2df8 = SUB168(*(undefined1 (*) [16])(puVar108 + 100),8) * auVar88._0_8_ +
                             dRam001e2df8;
              dRam001e2e00 = *(double *)(puVar108 + 0x68) * auVar88._0_8_ + dRam001e2e00;
            }
            if ((char)puVar108[0xa4] == '\0') {
              *(undefined1 *)(puVar108 + 0xa4) = 1;
              *(undefined1 (*) [16])(puVar108 + 0xaa) = *(undefined1 (*) [16])(puVar108 + 0x52);
              *(undefined1 (*) [16])(puVar108 + 0xa6) = *pauVar55;
            }
            if (*(char *)((int)puVar108 + 0x1b9) == '\x01') {
              if (*(double *)(puVar108 + 0xa6) == auRam001ddb90._0_8_) {
                if (*(double *)(puVar108 + 0xa8) == auRam001ddb90._8_8_) {
                  if (*(double *)(puVar108 + 0xaa) == auRam001ddba0._0_8_) {
                    auVar79._8_8_ = auVar72._8_8_;
                    auVar79._0_8_ = *(double *)(puVar108 + 0xac);
                    bVar3 = auVar79._0_8_ == auRam001ddba0._8_8_;
                    auVar72._4_12_ = auVar79._4_12_;
                  }
                  else {
                    bVar3 = false;
                  }
                }
                else {
                  bVar3 = false;
                }
              }
              else {
                bVar3 = false;
              }
            }
            else {
              bVar3 = true;
            }
            if (*(char *)((int)puVar108 + 0x279) == '\x01') {
              auVar80._8_8_ = auVar72._8_8_;
              auVar80._0_8_ = dRam001e2df0;
              auVar72._4_12_ = auVar80._4_12_;
              if (((dRam001e2df0 == *(double *)(puVar108 + 0x98)) &&
                  (auVar81._8_8_ = auVar80._8_8_, auVar81._0_8_ = dRam001e2df8,
                  auVar72._4_12_ = auVar81._4_12_, dRam001e2df8 == *(double *)(puVar108 + 0x9a))) &&
                 (bVar44 = false, bVar3 && dRam001e2e00 == *(double *)(puVar108 + 0x9c))) {
                *(undefined1 *)(puVar108 + 0x9e) = 0;
                goto code_r0x80ff447b;
              }
            }
            uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
            uVar42 = (undefined4)((ulonglong)dVar113 >> 0x20);
            unnamed_function_4140(0x1ddb10,0x1e2df0,0x1ddb90,puVar108 + 0x56);
            auVar90._0_8_ = (double)CONCAT44(uVar119,&uStack_900);
            dVar113 = (double)CONCAT44(uVar42,0x1ddb10);
            unnamed_function_4139(&uStack_900,0x1ddb10,puVar108 + 0x28);
            memory_copy(0,0,0x80,&uStack_900,puVar108 + 0x78);
            *(double *)(puVar108 + 0x9c) = dRam001e2e00;
            auVar11._8_8_ = dRam001e2df8;
            auVar11._0_8_ = dRam001e2df0;
            *(undefined1 (*) [16])(puVar108 + 0x98) = auVar11;
            *(undefined1 (*) [16])(puVar108 + 0xa6) = auRam001ddb90;
            *(undefined1 (*) [16])(puVar108 + 0xaa) = auRam001ddba0;
            if (!bVar3) {
              *(double *)(puVar108 + 0xa2) = *(double *)(puVar108 + 0xa2) + 1.0;
            }
            *(undefined2 *)(puVar108 + 0x9e) = 0x101;
            *(double *)(puVar108 + 0xa0) = *(double *)(puVar108 + 0xa0) + 1.0;
            bVar44 = true;
          }
code_r0x80ff447b:
          if (bVar44) {
            piVar61 = (int *)puVar108[0x72];
            if ((piVar61 != (int *)0x0) && (piVar61[1] != 0)) {
              iVar46 = piVar61[1] * 0x90;
              piVar56 = (int *)*piVar61;
              do {
                uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
                uVar42 = (undefined4)((ulonglong)dVar113 >> 0x20);
                unnamed_function_4139(&uStack_900,puVar108 + 0x78,piVar56 + 4);
                memory_copy(0,0,0x80,&uStack_900,0x1ddb10);
                dRam001ddb70 = dRam001ddb70 - *(double *)(piVar61 + 4);
                dRam001ddb78 = dRam001ddb78 - *(double *)(piVar61 + 6);
                dRam001ddb80 = dRam001ddb80 - *(double *)(piVar61 + 8);
                auVar90._0_8_ = (double)CONCAT44(uVar119,*piVar56);
                dVar113 = (double)CONCAT44(uVar42,piVar56[2]);
                unnamed_function_6828(*piVar56,piVar56[2],0x1ddb10);
                *(int *)(*(int *)(*piVar56 + 0x3a4) + 0x24) =
                     *(int *)(*(int *)(*piVar56 + 0x3a4) + 0x24) + 1;
                piVar56 = piVar56 + 0x24;
                iVar46 = iVar46 + -0x90;
              } while (iVar46 != 0);
            }
            if (puVar108[0x75] != 0) {
              puVar58 = (undefined4 *)puVar108[0x74];
              puVar38 = puVar58 + puVar108[0x75] * 2;
              do {
                pauVar55 = (undefined1 (*) [16])*puVar58;
                uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
                dVar113 = (double)CONCAT44((int)((ulonglong)dVar113 >> 0x20),puVar108 + 0x78);
                unnamed_function_4139(&uStack_900,puVar108 + 0x78,pauVar55[0x19] + 8);
                memory_copy(0,0,0x80,&uStack_900,pauVar55);
                memory_copy(0,0,0x80,pauVar55,&uStack_900);
                auVar90._0_8_ = (double)CONCAT44(uVar119,&uStack_900);
                uVar119 = unnamed_function_3199(&uStack_900);
                memory_copy(0,0,0x80,uVar119,&ppuStack_980);
                memory_copy(0,0,0x80,&ppuStack_980,pauVar55 + 8);
                auVar82._8_8_ = 0xfff0000000000000;
                auVar82._0_8_ = 0xfff0000000000000;
                auVar83._8_8_ = 0x7ff0000000000000;
                auVar83._0_8_ = 0x7ff0000000000000;
                uVar106 = 0;
                dVar64 = -INFINITY;
                auVar88._0_8_ = INFINITY;
                do {
                  iVar46 = 0x228;
                  if (3 < uVar106) {
                    iVar46 = 0x240;
                  }
                  dVar66 = *(double *)(*pauVar55 + iVar46);
                  iVar46 = 0x230;
                  if ((uVar106 & 1) == 0) {
                    iVar46 = 0x218;
                  }
                  dVar122 = *(double *)(*pauVar55 + iVar46);
                  iVar46 = 0x238;
                  if ((uVar106 & 2) == 0) {
                    iVar46 = 0x220;
                  }
                  dVar120 = *(double *)(*pauVar55 + iVar46);
                  dVar131 = *(double *)pauVar55[7] +
                            *(double *)pauVar55[5] * dVar66 +
                            *(double *)pauVar55[1] * dVar122 + *(double *)pauVar55[3] * dVar120;
                  dVar43 = dVar131;
                  if (dVar131 <= dVar64) {
                    dVar43 = dVar64;
                  }
                  dVar64 = dVar43;
                  if (auVar88._0_8_ <= dVar131) {
                    dVar131 = auVar88._0_8_;
                  }
                  auVar88._0_8_ = dVar131;
                  auVar114._0_8_ =
                       SUB168(pauVar55[6],0) +
                       SUB168(pauVar55[4],0) * dVar66 +
                       SUB168(*pauVar55,0) * dVar122 + SUB168(pauVar55[2],0) * dVar120;
                  auVar114._8_8_ =
                       SUB168(pauVar55[6],8) +
                       SUB168(pauVar55[4],8) * dVar66 +
                       SUB168(*pauVar55,8) * dVar122 + SUB168(pauVar55[2],8) * dVar120;
                  auVar82 = f64x2_pmax(auVar114,auVar82);
                  auVar83 = f64x2_pmin(auVar114,auVar83);
                  auVar72._4_12_ = auVar83._4_12_;
                  uVar106 = uVar106 + 1;
                } while (uVar106 != 8);
                pauVar55[0x17] = auVar82;
                *(double *)(pauVar55[0x16] + 8) = auVar88._0_8_;
                *(undefined1 (*) [16])(pauVar55[0x15] + 8) = auVar83;
                *(double *)pauVar55[0x18] = dVar64;
                pauVar55[0x25] = *(undefined1 (*) [16])(puVar108 + 0xa0);
                puVar58 = puVar58 + 2;
              } while (puVar58 != puVar38);
            }
          }
        }
        else {
          auVar71._8_8_ = auVar72._8_8_;
          auVar71._0_8_ =
               (*(double *)(puVar108 + 0x48) - uStack_4e8) *
               (*(double *)(puVar108 + 0x48) - uStack_4e8) +
               (*(double *)(puVar108 + 0x4c) - auVar69._0_8_) *
               (*(double *)(puVar108 + 0x4c) - auVar69._0_8_);
          auVar72._4_12_ = auVar71._4_12_;
          auVar72._0_4_ =
               CONCAT31(0,(*(double *)(puVar108 + 0x70) + 80.0) *
                          (*(double *)(puVar108 + 0x70) + 80.0) < auVar71._0_8_);
          if (auVar72._0_4_ == 0) goto code_r0x80ff3edf;
        }
        piVar47 = piVar47 + 1;
        iVar49 = iVar49 + -4;
      } while (iVar49 != 0);
    }
    iVar46 = *(int *)(param1 + 0x3e0);
    if (iVar46 != 0) {
      auVar84._8_8_ = auVar72._8_8_;
      dVar65 = *(double *)(param1 + 0x3f8);
      dVar68 = *(double *)(iVar46 + 0x270);
      *(double *)(param1 + 0x3f8) = dVar68;
      auVar85._0_8_ = *(double *)(param1 + 0x3f0);
      dVar64 = *(double *)(iVar46 + 0x268);
      *(double *)(param1 + 0x3f0) = dVar64;
      auVar88._0_8_ = *(double *)(param1 + 1000);
      dVar66 = *(double *)(iVar46 + 0x260);
      *(double *)(param1 + 1000) = dVar66;
      auVar84._0_8_ = dVar68 - dVar65;
      dVar65 = dVar64 - auVar85._0_8_;
      auVar88._0_8_ = dVar66 - auVar88._0_8_;
      if (((auVar88._0_8_ != 0.0) || (dVar65 != 0.0)) ||
         (auVar72._4_12_ = auVar84._4_12_, auVar84._0_8_ != 0.0)) {
        iVar46 = *(int *)(param1 + 0x138);
        auVar85._8_8_ = auVar84._8_8_;
        dVar122 = *(double *)(iVar46 + 0x38);
        auVar72._4_12_ = auVar85._4_12_;
        if ((auVar85._0_8_ < dVar122) ||
           (auVar86._0_8_ =
                 auVar84._0_8_ * (*(double *)(iVar46 + 0x40) - dVar68) +
                 auVar88._0_8_ * (-*(double *)(iVar46 + 0x30) - dVar66) +
                 dVar65 * (dVar122 - dVar64), auVar86._8_8_ = auVar84._8_8_,
           auVar72._4_12_ = auVar86._4_12_, 0.0 < auVar86._0_8_)) {
          *(double *)(iVar46 + 0x40) = auVar84._0_8_ + *(double *)(iVar46 + 0x40);
          *(double *)(iVar46 + 0x38) = dVar65 + dVar122;
          *(double *)(iVar46 + 0x30) = *(double *)(iVar46 + 0x30) - auVar88._0_8_;
        }
      }
    }
  }
  uVar42 = (undefined4)((ulonglong)dVar113 >> 0x20);
  uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
  piVar47 = *(int **)(param1 + 0x18c);
  if (piVar47 != (int *)0x0) {
    iVar46 = 0;
    uVar106 = 0;
    if ((((char)piVar47[0xd] != '\x01') || (*(int *)(*piVar47 + 0x114) == 0)) &&
       (uVar28 = piVar47[0x1b], uVar28 != 0)) {
      iVar49 = piVar47[0x1a];
      do {
        piVar61 = (int *)(iVar49 + uVar106 * 4);
        if ((*piVar61 == *(int *)(*piVar47 + 0x194)) || (*piVar61 == *(int *)(*piVar47 + 0x198))) {
          uVar106 = uVar106 + 1;
        }
        else {
          if (uVar106 + 1 != uVar28) {
            auVar97._0_4_ = uVar28 * 4 + -4;
            auVar93._0_4_ = auVar97._0_4_ + uVar106 * -4;
            piVar56 = (int *)(auVar97._0_4_ + iVar49);
            do {
              piVar48 = piVar61 + 1;
              iVar49 = *piVar48;
              *piVar48 = 0;
              auVar97._0_4_ = *piVar61;
              *piVar61 = iVar49;
              if (auVar97._0_4_ != 0) {
                uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
                uVar42 = unnamed_function_13104(auVar97._0_4_);
                auVar90._0_8_ = (double)CONCAT44(uVar119,uVar42);
                unnamed_function_14769(uVar42);
              }
              auVar93._0_4_ = auVar93._0_4_ + -4;
              piVar61 = piVar48;
            } while (auVar93._0_4_ != 0);
            uVar28 = piVar47[0x1b];
            iVar49 = piVar47[0x1a];
            piVar61 = piVar56;
          }
          piVar56 = (int *)(iVar49 + uVar28 * 4);
          if (piVar56 != piVar61) {
            do {
              piVar56 = piVar56 + -1;
              iVar49 = *piVar56;
              *piVar56 = 0;
              if (iVar49 != 0) {
                uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
                uVar42 = unnamed_function_13104(iVar49);
                auVar90._0_8_ = (double)CONCAT44(uVar119,uVar42);
                unnamed_function_14769(uVar42);
              }
            } while (piVar56 != piVar61);
            iVar49 = piVar47[0x1a];
          }
          uVar28 = (int)piVar61 - iVar49 >> 2;
          piVar47[0x1b] = uVar28;
        }
        uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
      } while (uVar106 < uVar28);
    }
    uVar42 = (undefined4)((ulonglong)dVar113 >> 0x20);
    uVar106 = piVar47[2];
    if (uVar106 == 0) {
      if ((char)piVar47[0xd] == '\x01') goto code_r0x80ff4ece;
    }
    else {
      iVar49 = *(int *)(*piVar47 + 0x194);
      uStack_89c = 0;
      uStack_89b = 0;
      cStack_899 = '\0';
      if (0x3fffffff < uVar106) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uStack_8a0 = (uint **)export::_Znwm(uVar106 << 2);
      cStack_898 = (char)uVar106;
      uStack_897 = (undefined1)(uVar106 >> 8);
      uStack_896 = (undefined1)(uVar106 >> 0x10);
      cStack_895 = (char)(uVar106 >> 0x18);
      auVar93._0_4_ = uVar106 << 3;
      pauVar55 = (undefined1 (*) [16])piVar47[1];
      do {
        ppuVar59 = uStack_8a0 + iVar46;
        uStack_894 = SUB41(ppuVar59,0);
        uStack_893 = (undefined1)((uint)ppuVar59 >> 8);
        uStack_892 = (undefined2)((uint)ppuVar59 >> 0x10);
        cStack_888 = (char)&uStack_8a0;
        uStack_887 = (undefined1)((uint)&uStack_8a0 >> 8);
        uStack_886 = (undefined1)((uint)&uStack_8a0 >> 0x10);
        uStack_885._0_1_ = (char)((uint)&uStack_8a0 >> 0x18);
        uStack_890 = SUB41(&uStack_894,0);
        uStack_88f = (undefined2)((uint)&uStack_894 >> 8);
        cStack_88d = (char)((uint)&uStack_894 >> 0x18);
        pauStack_88c = pauVar55;
        if (iVar46 == CONCAT13(cStack_895,CONCAT12(uStack_896,CONCAT11(uStack_897,cStack_898)))) {
          unnamed_function_350(&uStack_890);
          ppuVar59 = (uint **)CONCAT22(uStack_892,CONCAT11(uStack_893,uStack_894));
        }
        else {
          *ppuVar59 = *(uint **)*pauVar55;
          ppuVar59 = ppuVar59 + 1;
        }
        uVar42 = (undefined4)((ulonglong)dVar113 >> 0x20);
        iVar46 = (int)ppuVar59 - (int)uStack_8a0 >> 2;
        uStack_89c = (undefined1)iVar46;
        uStack_89b = (undefined2)((uint)iVar46 >> 8);
        cStack_899 = (char)((int)ppuVar59 - (int)uStack_8a0 >> 0x1a);
        pauVar55 = (undefined1 (*) [16])(*pauVar55 + 8);
        auVar93._0_4_ = auVar93._0_4_ + -8;
        auVar97._4_12_ = auVar72._4_12_;
        ppuVar103 = uStack_8a0;
      } while (auVar93._0_4_ != 0);
      for (; ppuVar103 != ppuVar59; ppuVar103 = ppuVar103 + 1) {
        puVar108 = (uint *)piVar47[5];
        if ((puVar108 != (uint *)0x0) && (piVar47[7] != 0)) {
          puVar62 = *ppuVar103;
          puVar102 = (uint *)((uint)puVar62 & (int)puVar108 - 1U);
          uVar106 = popcnt(puVar108);
          if ((uVar106 >= 2) && (puVar102 = puVar62, puVar108 <= puVar62)) {
            puVar102 = (uint *)((uint)puVar62 % (uint)puVar108);
          }
          piVar61 = *(int **)(piVar47[4] + (int)puVar102 * 4);
          if ((piVar61 != (int *)0x0) && (piVar61 = (int *)*piVar61, piVar61 != (int *)0x0)) {
            do {
              puVar104 = (uint *)piVar61[1];
              if (puVar62 == puVar104) {
                if ((uint *)piVar61[2] == puVar62) {
                  iVar46 = *(int *)(piVar47[1] + piVar61[3] * 8 + 4);
                  if (iVar46 != 0) {
                    auVar87._8_8_ = auVar97._8_8_;
                    auVar90._0_8_ = 0.0;
                    dVar65 = 0.0;
                    auVar88._0_8_ = 0.0;
                    *(double *)(iVar46 + 0x108) = param2 + *(double *)(iVar46 + 0x108);
                    dVar64 = *(double *)(iVar46 + 0x90) - *(double *)(iVar46 + 0x78);
                    dVar66 = *(double *)(iVar46 + 0x80) - *(double *)(iVar46 + 0x68);
                    dVar122 = *(double *)(iVar46 + 0x88) - *(double *)(iVar46 + 0x70);
                    auVar87._0_8_ = SQRT(dVar64 * dVar64 + dVar66 * dVar66 + dVar122 * dVar122);
                    auVar97._4_12_ = auVar87._4_12_;
                    if (0.1 <= auVar87._0_8_) {
                      auVar90._0_8_ = param2 * *(double *)(iVar46 + 0xb0);
                      auVar88._0_8_ = auVar87._0_8_;
                      if (auVar90._0_8_ <= auVar87._0_8_) {
                        auVar88._0_8_ = auVar90._0_8_;
                      }
                      auVar88._0_8_ = auVar88._0_8_ / auVar87._0_8_;
                      dVar65 = dVar64 * auVar88._0_8_;
                      auVar90._0_8_ = dVar122 * auVar88._0_8_;
                      auVar88._0_8_ = dVar66 * auVar88._0_8_;
                      auVar88._8_8_ = auVar87._8_8_;
                      auVar97._4_12_ = auVar88._4_12_;
                    }
                    *(double *)(iVar46 + 0xa8) = dVar65;
                    dVar65 = *(double *)(iVar46 + 0x78) + dVar65;
                    *(double *)(iVar46 + 0x78) = dVar65;
                    *(double *)(iVar46 + 0xa0) = auVar90._0_8_;
                    auVar90._0_8_ = *(double *)(iVar46 + 0x70) + auVar90._0_8_;
                    *(double *)(iVar46 + 0x70) = auVar90._0_8_;
                    *(double *)(iVar46 + 0x98) = auVar88._0_8_;
                    auVar88._0_8_ = *(double *)(iVar46 + 0x68) + auVar88._0_8_;
                    *(double *)(iVar46 + 0x68) = auVar88._0_8_;
                    auVar93._0_4_ = *(int *)(iVar46 + 0x60);
                    *(double *)(auVar93._0_4_ + 0x40) = dVar65;
                    *(double *)(auVar93._0_4_ + 0x38) = auVar90._0_8_;
                    *(double *)(auVar93._0_4_ + 0x30) = -auVar88._0_8_;
                    auVar89._8_8_ = auVar97._8_8_;
                    if (*(char *)(iVar46 + 0xe8) == '\x01') {
                      dVar65 = *(double *)(iVar46 + 0xf0) - param2;
                      *(double *)(iVar46 + 0xf0) = dVar65;
                      auVar90._0_8_ = 1.0;
                      auVar89._0_8_ = dVar65;
                      auVar97._4_12_ = auVar89._4_12_;
                      if (0.0 < dVar65) {
                        auVar90._0_8_ = dVar65 * -0.5 + 1.0;
                        auVar90._8_8_ = auVar89._8_8_;
                        auVar97._4_12_ = auVar90._4_12_;
                      }
                      else {
                        *(undefined1 *)(iVar46 + 0xe8) = 0;
                        *(undefined8 *)(iVar46 + 0xf0) = 0;
                      }
                      piVar61 = (int *)unnamed_function_13109(iVar46);
                      if (piVar61[1] != 0) {
                        auVar93._0_4_ = piVar61[1] * 0x18;
                        piVar61 = (int *)*piVar61;
                        auVar91._8_8_ = auVar97._8_8_;
                        auVar91._0_8_ = 0x3ff0000000000000;
                        if (auVar90._0_8_ < 1.0) {
                          auVar91._0_8_ = auVar90._0_8_;
                        }
                        auVar72 = auVar91;
                        do {
                          unnamed_function_7569(*piVar61,auVar91._0_8_);
                          auVar92._8_8_ = auVar72._8_8_;
                          if (auVar90._0_8_ < 1.0) {
                            auVar97._0_4_ = *piVar61;
                            *(undefined1 *)(auVar97._0_4_ + 0x20) = 1;
                            dVar113 = 0.0;
                          }
                          else {
                            auVar97._0_4_ = *piVar61;
                            *(char *)(auVar97._0_4_ + 0x20) = (char)piVar61[2];
                            dVar113 = *(double *)(piVar61 + 4);
                          }
                          auVar92._0_8_ = dVar113;
                          auVar93._4_12_ = auVar92._4_12_;
                          unnamed_function_7571(auVar97._0_4_,dVar113);
                          piVar61 = piVar61 + 6;
                          auVar93._0_4_ = auVar93._0_4_ + -0x18;
                          auVar72 = auVar93;
                          auVar97._4_12_ = auVar93._4_12_;
                        } while (auVar93._0_4_ != 0);
                      }
                    }
                    else if (*(char *)(iVar46 + 0xe9) == '\x01') {
                      auVar90._0_8_ = *(double *)(iVar46 + 0xf0) - param2;
                      *(double *)(iVar46 + 0xf0) = auVar90._0_8_;
                      auVar94._8_8_ = auVar89._8_8_;
                      auVar94._0_8_ = auVar90._0_8_;
                      auVar97._4_12_ = auVar94._4_12_;
                      if (auVar90._0_8_ <= 0.0) {
                        *(undefined8 *)(iVar46 + 0xf0) = 0;
                      }
                      else {
                        piVar61 = (int *)unnamed_function_13109(iVar46);
                        if (piVar61[1] != 0) {
                          auVar97._0_4_ = piVar61[1] * 0x18;
                          piVar61 = (int *)*piVar61;
                          auVar95._8_8_ = auVar89._8_8_;
                          auVar95._0_8_ = 0x3ff0000000000000;
                          auVar90._0_8_ = auVar90._0_8_ * 0.5;
                          if (auVar90._0_8_ < 1.0) {
                            auVar95._0_8_ = auVar90._0_8_;
                          }
                          auVar72 = auVar95;
                          do {
                            unnamed_function_7569(*piVar61,auVar95._0_8_);
                            auVar96._8_8_ = auVar72._8_8_;
                            if (auVar90._0_8_ < 1.0) {
                              auVar93._0_4_ = *piVar61;
                              *(undefined1 *)(auVar93._0_4_ + 0x20) = 1;
                              dVar113 = 0.0;
                            }
                            else {
                              auVar93._0_4_ = *piVar61;
                              *(char *)(auVar93._0_4_ + 0x20) = (char)piVar61[2];
                              dVar113 = *(double *)(piVar61 + 4);
                            }
                            auVar96._0_8_ = dVar113;
                            auVar97._4_12_ = auVar96._4_12_;
                            unnamed_function_7571(auVar93._0_4_,dVar113);
                            piVar61 = piVar61 + 6;
                            auVar97._0_4_ = auVar97._0_4_ + -0x18;
                            auVar72 = auVar97;
                          } while (auVar97._0_4_ != 0);
                        }
                      }
                    }
                    unnamed_function_13108(iVar46);
                    if (((iVar46 != iVar49) &&
                        (auVar98._8_8_ = auVar97._8_8_, auVar98._0_8_ = *(double *)(iVar46 + 0x108),
                        auVar97._4_12_ = auVar98._4_12_, 30.0 < auVar98._0_8_)) &&
                       (*(char *)(iVar46 + 0xe9) == '\0')) {
                      *(undefined8 *)(iVar46 + 0xf0) = 0x4000000000000000;
                      *(undefined2 *)(iVar46 + 0xe8) = 0x100;
                    }
                    if ((*(char *)(iVar46 + 0xe9) == '\x01') &&
                       (auVar99._8_8_ = auVar97._8_8_, auVar99._0_8_ = *(double *)(iVar46 + 0xf0),
                       auVar97._4_12_ = auVar99._4_12_, auVar99._0_8_ <= 0.0)) {
                      dVar113 = (double)CONCAT44((int)((ulonglong)dVar113 >> 0x20),
                                                 *(undefined4 *)(iVar46 + 8));
                      unnamed_function_13126(piVar47,*(undefined4 *)(iVar46 + 8));
                    }
                  }
                  break;
                }
              }
              else {
                if (uVar106 < 2) {
                  puVar104 = (uint *)((uint)puVar104 & (int)puVar108 - 1U);
                }
                else if (puVar108 <= puVar104) {
                  puVar104 = (uint *)((uint)puVar104 % (uint)puVar108);
                }
                if (puVar104 != puVar102) break;
              }
              piVar61 = (int *)*piVar61;
            } while (piVar61 != (int *)0x0);
          }
        }
        uVar42 = (undefined4)((ulonglong)dVar113 >> 0x20);
      }
      if (uStack_8a0 != (uint **)0x0) {
        uStack_89c = 0;
        uStack_89b = 0;
        cStack_899 = '\0';
        unnamed_function_14769(uStack_8a0);
      }
code_r0x80ff4ece:
      unnamed_function_13134(piVar47);
    }
    iVar46 = *(int *)(param1 + 0x194);
    if (iVar46 != 0) {
      if (*(char *)(iVar46 + 0xbe) == '\x01') {
        param1[0x194] = '\0';
        param1[0x195] = '\0';
        param1[0x196] = '\0';
        param1[0x197] = '\0';
      }
      else {
        dVar113 = *(double *)(param1 + 0x1a0);
        dVar65 = *(double *)(iVar46 + 0x68);
        auVar90._0_8_ = *(double *)(iVar46 + 0x70);
        auVar88._0_8_ = *(double *)(iVar46 + 0x78);
        *(undefined8 *)(param1 + 0x1a0) = *(undefined8 *)(iVar46 + 0x68);
        dVar64 = *(double *)(param1 + 0x1a8);
        *(undefined8 *)(param1 + 0x1a8) = *(undefined8 *)(iVar46 + 0x70);
        dVar66 = *(double *)(param1 + 0x1b0);
        *(undefined8 *)(param1 + 0x1b0) = *(undefined8 *)(iVar46 + 0x78);
        auVar88._0_8_ = auVar88._0_8_ - dVar66;
        auVar90._0_8_ = auVar90._0_8_ - dVar64;
        dVar65 = dVar65 - dVar113;
        if (((dVar65 != 0.0) || (auVar90._0_8_ != 0.0)) || (auVar88._0_8_ != 0.0)) {
          iVar49 = *(int *)(param1 + 0x138);
          dVar113 = *(double *)(iVar49 + 0x38);
          if ((dVar64 < dVar113) ||
             (0.0 < auVar88._0_8_ * (*(double *)(iVar49 + 0x40) - *(double *)(iVar46 + 0x78)) +
                    dVar65 * (-*(double *)(iVar49 + 0x30) - *(double *)(iVar46 + 0x68)) +
                    auVar90._0_8_ * (dVar113 - *(double *)(iVar46 + 0x70)))) {
            *(double *)(iVar49 + 0x40) = auVar88._0_8_ + *(double *)(iVar49 + 0x40);
            *(double *)(iVar49 + 0x38) = auVar90._0_8_ + dVar113;
            *(double *)(iVar49 + 0x30) = *(double *)(iVar49 + 0x30) - dVar65;
            if (1.0 < SQRT(auVar88._0_8_ * auVar88._0_8_ +
                           dVar65 * dVar65 + auVar90._0_8_ * auVar90._0_8_)) {
              param1[0x68] = '\0';
              param1[0x69] = '\0';
              param1[0x6a] = '\0';
              param1[0x6b] = '\0';
              param1[0x6c] = '\0';
              param1[0x6d] = '\0';
              param1[0x6e] = '\0';
              param1[0x6f] = '\0';
            }
          }
        }
      }
    }
    if ((0.0 <= *(double *)(param1 + 0x1b8)) &&
       (20.0 <= *(double *)(param1 + 0x70) - *(double *)(param1 + 0x1b8))) {
      param1[0x194] = '\0';
      param1[0x195] = '\0';
      param1[0x196] = '\0';
      param1[0x197] = '\0';
      param1[0x198] = '\0';
      param1[0x199] = '\0';
      param1[0x19a] = '\0';
      param1[0x19b] = '\0';
      param1[0x1b8] = '\0';
      param1[0x1b9] = '\0';
      param1[0x1ba] = '\0';
      param1[0x1bb] = '\0';
      param1[0x1bc] = '\0';
      param1[0x1bd] = '\0';
      param1[0x1be] = -0x10;
      param1[0x1bf] = -0x41;
      param1[4] = '\0';
    }
  }
  iVar46 = unnamed_function_13052(*(undefined4 *)(param1 + 0x26c));
  iVar49 = *(int *)(param1 + 0x230);
  if (iVar49 == 0) {
    bVar44 = false;
  }
  else {
    bVar44 = 0.0 < *(double *)(iVar49 + 8) || 0.0 < *(double *)(iVar49 + 0x10);
  }
  if (((*param1 == '\0') && (param1[2] == '\0')) &&
     (bVar44 == false && ((param1[1] & 1U) == 0 && iVar46 == 0))) {
    unnamed_function_1574(&dStack_30);
  }
  else {
    dStack_20 = 0.0;
    dStack_30 = 0.0;
    dStack_28 = 0.0;
  }
  if ((uRam001dd774 & 1) != 0) {
    piStack_4d4 = (int *)((ulonglong)dStack_20 >> 0x20);
    bStack_4d8 = SUB81(dStack_20,0);
    uStack_4d7 = (undefined1)((ulonglong)dStack_20 >> 8);
    uStack_4d6 = (undefined2)((ulonglong)dStack_20 >> 0x10);
    uStack_4dc = (undefined4)((ulonglong)dStack_28 >> 0x20);
    bStack_4e0 = SUB81(dStack_28,0);
    bStack_4df = (byte)((ulonglong)dStack_28 >> 8);
    uStack_4de = (undefined1)((ulonglong)dStack_28 >> 0x10);
    cStack_4dd = (char)((ulonglong)dStack_28 >> 0x18);
    if ((uRam001dd774 & 2) == 0) {
      uStack_4e8._0_4_ = SUB84(dStack_30,0);
      uStack_4e8._4_4_ = (undefined4)((ulonglong)dStack_30 >> 0x20);
    }
    else if ((uRam001dd774 & 4) == 0) {
      dVar113 = 0.0;
      if (dStack_30 <= 0.0) {
        dVar113 = dStack_30;
      }
      if ((uRam001dd778 & 1) == 0) {
        dVar113 = dStack_30;
      }
      auVar90._0_8_ = 0.0;
      if (0.0 <= dVar113) {
        auVar90._0_8_ = dVar113;
      }
      if ((uRam001dd778 & 2) == 0) {
        auVar90._0_8_ = dVar113;
      }
      uStack_4e8._0_4_ = SUB84(auVar90._0_8_,0);
      uStack_4e8._4_4_ = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
      if ((uRam001dd778 & 4) != 0) {
        bStack_4e0 = 0;
        bStack_4df = 0;
        uStack_4de = 0;
        cStack_4dd = '\0';
        uStack_4dc = 0;
      }
      if ((uRam001dd778 & 8) != 0) {
        bStack_4d8 = 0;
        uStack_4d7 = 0;
        uStack_4d6 = 0;
        piStack_4d4 = (int *)0x0;
      }
    }
    else {
      bStack_4d8 = 0;
      uStack_4d7 = 0;
      uStack_4d6 = 0;
      piStack_4d4 = (int *)0x0;
      uStack_4e8._0_4_ = 0;
      uStack_4e8._4_4_ = 0;
      bStack_4e0 = 0;
      bStack_4df = 0;
      uStack_4de = 0;
      cStack_4dd = '\0';
      uStack_4dc = 0;
    }
    dStack_20 = (double)CONCAT44(piStack_4d4,CONCAT22(uStack_4d6,CONCAT11(uStack_4d7,bStack_4d8)));
    dStack_30 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
    auVar16[8] = bStack_4e0;
    auVar16._0_8_ = dStack_30;
    auVar16[9] = bStack_4df;
    auVar16[10] = uStack_4de;
    auVar16[0xb] = cStack_4dd;
    auVar16._12_4_ = uStack_4dc;
    dStack_28 = auVar16._8_8_;
    uStack_4e8 = dStack_30;
  }
  iVar49 = unnamed_function_1573(7);
  if (((param1[2] == '\0') && (param1[10] == '\0')) && ((uRam001dd774 & 1) == 0)) {
    if ((iVar49 != 0) && (param1[1] == '\0')) {
      param1[0x2e9] = param1[0x2e9] ^ 1;
    }
  }
  else {
    param1[0x2e9] = '\0';
  }
  if (param1[0x2e9] == '\x01') {
    if ((dStack_30 == 0.0) && (dStack_28 == 0.0)) {
      if (bVar44 == false && ((param1[1] & 1U) == 0 && iVar46 == 0)) {
        dStack_30 = 1.0;
      }
    }
    else {
      param1[0x2e9] = '\0';
    }
  }
  if (bVar44 == false) {
code_r0x80ff53c8:
    bVar33 = 0;
    dVar113 = 0.0;
  }
  else {
    iVar49 = *(int *)(param1 + 0x230);
    if (0.0 < *(double *)(iVar49 + 0x60)) {
      dVar113 = (double)((ulonglong)uStack_4e8 & 0xffffffffffffff00);
      *(double *)(iVar49 + 0x60) = *(double *)(iVar49 + 0x60) - param2;
      bStack_4d8 = 0;
    }
    else {
      dVar113 = *(double *)(iVar49 + 0x28);
      auVar90._0_8_ = *(double *)(iVar49 + 0x30);
      if ((dVar113 < auVar90._0_8_) && (0.0 < *(double *)(iVar49 + 0x38))) {
        if (*(double *)(iVar49 + 0x18) != 0.0 || *(double *)(iVar49 + 0x20) != 0.0) {
          *(double *)(iVar49 + 0x28) = param2 + dVar113;
          dVar113 = 1.0 - dVar113 / auVar90._0_8_;
          dVar113 = param2 * ((dVar113 + dVar113) / auVar90._0_8_) * *(double *)(iVar49 + 0x38);
          auVar90._0_8_ = dVar113 * *(double *)(iVar49 + 0x20);
          bStack_4e0 = SUB81(auVar90._0_8_,0);
          bStack_4df = (byte)((ulonglong)auVar90._0_8_ >> 8);
          uStack_4de = (undefined1)((ulonglong)auVar90._0_8_ >> 0x10);
          cStack_4dd = (char)((ulonglong)auVar90._0_8_ >> 0x18);
          uStack_4dc = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
          dVar113 = dVar113 * *(double *)(iVar49 + 0x18);
          bStack_4d8 = 1;
          goto code_r0x80ff5393;
        }
      }
      dVar113 = (double)((ulonglong)uStack_4e8 & 0xffffffffffffff00);
      bStack_4d8 = 0;
    }
code_r0x80ff5393:
    uStack_4e8 = dVar113;
    if (bStack_4d8 != 1) goto code_r0x80ff53c8;
    unnamed_function_13724
              (param1,dVar113,
               (double)CONCAT44(uStack_4dc,
                                CONCAT13(cStack_4dd,
                                         CONCAT12(uStack_4de,CONCAT11(bStack_4df,bStack_4e0)))));
    uVar42 = (undefined4)((ulonglong)dVar113 >> 0x20);
    dVar68 = (double)CONCAT44(uStack_4dc,
                              CONCAT13(cStack_4dd,
                                       CONCAT12(uStack_4de,CONCAT11(bStack_4df,bStack_4e0))));
    bVar33 = bStack_4d8;
    dVar113 = uStack_4e8;
  }
  piVar47 = *(int **)(param1 + 0x234);
  if (piVar47 != (int *)0x0) {
    if ((((((((*param1 == '\0') && (param1[2] == '\0')) &&
            (bVar44 == false && ((param1[1] & 1U) == 0 && iVar46 == 0))) &&
           ((param1[0xf] == '\0' && (param1[10] == '\0')))) && (param1[0x10] == '\0')) &&
         (((*(int *)(param1 + 0x214) == 0 || (*(char *)(*(int *)(param1 + 0x214) + 0xb4) == '\0'))
          && ((*(int *)(param1 + 0x1f8) == 0 || (*(char *)(*(int *)(param1 + 0x1f8) + 4) == '\0'))))
         )) && ((*(int *)(param1 + 0x204) == 0 ||
                (*(char *)(*(int *)(param1 + 0x204) + 0x23) == '\0')))) &&
       ((*(int *)(param1 + 0x1fc) == 0 || (*(char *)(*(int *)(param1 + 0x1fc) + 0x18) == '\0')))) {
      bVar45 = param1[0x480] ^ 1;
    }
    *(double *)(piVar47 + 0x12) = param2 + *(double *)(piVar47 + 0x12);
    if (*(char *)((int)piVar47 + 0x79) == '\0') {
      iVar49 = *(int *)(*piVar47 + 0x114);
      if ((iVar49 != 0) && (*(int *)(*piVar47 + 0x264) != 0)) {
        *(undefined1 *)((int)piVar47 + 0x79) = 1;
        iVar49 = unnamed_function_3723(iVar49,0x1d55d0);
        if (iVar49 == 0) {
          unnamed_function_5198(&cStack_888,0x1d55dc);
          pauVar55 = (undefined1 (*) [16])0x1d55e8;
          pauStack_88c = (undefined1 (*) [16])0x1d55e8;
          uStack_890 = 0x14;
          uStack_88f = 0x36;
          cStack_88d = '\0';
          pcVar51 = (char *)CONCAT13((char)uStack_885,
                                     CONCAT12(uStack_886,CONCAT11(uStack_887,cStack_888)));
          if (*pcVar51 == '\x01') {
            if (pcVar51[1] == '\0') {
              unnamed_function_13458(pcVar51,pcVar51 + 4);
            }
          }
          else {
            if (*(int *)(pcVar51 + 0x20) == *(int *)(pcVar51 + 0x24)) {
              iVar49 = unnamed_function_180(pcVar51 + 0x1c,&cStack_898);
            }
            else {
              iVar49 = *(int *)(pcVar51 + 0x1c) + *(int *)(pcVar51 + 0x20) * 0x10;
              *(undefined4 *)(iVar49 + 0xc) = 0x1d55e8;
              *(undefined4 *)(iVar49 + 8) = 0x3614;
              iVar49 = iVar49 + 0x10;
            }
            *(int *)(pcVar51 + 0x20) = iVar49 - *(int *)(pcVar51 + 0x1c) >> 4;
            pauVar55 = pauStack_88c;
          }
          if (*(uint *)(*pauVar55 + 4) != 0) {
            uVar112 = CONCAT44(uVar119,CONCAT13(cStack_895,
                                                CONCAT12(uStack_896,CONCAT11(uStack_897,cStack_898))
                                               ));
            (**(code **)((ulonglong)*(uint *)(*pauVar55 + 4) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
          }
          piVar61 = (int *)CONCAT13(cStack_881,uStack_885._1_3_);
          if ((piVar61 != (int *)0x0) &&
             (iVar49 = piVar61[1], piVar61[1] = iVar49 + -1, iVar49 == 0)) {
            uVar112 = CONCAT44(uVar119,piVar61);
            (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            iVar49 = piVar61[2];
            if ((iVar49 == 0) || (piVar61[2] = iVar49 + -1, iVar49 == 0)) {
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
        }
      }
    }
    uVar106 = unnamed_function_1573(0);
    uVar28 = unnamed_function_1573(1);
    uVar107 = unnamed_function_1573(2);
    uVar36 = unnamed_function_1573(3);
    iVar49 = unnamed_function_1573(0x1d);
    if (uVar107 != 0) {
      *(undefined1 *)(piVar47 + 0x1a) = 1;
    }
    if (uVar36 != 0) {
      *(undefined1 *)((int)piVar47 + 0x69) = 1;
    }
    auVar90._0_8_ = *(double *)(piVar47 + 4);
    if (0.0 < auVar90._0_8_) {
      auVar90._0_8_ = auVar90._0_8_ - param2;
      *(double *)(piVar47 + 4) = auVar90._0_8_;
    }
    if ((piVar47[0x1b] != 0) &&
       (dVar65 = *(double *)(piVar47 + 0x1c), *(double *)(piVar47 + 0x1c) = param2 + dVar65,
       0.6 <= param2 + dVar65)) {
      piVar47[0x1b] = 0;
    }
    if ((0.0 < *(double *)(piVar47 + 0x14)) &&
       (dVar65 = *(double *)(piVar47 + 0x16), *(double *)(piVar47 + 0x16) = param2 + dVar65,
       *(double *)(piVar47 + 0x14) + 1.0 < param2 + dVar65)) {
      piVar47[0x14] = 0;
      piVar47[0x15] = 0;
    }
    dVar65 = *(double *)(piVar47 + 2);
    if (0.0 < dVar65) {
      iVar49 = piVar47[6];
      if (((((uVar106 & iVar49 != 0) != 0) || ((uVar28 & iVar49 != 1) != 0)) ||
          ((uVar107 & iVar49 != 2) != 0)) || ((uVar36 & iVar49 != 3) != 0)) {
        dVar65 = 0.0;
      }
      *(double *)(piVar47 + 2) = dVar65 - param2;
      if (dVar65 - param2 <= 0.0) {
        piVar47[6] = -1;
        piVar47[7] = 0;
        piVar47[2] = 0;
        piVar47[3] = 0;
      }
    }
    else if ((bVar45 & 1) == 0 || 0.0 < auVar90._0_8_) {
      piVar47[0xe] = -1;
    }
    else if (iVar49 == 0) {
      if (uVar106 == 0) {
code_r0x80ff57cb:
        if (uVar28 != 0) {
          uVar54 = 1;
          if ((piVar47[0xe] == 1) &&
             (*(double *)(piVar47 + 0x12) - *(double *)(piVar47 + 0x10) < 0.2))
          goto code_r0x80ff5885;
          *(double *)(piVar47 + 0x10) = *(double *)(piVar47 + 0x12);
          piVar47[0xe] = 1;
        }
        if (uVar107 != 0) {
          uVar54 = 2;
          if ((piVar47[0xe] == 2) &&
             (*(double *)(piVar47 + 0x12) - *(double *)(piVar47 + 0x10) < 0.2))
          goto code_r0x80ff5885;
          *(double *)(piVar47 + 0x10) = *(double *)(piVar47 + 0x12);
          piVar47[0xe] = 2;
        }
        if (uVar36 != 0) {
          uVar54 = 3;
          if ((piVar47[0xe] == 3) &&
             (*(double *)(piVar47 + 0x12) - *(double *)(piVar47 + 0x10) < 0.2))
          goto code_r0x80ff5885;
          *(double *)(piVar47 + 0x10) = *(double *)(piVar47 + 0x12);
          piVar47[0xe] = 3;
        }
      }
      else {
        if ((piVar47[0xe] != 0) ||
           (uVar54 = 0, 0.2 <= *(double *)(piVar47 + 0x12) - *(double *)(piVar47 + 0x10))) {
          *(double *)(piVar47 + 0x10) = *(double *)(piVar47 + 0x12);
          piVar47[0xe] = 0;
          goto code_r0x80ff57cb;
        }
code_r0x80ff5885:
        unnamed_function_13459(piVar47,uVar54);
      }
    }
    else {
      uVar54 = 0;
      iVar49 = piVar47[0xe];
      if ((iVar49 < 0) || ((uRam001dd730 >> (*(uint *)(iVar49 * 4 + 0x1d5570) & 0x1f) & 1) == 0)) {
        if (((uRam001dd730 & 1) == 0) &&
           (((uVar54 = 1, (uRam001dd730 >> 1 & 1) == 0 && (uVar54 = 2, (uRam001dd730 >> 2 & 1) == 0)
             ) && (uVar54 = 3, (uRam001dd730 >> 3 & 1) == 0)))) {
          uVar54 = 0;
        }
        unnamed_function_13459(piVar47,uVar54);
      }
      else {
        unnamed_function_13459(piVar47,iVar49);
      }
    }
  }
  iVar49 = unnamed_function_1567();
  auVar93._0_4_ = unnamed_function_1567();
  *(double *)(param1 + 0x70) = param2 + *(double *)(param1 + 0x70);
  uVar106 = 0;
  uVar28 = 0;
  auVar97._0_4_ = unnamed_function_1573(6);
  if (((auVar97._0_4_ != 0) && (uVar106 = uVar28, *param1 == '\0')) &&
     ((param1[2] == '\0' &&
      ((bVar44 == false && ((param1[1] & 1U) == 0 && iVar46 == 0) &&
       (uVar106 = 1, (uRam001dd774 & 1) != 0)))))) {
    uVar106 = unnamed_function_1576(4);
    uVar106 = uVar106 ^ 1;
  }
  *(undefined8 *)(param1 + 0x290) = *(undefined8 *)(*(int *)(param1 + 0x138) + 0x30);
  *(undefined1 (*) [16])(param1 + 0x298) = *(undefined1 (*) [16])(*(int *)(param1 + 0x138) + 0x38);
  bVar45 = param1[0x10];
  auVar97._0_4_ = unnamed_function_1573(0x1e);
  if (auVar97._0_4_ != 0) {
    auVar97._0_4_ = unnamed_function_14436(param1);
    if (auVar97._0_4_ != 0) {
      unnamed_function_13725(param1,((byte)param1[10] ^ 0xffffffff) & 1);
    }
  }
  if (param1[10] == '\x01') {
    if (*(int *)(param1 + 0x114) != 0) {
      uVar112 = *(undefined8 *)(param1 + 0x4f8);
      cStack_898 = (char)uVar112;
      uStack_897 = (undefined1)((ulonglong)uVar112 >> 8);
      uStack_896 = (undefined1)((ulonglong)uVar112 >> 0x10);
      cStack_895 = (char)((ulonglong)uVar112 >> 0x18);
      uStack_894 = (undefined1)((ulonglong)uVar112 >> 0x20);
      uStack_893 = (undefined1)((ulonglong)uVar112 >> 0x28);
      uStack_892 = (undefined2)((ulonglong)uVar112 >> 0x30);
      uStack_885 = (uint)((ulonglong)uVar112 >> 0x18);
      cStack_881 = (char)((ulonglong)uVar112 >> 0x38);
      dVar68 = -*(double *)(param1 + 0x4e8);
      uStack_890 = SUB81(dVar68,0);
      uStack_88f = (undefined2)((ulonglong)dVar68 >> 8);
      cStack_88d = (char)((ulonglong)dVar68 >> 0x18);
      pauStack_88c = (undefined1 (*) [16])((ulonglong)dVar68 >> 0x20);
      uStack_8a0 = SUB84(dVar68,0);
      uStack_89c = (undefined1)((ulonglong)dVar68 >> 0x20);
      uStack_89b = (undefined2)((ulonglong)dVar68 >> 0x28);
      cStack_899 = (char)((ulonglong)dVar68 >> 0x38);
      cStack_888 = cStack_898;
      uStack_887 = uStack_897;
      uStack_886 = uStack_896;
      unnamed_function_3685(*(int *)(param1 + 0x114),&uStack_8a0);
    }
    dVar110 = dStack_20;
    dVar113 = dStack_28;
    dVar68 = dStack_30;
    if (((dStack_28 != 0.0) || (dStack_20 != 0.0)) || (dStack_30 != 0.0)) {
      dVar111 = *(double *)(param1 + 0x88);
      auVar90._0_8_ = 2.0;
      if ((uRam001dd730 >> 0x1d & 1) == 0) {
        auVar90._0_8_ = 1.0;
      }
      auVar90._0_8_ = *(double *)(param1 + 0x98) * auVar90._0_8_;
      dVar64 = *(double *)(param1 + 0x90);
      auVar88._0_8_ = unnamed_function_14710(dVar64);
      dVar65 = ABS(dVar113);
      if (0.0 <= dVar113 && dVar113 <= 0.0) {
        dVar65 = 0.0;
      }
      dVar122 = ABS(dVar110);
      dVar66 = dVar122;
      if (dVar122 <= dVar65) {
        dVar66 = dVar65;
      }
      dVar43 = ABS(dVar68);
      dVar65 = dVar43;
      if (dVar43 <= dVar66) {
        dVar65 = dVar66;
      }
      if (dVar65 == INFINITY) {
        dVar65 = INFINITY;
      }
      else if (dVar65 == 0.0) {
        dVar65 = 0.0;
      }
      else {
        dVar66 = ABS(dVar113) / dVar65;
        dVar66 = dVar66 * dVar66;
        dVar131 = (dVar122 / dVar65) * (dVar122 / dVar65) - (dVar66 - dVar66);
        dVar122 = dVar66 + dVar131;
        dVar65 = dVar65 * SQRT(dVar122 + ((dVar43 / dVar65) * (dVar43 / dVar65) -
                                         ((dVar122 - dVar66) - dVar131)));
      }
      if (dVar65 == 0.0) {
        dVar65 = 1.0;
      }
      *(double *)(param1 + 0x4f0) =
           auVar90._0_8_ * ((auVar88._0_8_ * dVar68 + dVar110) / dVar65) * param2 +
           *(double *)(param1 + 0x4f0);
      dVar110 = unnamed_function_14698(dVar111);
      dVar111 = unnamed_function_14710(dVar111);
      auVar88._0_8_ = unnamed_function_14698(dVar64);
      *(double *)(param1 + 0x4e8) =
           auVar90._0_8_ * ((dVar111 * auVar88._0_8_ * dVar68 - dVar113 * dVar110) / dVar65) *
           param2 + *(double *)(param1 + 0x4e8);
      *(double *)(param1 + 0x4f8) =
           auVar90._0_8_ * ((dVar110 * auVar88._0_8_ * dVar68 + dVar113 * dVar111) / dVar65) *
           param2 + *(double *)(param1 + 0x4f8);
    }
    if (*(int *)(param1 + 0x188) == 0) {
      return;
    }
    unnamed_function_13895(*(int *)(param1 + 0x188),param2);
    return;
  }
  piVar47 = *(int **)(param1 + 0x1f8);
  if ((piVar47 != (int *)0x0) && ((char)piVar47[1] == '\x01')) {
    iVar57 = *piVar47;
    if (*(char *)(iVar57 + 2) != '\x01') {
      iVar46 = *(int *)(iVar57 + 0x138);
      unnamed_function_13024(piVar47 + 2,iVar46 + 0x30,param2);
      if (0.0001 < *(double *)(piVar47 + 8)) {
        dVar68 = *(double *)(iVar57 + 0xa0);
        dVar113 = unnamed_function_13025(piVar47 + 2);
        dVar113 = unnamed_function_13026(dVar68,dVar113,param2);
        *(double *)(iVar57 + 0xa0) = dVar113;
        uVar119 = (undefined4)((ulonglong)dVar68 >> 0x20);
        unnamed_function_4133(*(int *)(iVar57 + 0x138) + 0x48,0.0,dVar113,0.0,0);
      }
      if (*(int *)(iVar57 + 0x140) != 0) {
        unnamed_function_742(auStack_968,*(int *)(iVar57 + 0x140));
        iVar49 = (int)cStack_95d;
        iVar53 = auStack_968._4_4_;
        if (-1 < iVar49) {
          iVar53 = iVar49;
        }
        if (4 < iVar53) {
          puVar50 = (undefined1 *)auStack_968._0_4_;
          if (-1 < iVar49) {
            puVar50 = auStack_968;
          }
          piVar61 = (int *)(puVar50 + iVar53);
          param1_01 = puVar50;
          while( true ) {
            piVar56 = (int *)unnamed_function_14742(param1_01,0x6d,iVar53 + -4);
            if (piVar56 == (int *)0x0) break;
            if (*piVar56 == 0x6e756f6d && (char)piVar56[1] == 't') {
              if ((piVar56 != piVar61) && ((int)piVar56 - (int)puVar50 != -1))
              goto code_r0x80ff5e1f;
              break;
            }
            param1_01 = (undefined1 *)((int)piVar56 + 1);
            iVar53 = (int)piVar61 - (int)param1_01;
            if (iVar53 < 5) break;
          }
        }
        cStack_881 = '\x06';
        uStack_886 = 0;
        pauStack_88c = pauRam00166a48;
        cStack_888 = (char)uRam00166a4c;
        uStack_887 = (undefined1)((ushort)uRam00166a4c >> 8);
        iVar53 = unnamed_function_739(*(undefined4 *)(iVar57 + 0x140),&pauStack_88c);
        if (cStack_881 < '\0') {
          unnamed_function_14769(pauStack_88c);
        }
        if (iVar53 != 0) {
          cStack_881 = '\x06';
          pauStack_88c = pauRam00166a48;
          cStack_888 = (char)uRam00166a4c;
          uStack_887 = (undefined1)((ushort)uRam00166a4c >> 8);
          uStack_886 = 0;
          unnamed_function_732(*(undefined4 *)(iVar57 + 0x140),&pauStack_88c,0);
          if (cStack_881 < '\0') {
            unnamed_function_14769(pauStack_88c);
          }
        }
code_r0x80ff5e1f:
        if (cStack_95d < '\0') {
          unnamed_function_14769(auStack_968._0_4_);
        }
      }
      dVar68 = *(double *)(piVar47 + 0x1c);
      *(double *)(piVar47 + 0x1c) = param2 + dVar68;
      if (0.2 <= param2 + dVar68) {
        piVar47[0x1c] = 0;
        piVar47[0x1d] = 0;
        iVar53 = *(int *)(iVar57 + 0x264);
        if (((iVar53 != 0) && (*(char *)(iVar57 + 4) == '\0')) &&
           (dVar68 = *(double *)(iVar46 + 0x38), 1.0 < ABS(dVar68 - *(double *)(piVar47 + 0x1e)))) {
          *(double *)(piVar47 + 0x1e) = dVar68;
          _auStack_8c0 = 0x800000000;
          auStack_8c0 = (undefined1  [4])0x138844;
          puStack_928 = (uint *)0x0;
          ppuStack_924 = (uint **)0x0;
          uStack_920 = 0;
          uStack_91f = 0;
          uStack_91e = 0;
          cStack_91d = '\0';
          piStack_91c = (int *)0x0;
          uStack_958 = 0;
          uStack_957 = 0;
          uStack_956 = 0;
          uStack_954 = (int *)0x0;
          auStack_968[0] = 2;
          pppppppuStack_950 = (undefined4 *******)0x0;
          piStack_94c = (int *)0x0;
          uStack_948 = 0;
          uStack_947 = 0;
          cStack_945 = '\0';
          piStack_944 = (int *)0x0;
          uStack_938 = dVar68;
          auStack_940[0] = 2;
          uStack_918._0_4_ = CONCAT31(uStack_918._1_3_,2);
          uStack_930 = 0;
          piStack_92c = (int *)0x0;
          stack0xfffff6a0 = -*(double *)(iVar46 + 0x30);
          uStack_908._0_4_ = 0;
          uStack_908._4_4_ = (int *)0x0;
          uStack_900._0_4_ = (uint *)0x0;
          uStack_900._4_4_ = (uint **)0x0;
          uStack_8f8._0_2_ = 0;
          uStack_8f8._2_2_ = 0;
          puStack_8f4 = (uint *)0x0;
          puStack_910 = (uint *)*(undefined8 *)(iVar46 + 0x40);
          ppuStack_90c = (uint **)((ulonglong)*(undefined8 *)(iVar46 + 0x40) >> 0x20);
          cStack_8e9 = '\0';
          auStack_8f0[0] = SUB41(auStack_968,0);
          auStack_8f0._1_2_ = (undefined2)((uint)auStack_968 >> 8);
          auStack_8f0[3] = (undefined1)((uint)auStack_968 >> 0x18);
          stack0xfffff713 = CONCAT31(3,auStack_8f0[3]);
          uStack_96f = CONCAT43(stack0xfffff713,(int3)auStack_968) >> 8;
          uStack_970 = auStack_8f0[0];
          unnamed_function_5755(&cStack_8e8,&uStack_970);
          cStack_978 = auStack_8c0[0];
          uStack_977 = auStack_8c0._1_7_;
          ppuStack_980 = (uint **)CONCAT71(uStack_8c7,cStack_8c8);
          pauStack_97c = (undefined1 (*) [16])((uint7)uStack_8c7 >> 0x18);
          unnamed_function_5359(&uStack_8b8,iVar53,&cStack_978,&uStack_9a0);
          piVar61 = (int *)CONCAT22(uStack_892,CONCAT11(uStack_893,uStack_894));
          if ((piVar61 != (int *)0x0) &&
             (iVar57 = piVar61[1], piVar61[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44(uVar119,piVar61);
            (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            iVar57 = piVar61[2];
            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          piVar61 = (int *)CONCAT13(cStack_899,CONCAT21(uStack_89b,uStack_89c));
          if ((piVar61 != (int *)0x0) &&
             (iVar57 = piVar61[1], piVar61[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44(uVar119,piVar61);
            (**(code **)((ulonglong)*(uint *)(*piVar61 + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            iVar57 = piVar61[2];
            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          if ((uStack_8a8._4_4_ != (uint **)0x0) &&
             (puVar108 = uStack_8a8._4_4_[1], uStack_8a8._4_4_[1] = (uint *)((int)puVar108 + -1),
             puVar108 == (uint *)0x0)) {
            uVar112 = CONCAT44(uVar119,uStack_8a8._4_4_);
            (**(code **)((ulonglong)(*uStack_8a8._4_4_)[2] * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            puVar108 = uStack_8a8._4_4_[2];
            if ((puVar108 == (uint *)0x0) ||
               (uStack_8a8._4_4_[2] = (uint *)((int)puVar108 + -1), puVar108 == (uint *)0x0)) {
              uVar112 = CONCAT44(uVar119,uStack_8a8._4_4_);
              (**(code **)((ulonglong)(*uStack_8a8._4_4_)[4] * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          puVar108 = puStack_8f4;
          if ((puStack_8f4 != (uint *)0x0) &&
             (uVar60 = puStack_8f4[1], puStack_8f4[1] = uVar60 - 1, uVar60 == 0)) {
            uVar112 = CONCAT44(uVar119,puStack_8f4);
            (**(code **)((ulonglong)*(uint *)(*puStack_8f4 + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            uVar60 = puVar108[2];
            if ((uVar60 == 0) || (puVar108[2] = uVar60 - 1, uVar60 == 0)) {
              uVar112 = CONCAT44(uVar119,puVar108);
              (**(code **)((ulonglong)*(uint *)(*puVar108 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          ppuVar59 = uStack_900._4_4_;
          if ((uStack_900._4_4_ != (uint **)0x0) &&
             (puVar108 = uStack_900._4_4_[1], uStack_900._4_4_[1] = (uint *)((int)puVar108 + -1),
             puVar108 == (uint *)0x0)) {
            uVar112 = CONCAT44(uVar119,uStack_900._4_4_);
            (**(code **)((ulonglong)(*uStack_900._4_4_)[2] * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            puVar108 = ppuVar59[2];
            if ((puVar108 == (uint *)0x0) ||
               (ppuVar59[2] = (uint *)((int)puVar108 + -1), puVar108 == (uint *)0x0)) {
              uVar112 = CONCAT44(uVar119,ppuVar59);
              (**(code **)((ulonglong)(*ppuVar59)[4] * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          piVar61 = uStack_908._4_4_;
          if ((uStack_908._4_4_ != (int *)0x0) &&
             (iVar57 = uStack_908._4_4_[1], uStack_908._4_4_[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44(uVar119,uStack_908._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_908._4_4_ + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            iVar57 = piVar61[2];
            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          piVar61 = piStack_91c;
          if ((piStack_91c != (int *)0x0) &&
             (iVar57 = piStack_91c[1], piStack_91c[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44(uVar119,piStack_91c);
            (**(code **)((ulonglong)*(uint *)(*piStack_91c + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            iVar57 = piVar61[2];
            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          ppuVar59 = ppuStack_924;
          if ((ppuStack_924 != (uint **)0x0) &&
             (puVar108 = ppuStack_924[1], ppuStack_924[1] = (uint *)((int)puVar108 - 1),
             puVar108 == (uint *)0x0)) {
            uVar112 = CONCAT44(uVar119,ppuStack_924);
            (**(code **)((ulonglong)(*ppuStack_924)[2] * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            puVar108 = ppuVar59[2];
            if ((puVar108 == (uint *)0x0) ||
               (ppuVar59[2] = (uint *)((int)puVar108 - 1), puVar108 == (uint *)0x0)) {
              uVar112 = CONCAT44(uVar119,ppuVar59);
              (**(code **)((ulonglong)(*ppuVar59)[4] * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          piVar61 = piStack_92c;
          if ((piStack_92c != (int *)0x0) &&
             (iVar57 = piStack_92c[1], piStack_92c[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44(uVar119,piStack_92c);
            (**(code **)((ulonglong)*(uint *)(*piStack_92c + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            iVar57 = piVar61[2];
            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          piVar61 = piStack_944;
          if ((piStack_944 != (int *)0x0) &&
             (iVar57 = piStack_944[1], piStack_944[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44(uVar119,piStack_944);
            (**(code **)((ulonglong)*(uint *)(*piStack_944 + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            iVar57 = piVar61[2];
            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          piVar61 = piStack_94c;
          if ((piStack_94c != (int *)0x0) &&
             (iVar57 = piStack_94c[1], piStack_94c[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44(uVar119,piStack_94c);
            (**(code **)((ulonglong)*(uint *)(*piStack_94c + 8) * 4))(uVar112);
            uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            iVar57 = piVar61[2];
            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
            }
          }
          piVar61 = uStack_954;
          if ((uStack_954 != (int *)0x0) &&
             (iVar57 = uStack_954[1], uStack_954[1] = iVar57 + -1, iVar57 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_954 + 8) * 4))(CONCAT44(uVar119,uStack_954));
            iVar57 = piVar61[2];
            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(piVar61);
            }
          }
        }
      }
      dVar68 = *(double *)(piVar47 + 0x1a);
      *(double *)(piVar47 + 0x1a) = param2 + dVar68;
      if (param2 + dVar68 <= 10.0) goto code_r0x80ff63f8;
      uStack_9b0 = 0x4024000000000000;
      unnamed_function_7048(2,0x14537d,&uStack_9b0);
    }
    unnamed_function_13020(piVar47);
code_r0x80ff63f8:
    if (*(int *)(param1 + 0x114) != 0) {
      unnamed_function_13448(param1);
      uVar112 = *(undefined8 *)(*(int *)(param1 + 0x138) + 0x40);
      dVar68 = -*(double *)(*(int *)(param1 + 0x138) + 0x30);
      dStack_658 = dVar68;
      uStack_650 = uVar112;
      dStack_40 = dVar68;
      uStack_38 = uVar112;
      unnamed_function_3685(*(undefined4 *)(param1 + 0x114),&dStack_658);
      dVar113 = *(double *)(param1 + 0x120);
      *(double *)(param1 + 0x120) = param2 + dVar113;
      if (0.25 <= param2 + dVar113) {
        param1[0x120] = '\0';
        param1[0x121] = '\0';
        param1[0x122] = '\0';
        param1[0x123] = '\0';
        param1[0x124] = '\0';
        param1[0x125] = '\0';
        param1[0x126] = '\0';
        param1[0x127] = '\0';
        dStack_668 = dVar68;
        uStack_660 = uVar112;
        dStack_50 = dVar68;
        uStack_48 = uVar112;
        unnamed_function_3718(*(undefined4 *)(param1 + 0x114),&dStack_668);
      }
    }
    if (*(int *)(param1 + 0x188) != 0) {
      unnamed_function_13895(*(int *)(param1 + 0x188),param2);
    }
    return;
  }
  piVar47 = *(int **)(param1 + 0x204);
  if ((piVar47 != (int *)0x0) && (*(char *)((int)piVar47 + 0x23) == '\x01')) {
    unnamed_function_1574(&uStack_4e8);
    uVar60 = uRam001dd730 >> 6 & 1;
    iVar57 = piVar47[1];
    if (iVar57 == 0) goto code_r0x80ff69fe;
    if (*(char *)(*piVar47 + 2) == '\x01') {
      unnamed_function_13672(piVar47);
      goto code_r0x80ff69fe;
    }
    auVar126[8] = bStack_4e0;
    auVar126._0_8_ = uStack_4e8;
    auVar126[9] = bStack_4df;
    auVar126[10] = uStack_4de;
    auVar126[0xb] = cStack_4dd;
    auVar126._12_4_ = uStack_4dc;
    dVar68 = uStack_4e8 * -25.0 * param2 + SUB168(*(undefined1 (*) [16])(piVar47 + 2),0);
    dVar113 = auVar126._8_8_ * 25.0 * param2 + SUB168(*(undefined1 (*) [16])(piVar47 + 2),8);
    *(double *)(piVar47 + 4) = dVar113;
    if (0.0 <= dVar68) {
      dVar68 = 0.0;
    }
    if (dVar68 <= -*(double *)(iVar57 + 0x58)) {
      dVar68 = -*(double *)(iVar57 + 0x58);
    }
    *(double *)(piVar47 + 2) = dVar68;
    dVar68 = *(double *)(iVar57 + 0x60);
    if (dVar68 < ABS(dVar113)) {
      dVar110 = -dVar68;
      if (0.0 <= dVar113) {
        dVar110 = dVar68;
      }
      *(double *)(piVar47 + 4) = dVar110;
    }
    if ((uVar60 == 0) || ((*(byte *)(piVar47 + 8) & 1) != 0)) {
      if ((*(byte *)(piVar47 + 8) & 1) != 0) goto code_r0x80ff66a5;
    }
    else if (*(char *)((int)piVar47 + 0x22) == '\0') {
      pauStack_88c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_88c[1][3] = 0;
      auVar7[0xf] = (undefined1)uRam001378f0;
      auVar7._0_15_ = auRam001378e1;
      *pauStack_88c = auVar7;
      *(undefined4 *)(*pauStack_88c + 0xf) = uRam001378f0;
      cStack_888 = '\x13';
      uStack_887 = 0;
      uStack_886 = 0;
      uStack_885 = 0x2000;
      cStack_881 = -0x80;
      unnamed_function_13671(&pauStack_88c);
      if (cStack_881 < '\0') {
        unnamed_function_14769(pauStack_88c);
      }
      pauStack_88c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_88c[1][3] = 0;
      auVar8[0xf] = (undefined1)uRam00142469;
      auVar8._0_15_ = auRam0014245a;
      *pauStack_88c = auVar8;
      *(undefined4 *)(*pauStack_88c + 0xf) = uRam00142469;
      cStack_888 = '\x13';
      uStack_887 = 0;
      uStack_886 = 0;
      uStack_885 = 0x2000;
      cStack_881 = -0x80;
      unnamed_function_13671(&pauStack_88c);
      if (cStack_881 < '\0') {
        unnamed_function_14769(pauStack_88c);
      }
      *(undefined2 *)(piVar47 + 8) = 0x101;
code_r0x80ff66a5:
      dVar68 = *(double *)(iVar57 + 0x50);
      dVar113 = *(double *)(iVar57 + 0x48);
      if (*(char *)((int)piVar47 + 0x21) == '\x01') {
        dVar113 = (dVar68 - dVar113) * param2 + *(double *)(piVar47 + 6);
        *(double *)(piVar47 + 6) = dVar113;
        if (dVar68 < dVar113) {
          *(undefined1 *)((int)piVar47 + 0x21) = 0;
          *(double *)(piVar47 + 6) = dVar68;
          pauStack_88c = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_88c[1][3] = 0;
          auVar9[0xf] = (undefined1)uRam00142469;
          auVar9._0_15_ = auRam0014245a;
          *pauStack_88c = auVar9;
          *(undefined4 *)(*pauStack_88c + 0xf) = uRam00142469;
          cStack_888 = '\x13';
          uStack_887 = 0;
          uStack_886 = 0;
          uStack_885 = 0x2000;
          cStack_881 = -0x80;
          unnamed_function_13671(&pauStack_88c);
          if (cStack_881 < '\0') {
            unnamed_function_14769(pauStack_88c);
          }
        }
      }
      else {
        dVar68 = *(double *)(piVar47 + 6) - (dVar68 - dVar113) * param2;
        *(double *)(piVar47 + 6) = dVar68;
        if (dVar68 < dVar113) {
          *(undefined1 *)((int)piVar47 + 0x21) = 1;
          *(double *)(piVar47 + 6) = dVar113;
          pauStack_88c = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_88c[1][3] = 0;
          auVar10[0xf] = (undefined1)uRam00142469;
          auVar10._0_15_ = auRam0014245a;
          *pauStack_88c = auVar10;
          *(undefined4 *)(*pauStack_88c + 0xf) = uRam00142469;
          cStack_888 = '\x13';
          uStack_887 = 0;
          uStack_886 = 0;
          uStack_885 = 0x2000;
          cStack_881 = -0x80;
          unnamed_function_13671(&pauStack_88c);
          if (cStack_881 < '\0') {
            unnamed_function_14769(pauStack_88c);
          }
        }
      }
    }
    dVar68 = 0.0;
    iVar57 = piVar47[1];
    if (iVar57 != 0) {
      dVar68 = *(double *)(iVar57 + 0x50) - *(double *)(iVar57 + 0x48);
      if (0.0 < dVar68) {
        dVar68 = (*(double *)(piVar47 + 6) - *(double *)(iVar57 + 0x48)) / dVar68;
      }
      else {
        dVar68 = 0.0;
      }
    }
    unnamed_function_13670(0x13838f,dVar68);
    if ((uVar60 == 0) &&
       (uStack_8b0 = (double)CONCAT44(uStack_8b0._4_4_,(undefined4)uStack_8b0),
       uStack_8a8 = (double)CONCAT44(uStack_8a8._4_4_,(undefined1 (*) [16])uStack_8a8),
       (*(byte *)(piVar47 + 8) & 1) != 0)) {
      dVar68 = *(double *)(piVar47 + 2);
      dVar113 = *(double *)(piVar47 + 4);
      iVar46 = *piVar47;
      iVar53 = piVar47[1];
      dVar110 = *(double *)(iVar53 + 0x38);
      dVar111 = *(double *)(iVar53 + 0x30);
      auVar90._0_8_ = *(double *)(iVar53 + 0x68);
      iVar57 = unnamed_function_1567();
      auVar88._0_8_ = *(double *)(piVar47 + 6);
      dVar64 = *(double *)(iVar53 + 0x40);
      dVar65 = *(double *)(iVar57 + 0x48);
      uStack_8a8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x20);
      ((undefined1 (*) [16])uStack_8a8)[1][2] = 0;
      *(undefined1 (*) [16])uStack_8a8 = auRam001378f5;
      *(undefined2 *)((undefined1 (*) [16])uStack_8a8)[1] = uRam00137905;
      uStack_8a8._4_4_ = (uint **)0x12;
      uStack_8a0 = (uint **)0x80000020;
      unnamed_function_13671(&uStack_8a8);
      if ((int)uStack_8a0 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_8a8);
      }
      unnamed_function_13672(piVar47);
      uStack_8a8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x10);
      *(undefined1 *)((int)(undefined1 (*) [16])uStack_8a8 + 0xf) = 0;
      *(ulonglong *)(undefined1 (*) [16])uStack_8a8 = CONCAT17(uRam0013fbaf,uRam0013fba8);
      *(ulonglong *)((int)(undefined1 (*) [16])uStack_8a8 + 7) = CONCAT71(uRam0013fbb0,uRam0013fbaf)
      ;
      uStack_8a8._4_4_ = (uint **)0xf;
      uStack_8a0 = (uint **)0x80000010;
      unnamed_function_13671(&uStack_8a8);
      if ((int)uStack_8a0 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_8a8);
      }
      dVar66 = unnamed_function_14710(dVar68 * 0.017453292519943295);
      dVar110 = (dVar110 + dVar65) - dVar66 * 10.0;
      uStack_8a0 = SUB84(dVar110,0);
      uStack_89c = (undefined1)((ulonglong)dVar110 >> 0x20);
      uStack_89b = (undefined2)((ulonglong)dVar110 >> 0x28);
      cStack_899 = (char)((ulonglong)dVar110 >> 0x38);
      dVar68 = unnamed_function_14698(dVar68 * 0.017453292519943295);
      auVar90._0_8_ = auVar90._0_8_ + dVar113 + 180.0;
      dVar110 = auVar90._0_8_ * 0.017453292519943295;
      dVar113 = unnamed_function_14698(dVar110);
      dVar64 = dVar68 * dVar113 * 10.0 + dVar64;
      cStack_898 = SUB81(dVar64,0);
      uStack_897 = (undefined1)((ulonglong)dVar64 >> 8);
      uStack_896 = (undefined1)((ulonglong)dVar64 >> 0x10);
      cStack_895 = (char)((ulonglong)dVar64 >> 0x18);
      uStack_894 = (undefined1)((ulonglong)dVar64 >> 0x20);
      uStack_893 = (undefined1)((ulonglong)dVar64 >> 0x28);
      uStack_892 = (undefined2)((ulonglong)dVar64 >> 0x30);
      dVar110 = unnamed_function_14710(dVar110);
      uStack_8a8 = dVar68 * dVar110 * 10.0 + dVar111;
      uStack_8b0 = dVar68 * dVar113 * auVar88._0_8_;
      uStack_8b8 = auVar88._0_8_ * -dVar66;
      _auStack_8c0 = (ulonglong)(dVar68 * dVar110 * auVar88._0_8_);
      unnamed_function_13737(iVar46,&uStack_8a8,auStack_8c0,auVar90._0_8_);
    }
    *(char *)((int)piVar47 + 0x22) = (char)uVar60;
code_r0x80ff69fe:
    if (*(int *)(param1 + 0x114) != 0) {
      uStack_670 = *(undefined8 *)(*(int *)(param1 + 0x138) + 0x40);
      dStack_678 = -*(double *)(*(int *)(param1 + 0x138) + 0x30);
      dStack_60 = dStack_678;
      uStack_58 = uStack_670;
      unnamed_function_3685(*(int *)(param1 + 0x114),&dStack_678);
    }
    if (*(int *)(param1 + 0x188) == 0) {
      return;
    }
    unnamed_function_13895(*(int *)(param1 + 0x188),param2);
    return;
  }
  if (param1[0x418] == '\x01') {
    bVar2 = false;
    iVar46 = *(int *)(param1 + 0x138);
    iVar57 = unnamed_function_1567();
    dVar113 = *(double *)(iVar57 + 0xa8);
    dVar68 = dVar113;
    if ((*(int *)(param1 + 0x214) != 0) &&
       (dVar68 = dVar113 * 0.5, *(int *)(*(int *)(param1 + 0x214) + 4) != 4)) {
      dVar68 = dVar113;
    }
    if (((*param1 != '\0') || (param1[2] != '\0')) || (param1[1] != '\0')) goto code_r0x80ff6ddd;
    dVar110 = *(double *)(param1 + 0x50) + 3.141592653589793;
    dVar113 = dVar110 - *(double *)(param1 + 0xa0);
    uVar39 = 0;
    ppuStack_924 = (uint **)0x0;
    uVar60 = (uint)((ulonglong)dVar113 >> 0x34) & 0x7ff;
    if (uVar60 == 0x7ff) {
      dVar113 = (dVar113 * 6.283185307179586) / (dVar113 * 6.283185307179586);
    }
    else if (dVar113 != 0.0) {
      if (uVar60 == 0) {
        uVar60 = 0;
        for (lVar63 = (longlong)dVar113 << 0xc; -1 < lVar63; lVar63 = lVar63 << 1) {
          uVar60 = uVar60 - 1;
        }
        uVar67 = (longlong)dVar113 << ((ulonglong)(1 - uVar60) & 0x3f);
      }
      else {
        uVar67 = (ulonglong)dVar113 & 0xfffffffffffff | 0x10000000000000;
      }
      if ((int)uVar60 < 0x401) {
        if (uVar60 != 0x400) goto code_r0x80ff6d69;
code_r0x80ff6cb3:
        if ((int)uVar60 < 1) goto code_r0x80ff6cd0;
        dVar111 = (double)(uVar67 + 0xfff0000000000000 | (ulonglong)uVar60 << 0x34);
      }
      else {
        if (0x401 < (int)uVar60) {
          if (uVar60 != 0x402) {
            uVar106 = uVar60 - 0x401;
            uVar60 = uVar106 & 0xfffffffe;
            do {
              uVar28 = (uint)(-1 < (longlong)(uVar67 + 0xffe6de04abbbd2e8));
              uVar34 = uVar67 + 0xffe6de04abbbd2e8;
              if (uVar28 == 0) {
                uVar34 = uVar67;
              }
              lVar109 = uVar34 * 2 + -0x1921fb54442d18;
              lVar63 = lVar109;
              if (lVar109 < 0) {
                lVar63 = uVar34 * 2;
              }
              uVar67 = lVar63 << 1;
              uVar107 = 2;
              if (lVar109 < 0) {
                uVar107 = 0;
              }
              uVar39 = (uVar39 | uVar28) << 2 | uVar107;
              uVar60 = uVar60 - 2;
            } while (uVar60 != 0);
            uVar60 = 0x401;
            if ((uVar106 & 1) == 0) goto code_r0x80ff6c49;
          }
          uVar60 = (uint)(-1 < (longlong)(uVar67 + 0xffe6de04abbbd2e8));
          uVar34 = uVar67 + 0xffe6de04abbbd2e8;
          if (uVar60 == 0) {
            uVar34 = uVar67;
          }
          uVar67 = uVar34 << 1;
          uVar39 = (uVar60 | uVar39) << 1;
          uVar60 = 0x401;
        }
code_r0x80ff6c49:
        uVar106 = (uint)(-1 < (longlong)(uVar67 + 0xffe6de04abbbd2e8));
        uVar39 = uVar39 | uVar106;
        uVar34 = uVar67 + 0xffe6de04abbbd2e8;
        if (uVar106 == 0) {
          uVar34 = uVar67;
        }
        uVar67 = uVar34;
        if (uVar67 != 0) {
          uVar34 = uVar67;
          if (uVar67 < 0x10000000000000) {
            do {
              uVar60 = uVar60 - 1;
              uVar67 = uVar34 << 1;
              bVar44 = uVar34 < 0x8000000000000;
              uVar34 = uVar67;
            } while (bVar44);
          }
          goto code_r0x80ff6cb3;
        }
        uVar60 = 0xffffffc4;
        uVar67 = 0;
code_r0x80ff6cd0:
        dVar111 = (double)(uVar67 >> ((ulonglong)(1 - uVar60) & 0x3f));
      }
      if ((uVar60 == 0x401) ||
         ((uVar60 == 0x400 &&
          ((6.283185307179586 < dVar111 + dVar111 ||
           ((dVar111 + dVar111 == 6.283185307179586 && ((uVar39 & 1) != 0)))))))) {
        uVar39 = uVar39 + 1;
        dVar111 = dVar111 + -6.283185307179586;
      }
      ppuStack_924 = (uint **)-(int)(uVar39 & 0x7fffffff);
      if (-1 < (longlong)((ulonglong)dVar113 ^ 0x401921fb54442d18)) {
        ppuStack_924 = (uint **)(uVar39 & 0x7fffffff);
      }
      bVar44 = -1 < (longlong)dVar113;
      dVar113 = -dVar111;
      if (bVar44) {
        dVar113 = dVar111;
      }
    }
code_r0x80ff6d69:
    if (1e-09 < ABS(dVar113)) {
      *(double *)(param1 + 0xa0) = dVar110;
      unnamed_function_4133(*(int *)(param1 + 0x138) + 0x48,0.0,dVar110,0.0,0);
      dVar113 = unnamed_function_1577(*(double *)(param1 + 0x408),*(double *)(param1 + 0x410));
      dVar111 = *(double *)(param1 + 0xa0);
      dVar110 = unnamed_function_14698(dVar111);
      *(double *)(param1 + 0x410) = dVar113 * dVar110;
      dVar110 = unnamed_function_14710(dVar111);
      *(double *)(param1 + 0x408) = dVar110 * -dVar113;
    }
code_r0x80ff6ddd:
    dVar110 = *(double *)(param1 + 0x68) - dVar68 * param2;
    dVar113 = -dVar68;
    if (-dVar68 <= dVar110) {
      dVar113 = dVar110;
    }
    *(double *)(param1 + 0x68) = dVar113;
    uVar60 = 1;
    if ((param1[0x428] == '\x01') && (dVar113 <= 0.0)) {
      param1[0x428] = '\0';
      uVar119 = *(undefined4 *)(param1 + 0x140);
      uStack_896 = 0;
      cStack_895 = '\n';
      uStack_8a0 = (uint **)uRam0012e9af;
      uStack_89c = (undefined1)((ulonglong)uRam0012e9af >> 0x20);
      uStack_89b = (undefined2)((ulonglong)uRam0012e9af >> 0x28);
      cStack_899 = (char)((ulonglong)uRam0012e9af >> 0x38);
      cStack_898 = (char)uRam0012e9b7;
      uStack_897 = (undefined1)((ushort)uRam0012e9b7 >> 8);
      unnamed_function_13499(&cStack_8e8,param1,&uStack_8a0);
      unnamed_function_732(uVar119,&cStack_8e8,0);
      if ((int)(uint **)uStack_8e0 < 0) {
        unnamed_function_14769(CONCAT13(cStack_8e5,CONCAT21(uStack_8e7,cStack_8e8)));
      }
      if (cStack_895 < '\0') {
        unnamed_function_14769(uStack_8a0);
      }
    }
    dVar68 = unnamed_function_1577(*(double *)(param1 + 0x408),*(double *)(param1 + 0x410));
    if (*(int *)(param1 + 0x114) != 0) {
      uVar39 = (uint)CEIL(param2 * dVar68 * 4.0);
      uVar60 = 1;
      if (1 < (int)uVar39) {
        uVar60 = uVar39;
      }
    }
    uVar67 = (ulonglong)uVar60;
    do {
      dVar68 = *(double *)(iVar46 + 0x30) - (param2 * *(double *)(param1 + 0x408)) / (double)uVar67;
      *(double *)(iVar46 + 0x30) = dVar68;
      dVar113 = *(double *)(iVar46 + 0x40) + (param2 * *(double *)(param1 + 0x410)) / (double)uVar67
      ;
      *(double *)(iVar46 + 0x40) = dVar113;
      if (*(int *)(param1 + 0x114) != 0) {
        unnamed_function_3703
                  (&cStack_8e8,*(int *)(param1 + 0x114),-dVar68,dVar113,*(double *)(iVar46 + 0x38),1
                   ,param1 + 0x350);
        if (cStack_8d8 == '\x01') {
          *(ulonglong *)(iVar46 + 0x40) = CONCAT44(uStack_8e0._4_4_,(uint **)uStack_8e0);
          *(double *)(iVar46 + 0x30) =
               -(double)CONCAT44(puStack_8e4,CONCAT13(cStack_8e5,CONCAT21(uStack_8e7,cStack_8e8)));
          bVar2 = true;
        }
      }
      uVar60 = uVar60 - 1;
    } while (uVar60 != 0);
    *(double *)(iVar46 + 0x38) = *(double *)(param1 + 0x68) * param2 + *(double *)(iVar46 + 0x38);
    if (*(int *)(param1 + 0x114) == 0) {
      dVar68 = 0.0;
      bVar44 = false;
    }
    else {
      dVar68 = *(double *)(iVar46 + 0x40);
      cStack_888 = SUB81(dVar68,0);
      uStack_887 = (undefined1)((ulonglong)dVar68 >> 8);
      uStack_886 = (undefined1)((ulonglong)dVar68 >> 0x10);
      uStack_885 = (uint)((ulonglong)dVar68 >> 0x18);
      cStack_881 = (char)((ulonglong)dVar68 >> 0x38);
      uStack_900._0_4_ = SUB84(dVar68,0);
      puVar108 = (uint *)uStack_900;
      uStack_900._4_4_ = (uint **)((ulonglong)dVar68 >> 0x20);
      ppuVar59 = uStack_900._4_4_;
      auVar90._0_8_ = -*(double *)(iVar46 + 0x30);
      uStack_890 = SUB81(auVar90._0_8_,0);
      uStack_88f = (undefined2)((ulonglong)auVar90._0_8_ >> 8);
      cStack_88d = (char)((ulonglong)auVar90._0_8_ >> 0x18);
      pauStack_88c = (undefined1 (*) [16])((ulonglong)auVar90._0_8_ >> 0x20);
      uStack_908 = auVar90._0_8_;
      unnamed_function_3685(*(int *)(param1 + 0x114),&uStack_908);
      unnamed_function_3697(&uStack_8a0,*(undefined4 *)(param1 + 0x114),auVar90._0_8_,dVar68);
      cVar25 = cStack_898;
      dVar110 = (double)CONCAT17(cStack_899,CONCAT25(uStack_89b,CONCAT14(uStack_89c,uStack_8a0)));
      bVar44 = false;
      unnamed_function_3711
                (&cStack_8e8,*(undefined4 *)(param1 + 0x114),auVar90._0_8_,dVar68,
                 *(double *)(iVar46 + 0x38),param2 * ABS(*(double *)(param1 + 0x68)) * 1.2 + 0.25,0,
                 -1.0);
      cVar1 = cStack_8c8;
      dVar65 = *(double *)(param1 + 0x120);
      *(double *)(param1 + 0x120) = param2 + dVar65;
      dVar113 = (double)CONCAT44(puStack_8e4,CONCAT13(cStack_8e5,CONCAT21(uStack_8e7,cStack_8e8)));
      dVar111 = dVar110;
      if (cVar25 == '\0') {
        dVar111 = 0.0;
      }
      dVar68 = dVar113;
      if (dVar113 <= dVar111) {
        dVar68 = dVar110;
      }
      if (cVar25 == '\0') {
        dVar68 = dVar113;
      }
      if (0.25 <= param2 + dVar65) {
        param1[0x120] = '\0';
        param1[0x121] = '\0';
        param1[0x122] = '\0';
        param1[0x123] = '\0';
        param1[0x124] = '\0';
        param1[0x125] = '\0';
        param1[0x126] = '\0';
        param1[0x127] = '\0';
        puStack_910 = puVar108;
        ppuStack_90c = ppuVar59;
        uStack_8a8._0_4_ = (undefined1 (*) [16])puVar108;
        uStack_8a8._4_4_ = ppuVar59;
        uStack_8b0 = auVar90._0_8_;
        uStack_918 = auVar90._0_8_;
        unnamed_function_3718(*(undefined4 *)(param1 + 0x114),&uStack_918);
      }
      if (cVar1 == '\0') {
        dVar68 = dVar111;
      }
      if ((cVar25 != '\0' || cVar1 != '\0') && (bVar44 = false, *(double *)(param1 + 0x68) < 0.0)) {
        bVar44 = *(double *)(iVar46 + 0x38) <= dVar68;
      }
    }
    if (bVar2 || bVar44) {
      if (bVar44) {
        *(double *)(iVar46 + 0x38) = dVar68;
        if (param1[0x418] == '\x01') {
          param1[0x418] = '\0';
        }
        param1[0x10] = '\0';
        param1[0x68] = '\0';
        param1[0x69] = '\0';
        param1[0x6a] = '\0';
        param1[0x6b] = '\0';
        param1[0x6c] = '\0';
        param1[0x6d] = '\0';
        param1[0x6e] = '\0';
        param1[0x6f] = '\0';
        unnamed_function_13733(param1,1);
        cStack_8c8 = '\0';
        uStack_8d0._0_4_ = 0;
        uStack_8d0._4_4_ = 0;
        cStack_8d8 = '\x01';
        uStack_8d7 = 0;
        _auStack_8c0 = ZEXT816(0);
        uStack_8e0._0_4_ = (uint **)0x0;
        uStack_8e0._4_4_ = (uint *)0x3fc80000;
        cStack_8e8 = '\x01';
        uVar119 = *(undefined4 *)(param1 + 0x140);
        cStack_8e9 = '\a';
        puStack_8f4 = puRam001461e5;
        auStack_8f0[0] = (undefined1)uRam001461e9;
        auStack_8f0._1_2_ = (undefined2)((uint3)uRam001461e9 >> 8);
        stack0xfffff713 = stack0xfffff713 & 0xffffff00;
        unnamed_function_13499(&uStack_8a0,param1,&puStack_8f4);
        unnamed_function_732(uVar119,&uStack_8a0,&cStack_8e8);
        if (cStack_895 < '\0') {
          unnamed_function_14769(uStack_8a0);
        }
        if (cStack_8e9 < '\0') {
          unnamed_function_14769(puStack_8f4);
        }
        param1[0x11] = '\x01';
      }
      else {
        if (param1[0x418] == '\x01') {
          param1[0x418] = '\0';
        }
        param1[0x10] = '\x01';
        param1[0x68] = '\0';
        param1[0x69] = '\0';
        param1[0x6a] = '\0';
        param1[0x6b] = '\0';
        param1[0x6c] = '\0';
        param1[0x6d] = '\0';
        param1[0x6e] = '\0';
        param1[0x6f] = '\0';
        unnamed_function_13733(param1,1);
        uVar119 = *(undefined4 *)(param1 + 0x140);
        uStack_89c = 0;
        uStack_8a0 = (uint **)0x706d756a;
        cStack_895 = '\x04';
        unnamed_function_13499(&cStack_8e8,param1,&uStack_8a0);
        unnamed_function_732(uVar119,&cStack_8e8,0);
        if ((int)(uint **)uStack_8e0 < 0) {
          unnamed_function_14769(CONCAT13(cStack_8e5,CONCAT21(uStack_8e7,cStack_8e8)));
        }
        if (cStack_895 < '\0') {
          unnamed_function_14769(uStack_8a0);
        }
      }
    }
    else {
      unnamed_function_13733(param1,0);
    }
    if (*(int *)(param1 + 0x188) == 0) {
      return;
    }
    unnamed_function_13895(*(int *)(param1 + 0x188),param2);
    return;
  }
  if (param1[0x480] == '\x01') {
    bVar2 = false;
    if (param1[2] == '\x01') {
      unnamed_function_13734(param1,1,1);
    }
    else {
      dVar68 = *(double *)(param1 + 0x470) * param2 + *(double *)(param1 + 0x460);
      *(double *)(param1 + 0x460) = dVar68;
      dVar113 = *(double *)(param1 + 0x468);
      if (dVar113 <= dVar68) {
        *(double *)(param1 + 0x460) = dVar113;
      }
      uVar42 = *(undefined4 *)(param1 + 0x140);
      uStack_8a8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x10);
      *(undefined1 *)((int)(undefined1 (*) [16])uStack_8a8 + 0xc) = 0;
      *(undefined8 *)(undefined1 (*) [16])uStack_8a8 = uRam0014631b;
      *(undefined4 *)((int)(undefined1 (*) [16])uStack_8a8 + 8) = uRam00146323;
      uStack_8a8._4_4_ = (uint **)0xc;
      uStack_8a0 = (uint **)0x80000010;
      unnamed_function_748(&cStack_888,uVar42,&uStack_8a8);
      if ((int)uStack_8a0 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_8a8);
      }
      uVar42 = *(undefined4 *)(param1 + 0x140);
      uStack_8a8._0_4_ = (undefined1 (*) [16])export::_Znwm(0x10);
      *(undefined1 *)((int)(undefined1 (*) [16])uStack_8a8 + 0xc) = 0;
      *(undefined8 *)(undefined1 (*) [16])uStack_8a8 = uRam00166f6f;
      *(uint *)((int)(undefined1 (*) [16])uStack_8a8 + 8) = uRam00166f77;
      uStack_8a8._4_4_ = (uint **)0xc;
      uStack_8a0 = (uint **)&_type_ram_80000008.type_0.return_count;
      unnamed_function_748(&uStack_890,uVar42,&uStack_8a8);
      if ((int)uStack_8a0 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_8a8);
      }
      iVar57 = CONCAT13((char)uStack_885,CONCAT12(uStack_886,CONCAT11(uStack_887,cStack_888)));
      if ((iVar57 != 0) && (CONCAT13(cStack_88d,CONCAT21(uStack_88f,uStack_890)) != 0)) {
        unnamed_function_6803(iVar57,1,0);
        unnamed_function_6803(CONCAT13(cStack_88d,CONCAT21(uStack_88f,uStack_890)),1,0);
        unnamed_function_6813
                  (&uStack_8a8,
                   CONCAT13((char)uStack_885,CONCAT12(uStack_886,CONCAT11(uStack_887,cStack_888))));
        dVar110 = (double)CONCAT17(cStack_899,CONCAT25(uStack_89b,CONCAT14(uStack_89c,uStack_8a0)));
        unnamed_function_6813(auStack_8c0,CONCAT13(cStack_88d,CONCAT21(uStack_88f,uStack_890)));
        dVar110 = dVar110 - uStack_8b8;
        if ((0.5 < dVar110) && (dVar110 < 4.0)) {
          *(double *)(param1 + 0x478) = dVar110;
        }
      }
      auVar126 = _auStack_8c0;
      iVar57 = *(int *)(param1 + 0x138);
      dVar110 = *(double *)(param1 + 0x460);
      *(double *)(iVar57 + 0x40) =
           *(double *)(param1 + 0x458) * dVar110 + *(double *)(param1 + 0x440);
      *(double *)(iVar57 + 0x38) =
           (dVar110 * *(double *)(param1 + 0x450) + *(double *)(param1 + 0x438)) -
           *(double *)(param1 + 0x478);
      *(double *)(iVar57 + 0x30) =
           -(dVar110 * *(double *)(param1 + 0x448) + *(double *)(param1 + 0x430));
      uStack_8b8._0_1_ = 0;
      _auStack_8c0 = 0x6e776f6465706f72;
      auVar72 = _auStack_8c0;
      uStack_8b8._4_4_ = auVar126._12_4_;
      _auStack_8c0 = auVar72._0_11_;
      uStack_8b8._3_1_ = 8;
      unnamed_function_13499(&uStack_8a8,param1,auStack_8c0);
      if (uStack_8b8._3_1_ < '\0') {
        unnamed_function_14769(auStack_8c0);
      }
      unnamed_function_742(auStack_8c0,*(undefined4 *)(param1 + 0x140));
      ppuVar59 = (uint **)(int)uStack_8b8._3_1_;
      param3 = auStack_8bc;
      if (-1 < (int)ppuVar59) {
        param3 = (undefined1  [4])ppuVar59;
      }
      ppuVar116 = (uint **)(int)uStack_8a0._3_1_;
      ppuVar103 = uStack_8a8._4_4_;
      if (-1 < (int)ppuVar116) {
        ppuVar103 = ppuVar116;
      }
      if (param3 == (undefined1  [4])ppuVar103) {
        param1_00 = auStack_8c0;
        if (-1 < (int)ppuVar59) {
          param1_00 = (undefined1  [4])auStack_8c0;
        }
        puVar108 = (uint *)(undefined1 (*) [16])uStack_8a8;
        if (-1 < (int)ppuVar116) {
          puVar108 = (uint *)&uStack_8a8;
        }
        iVar46 = unnamed_function_14743(param1_00,puVar108,param3);
        bVar2 = iVar46 == 0;
      }
      if ((int)ppuVar59 < 0) {
        unnamed_function_14769(auStack_8c0);
      }
      if (!bVar2) {
        unnamed_function_732(*(undefined4 *)(param1 + 0x140),&uStack_8a8,0);
      }
      if (*(int *)(param1 + 0x114) != 0) {
        unnamed_function_13448(param1);
        uVar112 = *(undefined8 *)(iVar57 + 0x40);
        cStack_8c8 = (char)uVar112;
        cVar1 = cStack_8c8;
        uStack_8c7 = (undefined7)((ulonglong)uVar112 >> 8);
        uStack_8e7 = (undefined2)((ulonglong)uVar112 >> 8);
        cStack_8e5 = (char)((ulonglong)uVar112 >> 0x18);
        puStack_8e4 = (uint *)((ulonglong)uVar112 >> 0x20);
        puVar108 = puStack_8e4;
        dVar110 = -*(double *)(iVar57 + 0x30);
        auStack_8f0[0] = SUB81(dVar110,0);
        auStack_8f0._1_2_ = (undefined2)((ulonglong)dVar110 >> 8);
        stack0xfffff713 = (uint)((ulonglong)dVar110 >> 0x18);
        cStack_8e9 = (char)((ulonglong)dVar110 >> 0x38);
        cStack_8e8 = cStack_8c8;
        uStack_8d0 = dVar110;
        unnamed_function_3685(*(undefined4 *)(param1 + 0x114),auStack_8f0);
        dVar111 = *(double *)(param1 + 0x120);
        *(double *)(param1 + 0x120) = param2 + dVar111;
        if (0.25 <= param2 + dVar111) {
          param1[0x120] = '\0';
          param1[0x121] = '\0';
          param1[0x122] = '\0';
          param1[0x123] = '\0';
          param1[0x124] = '\0';
          param1[0x125] = '\0';
          param1[0x126] = '\0';
          param1[0x127] = '\0';
          uStack_8d7 = (undefined1)((ulonglong)uVar112 >> 8);
          uStack_8d6 = (undefined2)((ulonglong)uVar112 >> 0x10);
          uStack_8f8._0_2_ = (undefined2)uVar112;
          uStack_8f8._2_2_ = uStack_8d6;
          puStack_8f4 = puVar108;
          cStack_8d8 = cVar1;
          puStack_8d4 = puVar108;
          uStack_8e0 = dVar110;
          uStack_900 = dVar110;
          unnamed_function_3718(*(undefined4 *)(param1 + 0x114),&uStack_900);
        }
      }
      if (dVar113 <= dVar68) {
        unnamed_function_13734(param1,1,0);
      }
      else if (uVar106 == 0) {
        unnamed_function_13735(param1,0,0);
      }
      else {
        unnamed_function_13734(param1,1,1);
      }
      if ((int)uStack_8a0 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_8a8);
      }
      pauVar55 = pauStack_88c;
      if ((pauStack_88c != (undefined1 (*) [16])0x0) &&
         (iVar57 = *(int *)(*pauStack_88c + 4), *(int *)(*pauStack_88c + 4) = iVar57 + -1,
         iVar57 == 0)) {
        uVar112 = CONCAT44(uVar119,pauStack_88c);
        (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_88c + 8) * 4))(uVar112);
        uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
        iVar57 = *(int *)(*pauVar55 + 8);
        if ((iVar57 == 0) || (*(int *)(*pauVar55 + 8) = iVar57 + -1, iVar57 == 0)) {
          uVar112 = CONCAT44(uVar119,pauVar55);
          (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar55 + 0x10) * 4))(uVar112);
          uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
        }
      }
      piVar47 = (int *)CONCAT13(cStack_881,uStack_885._1_3_);
      if ((piVar47 != (int *)0x0) && (iVar57 = piVar47[1], piVar47[1] = iVar57 + -1, iVar57 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(CONCAT44(uVar119,piVar47));
        iVar57 = piVar47[2];
        if ((iVar57 == 0) || (piVar47[2] = iVar57 + -1, iVar57 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(piVar47);
        }
      }
    }
    if (*(int *)(param1 + 0x188) == 0) {
      return;
    }
    unnamed_function_13895(*(int *)(param1 + 0x188),param2);
    return;
  }
  if ((*(int *)(param1 + 0x1fc) != 0) && (*(char *)(*(int *)(param1 + 0x1fc) + 0x18) == '\x01')) {
    iVar53 = *(int *)(param1 + 0x138);
    iVar57 = unnamed_function_1567();
    if (*(int *)(param1 + 0x114) != 0) {
      unnamed_function_13448(param1);
      uVar112 = *(undefined8 *)(iVar53 + 0x40);
      cStack_888 = (char)uVar112;
      cVar1 = cStack_888;
      uStack_887 = (undefined1)((ulonglong)uVar112 >> 8);
      uVar26 = uStack_887;
      uStack_886 = (undefined1)((ulonglong)uVar112 >> 0x10);
      uVar27 = uStack_886;
      uStack_885 = (uint)((ulonglong)uVar112 >> 0x18);
      cStack_881 = (char)((ulonglong)uVar112 >> 0x38);
      auStack_968._0_8_ = uVar112;
      dVar68 = -*(double *)(iVar53 + 0x30);
      uStack_890 = SUB81(dVar68,0);
      uStack_88f = (undefined2)((ulonglong)dVar68 >> 8);
      cStack_88d = (char)((ulonglong)dVar68 >> 0x18);
      pauStack_88c = (undefined1 (*) [16])((ulonglong)dVar68 >> 0x20);
      pauVar55 = pauStack_88c;
      uStack_96f = (uint7)((ulonglong)dVar68 >> 8);
      uStack_970 = uStack_890;
      unnamed_function_3685(*(undefined4 *)(param1 + 0x114),&uStack_970);
      dVar113 = *(double *)(param1 + 0x120);
      *(double *)(param1 + 0x120) = param2 + dVar113;
      if (0.25 <= param2 + dVar113) {
        param1[0x120] = '\0';
        param1[0x121] = '\0';
        param1[0x122] = '\0';
        param1[0x123] = '\0';
        param1[0x124] = '\0';
        param1[0x125] = '\0';
        param1[0x126] = '\0';
        param1[0x127] = '\0';
        cStack_895 = (char)((ulonglong)uVar112 >> 0x18);
        uStack_894 = (undefined1)((ulonglong)uVar112 >> 0x20);
        uStack_893 = (undefined1)((ulonglong)uVar112 >> 0x28);
        uStack_892 = (undefined2)((ulonglong)uVar112 >> 0x30);
        uStack_8a0 = SUB84(dVar68,0);
        uStack_89c = (undefined1)((ulonglong)dVar68 >> 0x20);
        uStack_89b = (undefined2)((ulonglong)dVar68 >> 0x28);
        cStack_899 = (char)((ulonglong)dVar68 >> 0x38);
        uStack_977 = (undefined7)((ulonglong)uVar112 >> 8);
        ppuStack_980 = uStack_8a0;
        pauStack_97c = pauVar55;
        cStack_978 = cVar1;
        cStack_898 = cVar1;
        uStack_897 = uVar26;
        uStack_896 = uVar27;
        unnamed_function_3718(*(undefined4 *)(param1 + 0x114),&ppuStack_980);
      }
    }
    dVar68 = 0.0;
    auVar90._0_8_ = 0.0;
    dVar113 = 0.0;
    if (((((*param1 == '\0') && (dVar113 = 0.0, param1[2] == '\0')) &&
         (dVar113 = 0.0, dVar68 = auVar90._0_8_, iVar46 == 0)) &&
        (dVar113 = 0.0, (param1[1] & 1U) == 0)) &&
       ((iVar46 = *(int *)(param1 + 0x230), iVar46 == 0 ||
        ((dVar113 = 0.0, *(double *)(iVar46 + 8) <= 0.0 &&
         (dVar113 = 0.0, *(double *)(iVar46 + 0x10) <= 0.0)))))) {
      dVar68 = dStack_30;
      dVar113 = dStack_28;
    }
    if (*(int *)(param1 + 0x114) == 0) {
      dVar65 = 1.0;
      uVar60 = 0;
      auVar90._0_8_ = 0.0;
    }
    else {
      auVar90._0_8_ = *(double *)(iVar53 + 0x30);
      dVar65 = *(double *)(iVar53 + 0x40);
      unnamed_function_3697(auStack_940 + 8,*(int *)(param1 + 0x114),-auVar90._0_8_,dVar65);
      if (param1[0x10] == '\x01') {
        auVar88._0_8_ = *(double *)(iVar57 + 0x100) + 0.25;
      }
      else {
        auVar88._0_8_ = 0.35;
      }
      unnamed_function_3711
                (auStack_8f0,*(undefined4 *)(param1 + 0x114),-auVar90._0_8_,dVar65,
                 *(double *)(iVar53 + 0x38),auVar88._0_8_,0,-1.0);
      uVar60 = uStack_930 & 0xff;
      auVar90._0_8_ = uStack_938;
      if ((char)uStack_8d0 == '\x01') {
        uVar60 = 1;
        auVar88._0_8_ =
             (double)CONCAT17(cStack_8e9,
                              CONCAT43(stack0xfffff713,CONCAT21(auStack_8f0._1_2_,auStack_8f0[0])));
        if (((uStack_930 & 1) == 0) || (dVar65 = 1.0, uStack_938 < auVar88._0_8_)) {
          bVar2 = uStack_8e0._4_4_ == (uint *)**(undefined4 **)(param1 + 0x1fc);
          dVar65 = (double)CONCAT44(puStack_8d4,CONCAT22(uStack_8d6,CONCAT11(uStack_8d7,cStack_8d8))
                                   );
          auVar90._0_8_ = auVar88._0_8_;
        }
      }
      else {
        if ((uStack_930 & 1) == 0) {
          auVar90._0_8_ = 0.0;
        }
        dVar65 = 1.0;
      }
    }
    dVar66 = -*(double *)(iVar53 + 0x30);
    dVar64 = *(double *)(iVar53 + 0x38);
    auVar88._0_8_ = *(double *)(iVar53 + 0x40);
    bVar45 = param1[0x10];
    piVar47 = *(int **)(param1 + 0x1fc);
    iVar46 = *piVar47;
    if (iVar46 == 0) {
      auStack_8f0[0] = 0;
      uStack_8a8._0_4_ = (undefined1 (*) [16])((uint)uStack_8a8._1_3_ << 8);
    }
    else {
      auVar93._0_4_ = *(int *)(iVar46 + 0x10);
      iVar49 = piVar47[1];
      pfVar124 = (float *)(auVar93._0_4_ + iVar49 * 0xc);
      dVar122 = *(double *)(iVar46 + 8);
      if ((SQRT(((double)pfVar124[2] - auVar88._0_8_) * ((double)pfVar124[2] - auVar88._0_8_) +
                ((double)*pfVar124 - dVar66) * ((double)*pfVar124 - dVar66) +
                ((double)pfVar124[1] - dVar64) * ((double)pfVar124[1] - dVar64)) < dVar122 * 0.3) &&
         (auVar97._0_4_ = iVar49 + 1, auVar97._0_4_ < *(int *)(iVar46 + 0x1c))) {
        piVar47[1] = auVar97._0_4_;
        iVar49 = auVar97._0_4_;
      }
      if (0 < iVar49) {
        iVar46 = auVar93._0_4_ + iVar49 * 0xc;
        auVar88._0_8_ = (double)*(float *)(iVar46 + -4);
        dVar66 = (double)*(float *)(iVar46 + -0xc);
        dVar64 = (double)*(float *)(iVar46 + -8);
      }
      dVar43 = param2 * 0.065 * 30.0;
      if (1.0 <= dVar43) {
        dVar43 = 1.0;
      }
      dVar120 = (1.0 - dVar43) * *(double *)(piVar47 + 2);
      *(double *)(piVar47 + 2) = dVar120;
      dVar131 = (1.0 - dVar43) * *(double *)(piVar47 + 4);
      *(double *)(piVar47 + 4) = dVar131;
      pfVar124 = (float *)(auVar93._0_4_ + iVar49 * 0xc);
      auVar88._0_8_ = (double)pfVar124[2] - auVar88._0_8_;
      dVar66 = (double)*pfVar124 - dVar66;
      dVar64 = SQRT(auVar88._0_8_ * auVar88._0_8_ +
                    dVar66 * dVar66 +
                    ((double)pfVar124[1] - dVar64) * ((double)pfVar124[1] - dVar64));
      if (1e-06 < dVar64) {
        dVar111 = dVar66 / dVar64;
        dVar110 = auVar88._0_8_ / dVar64;
      }
      if (((bVar45 ^ 0xff) & 1) != 0 || bVar2) {
        dVar131 = dVar110 * dVar43 + dVar131;
        *(double *)(piVar47 + 4) = dVar131;
        dVar120 = dVar111 * dVar43 + dVar120;
        *(double *)(piVar47 + 2) = dVar120;
      }
      uStack_8b0 = dVar122 * (dVar68 + 2.0) * (2.0 - dVar65) * dVar122 * 0.135 * 0.3;
      dVar131 = uStack_8b0 * dVar131;
      cStack_8c8 = 1e-06 < dVar64 && (dVar111 != 0.0 || dVar110 != 0.0);
      uStack_8d0._0_4_ = SUB84(dVar110,0);
      uStack_8d0._4_4_ = (undefined4)((ulonglong)dVar110 >> 0x20);
      cStack_8d8 = SUB81(dVar111,0);
      uStack_8d7 = (undefined1)((ulonglong)dVar111 >> 8);
      uStack_8d6 = (undefined2)((ulonglong)dVar111 >> 0x10);
      puStack_8d4 = (uint *)((ulonglong)dVar111 >> 0x20);
      uStack_8e0 = dVar113 * 0.3 * 10.0;
      cStack_8e8 = SUB81(dVar131,0);
      uStack_8e7 = (undefined2)((ulonglong)dVar131 >> 8);
      cStack_8e5 = (char)((ulonglong)dVar131 >> 0x18);
      puStack_8e4 = (uint *)((ulonglong)dVar131 >> 0x20);
      dVar120 = uStack_8b0 * dVar120;
      auStack_8f0[0] = SUB81(dVar120,0);
      auStack_8f0._1_2_ = (undefined2)((ulonglong)dVar120 >> 8);
      stack0xfffff713 = (uint)((ulonglong)dVar120 >> 0x18);
      cStack_8e9 = (char)((ulonglong)dVar120 >> 0x38);
      uStack_8b8 = 1.8;
      _auStack_8c0 = (ulonglong)(dVar113 * 35.0);
      uStack_8a8._0_4_ = (undefined1 (*) [16])CONCAT31(uStack_8a8._1_3_,1);
    }
    if ((char)uStack_8a8 == '\0') {
      puVar58 = *(undefined4 **)(param1 + 0x1fc);
      if ((puVar58 != (undefined4 *)0x0) &&
         (uStack_9f8 = (double)CONCAT44(uStack_9f8._4_4_,(int)uStack_9f8),
         *(char *)(puVar58 + 6) == '\x01')) {
        *(undefined1 *)(puVar58 + 6) = 0;
        *puVar58 = 0;
        if (param1[0x4b9] == '\x01') {
          param1[0x4b9] = '\0';
        }
        *(undefined1 (*) [16])(param1 + 0x4c0) = ZEXT816(0);
        uStack_9f8 = (double)CONCAT44(uStack_9f8._4_4_,(int)uStack_9f8);
      }
      goto code_r0x80ff87ed;
    }
    memory_copy(0,0,0x48,auStack_8f0,auStack_940 + 8);
    if ((char)puStack_910 == '\0') {
      dVar68 = *(double *)(param1 + 0xa0);
    }
    else {
      dVar68 = unnamed_function_14693
                         ((double)CONCAT44(piStack_91c,
                                           CONCAT13(cStack_91d,
                                                    CONCAT12(uStack_91e,
                                                             CONCAT11(uStack_91f,uStack_920)))),
                          (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918));
      dVar110 = *(double *)(param1 + 0xa0);
      dVar113 = -(dVar68 + (double)CONCAT44(uStack_908._4_4_,(undefined4)uStack_908) *
                           0.017453292519943295) - dVar110;
      dVar68 = unnamed_function_14710(dVar113);
      dVar113 = unnamed_function_14698(dVar113);
      dVar68 = unnamed_function_14693(dVar68,dVar113);
      dVar113 = param2 * (double)CONCAT44(uStack_900._4_4_,(uint *)uStack_900);
      if (1.0 <= dVar113) {
        dVar113 = 1.0;
      }
      dVar110 = dVar110 + dVar68 * dVar113;
      *(double *)(param1 + 0xa0) = dVar110;
      unnamed_function_4133(*(int *)(param1 + 0x138) + 0x48,0.0,dVar110,0.0,0);
      dVar68 = *(double *)(param1 + 0xa0);
      *(double *)(param1 + 0x50) = dVar68 + -3.141592653589793;
    }
    dVar110 = unnamed_function_14710(dVar68);
    dVar113 = (double)CONCAT44(piStack_92c,uStack_930);
    dVar68 = unnamed_function_14698(dVar68);
    dVar111 = (double)CONCAT44(ppuStack_924,puStack_928) * dVar68 + uStack_938;
    dVar113 = dVar113 + dVar110 * (double)CONCAT44(ppuStack_924,puStack_928);
    dVar68 = unnamed_function_1577(dVar111,dVar113);
    uVar39 = 1;
    if (*(int *)(param1 + 0x114) != 0) {
      uVar28 = (uint)CEIL(param2 * dVar68 * 4.0);
      uVar39 = 1;
      if (1 < (int)uVar28) {
        uVar39 = uVar28;
      }
    }
    uVar28 = 0;
    do {
      dVar68 = *(double *)(iVar53 + 0x30) - (param2 * dVar111) / (double)uVar39;
      *(double *)(iVar53 + 0x30) = dVar68;
      dVar110 = (param2 * dVar113) / (double)uVar39 + *(double *)(iVar53 + 0x40);
      *(double *)(iVar53 + 0x40) = dVar110;
      if (*(int *)(param1 + 0x114) != 0) {
        unnamed_function_3703
                  (&pppppppuStack_950,*(int *)(param1 + 0x114),-dVar68,dVar110,
                   *(double *)(iVar53 + 0x38),(uint)(byte)param1[0x10],param1 + 0x350);
        if (auStack_940[0] == '\x01') {
          *(ulonglong *)(iVar53 + 0x40) =
               CONCAT44(piStack_944,CONCAT13(cStack_945,CONCAT21(uStack_947,uStack_948)));
          *(double *)(iVar53 + 0x30) = -(double)CONCAT44(piStack_94c,pppppppuStack_950);
        }
        if ((param1[0x10] == '\0') && (uVar28 < uVar39 - 1)) {
          unnamed_function_13729(param1);
        }
      }
      uVar28 = uVar28 + 1;
    } while (uVar39 != uVar28);
    dVar113 = *(double *)(param1 + 0x68);
    iVar46 = unnamed_function_1567();
    dVar110 = *(double *)(iVar46 + 0xa8);
    dVar68 = dVar110;
    if ((*(int *)(param1 + 0x214) != 0) &&
       (dVar68 = dVar110 * 0.5, *(int *)(*(int *)(param1 + 0x214) + 4) != 4)) {
      dVar68 = dVar110;
    }
    dVar113 = dVar113 - dVar68 * param2;
    iVar46 = unnamed_function_1567();
    dVar110 = *(double *)(iVar46 + 0xa8);
    dVar68 = dVar110;
    if ((*(int *)(param1 + 0x214) != 0) &&
       (dVar68 = dVar110 * 0.5, *(int *)(*(int *)(param1 + 0x214) + 4) != 4)) {
      dVar68 = dVar110;
    }
    dVar110 = -dVar68;
    if (-dVar68 <= dVar113) {
      dVar110 = dVar113;
    }
    *(double *)(param1 + 0x68) = dVar110;
    dVar68 = dVar110 * param2 + *(double *)(iVar53 + 0x38);
    *(double *)(iVar53 + 0x38) = dVar68;
    if ((uVar60 & 1) == 0) {
code_r0x80ff7f74:
      param1[0x10] = '\x01';
code_r0x80ff7f89:
      if ((param1[0x4b9] != '\x01') || (param1[0x4b8] == '\0')) {
        param1[0x4b8] = '\x01';
        param1[0x4b9] = '\x01';
        uVar119 = *(undefined4 *)(param1 + 0x140);
        uStack_958 = 0;
        puStack_95c = (undefined1 *)0x706d756a;
        uStack_954 = (int *)CONCAT13(4,(undefined3)uStack_954);
        unnamed_function_13499(&pppppppuStack_950,param1,auStack_968 + 0xc);
        unnamed_function_732(uVar119,&pppppppuStack_950,0);
        if (cStack_945 < '\0') {
          unnamed_function_14769(pppppppuStack_950);
        }
        if ((int)uStack_954 < 0) {
          unnamed_function_14769(puStack_95c);
        }
      }
    }
    else {
      if ((0.0 <= dVar110) || (auVar90._0_8_ < dVar68)) {
        if (dVar68 <= auVar90._0_8_) goto code_r0x80ff8011;
        if (auVar90._0_8_ + *(double *)(iVar57 + 0x110) < dVar68) goto code_r0x80ff7f74;
        if (param1[0x10] == '\x01') goto code_r0x80ff7f89;
      }
      else {
        param1[0x68] = '\0';
        param1[0x69] = '\0';
        param1[0x6a] = '\0';
        param1[0x6b] = '\0';
        param1[0x6c] = '\0';
        param1[0x6d] = '\0';
        param1[0x6e] = '\0';
        param1[0x6f] = '\0';
code_r0x80ff8011:
        *(double *)(iVar53 + 0x38) = auVar90._0_8_;
        param1[0x10] = '\0';
      }
      param1[0x4b8] = '\0';
      param1[0x4b9] = '\x01';
      uStack_954 = (int *)CONCAT13(5,(undefined3)uStack_954);
      bVar44 = false;
      uStack_957 = 0;
      puStack_95c = (undefined1 *)uRam001453b4;
      uStack_958 = uRam001453b8;
      unnamed_function_13499(&pppppppuStack_950,param1,auStack_968 + 0xc);
      if ((int)uStack_954 < 0) {
        unnamed_function_14769(puStack_95c);
      }
      unnamed_function_742(auStack_968 + 0xc,*(undefined4 *)(param1 + 0x140));
      piVar61 = (int *)(int)uStack_954._3_1_;
      piVar47 = (int *)CONCAT22(uStack_956,CONCAT11(uStack_957,uStack_958));
      if (-1 < (int)piVar61) {
        piVar47 = piVar61;
      }
      piVar56 = (int *)(int)cStack_945;
      if (-1 < (int)piVar56) {
        piStack_94c = piVar56;
      }
      if (piVar47 == piStack_94c) {
        puVar50 = puStack_95c;
        if (-1 < (int)piVar61) {
          puVar50 = auStack_968 + 0xc;
        }
        pppppppuVar41 = pppppppuStack_950;
        if (-1 < (int)piVar56) {
          pppppppuVar41 = &pppppppuStack_950;
        }
        iVar46 = unnamed_function_14743(puVar50,pppppppuVar41,piVar47);
        bVar44 = iVar46 == 0;
      }
      if ((int)piVar61 < 0) {
        unnamed_function_14769(puStack_95c);
      }
      if (!bVar44) {
        unnamed_function_732(*(undefined4 *)(param1 + 0x140),&pppppppuStack_950,0);
      }
      if (cStack_945 < '\0') {
        unnamed_function_14769(pppppppuStack_950);
      }
    }
    if ((*(int *)(param1 + 0x264) != 0) &&
       (uStack_9f8 = (double)CONCAT44(uStack_9f8._4_4_,(int)uStack_9f8), (param1[4] & 1U) == 0)) {
      uStack_b64 = 9;
      uStack_b68 = 0x142f19;
      uStack_b70 = 0x900142f19;
      iVar46 = unnamed_function_5358(*(int *)(param1 + 0x264),&uStack_b70);
      auVar126 = auStack_a50;
      uStack_9f8 = (double)CONCAT44(uStack_9f8._4_4_,(int)uStack_9f8);
      if ((iVar46 != 0) &&
         (uStack_9f8 = (double)CONCAT44(uStack_9f8._4_4_,(int)uStack_9f8),
         0.2 <= *(double *)(param1 + 0x70) - *(double *)(param1 + 0x4c0))) {
        *(double *)(param1 + 0x4c0) = *(double *)(param1 + 0x70);
        uVar119 = *(undefined4 *)(param1 + 0x264);
        iVar46 = *(int *)(param1 + 0x138);
        uStack_b38 = *(undefined8 *)(iVar46 + 0x38);
        auStack_b28 = ZEXT816(0);
        uStack_b58 = 0;
        uStack_b68 = CONCAT31(uStack_b68._1_3_,2);
        auStack_b50 = ZEXT816(0);
        uStack_b40 = 2;
        uStack_b18 = 2;
        uStack_af0 = 2;
        uStack_b30 = 0;
        dStack_ae8 = *(double *)(param1 + 0xa0) / -0.017453292519943295 + -180.0;
        dStack_b60 = -*(double *)(iVar46 + 0x30);
        uStack_b10 = *(undefined8 *)(iVar46 + 0x40);
        auStack_ad8 = ZEXT816(0);
        uStack_ae0 = 0;
        auStack_b00 = ZEXT816(0);
        uStack_b08 = 0;
        auStack_ab0 = ZEXT816(0);
        uStack_ab8 = 0;
        uStack_ac8 = 2;
        dStack_ac0 = (double)CONCAT44(puStack_8f4,CONCAT22(uStack_8f8._2_2_,(undefined2)uStack_8f8))
                     * 100.0;
        uStack_aa0 = 2;
        dStack_a98 = -uStack_938;
        ppuStack_a80 = (uint **)0x0;
        puStack_a7c = (uint *)0x0;
        uStack_a90 = 0;
        uStack_a88 = 0;
        puStack_a84 = (uint *)0x0;
        uStack_a70 = *(undefined8 *)(param1 + 0x68);
        uStack_a78 = CONCAT71(uStack_a78._1_7_,2);
        cStack_a58 = '\0';
        uStack_a57 = 0;
        uStack_a56 = 0;
        uStack_a68 = 0;
        puStack_a64 = (uint *)0x0;
        uStack_a60._0_4_ = (uint **)0x0;
        uStack_a60._4_4_ = (uint *)0x0;
        auStack_a50._12_4_ = piStack_92c;
        auStack_a50._8_4_ = uStack_930;
        auStack_a50._0_8_ = auVar126._0_8_;
        auStack_a50[0] = 2;
        uStack_a30._0_4_ = 0;
        uStack_a30._4_4_ = 0;
        uStack_a40 = 0;
        auStack_a3f = (undefined1  [7])0x0;
        uStack_a38 = 0;
        uStack_a34 = 0;
        uStack_a28 = 2;
        dStack_a20 = (double)*(int *)(param1 + 0x18);
        uStack_a08 = 0;
        uStack_a04 = 0;
        uStack_a18 = 0;
        uStack_a14 = 0;
        uStack_a10 = 0;
        uStack_a0c = 0;
        uStack_a00 = 2;
        uStack_9f8 = (double)*(int *)**(undefined4 **)(param1 + 0x1fc);
        uStack_9e0 = 0;
        uStack_9dc = 0;
        uStack_9f0 = 0;
        uStack_9ec = 0;
        uStack_9e8._0_4_ = 0;
        uStack_9e8._4_4_ = 0;
        iStack_9d4 = 10;
        puStack_9d8 = &uStack_b68;
        uStack_b78 = CONCAT44(10,puStack_9d8);
        unnamed_function_5755(&uStack_9d0,&uStack_b78);
        uStack_b80 = uStack_9b0;
        unnamed_function_13446(&uStack_9a8,uVar119,0x142f19,auStack_ba0);
        if ((piStack_984 != (int *)0x0) &&
           (iVar46 = piStack_984[1], piStack_984[1] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_984 + 8) * 4))(piStack_984);
          iVar46 = piStack_984[2];
          if ((iVar46 == 0) || (piStack_984[2] = iVar46 + -1, iVar46 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_984 + 0x10) * 4))(piStack_984);
          }
        }
        if ((piStack_98c != (int *)0x0) &&
           (iVar46 = piStack_98c[1], piStack_98c[1] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_98c + 8) * 4))(piStack_98c);
          iVar46 = piStack_98c[2];
          if ((iVar46 == 0) || (piStack_98c[2] = iVar46 + -1, iVar46 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_98c + 0x10) * 4))(piStack_98c);
          }
        }
        if ((uStack_998._4_4_ != (int *)0x0) &&
           (iVar46 = uStack_998._4_4_[1], uStack_998._4_4_[1] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_998._4_4_ + 8) * 4))(uStack_998._4_4_);
          iVar46 = uStack_998._4_4_[2];
          if ((iVar46 == 0) || (uStack_998._4_4_[2] = iVar46 + -1, iVar46 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_998._4_4_ + 0x10) * 4))(uStack_998._4_4_);
          }
        }
        iVar46 = 400;
        do {
          piVar47 = *(int **)((int)&uStack_b70 + iVar46 + 4);
          if ((piVar47 != (int *)0x0) &&
             (iVar53 = piVar47[1], piVar47[1] = iVar53 + -1, iVar53 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(piVar47);
            iVar53 = piVar47[2];
            if ((iVar53 == 0) || (piVar47[2] = iVar53 + -1, iVar53 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(piVar47);
            }
          }
          piVar47 = *(int **)((int)&uStack_b78 + iVar46 + 4);
          if ((piVar47 != (int *)0x0) &&
             (iVar53 = piVar47[1], piVar47[1] = iVar53 + -1, iVar53 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(piVar47);
            iVar53 = piVar47[2];
            if ((iVar53 == 0) || (piVar47[2] = iVar53 + -1, iVar53 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(piVar47);
            }
          }
          piVar47 = *(int **)((int)&uStack_b80 + iVar46 + 4);
          if ((piVar47 != (int *)0x0) &&
             (iVar53 = piVar47[1], piVar47[1] = iVar53 + -1, iVar53 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(piVar47);
            iVar53 = piVar47[2];
            if ((iVar53 == 0) || (piVar47[2] = iVar53 + -1, iVar53 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(piVar47);
            }
          }
          iVar46 = iVar46 + -0x28;
        } while (iVar46 != 0);
      }
    }
    dVar68 = 0.0;
    if ((param1[0x10] & 1U) == 0 && !bVar2) {
      dVar68 = param2 + *(double *)(param1 + 0x4c8);
    }
    *(double *)(param1 + 0x4c8) = dVar68;
    if (*(double *)(iVar57 + 0x108) < dVar68) {
      puVar58 = *(undefined4 **)(param1 + 0x1fc);
      if ((puVar58 != (undefined4 *)0x0) && (*(char *)(puVar58 + 6) == '\x01')) {
        *(undefined1 *)(puVar58 + 6) = 0;
        *puVar58 = 0;
        if (param1[0x4b9] == '\x01') {
          param1[0x4b9] = '\0';
        }
        *(undefined1 (*) [16])(param1 + 0x4c0) = ZEXT816(0);
      }
    }
    else if (uVar106 != 0) {
      puVar58 = *(undefined4 **)(param1 + 0x1fc);
      if ((puVar58 != (undefined4 *)0x0) && (*(char *)(puVar58 + 6) == '\x01')) {
        *(undefined1 *)(puVar58 + 6) = 0;
        *puVar58 = 0;
        if (param1[0x4b9] == '\x01') {
          param1[0x4b9] = '\0';
        }
        *(undefined1 (*) [16])(param1 + 0x4c0) = ZEXT816(0);
      }
      dVar68 = unnamed_function_13731(param1);
      param1[0x2e8] = '\0';
      param1[0x10] = '\x01';
      *(double *)(param1 + 0x68) = dVar68;
      *(undefined8 *)(param1 + 0x2e0) = *(undefined8 *)(param1 + 0x70);
      uVar119 = *(undefined4 *)(param1 + 0x140);
      uStack_958 = 0;
      puStack_95c = (undefined1 *)0x706d756a;
      uStack_954 = (int *)CONCAT13(4,(undefined3)uStack_954);
      unnamed_function_13499(&pppppppuStack_950,param1,auStack_968 + 0xc);
      unnamed_function_732(uVar119,&pppppppuStack_950,0);
      if (cStack_945 < '\0') {
        unnamed_function_14769(pppppppuStack_950);
      }
      if ((int)uStack_954 < 0) {
        unnamed_function_14769(puStack_95c);
      }
    }
code_r0x80ff87ed:
    if (*(int *)(param1 + 0x188) != 0) {
      unnamed_function_13895(*(int *)(param1 + 0x188),param2);
    }
    if (*(int *)(param1 + 0x218) == 0) {
      return;
    }
    unnamed_function_13280(*(int *)(param1 + 0x218),param2);
    return;
  }
  auVar97._0_4_ = unnamed_function_1573(0x16);
  dVar110 = uStack_4e8;
  if ((((auVar97._0_4_ != 0) && (*param1 == '\0')) && (param1[2] == '\0')) && (param1[1] == '\0')) {
    if ((uRam001dd774 & 1) != 0) {
      auVar97._0_4_ = unnamed_function_1576(7);
      dVar110 = uStack_4e8;
      if (auVar97._0_4_ != 0) goto code_r0x80ff8a96;
    }
    uStack_4e8._4_4_ = (undefined4)((ulonglong)dVar110 >> 0x20);
    auVar97._0_4_ = *(int *)(param1 + 0x264);
    if (((auVar97._0_4_ != 0) && (iVar118 = *(int *)(param1 + 0x26c), iVar118 != 0)) &&
       ((*(char *)(iVar118 + 0x3e0) == '\x01' && (*(uint *)(iVar118 + 900) != 0)))) {
      uStack_4e8._1_3_ = (undefined3)((ulonglong)dVar110 >> 8);
      if ((*(uint *)(iVar118 + 900) < 8) || (*(int *)(*(int *)(iVar118 + 0x380) + 0x5ec) < 1)) {
        if (0 < *(int *)(*(int *)(iVar118 + 0x380) + 4)) {
          uStack_10c = 2;
          uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
          bStack_4e0 = 0;
          bStack_4df = 0;
          uStack_4de = 0;
          cStack_4dd = '\0';
          uStack_4dc = 0;
          bStack_4d8 = 0;
          uStack_4d7 = 0;
          uStack_4d6 = 0;
          piStack_4d4 = (int *)0x0;
          _auStack_4d0 = ZEXT816(0);
          uStack_4b0 = 0;
          piStack_4ac = (int *)0x0;
          dStack_4b8 = 7.0;
          uStack_4c0 = 2;
          uStack_4a8 = 0;
          piStack_4a4 = (int *)0x0;
          uStack_4a0 = 0;
          piStack_49c = (int *)0x0;
          uStack_680 = CONCAT44(2,&uStack_4e8);
          puStack_110 = &uStack_4e8;
          unnamed_function_5755(auStack_108,&uStack_680);
          uStack_688 = uStack_e8;
          auStack_698 = auStack_f8;
          auStack_6a8 = auStack_108;
          unnamed_function_13446(auStack_e0,auVar97._0_4_,0x13b680,auStack_6a8);
          unnamed_function_517(auStack_e0);
          unnamed_function_517(&uStack_4c0);
          unnamed_function_517(&uStack_4e8);
          dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
        }
      }
      else {
        uStack_b4 = 2;
        bStack_4d8 = 0;
        uStack_4d7 = 0;
        uStack_4d6 = 0;
        piStack_4d4 = (int *)0x0;
        bStack_4e0 = 0;
        bStack_4df = 0;
        uStack_4de = 0;
        cStack_4dd = '\0';
        uStack_4dc = 0x401c0000;
        uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
        _auStack_4d0 = ZEXT816(0);
        uStack_4c0 = 2;
        dStack_4b8 = 0.0;
        uStack_4b0 = 0;
        piStack_4ac = (int *)0x0;
        uStack_4a8 = 0;
        piStack_4a4 = (int *)0x0;
        uStack_4a0 = 0;
        piStack_49c = (int *)0x0;
        uStack_6b0 = CONCAT44(2,&uStack_4e8);
        puStack_b8 = &uStack_4e8;
        unnamed_function_5755(auStack_b0,&uStack_6b0);
        uStack_6b8 = uStack_90;
        auStack_6c8 = auStack_a0;
        auStack_6d8 = auStack_b0;
        unnamed_function_13446(auStack_88,auVar97._0_4_,0x13b680,auStack_6d8);
        unnamed_function_517(auStack_88);
        unnamed_function_517(&uStack_4c0);
        unnamed_function_517(&uStack_4e8);
        dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
      }
    }
  }
code_r0x80ff8a96:
  uStack_4e8 = dVar110;
  auVar97._0_4_ = unnamed_function_1573(0x1c);
  if ((((auVar97._0_4_ != 0) && (*param1 == '\0')) && (param1[2] == '\0')) &&
     ((param1[1] == '\0' && (*(int *)(param1 + 0x214) != 0)))) {
    unnamed_function_14313(*(int *)(param1 + 0x214));
  }
  dVar110 = 0.0;
  if (dStack_20 != 0.0) {
    *(double *)(param1 + 0x50) =
         dStack_20 * *(double *)(iVar49 + 0x88) * -0.017453292519943295 * param2 +
         *(double *)(param1 + 0x50);
  }
  if (((*param1 == '\0') && (param1[2] == '\0')) &&
     (bVar44 == false && ((param1[1] & 1U) == 0 && iVar46 == 0))) {
    dVar111 = dRam001dd740;
    auVar90._0_8_ = dRam001dd748;
    dVar65 = unnamed_function_1577(dRam001dd740,dRam001dd748);
    uVar42 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
    uVar119 = (undefined4)((ulonglong)dVar111 >> 0x20);
    if ((dVar65 < 0.05) || ((uRam001dd730 & 0xf) != 0)) {
      uStack_4e8._0_4_ = (uint)uStack_4e8 & 0xffffff00;
      bStack_4e0 = 0;
    }
    else {
      dVar111 = dRam001dd748;
      auVar90._0_8_ = dRam001dd740;
      dVar65 = unnamed_function_14693(dRam001dd748,dRam001dd740);
      uVar42 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
      uVar119 = (undefined4)((ulonglong)dVar111 >> 0x20);
      uStack_4e8._0_4_ = SUB84(dVar65,0);
      uStack_4e8._4_4_ = (undefined4)((ulonglong)dVar65 >> 0x20);
      bStack_4e0 = 1;
    }
    if (bStack_4e0 != 0) {
      dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
      uStack_4e8 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
      if (*(double *)(auVar93._0_4_ + 0xf0) < ABS(dVar110)) {
        dStack_30 = -1.0;
        dStack_28 = 1.0;
        if (dVar110 <= 0.0) {
          dStack_28 = -1.0;
        }
        if (*(double *)(auVar93._0_4_ + 0xf8) <= ABS(dVar110)) {
          dStack_28 = 0.0;
        }
        dVar110 = 0.0;
      }
      else {
        dStack_30 = 1.0;
        dStack_28 = 0.0;
      }
    }
  }
  *(double *)(param1 + 0x3d0) = dVar110;
  iVar49 = -1;
  if (-0.35 <= dStack_28) {
    iVar49 = 0;
  }
  auVar97._0_4_ = 1;
  if (dStack_28 <= 0.35) {
    auVar97._0_4_ = iVar49;
  }
  iVar49 = -1;
  if (-0.35 <= dStack_30) {
    iVar49 = 0;
  }
  iVar118 = 1;
  if (dStack_30 <= 0.35) {
    iVar118 = iVar49;
  }
  uVar28 = *(uint *)(auVar97._0_4_ * 0xc + iVar118 * 4 + 0x1d6050);
  dStack_28 = (double)auVar97._0_4_;
  if (uVar28 == 0) {
    dStack_28 = 0.0;
  }
  dStack_30 = (double)iVar118;
  if (uVar28 == 0) {
    dStack_30 = 0.0;
  }
  iVar49 = *(int *)(param1 + 0x234);
  if ((((iVar49 != 0) && (0.0 < *(double *)(iVar49 + 8))) && (*param1 == '\0')) &&
     (param1[2] == '\0')) {
    iVar57 = 0;
    if (param1[1] == '\0') {
      iVar57 = iVar49;
    }
    iVar49 = 0;
    if (iVar46 == 0) {
      iVar49 = iVar57;
    }
    iVar57 = 0;
    if (bVar44 == false) {
      iVar57 = iVar49;
    }
  }
  bVar29 = param1[0x14];
  if ((uVar28 == 0) || ((bVar29 & 1) == 0)) {
    if ((uVar28 != 0) || ((bVar29 & 1) != 0)) goto code_r0x80ff8d52;
    param1[0x18] = '\0';
    param1[0x19] = '\0';
    param1[0x1a] = '\0';
    param1[0x1b] = '\0';
    param1[0x368] = '\0';
    param1[0x369] = '\0';
    param1[0x36a] = '\0';
    param1[0x36b] = '\0';
    param1[0x36c] = '\0';
    param1[0x36d] = '\0';
    param1[0x36e] = '\0';
    param1[0x36f] = '\0';
    bVar29 = 0;
    if (iVar57 != 0) goto code_r0x80ff8e17;
    bVar29 = 0;
    dVar110 = 0.0;
    if (param1[0xf] == '\0') {
      auVar90._0_8_ = 0.0;
      dVar111 = 0.0;
      goto code_r0x80ff9221;
    }
    auVar90._0_8_ = 0.0;
    dVar111 = 0.0;
  }
  else {
    bVar29 = *(double *)(param1 + 0x70) - *(double *)(param1 + 0x328) <
             *(double *)(auVar93._0_4_ + 0xe8);
code_r0x80ff8d52:
    dVar110 = (*(double *)(param1 + 0x50) + 3.141592653589793) - dVar110;
    *(double *)(param1 + 0xa0) = dVar110;
    dVar65 = 0.0;
    unnamed_function_4133(*(int *)(param1 + 0x138) + 0x48,0.0,dVar110,0.0,0);
    *(uint *)(param1 + 0x18) = uVar28;
    param1[0x368] = '\0';
    param1[0x369] = '\0';
    param1[0x36a] = '\0';
    param1[0x36b] = '\0';
    param1[0x36c] = '\0';
    param1[0x36d] = '\0';
    param1[0x36e] = '\0';
    param1[0x36f] = '\0';
    if (iVar57 == 0) {
      auVar88._0_8_ = (double)CONCAT44(uVar119,param1);
      dVar111 = unnamed_function_13726(param1);
      if ((dStack_30 < 0.0) && (param1[0x14] == '\0')) {
        dVar111 = dVar111 * *(double *)(auVar93._0_4_ + 0x98);
      }
      if ((bVar29 & 1) == 0) {
        dVar65 = dStack_30;
        dVar64 = unnamed_function_1577(dStack_28,dStack_30);
        dVar110 = dStack_30;
        auVar88._0_8_ = *(double *)(param1 + 0xa0);
        dVar66 = unnamed_function_14698(auVar88._0_8_);
        dVar43 = dStack_28 / dVar64;
        dVar122 = unnamed_function_14710(auVar88._0_8_);
        auVar90._0_8_ = dVar43 * dVar122 + dVar66 * (dVar110 / dVar64);
        dVar110 = (dVar110 / dVar64) * dVar122 - dVar43 * dVar66;
      }
      else {
        auVar90._0_8_ = *(double *)(param1 + 800);
        dVar110 = -*(double *)(param1 + 0x310);
      }
      if ((param1[0x10] == '\0') && (dVar64 = *(double *)(param1 + 0x2d8), 0.0 < dVar64)) {
        dVar111 = dVar111 / SQRT(dVar64 * dVar64 + 1.0);
      }
      param1[0x280] = '\0';
      param1[0x281] = '\0';
      param1[0x282] = '\0';
      param1[0x283] = '\0';
      param1[0x284] = '\0';
      param1[0x285] = '\0';
      param1[0x286] = '\0';
      param1[0x287] = '\0';
      *(double *)(param1 + 0x288) = auVar90._0_8_ * dVar111;
      *(double *)(param1 + 0x278) = dVar110 * dVar111;
      uVar60 = 1;
      if (*(int *)(param1 + 0x114) != 0) {
        uVar107 = (uint)CEIL(param2 * dVar111 * 4.0);
        uVar60 = 1;
        if (1 < (int)uVar107) {
          uVar60 = uVar107;
        }
      }
      dVar64 = param2 / (double)uVar60;
      do {
        iVar49 = *(int *)(param1 + 0x138);
        dVar66 = *(double *)(iVar49 + 0x30);
        dVar122 = *(double *)(param1 + 0x278) * dVar64 + dVar66;
        *(double *)(iVar49 + 0x30) = dVar122;
        dVar120 = *(double *)(iVar49 + 0x38);
        dVar43 = *(double *)(param1 + 0x280) * dVar64 + dVar120;
        *(double *)(iVar49 + 0x38) = dVar43;
        dVar121 = *(double *)(iVar49 + 0x40);
        dVar131 = *(double *)(param1 + 0x288) * dVar64 + dVar121;
        *(double *)(iVar49 + 0x40) = dVar131;
        if (*(int *)(param1 + 0x114) != 0) {
          dVar122 = -dVar122;
          uVar119 = (undefined4)((ulonglong)auVar88._0_8_ >> 0x20);
          unnamed_function_3703
                    (&pauStack_128,*(int *)(param1 + 0x114),dVar122,dVar131,dVar43,
                     (uint)(byte)param1[0x10],param1 + 0x350);
          if (cStack_118 == '\x01') {
            if (param1[0x10] == '\x01') {
              uVar42 = *(undefined4 *)(param1 + 0x114);
              dVar65 = *(double *)(*(int *)(param1 + 0x138) + 0x38);
              iVar49 = unnamed_function_1567();
              unnamed_function_3711
                        (&uStack_4e8,uVar42,dVar122,dVar131,dVar65,*(double *)(iVar49 + 0xc0),0,-1.0
                        );
              if (((char)uStack_4c8 == '\x01') && (dVar65 < uStack_4e8)) {
                unnamed_function_3703
                          (&pppppppuStack_18,*(undefined4 *)(param1 + 0x114),dVar122,dVar131,
                           uStack_4e8,1,0);
                if (cStack_8 != '\x01') {
                  *(double *)(*(int *)(param1 + 0x138) + 0x38) = uStack_4e8;
                  goto code_r0x80ff909f;
                }
              }
            }
            iVar49 = *(int *)(param1 + 0x138);
            *(double *)(iVar49 + 0x30) = -(double)CONCAT44(iStack_124,pauStack_128);
            *(ulonglong *)(iVar49 + 0x40) = CONCAT44(uStack_11c,uStack_120);
          }
code_r0x80ff909f:
          iVar49 = unnamed_function_13727(param1,dVar66,dVar121);
          if (iVar49 != 0) {
            iVar49 = *(int *)(param1 + 0x138);
            unnamed_function_3703
                      (&uStack_4e8,*(undefined4 *)(param1 + 0x114),-*(double *)(iVar49 + 0x30),
                       *(double *)(iVar49 + 0x40),*(double *)(iVar49 + 0x38),
                       (uint)(byte)param1[0x10],param1 + 0x350);
            if (bStack_4d8 == 1) {
              iVar49 = *(int *)(param1 + 0x138);
              *(double *)(iVar49 + 0x30) = -uStack_4e8;
              *(ulonglong *)(iVar49 + 0x40) =
                   CONCAT44(uStack_4dc,
                            CONCAT13(cStack_4dd,CONCAT12(uStack_4de,CONCAT11(bStack_4df,bStack_4e0))
                                    ));
              unnamed_function_13727(param1,dVar66,dVar121);
            }
          }
          auVar88._0_8_ = (double)CONCAT44(uVar119,param1);
          unnamed_function_13728(param1,dVar66,dVar120,dVar121);
          dVar65 = dVar66;
          if ((param1[0x10] == '\0') && (uVar39 < uVar60 - 1)) {
            auVar88._0_8_ = (double)CONCAT44((int)((ulonglong)auVar88._0_8_ >> 0x20),param1);
            unnamed_function_13729(param1);
            dVar65 = dVar66;
          }
        }
        uVar42 = (undefined4)((ulonglong)dVar65 >> 0x20);
        uVar119 = (undefined4)((ulonglong)auVar88._0_8_ >> 0x20);
        uVar39 = uVar39 + 1;
      } while (uVar60 != uVar39);
      uVar60 = 0;
    }
    else {
code_r0x80ff8e17:
      param1[0x280] = '\0';
      param1[0x281] = '\0';
      param1[0x282] = '\0';
      param1[0x283] = '\0';
      param1[0x284] = '\0';
      param1[0x285] = '\0';
      param1[0x286] = '\0';
      param1[0x287] = '\0';
      dVar64 = *(double *)(iVar57 + 0x28);
      dVar65 = *(double *)(param1 + 0xa0);
      dVar110 = unnamed_function_14698(dVar65);
      dVar66 = *(double *)(iVar57 + 0x20);
      auVar88._0_8_ = unnamed_function_14710(dVar65);
      dVar111 = *(double *)(iVar57 + 0x30);
      auVar90._0_8_ = dVar66 * auVar88._0_8_ + dVar110 * dVar64;
      *(double *)(param1 + 0x288) = dVar111 * auVar90._0_8_;
      dVar110 = auVar88._0_8_ * dVar64 - dVar66 * dVar110;
      *(double *)(param1 + 0x278) = dVar111 * dVar110;
      auVar88._0_8_ = param2 * dVar111 * dVar110;
      uVar119 = (undefined4)((ulonglong)dVar65 >> 0x20);
      unnamed_function_13724(param1,auVar88._0_8_,param2 * dVar111 * auVar90._0_8_);
      uVar42 = (undefined4)((ulonglong)auVar88._0_8_ >> 0x20);
      uVar60 = 1;
    }
    dVar110 = -dVar110;
    if (param1[0xf] == '\0') {
      if ((bVar29 & 1) == 0) {
        bVar29 = 0;
        if (uVar28 == 3) {
          auVar126 = ZEXT816(0x3ff0000000000000) << 0x40;
          bVar29 = 0;
        }
        else if (uVar28 == 4) {
code_r0x80ff920a:
          auVar126 = ZEXT816(0x3fe0000000000000);
          bVar29 = 0;
        }
        else {
          if ((uVar28 != 5) && (uVar28 != 6)) {
            auVar126 = ZEXT816(0x3ff0000000000000);
            if (uVar28 == 7) goto code_r0x80ff9251;
            if (uVar28 == 8) goto code_r0x80ff920a;
          }
code_r0x80ff9221:
          bVar29 = 0;
          auVar126 = ZEXT816(0x3fe0000000000000) << 0x40;
          if ((uVar28 & 0xfffffffb) != 2) {
            auVar126 = ZEXT816(0);
          }
        }
      }
      else {
        *(undefined1 (*) [16])(param1 + 0x370) = ZEXT816(0);
        bVar29 = 1;
      }
    }
  }
code_r0x80ff9251:
  pbVar32 = (byte *)(param1 + 0xf);
  auVar123._0_8_ = param2 * -2.0;
  auVar123._8_8_ = auVar123._0_8_;
  auVar125._0_8_ = param2 + param2;
  auVar125._8_8_ = auVar125._0_8_;
  dVar65 = SUB168(*(undefined1 (*) [16])(param1 + 0x370),0);
  auVar129._0_8_ = auVar126._0_8_ - dVar65;
  auVar88._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x370),8);
  auVar129._8_8_ = auVar126._8_8_ - auVar88._0_8_;
  auVar126 = f64x2_pmin(auVar129,auVar125);
  auVar126 = f64x2_pmax(auVar126,auVar123);
  auVar115._0_8_ = dVar65 + auVar126._0_8_;
  auVar115._8_8_ = auVar88._0_8_ + auVar126._8_8_;
  *(undefined1 (*) [16])(param1 + 0x370) = auVar115;
  if ((*(int *)(param1 + 0x214) == 0) ||
     ((*(uint *)(*(int *)(param1 + 0x214) + 4) & 0xfffffffe) != 2)) {
code_r0x80ff934f:
    bStack_4e0 = 0;
    uStack_4e8._0_4_ = 0x6e727574;
    uStack_4e8._4_4_ = 0x7466656c;
    cStack_4dd = '\b';
    unnamed_function_13499(&pauStack_128,param1,&uStack_4e8);
    if (cStack_4dd < '\0') {
      unnamed_function_14769((uint)uStack_4e8);
    }
    cStack_4dd = '\t';
    bStack_4df = 0;
    uStack_4e8._0_4_ = (uint)uRam00132c19;
    uStack_4e8._4_4_ = (undefined4)((ulonglong)uRam00132c19 >> 0x20);
    bStack_4e0 = bRam00132c21;
    unnamed_function_13499(&pauStack_134,param1,&uStack_4e8);
    if (cStack_4dd < '\0') {
      unnamed_function_14769((uint)uStack_4e8);
    }
  }
  else {
    uVar54 = *(undefined4 *)(param1 + 0x140);
    puVar58 = (undefined4 *)unnamed_function_547(&uStack_4e8,0x1331ff);
    iVar49 = unnamed_function_739(uVar54,puVar58);
    if (*(char *)((int)puVar58 + 0xb) < '\0') {
      unnamed_function_14769(*puVar58);
    }
    if (iVar49 == 0) goto code_r0x80ff934f;
    pauStack_128 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_128[1][0] = 0;
    *pauStack_128 = auRam001331ff;
    iStack_124 = 0x10;
    uStack_120 = -0x7fffffe0;
    pauStack_134 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_134[1][1] = 0;
    auVar6._8_8_ = uRam00132c19;
    auVar6._0_8_ = uRam00132c11;
    *pauStack_134 = auVar6;
    pauStack_134[1][0] = bRam00132c21;
    iStack_130 = 0x11;
    uStack_12c = -0x7fffffe0;
  }
  pcVar51 = param1 + 0x380;
  if (param1[0x38c] == '\x01') {
    iVar49 = *(int *)(param1 + 900);
    if (-1 < param1[0x38b]) {
      iVar49 = (int)param1[0x38b];
    }
    if (iVar49 != 0) {
      iVar49 = unnamed_function_10168(pcVar51,&pauStack_128);
      if (iVar49 == 0) {
        unnamed_function_743(*(undefined4 *)(param1 + 0x140),pcVar51,0.0);
      }
    }
  }
  pcVar52 = param1 + 0x390;
  if (param1[0x39c] == '\x01') {
    iVar49 = *(int *)(param1 + 0x394);
    if (-1 < param1[0x39b]) {
      iVar49 = (int)param1[0x39b];
    }
    if (iVar49 != 0) {
      iVar49 = unnamed_function_10168(pcVar52,&pauStack_134);
      if (iVar49 == 0) {
        unnamed_function_743(*(undefined4 *)(param1 + 0x140),pcVar52,0.0);
      }
    }
  }
  if (param1[0x38c] == '\x01') {
    iVar49 = (int)uStack_120._3_1_;
    if (param1[0x38b] < '\0') {
      auVar97._0_4_ = iStack_124;
      pauVar55 = pauStack_128;
      if (-1 < iVar49) {
        auVar97._0_4_ = iVar49;
        pauVar55 = (undefined1 (*) [16])&pauStack_128;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (pcVar51,pauVar55,auVar97._0_4_);
    }
    else if (iVar49 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (pcVar51,pauStack_128,iStack_124);
    }
    else {
      *(int *)(param1 + 0x388) = uStack_120;
      *(ulonglong *)pcVar51 = CONCAT44(iStack_124,pauStack_128);
    }
  }
  else {
    if (uStack_120 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pcVar51,pauStack_128,iStack_124);
    }
    else {
      *(int *)(param1 + 0x388) = uStack_120;
      *(ulonglong *)pcVar51 = CONCAT44(iStack_124,pauStack_128);
    }
    param1[0x38c] = '\x01';
  }
  if (param1[0x39c] == '\x01') {
    iVar49 = (int)uStack_12c._3_1_;
    if (param1[0x39b] < '\0') {
      auVar97._0_4_ = iStack_130;
      pauVar55 = pauStack_134;
      if (-1 < iVar49) {
        auVar97._0_4_ = iVar49;
        pauVar55 = (undefined1 (*) [16])&pauStack_134;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (pcVar52,pauVar55,auVar97._0_4_);
    }
    else if (iVar49 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (pcVar52,pauStack_134,iStack_130);
    }
    else {
      *(int *)(param1 + 0x398) = uStack_12c;
      *(ulonglong *)pcVar52 = CONCAT44(iStack_130,pauStack_134);
    }
  }
  else {
    if (uStack_12c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pcVar52,pauStack_134,iStack_130);
    }
    else {
      *(int *)(param1 + 0x398) = uStack_12c;
      *(ulonglong *)pcVar52 = CONCAT44(iStack_130,pauStack_134);
    }
    param1[0x39c] = '\x01';
  }
  unnamed_function_743(*(undefined4 *)(param1 + 0x140),&pauStack_128,*(double *)(param1 + 0x370));
  unnamed_function_743(*(undefined4 *)(param1 + 0x140),&pauStack_134,*(double *)(param1 + 0x378));
  bVar30 = 0;
  iVar49 = *(int *)(param1 + 0x114);
  if ((iVar49 == 0 || uVar28 != 0) || (bVar29 & 1) != 0) {
code_r0x80ff96b9:
    if (iVar49 != 0) goto code_r0x80ff96cd;
    dVar65 = 0.0;
    bVar100 = 0;
    auVar88._0_8_ = uStack_4e8;
  }
  else {
    if (param1[0x10] == '\x01') {
      auVar97._0_4_ = *(int *)(param1 + 0x138);
      unnamed_function_3703
                (&uStack_4e8,iVar49,-*(double *)(auVar97._0_4_ + 0x30),
                 *(double *)(auVar97._0_4_ + 0x40),*(double *)(auVar97._0_4_ + 0x38),1,
                 param1 + 0x350);
      if (bStack_4d8 == 1) {
        iVar49 = *(int *)(param1 + 0x138);
        *(double *)(iVar49 + 0x30) = -uStack_4e8;
        *(ulonglong *)(iVar49 + 0x40) =
             CONCAT44(uStack_4dc,
                      CONCAT13(cStack_4dd,CONCAT12(uStack_4de,CONCAT11(bStack_4df,bStack_4e0))));
      }
      iVar49 = *(int *)(param1 + 0x114);
      goto code_r0x80ff96b9;
    }
code_r0x80ff96cd:
    unnamed_function_13448(param1);
    dVar64 = *(double *)(*(int *)(param1 + 0x138) + 0x40);
    dVar66 = *(double *)(*(int *)(param1 + 0x138) + 0x30);
    pdVar37 = (double *)unnamed_function_14435(param1);
    dStack_6e0 = pdVar37[2];
    dStack_6e8 = -*pdVar37;
    dStack_148 = dStack_6e8;
    dStack_140 = dStack_6e0;
    unnamed_function_3685(*(undefined4 *)(param1 + 0x114),&dStack_6e8);
    dVar66 = -dVar66;
    unnamed_function_3697(&pppppppuStack_18,*(undefined4 *)(param1 + 0x114),dVar66,dVar64);
    pppppppuVar41 = &pppppppuStack_18;
    if ((char)uStack_10 == '\0') {
      pppppppuVar41 = (undefined4 *******)(*(int *)(param1 + 0x138) + 0x38);
    }
    dVar65 = *(double *)pppppppuVar41;
    auVar88._0_8_ = param2 * dVar111 * 1.2 + 0.25;
    if (param1[0x10] == '\0') {
      auVar88._0_8_ = 0.35;
    }
    unnamed_function_3711
              (&uStack_4e8,*(undefined4 *)(param1 + 0x114),dVar66,dVar64,
               *(double *)(*(int *)(param1 + 0x138) + 0x38),auVar88._0_8_,0,-1.0);
    param1[0x13] = '\0';
    auVar88._0_8_ = uStack_4e8;
    if (((char)uStack_4c8 != '\x01') || (uStack_4e8 <= dVar65)) {
      param1[0x5f1] = '\0';
      if (param1[0x10] == '\0') {
        auVar88._0_8_ = dVar66;
        dVar122 = unnamed_function_13730(param1,dVar66,dVar64,auStack_170,auStack_1d8,auStack_150);
        uVar42 = (undefined4)((ulonglong)auVar88._0_8_ >> 0x20);
        auVar88._0_8_ = *(double *)(auVar93._0_4_ + 0x158) * 0.017453292519943295;
        dVar43 = unnamed_function_14712(auVar88._0_8_);
        uVar119 = (undefined4)((ulonglong)auVar88._0_8_ >> 0x20);
        param1[0x5f1] = dVar43 < dVar122;
        auVar88._0_8_ = uStack_4e8;
      }
      if ((char)uStack_4c8 != '\0') {
        uStack_4e8 = dVar65;
        bVar100 = 0;
        goto code_r0x80ff9850;
      }
      param1[0x198] = '\0';
      param1[0x199] = '\0';
      param1[0x19a] = '\0';
      param1[0x19b] = '\0';
      param1[0x3d8] = '\0';
      param1[0x3d9] = '\0';
      param1[0x3da] = '\0';
      param1[0x3db] = '\0';
      bVar100 = 0;
      piVar47 = (int *)0x0;
    }
    else {
      param1[0x5f1] = '\0';
      param1[0x13] = '\x01';
      bVar30 = bStack_4df;
      bVar100 = bStack_4e0;
code_r0x80ff9850:
      cVar1 = param1[0x13];
      uVar54 = uStack_4dc;
      if (cVar1 == '\0') {
        uVar54 = 0;
      }
      *(undefined4 *)(param1 + 0x3d8) = uVar54;
      uVar54 = CONCAT22(uStack_4d6,CONCAT11(uStack_4d7,bStack_4d8));
      if (cVar1 == '\0') {
        uVar54 = 0;
      }
      *(undefined4 *)(param1 + 0x198) = uVar54;
      dVar65 = uStack_4e8;
      piVar47 = piStack_4d4;
      if (cVar1 == '\0') {
        piVar47 = (int *)0x0;
      }
    }
    *(int **)(param1 + 0x3dc) = piVar47;
    dVar122 = *(double *)(param1 + 0x120);
    *(double *)(param1 + 0x120) = param2 + dVar122;
    if (0.25 <= param2 + dVar122) {
      param1[0x120] = '\0';
      param1[0x121] = '\0';
      param1[0x122] = '\0';
      param1[0x123] = '\0';
      param1[0x124] = '\0';
      param1[0x125] = '\0';
      param1[0x126] = '\0';
      param1[0x127] = '\0';
      dStack_6f8 = dVar66;
      dStack_6f0 = dVar64;
      dStack_160 = dVar66;
      dStack_158 = dVar64;
      uStack_4e8 = auVar88._0_8_;
      unnamed_function_3718(*(undefined4 *)(param1 + 0x114),&dStack_6f8);
      auVar88._0_8_ = uStack_4e8;
    }
  }
  if ((((*pbVar32 == 0) && (*param1 == '\0')) && (param1[2] == '\0')) &&
     ((bVar44 == false && ((param1[1] & 1U) == 0 && iVar46 == 0) && (param1[0x5f1] == '\0')))) {
    if (param1[0x10] == '\x01') {
      if (param1[0x12] == '\x01') {
        dVar66 = *(double *)(param1 + 0x68);
        uStack_4e8 = auVar88._0_8_;
        iVar49 = unnamed_function_1567();
        auVar88._0_8_ = *(double *)(iVar49 + 0xa8);
        dVar64 = auVar88._0_8_;
        if ((*(int *)(param1 + 0x214) != 0) &&
           (dVar64 = auVar88._0_8_ * 0.5, *(int *)(*(int *)(param1 + 0x214) + 4) != 4)) {
          dVar64 = auVar88._0_8_;
        }
        auVar88._0_8_ = uStack_4e8;
        if (dVar64 * -0.5 < dVar66) goto code_r0x80ff998b;
      }
      goto code_r0x80ff9dda;
    }
code_r0x80ff998b:
    if (((uVar106 == 0) && ((uRam001dd730 >> 6 & 1) == 0)) ||
       (dVar64 = *(double *)(param1 + 0x70),
       dVar64 - *(double *)(param1 + 0x2e0) < *(double *)(auVar93._0_4_ + 0xb0)))
    goto code_r0x80ff9dda;
    *(double *)(param1 + 0x330) = dVar64;
    *(double *)(param1 + 0x2e0) = dVar64;
    param1[0x310] = '\0';
    param1[0x311] = '\0';
    param1[0x312] = '\0';
    param1[0x313] = '\0';
    param1[0x314] = '\0';
    param1[0x315] = '\0';
    param1[0x316] = '\0';
    param1[0x317] = '\0';
    param1[0x1c] = '\0';
    param1[0x1d] = '\0';
    param1[0x1e] = '\0';
    param1[0x1f] = '\0';
    param1[0x14] = '\0';
    *(undefined1 (*) [16])(param1 + 0x318) = ZEXT816(0);
    param1[0x2e8] = param1[0x10] ^ 1;
    uStack_4e8 = auVar88._0_8_;
    dVar110 = unnamed_function_13731(param1);
    param1[0x12] = '\0';
    *(double *)(param1 + 0x68) = dVar110;
    param1[0x10] = '\x01';
    param1[0x11] = '\0';
    uStack_4c8._0_1_ = 0;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uStack_4c8;
    _auStack_4d0 = auVar19 << 0x40;
    bStack_4e0 = 0;
    bStack_4df = 0;
    uStack_4de = 0;
    cStack_4dd = '\0';
    uStack_4dc = 0;
    uStack_4e8._0_4_ = (uint)uStack_4e8 & 0xffffff00;
    uStack_4c0 = 0;
    uStack_4bf = 0;
    dStack_4b8 = 0.0;
    bStack_4d8 = 1;
    uStack_4d7 = 0;
    uVar54 = *(undefined4 *)(param1 + 0x140);
    puVar58 = (undefined4 *)unnamed_function_547(auStack_170,0x1310f6);
    unnamed_function_13499(&pppppppuStack_18,param1,puVar58);
    unnamed_function_732(uVar54,&pppppppuStack_18,&uStack_4e8);
    if (uStack_10 < 0) {
      unnamed_function_14769(pppppppuStack_18);
    }
    if (*(char *)((int)puVar58 + 0xb) < '\0') {
      unnamed_function_14769(*puVar58);
    }
    iVar49 = *(int *)(param1 + 0x264);
    uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60);
    uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
    uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998);
    if ((iVar49 != 0) &&
       (uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
       uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
       uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
       uStack_4e8 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8), param1[4] == '\0')) {
      auVar97._0_4_ = *(int *)(param1 + 0x138);
      dStack_4b8 = *(double *)(auVar97._0_4_ + 0x38);
      uStack_4a8 = 0;
      piStack_4a4 = (int *)0x0;
      uStack_4a0 = 0;
      piStack_49c = (int *)0x0;
      bStack_4d8 = 0;
      uStack_4d7 = 0;
      uStack_4d6 = 0;
      piStack_4d4 = (int *)0x0;
      uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
      _auStack_4d0 = ZEXT816(0);
      uStack_4c0 = 2;
      uStack_498 = CONCAT31(uStack_498._1_3_,2);
      auStack_470[0] = 2;
      uStack_4b0 = 0;
      piStack_4ac = (int *)0x0;
      dVar110 = -*(double *)(auVar97._0_4_ + 0x30);
      bStack_4e0 = SUB81(dVar110,0);
      bStack_4df = (byte)((ulonglong)dVar110 >> 8);
      uStack_4de = (undefined1)((ulonglong)dVar110 >> 0x10);
      cStack_4dd = (char)((ulonglong)dVar110 >> 0x18);
      uStack_4dc = (undefined4)((ulonglong)dVar110 >> 0x20);
      auStack_458 = ZEXT816(0);
      uStack_460 = 0;
      _auStack_480 = ZEXT816(0);
      uStack_488 = 0;
      piStack_484 = (int *)0x0;
      uStack_490 = (uint)*(undefined8 *)(auVar97._0_4_ + 0x40);
      uStack_48c = (undefined4)((ulonglong)*(undefined8 *)(auVar97._0_4_ + 0x40) >> 0x20);
      dStack_468 = FLOOR(*(double *)(param1 + 0xa0) / -0.017453292519943295 + -180.0 + 0.5);
      auStack_430 = ZEXT816(0);
      auStack_440._8_8_ = 0;
      auStack_440._0_8_ = dVar111 * 100.0;
      auStack_448[0] = 2;
      dStack_3c8 = 0.0;
      dStack_418 = 0.0;
      if (uVar28 != 0) {
        dStack_418 = -*(double *)(param1 + 0x278);
      }
      uStack_410 = 0;
      auStack_420[0] = 2;
      uStack_408 = 0;
      uStack_400 = 0;
      uStack_3e8 = 0;
      auStack_3f8[0] = 2;
      uStack_3e0 = 0;
      uStack_3d8 = 0;
      uStack_3f0 = *(undefined8 *)(param1 + 0x68);
      if (uVar28 != 0) {
        dStack_3c8 = *(double *)(param1 + 0x288);
      }
      uStack_1c4 = 9;
      uStack_3c0 = 0;
      auStack_3d0[0] = 2;
      uStack_3b8 = 0;
      uStack_3b0 = 0;
      uStack_398 = 0;
      auStack_3a8[0] = 2;
      uStack_390 = 0;
      uStack_388 = 0;
      dStack_3a0 = (double)(int)uVar28;
      uStack_700 = CONCAT44(9,&uStack_4e8);
      puStack_1c8 = &uStack_4e8;
      unnamed_function_5755(auStack_1c0,&uStack_700);
      uStack_708 = uStack_1a0;
      auStack_718 = auStack_1b0;
      auStack_728 = auStack_1c0;
      unnamed_function_13446(auStack_198,iVar49,0x138a86,auStack_728);
      unnamed_function_517(auStack_198);
      unnamed_function_517(auStack_3a8);
      unnamed_function_517(auStack_3d0);
      unnamed_function_517(auStack_3f8);
      unnamed_function_517(auStack_420);
      unnamed_function_517(auStack_448);
      unnamed_function_517(auStack_470);
      unnamed_function_517(&uStack_498);
      unnamed_function_517(&uStack_4c0);
      unnamed_function_517(&uStack_4e8);
      uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60);
      uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
      uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998);
      uStack_4e8 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
    }
  }
  else {
code_r0x80ff9dda:
    uStack_4e8 = auVar88._0_8_;
    iVar49 = unnamed_function_1567();
    if ((((uVar106 != 0) &&
         (uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
         uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
         uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998), param1[0xf] == '\0'
         )) && ((uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
                uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
                uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
                param1[0x10] == '\x01' &&
                ((uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
                 uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
                 uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
                 param1[0x12] == '\0' &&
                 (uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
                 uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
                 uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
                 *(double *)(iVar49 + 0xb8) <=
                 *(double *)(param1 + 0x70) - *(double *)(param1 + 0x330))))))) &&
       (uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
       uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
       uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
       0.0 < *(double *)(param1 + 0x368))) {
      dVar64 = *(double *)(param1 + 0x350);
      dVar131 = *(double *)(param1 + 0xa0);
      dVar122 = unnamed_function_14710(dVar131);
      dVar66 = *(double *)(param1 + 0x360);
      auVar88._0_8_ = dVar131;
      dVar43 = unnamed_function_14698(dVar131);
      uVar119 = (undefined4)((ulonglong)auVar88._0_8_ >> 0x20);
      uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60);
      uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
      uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998);
      if ((ABS(*(double *)(param1 + 0x358)) < *(double *)(iVar49 + 0x130)) &&
         (uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
         uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
         uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
         dVar64 * dVar110 + auVar90._0_8_ * dVar66 < *(double *)(iVar49 + 0x138))) {
        dVar110 = dVar43 * dVar66 - dVar122 * dVar64;
        uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60);
        uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
        uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998);
        if ((-*(double *)(iVar49 + 0x140) < dVar110) &&
           (uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
           uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
           uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
           dVar110 < *(double *)(iVar49 + 0x140))) {
          dVar110 = unnamed_function_1577(dVar64,dVar66);
          uVar119 = (undefined4)((ulonglong)dVar64 >> 0x20);
          uVar42 = (undefined4)((ulonglong)dVar66 >> 0x20);
          uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60);
          uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
          uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998);
          if (1e-06 <= dVar110) {
            auVar90._0_8_ = *(double *)(param1 + 0x360) / dVar110;
            dVar110 = *(double *)(param1 + 0x350) / dVar110;
            if (param1[0x348] == '\x01') {
              uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60);
              uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
              uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998);
              if (*(double *)(iVar49 + 0x120) <=
                  dVar110 * *(double *)(param1 + 0x338) +
                  auVar90._0_8_ * *(double *)(param1 + 0x340)) goto code_r0x80ffa48d;
            }
            else {
              param1[0x348] = '\x01';
            }
            *(double *)(param1 + 0x340) = auVar90._0_8_;
            *(double *)(param1 + 0x338) = dVar110;
            *(undefined8 *)(param1 + 0x330) = *(undefined8 *)(param1 + 0x70);
            *(undefined8 *)(param1 + 0x78) = *(undefined8 *)(param1 + 0x70);
            *(undefined8 *)(param1 + 0x80) = *(undefined8 *)(iVar49 + 0xb8);
            auVar88._0_8_ = unnamed_function_13731(param1);
            *(double *)(param1 + 800) = auVar90._0_8_;
            param1[0x318] = '\0';
            param1[0x319] = '\0';
            param1[0x31a] = '\0';
            param1[0x31b] = '\0';
            param1[0x31c] = '\0';
            param1[0x31d] = '\0';
            param1[0x31e] = '\0';
            param1[799] = '\0';
            *(double *)(param1 + 0x310) = dVar110;
            param1[0x14] = '\x01';
            param1[0x2e8] = '\0';
            param1[0x12] = '\0';
            param1[0x10] = '\x01';
            param1[0x11] = '\0';
            *(undefined8 *)(param1 + 0x328) = *(undefined8 *)(param1 + 0x70);
            *(double *)(param1 + 0x68) = auVar88._0_8_ + *(double *)(iVar49 + 0x128);
            uVar54 = 1;
            bVar2 = 0.0 <= dVar43 * *(double *)(param1 + 0x350) +
                           dVar122 * *(double *)(param1 + 0x360);
            if (bVar2) {
              uVar54 = 2;
            }
            *(undefined4 *)(param1 + 0x1c) = uVar54;
            auStack_a50[8] = 0;
            auVar20._8_8_ = 0;
            auVar20._0_8_ = auStack_a50._8_8_;
            auStack_a50 = auVar20 << 0x40;
            uStack_a60._0_4_ = (uint **)0x0;
            uStack_a60._4_4_ = (uint *)0x0;
            uStack_a68 = uStack_a68 & 0xffffff00;
            uStack_a40 = 0;
            auStack_a3f = (undefined1  [7])0x0;
            uStack_a38 = 0;
            uStack_a34 = 0;
            cStack_a58 = '\x01';
            uStack_a57 = 0;
            uVar54 = *(undefined4 *)(param1 + 0x140);
            uVar128 = 0x133230;
            if (bVar2) {
              uVar128 = 0x132c4d;
            }
            puVar58 = (undefined4 *)unnamed_function_547(&pauStack_88c,uVar128);
            unnamed_function_732(uVar54,puVar58,&uStack_a68);
            if (*(char *)((int)puVar58 + 0xb) < '\0') {
              unnamed_function_14769(*puVar58);
            }
            iVar49 = *(int *)(param1 + 0x138);
            if (*(int *)(param1 + 0x114) != 0) {
              auVar88._0_8_ = unnamed_function_2003();
              dVar64 = unnamed_function_2003();
              uStack_a38 = 0;
              uStack_a34 = 0;
              puStack_a64 = (uint *)0x0;
              uStack_a68 = uStack_a68 & 0xffffff00;
              uStack_a60._0_4_ = (uint **)0x0;
              uStack_a60._4_4_ = (uint *)0x0;
              cStack_a58 = '\0';
              auStack_a50 = ZEXT816(0);
              uStack_a30._0_4_ = 0;
              uStack_a30._4_4_ = 0;
              uStack_a28 = 0;
              uStack_a27 = 0;
              uStack_a26 = 0;
              uStack_a0c = 0;
              uStack_a08 = 0;
              uStack_a10 = uStack_a10 & 0xffffff00;
              uStack_a14 = 0x1743cc;
              uStack_a18 = 0x8c9;
              uStack_a04 = 0;
              dVar64 = (dVar64 * 4.0 + 9.0) * 0.1;
              uStack_a40 = SUB81(dVar64,0);
              auStack_a3f = SUB87((ulonglong)dVar64 >> 8,0);
              uVar54 = *(undefined4 *)(param1 + 0x114);
              export::_ZNSt3__29to_stringEi
                        ((int)&uStack_8a8 + 4,(int)FLOOR(auVar88._0_8_ + auVar88._0_8_) + 1);
              unnamed_function_552(&cStack_898,0x166ece,(int)&uStack_8a8 + 4);
              unnamed_function_549(&pauStack_88c,&cStack_898,0x1305c2);
              unnamed_function_3721
                        (uVar54,&pauStack_88c,-*(double *)(iVar49 + 0x30),*(double *)(iVar49 + 0x38)
                         ,*(double *)(iVar49 + 0x40),&uStack_a68);
              if (cStack_881 < '\0') {
                unnamed_function_14769(pauStack_88c);
              }
              if (cStack_88d < '\0') {
                unnamed_function_14769
                          (CONCAT13(cStack_895,CONCAT12(uStack_896,CONCAT11(uStack_897,cStack_898)))
                          );
              }
              if (cStack_899 < '\0') {
                unnamed_function_14769(uStack_8a8._4_4_);
              }
              unnamed_function_2289(&uStack_a68);
            }
            uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60);
            uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
            uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998);
            if ((*(int *)(param1 + 0x264) != 0) &&
               (uStack_a60 = (double)CONCAT44(uStack_a60._4_4_,(uint **)uStack_a60),
               uStack_9e8 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8),
               uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
               param1[4] == '\0')) {
              auVar88._0_8_ = unnamed_function_13726(param1);
              uVar54 = *(undefined4 *)(param1 + 0x264);
              uStack_a28 = 0;
              uStack_a27 = 0;
              uStack_a26 = 0;
              dStack_a20 = 0.0;
              cStack_a58 = '\0';
              uStack_a57 = 0;
              uStack_a56 = 0;
              uStack_a68 = CONCAT31(uStack_a68._1_3_,2);
              auStack_a50 = ZEXT816(0);
              uStack_a40 = 2;
              uStack_a18 = CONCAT31(uStack_a18._1_3_,2);
              uStack_9f0 = CONCAT31(uStack_9f0._1_3_,2);
              uStack_a30._0_4_ = 0;
              uStack_a30._4_4_ = 0;
              uStack_a38 = (uint)*(undefined8 *)(iVar49 + 0x38);
              uStack_a34 = (undefined4)((ulonglong)*(undefined8 *)(iVar49 + 0x38) >> 0x20);
              uStack_9e8 = FLOOR(dVar131 / -0.017453292519943295 + -180.0 + 0.5);
              uStack_a60 = -*(double *)(iVar49 + 0x30);
              puStack_9d8 = (undefined4 *)0x0;
              iStack_9d4 = 0;
              uStack_9d0 = 0;
              uStack_9e0 = 0;
              uStack_9dc = 0;
              uStack_a00 = 0;
              uStack_9ff = 0;
              cStack_9fd = '\0';
              iStack_9fc = 0;
              uStack_9f8._0_4_ = 0;
              uStack_9f8._4_4_ = 0;
              uStack_a08 = 0;
              uStack_a04 = 0;
              uStack_a10 = (uint)*(undefined8 *)(iVar49 + 0x40);
              uStack_a0c = (undefined4)((ulonglong)*(undefined8 *)(iVar49 + 0x40) >> 0x20);
              uStack_9b0 = 0;
              uStack_9a8 = 0;
              dStack_9b8 = 0.0;
              uStack_9c0 = SUB81(auVar88._0_8_ * 100.0,0);
              uStack_9bf = (undefined7)((ulonglong)(auVar88._0_8_ * 100.0) >> 8);
              uStack_9c8 = 2;
              uStack_990 = 0;
              piStack_98c = (int *)0x0;
              ppuStack_988 = (uint **)0x0;
              piStack_984 = (int *)0x0;
              ppuStack_980 = (uint **)0x0;
              pauStack_97c = (undefined1 (*) [16])0x0;
              uStack_998 = dVar110 * auVar88._0_8_;
              uStack_9a0 = 2;
              uStack_970 = (undefined1)*(undefined8 *)(param1 + 0x68);
              uStack_96f = (uint7)((ulonglong)*(undefined8 *)(param1 + 0x68) >> 8);
              cStack_978 = '\x02';
              uStack_958 = 0;
              uStack_957 = 0;
              uStack_956 = 0;
              uStack_954 = (int *)0x0;
              _auStack_968 = ZEXT816(0);
              auVar90._0_8_ = auVar90._0_8_ * auVar88._0_8_;
              uStack_948 = SUB81(auVar90._0_8_,0);
              uStack_947 = (undefined2)((ulonglong)auVar90._0_8_ >> 8);
              cStack_945 = (char)((ulonglong)auVar90._0_8_ >> 0x18);
              piStack_944 = (int *)((ulonglong)auVar90._0_8_ >> 0x20);
              pppppppuStack_950 = (undefined4 *******)CONCAT31(pppppppuStack_950._1_3_,2);
              uStack_930 = 0;
              piStack_92c = (int *)0x0;
              _auStack_940 = ZEXT816(0);
              puStack_928 = (uint *)CONCAT31(puStack_928._1_3_,2);
              dVar110 = (double)(int)(*(int *)(param1 + 0x1c) * 0x32 + uVar28);
              uStack_920 = SUB81(dVar110,0);
              uStack_91f = (undefined1)((ulonglong)dVar110 >> 8);
              uStack_91e = (undefined1)((ulonglong)dVar110 >> 0x10);
              cStack_91d = (char)((ulonglong)dVar110 >> 0x18);
              piStack_91c = (int *)((ulonglong)dVar110 >> 0x20);
              uStack_908._0_4_ = 0;
              uStack_908._4_4_ = (int *)0x0;
              uStack_918._0_4_ = 0;
              uStack_918._4_4_ = (int *)0x0;
              puStack_910 = (uint *)0x0;
              ppuStack_90c = (uint **)0x0;
              uStack_900._4_4_ = (uint **)0x9;
              uStack_a70 = CONCAT44(9,&uStack_a68);
              uStack_900._0_4_ = &uStack_a68;
              unnamed_function_5755(&uStack_8f8,&uStack_a70);
              uStack_a78 = CONCAT44(puStack_8d4,CONCAT22(uStack_8d6,CONCAT11(uStack_8d7,cStack_8d8))
                                   );
              uStack_a88 = CONCAT13(cStack_8e5,CONCAT21(uStack_8e7,cStack_8e8));
              puStack_a84 = puStack_8e4;
              ppuStack_a80 = (uint **)uStack_8e0;
              puStack_a7c = uStack_8e0._4_4_;
              auVar24[4] = auStack_8f0[0];
              auVar24._0_4_ = puStack_8f4;
              auVar24._5_2_ = auStack_8f0._1_2_;
              auVar24._7_4_ = stack0xfffff713;
              auVar24[0xb] = cStack_8e9;
              uStack_a90 = auVar24._4_8_;
              unnamed_function_13446(&uStack_8d0,uVar54,0x138a86,&dStack_a98);
              unnamed_function_517(&uStack_8d0);
              unnamed_function_517(&puStack_928);
              unnamed_function_517(&pppppppuStack_950);
              unnamed_function_517(&cStack_978);
              unnamed_function_517(&uStack_9a0);
              unnamed_function_517(&uStack_9c8);
              unnamed_function_517(&uStack_9f0);
              unnamed_function_517(&uStack_a18);
              unnamed_function_517(&uStack_a40);
              unnamed_function_517(&uStack_a68);
            }
          }
        }
      }
    }
  }
code_r0x80ffa48d:
  if (param1[0x10] == '\x01') {
    if (param1[0x2e8] == '\x01') {
      param1[0x2e8] = '\0';
    }
    else {
      iVar49 = unnamed_function_1567();
      auVar90._0_8_ = *(double *)(iVar49 + 0xa8);
      dVar110 = auVar90._0_8_;
      if ((*(int *)(param1 + 0x214) != 0) &&
         (dVar110 = auVar90._0_8_ * 0.5, *(int *)(*(int *)(param1 + 0x214) + 4) != 4)) {
        dVar110 = auVar90._0_8_;
      }
      auVar88._0_8_ = *(double *)(param1 + 0x68) - dVar110 * param2;
      auVar90._0_8_ = -dVar110;
      if (-dVar110 <= auVar88._0_8_) {
        auVar90._0_8_ = auVar88._0_8_;
      }
      *(double *)(param1 + 0x68) = auVar90._0_8_;
    }
    if (param1[0x12] == '\x01') {
      auVar90._0_8_ = *(double *)(param1 + 0x68);
      iVar49 = unnamed_function_1567();
      auVar88._0_8_ = *(double *)(iVar49 + 0xa8);
      dVar110 = auVar88._0_8_;
      if ((*(int *)(param1 + 0x214) != 0) &&
         (dVar110 = auVar88._0_8_ * 0.5, *(int *)(*(int *)(param1 + 0x214) + 4) != 4)) {
        dVar110 = auVar88._0_8_;
      }
      if (auVar90._0_8_ <= dVar110 * -0.5) {
        param1[0x12] = '\0';
        uVar54 = *(undefined4 *)(param1 + 0x140);
        puVar58 = (undefined4 *)unnamed_function_547(&pppppppuStack_18,0x138a6c);
        unnamed_function_13499(&uStack_4e8,param1,puVar58);
        unnamed_function_732(uVar54,&uStack_4e8,0);
        if (cStack_4dd < '\0') {
          unnamed_function_14769((uint)uStack_4e8);
        }
        if (*(char *)((int)puVar58 + 0xb) < '\0') {
          unnamed_function_14769(*puVar58);
        }
      }
    }
    dVar110 = *(double *)(param1 + 0x68);
    auVar90._0_8_ = uStack_4e8;
    if ((0.0 < dVar110) && (*(int *)(param1 + 0x114) != 0)) {
      iVar49 = unnamed_function_1567();
      auVar97._0_4_ = *(int *)(param1 + 0x138);
      dVar110 = *(double *)(auVar97._0_4_ + 0x38) + *(double *)(iVar49 + 200);
      unnamed_function_3709
                (&uStack_4e8,*(undefined4 *)(param1 + 0x114),-*(double *)(auVar97._0_4_ + 0x30),
                 *(double *)(auVar97._0_4_ + 0x40),dVar110,
                 dVar110 + *(double *)(param1 + 0x68) * param2,*(double *)(iVar49 + 0xe0));
      auVar90._0_8_ = uStack_4e8;
      if (bStack_4e0 == 0) {
        dVar110 = *(double *)(param1 + 0x68);
      }
      else {
        auVar88._0_8_ = *(double *)(auVar97._0_4_ + 0x38);
        param1[0x68] = '\0';
        param1[0x69] = '\0';
        param1[0x6a] = '\0';
        param1[0x6b] = '\0';
        param1[0x6c] = '\0';
        param1[0x6d] = '\0';
        param1[0x6e] = '\0';
        param1[0x6f] = '\0';
        dVar110 = (uStack_4e8 - *(double *)(iVar49 + 200)) + -0.01;
        if (dVar110 <= auVar88._0_8_) {
          dVar110 = auVar88._0_8_;
        }
        *(double *)(auVar97._0_4_ + 0x38) = dVar110;
        dVar110 = 0.0;
      }
    }
    uStack_4e8._4_4_ = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
    iVar49 = *(int *)(param1 + 0x138);
    auVar88._0_8_ = dVar110 * param2 + *(double *)(iVar49 + 0x38);
    *(double *)(iVar49 + 0x38) = auVar88._0_8_;
    if ((dVar110 < 0.0) && (auVar88._0_8_ <= dVar65)) {
      param1[0x10] = '\0';
      *(double *)(iVar49 + 0x38) = dVar65;
      if (param1[0x12] == '\x01') {
        param1[0x12] = '\0';
      }
      else if (param1[1] == '\x01') {
        param1[0xd] = '\0';
        param1[0x11] = '\0';
      }
      else {
        if (uVar28 == 0) {
          param1[0x11] = '\x01';
code_r0x80ffa702:
          uVar54 = 0x1461e5;
          uVar112 = 0x3fc8000000000000;
        }
        else {
          param1[0x11] = '\x01';
          if (param1[0x14] != '\0') goto code_r0x80ffa702;
          uVar54 = 0x139746;
          uVar112 = 0x3fb999999999999a;
        }
        uStack_4c8._0_1_ = 0;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uStack_4c8;
        _auStack_4d0 = auVar21 << 0x40;
        bStack_4d8 = 1;
        uStack_4d7 = 0;
        uStack_4c0 = 0;
        uStack_4bf = 0;
        dStack_4b8 = 0.0;
        bStack_4e0 = (byte)uVar112;
        bStack_4df = (byte)((ulonglong)uVar112 >> 8);
        uStack_4de = (undefined1)((ulonglong)uVar112 >> 0x10);
        cStack_4dd = (char)((ulonglong)uVar112 >> 0x18);
        uStack_4dc = (undefined4)((ulonglong)uVar112 >> 0x20);
        uStack_4e8._1_3_ = (undefined3)((ulonglong)auVar90._0_8_ >> 8);
        uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,1);
        uVar128 = *(undefined4 *)(param1 + 0x140);
        puVar58 = (undefined4 *)unnamed_function_547(auStack_170,uVar54);
        unnamed_function_13499(&pppppppuStack_18,param1,puVar58);
        unnamed_function_732(uVar128,&pppppppuStack_18,&uStack_4e8);
        if (uStack_10 < 0) {
          unnamed_function_14769(pppppppuStack_18);
        }
        auVar90._0_8_ = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
        if (*(char *)((int)puVar58 + 0xb) < '\0') {
          unnamed_function_14769(*puVar58);
          auVar90._0_8_ = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
        }
      }
      param1[0x310] = '\0';
      param1[0x311] = '\0';
      param1[0x312] = '\0';
      param1[0x313] = '\0';
      param1[0x314] = '\0';
      param1[0x315] = '\0';
      param1[0x316] = '\0';
      param1[0x317] = '\0';
      param1[0x1c] = '\0';
      param1[0x1d] = '\0';
      param1[0x1e] = '\0';
      param1[0x1f] = '\0';
      param1[0x14] = '\0';
      *(undefined1 (*) [16])(param1 + 0x318) = ZEXT816(0);
      if (param1[0x348] == '\x01') {
        param1[0x348] = '\0';
      }
    }
  }
  else {
    auVar90._0_8_ = uStack_4e8;
    if (dVar65 < *(double *)(*(int *)(param1 + 0x138) + 0x38) + -0.4) {
      param1[0x12] = '\x01';
      param1[0x10] = '\x01';
      param1[0x11] = '\0';
      param1[0x68] = '\0';
      param1[0x69] = '\0';
      param1[0x6a] = '\0';
      param1[0x6b] = '\0';
      param1[0x6c] = '\0';
      param1[0x6d] = '\0';
      param1[0x6e] = '\0';
      param1[0x6f] = '\0';
    }
    else {
      *(double *)(*(int *)(param1 + 0x138) + 0x38) = dVar65;
    }
  }
  if (param1[0x10] == '\0') {
    iVar49 = *(int *)(param1 + 0x3d8);
    if ((iVar49 != *(int *)(param1 + 0x3e0)) && (*(int *)(param1 + 0x3e0) = iVar49, iVar49 != 0)) {
      if (param1[0x400] == '\0') {
        param1[0x3f8] = '\0';
        param1[0x3f9] = '\0';
        param1[0x3fa] = '\0';
        param1[0x3fb] = '\0';
        param1[0x3fc] = '\0';
        param1[0x3fd] = '\0';
        param1[0x3fe] = '\0';
        param1[0x3ff] = '\0';
        *(undefined1 (*) [16])(param1 + 1000) = ZEXT816(0);
        param1[0x400] = '\x01';
      }
      *(undefined8 *)(param1 + 1000) = *(undefined8 *)(iVar49 + 0x260);
      *(undefined1 (*) [16])(param1 + 0x3f0) = *(undefined1 (*) [16])(iVar49 + 0x268);
    }
    iVar49 = *(int *)(param1 + 0x198);
  }
  else if (*(int *)(param1 + 0x3e0) == 0) {
    iVar49 = 0;
  }
  else {
    param1[0x3e0] = '\0';
    param1[0x3e1] = '\0';
    param1[0x3e2] = '\0';
    param1[0x3e3] = '\0';
    iVar49 = 0;
  }
  if ((iVar49 != *(int *)(param1 + 0x194)) && (*(int *)(param1 + 0x194) = iVar49, iVar49 != 0)) {
    *(undefined8 *)(param1 + 0x1b0) = *(undefined8 *)(iVar49 + 0x78);
    *(undefined1 (*) [16])(param1 + 0x1a0) = *(undefined1 (*) [16])(iVar49 + 0x68);
  }
  if (((((param1[0x10] == '\0') && (iVar49 = *(int *)(param1 + 0x3dc), iVar49 != 0)) &&
       (piVar47 = *(int **)(param1 + 0x1fc), piVar47 != (int *)0x0)) &&
      (((char)piVar47[6] == '\0' && (param1[2] == '\0')))) && (param1[1] == '\0')) {
    auVar97._0_4_ = *(int *)(param1 + 0x138);
    dVar110 = -*(double *)(auVar97._0_4_ + 0x30);
    auVar88._0_8_ = *(double *)(auVar97._0_4_ + 0x38);
    dVar64 = *(double *)(auVar97._0_4_ + 0x40);
    auVar97._0_4_ = 0;
    *(undefined1 (*) [16])(piVar47 + 2) = ZEXT816(0);
    *piVar47 = iVar49;
    *(undefined1 *)(piVar47 + 6) = 1;
    iVar118 = *(int *)(iVar49 + 0x1c);
    if (0 < iVar118) {
      pfVar124 = *(float **)(iVar49 + 0x10);
      dVar66 = INFINITY;
      do {
        dVar122 = ((double)pfVar124[2] - dVar64) * ((double)pfVar124[2] - dVar64) +
                  ((double)*pfVar124 - dVar110) * ((double)*pfVar124 - dVar110) +
                  ((double)pfVar124[1] - auVar88._0_8_) * ((double)pfVar124[1] - auVar88._0_8_);
        iVar117 = iVar53;
        if (dVar66 <= dVar122) {
          iVar117 = auVar97._0_4_;
          dVar122 = dVar66;
        }
        dVar66 = dVar122;
        auVar97._0_4_ = iVar117;
        pfVar124 = pfVar124 + 3;
        iVar53 = iVar53 + 1;
      } while (iVar118 != iVar53);
    }
    iVar117 = auVar97._0_4_ + 1;
    iVar53 = auVar97._0_4_;
    if (iVar117 < iVar118) {
      pfVar124 = (float *)(*(int *)(iVar49 + 0x10) + auVar97._0_4_ * 0xc);
      pfVar127 = (float *)(*(int *)(iVar49 + 0x10) + iVar117 * 0xc);
      iVar53 = iVar117;
      if (0.0 <= ((double)pfVar124[2] - dVar64) * ((double)pfVar127[2] - dVar64) +
                 ((double)*pfVar124 - dVar110) * ((double)*pfVar127 - dVar110) +
                 ((double)pfVar124[1] - auVar88._0_8_) * ((double)pfVar127[1] - auVar88._0_8_)) {
        iVar53 = auVar97._0_4_;
      }
    }
    piVar47[1] = iVar53;
    if (param1[0x4b9] == '\x01') {
      param1[0x4b9] = '\0';
    }
    param1[0x4c0] = '\0';
    param1[0x4c1] = '\0';
    param1[0x4c2] = '\0';
    param1[0x4c3] = '\0';
    param1[0x4c4] = '\0';
    param1[0x4c5] = '\0';
    param1[0x4c6] = '\0';
    param1[0x4c7] = '\0';
  }
  iVar53 = *(int *)(param1 + 0x114);
  dVar110 = uStack_9e8;
  auVar88._0_8_ = uStack_998;
  if ((iVar53 != 0) &&
     (uStack_a30 = (double)CONCAT44(uStack_a30._4_4_,(undefined4)uStack_a30),
     uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918),
     uStack_8f8 = (uint *)CONCAT22(uStack_8f8._2_2_,(undefined2)uStack_8f8), param1[2] == '\0')) {
    pcVar51 = param1 + 0x2fc;
    iVar49 = *(int *)(param1 + 0x138);
    if (*(int *)(iVar53 + 0xa8) != 0) {
      dVar110 = *(double *)(iVar49 + 0x38) + 1.3;
      auVar88._0_8_ = *(double *)(iVar49 + 0x38) + 0.65;
      auVar97._0_4_ = *(int *)(iVar53 + 0xa8) << 2;
      puVar58 = *(undefined4 **)(iVar53 + 0xa4);
      do {
        pcVar52 = (char *)*puVar58;
        dVar64 = -*(double *)(iVar49 + 0x30) - *(double *)(pcVar52 + 0x10);
        dVar64 = dVar64 * dVar64;
        dVar66 = *(double *)(iVar49 + 0x40) - *(double *)(pcVar52 + 0x20);
        dVar66 = dVar66 * dVar66;
        dVar122 = (*(double *)(pcVar52 + 0x28) + 0.35) * (*(double *)(pcVar52 + 0x28) + 0.35);
        if (dVar64 + dVar66 <= dVar122) {
          dVar131 = *(double *)(pcVar52 + 0x18);
          dVar43 = dVar110;
          if (dVar131 <= dVar110) {
            dVar43 = dVar131;
          }
          dVar120 = auVar88._0_8_;
          if (auVar88._0_8_ <= dVar131) {
            dVar120 = dVar43;
          }
          if (dVar66 + dVar64 + (dVar120 - dVar131) * (dVar120 - dVar131) <= dVar122)
          goto code_r0x80ffab8f;
        }
        puVar58 = puVar58 + 1;
        auVar97._0_4_ = auVar97._0_4_ + -4;
      } while (auVar97._0_4_ != 0);
    }
    pcVar52 = (char *)0x0;
code_r0x80ffab8f:
    uStack_4e8 = auVar90._0_8_;
    if (pcVar52 == (char *)0x0) {
      if (param1[0x308] == '\x01') {
        if (param1[0x307] < '\0') {
          unnamed_function_14769(*(undefined4 *)pcVar51);
          auVar90._0_8_ = uStack_4e8;
        }
        param1[0x308] = '\0';
      }
    }
    else {
      if (param1[0x308] == '\x01') {
        iVar53 = unnamed_function_10168(pcVar51,pcVar52);
        auVar90._0_8_ = uStack_4e8;
        if (iVar53 != 0) goto code_r0x80ffad54;
      }
      uStack_4e8 = auVar90._0_8_;
      if (param1[0x308] == '\x01') {
        if (pcVar52 != pcVar51) {
          iVar53 = (int)pcVar52[0xb];
          if (param1[0x307] < '\0') {
            param2_00 = *(char **)pcVar52;
            if (-1 < iVar53) {
              param2_00 = pcVar52;
            }
            iVar49 = *(int *)(pcVar52 + 4);
            if (-1 < iVar53) {
              iVar49 = iVar53;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (pcVar51,param2_00,iVar49);
            auVar90._0_8_ = uStack_4e8;
          }
          else if (iVar53 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (pcVar51,*(undefined4 *)pcVar52,*(undefined4 *)(pcVar52 + 4));
            auVar90._0_8_ = uStack_4e8;
          }
          else {
            *(undefined4 *)(param1 + 0x304) = *(undefined4 *)(pcVar52 + 8);
            *(undefined8 *)pcVar51 = *(undefined8 *)pcVar52;
          }
        }
      }
      else {
        if (pcVar52[0xb] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pcVar51,*(undefined4 *)pcVar52,*(undefined4 *)(pcVar52 + 4));
          auVar90._0_8_ = uStack_4e8;
        }
        else {
          *(undefined4 *)(param1 + 0x304) = *(undefined4 *)(pcVar52 + 8);
          *(undefined8 *)pcVar51 = *(undefined8 *)pcVar52;
        }
        param1[0x308] = '\x01';
      }
      param1[0x2f8] = '\x01';
      *(char **)(param1 + 0x30c) = pcVar52;
      *(undefined8 *)(param1 + 0x2f0) = *(undefined8 *)(pcVar52 + 0x30);
      uVar54 = *(undefined4 *)(param1 + 0x114);
      uStack_4e8 = auVar90._0_8_;
      puVar58 = (undefined4 *)unnamed_function_547(&uStack_4e8,0x130377);
      if (cRam001f51dc == '\0') {
        puVar38 = (undefined4 *)unnamed_function_547(&uStack_894,0x144280);
        cStack_881 = '\0';
        cStack_888 = (char)puVar38;
        uStack_887 = (undefined1)((uint)puVar38 >> 8);
        uStack_886 = (undefined1)((uint)puVar38 >> 0x10);
        uStack_885._0_1_ = (char)((uint)puVar38 >> 0x18);
        uStack_885 = CONCAT31(1,(char)uStack_885);
        uStack_8a0 = (uint **)CONCAT43(uStack_885,(int3)puVar38);
        uStack_89c = 1;
        uStack_89b = 0;
        cStack_899 = '\0';
        unnamed_function_8950(0x1f51d0,&uStack_8a0);
        if (*(char *)((int)puVar38 + 0xb) < '\0') {
          unnamed_function_14769(*puVar38);
        }
        unnamed_function_14685(0x372d);
        cRam001f51dc = '\x01';
      }
      unnamed_function_3727(uVar54,puVar58,0x1f51d0);
      auVar90._0_8_ = uStack_4e8;
      if (*(char *)((int)puVar58 + 0xb) < '\0') {
        unnamed_function_14769(*puVar58);
        auVar90._0_8_ = uStack_4e8;
      }
    }
code_r0x80ffad54:
    uStack_a30 = (double)CONCAT44(uStack_a30._4_4_,(undefined4)uStack_a30);
    dVar110 = uStack_9e8;
    auVar88._0_8_ = uStack_998;
    uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918);
    uStack_8f8 = (uint *)CONCAT22(uStack_8f8._2_2_,(undefined2)uStack_8f8);
    if ((((param1[0x2f8] & bVar30 & 1) != 0) &&
        (uStack_a30 = (double)CONCAT44(uStack_a30._4_4_,(undefined4)uStack_a30),
        uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918),
        uStack_8f8 = (uint *)CONCAT22(uStack_8f8._2_2_,(undefined2)uStack_8f8), param1[0x10] == '\0'
        )) && (uStack_a30 = (double)CONCAT44(uStack_a30._4_4_,(undefined4)uStack_a30),
              uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918),
              uStack_8f8 = (uint *)CONCAT22(uStack_8f8._2_2_,(undefined2)uStack_8f8), *pbVar32 == 0)
       ) {
      param1[0x2f8] = '\0';
      param1[0x2e8] = '\0';
      param1[0x12] = '\0';
      param1[0x310] = '\0';
      param1[0x311] = '\0';
      param1[0x312] = '\0';
      param1[0x313] = '\0';
      param1[0x314] = '\0';
      param1[0x315] = '\0';
      param1[0x316] = '\0';
      param1[0x317] = '\0';
      param1[0x1c] = '\0';
      param1[0x1d] = '\0';
      param1[0x1e] = '\0';
      param1[0x1f] = '\0';
      param1[0x14] = '\0';
      param1[0x10] = '\x01';
      param1[0x11] = '\0';
      *(undefined1 (*) [16])(param1 + 0x318) = ZEXT816(0);
      *(undefined8 *)(param1 + 0x68) = *(undefined8 *)(param1 + 0x2f0);
      if (param1[0x348] == '\x01') {
        param1[0x348] = '\0';
      }
      uStack_a18 = uStack_a18 & 0xffffff00;
      dStack_a20 = 0.0;
      uStack_a30._0_4_ = 0;
      uStack_a30._4_4_ = 0;
      uStack_a38 = uStack_a38 & 0xffffff00;
      uStack_a10 = 0;
      uStack_a0c = 0;
      uStack_a08 = 0;
      uStack_a04 = 0;
      uStack_a28 = 1;
      uStack_a27 = 0;
      uVar54 = *(undefined4 *)(param1 + 0x140);
      cStack_895 = '\t';
      uStack_8a0 = (uint **)uRam001310f6;
      uStack_89c = (undefined1)((ulonglong)uRam001310f6 >> 0x20);
      uStack_89b = (undefined2)((ulonglong)uRam001310f6 >> 0x28);
      cStack_899 = (char)((ulonglong)uRam001310f6 >> 0x38);
      cStack_898 = cRam001310fe;
      uStack_897 = 0;
      uStack_4e8 = auVar90._0_8_;
      unnamed_function_13499(&pauStack_88c,param1,&uStack_8a0);
      unnamed_function_732(uVar54,&pauStack_88c,&uStack_a38);
      if (cStack_881 < '\0') {
        unnamed_function_14769(pauStack_88c);
      }
      if (cStack_895 < '\0') {
        unnamed_function_14769(uStack_8a0);
      }
      iVar53 = *(int *)(param1 + 0x138);
      dVar110 = uStack_9e8;
      auVar88._0_8_ = uStack_998;
      if (*(int *)(param1 + 0x114) != 0) {
        uStack_a34 = 0;
        uStack_a38 = uStack_a38 & 0xffffff00;
        uStack_a30._0_4_ = 0;
        uStack_a30._4_4_ = 0;
        uStack_a28 = 0;
        dStack_a20 = 0.0;
        uStack_a10 = 0;
        uStack_a0c = 0;
        uStack_a08 = 0;
        uStack_a04 = 0;
        uStack_a00 = 0;
        uStack_9ff = 0;
        cStack_9fd = '\0';
        iStack_9fc = 0;
        uStack_9f8._0_4_ = 0;
        uStack_9f8._4_4_ = 0;
        uStack_a18 = 0x66666666;
        uStack_a14 = 0x3fe66666;
        uStack_9dc = 0;
        puStack_9d8 = (undefined4 *)0x0;
        uStack_9e0 = uStack_9e0 & 0xffffff00;
        uStack_9e8._4_4_ = 0x1743cc;
        uStack_9e8._0_4_ = 0x8c9;
        iStack_9d4 = 0;
        if (cRam001f51dc == '\0') {
          ppuVar59 = (uint **)unnamed_function_547(&pauStack_88c,0x144280);
          uStack_89c = 1;
          uStack_89b = 0;
          cStack_899 = '\0';
          uStack_a40 = SUB41(ppuVar59,0);
          auStack_a3f = (undefined1  [7])(uint7)(CONCAT14(1,ppuVar59) >> 8);
          uStack_8a0 = ppuVar59;
          unnamed_function_8950(0x1f51d0,&uStack_a40);
          if (*(char *)((int)ppuVar59 + 0xb) < '\0') {
            unnamed_function_14769(*ppuVar59);
          }
          unnamed_function_14685(0x372d);
          cRam001f51dc = '\x01';
        }
        unnamed_function_674
                  (&iStack_9fc,iRam001f51d0,iRam001f51d0 + iRam001f51d4 * 0xc,iRam001f51d4);
        uVar54 = *(undefined4 *)(param1 + 0x114);
        pauStack_88c = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_88c[1][0xb] = 0;
        *(undefined8 *)*pauStack_88c = uRam00130377;
        auVar5[0xf] = (undefined1)uRam0013038e;
        auVar5._0_15_ = auRam0013037f;
        *(undefined1 (*) [16])(*pauStack_88c + 8) = auVar5;
        *(undefined4 *)(pauStack_88c[1] + 7) = uRam0013038e;
        cStack_888 = '\x1b';
        uStack_887 = 0;
        uStack_886 = 0;
        uStack_885 = 0x2000;
        cStack_881 = -0x80;
        uVar112 = CONCAT44(uVar119,uVar54);
        uVar35 = CONCAT44(uVar42,&pauStack_88c);
        unnamed_function_3721
                  (uVar54,&pauStack_88c,-*(double *)(iVar53 + 0x30),*(double *)(iVar53 + 0x38),
                   *(double *)(iVar53 + 0x40),&uStack_a38);
        if (cStack_881 < '\0') {
          uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),pauStack_88c);
          unnamed_function_14769(pauStack_88c);
        }
        iVar49 = *(int *)(param1 + 0x30c);
        if (iVar49 != 0) {
          auVar97._0_4_ = *(int *)(param1 + 0x114);
          bVar2 = false;
          iVar118 = *(int *)(iVar49 + 0x38);
          if (iVar118 != 0) {
            if ((*(int *)(iVar118 + 0x1c) != 0) &&
               (*(undefined8 *)(iVar118 + 0x28) = 0, bVar2 = false,
               *(char *)(iVar118 + 0x24) == '\0')) {
              *(undefined1 *)(iVar118 + 0x24) = 1;
              bVar2 = true;
            }
            if (bVar2) {
              uStack_a88 = *(uint *)(iVar49 + 0x38);
              puStack_a84 = (uint *)(*(int *)(auVar97._0_4_ + 0xb0) +
                                    *(int *)(auVar97._0_4_ + 0xb4) * 4);
              uStack_a78 = CONCAT44(uStack_a78._4_4_,auVar97._0_4_ + 0xb0);
              puStack_a7c = &uStack_a88;
              ppuStack_a80 = &puStack_a84;
              if (*(int *)(auVar97._0_4_ + 0xb4) == *(int *)(auVar97._0_4_ + 0xb8)) {
                uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),&ppuStack_a80);
                unnamed_function_350(&ppuStack_a80);
                puVar108 = puStack_a84;
              }
              else {
                *puStack_a84 = uStack_a88;
                puVar108 = puStack_a84 + 1;
              }
              *(int *)(auVar97._0_4_ + 0xb4) = (int)puVar108 - *(int *)(auVar97._0_4_ + 0xb0) >> 2;
            }
          }
        }
        param1[0x30c] = '\0';
        param1[0x30d] = '\0';
        param1[0x30e] = '\0';
        param1[0x30f] = '\0';
        if (iStack_9d4 < 0) {
          uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_9dc);
          unnamed_function_14769(uStack_9dc);
        }
        if (*(uint *)(uStack_9e8._4_4_ + 4) != 0) {
          uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_9f0);
          (**(code **)((ulonglong)*(uint *)(uStack_9e8._4_4_ + 4) * 4))(uVar112);
        }
        iVar49 = iStack_9fc;
        uVar42 = (undefined4)((ulonglong)uVar35 >> 0x20);
        uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
        if (iStack_9fc != 0) {
          if ((int)uStack_9f8 != 0) {
            auVar97._0_4_ = (int)uStack_9f8 * 0xc;
            do {
              iVar118 = auVar97._0_4_ + iVar49;
              if (*(char *)(iVar118 + -1) < '\0') {
                uVar119 = *(undefined4 *)(iVar118 + -0xc);
                uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uVar119);
                unnamed_function_14769(uVar119);
              }
              uVar42 = (undefined4)((ulonglong)uVar35 >> 0x20);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
              auVar97._0_4_ = auVar97._0_4_ + -0xc;
            } while (auVar97._0_4_ != 0);
          }
          uStack_9f8._0_4_ = (iVar49 - iStack_9fc) / 0xc;
          unnamed_function_14769(iStack_9fc);
        }
        if (cStack_9fd < '\0') {
          unnamed_function_14769(uStack_a08);
        }
        dVar110 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
        auVar88._0_8_ = uStack_998;
        if (uStack_a30._4_4_ < 0) {
          unnamed_function_14769(uStack_a34);
          dVar110 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
          auVar88._0_8_ = uStack_998;
        }
      }
      uStack_998._4_4_ = (int *)((ulonglong)auVar88._0_8_ >> 0x20);
      uStack_9e8._4_4_ = (int)((ulonglong)dVar110 >> 0x20);
      iVar49 = *(int *)(param1 + 0x264);
      uStack_a30 = (double)CONCAT44(uStack_a30._4_4_,(undefined4)uStack_a30);
      uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918);
      uStack_8f8 = (uint *)CONCAT22(uStack_8f8._2_2_,(undefined2)uStack_8f8);
      auVar90._0_8_ = uStack_4e8;
      if ((iVar49 != 0) &&
         (uStack_a30 = (double)CONCAT44(uStack_a30._4_4_,(undefined4)uStack_a30),
         uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918),
         uStack_8f8 = (uint *)CONCAT22(uStack_8f8._2_2_,(undefined2)uStack_8f8), param1[4] == '\0'))
      {
        uStack_9f8._0_4_ = 0;
        uStack_9f8._4_4_ = 0;
        uStack_9f0 = 0;
        uStack_9ec = 0;
        uStack_a28 = 0;
        uStack_a27 = 0;
        uStack_a26 = 0;
        uStack_a38 = CONCAT31(uStack_a38._1_3_,2);
        dStack_a20 = 0.0;
        uStack_a18 = 0;
        uStack_a14 = 0;
        uStack_a10 = CONCAT31(uStack_a10._1_3_,2);
        uStack_9e8._0_4_ = CONCAT31((int3)((ulonglong)dVar110 >> 8),2);
        uStack_9c0 = 2;
        uStack_a00 = 0;
        uStack_9ff = 0;
        cStack_9fd = '\0';
        iStack_9fc = 0;
        uStack_a08 = (undefined4)*(undefined8 *)(iVar53 + 0x38);
        uStack_a04 = (undefined4)((ulonglong)*(undefined8 *)(iVar53 + 0x38) >> 0x20);
        uStack_a30 = -*(double *)(iVar53 + 0x30);
        uStack_9a8 = 0;
        uStack_9a0 = 0;
        uStack_99f = 0;
        uStack_9b0 = 0;
        uStack_9d0 = 0;
        uStack_9c8 = 0;
        uStack_9c7 = 0;
        puStack_9d8 = (undefined4 *)0x0;
        iStack_9d4 = 0;
        uStack_9e0 = (uint)*(undefined8 *)(iVar53 + 0x40);
        uStack_9dc = (undefined4)((ulonglong)*(undefined8 *)(iVar53 + 0x40) >> 0x20);
        dStack_9b8 = FLOOR(*(double *)(param1 + 0xa0) / -0.017453292519943295 + -180.0 + 0.5);
        auStack_940 = (undefined1  [8])0x0;
        dVar110 = 0.0;
        if (uVar28 != 0) {
          dVar110 = -*(double *)(param1 + 0x278);
        }
        ppuStack_988 = (uint **)0x0;
        piStack_984 = (int *)0x0;
        uStack_990 = SUB84(dVar110,0);
        piStack_98c = (int *)((ulonglong)dVar110 >> 0x20);
        uStack_998._0_4_ = CONCAT31((int3)((ulonglong)auVar88._0_8_ >> 8),2);
        ppuStack_980 = (uint **)0x0;
        pauStack_97c = (undefined1 (*) [16])0x0;
        cStack_978 = '\0';
        uStack_977 = 0;
        uStack_970 = 2;
        uStack_958 = 0;
        uStack_957 = 0;
        uStack_956 = 0;
        uStack_954 = (int *)0x0;
        pppppppuStack_950 = (undefined4 *******)0x0;
        piStack_94c = (int *)0x0;
        stack0xfffff6a0 = 0;
        auStack_968._0_8_ = *(ulonglong *)(param1 + 0x68);
        if (uVar28 != 0) {
          auStack_940 = *(undefined1 (*) [8])(param1 + 0x288);
        }
        puStack_8f4 = (uint *)0x8;
        uStack_938 = 0.0;
        uStack_948 = 2;
        uStack_930 = 0;
        piStack_92c = (int *)0x0;
        puStack_928 = (uint *)0x0;
        ppuStack_924 = (uint **)0x0;
        puStack_910 = (uint *)0x0;
        ppuStack_90c = (uint **)0x0;
        uStack_920 = 2;
        uStack_908._0_4_ = 0;
        uStack_908._4_4_ = (int *)0x0;
        uStack_900._0_4_ = (uint *)0x0;
        uStack_900._4_4_ = (uint **)0x0;
        uStack_918 = (double)(int)uVar28;
        uStack_8f8 = &uStack_a38;
        auStack_a50._8_8_ = CONCAT44(8,uStack_8f8);
        unnamed_function_5755(auStack_8f0,auStack_a50 + 8);
        auStack_a50._4_4_ = uStack_8d0._4_4_;
        auStack_a50._0_4_ = (undefined4)uStack_8d0;
        auVar14._4_4_ = uStack_8e0._4_4_;
        auVar14._0_4_ = (uint **)uStack_8e0;
        auVar14[8] = cStack_8d8;
        auVar14[9] = uStack_8d7;
        auVar14._10_2_ = uStack_8d6;
        auVar14._12_4_ = puStack_8d4;
        uStack_a60._0_4_ = (uint **)uStack_8e0;
        uStack_a60._4_4_ = uStack_8e0._4_4_;
        cStack_a58 = cStack_8d8;
        uStack_a57 = uStack_8d7;
        uStack_a56 = auVar14._10_6_;
        uStack_a70 = CONCAT17(cStack_8e9,
                              CONCAT43(stack0xfffff713,CONCAT21(auStack_8f0._1_2_,auStack_8f0[0])));
        auVar13[8] = cStack_8e8;
        auVar13._0_8_ = uStack_a70;
        auVar13._9_2_ = uStack_8e7;
        auVar13[0xb] = cStack_8e5;
        uStack_a68 = auVar13._8_4_;
        puStack_a64 = puStack_8e4;
        uVar112 = CONCAT44(uVar119,&cStack_8c8);
        uVar35 = CONCAT44(uVar42,iVar49);
        unnamed_function_13446(&cStack_8c8,iVar49,0x147831,&uStack_a70);
        ppuVar59 = uStack_8a8._4_4_;
        if ((uStack_8a8._4_4_ != (uint **)0x0) &&
           (puVar108 = uStack_8a8._4_4_[1], uStack_8a8._4_4_[1] = (uint *)((int)puVar108 + -1),
           puVar108 == (uint *)0x0)) {
          uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_8a8._4_4_);
          (**(code **)((ulonglong)(*uStack_8a8._4_4_)[2] * 4))(uVar112);
          puVar108 = ppuVar59[2];
          if ((puVar108 == (uint *)0x0) ||
             (ppuVar59[2] = (uint *)((int)puVar108 + -1), puVar108 == (uint *)0x0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),ppuVar59);
            (**(code **)((ulonglong)(*ppuVar59)[4] * 4))(uVar112);
          }
        }
        piVar47 = uStack_8b0._4_4_;
        if ((uStack_8b0._4_4_ != (int *)0x0) &&
           (iVar53 = uStack_8b0._4_4_[1], uStack_8b0._4_4_[1] = iVar53 + -1, iVar53 == 0)) {
          uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_8b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_8b0._4_4_ + 8) * 4))(uVar112);
          iVar53 = piVar47[2];
          if ((iVar53 == 0) || (piVar47[2] = iVar53 + -1, iVar53 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
          }
        }
        piVar47 = uStack_8b8._4_4_;
        if ((uStack_8b8._4_4_ != (int *)0x0) &&
           (iVar53 = uStack_8b8._4_4_[1], uStack_8b8._4_4_[1] = iVar53 + -1, iVar53 == 0)) {
          uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_8b8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_8b8._4_4_ + 8) * 4))(uVar112);
          iVar53 = piVar47[2];
          if ((iVar53 == 0) || (piVar47[2] = iVar53 + -1, iVar53 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
          }
        }
        iVar53 = 0x140;
        do {
          piVar47 = *(int **)(auStack_a3f + iVar53 + 3);
          if ((piVar47 != (int *)0x0) &&
             (iVar49 = piVar47[1], piVar47[1] = iVar49 + -1, iVar49 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
            iVar49 = piVar47[2];
            if ((iVar49 == 0) || (piVar47[2] = iVar49 + -1, iVar49 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = *(int **)(auStack_a50 + iVar53 + 0xc);
          if ((piVar47 != (int *)0x0) &&
             (iVar49 = piVar47[1], piVar47[1] = iVar49 + -1, iVar49 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
            iVar49 = piVar47[2];
            if ((iVar49 == 0) || (piVar47[2] = iVar49 + -1, iVar49 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = *(int **)(auStack_a50 + iVar53 + 4);
          if ((piVar47 != (int *)0x0) &&
             (iVar49 = piVar47[1], piVar47[1] = iVar49 + -1, iVar49 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
            iVar49 = piVar47[2];
            if ((iVar49 == 0) || (piVar47[2] = iVar49 + -1, iVar49 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          uVar42 = (undefined4)((ulonglong)uVar35 >> 0x20);
          uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
          iVar53 = iVar53 + -0x28;
          dVar110 = (double)CONCAT44(uStack_9e8._4_4_,(undefined4)uStack_9e8);
          auVar88._0_8_ = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998);
          auVar90._0_8_ = uStack_4e8;
        } while (iVar53 != 0);
      }
    }
  }
  uStack_4e8 = auVar90._0_8_;
  uStack_9e8 = dVar110;
  uStack_998 = auVar88._0_8_;
  if (((bVar45 & 1) == 0) && (param1[0x10] == '\0')) {
    dVar110 = 0.0;
    iVar53 = *(int *)(param1 + 0x138);
    auVar90._0_8_ = *(double *)(iVar53 + 0x30) - *(double *)(param1 + 0x290);
    auVar88._0_8_ = *(double *)(iVar53 + 0x40) - *(double *)(param1 + 0x2a0);
    dVar64 = unnamed_function_1577(auVar90._0_8_,auVar88._0_8_);
    uVar42 = (undefined4)((ulonglong)auVar88._0_8_ >> 0x20);
    uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
    if (0.0001 < dVar64) {
      dVar110 = (*(double *)(iVar53 + 0x38) - *(double *)(param1 + 0x298)) / dVar64;
      if (*(double *)(auVar93._0_4_ + 0x148) <= dVar110) {
        dVar110 = *(double *)(auVar93._0_4_ + 0x148);
      }
      if (dVar110 <= 0.0) {
        dVar110 = 0.0;
      }
    }
    dVar110 = dVar110 - *(double *)(param1 + 0x2d8);
    auVar90._0_8_ = param2 * *(double *)(auVar93._0_4_ + 0x150);
    if (auVar90._0_8_ <= dVar110) {
      dVar110 = auVar90._0_8_;
    }
    auVar90._0_8_ = param2 * -*(double *)(auVar93._0_4_ + 0x150);
    if (dVar110 <= auVar90._0_8_) {
      dVar110 = auVar90._0_8_;
    }
    *(double *)(param1 + 0x2d8) = *(double *)(param1 + 0x2d8) + dVar110;
  }
  else {
    param1[0x2d8] = '\0';
    param1[0x2d9] = '\0';
    param1[0x2da] = '\0';
    param1[0x2db] = '\0';
    param1[0x2dc] = '\0';
    param1[0x2dd] = '\0';
    param1[0x2de] = '\0';
    param1[0x2df] = '\0';
  }
  bVar30 = 0;
  bVar45 = param1[0xf];
  bVar101 = 0;
  if ((bVar100 & 1) != 0) {
    if ((param1[0x10] & param1[0x4d0] & 1U) == 0) {
      bVar101 = param1[0x10] ^ 1;
    }
    else {
      bVar101 = *(double *)(*(int *)(param1 + 0x138) + 0x38) - dVar65 < 2.5;
    }
  }
  param1[0x4d0] = bVar101 & 1;
  if (*(int *)(param1 + 0x214) != 0) {
    bVar30 = *(byte *)(*(int *)(param1 + 0x214) + 0xb4);
  }
  bVar100 = bVar101 & (bVar30 ^ 0xff) & 1;
  *pbVar32 = bVar100;
  if (bVar45 != bVar100) {
    param1[0x11] = '\0';
  }
  iVar53 = *(int *)(param1 + 0x114);
  if (bVar45 == (bVar101 & 1) || (bVar30 & 1) != 0) {
code_r0x80ffb930:
    if (iVar53 != 0) {
      dVar110 = -*(double *)(*(int *)(param1 + 0x138) + 0x30);
      uVar67 = *(ulonglong *)(*(int *)(param1 + 0x138) + 0x40);
      iVar53 = *(int *)(param1 + 0x18);
      cVar1 = param1[0xf];
      if (iRam001e3228 == 0) {
        if (cVar1 != '\0') {
code_r0x80ffb9b9:
          uStack_8b0._0_4_ = (undefined4)uVar67;
          uStack_8b0._4_4_ = (int *)(uVar67 >> 0x20);
          uStack_8b8 = dVar110;
          auVar22._12_4_ = 0;
          auVar22._0_12_ = _auStack_8bc;
          _auStack_8c0 = auVar22 << 0x20;
          uStack_8a8._0_4_ = (undefined1 (*) [16])0x0;
          uStack_8a8._4_4_ = (uint **)0x0;
          uStack_8a0 = (uint **)0x0;
          uStack_89c = 0;
          uStack_89b = 0;
          cStack_899 = '\0';
          pauVar55 = (undefined1 (*) [16])(piRam001e3224 + iRam001e3228 * 10);
          uStack_894 = SUB41(pauVar55,0);
          uStack_893 = (undefined1)((uint)pauVar55 >> 8);
          uStack_892 = (undefined2)((uint)pauVar55 >> 0x10);
          cStack_888 = '$';
          uStack_887 = 0x32;
          uStack_886 = 0x1e;
          uStack_885 = uStack_885 & 0xffffff00;
          uStack_890 = SUB41(&uStack_894,0);
          uStack_88f = (undefined2)((uint)&uStack_894 >> 8);
          cStack_88d = (char)((uint)&uStack_894 >> 0x18);
          pauStack_88c = (undefined1 (*) [16])auStack_8c0;
          if (iRam001e322c == iRam001e3228) {
            unnamed_function_1160(&uStack_890);
            piVar47 = (int *)CONCAT22(uStack_892,CONCAT11(uStack_893,uStack_894));
          }
          else {
            *(int *)((int)(pauVar55 + 2) + 0) = 0;
            *(int *)((int)(pauVar55 + 2) + 4) = 0;
            auVar15._8_8_ = 0;
            auVar15._0_8_ = uVar67;
            pauVar55[1] = auVar15;
            *pauVar55 = _auStack_8c0;
            piVar47 = (int *)((int)pauVar55[2] + 8);
          }
          iRam001e3228 = ((int)piVar47 - (int)piRam001e3224) / 0x28;
          piVar47 = piVar47 + -10;
code_r0x80ffba79:
          *(ulonglong *)(piVar47 + 4) = uVar67;
          *(double *)(piVar47 + 2) = dVar110;
          uVar112 = 0x3ff0000000000000;
          if (iVar53 == 0) {
            uVar112 = 0x3fe0000000000000;
          }
          if (cVar1 == '\0') {
            uVar112 = 0;
          }
          *(undefined8 *)(piVar47 + 8) = uVar112;
        }
      }
      else {
        iVar49 = iRam001e3228 * 0x28;
        piVar47 = piRam001e3224;
        do {
          if (*piVar47 == 0) goto code_r0x80ffba79;
          piVar47 = piVar47 + 10;
          iVar49 = iVar49 + -0x28;
        } while (iVar49 != 0);
        if ((cVar1 != '\0') && (iRam001e3228 < 4)) goto code_r0x80ffb9b9;
      }
    }
  }
  else if (iVar53 != 0) {
    iVar49 = *(int *)(param1 + 0x138);
    uVar54 = 0x1302c2;
    if ((bVar101 & 1) == 0) {
      uVar54 = 0x1302ae;
    }
    puVar58 = (undefined4 *)unnamed_function_547(&pppppppuStack_18,uVar54);
    uStack_4e8._4_4_ = 0;
    bStack_4e0 = 0;
    uStack_4e8._0_4_ = (uint)uStack_4e8 & 0xffffff00;
    bStack_4df = 0;
    uStack_4de = 0;
    cStack_4dd = '\0';
    uStack_4dc = 0;
    bStack_4d8 = 0;
    _auStack_4d0 = ZEXT816(0);
    uStack_4c0 = 0;
    uStack_4bf = 0;
    dStack_4b8 = 0.0;
    uStack_4b0 = 0;
    piStack_4ac = (int *)0x0;
    uStack_4a8 = 0;
    piStack_4a4 = (int *)0x0;
    uStack_48c = 0;
    uStack_488 = 0;
    uStack_490 = uStack_490 & 0xffffff00;
    uStack_494 = 0x1743cc;
    uStack_498 = 0x8c9;
    piStack_484 = (int *)0x0;
    unnamed_function_3721
              (iVar53,puVar58,-*(double *)(iVar49 + 0x30),*(double *)(iVar49 + 0x38),
               *(double *)(iVar49 + 0x40),&uStack_4e8);
    unnamed_function_2289(&uStack_4e8);
    if (*(char *)((int)puVar58 + 0xb) < '\0') {
      unnamed_function_14769(*puVar58);
    }
    iVar53 = *(int *)(param1 + 0x114);
    goto code_r0x80ffb930;
  }
  if (param1[1] == '\0') {
    param1[0xd] = '\0';
  }
  if (((param1[2] == '\0') &&
      ((*(int *)(param1 + 0x22c) == 0 || (*(char *)(*(int *)(param1 + 0x22c) + 4) == '\0')))) &&
     ((iVar53 = *(int *)(param1 + 0x230), iVar53 == 0 ||
      ((*(double *)(iVar53 + 0x10) <= 0.0 && *(double *)(iVar53 + 8) <= 0.0 ||
       ((*(byte *)(iVar53 + 0x58) & 1) != 0)))))) {
    if (param1[1] == '\0') {
      if (*pbVar32 == 1) {
        uVar54 = *(undefined4 *)(param1 + 0x140);
        if (uVar28 == 0) {
          uVar128 = 0x144577;
        }
        else if (uVar28 == 1) {
          uVar128 = 0x13b271;
        }
        else if (uVar28 < 4) {
          uVar128 = 0x132c23;
        }
        else {
          uVar128 = 0x133210;
          if (1 < uVar28 - 7) {
            uVar128 = 0x13cda1;
          }
        }
        puVar58 = (undefined4 *)unnamed_function_547(&pppppppuStack_18,uVar128);
        unnamed_function_13499(&uStack_4e8,param1,puVar58);
        unnamed_function_732(uVar54,&uStack_4e8,0);
        if (cStack_4dd < '\0') {
          unnamed_function_14769((uint)uStack_4e8);
        }
        if (*(char *)((int)puVar58 + 0xb) < '\0') {
          unnamed_function_14769(*puVar58);
        }
      }
      else if (param1[0x10] == '\x01') {
        if (param1[0x12] == '\0') {
          unnamed_function_742(&uStack_4e8,*(undefined4 *)(param1 + 0x140));
          puVar58 = (undefined4 *)unnamed_function_547(auStack_170,0x138a6c);
          unnamed_function_13499(&pppppppuStack_18,param1,puVar58);
          if (*(char *)((int)puVar58 + 0xb) < '\0') {
            unnamed_function_14769(*puVar58);
          }
          unnamed_function_13732(auStack_170,&uStack_4e8);
          unnamed_function_13732(auStack_1d8,&pppppppuStack_18);
          uVar39 = unnamed_function_10168(auStack_170,auStack_1d8);
          if (cStack_1cd < '\0') {
            unnamed_function_14769(auStack_1d8[0]);
          }
          if (cStack_165 < '\0') {
            unnamed_function_14769(auStack_170[0]);
          }
          dVar110 = unnamed_function_741(*(undefined4 *)(param1 + 0x140));
          if (0.15 < dVar110) {
            iVar53 = unnamed_function_2836(&uStack_4e8,0x138a6c,0);
            if ((uVar39 & iVar53 != -1) == 0) goto code_r0x80ffbf05;
          }
          else {
code_r0x80ffbf05:
            unnamed_function_732(*(undefined4 *)(param1 + 0x140),&pppppppuStack_18,0);
          }
          if (uStack_10 < 0) {
            unnamed_function_14769(pppppppuStack_18);
          }
          if (cStack_4dd < '\0') {
            unnamed_function_14769((uint)uStack_4e8);
          }
        }
        else {
          uVar54 = *(undefined4 *)(param1 + 0x140);
          uVar128 = 0x13cd99;
          if (2 < uVar28 - 4) {
            uVar128 = 0x139758;
          }
          if (uVar28 == 0) {
            uVar128 = 0x166bd4;
          }
          puVar58 = (undefined4 *)unnamed_function_547(&pppppppuStack_18,uVar128);
          unnamed_function_13499(&uStack_4e8,param1,puVar58);
          unnamed_function_732(uVar54,&uStack_4e8,0);
          if (cStack_4dd < '\0') {
            unnamed_function_14769((uint)uStack_4e8);
          }
          if (*(char *)((int)puVar58 + 0xb) < '\0') {
            unnamed_function_14769(*puVar58);
          }
        }
      }
      else {
        unnamed_function_742(&uStack_4e8,*(undefined4 *)(param1 + 0x140));
        bVar2 = true;
        if (param1[0x11] == '\x01') {
          iVar53 = unnamed_function_2836(&uStack_4e8,0x1461e5,0);
          if (iVar53 == -1) {
            iVar53 = unnamed_function_2836(&uStack_4e8,0x139746,0);
            bVar2 = iVar53 != -1;
          }
          dVar110 = unnamed_function_741(*(undefined4 *)(param1 + 0x140));
          if ((!bVar2) || (dVar110 <= 0.15)) {
code_r0x80ffc047:
            param1[0x11] = '\0';
          }
          else if (uVar28 != 0) {
            iVar53 = unnamed_function_2836(&uStack_4e8,0x1461e5,0);
            if (iVar53 != -1) goto code_r0x80ffc047;
          }
        }
        if (param1[0x11] == '\0') {
          if (uVar28 == 0) {
            if ((*(int *)(param1 + 0x228) == 0) || (*(char *)(*(int *)(param1 + 0x228) + 8) == '\0')
               ) {
              if (iVar46 == 0) {
                if (*(int *)(param1 + 0x218) == 0) {
                  uVar54 = *(undefined4 *)(param1 + 0x154);
code_r0x80ffc165:
                  unnamed_function_547(&pppppppuStack_18,0x166bd4);
                }
                else {
                  iVar53 = unnamed_function_13294(*(int *)(param1 + 0x218));
                  if (iVar53 != 0) goto code_r0x80ffc1b6;
                  uVar54 = *(undefined4 *)(param1 + 0x154);
                  if (*(int *)(param1 + 0x218) == 0) goto code_r0x80ffc165;
                  unnamed_function_13295(&pppppppuStack_18,*(int *)(param1 + 0x218));
                }
                if (*(int *)(param1 + 0x214) == 0) {
                  uVar39 = 1;
                }
                else {
                  uVar39 = *(byte *)(*(int *)(param1 + 0x214) + 0xb4) ^ 1;
                }
                unnamed_function_14290(uVar54,&pppppppuStack_18,uVar39 & 1);
                if (uStack_10 < 0) {
                  unnamed_function_14769(pppppppuStack_18);
                }
              }
              else {
                uVar54 = *(undefined4 *)(param1 + 0x140);
                uVar128 = 0x138d0e;
                if (iVar46 != 6) {
                  uVar128 = 0x139711;
                }
                puVar58 = (undefined4 *)unnamed_function_547(&pppppppuStack_18,uVar128);
                unnamed_function_732(uVar54,puVar58,0);
                if (*(char *)((int)puVar58 + 0xb) < '\0') {
                  unnamed_function_14769(*puVar58);
                }
              }
            }
          }
          else {
            uVar54 = *(undefined4 *)(param1 + 0x140);
            uVar128 = 0x13cd99;
            if (2 < uVar28 - 4) {
              uVar128 = 0x139758;
            }
            puVar58 = (undefined4 *)unnamed_function_547(auStack_170,uVar128);
            unnamed_function_13499(&pppppppuStack_18,param1,puVar58);
            unnamed_function_732(uVar54,&pppppppuStack_18,0);
            if (uStack_10 < 0) {
              unnamed_function_14769(pppppppuStack_18);
            }
            if (*(char *)((int)puVar58 + 0xb) < '\0') {
              unnamed_function_14769(*puVar58);
            }
          }
        }
code_r0x80ffc1b6:
        if (cStack_4dd < '\0') {
          unnamed_function_14769((uint)uStack_4e8);
        }
      }
    }
    else if ((param1[0xd] == '\0') && (param1[0xd] = '\x01', param1[2] == '\0')) {
      if ((param1[0xb] == '\x01') && ((param1[0xc] & 1U) == 0)) {
        uVar54 = *(undefined4 *)(param1 + 0x140);
        cStack_88d = '\x05';
        uStack_893 = 0;
        cStack_898 = (char)uRam0013a753;
        uStack_897 = (undefined1)((uint)uRam0013a753 >> 8);
        uStack_896 = (undefined1)((uint)uRam0013a753 >> 0x10);
        cStack_895 = (char)((uint)uRam0013a753 >> 0x18);
        uStack_894 = uRam0013a757;
        unnamed_function_13499(&pauStack_88c,param1,&cStack_898);
        iVar53 = unnamed_function_739(uVar54,&pauStack_88c);
        if (cStack_881 < '\0') {
          unnamed_function_14769(pauStack_88c);
        }
        if (cStack_88d < '\0') {
          unnamed_function_14769
                    (CONCAT13(cStack_895,CONCAT12(uStack_896,CONCAT11(uStack_897,cStack_898))));
        }
        if (iVar53 != 0) goto code_r0x80ffc1d2;
      }
      if (((*(int *)(param1 + 0x22c) == 0) || (*(char *)(*(int *)(param1 + 0x22c) + 4) == '\0')) &&
         ((*(int *)(param1 + 0x228) == 0 || (*(char *)(*(int *)(param1 + 0x228) + 8) == '\0')))) {
        if (param1[0xf] == '\x01') {
          uVar54 = *(undefined4 *)(param1 + 0x140);
          uStack_890 = 0;
          cStack_898 = 's';
          uStack_897 = 0x77;
          uStack_896 = 0x69;
          cStack_895 = 'm';
          uStack_894 = 0x69;
          uStack_893 = 100;
          uStack_892 = 0x656c;
          cStack_88d = '\b';
          unnamed_function_13499(&pauStack_88c,param1,&cStack_898);
          unnamed_function_732(uVar54,&pauStack_88c,0);
          if (cStack_881 < '\0') {
            unnamed_function_14769(pauStack_88c);
          }
          if (cStack_88d < '\0') {
            unnamed_function_14769
                      (CONCAT13(cStack_895,CONCAT12(uStack_896,CONCAT11(uStack_897,cStack_898))));
          }
        }
        else if (param1[0x10] == '\0') {
          if (iVar46 == 0) {
            if (*(int *)(param1 + 0x218) == 0) {
              uVar54 = *(undefined4 *)(param1 + 0x154);
code_r0x80ffbd25:
              unnamed_function_547(&pauStack_88c,0x166bd4);
            }
            else {
              iVar53 = unnamed_function_13294(*(int *)(param1 + 0x218));
              if (iVar53 != 0) goto code_r0x80ffc1d2;
              uVar54 = *(undefined4 *)(param1 + 0x154);
              if (*(int *)(param1 + 0x218) == 0) goto code_r0x80ffbd25;
              unnamed_function_13295(&pauStack_88c,*(int *)(param1 + 0x218));
            }
            if (*(int *)(param1 + 0x214) == 0) {
              uVar39 = 1;
            }
            else {
              uVar39 = *(byte *)(*(int *)(param1 + 0x214) + 0xb4) ^ 1;
            }
            unnamed_function_14290(uVar54,&pauStack_88c,uVar39 & 1);
            if (cStack_881 < '\0') {
              unnamed_function_14769(pauStack_88c);
            }
          }
          else {
            uVar54 = *(undefined4 *)(param1 + 0x140);
            iVar53 = 5;
            if (iVar46 != 6) {
              iVar53 = 4;
            }
            cStack_881 = (char)iVar53;
            if (iVar53 != 0) {
              uVar128 = 0x138d0e;
              if (iVar46 != 6) {
                uVar128 = 0x139711;
              }
              memory_copy(0,0,iVar53,uVar128,&pauStack_88c);
            }
            *(undefined1 *)(iVar53 + (int)&pauStack_88c) = 0;
            unnamed_function_732(uVar54,&pauStack_88c,0);
            if (cStack_881 < '\0') {
              unnamed_function_14769(pauStack_88c);
            }
          }
        }
      }
    }
  }
code_r0x80ffc1d2:
  bVar45 = 0;
  bVar30 = 0;
  if (((param1[0x10] == '\0') &&
      (((bVar45 = bVar30, *(int *)(param1 + 0x214) == 0 ||
        (*(char *)(*(int *)(param1 + 0x214) + 0xb4) == '\0')) && (*pbVar32 == 0)))) &&
     (param1[2] == '\0')) {
    bVar45 = (param1[1] | iVar46 != 0 | bVar44) ^ 1;
  }
  uVar54 = *(undefined4 *)(param1 + 0x140);
  uVar39 = unnamed_function_14745(0x145bb1);
  if (0x7fffffee < uVar39) {
code_r0x80fff326:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar39 < 0xb) {
    cStack_4dd = (char)uVar39;
    puVar40 = &uStack_4e8;
  }
  else {
    puVar40 = (undefined8 *)export::_Znwm((uVar39 & 0x7ffffff0) + 0x10);
    uStack_4e8 = (double)CONCAT44(uVar39,puVar40);
    iVar46 = (uVar39 & 0x7ffffff0) + 0x80000010;
    bStack_4e0 = (byte)iVar46;
    bStack_4df = (byte)((uint)iVar46 >> 8);
    uStack_4de = (undefined1)((uint)iVar46 >> 0x10);
    cStack_4dd = (char)((uint)iVar46 >> 0x18);
  }
  if (uVar39 != 0) {
    memory_copy(0,0,uVar39,0x145bb1,puVar40);
  }
  *(undefined1 *)(uVar39 + (int)puVar40) = 0;
  uVar112 = CONCAT44(uVar119,uVar54);
  auVar90._0_8_ = (double)CONCAT44(uVar42,&uStack_4e8);
  uVar39 = unnamed_function_739(uVar54,&uStack_4e8);
  dVar110 = uStack_4e8;
  if (cStack_4dd < '\0') {
    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),(uint)uStack_4e8);
    unnamed_function_14769((uint)uStack_4e8);
    dVar110 = uStack_4e8;
  }
  uStack_4e8._4_4_ = (undefined4)((ulonglong)dVar110 >> 0x20);
  uStack_4e8._0_4_ = SUB84(dVar110,0);
  uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
  iVar46 = *(int *)(param1 + 0x234);
  if ((bVar45 & 1) == 0 && iVar46 != 0) {
    *(undefined4 *)(iVar46 + 0x6c) = 0;
  }
  if (((bVar45 ^ 0xff) & 1) == 0 && iVar46 != 0) {
    if (uVar39 == 0) {
      if (0.0 < *(double *)(iVar46 + 8)) {
        iVar53 = 0x132c48;
        if (*(int *)(iVar46 + 0x1c) != 3) {
          iVar53 = 0x13cdd1;
        }
        iVar49 = 0x13322b;
        if (*(int *)(iVar46 + 0x1c) != 7) {
          iVar49 = iVar53;
        }
      }
      else {
        iVar49 = 0;
      }
    }
    else {
      iVar49 = 0;
      if (*(int *)(iVar46 + 0x6c) != 0) {
        if (((uVar28 == 0) || (0.0 < *(double *)(iVar46 + 8))) ||
           (*(double *)(iVar46 + 0x70) < 0.25)) {
          uVar106 = *(int *)(iVar46 + 0x6c) - 3;
          if (uVar106 < 5) {
            iVar49 = *(int *)(uVar106 * 4 + 0x1d55f8);
          }
          else {
            iVar49 = 0x145bb1;
          }
        }
        else {
          *(undefined4 *)(iVar46 + 0x6c) = 0;
          iVar49 = 0;
        }
      }
    }
    if (((uVar39 | uVar60) != 1) || (iVar49 == 0)) goto code_r0x80ffc4c9;
    uStack_4d7 = *(undefined1 *)(*(int *)(param1 + 0x234) + 0x78);
    *(undefined1 *)(*(int *)(param1 + 0x234) + 0x78) = 0;
    bStack_4e0 = 0;
    bStack_4df = 0;
    uStack_4de = 0;
    cStack_4dd = '\0';
    uStack_4dc = 0;
    uStack_4e8._0_4_ = (uint)uStack_4e8 & 0xffffff00;
    uStack_4c0 = 0;
    uStack_4bf = 0;
    dStack_4b8 = 0.0;
    auVar23._1_7_ = uStack_4c8._1_7_;
    auVar23[0] = (char)uVar39;
    auVar23._8_8_ = 0;
    _auStack_4d0 = auVar23 << 0x40;
    bStack_4d8 = 1;
    if (uVar39 != 0) {
      dStack_4b8 = 0.18;
      uStack_4c0 = 0x9a;
      uStack_4bf = 0x3fa99999999999;
    }
    uVar54 = *(undefined4 *)(param1 + 0x140);
    uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
    uVar39 = unnamed_function_14745(iVar49);
    if (0x7fffffee < uVar39) goto code_r0x80fff326;
    if (uVar39 < 0xb) {
      uStack_10 = CONCAT13((char)uVar39,(undefined3)uStack_10);
      pppppppuVar41 = &pppppppuStack_18;
    }
    else {
      pppppppuVar41 = (undefined4 *******)export::_Znwm((uVar39 & 0x7ffffff0) + 0x10);
      uStack_10 = (uVar39 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_18 = pppppppuVar41;
      uStack_14 = uVar39;
    }
    if (uVar39 != 0) {
      memory_copy(0,0,uVar39,iVar49,pppppppuVar41);
    }
    *(undefined1 *)(uVar39 + (int)pppppppuVar41) = 0;
    uVar112 = CONCAT44(uVar42,uVar54);
    auVar90._0_8_ = (double)CONCAT44(uVar119,&pppppppuStack_18);
    unnamed_function_745(uVar54,&pppppppuStack_18,&uStack_4e8);
    dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
    if (uStack_10 < 0) {
      uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),pppppppuStack_18);
      unnamed_function_14769(pppppppuStack_18);
      dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
    }
  }
  else {
code_r0x80ffc4c9:
    if ((*(int *)(*(int *)(param1 + 0x140) + 0x2c) != 0) &&
       (iVar46 = *(int *)(*(int *)(*(int *)(param1 + 0x140) + 0x2c) + 0x38), iVar46 != 0)) {
      *(undefined1 *)(iVar46 + 0x38) = 1;
    }
  }
  uStack_4e8._4_4_ = (undefined4)((ulonglong)dVar110 >> 0x20);
  uVar42 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
  uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
  iVar46 = *(int *)(param1 + 0x264);
  if ((iVar46 != 0) && (param1[4] == '\0')) {
    dVar65 = FLOOR(*(double *)(param1 + 0xa0) / -0.017453292519943295 + -180.0 + 0.5);
    iVar53 = *(int *)(param1 + 0x138);
    uStack_4e8._1_3_ = (undefined3)((ulonglong)dVar110 >> 8);
    if ((bVar33 & 1) == 0) {
      uStack_4e8 = dVar110;
      if ((uVar28 == 0 && uVar60 == 0) && (bVar29 & 1) == 0) {
        if (*(int *)(param1 + 0x194) != 0) {
          uVar112 = CONCAT44(uVar119,iVar46);
          auVar90._0_8_ = (double)CONCAT44(uVar42,0x139d02);
          iVar57 = unnamed_function_13550(iVar46,0x139d02);
          dVar110 = uStack_4e8;
          if (iVar57 != 0) {
            dVar68 = *(double *)(param1 + 0x4d8);
            *(double *)(param1 + 0x4d8) = param2 + dVar68;
            if ((0.2 <= param2 + dVar68) || (param1[0x4e0] == '\x01')) {
              param1[0x4d8] = '\0';
              param1[0x4d9] = '\0';
              param1[0x4da] = '\0';
              param1[0x4db] = '\0';
              param1[0x4dc] = '\0';
              param1[0x4dd] = '\0';
              param1[0x4de] = '\0';
              param1[0x4df] = '\0';
              uVar54 = *(undefined4 *)(param1 + 0x264);
              dStack_4b8 = *(double *)(iVar53 + 0x38);
              uStack_4a8 = 0;
              piStack_4a4 = (int *)0x0;
              uStack_4a0 = 0;
              piStack_49c = (int *)0x0;
              bStack_4d8 = 0;
              uStack_4d7 = 0;
              uStack_4d6 = 0;
              piStack_4d4 = (int *)0x0;
              uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
              _auStack_4d0 = ZEXT816(0);
              uStack_4c0 = 2;
              uStack_498 = CONCAT31(uStack_498._1_3_,2);
              auStack_470[0] = 2;
              uStack_4b0 = 0;
              piStack_4ac = (int *)0x0;
              dStack_328 = *(double *)(iVar53 + 0x40);
              auStack_458 = ZEXT816(0);
              uStack_460 = 0;
              _auStack_480 = ZEXT816(0);
              uStack_488 = 0;
              piStack_484 = (int *)0x0;
              uStack_490 = SUB84(dStack_328,0);
              uStack_48c = (undefined4)((ulonglong)dStack_328 >> 0x20);
              auStack_430 = ZEXT816(0);
              auStack_440 = ZEXT816(0);
              dStack_378 = -*(double *)(iVar53 + 0x30);
              bStack_4e0 = SUB81(dStack_378,0);
              bStack_4df = (byte)((ulonglong)dStack_378 >> 8);
              uStack_4de = (undefined1)((ulonglong)dStack_378 >> 0x10);
              cStack_4dd = (char)((ulonglong)dStack_378 >> 0x18);
              uStack_4dc = (undefined4)((ulonglong)dStack_378 >> 0x20);
              auStack_448[0] = 2;
              uStack_408 = 0;
              uStack_400 = 0;
              dStack_418 = 0.0;
              uStack_410 = 0;
              auStack_420[0] = 2;
              uStack_3e0 = 0;
              uStack_3d8 = 0;
              uStack_3f0 = 0;
              uStack_3e8 = 0;
              auStack_3f8[0] = 2;
              auStack_3d0[0] = 2;
              uStack_3b8 = 0;
              uStack_3b0 = 0;
              dStack_3c8 = 0.0;
              uStack_3c0 = 0;
              auStack_3a8[0] = 2;
              uStack_390 = 0;
              uStack_388 = 0;
              dStack_3a0 = 0.0;
              uStack_398 = 0;
              iVar57 = *(int *)(param1 + 0x194);
              auStack_380[0] = 2;
              dStack_378 = dStack_378 - *(double *)(iVar57 + 0x68);
              uStack_360 = 0;
              auStack_370 = ZEXT816(0);
              uStack_348 = 0;
              uStack_340 = 0;
              uStack_338 = 0;
              auStack_358[0] = 2;
              dStack_350 = dStack_4b8 - *(double *)(iVar57 + 0x70);
              uStack_318 = 0;
              uStack_310 = 0;
              uStack_320 = 0;
              auStack_330[0] = 2;
              dStack_328 = dStack_328 - *(double *)(iVar57 + 0x78);
              uStack_2f8 = 0;
              auStack_2f0 = ZEXT816(0);
              auStack_308[0] = 2;
              dStack_300 = (double)*(int *)(iVar57 + 8);
              uStack_5ec = 0xd;
              puStack_5f0 = &uStack_4e8;
              uStack_730 = CONCAT44(0xd,puStack_5f0);
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
              uVar42 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
              dStack_468 = dVar65;
              unnamed_function_5755(auStack_5e8,&uStack_730);
              uStack_738 = uStack_5c8;
              auStack_748 = auStack_5d8;
              auStack_758 = auStack_5e8;
              auVar90._0_8_ = (double)CONCAT44(uVar42,uVar54);
              unnamed_function_13446(auStack_5c0,uVar54,0x139d02,auStack_758);
              uVar112 = CONCAT44(uVar119,auStack_5c0);
              unnamed_function_517(auStack_5c0);
              iVar57 = 0x208;
              do {
                piVar47 = *(int **)((int)aiStack_4fc + iVar57 + 0x10);
                if ((piVar47 != (int *)0x0) &&
                   (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
                  uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
                  iVar46 = piVar47[2];
                  if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
                    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                    (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
                  }
                }
                piVar47 = *(int **)((int)aiStack_4fc + iVar57 + 8);
                if ((piVar47 != (int *)0x0) &&
                   (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
                  uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
                  iVar46 = piVar47[2];
                  if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
                    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                    (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
                  }
                }
                piVar47 = *(int **)((int)aiStack_4fc + iVar57);
                if ((piVar47 != (int *)0x0) &&
                   (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
                  uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
                  iVar46 = piVar47[2];
                  if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
                    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                    (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
                  }
                }
                iVar57 = iVar57 + -0x28;
              } while (iVar57 != 0);
            }
            param1[0x4e0] = '\0';
            dVar110 = uStack_4e8;
            goto code_r0x80ffe0ce;
          }
        }
        uStack_4e8._4_4_ = (undefined4)((ulonglong)dVar110 >> 0x20);
        if (param1[0x4e0] == '\x01') {
          param1[0x4d8] = '\0';
          param1[0x4d9] = '\0';
          param1[0x4da] = '\0';
          param1[0x4db] = '\0';
          param1[0x4dc] = '\0';
          param1[0x4dd] = '\0';
          param1[0x4de] = '\0';
          param1[0x4df] = '\0';
          param1[0x4e0] = '\0';
          uVar54 = *(undefined4 *)(param1 + 0x264);
          dStack_4b8 = *(double *)(iVar53 + 0x38);
          uStack_4a8 = 0;
          piStack_4a4 = (int *)0x0;
          uStack_4a0 = 0;
          piStack_49c = (int *)0x0;
          bStack_4d8 = 0;
          uStack_4d7 = 0;
          uStack_4d6 = 0;
          piStack_4d4 = (int *)0x0;
          uStack_4e8._1_3_ = (undefined3)((ulonglong)dVar110 >> 8);
          uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
          _auStack_4d0 = ZEXT816(0);
          uStack_4c0 = 2;
          uStack_498 = CONCAT31(uStack_498._1_3_,2);
          uStack_4b0 = 0;
          piStack_4ac = (int *)0x0;
          dVar68 = -*(double *)(iVar53 + 0x30);
          bStack_4e0 = SUB81(dVar68,0);
          bStack_4df = (byte)((ulonglong)dVar68 >> 8);
          uStack_4de = (undefined1)((ulonglong)dVar68 >> 0x10);
          cStack_4dd = (char)((ulonglong)dVar68 >> 0x18);
          uStack_4dc = (undefined4)((ulonglong)dVar68 >> 0x20);
          _auStack_480 = ZEXT816(0);
          uStack_488 = 0;
          piStack_484 = (int *)0x0;
          uStack_490 = (uint)*(undefined8 *)(iVar53 + 0x40);
          uStack_48c = (undefined4)((ulonglong)*(undefined8 *)(iVar53 + 0x40) >> 0x20);
          uStack_644 = 3;
          puStack_648 = &uStack_4e8;
          uStack_760 = CONCAT44(3,puStack_648);
          uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
          uVar42 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
          unnamed_function_5755(auStack_640,&uStack_760);
          uStack_768 = uStack_620;
          auStack_778 = auStack_630;
          auStack_788 = auStack_640;
          auVar90._0_8_ = (double)CONCAT44(uVar42,uVar54);
          unnamed_function_13446(auStack_618,uVar54,0x138844,auStack_788);
          uVar112 = CONCAT44(uVar119,auStack_618);
          unnamed_function_517(auStack_618);
          piVar47 = piStack_474;
          if ((piStack_474 != (int *)0x0) &&
             (iVar57 = piStack_474[1], piStack_474[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piStack_474);
            (**(code **)((ulonglong)*(uint *)(*piStack_474 + 8) * 4))(uVar112);
            iVar57 = piVar47[2];
            if ((iVar57 == 0) || (piVar47[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          uVar119 = auStack_480._4_4_;
          if (((int *)auStack_480._4_4_ != (int *)0x0) &&
             (iVar57 = *(int *)(auStack_480._4_4_ + 4),
             *(int *)(auStack_480._4_4_ + 4) = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),auStack_480._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_480._4_4_ + 8) * 4))(uVar112);
            iVar57 = *(int *)(uVar119 + 8);
            if ((iVar57 == 0) || (*(int *)(uVar119 + 8) = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uVar119);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar119 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = piStack_484;
          if ((piStack_484 != (int *)0x0) &&
             (iVar57 = piStack_484[1], piStack_484[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piStack_484);
            (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(uVar112);
            iVar57 = piVar47[2];
            if ((iVar57 == 0) || (piVar47[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = piStack_49c;
          if ((piStack_49c != (int *)0x0) &&
             (iVar57 = piStack_49c[1], piStack_49c[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piStack_49c);
            (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(uVar112);
            iVar57 = piVar47[2];
            if ((iVar57 == 0) || (piVar47[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = piStack_4a4;
          if ((piStack_4a4 != (int *)0x0) &&
             (iVar57 = piStack_4a4[1], piStack_4a4[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piStack_4a4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4a4 + 8) * 4))(uVar112);
            iVar57 = piVar47[2];
            if ((iVar57 == 0) || (piVar47[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = piStack_4ac;
          if ((piStack_4ac != (int *)0x0) &&
             (iVar57 = piStack_4ac[1], piStack_4ac[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piStack_4ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_4ac + 8) * 4))(uVar112);
            iVar57 = piVar47[2];
            if ((iVar57 == 0) || (piVar47[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = uStack_4c8._4_4_;
          if ((uStack_4c8._4_4_ != (int *)0x0) &&
             (iVar57 = uStack_4c8._4_4_[1], uStack_4c8._4_4_[1] = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_4c8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_4c8._4_4_ + 8) * 4))(uVar112);
            iVar57 = piVar47[2];
            if ((iVar57 == 0) || (piVar47[2] = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          uVar119 = auStack_4d0._4_4_;
          if (((int *)auStack_4d0._4_4_ != (int *)0x0) &&
             (iVar57 = *(int *)(auStack_4d0._4_4_ + 4),
             *(int *)(auStack_4d0._4_4_ + 4) = iVar57 + -1, iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),auStack_4d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4d0._4_4_ + 8) * 4))(uVar112);
            iVar57 = *(int *)(uVar119 + 8);
            if ((iVar57 == 0) || (*(int *)(uVar119 + 8) = iVar57 + -1, iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uVar119);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar119 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = piStack_4d4;
          dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
          if ((piStack_4d4 != (int *)0x0) &&
             (iVar57 = piStack_4d4[1], piStack_4d4[1] = iVar57 + -1,
             dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8), iVar57 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piStack_4d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 8) * 4))(uVar112);
            iVar57 = piVar47[2];
            if ((iVar57 == 0) ||
               (piVar47[2] = iVar57 + -1,
               dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8), iVar57 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
              dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
            }
          }
        }
      }
      else {
        dVar68 = *(double *)(param1 + 0x4d8);
        *(double *)(param1 + 0x4d8) = param2 + dVar68;
        if ((0.2 <= param2 + dVar68) || (param1[0x4e0] == '\0')) {
          param1[0x4d8] = '\0';
          param1[0x4d9] = '\0';
          param1[0x4da] = '\0';
          param1[0x4db] = '\0';
          param1[0x4dc] = '\0';
          param1[0x4dd] = '\0';
          param1[0x4de] = '\0';
          param1[0x4df] = '\0';
          if (param1[0x14] == '\x01') {
            dStack_4b8 = *(double *)(iVar53 + 0x38);
            uStack_4a8 = 0;
            piStack_4a4 = (int *)0x0;
            uStack_4a0 = 0;
            piStack_49c = (int *)0x0;
            bStack_4d8 = 0;
            uStack_4d7 = 0;
            uStack_4d6 = 0;
            piStack_4d4 = (int *)0x0;
            uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
            _auStack_4d0 = ZEXT816(0);
            uStack_4c0 = 2;
            uStack_498 = CONCAT31(uStack_498._1_3_,2);
            auStack_470[0] = 2;
            uStack_4b0 = 0;
            piStack_4ac = (int *)0x0;
            dVar68 = -*(double *)(iVar53 + 0x30);
            bStack_4e0 = SUB81(dVar68,0);
            bStack_4df = (byte)((ulonglong)dVar68 >> 8);
            uStack_4de = (undefined1)((ulonglong)dVar68 >> 0x10);
            cStack_4dd = (char)((ulonglong)dVar68 >> 0x18);
            uStack_4dc = (undefined4)((ulonglong)dVar68 >> 0x20);
            auStack_458 = ZEXT816(0);
            uStack_460 = 0;
            _auStack_480 = ZEXT816(0);
            uStack_488 = 0;
            piStack_484 = (int *)0x0;
            uStack_490 = (uint)*(undefined8 *)(iVar53 + 0x40);
            uStack_48c = (undefined4)((ulonglong)*(undefined8 *)(iVar53 + 0x40) >> 0x20);
            auStack_430 = ZEXT816(0);
            auStack_440._8_8_ = 0;
            auStack_440._0_8_ = dVar111 * 100.0;
            auStack_448[0] = 2;
            uStack_410 = 0;
            uStack_408 = 0;
            uStack_400 = 0;
            auStack_420[0] = 2;
            dStack_418 = -*(double *)(param1 + 0x278);
            uStack_3f0 = *(undefined8 *)(param1 + 0x68);
            auStack_3f8[0] = 2;
            uStack_3d8 = 0;
            uStack_3e8 = 0;
            uStack_3e0 = 0;
            dStack_3c8 = *(double *)(param1 + 0x288);
            auStack_3d0[0] = 2;
            uStack_3b0 = 0;
            uStack_3c0 = 0;
            uStack_3b8 = 0;
            auStack_3a8[0] = 2;
            dStack_3a0 = (double)(int)(*(int *)(param1 + 0x1c) * 0x32 + uVar28);
            uStack_388 = 0;
            uStack_398 = 0;
            uStack_390 = 0;
            uStack_284 = 9;
            puStack_288 = &uStack_4e8;
            uStack_820 = CONCAT44(9,puStack_288);
            dStack_468 = dVar65;
            unnamed_function_5755(auStack_280,&uStack_820);
            uStack_828 = uStack_260;
            auStack_838 = auStack_270;
            auStack_848 = auStack_280;
            auVar90._0_8_ = (double)CONCAT44(uVar42,iVar46);
            unnamed_function_13446(auStack_258,iVar46,0x138a86,auStack_848);
            uVar112 = CONCAT44(uVar119,auStack_258);
            unnamed_function_517(auStack_258);
            iVar57 = 0x168;
            do {
              piVar47 = *(int **)((int)aiStack_4fc + iVar57 + 0x10);
              if ((piVar47 != (int *)0x0) &&
                 (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
                uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
                iVar46 = piVar47[2];
                if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
                  uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
                }
              }
              piVar47 = *(int **)((int)aiStack_4fc + iVar57 + 8);
              if ((piVar47 != (int *)0x0) &&
                 (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
                uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
                iVar46 = piVar47[2];
                if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
                  uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
                }
              }
              piVar47 = *(int **)((int)aiStack_4fc + iVar57);
              if ((piVar47 != (int *)0x0) &&
                 (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
                uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
                iVar46 = piVar47[2];
                if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
                  uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
                  (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
                }
              }
              dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
              iVar57 = iVar57 + -0x28;
            } while (iVar57 != 0);
          }
          else {
            if (*(int *)(param1 + 0x194) != 0) {
              iVar49 = unnamed_function_13550(iVar46,0x139d02);
              iVar46 = *(int *)(param1 + 0x264);
              dVar110 = uStack_4e8;
              if (iVar49 != 0) {
                dStack_4b8 = *(double *)(iVar53 + 0x38);
                uStack_4a8 = 0;
                piStack_4a4 = (int *)0x0;
                uStack_4a0 = 0;
                piStack_49c = (int *)0x0;
                bStack_4d8 = 0;
                uStack_4d7 = 0;
                uStack_4d6 = 0;
                piStack_4d4 = (int *)0x0;
                uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
                _auStack_4d0 = ZEXT816(0);
                uStack_4c0 = 2;
                uStack_498 = CONCAT31(uStack_498._1_3_,2);
                auStack_470[0] = 2;
                uStack_4b0 = 0;
                piStack_4ac = (int *)0x0;
                dVar68 = -*(double *)(iVar53 + 0x30);
                bStack_4e0 = SUB81(dVar68,0);
                bStack_4df = (byte)((ulonglong)dVar68 >> 8);
                uStack_4de = (undefined1)((ulonglong)dVar68 >> 0x10);
                cStack_4dd = (char)((ulonglong)dVar68 >> 0x18);
                uStack_4dc = (undefined4)((ulonglong)dVar68 >> 0x20);
                auStack_458 = ZEXT816(0);
                uStack_460 = 0;
                _auStack_480 = ZEXT816(0);
                uStack_488 = 0;
                piStack_484 = (int *)0x0;
                uStack_490 = (uint)*(undefined8 *)(iVar53 + 0x40);
                uStack_48c = (undefined4)((ulonglong)*(undefined8 *)(iVar53 + 0x40) >> 0x20);
                auStack_430 = ZEXT816(0);
                auStack_440._8_8_ = 0;
                auStack_440._0_8_ = dVar111 * 100.0;
                auStack_448[0] = 2;
                uStack_410 = 0;
                uStack_408 = 0;
                uStack_400 = 0;
                auStack_420[0] = 2;
                dStack_418 = -*(double *)(param1 + 0x278);
                uStack_3f0 = *(undefined8 *)(param1 + 0x68);
                auStack_3f8[0] = 2;
                uStack_3d8 = 0;
                uStack_3e8 = 0;
                uStack_3e0 = 0;
                dStack_3c8 = *(double *)(param1 + 0x288);
                auStack_3d0[0] = 2;
                uStack_3b0 = 0;
                uStack_3c0 = 0;
                uStack_3b8 = 0;
                dStack_3a0 = (double)(int)uVar28;
                auStack_3a8[0] = 2;
                uStack_388 = 0;
                uStack_398 = 0;
                uStack_390 = 0;
                iVar57 = *(int *)(param1 + 0x194);
                auStack_380[0] = 2;
                dStack_378 = -*(double *)(iVar53 + 0x30) - *(double *)(iVar57 + 0x68);
                uStack_360 = 0;
                auStack_370 = ZEXT816(0);
                uStack_348 = 0;
                uStack_340 = 0;
                uStack_338 = 0;
                auStack_358[0] = 2;
                dStack_350 = *(double *)(iVar53 + 0x38) - *(double *)(iVar57 + 0x70);
                uStack_320 = 0;
                uStack_318 = 0;
                uStack_310 = 0;
                auStack_330[0] = 2;
                dStack_328 = *(double *)(iVar53 + 0x40) - *(double *)(iVar57 + 0x78);
                uStack_2f8 = 0;
                auStack_2f0 = ZEXT816(0);
                auStack_308[0] = 2;
                dStack_300 = (double)*(int *)(iVar57 + 8);
                uStack_2dc = 0xd;
                uStack_790 = CONCAT44(0xd,&uStack_4e8);
                dStack_468 = dVar65;
                puStack_2e0 = &uStack_4e8;
                unnamed_function_5755(auStack_2d8,&uStack_790);
                uStack_798 = uStack_2b8;
                auStack_7a8 = auStack_2c8;
                auStack_7b8 = auStack_2d8;
                auVar90._0_8_ = (double)CONCAT44(uVar42,iVar46);
                unnamed_function_13446(auStack_2b0,iVar46,0x139d02,auStack_7b8);
                unnamed_function_517(auStack_2b0);
                unnamed_function_517(auStack_308);
                unnamed_function_517(auStack_330);
                unnamed_function_517(auStack_358);
                unnamed_function_517(auStack_380);
                unnamed_function_517(auStack_3a8);
                unnamed_function_517(auStack_3d0);
                unnamed_function_517(auStack_3f8);
                unnamed_function_517(auStack_420);
                unnamed_function_517(auStack_448);
                unnamed_function_517(auStack_470);
                unnamed_function_517(&uStack_498);
                unnamed_function_517(&uStack_4c0);
                uVar112 = CONCAT44(uVar119,&uStack_4e8);
                unnamed_function_517(&uStack_4e8);
                dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
                goto code_r0x80ffd799;
              }
            }
            if (*(int *)(param1 + 0x3e0) != 0) {
              uStack_4e8 = dVar110;
              iVar49 = unnamed_function_13550(iVar46,0x13af15);
              iVar46 = *(int *)(param1 + 0x264);
              dVar110 = uStack_4e8;
              if (iVar49 != 0) {
                dStack_4b8 = *(double *)(iVar53 + 0x38);
                uStack_4a8 = 0;
                piStack_4a4 = (int *)0x0;
                uStack_4a0 = 0;
                piStack_49c = (int *)0x0;
                bStack_4d8 = 0;
                uStack_4d7 = 0;
                uStack_4d6 = 0;
                piStack_4d4 = (int *)0x0;
                uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
                _auStack_4d0 = ZEXT816(0);
                uStack_4c0 = 2;
                uStack_498 = CONCAT31(uStack_498._1_3_,2);
                auStack_470[0] = 2;
                uStack_4b0 = 0;
                piStack_4ac = (int *)0x0;
                dVar68 = -*(double *)(iVar53 + 0x30);
                bStack_4e0 = SUB81(dVar68,0);
                bStack_4df = (byte)((ulonglong)dVar68 >> 8);
                uStack_4de = (undefined1)((ulonglong)dVar68 >> 0x10);
                cStack_4dd = (char)((ulonglong)dVar68 >> 0x18);
                uStack_4dc = (undefined4)((ulonglong)dVar68 >> 0x20);
                auStack_458 = ZEXT816(0);
                uStack_460 = 0;
                _auStack_480 = ZEXT816(0);
                uStack_488 = 0;
                piStack_484 = (int *)0x0;
                uStack_490 = (uint)*(undefined8 *)(iVar53 + 0x40);
                uStack_48c = (undefined4)((ulonglong)*(undefined8 *)(iVar53 + 0x40) >> 0x20);
                auStack_430 = ZEXT816(0);
                auStack_440._8_8_ = 0;
                auStack_440._0_8_ = dVar111 * 100.0;
                auStack_448[0] = 2;
                uStack_410 = 0;
                uStack_408 = 0;
                uStack_400 = 0;
                auStack_420[0] = 2;
                dStack_418 = -*(double *)(param1 + 0x278);
                uStack_3f0 = *(undefined8 *)(param1 + 0x68);
                auStack_3f8[0] = 2;
                uStack_3d8 = 0;
                uStack_3e8 = 0;
                uStack_3e0 = 0;
                dStack_3c8 = *(double *)(param1 + 0x288);
                auStack_3d0[0] = 2;
                uStack_3b0 = 0;
                uStack_3c0 = 0;
                uStack_3b8 = 0;
                dStack_3a0 = (double)(int)uVar28;
                auStack_3a8[0] = 2;
                uStack_388 = 0;
                uStack_398 = 0;
                uStack_390 = 0;
                iVar57 = *(int *)(param1 + 0x3e0);
                auStack_380[0] = 2;
                dStack_378 = -*(double *)(iVar53 + 0x30) - *(double *)(iVar57 + 0x260);
                uStack_360 = 0;
                auStack_370 = ZEXT816(0);
                auStack_358[0] = 2;
                dStack_350 = *(double *)(iVar53 + 0x38) - *(double *)(iVar57 + 0x268);
                uStack_338 = 0;
                uStack_348 = 0;
                uStack_340 = 0;
                auStack_330[0] = 2;
                dStack_328 = *(double *)(iVar53 + 0x40) - *(double *)(iVar57 + 0x270);
                uStack_310 = 0;
                uStack_320 = 0;
                uStack_318 = 0;
                uStack_2f8 = 0;
                auStack_308[0] = 2;
                auStack_2f0 = ZEXT816(0);
                dStack_300 = (double)*(int *)(iVar57 + 0x18);
                uStack_53c = 0xd;
                uStack_7c0 = CONCAT44(0xd,&uStack_4e8);
                puStack_540 = &uStack_4e8;
                dStack_468 = dVar65;
                unnamed_function_5755(auStack_538,&uStack_7c0);
                uStack_7c8 = uStack_518;
                auStack_7d8 = auStack_528;
                auStack_7e8 = auStack_538;
                auVar90._0_8_ = (double)CONCAT44(uVar42,iVar46);
                unnamed_function_13446(auStack_510,iVar46,0x13af15,auStack_7e8);
                unnamed_function_517(auStack_510);
                unnamed_function_517(auStack_308);
                unnamed_function_517(auStack_330);
                unnamed_function_517(auStack_358);
                unnamed_function_517(auStack_380);
                unnamed_function_517(auStack_3a8);
                unnamed_function_517(auStack_3d0);
                unnamed_function_517(auStack_3f8);
                unnamed_function_517(auStack_420);
                unnamed_function_517(auStack_448);
                unnamed_function_517(auStack_470);
                unnamed_function_517(&uStack_498);
                unnamed_function_517(&uStack_4c0);
                uVar112 = CONCAT44(uVar119,&uStack_4e8);
                unnamed_function_517(&uStack_4e8);
                dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
                goto code_r0x80ffd799;
              }
            }
            uStack_4e8._4_4_ = (undefined4)((ulonglong)dVar110 >> 0x20);
            dStack_4b8 = *(double *)(iVar53 + 0x38);
            uStack_4a8 = 0;
            piStack_4a4 = (int *)0x0;
            uStack_4a0 = 0;
            piStack_49c = (int *)0x0;
            bStack_4d8 = 0;
            uStack_4d7 = 0;
            uStack_4d6 = 0;
            piStack_4d4 = (int *)0x0;
            uStack_4e8._1_3_ = (undefined3)((ulonglong)dVar110 >> 8);
            uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
            _auStack_4d0 = ZEXT816(0);
            uStack_4c0 = 2;
            uStack_498 = CONCAT31(uStack_498._1_3_,2);
            auStack_470[0] = 2;
            uStack_4b0 = 0;
            piStack_4ac = (int *)0x0;
            dVar68 = -*(double *)(iVar53 + 0x30);
            bStack_4e0 = SUB81(dVar68,0);
            bStack_4df = (byte)((ulonglong)dVar68 >> 8);
            uStack_4de = (undefined1)((ulonglong)dVar68 >> 0x10);
            cStack_4dd = (char)((ulonglong)dVar68 >> 0x18);
            uStack_4dc = (undefined4)((ulonglong)dVar68 >> 0x20);
            auStack_458 = ZEXT816(0);
            uStack_460 = 0;
            _auStack_480 = ZEXT816(0);
            uStack_488 = 0;
            piStack_484 = (int *)0x0;
            uStack_490 = (uint)*(undefined8 *)(iVar53 + 0x40);
            uStack_48c = (undefined4)((ulonglong)*(undefined8 *)(iVar53 + 0x40) >> 0x20);
            auStack_430 = ZEXT816(0);
            auStack_440._8_8_ = 0;
            auStack_440._0_8_ = dVar111 * 100.0;
            auStack_448[0] = 2;
            uStack_410 = 0;
            uStack_408 = 0;
            uStack_400 = 0;
            auStack_420[0] = 2;
            dStack_418 = -*(double *)(param1 + 0x278);
            uStack_3f0 = *(undefined8 *)(param1 + 0x68);
            auStack_3f8[0] = 2;
            uStack_3d8 = 0;
            uStack_3e8 = 0;
            uStack_3e0 = 0;
            dStack_3c8 = *(double *)(param1 + 0x288);
            auStack_3d0[0] = 2;
            uStack_3b0 = 0;
            uStack_3c0 = 0;
            uStack_3b8 = 0;
            if (uVar60 != 0) {
              uVar28 = *(uint *)(iVar57 + 0x1c);
            }
            uStack_594 = 9;
            uStack_398 = 0;
            auStack_3a8[0] = 2;
            uStack_390 = 0;
            uStack_388 = 0;
            dStack_3a0 = (double)(int)uVar28;
            uStack_7f0 = CONCAT44(9,&uStack_4e8);
            puStack_598 = &uStack_4e8;
            dStack_468 = dVar65;
            unnamed_function_5755(auStack_590,&uStack_7f0);
            uStack_7f8 = uStack_570;
            auStack_808 = auStack_580;
            auStack_818 = auStack_590;
            auVar90._0_8_ = (double)CONCAT44(uVar42,iVar46);
            unnamed_function_13446(auStack_568,iVar46,0x1410b5,auStack_818);
            unnamed_function_517(auStack_568);
            unnamed_function_517(auStack_3a8);
            unnamed_function_517(auStack_3d0);
            unnamed_function_517(auStack_3f8);
            unnamed_function_517(auStack_420);
            unnamed_function_517(auStack_448);
            unnamed_function_517(auStack_470);
            unnamed_function_517(&uStack_498);
            unnamed_function_517(&uStack_4c0);
            uVar112 = CONCAT44(uVar119,&uStack_4e8);
            unnamed_function_517(&uStack_4e8);
            dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
          }
        }
code_r0x80ffd799:
        param1[0x4e0] = '\x01';
      }
    }
    else {
      dVar111 = *(double *)(param1 + 0x4d8);
      *(double *)(param1 + 0x4d8) = param2 + dVar111;
      if ((0.1 <= param2 + dVar111) || (param1[0x4e0] == '\0')) {
        param1[0x4d8] = '\0';
        param1[0x4d9] = '\0';
        param1[0x4da] = '\0';
        param1[0x4db] = '\0';
        param1[0x4dc] = '\0';
        param1[0x4dd] = '\0';
        param1[0x4de] = '\0';
        param1[0x4df] = '\0';
        dStack_4b8 = *(double *)(iVar53 + 0x38);
        uStack_4a8 = 0;
        piStack_4a4 = (int *)0x0;
        uStack_4a0 = 0;
        piStack_49c = (int *)0x0;
        bStack_4d8 = 0;
        uStack_4d7 = 0;
        uStack_4d6 = 0;
        piStack_4d4 = (int *)0x0;
        uStack_4e8._0_4_ = CONCAT31(uStack_4e8._1_3_,2);
        _auStack_4d0 = ZEXT816(0);
        uStack_4c0 = 2;
        uStack_498 = CONCAT31(uStack_498._1_3_,2);
        auStack_470[0] = 2;
        uStack_4b0 = 0;
        piStack_4ac = (int *)0x0;
        dVar110 = -*(double *)(iVar53 + 0x30);
        bStack_4e0 = SUB81(dVar110,0);
        bStack_4df = (byte)((ulonglong)dVar110 >> 8);
        uStack_4de = (undefined1)((ulonglong)dVar110 >> 0x10);
        cStack_4dd = (char)((ulonglong)dVar110 >> 0x18);
        uStack_4dc = (undefined4)((ulonglong)dVar110 >> 0x20);
        auStack_458 = ZEXT816(0);
        uStack_460 = 0;
        _auStack_480 = ZEXT816(0);
        uStack_488 = 0;
        piStack_484 = (int *)0x0;
        uStack_490 = (uint)*(undefined8 *)(iVar53 + 0x40);
        uStack_48c = (undefined4)((ulonglong)*(undefined8 *)(iVar53 + 0x40) >> 0x20);
        auStack_430 = ZEXT816(0);
        auStack_448[0] = 2;
        dStack_3c8 = 0.0001;
        if (0.0001 <= param2) {
          dStack_3c8 = param2;
        }
        dStack_418 = -dVar113 / dStack_3c8;
        dStack_3c8 = dVar68 / dStack_3c8;
        auStack_440._8_8_ = 0;
        auStack_440._0_8_ = SQRT(dStack_418 * dStack_418 + dStack_3c8 * dStack_3c8) * 100.0;
        uStack_410 = 0;
        uStack_408 = 0;
        uStack_400 = 0;
        auStack_420[0] = 2;
        uStack_3f0 = *(undefined8 *)(param1 + 0x68);
        auStack_3f8[0] = 2;
        uStack_3d8 = 0;
        uStack_3e8 = 0;
        uStack_3e0 = 0;
        auStack_3d0[0] = 2;
        uStack_3b0 = 0;
        uStack_3c0 = 0;
        uStack_3b8 = 0;
        dStack_3a0 = 1.0;
        auStack_3a8[0] = 2;
        uStack_388 = 0;
        uStack_398 = 0;
        uStack_390 = 0;
        uStack_22c = 9;
        puStack_230 = &uStack_4e8;
        uStack_850 = CONCAT44(9,puStack_230);
        dStack_468 = dVar65;
        unnamed_function_5755(auStack_228,&uStack_850);
        uStack_858 = uStack_208;
        auStack_868 = auStack_218;
        auStack_878 = auStack_228;
        auVar90._0_8_ = (double)CONCAT44(uVar42,iVar46);
        unnamed_function_13446(auStack_200,iVar46,0x1410b5,auStack_878);
        uVar112 = CONCAT44(uVar119,auStack_200);
        unnamed_function_517(auStack_200);
        iVar57 = 0x168;
        do {
          piVar47 = *(int **)((int)aiStack_4fc + iVar57 + 0x10);
          if ((piVar47 != (int *)0x0) &&
             (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
            iVar46 = piVar47[2];
            if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = *(int **)((int)aiStack_4fc + iVar57 + 8);
          if ((piVar47 != (int *)0x0) &&
             (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
            iVar46 = piVar47[2];
            if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          piVar47 = *(int **)((int)aiStack_4fc + iVar57);
          if ((piVar47 != (int *)0x0) &&
             (iVar46 = piVar47[1], piVar47[1] = iVar46 + -1, iVar46 == 0)) {
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
            (**(code **)((ulonglong)*(uint *)(*piVar47 + 8) * 4))(uVar112);
            iVar46 = piVar47[2];
            if ((iVar46 == 0) || (piVar47[2] = iVar46 + -1, iVar46 == 0)) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
              (**(code **)((ulonglong)*(uint *)(*piVar47 + 0x10) * 4))(uVar112);
            }
          }
          dVar110 = (double)CONCAT44(uStack_4e8._4_4_,(uint)uStack_4e8);
          iVar57 = iVar57 + -0x28;
        } while (iVar57 != 0);
      }
      param1[0x4e0] = '\x01';
    }
  }
code_r0x80ffe0ce:
  piVar47 = *(int **)(param1 + 0x200);
  if (piVar47 != (int *)0x0) {
    auVar90._0_8_ = *(double *)(param1 + 0x70);
    iVar57 = *piVar47;
    iVar46 = *(int *)(iVar57 + 0x114);
    uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
    uStack_4e8 = dVar110;
    if ((iVar46 == 0) || (*(char *)(iVar57 + 2) == '\x01')) {
      uVar112 = CONCAT44(uVar119,piVar47);
      unnamed_function_13619(piVar47,auVar90._0_8_,0,0);
      dVar110 = uStack_4e8;
    }
    else {
      iVar53 = *(int *)(iVar57 + 0x138);
      dVar68 = -*(double *)(iVar53 + 0x30);
      dVar113 = *(double *)(iVar53 + 0x40);
      dVar110 = FLOOR(dVar113 * 0.001953125);
      if ((((dVar110 < 32.0) && (dVar111 = FLOOR(dVar68 * 0.001953125), dVar111 < 32.0)) &&
          (0.0 <= dVar111)) && (0.0 <= dVar110)) {
        piVar61 = (int *)(*(int *)(iVar46 + 0x38) + (int)dVar110 * 0x1a00 + (int)dVar111 * 0xd0);
        auVar93._0_4_ = (int)*(char *)((int)piVar61 + 0xb);
        iVar49 = piVar61[1];
        if (-1 < auVar93._0_4_) {
          iVar49 = auVar93._0_4_;
        }
        if (iVar49 == 6) {
          piVar56 = (int *)*piVar61;
          if (-1 < auVar93._0_4_) {
            piVar56 = piVar61;
          }
          if (*piVar56 == 0x64616f6c && (short)piVar56[1] == 0x6465) {
            iVar49 = ((int *)piVar61[5])[1];
            if (iVar49 != 0) {
              iVar49 = iVar49 << 3;
              piVar61 = *(int **)piVar61[5];
              do {
                auVar93._0_4_ = *piVar61;
                if (((*(char *)(auVar93._0_4_ + 0x168) == '\x01') &&
                    (dVar110 = dVar68 - *(double *)(auVar93._0_4_ + 8), 0.0 <= dVar110)) &&
                   (dVar111 = dVar113 - *(double *)(auVar93._0_4_ + 0x10), 0.0 <= dVar111)) {
                  dVar65 = *(double *)(auVar93._0_4_ + 0x18) + -1.0;
                  if (dVar110 <= dVar65 * *(double *)(auVar93._0_4_ + 0x28)) {
                    auVar88._0_8_ = *(double *)(auVar93._0_4_ + 0x20) + -1.0;
                    if (dVar111 <= auVar88._0_8_ * *(double *)(auVar93._0_4_ + 0x30)) {
                      dVar110 = FLOOR(dVar110 / *(double *)(auVar93._0_4_ + 0x28));
                      if (((0.0 <= dVar110) &&
                          (dVar111 = FLOOR(dVar111 / *(double *)(auVar93._0_4_ + 0x30)),
                          0.0 <= dVar111)) &&
                         ((dVar110 <= dVar65 &&
                          ((dVar111 <= auVar88._0_8_ &&
                           (uVar60 = (uint)(dVar111 * *(double *)(auVar93._0_4_ + 0x18) + dVar110),
                           uVar60 < *(uint *)(auVar93._0_4_ + 0x170))))))) {
                        uVar60 = (uint)*(byte *)(*(int *)(auVar93._0_4_ + 0x16c) + uVar60);
                        goto code_r0x80ffe2dd;
                      }
                      break;
                    }
                  }
                }
                piVar61 = piVar61 + 2;
                iVar49 = iVar49 + -8;
              } while (iVar49 != 0);
            }
          }
        }
      }
      uVar60 = 0;
code_r0x80ffe2dd:
      unnamed_function_3697(&uStack_890,iVar46,dVar68,dVar113);
      uVar39 = 0;
      if (*(char *)(iVar57 + 0xf) == '\0') {
        if (cStack_888 == '\x01') {
          uVar39 = (uint)(0.5 <= ABS(*(double *)(iVar53 + 0x38) -
                                     (double)CONCAT44(pauStack_88c,
                                                      CONCAT13(cStack_88d,
                                                               CONCAT21(uStack_88f,uStack_890)))));
        }
        else {
          uVar39 = 1;
        }
      }
      if (*(int *)(iVar57 + 0x214) == 0) {
        uVar106 = 0;
      }
      else {
        uVar106 = (uint)*(byte *)(*(int *)(iVar57 + 0x214) + 0xb4);
      }
      uVar39 = ((uVar39 | uVar106) ^ 1) & (uint)(uVar60 < 0x40);
      uVar112 = CONCAT44(uVar119,piVar47);
      unnamed_function_13619(piVar47,auVar90._0_8_,uVar39 & uVar60 >> 3,uVar60 >> 4 & uVar39);
      dVar110 = uStack_4e8;
    }
  }
  piVar47 = *(int **)(param1 + 0x208);
  if (piVar47 == (int *)0x0) goto code_r0x80ffea71;
  dVar68 = *(double *)(param1 + 0x70);
  iVar57 = *piVar47;
  piVar61 = *(int **)(iVar57 + 0x264);
  if ((piVar61 != (int *)0x0) && ((char)piVar61[0x18] == '\x05')) {
    cStack_898 = '\x06';
    uStack_897 = 0;
    uStack_896 = 0;
    cStack_895 = '\0';
    uStack_89c = 4;
    uStack_89b = 0x1453;
    cStack_899 = '\0';
    uStack_8b8._0_5_ = 0x600145304;
    uStack_8b8._5_3_ = 0;
    uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
    auVar90._0_8_ = (double)CONCAT44((int)((ulonglong)auVar90._0_8_ >> 0x20),&uStack_8b8);
    uStack_4e8 = dVar110;
    uVar42 = unnamed_function_7014(piVar61 + 0x18,&uStack_8b8);
    uVar112 = CONCAT44(uVar119,uVar42);
    iVar46 = unnamed_function_5754(uVar42);
    dVar110 = uStack_4e8;
    if (iVar46 != 0) {
      if ((*(char *)(iVar57 + 2) == '\0') && (iVar57 = *(int *)(iVar57 + 0x188), iVar57 != 0)) {
        uStack_8a8._4_4_ = (uint **)0x0;
        ppuVar59 = *(uint ***)(iVar57 + 8);
        if (ppuVar59 != (uint **)0x0) {
          if ((uint **)0x3fffffff < ppuVar59) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),(int)ppuVar59 << 2);
          uStack_8a8._0_4_ = (undefined1 (*) [16])export::_Znwm((int)ppuVar59 << 2);
          iVar46 = (int)ppuVar59 << 3;
          pauVar55 = *(undefined1 (**) [16])(iVar57 + 4);
          ppuVar103 = (uint **)0x0;
          uStack_8a0 = ppuVar59;
          do {
            puVar108 = (uint *)((int)(undefined1 (*) [16])uStack_8a8 + ppuVar103 * 4);
            uStack_894 = SUB41(puVar108,0);
            uStack_893 = (undefined1)((uint)puVar108 >> 8);
            uStack_892 = (undefined2)((uint)puVar108 >> 0x10);
            cStack_888 = (char)&uStack_8a8;
            uStack_887 = (undefined1)((uint)&uStack_8a8 >> 8);
            uStack_886 = (undefined1)((uint)&uStack_8a8 >> 0x10);
            uStack_885._0_1_ = (char)((uint)&uStack_8a8 >> 0x18);
            uStack_890 = SUB41(&uStack_894,0);
            uStack_88f = (undefined2)((uint)&uStack_894 >> 8);
            cStack_88d = (char)((uint)&uStack_894 >> 0x18);
            pauStack_88c = pauVar55;
            if (ppuVar103 == uStack_8a0) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),&uStack_890);
              unnamed_function_350(&uStack_890);
              puVar108 = (uint *)CONCAT22(uStack_892,CONCAT11(uStack_893,uStack_894));
            }
            else {
              *puVar108 = *(uint *)*pauVar55;
              puVar108 = puVar108 + 1;
            }
            ppuVar103 = (uint **)((int)puVar108 - (int)(undefined1 (*) [16])uStack_8a8 >> 2);
            pauVar55 = (undefined1 (*) [16])(*pauVar55 + 8);
            iVar46 = iVar46 + -8;
            uStack_8a8._4_4_ = ppuVar103;
          } while (iVar46 != 0);
          if ((undefined1 (*) [16])uStack_8a8 == (undefined1 (*) [16])puVar108) {
            bVar2 = true;
          }
          else {
            uVar60 = 0;
            puVar102 = (uint *)(undefined1 (*) [16])uStack_8a8;
            do {
              uVar106 = *puVar102;
              uVar39 = 0;
              if (-1 < (int)uVar106) {
                puVar62 = (uint *)(int)FLOOR((double)uVar106 * 0.0009765625);
                puStack_8d4 = puVar62;
                if (cRam001f4c20 == '\0') {
                  _uRam001f4c0c = ZEXT816(0);
                  uRam001f4c1c = 0x3f800000;
                  uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),0x36f9);
                  unnamed_function_14685(0x36f9);
                  cRam001f4c20 = '\x01';
                }
                if ((uRam001f4c0c._4_4_ != (uint *)0x0) && (iRam001f4c18 != 0)) {
                  puVar104 = (uint *)((int)uRam001f4c0c._4_4_ - 1U & (uint)puVar62);
                  uVar39 = popcnt(uRam001f4c0c._4_4_);
                  if ((1 < uVar39) && (puVar104 = puVar62, uRam001f4c0c._4_4_ <= puVar62)) {
                    puVar104 = (uint *)((uint)puVar62 % (uint)uRam001f4c0c._4_4_);
                  }
                  piVar56 = *(int **)((int)uRam001f4c0c + (int)puVar104 * 4);
                  if ((piVar56 != (int *)0x0) && (piVar56 = (int *)*piVar56, piVar56 != (int *)0x0))
                  {
                    do {
                      puVar105 = (uint *)piVar56[1];
                      if (puVar62 == puVar105) {
                        if ((uint *)piVar56[2] == puVar62) {
                          if ((char)piVar56[3] == '\0') goto code_r0x80ffe978;
                          uVar39 = 0;
                          if (((int)uVar106 <= piVar56[4]) &&
                             (uVar28 = uVar106 >> 3 & 0x7f, uVar28 < (uint)piVar56[6])) {
                            uVar39 = *(byte *)(piVar56[5] + uVar28) >> (uVar106 & 7) & 1;
                          }
                          goto code_r0x80ffe97d;
                        }
                      }
                      else {
                        if (uVar39 < 2) {
                          puVar105 = (uint *)((uint)puVar105 & (int)uRam001f4c0c._4_4_ - 1U);
                        }
                        else if (uRam001f4c0c._4_4_ <= puVar105) {
                          puVar105 = (uint *)((uint)puVar105 % (uint)uRam001f4c0c._4_4_);
                        }
                        if (puVar105 != puVar104) break;
                      }
                      piVar56 = (int *)*piVar56;
                    } while (piVar56 != (int *)0x0);
                  }
                }
                uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),&puStack_8d4);
                puVar40 = (undefined8 *)unnamed_function_13642(&puStack_8d4);
                *puVar40 = 0;
                iVar57 = *(int *)(puVar40 + 1);
                if (iVar57 != 0) {
                  *(undefined4 *)((int)puVar40 + 0xc) = 0;
                  uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),iVar57);
                  unnamed_function_14769(iVar57);
                }
                *(undefined4 *)(puVar40 + 2) = 0;
                puVar40[1] = 0;
                if (cRam001e46c4 == '\0') {
                  uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
                  uVar42 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
                  export::_ZNSt3__29to_stringEi((int)&uStack_900 + 4,puVar62);
                  puVar40 = (undefined8 *)
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                      ((int)&uStack_900 + 4,0,0x168352,0xf);
                  uVar54 = *(undefined4 *)(puVar40 + 1);
                  cStack_8e8 = (char)uVar54;
                  uStack_8e7 = (undefined2)((uint)uVar54 >> 8);
                  cStack_8e5 = (char)((uint)uVar54 >> 0x18);
                  uVar112 = *puVar40;
                  auStack_8f0[0] = (undefined1)uVar112;
                  auStack_8f0._1_2_ = (undefined2)((ulonglong)uVar112 >> 8);
                  stack0xfffff713 = (uint)((ulonglong)uVar112 >> 0x18);
                  cStack_8e9 = (char)((ulonglong)uVar112 >> 0x38);
                  *(undefined4 *)(puVar40 + 1) = 0;
                  *puVar40 = 0;
                  puStack_928 = (uint *)uVar112;
                  ppuStack_924 = (uint **)((ulonglong)uVar112 >> 0x20);
                  if (-1 < cStack_8e5) {
                    puStack_928 = (uint *)auStack_8f0;
                    ppuStack_924 = (uint **)(int)cStack_8e5;
                  }
                  uVar112 = CONCAT44(uVar119,(int)&uStack_8e0 + 4);
                  auVar90._0_8_ = (double)CONCAT44(uVar42,&puStack_928);
                  puStack_8e4 = puStack_928;
                  uStack_8e0._0_4_ = ppuStack_924;
                  unnamed_function_5200((int)&uStack_8e0 + 4,&puStack_928);
                  puVar104 = uStack_8e0._4_4_;
                  uStack_908._4_4_ = (int *)0x1d5f00;
                  uStack_908._0_4_ = 0x36fa;
                  uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
                  uVar42 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
                  puStack_910 = puVar62;
                  if ((char)*uStack_8e0._4_4_ == '\x01') {
                    if (*(char *)((int)uStack_8e0._4_4_ + 1) == '\0') {
                      uVar112 = CONCAT44(uVar119,&puStack_910);
                      auVar90._0_8_ = (double)CONCAT44(uVar42,uStack_8e0._4_4_ + 1);
                      unnamed_function_13643(&puStack_910,uStack_8e0._4_4_ + 1);
                    }
                  }
                  else {
                    if (uStack_8e0._4_4_[9] == uStack_8e0._4_4_[10]) {
                      uVar112 = CONCAT44(uVar119,uStack_8e0._4_4_ + 8);
                      auVar90._0_8_ = (double)CONCAT44(uVar42,&puStack_910);
                      puVar40 = (undefined8 *)
                                unnamed_function_180(uStack_8e0._4_4_ + 8,&puStack_910);
                    }
                    else {
                      puVar40 = (undefined8 *)(uStack_8e0._4_4_[8] + uStack_8e0._4_4_[9] * 0x10);
                      *puVar40 = CONCAT44(ppuStack_90c,puVar62);
                      *(undefined4 *)(puVar40 + 1) = 0x36fa;
                      *(undefined4 *)((int)puVar40 + 0xc) = 0x1d5f00;
                      if (iRam001d5f04 != 0) {
                        uStack_908._0_4_ = 0;
                        uStack_908._4_4_ = (int *)0x1743cc;
                      }
                      puVar40 = puVar40 + 2;
                    }
                    puVar104[9] = (int)((int)puVar40 - puVar104[8]) >> 4;
                  }
                  puVar104 = uStack_8e0._4_4_;
                  iVar57 = 0x1d5f10;
                  uStack_918._4_4_ = (int *)0x1d5f10;
                  uStack_918._0_4_ = 0x36fb;
                  uStack_920 = SUB41(puVar62,0);
                  uStack_91f = (undefined1)((uint)puVar62 >> 8);
                  uStack_91e = (undefined1)((uint)puVar62 >> 0x10);
                  cStack_91d = (char)((uint)puVar62 >> 0x18);
                  uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
                  if ((char)*uStack_8e0._4_4_ == '\x01') {
                    if (*(char *)((int)uStack_8e0._4_4_ + 1) == '\x01') {
                      if (cRam001f4c20 == '\0') {
                        _uRam001f4c0c = ZEXT816(0);
                        uRam001f4c1c = 0x3f800000;
                        unnamed_function_14685(0x36f9);
                        cRam001f4c20 = '\x01';
                      }
                      uVar112 = CONCAT44(uVar119,&uStack_920);
                      unnamed_function_13645(&uStack_920);
                    }
                  }
                  else {
                    puVar105 = uStack_8e0._4_4_ + 0xb;
                    if (uStack_8e0._4_4_[0xc] == uStack_8e0._4_4_[0xd]) {
                      uVar112 = CONCAT44(uVar119,puVar105);
                      auVar90._0_8_ =
                           (double)CONCAT44((int)((ulonglong)auVar90._0_8_ >> 0x20),&uStack_920);
                      puVar40 = (undefined8 *)unnamed_function_180(puVar105,&uStack_920);
                    }
                    else {
                      puVar40 = (undefined8 *)(*puVar105 + uStack_8e0._4_4_[0xc] * 0x10);
                      *(undefined4 *)((int)puVar40 + 0xc) = 0x1d5f10;
                      *(undefined4 *)(puVar40 + 1) = 0x36fb;
                      *puVar40 = CONCAT44(piStack_91c,puVar62);
                      puVar40 = puVar40 + 2;
                    }
                    puVar104[0xc] = (int)((int)puVar40 - puVar104[0xb]) >> 4;
                    iVar57 = (int)uStack_918._4_4_;
                  }
                  if (*(uint *)(iVar57 + 4) != 0) {
                    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),
                                       CONCAT13(cStack_91d,
                                                CONCAT12(uStack_91e,CONCAT11(uStack_91f,uStack_920))
                                               ));
                    (**(code **)((ulonglong)*(uint *)(iVar57 + 4) * 4))(uVar112);
                  }
                  if (uStack_908._4_4_[1] != 0) {
                    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),puStack_910);
                    (**(code **)((ulonglong)(uint)uStack_908._4_4_[1] * 4))(uVar112);
                  }
                  piVar56 = (int *)CONCAT22(uStack_8d6,CONCAT11(uStack_8d7,cStack_8d8));
                  if ((piVar56 != (int *)0x0) &&
                     (iVar57 = piVar56[1], piVar56[1] = iVar57 + -1, iVar57 == 0)) {
                    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar56);
                    (**(code **)((ulonglong)*(uint *)(*piVar56 + 8) * 4))(uVar112);
                    iVar57 = piVar56[2];
                    if ((iVar57 == 0) || (piVar56[2] = iVar57 + -1, iVar57 == 0)) {
                      uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar56);
                      (**(code **)((ulonglong)*(uint *)(*piVar56 + 0x10) * 4))(uVar112);
                    }
                  }
                  if (cStack_8e5 < '\0') {
                    uVar119 = CONCAT13(auStack_8f0[3],CONCAT21(auStack_8f0._1_2_,auStack_8f0[0]));
                    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uVar119);
                    unnamed_function_14769(uVar119);
                  }
                  if ((int)puStack_8f4 < 0) {
                    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_900._4_4_);
                    unnamed_function_14769(uStack_900._4_4_);
                  }
                }
code_r0x80ffe978:
                uVar39 = 0;
              }
code_r0x80ffe97d:
              uVar106 = uVar60 + uVar39;
            } while (((uVar39 & 1 < uVar60) == 0) &&
                    (puVar102 = puVar102 + 1, uVar60 = uVar106, puVar102 != puVar108));
            bVar2 = uVar106 < 3;
          }
          dVar110 = uStack_4e8;
          if ((undefined1 (*) [16])uStack_8a8 != (undefined1 (*) [16])0x0) {
            uStack_8a8._4_4_ = (uint **)0x0;
            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),(undefined1 (*) [16])uStack_8a8);
            unnamed_function_14769((undefined1 (*) [16])uStack_8a8);
            dVar110 = uStack_4e8;
          }
          uStack_4e8 = dVar110;
          if (!bVar2) {
            dVar113 = *(double *)(piVar47 + 2);
            *(double *)(piVar47 + 2) = param2 + dVar113;
            if ((2.0 <= param2 + dVar113) && (15.0 <= dVar68 - *(double *)(piVar47 + 4))) {
              piVar47[2] = 0;
              piVar47[3] = 0;
              *(double *)(piVar47 + 4) = dVar68;
              uStack_8b0._4_4_ = (int *)0x6;
              uStack_8b0._0_4_ = 0x13ae84;
              _auStack_8c0 = 0x60013ae84;
              uVar119 = (undefined4)((ulonglong)uVar112 >> 0x20);
              uVar42 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
              uVar54 = unnamed_function_7014(piVar61 + 0x18,auStack_8c0);
              uStack_8d0._0_4_ = unnamed_function_4610(uVar54);
              auVar90._0_8_ = (double)CONCAT44(uVar42,0x132b9b);
              unnamed_function_7048(2,0x132b9b,&uStack_8d0);
              uVar112 = CONCAT44(uVar119,piVar61);
              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x18) * 4))(uVar112);
              dVar110 = uStack_4e8;
            }
            goto code_r0x80ffea71;
          }
        }
        piVar47[2] = 0;
        piVar47[3] = 0;
        dVar110 = uStack_4e8;
      }
      else {
        piVar47[2] = 0;
        piVar47[3] = 0;
      }
      goto code_r0x80ffea71;
    }
  }
  piVar47[2] = 0;
  piVar47[3] = 0;
code_r0x80ffea71:
  iVar57 = *(int *)(param1 + 0x188);
  if (iVar57 != 0) {
    uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),iVar57);
    auVar90._0_8_ = param2;
    uStack_4e8 = dVar110;
    unnamed_function_13895(iVar57,param2);
    dVar110 = uStack_4e8;
  }
  piVar47 = *(int **)(param1 + 400);
  if ((piVar47 != (int *)0x0) && (piVar47[2] != 0)) {
    iVar57 = piVar47[2] << 3;
    puVar58 = (undefined4 *)(piVar47[1] + 4);
    uStack_4e8 = dVar110;
    do {
      uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar47);
      auVar90._0_8_ = (double)CONCAT44((int)((ulonglong)auVar90._0_8_ >> 0x20),*puVar58);
      unnamed_function_14254(piVar47,*puVar58);
      puVar58 = puVar58 + 2;
      iVar57 = iVar57 + -8;
    } while (iVar57 != 0);
    pauVar55 = (undefined1 (*) [16])0x0;
    iVar57 = *piVar47;
    dVar110 = uStack_4e8;
    if ((*(char *)(iVar57 + 2) == '\0') &&
       (((*(int *)(iVar57 + 0x1f8) == 0 || (*(char *)(*(int *)(iVar57 + 0x1f8) + 4) == '\0')) &&
        (iVar57 = *(int *)(iVar57 + 0x138), iVar57 != 0)))) {
      cStack_881 = '\0';
      pauStack_88c = (undefined1 (*) [16])0x0;
      cStack_888 = '\0';
      uStack_887 = 0;
      uStack_886 = 0;
      uStack_885 = 0;
      if (piVar47[2] != 0) {
        iVar53 = piVar47[2] << 3;
        ppuVar59 = (uint **)piVar47[1];
        iVar46 = 0;
        do {
          uVar60 = ppuVar59[1][8];
          dVar68 = *(double *)(uVar60 + 0x40) - *(double *)(iVar57 + 0x40);
          dVar113 = *(double *)(uVar60 + 0x30) - *(double *)(iVar57 + 0x30);
          dVar110 = *(double *)(uVar60 + 0x38) - *(double *)(iVar57 + 0x38);
          if (dVar68 * dVar68 + dVar113 * dVar113 + dVar110 * dVar110 <= 1.0) {
            uStack_8a8._0_4_ = (undefined1 (*) [16])(*pauVar55 + iVar46 * 4);
            uStack_920 = SUB41(&pauStack_88c,0);
            uStack_91f = (undefined1)((uint)&pauStack_88c >> 8);
            uStack_91e = (undefined1)((uint)&pauStack_88c >> 0x10);
            cStack_91d = (char)((uint)&pauStack_88c >> 0x18);
            puStack_928 = (uint *)&uStack_8a8;
            ppuStack_924 = ppuVar59;
            if (CONCAT13(cStack_881,uStack_885._1_3_) == iVar46) {
              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),&puStack_928);
              unnamed_function_350(&puStack_928);
              puVar108 = (uint *)(undefined1 (*) [16])uStack_8a8;
            }
            else {
              *(uint **)(undefined1 (*) [16])uStack_8a8 = *ppuVar59;
              puVar108 = (uint *)((int)(undefined1 (*) [16])uStack_8a8 + 4);
            }
            iVar46 = (int)puVar108 - (int)pauStack_88c >> 2;
            cStack_888 = (char)iVar46;
            uStack_887 = (undefined1)((uint)iVar46 >> 8);
            uStack_886 = (undefined1)((uint)iVar46 >> 0x10);
            uStack_885._0_1_ = (char)((int)puVar108 - (int)pauStack_88c >> 0x1a);
            pauVar55 = pauStack_88c;
          }
          ppuVar59 = ppuVar59 + 2;
          iVar53 = iVar53 + -8;
        } while (iVar53 != 0);
        if (iVar46 != 0) {
          puVar50 = *pauVar55;
          pauVar31 = pauVar55;
          do {
            uVar119 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
            uVar60 = piVar47[5];
            if ((uVar60 != 0) && (piVar47[7] != 0)) {
              uVar106 = *(uint *)*pauVar31;
              uVar39 = uVar106 & uVar60 - 1;
              uVar28 = popcnt(uVar60);
              if ((uVar28 >= 2) && (uVar39 = uVar106, uVar60 <= uVar106)) {
                uVar39 = uVar106 % uVar60;
              }
              piVar61 = *(int **)(piVar47[4] + uVar39 * 4);
              if ((piVar61 != (int *)0x0) && (piVar61 = (int *)*piVar61, piVar61 != (int *)0x0)) {
                do {
                  uVar107 = piVar61[1];
                  if (uVar106 == uVar107) {
                    if (piVar61[2] == uVar106) {
                      iVar57 = *(int *)(piVar47[1] + piVar61[3] * 8 + 4);
                      if (iVar57 != 0) {
                        uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
                        iVar53 = unnamed_function_5084(*(undefined4 *)(iVar57 + 4));
                        if (iVar53 == 0) {
                          uVar60 = 0x18d;
                        }
                        else {
                          uVar60 = 0x18d;
                          if (0 < (int)*(uint *)(iVar53 + 0x28)) {
                            uVar60 = *(uint *)(iVar53 + 0x28);
                          }
                        }
                        auVar126 = *(undefined1 (*) [16])(*(int *)(iVar57 + 0x20) + 0x38);
                        uStack_8a0 = auVar126._0_4_;
                        uStack_89c = auVar126[4];
                        uStack_89b = auVar126._5_2_;
                        cStack_899 = auVar126[7];
                        cStack_898 = auVar126[8];
                        uStack_897 = auVar126[9];
                        uStack_896 = auVar126[10];
                        cStack_895 = auVar126[0xb];
                        uStack_894 = auVar126[0xc];
                        uStack_893 = auVar126[0xd];
                        uStack_892 = auVar126._14_2_;
                        dVar68 = *(double *)(*(int *)(iVar57 + 0x20) + 0x30);
                        uStack_8a8._0_4_ = SUB84(dVar68,0);
                        uStack_8a8._4_4_ = (uint **)((ulonglong)dVar68 >> 0x20);
                        if (*(char *)(piVar47[0x16] + 8) == '\0') {
                          uVar112 = CONCAT44(uVar42,piVar47 + 0x13);
                          uVar35 = CONCAT44(uVar119,uVar106);
                          (**(code **)((ulonglong)(uint)piVar47[0x15] * 4))
                                    (uVar112,uVar35,uVar60,&uStack_8a8);
                        }
                        else {
                          if (*(int *)(*piVar47 + 0x1c0) != 0) {
                            auStack_8f0[0] = 0;
                            auStack_8f0._1_2_ = 0;
                            unique0x1000a837 = 0;
                            cStack_8e9 = '\0';
                            cStack_8e8 = '\0';
                            uStack_8e7 = 0;
                            cStack_8e5 = '\0';
                            puStack_8e4 = (uint *)0x0;
                            uStack_8e0._0_4_ = (uint **)0x0;
                            uStack_8e0._4_4_ = (uint *)0x0;
                            cStack_8d8 = '\0';
                            uStack_8d7 = 0;
                            uStack_8d6 = 0;
                            puStack_8d4 = (uint *)0x0;
                            uStack_8f8._0_2_ = 0;
                            uStack_900._4_4_ = (uint **)0x1743cc;
                            uStack_900._0_4_ = (uint *)0x5a6;
                            ppuStack_90c = (uint **)0x1743cc;
                            puStack_910 = (uint *)0x2186;
                            piStack_91c = (int *)0x1743cc;
                            uStack_920 = 0x86;
                            uStack_91f = 0x21;
                            uStack_91e = 0;
                            cStack_91d = 0;
                            uStack_8b8._0_4_ = 0x2187;
                            uStack_8b8._4_4_ = (int *)0x1743cc;
                            cStack_8c8 = '\0';
                            uStack_8c7 = 0;
                            uStack_8d0._0_4_ = 0;
                            uStack_8d0._4_4_ = 0x3ff00000;
                            unnamed_function_13576
                                      (&uStack_8b0,*(int *)(*piVar47 + 0x1c0) + 4,(double)uVar60,
                                       dVar68,auVar126._0_8_,auVar126._8_8_,&puStack_928);
                            piVar61 = uStack_8b0._4_4_;
                            if ((uStack_8b0._4_4_ != (int *)0x0) &&
                               (iVar57 = uStack_8b0._4_4_[1], uStack_8b0._4_4_[1] = iVar57 + -1,
                               iVar57 == 0)) {
                              uVar112 = CONCAT44(uVar42,uStack_8b0._4_4_);
                              (**(code **)((ulonglong)*(uint *)(*uStack_8b0._4_4_ + 8) * 4))
                                        (uVar112);
                              uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
                              iVar57 = piVar61[2];
                              if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
                                uVar112 = CONCAT44(uVar42,piVar61);
                                (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
                                uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
                              }
                            }
                            if (*(uint *)((int)uStack_8b8._4_4_ + 4) != 0) {
                              uVar112 = CONCAT44(uVar42,auStack_8c0);
                              (**(code **)((ulonglong)*(uint *)((int)uStack_8b8._4_4_ + 4) * 4))
                                        (uVar112);
                              uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
                            }
                            if (uStack_900._4_4_[1] != (uint *)0x0) {
                              uVar112 = CONCAT44(uVar42,(undefined4)uStack_908);
                              (**(code **)(ZEXT48(uStack_900._4_4_[1]) * 4))(uVar112);
                              uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
                            }
                            if (ppuStack_90c[1] != (uint *)0x0) {
                              uVar112 = CONCAT44(uVar42,(undefined4)uStack_918);
                              (**(code **)(ZEXT48(ppuStack_90c[1]) * 4))(uVar112);
                              uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
                            }
                            if (piStack_91c[1] != 0) {
                              uVar112 = CONCAT44(uVar42,puStack_928);
                              (**(code **)((ulonglong)(uint)piStack_91c[1] * 4))(uVar112);
                              uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
                            }
                          }
                          uStack_91e = 0;
                          cStack_91d = '\n';
                          puStack_928 = (uint *)uRam00138658;
                          ppuStack_924 = (uint **)((ulonglong)uRam00138658 >> 0x20);
                          uStack_920 = (undefined1)uRam00138660;
                          uStack_91f = (undefined1)((ushort)uRam00138660 >> 8);
                          unnamed_function_13671(&puStack_928);
                          if (cStack_91d < '\0') {
                            unnamed_function_14769(puStack_928);
                          }
                          iVar57 = piVar47[0x11];
                          if (iVar57 == 0) goto code_r0x80fff290;
                          puStack_910 = (uint *)0x0;
                          ppuStack_90c = (uint **)0x0;
                          uStack_908._0_4_ = 0;
                          uStack_908._4_4_ = (int *)0x0;
                          uStack_918._0_4_ = 0;
                          uStack_918._4_4_ = (int *)0x0;
                          pauStack_97c = (undefined1 (*) [16])0x1;
                          puStack_928 = (uint *)CONCAT31(puStack_928._1_3_,2);
                          dVar68 = (double)(int)uVar106;
                          uStack_920 = SUB81(dVar68,0);
                          uStack_91f = (undefined1)((ulonglong)dVar68 >> 8);
                          uStack_91e = (undefined1)((ulonglong)dVar68 >> 0x10);
                          cStack_91d = (char)((ulonglong)dVar68 >> 0x18);
                          piStack_91c = (int *)((ulonglong)dVar68 >> 0x20);
                          ppuStack_988 = &puStack_928;
                          piStack_984 = (int *)0x1;
                          ppuStack_980 = ppuStack_988;
                          unnamed_function_5755(&cStack_978,&ppuStack_988);
                          uStack_990 = CONCAT22(uStack_956,CONCAT11(uStack_957,uStack_958));
                          piStack_98c = uStack_954;
                          uStack_9a0 = auStack_968[0];
                          uStack_99f = auStack_968._1_7_;
                          uStack_998._0_4_ = auStack_968._8_4_;
                          uStack_998._4_4_ = auStack_968._12_4_;
                          uStack_9b0 = CONCAT71(uStack_977,cStack_978);
                          auVar12[8] = uStack_970;
                          auVar12._0_8_ = uStack_9b0;
                          auVar12._9_7_ = uStack_96f;
                          uStack_9a8 = auVar12._8_8_;
                          uVar112 = CONCAT44(uVar42,&pppppppuStack_950);
                          uVar35 = CONCAT44(uVar119,iVar57);
                          unnamed_function_13446(&pppppppuStack_950,iVar57,0x138648,&uStack_9b0);
                          piVar61 = piStack_92c;
                          if ((piStack_92c != (int *)0x0) &&
                             (iVar57 = piStack_92c[1], piStack_92c[1] = iVar57 + -1, iVar57 == 0)) {
                            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piStack_92c);
                            (**(code **)((ulonglong)*(uint *)(*piStack_92c + 8) * 4))(uVar112);
                            iVar57 = piVar61[2];
                            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
                              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar61);
                              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
                            }
                          }
                          piVar61 = uStack_938._4_4_;
                          if ((uStack_938._4_4_ != (int *)0x0) &&
                             (iVar57 = uStack_938._4_4_[1], uStack_938._4_4_[1] = iVar57 + -1,
                             iVar57 == 0)) {
                            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_938._4_4_);
                            (**(code **)((ulonglong)*(uint *)(*uStack_938._4_4_ + 8) * 4))(uVar112);
                            iVar57 = piVar61[2];
                            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
                              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar61);
                              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
                            }
                          }
                          uVar119 = auStack_940._4_4_;
                          if (((int *)auStack_940._4_4_ != (int *)0x0) &&
                             (iVar57 = *(int *)(auStack_940._4_4_ + 4),
                             *(int *)(auStack_940._4_4_ + 4) = iVar57 + -1, iVar57 == 0)) {
                            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),auStack_940._4_4_);
                            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_940._4_4_ + 8) * 4))
                                      (uVar112);
                            iVar57 = *(int *)(uVar119 + 8);
                            if ((iVar57 == 0) || (*(int *)(uVar119 + 8) = iVar57 + -1, iVar57 == 0))
                            {
                              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uVar119);
                              (**(code **)((ulonglong)*(uint *)(*(int *)uVar119 + 0x10) * 4))
                                        (uVar112);
                            }
                          }
                          piVar61 = uStack_908._4_4_;
                          if ((uStack_908._4_4_ != (int *)0x0) &&
                             (iVar57 = uStack_908._4_4_[1], uStack_908._4_4_[1] = iVar57 + -1,
                             iVar57 == 0)) {
                            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_908._4_4_);
                            (**(code **)((ulonglong)*(uint *)(*uStack_908._4_4_ + 8) * 4))(uVar112);
                            iVar57 = piVar61[2];
                            if ((iVar57 == 0) || (piVar61[2] = iVar57 + -1, iVar57 == 0)) {
                              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar61);
                              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
                            }
                          }
                          ppuVar59 = ppuStack_90c;
                          if ((ppuStack_90c != (uint **)0x0) &&
                             (puVar108 = ppuStack_90c[1],
                             ppuStack_90c[1] = (uint *)((int)puVar108 + -1), puVar108 == (uint *)0x0
                             )) {
                            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),ppuStack_90c);
                            (**(code **)((ulonglong)(*ppuStack_90c)[2] * 4))(uVar112);
                            puVar108 = ppuVar59[2];
                            if ((puVar108 == (uint *)0x0) ||
                               (ppuVar59[2] = (uint *)((int)puVar108 + -1), puVar108 == (uint *)0x0)
                               ) {
                              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),ppuVar59);
                              (**(code **)((ulonglong)(*ppuVar59)[4] * 4))(uVar112);
                            }
                          }
                          piVar61 = uStack_918._4_4_;
                          if ((uStack_918._4_4_ != (int *)0x0) &&
                             (iVar57 = uStack_918._4_4_[1], uStack_918._4_4_[1] = iVar57 + -1,
                             uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998),
                             uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918),
                             iVar57 == 0)) {
                            uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),uStack_918._4_4_);
                            (**(code **)((ulonglong)*(uint *)(*uStack_918._4_4_ + 8) * 4))(uVar112);
                            iVar57 = piVar61[2];
                            if ((iVar57 == 0) ||
                               (piVar61[2] = iVar57 + -1,
                               uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998
                                                            ),
                               uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918
                                                            ), iVar57 == 0)) {
                              uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),piVar61);
                              (**(code **)((ulonglong)*(uint *)(*piVar61 + 0x10) * 4))(uVar112);
                              uStack_998 = (double)CONCAT44(uStack_998._4_4_,(undefined4)uStack_998)
                              ;
                              uStack_918 = (double)CONCAT44(uStack_918._4_4_,(undefined4)uStack_918)
                              ;
                            }
                          }
                        }
                        uVar119 = (undefined4)((ulonglong)uVar35 >> 0x20);
                        uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
                        iVar57 = piVar47[0x11];
                        if ((iVar57 == 0) || (iVar53 = *(int *)(iVar57 + 0xbc), iVar53 == 0))
                        goto code_r0x80fff290;
                        auVar93._0_4_ = 0;
                        puVar62 = *(uint **)(iVar57 + 0xb8);
                        auVar97._0_4_ = iVar53 * 0x30 + -0x30;
                        puVar108 = puVar62;
                        iVar49 = auVar97._0_4_;
                        puVar102 = puVar62;
                        goto code_r0x80fff216;
                      }
                      break;
                    }
                  }
                  else {
                    if (uVar28 < 2) {
                      uVar107 = uVar107 & uVar60 - 1;
                    }
                    else if (uVar60 <= uVar107) {
                      uVar107 = uVar107 % uVar60;
                    }
                    if (uVar107 != uVar39) break;
                  }
                  piVar61 = (int *)*piVar61;
                } while (piVar61 != (int *)0x0);
              }
            }
code_r0x80fff298:
            pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4);
            pauVar55 = pauStack_88c;
          } while (pauVar31 != (undefined1 (*) [16])(puVar50 + iVar46 * 4));
        }
        dVar110 = uStack_4e8;
        if (pauVar55 != (undefined1 (*) [16])0x0) {
          cStack_888 = '\0';
          uStack_887 = 0;
          uStack_886 = 0;
          uStack_885 = uStack_885 & 0xffffff00;
          unnamed_function_14769(pauVar55);
          dVar110 = uStack_4e8;
        }
      }
    }
  }
  if (*(int *)(param1 + 0x218) != 0) {
    uStack_4e8 = dVar110;
    unnamed_function_13280(*(int *)(param1 + 0x218),param2);
    dVar110 = uStack_4e8;
  }
  if (uStack_12c < 0) {
    uStack_4e8 = dVar110;
    unnamed_function_14769(pauStack_134);
    dVar110 = uStack_4e8;
  }
  if (-1 < uStack_120) {
    return;
  }
  uStack_4e8 = dVar110;
  unnamed_function_14769(pauStack_128);
  return;
code_r0x80fff216:
  if (uVar106 != *puVar108) goto code_r0x80fff269;
  puVar104 = puVar102;
  if (iVar49 != 0) {
    do {
      puVar58 = (undefined4 *)((int)puVar62 + auVar93._0_4_);
      *puVar58 = puVar58[0xc];
      uVar112 = CONCAT44((int)((ulonglong)uVar112 >> 0x20),puVar58 + 2);
      uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),puVar58 + 0xe);
      unnamed_function_240(puVar58 + 2,puVar58 + 0xe);
      uVar119 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar42 = (undefined4)((ulonglong)uVar112 >> 0x20);
      auVar93._0_4_ = auVar93._0_4_ + 0x30;
    } while (auVar97._0_4_ != auVar93._0_4_);
    puVar104 = (uint *)((int)puVar62 + auVar93._0_4_);
  }
  unnamed_function_5087((int *)(iVar57 + 0xb8),(int)puVar108 + ((int)puVar104 - (int)puVar102));
code_r0x80fff290:
  uVar112 = CONCAT44(uVar42,piVar47);
  auVar90._0_8_ = (double)CONCAT44(uVar119,uVar106);
  unnamed_function_14248(piVar47,uVar106);
  goto code_r0x80fff298;
code_r0x80fff269:
  auVar93._0_4_ = auVar93._0_4_ + 0x30;
  puVar102 = puVar102 + 0xc;
  puVar108 = puVar108 + 0xc;
  iVar49 = iVar49 + -0x30;
  iVar53 = iVar53 + -1;
  if (iVar53 == 0) goto code_r0x80fff290;
  goto code_r0x80fff216;
}



/* F13724_Horizontal_movement_substeps   WASM index 13724  Address 0x80fff32d */

void unnamed_function_13724(int param1,double param2,double param3)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  undefined4 param2_00;
  uint uVar5;
  double dVar6;
  double param3_00;
  double param2_01;
  double param5;
  double param5_00;
  double dStack_58;
  undefined8 uStack_50;
  char cStack_48;
  undefined1 auStack_40 [16];
  char cStack_30;
  double dStack_28;
  undefined8 uStack_20;
  char cStack_18;
  char cStack_8;
  
  uVar5 = 0;
  iVar4 = *(int *)(param1 + 0x138);
  dVar3 = unnamed_function_1577(param2,param3);
  if (0.0 < dVar3) {
    uVar1 = 1;
    if (*(int *)(param1 + 0x114) != 0) {
      uVar1 = 1;
      if (1 < (int)CEIL(dVar3 * 4.0)) {
        uVar1 = (int)CEIL(dVar3 * 4.0);
      }
    }
    do {
      param3_00 = *(double *)(iVar4 + 0x40);
      dVar3 = param3 / (double)uVar1 + param3_00;
      *(double *)(iVar4 + 0x40) = dVar3;
      param2_01 = *(double *)(iVar4 + 0x30);
      dVar6 = param2 / (double)uVar1 + param2_01;
      *(double *)(iVar4 + 0x30) = dVar6;
      if (*(int *)(param1 + 0x114) != 0) {
        dVar6 = -dVar6;
        param5 = *(double *)(iVar4 + 0x38);
        unnamed_function_3703
                  (&dStack_58,*(int *)(param1 + 0x114),dVar6,dVar3,param5,
                   (uint)*(byte *)(param1 + 0x10),param1 + 0x350);
        if (cStack_48 == '\x01') {
          if (*(char *)(param1 + 0x10) == '\x01') {
            param2_00 = *(undefined4 *)(param1 + 0x114);
            param5_00 = *(double *)(*(int *)(param1 + 0x138) + 0x38);
            iVar2 = unnamed_function_1567();
            unnamed_function_3711
                      (&dStack_28,param2_00,dVar6,dVar3,param5_00,*(double *)(iVar2 + 0xc0),0,-1.0);
            if (((cStack_8 == '\x01') && (param5_00 < dStack_28)) &&
               (unnamed_function_3703
                          (auStack_40,*(undefined4 *)(param1 + 0x114),dVar6,dVar3,dStack_28,1,0),
               cStack_30 != '\x01')) {
              *(double *)(*(int *)(param1 + 0x138) + 0x38) = dStack_28;
              goto code_r0x80fff499;
            }
          }
          *(undefined8 *)(iVar4 + 0x40) = uStack_50;
          *(double *)(iVar4 + 0x30) = -dStack_58;
        }
code_r0x80fff499:
        iVar2 = unnamed_function_13727(param1,param2_01,param3_00);
        if ((iVar2 != 0) &&
           (unnamed_function_3703
                      (&dStack_28,*(undefined4 *)(param1 + 0x114),-*(double *)(iVar4 + 0x30),
                       *(double *)(iVar4 + 0x40),*(double *)(iVar4 + 0x38),
                       (uint)*(byte *)(param1 + 0x10),param1 + 0x350), cStack_18 == '\x01')) {
          *(undefined8 *)(iVar4 + 0x40) = uStack_20;
          *(double *)(iVar4 + 0x30) = -dStack_28;
          unnamed_function_13727(param1,param2_01,param3_00);
        }
        unnamed_function_13728(param1,param2_01,param5,param3_00);
        if ((*(char *)(param1 + 0x10) == '\0') && (uVar5 < uVar1 - 1)) {
          unnamed_function_13729(param1);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar1 != uVar5);
  }
  return;
}



/* F13725   WASM index 13725  Address 0x80fff52c */

void unnamed_function_13725(int param1,uint param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  
  if (*(byte *)(param1 + 10) != param2) {
    *(char *)(param1 + 10) = (char)param2;
    if (param2 != 0) {
      auVar4 = *(undefined1 (*) [16])(*(int *)(param1 + 0xf8) + 0x38);
      uVar3 = *(undefined8 *)(*(int *)(param1 + 0xf8) + 0x30);
      *(double *)(param1 + 0x90) = -*(double *)(param1 + 0x58);
      *(double *)(param1 + 0x88) = *(double *)(param1 + 0x50) + 3.141592653589793;
      *(undefined8 *)(param1 + 0x4e8) = uVar3;
      *(undefined1 (*) [16])(param1 + 0x4f0) = auVar4;
    }
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x13a1d1;
    uStack_58 = 1;
    auStack_78 = ZEXT816(0);
    uStack_48 = 0;
    dStack_88 = (double)param2;
    piStack_8 = piStack_4 + 3;
    uStack_80 = 0;
    uStack_68 = 0x20013a1d1;
    uStack_90 = CONCAT71(uStack_57,1);
    dStack_50 = dStack_88;
    auStack_40 = auStack_78;
    unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
    uStack_5c = 0xd;
    uStack_60 = 0x13b7bc;
    uStack_98 = 0xd0013b7bc;
    unnamed_function_6993(&uStack_98,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F13726_Run_speed_modifiers   WASM index 13726  Address 0x80fff7bc */

double unnamed_function_13726(int param1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  double dVar6;
  int iVar7;
  double dVar8;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = *(int *)(param1 + 0x26c);
  if (((iVar7 != 0) && (*(char *)(iVar7 + 0x598) == '\x01')) &&
     (iVar7 = unnamed_function_5754(iVar7 + 0x5a0), iVar7 != 0)) {
    uStack_4 = 8;
    uStack_8 = 0x1470db;
    uStack_18 = 0x8001470db;
    iVar7 = *(int *)(param1 + 0x26c) + 0x5a0;
    pcVar1 = (char *)unnamed_function_7014(iVar7,&uStack_18);
    if (*pcVar1 != '\0') {
      uStack_c = 8;
      uStack_10 = 0x1470db;
      uStack_20 = 0x8001470db;
      uVar2 = unnamed_function_7014(iVar7,&uStack_20);
      dVar8 = unnamed_function_5753(uVar2);
      goto code_r0x80fff879;
    }
  }
  if ((*(char *)(param1 + 0x3a8) != '\x01') || (dVar8 = *(double *)(param1 + 0x3a0), dVar8 <= 0.0))
  {
    iVar7 = unnamed_function_1567();
    dVar8 = *(double *)(iVar7 + 0x90);
  }
code_r0x80fff879:
  iVar7 = *(int *)(param1 + 0x214);
  dVar6 = dVar8;
  if ((iVar7 != 0) && (*(char *)(iVar7 + 0xb4) == '\x01')) {
    iVar3 = unnamed_function_5754(iVar7 + 8);
    if (iVar3 != 0) {
      uStack_24 = 8;
      uStack_28 = 0x1470db;
      uStack_30 = 0x8001470db;
      uVar2 = unnamed_function_7014(iVar7 + 8,&uStack_30);
      dVar4 = unnamed_function_5753(uVar2);
      dVar6 = dVar4 * 0.01;
      if (dVar4 * 0.01 <= dVar8) {
        dVar6 = dVar8;
      }
    }
  }
  iVar7 = unnamed_function_13051(*(undefined4 *)(param1 + 0x26c),1);
  iVar3 = unnamed_function_13051(*(undefined4 *)(param1 + 0x26c),8);
  dVar8 = (dVar6 + (double)iVar7 * 0.01) - (double)iVar3 * 0.01;
  if (dVar8 <= 0.0) {
    dVar8 = 0.0;
  }
  if (*(int *)(param1 + 0x26c) != 0) {
    iVar3 = *(int *)(param1 + 0x26c) + 0x7a8;
    iVar7 = unnamed_function_5749(iVar3);
    if (iVar7 == 0) {
      dVar6 = unnamed_function_5753(iVar3);
    }
    else {
      lVar5 = unnamed_function_5751(iVar3);
      dVar6 = (double)lVar5;
    }
    iVar7 = unnamed_function_5280(dVar6);
    if ((iVar7 != 0) && (iVar7 != 1000)) {
      dVar8 = (dVar8 * (double)iVar7) / 1000.0;
    }
  }
  return dVar8;
}



/* F13727_Uphill_projection_and_retry   WASM index 13727  Address 0x80fff98e */

undefined4 unnamed_function_13727(int param1,double param2,double param3)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  uVar1 = 0;
  iVar6 = *(int *)(param1 + 0x138);
  if ((param2 != *(double *)(iVar6 + 0x30)) || (*(double *)(iVar6 + 0x40) != param3)) {
    iVar2 = unnamed_function_1567();
    dVar5 = *(double *)(iVar2 + 0x158);
    dVar7 = *(double *)(iVar6 + 0x30);
    dVar8 = *(double *)(iVar6 + 0x40);
    dVar3 = unnamed_function_13730(param1,-dVar7,dVar8,&dStack_8,&dStack_10,&dStack_18);
    dVar5 = unnamed_function_14712(dVar5 * 0.017453292519943295);
    dVar7 = param2 - dVar7;
    dVar8 = dVar8 - param3;
    dVar4 = unnamed_function_1577(dVar7,dVar8);
    if (dVar5 < dVar3) {
      dVar3 = 0.01;
      if (*(char *)(param1 + 0x10) == '\0') {
        dVar3 = dVar4 * dVar5 + 0.01;
      }
      if (dVar3 < dStack_8 - *(double *)(iVar6 + 0x38)) {
        dVar3 = dVar7 * dStack_10 + dVar8 * dStack_18;
        if (0.0 < dVar3) {
          dVar4 = param3 + (dVar8 - dVar3 * dStack_18);
          *(double *)(iVar6 + 0x40) = dVar4;
          dVar7 = param2 - (dVar7 - dVar3 * dStack_10);
          *(double *)(iVar6 + 0x30) = dVar7;
          dVar3 = unnamed_function_13730(param1,-dVar7,dVar4,&dStack_8,&dStack_10,&dStack_18);
          dVar4 = unnamed_function_1577(param2 - dVar7,dVar4 - param3);
          if (dVar3 <= dVar5) {
            return 1;
          }
          dVar3 = 0.01;
          if (*(char *)(param1 + 0x10) == '\0') {
            dVar3 = dVar4 * dVar5 + 0.01;
          }
          if (dStack_8 - *(double *)(iVar6 + 0x38) <= dVar3) {
            return 1;
          }
        }
        *(double *)(iVar6 + 0x40) = param3;
        *(double *)(iVar6 + 0x30) = param2;
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}



/* F13728_Clearance_rollback   WASM index 13728  Address 0x80fffb00 */

void unnamed_function_13728(int param1,double param2,double param3,double param4)

{
  int iVar1;
  int iVar2;
  double param4_00;
  double dVar3;
  double dVar4;
  undefined1 auStack_10 [8];
  char cStack_8;
  
  if (*(int *)(param1 + 0x114) != 0) {
    iVar2 = *(int *)(param1 + 0x138);
    param4_00 = *(double *)(iVar2 + 0x40);
    dVar4 = *(double *)(iVar2 + 0x30);
    if (param2 != dVar4 || param4 != param4_00) {
      dVar3 = *(double *)(iVar2 + 0x38);
      iVar1 = unnamed_function_1567();
      unnamed_function_3709
                (auStack_10,*(undefined4 *)(param1 + 0x114),-dVar4,param4_00,
                 dVar3 + *(double *)(iVar1 + 0xd0),dVar3 + *(double *)(iVar1 + 200),
                 *(double *)(iVar1 + 0xd8));
      if (cStack_8 == '\x01') {
        iVar1 = unnamed_function_1567();
        unnamed_function_3709
                  (auStack_10,*(undefined4 *)(param1 + 0x114),-param2,param4,
                   param3 + *(double *)(iVar1 + 0xd0),param3 + *(double *)(iVar1 + 200),
                   *(double *)(iVar1 + 0xd8));
        if (cStack_8 == '\0') {
          *(double *)(iVar2 + 0x40) = param4;
          *(double *)(iVar2 + 0x30) = param2;
          *(double *)(iVar2 + 0x38) = param3;
        }
      }
    }
  }
  return;
}



/* F13729_Raise_to_terrain_or_support   WASM index 13729  Address 0x80fffbca */

void unnamed_function_13729(int param1)

{
  int iVar1;
  int iVar2;
  undefined4 param2;
  double dVar3;
  double param4;
  double param5;
  double dStack_20;
  char cStack_18;
  double dStack_10;
  char cStack_8;
  
  iVar2 = *(int *)(param1 + 0x138);
  dVar3 = *(double *)(iVar2 + 0x30);
  param4 = *(double *)(iVar2 + 0x40);
  unnamed_function_3697(&dStack_10,*(undefined4 *)(param1 + 0x114),-dVar3,param4);
  param2 = *(undefined4 *)(param1 + 0x114);
  param5 = *(double *)(iVar2 + 0x38);
  iVar1 = unnamed_function_1567();
  unnamed_function_3710(&dStack_20,param2,-dVar3,param4,param5,*(double *)(iVar1 + 0xc0),0,-1.0);
  if (cStack_8 == '\0') {
    dStack_10 = -INFINITY;
  }
  dVar3 = dStack_10;
  if ((cStack_18 == '\x01') && (dVar3 = dStack_20, dStack_20 <= dStack_10)) {
    dVar3 = dStack_10;
  }
  if (*(double *)(iVar2 + 0x38) < dVar3) {
    *(double *)(iVar2 + 0x38) = dVar3;
  }
  return;
}



/* F13730_Five_point_slope_sample   WASM index 13730  Address 0x80fffc75 */

double unnamed_function_13730
                 (int param1,double param2,double param3,undefined8 *param4,double *param5,
                 double *param6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dStack_50;
  byte bStack_48;
  double dStack_40;
  byte bStack_38;
  double dStack_30;
  byte bStack_28;
  double dStack_20;
  byte bStack_18;
  undefined8 uStack_10;
  char cStack_8;
  
  unnamed_function_3697(&uStack_10,*(undefined4 *)(param1 + 0x114),param2,param3);
  unnamed_function_3697(&dStack_20,*(undefined4 *)(param1 + 0x114),param2 + -0.25,param3);
  unnamed_function_3697(&dStack_30,*(undefined4 *)(param1 + 0x114),param2 + 0.25,param3);
  unnamed_function_3697(&dStack_40,*(undefined4 *)(param1 + 0x114),param2,param3 + -0.25);
  unnamed_function_3697(&dStack_50,*(undefined4 *)(param1 + 0x114),param2,param3 + 0.25);
  dVar1 = -1.0;
  if ((((cStack_8 == '\x01') && ((bStack_18 & 1) != 0)) && ((bStack_28 & 1) != 0)) &&
     (((bStack_38 & 1) != 0 && ((bStack_48 & 1) != 0)))) {
    dVar2 = (dStack_30 - dStack_20) + (dStack_30 - dStack_20);
    dVar3 = (dStack_50 - dStack_40) + (dStack_50 - dStack_40);
    dVar1 = unnamed_function_1577(dVar2,dVar3);
    *param4 = uStack_10;
    dVar2 = dVar2 / dVar1;
    if (dVar1 <= 1e-09) {
      dVar2 = 0.0;
    }
    *param5 = dVar2;
    dVar3 = dVar3 / dVar1;
    if (dVar1 <= 1e-09) {
      dVar3 = 0.0;
    }
    *param6 = dVar3;
  }
  return dVar1;
}



/* F13731_Jump_velocity_modifiers   WASM index 13731  Address 0x80fffdbf */

double unnamed_function_13731(int param1)

{
  char *pcVar1;
  undefined4 param1_00;
  int iVar2;
  double dVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param1 + 0x26c);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 0x598) == '\x01')) &&
     (iVar2 = unnamed_function_5754(iVar2 + 0x5a0), iVar2 != 0)) {
    uStack_4 = 10;
    uStack_8 = 0x132d78;
    uStack_18 = 0xa00132d78;
    iVar2 = *(int *)(param1 + 0x26c) + 0x5a0;
    pcVar1 = (char *)unnamed_function_7014(iVar2,&uStack_18);
    if (*pcVar1 != '\0') {
      uStack_c = 10;
      uStack_10 = 0x132d78;
      uStack_20 = 0xa00132d78;
      param1_00 = unnamed_function_7014(iVar2,&uStack_20);
      dVar3 = unnamed_function_5753(param1_00);
      goto code_r0x80fffe7e;
    }
  }
  if ((*(char *)(param1 + 0x3b8) != '\x01') || (dVar3 = *(double *)(param1 + 0x3b0), dVar3 <= 0.0))
  {
    iVar2 = unnamed_function_1567();
    dVar3 = *(double *)(iVar2 + 0xa0);
  }
code_r0x80fffe7e:
  if ((*(int *)(param1 + 0x214) == 0) || (*(char *)(*(int *)(param1 + 0x214) + 0xb4) == '\0')) {
    iVar2 = unnamed_function_13051(*(undefined4 *)(param1 + 0x26c),3);
    dVar3 = dVar3 + (double)iVar2 * 0.01;
  }
  return dVar3;
}



/* F13732   WASM index 13732  Address 0x80fffeb9 */

void unnamed_function_13732(undefined8 *param1,char *param2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  
  uVar7 = (uint)param2[0xb];
  uVar3 = *(uint *)(param2 + 4);
  if (-1 < (int)uVar7) {
    uVar3 = uVar7;
  }
  if (5 < uVar3) {
    pcVar4 = *(char **)param2;
    if (-1 < (int)uVar7) {
      pcVar4 = param2;
    }
    pcVar6 = pcVar4;
    do {
      for (; pcVar5 = pcVar6 + 5, *pcVar5 == '_'; pcVar6 = pcVar6 + -1) {
        if ((((pcVar6[4] == 'd') && (pcVar6[3] == 'r')) && (pcVar6[2] == 'a')) &&
           ((pcVar6[1] == 'o' && (*pcVar6 == 'b')))) {
          if ((pcVar6 != pcVar4 + 6) && (pcVar6 == pcVar4)) {
            iVar1 = 6;
            uVar2 = 0x148754;
            goto code_r0x8100012c;
          }
          goto code_r0x80ffff9c;
        }
        if (pcVar5 == pcVar4 + 5) goto code_r0x80ffff9c;
      }
      pcVar6 = pcVar6 + -1;
    } while (pcVar5 != pcVar4 + 5);
code_r0x80ffff9c:
    if (7 < uVar3) {
      pcVar6 = pcVar4 + 8;
      do {
        pcVar5 = pcVar6 + -8;
        while (pcVar6 = pcVar5 + 7, *pcVar6 != '_') {
          pcVar5 = pcVar5 + -1;
          if (pcVar6 == pcVar4 + 7) goto code_r0x8100006d;
        }
        if ((((pcVar5[6] == 'r') && (pcVar5[5] == 'e')) &&
            ((pcVar5[4] == 't' && (((pcVar5[3] == 'o' && (pcVar5[2] == 'o')) && (pcVar5[1] == 'c')))
             ))) && (*pcVar5 == 's')) {
          if ((pcVar5 != pcVar4 + 8) && (pcVar5 == pcVar4)) {
            iVar1 = 8;
            uVar2 = 0x148659;
            goto code_r0x8100012c;
          }
          break;
        }
      } while (pcVar6 != pcVar4 + 7);
    }
code_r0x8100006d:
    uVar7 = 6;
    if (uVar3 < 6) {
      uVar7 = uVar3;
    }
    pcVar6 = pcVar4 + uVar7;
    do {
      pcVar5 = pcVar6 + -6;
      while (pcVar6 = pcVar5 + 5, *pcVar6 != '_') {
        pcVar5 = pcVar5 + -1;
        if (pcVar6 == pcVar4 + 5) goto code_r0x8100011c;
      }
      if (((pcVar5[4] == 'e') && (pcVar5[3] == 'n')) &&
         ((pcVar5[2] == 'o' && ((pcVar5[1] == 'r' && (*pcVar5 == 'd')))))) {
        if ((pcVar5 != pcVar4 + uVar7) && (pcVar5 == pcVar4)) {
          iVar1 = 6;
          uVar2 = 0x148736;
code_r0x8100012c:
          *(char *)((int)param1 + 0xb) = (char)iVar1;
          if (iVar1 != 0) {
            memory_copy(0,0,iVar1,uVar2,param1);
          }
          *(undefined1 *)((int)param1 + iVar1) = 0;
          return;
        }
        break;
      }
    } while (pcVar6 != pcVar4 + 5);
  }
code_r0x8100011c:
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  return;
}



/* F13733   WASM index 13733  Address 0x8100014f */

void unnamed_function_13733(int param1,int param2)

{
  int iVar1;
  undefined4 param2_00;
  int *piVar2;
  int iVar3;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((*(int *)(param1 + 0x264) != 0) && ((*(byte *)(param1 + 4) & 1) == 0)) {
    uStack_194 = 0xc;
    uStack_198 = 0x137e98;
    uStack_1a0 = 0xc00137e98;
    iVar1 = unnamed_function_5358(*(int *)(param1 + 0x264),&uStack_1a0);
    if ((iVar1 != 0) &&
       ((param2 != 0 || (0.2 <= *(double *)(param1 + 0x70) - *(double *)(param1 + 0x420))))) {
      *(double *)(param1 + 0x420) = *(double *)(param1 + 0x70);
      param2_00 = *(undefined4 *)(param1 + 0x264);
      iVar1 = *(int *)(param1 + 0x138);
      uStack_168 = *(undefined8 *)(iVar1 + 0x38);
      auStack_158 = ZEXT816(0);
      uStack_188 = 0;
      uStack_198 = CONCAT31(uStack_198._1_3_,2);
      auStack_180 = ZEXT816(0);
      uStack_170 = 2;
      uStack_148 = 2;
      uStack_120 = 2;
      uStack_160 = 0;
      dStack_118 = *(double *)(param1 + 0xa0) / -0.017453292519943295 + -180.0;
      dStack_190 = -*(double *)(iVar1 + 0x30);
      uStack_140 = *(undefined8 *)(iVar1 + 0x40);
      auStack_108 = ZEXT816(0);
      uStack_110 = 0;
      auStack_130 = ZEXT816(0);
      uStack_138 = 0;
      auStack_e0 = ZEXT816(0);
      uStack_e8 = 0;
      dStack_a0 = *(double *)(param1 + 0x68);
      uStack_f8 = 2;
      dStack_f0 = dStack_a0 * 100.0;
      uStack_78 = 0;
      dStack_c8 = 0.0;
      if (*(char *)(param1 + 0x418) == '\x01') {
        dStack_c8 = -*(double *)(param1 + 0x408);
      }
      uStack_c0 = 0;
      uStack_d0 = 2;
      auStack_b8 = ZEXT816(0);
      uStack_98 = 0;
      uStack_a8 = 2;
      auStack_90 = ZEXT816(0);
      if (*(char *)(param1 + 0x418) != '\0') {
        uStack_78 = *(undefined8 *)(param1 + 0x410);
      }
      uStack_54 = 8;
      uStack_70 = 0;
      uStack_80 = 2;
      auStack_68 = ZEXT816(0);
      puStack_58 = &uStack_198;
      uStack_1a8 = CONCAT44(8,puStack_58);
      unnamed_function_5755(auStack_50,&uStack_1a8);
      uStack_1b0 = uStack_30;
      auStack_1c0 = auStack_40;
      auStack_1d0 = auStack_50;
      unnamed_function_13446(auStack_28,param2_00,0x137e98,auStack_1d0);
      if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar1 = piStack_4[2];
        if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)
         ) {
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
      iVar1 = 0x140;
      do {
        piVar2 = *(int **)((int)&uStack_1a0 + iVar1 + 4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)((int)&uStack_1a8 + iVar1 + 4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)((int)&uStack_1b0 + iVar1 + 4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar1 = iVar1 + -0x28;
      } while (iVar1 != 0);
    }
  }
  return;
}



/* F13734   WASM index 13734  Address 0x81000666 */

void unnamed_function_13734(int param1,int param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_58 [4];
  int *piStack_54;
  undefined4 uStack_50;
  ushort uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined3 uStack_10;
  undefined1 uStack_d;
  char cStack_9;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (*(char *)(param1 + 0x480) == '\x01') {
    if ((param2 == 0) ||
       (unnamed_function_13735(param1,param3,1), *(char *)(param1 + 0x480) == '\x01')) {
      *(undefined1 *)(param1 + 0x480) = 0;
    }
    if (*(int *)(param1 + 0x140) != 0) {
      cStack_9 = '\a';
      uStack_d = 0;
      uStack_14 = uRam001432db;
      uStack_10 = uRam001432df;
      uStack_20 = 0;
      _auStack_30 = ZEXT216(0);
      auStack_40 = ZEXT216(0);
      iStack_44 = 0x1743cc;
      uStack_48 = 0x12a;
      unnamed_function_700(auStack_8,*(int *)(param1 + 0x140),&uStack_14,auStack_40,&uStack_50);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uStack_50);
      }
      piVar2 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_30._4_4_;
      if (((int *)auStack_30._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if (cStack_9 < '\0') {
        unnamed_function_14769(uStack_14);
      }
      if (*(char *)(param1 + 0x490) != '\0') {
        uStack_48 = CONCAT13(6,(undefined3)uStack_48);
        uStack_4a = 0;
        uStack_50 = uRam001399d6;
        uStack_4c = uRam001399da;
        auStack_40._8_4_ = 0x12a;
        auStack_40._12_4_ = 0x1743cc;
        unnamed_function_700
                  (auStack_58,*(undefined4 *)(param1 + 0x140),&uStack_50,param1 + 0x490,auStack_40);
        if ((piStack_54 != (int *)0x0) &&
           (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar3 = piStack_54[2];
          if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
          }
        }
        if (*(uint *)(auStack_40._12_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(auStack_40._12_4_ + 4) * 4))(auStack_40._0_4_);
        }
        if (uStack_48 < 0) {
          unnamed_function_14769(uStack_50);
        }
      }
    }
    uStack_20 = 0;
    _auStack_30 = ZEXT216(0);
    auStack_40 = ZEXT216(0);
    unnamed_function_240(param1 + 0x490,auStack_40);
    piVar2 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_30._4_4_;
    if (((int *)auStack_30._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (param2 != 0) {
      *(undefined1 *)(param1 + 0x2e8) = 0;
      *(undefined8 *)(param1 + 0x68) = 0;
      *(undefined1 *)(param1 + 0x10) = 1;
      *(undefined8 *)(param1 + 0x2e0) = *(undefined8 *)(param1 + 0x70);
      iVar3 = *(int *)(param1 + 0x140);
      if (iVar3 != 0) {
        uStack_4c = uStack_4c & 0xff00;
        uStack_50 = 0x706d756a;
        uStack_48 = CONCAT13(4,(undefined3)uStack_48);
        unnamed_function_13499(auStack_40,param1,&uStack_50);
        unnamed_function_732(iVar3,auStack_40,0);
        if (auStack_40[0xb] < '\0') {
          unnamed_function_14769(auStack_40._0_4_);
        }
        if (uStack_48 < 0) {
          unnamed_function_14769(uStack_50);
        }
      }
    }
  }
  return;
}



/* F13735   WASM index 13735  Address 0x81000b90 */

void unnamed_function_13735(int param1,uint param2,int param3)

{
  int iVar1;
  undefined4 param2_00;
  int *piVar2;
  int iVar3;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  double dStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined1 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 uStack_80;
  double dStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (((*(char *)(param1 + 0x480) == '\x01') && (*(int *)(param1 + 0x264) != 0)) &&
     ((*(byte *)(param1 + 4) & 1) == 0)) {
    uStack_284 = 0xb;
    uStack_288 = 0x1432f3;
    uStack_290 = 0xb001432f3;
    iVar1 = unnamed_function_5358(*(int *)(param1 + 0x264),&uStack_290);
    if ((iVar1 != 0) &&
       ((param3 != 0 || (0.1 <= *(double *)(param1 + 0x70) - *(double *)(param1 + 0x488))))) {
      *(double *)(param1 + 0x488) = *(double *)(param1 + 0x70);
      param2_00 = *(undefined4 *)(param1 + 0x264);
      iVar1 = *(int *)(param1 + 0x138);
      uStack_258 = *(undefined8 *)(iVar1 + 0x38);
      auStack_248 = ZEXT816(0);
      uStack_278 = 0;
      uStack_288 = CONCAT31(uStack_288._1_3_,2);
      auStack_270 = ZEXT816(0);
      uStack_260 = 2;
      uStack_238 = 2;
      uStack_210 = 2;
      uStack_250 = 0;
      dStack_280 = -*(double *)(iVar1 + 0x30);
      uStack_230 = *(undefined8 *)(iVar1 + 0x40);
      auStack_1f8 = ZEXT816(0);
      uStack_200 = 0;
      auStack_220 = ZEXT816(0);
      uStack_228 = 0;
      dStack_208 = FLOOR(*(double *)(param1 + 0xa0) / -0.017453292519943295 + -180.0 + 0.5);
      auStack_1d0 = ZEXT816(0);
      uStack_1d8 = 0;
      uStack_1e8 = 2;
      dStack_1e0 = *(double *)(param1 + 0x470) * 100.0;
      uStack_1b8 = *(undefined8 *)(param1 + 0x430);
      uStack_1c0 = 2;
      uStack_1a0 = 0;
      auStack_1b0 = ZEXT816(0);
      uStack_190 = *(undefined8 *)(param1 + 0x438);
      uStack_198 = 2;
      uStack_178 = 0;
      auStack_188 = ZEXT816(0);
      uStack_168 = *(undefined8 *)(param1 + 0x440);
      uStack_170 = 2;
      uStack_150 = 0;
      auStack_160 = ZEXT816(0);
      uStack_140 = *(undefined8 *)(param1 + 0x448);
      uStack_148 = 2;
      uStack_128 = 0;
      auStack_138 = ZEXT816(0);
      uStack_118 = *(undefined8 *)(param1 + 0x450);
      uStack_120 = 2;
      uStack_100 = 0;
      auStack_110 = ZEXT816(0);
      uStack_f0 = *(undefined8 *)(param1 + 0x458);
      uStack_f8 = 2;
      uStack_d8 = 0;
      auStack_e8 = ZEXT816(0);
      uStack_c8 = *(undefined8 *)(param1 + 0x460);
      uStack_d0 = 2;
      uStack_b0 = 0;
      auStack_c0 = ZEXT816(0);
      uStack_a0 = *(undefined8 *)(param1 + 0x468);
      uStack_a8 = 2;
      uStack_88 = 0;
      auStack_98 = ZEXT816(0);
      dStack_78 = (double)param2;
      uStack_80 = 2;
      uStack_60 = 0;
      auStack_70 = ZEXT816(0);
      uStack_54 = 0xe;
      puStack_58 = &uStack_288;
      uStack_298 = CONCAT44(0xe,puStack_58);
      unnamed_function_5755(auStack_50,&uStack_298);
      uStack_2a0 = uStack_30;
      auStack_2b0 = auStack_40;
      auStack_2c0 = auStack_50;
      unnamed_function_13446(auStack_28,param2_00,0x1432f3,auStack_2c0);
      if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar1 = piStack_4[2];
        if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)
         ) {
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
      iVar1 = 0x230;
      do {
        piVar2 = *(int **)((int)&uStack_290 + iVar1 + 4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)((int)&uStack_298 + iVar1 + 4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = *(int **)((int)&uStack_2a0 + iVar1 + 4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar1 = iVar1 + -0x28;
      } while (iVar1 != 0);
    }
  }
  return;
}



/* F13736   WASM index 13736  Address 0x810011c9 */

void unnamed_function_13736(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f51d0;
  if (iRam001f51d0 != 0) {
    if (iRam001f51d4 != 0) {
      iVar2 = iRam001f51d4 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f51d4 = (iVar1 - iRam001f51d0) / 0xc;
    unnamed_function_14769(iRam001f51d0);
  }
  return;
}



/* F13737   WASM index 13737  Address 0x8100124d */

void unnamed_function_13737(int param1,double *param2,undefined8 *param3,double param4)

{
  int iVar1;
  undefined4 param1_00;
  undefined8 uVar2;
  double dVar3;
  undefined4 uStack_18;
  undefined3 uStack_14;
  undefined1 uStack_11;
  char cStack_d;
  undefined4 auStack_c [2];
  char cStack_1;
  
  iVar1 = *(int *)(param1 + 0x138);
  *(double *)(iVar1 + 0x38) = param2[1];
  dVar3 = param2[2];
  *(double *)(iVar1 + 0x40) = dVar3;
  *(double *)(iVar1 + 0x30) = -*param2;
  *(double *)(param1 + 0x2a0) = dVar3;
  *(undefined1 (*) [16])(param1 + 0x290) = *(undefined1 (*) [16])(iVar1 + 0x30);
  *(double *)(param1 + 0xa0) = param4 * -0.017453292519943295;
  unnamed_function_4133(iVar1 + 0x48,0.0,param4 * -0.017453292519943295,0.0,0);
  *(undefined8 *)(param1 + 0x310) = 0;
  *(undefined1 *)(param1 + 0x14) = 0;
  *(undefined1 *)(param1 + 0x12) = 0;
  *(undefined1 *)(param1 + 0x10) = 1;
  *(undefined1 (*) [16])(param1 + 0x318) = ZEXT816(0);
  *(double *)(param1 + 0x50) = *(double *)(param1 + 0xa0) + -3.141592653589793;
  if (*(char *)(param1 + 0x348) == '\x01') {
    *(undefined1 *)(param1 + 0x348) = 0;
  }
  uVar2 = *param3;
  *(undefined8 *)(param1 + 0x410) = param3[2];
  *(undefined8 *)(param1 + 0x408) = uVar2;
  if (*(char *)(param1 + 0x418) == '\0') {
    *(undefined1 *)(param1 + 0x418) = 1;
  }
  *(undefined8 *)(param1 + 0x420) = 0;
  *(undefined8 *)(param1 + 0x68) = param3[1];
  param1_00 = *(undefined4 *)(param1 + 0x140);
  cStack_d = '\a';
  uStack_18 = uRam00137e70;
  uStack_14 = uRam00137e74;
  uStack_11 = 0;
  unnamed_function_13499(auStack_c,param1,&uStack_18);
  unnamed_function_732(param1_00,auStack_c,0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(uStack_18);
  }
  *(undefined1 *)(param1 + 0x428) = 1;
  unnamed_function_13733(param1,1);
  return;
}



/* F13738   WASM index 13738  Address 0x810013f9 */

void unnamed_function_13738(undefined1 *param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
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
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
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
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x12eab4;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar3 + 4) = 0x8000002000000017;
  puVar3[3] = pauVar4;
  pauVar4[1][7] = 0;
  *(ulonglong *)(*pauVar4 + 0xf) = CONCAT71(uRam001405ea,uRam001405e9);
  auVar1[0xf] = uRam001405e9;
  auVar1._0_15_ = auRam001405da;
  *pauVar4 = auVar1;
  puStack_48 = puVar3 + 3;
  auStack_40 = ZEXT816(0);
  auStack_190 = ZEXT816(0);
  uStack_180 = CONCAT44(uStack_2c,uStack_30);
  auStack_1a8._1_7_ = uStack_57;
  auStack_1a8[0] = uStack_58;
  auStack_1a8._8_8_ = uStack_50;
  uStack_198 = CONCAT44(puVar3,puStack_48);
  puStack_44 = puVar3;
  unnamed_function_7016(&uStack_28,&uStack_180,auStack_1a8);
  uStack_5c = 6;
  uStack_60 = 0x13b139;
  uStack_88 = 2;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_1d0 = ZEXT816(0);
  auStack_1c0 = ZEXT816(0);
  uStack_1b0 = 0x60013b139;
  uStack_1d8 = CONCAT71(uStack_87,2);
  unnamed_function_7016(&uStack_28,&uStack_1b0,&uStack_1d8);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  uStack_8c = 4;
  uStack_90 = 0x1460d2;
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_a4 + 0x17) = 6;
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  *(undefined1 *)((int)puStack_a4 + 0x12) = 0;
  *(undefined2 *)(puStack_a4 + 4) = uRam0013da3c;
  puStack_a4[3] = uRam0013da38;
  puStack_a8 = puStack_a4 + 3;
  auStack_a0 = ZEXT816(0);
  auStack_1f0 = ZEXT816(0);
  uStack_1e0 = CONCAT44(uStack_8c,uStack_90);
  auStack_208._1_7_ = uStack_b7;
  auStack_208[0] = uStack_b8;
  auStack_208._8_8_ = uStack_b0;
  uStack_1f8 = CONCAT44(puStack_a4,puStack_a8);
  unnamed_function_7016(param1,&uStack_1e0,auStack_208);
  uStack_bc = 5;
  uStack_c0 = 0x13c24a;
  uStack_e0 = 0;
  uStack_e8 = 3;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_d4 + 0x17) = 7;
  *puStack_d4 = 0x174328;
  *(undefined8 *)(puStack_d4 + 1) = 0;
  *(undefined1 *)((int)puStack_d4 + 0x13) = 0;
  *(uint *)((int)puStack_d4 + 0xf) = CONCAT31(uRam001432df,uRam001432db._3_1_);
  puStack_d4[3] = uRam001432db;
  puStack_d8 = puStack_d4 + 3;
  auStack_d0 = ZEXT816(0);
  auStack_220 = ZEXT816(0);
  uStack_210 = CONCAT44(uStack_bc,uStack_c0);
  auStack_238._1_7_ = uStack_e7;
  auStack_238[0] = uStack_e8;
  auStack_238._8_8_ = uStack_e0;
  uStack_228 = CONCAT44(puStack_d4,puStack_d8);
  unnamed_function_7016(param1,&uStack_210,auStack_238);
  uStack_ec = 4;
  uStack_f0 = 0x14314e;
  uStack_110 = 0;
  uStack_118 = 3;
  puStack_104 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_104 + 0x17) = 9;
  *puStack_104 = 0x174328;
  *(undefined8 *)(puStack_104 + 1) = 0;
  *(undefined1 *)((int)puStack_104 + 0x15) = 0;
  *(undefined1 *)(puStack_104 + 5) = uRam00166d7d;
  *(undefined8 *)(puStack_104 + 3) = uRam00166d75;
  puStack_108 = puStack_104 + 3;
  auStack_100 = ZEXT816(0);
  auStack_250 = ZEXT816(0);
  uStack_240 = CONCAT44(uStack_ec,uStack_f0);
  auStack_268._1_7_ = uStack_117;
  auStack_268[0] = uStack_118;
  auStack_268._8_8_ = uStack_110;
  uStack_258 = CONCAT44(puStack_104,puStack_108);
  unnamed_function_7016(param1,&uStack_240,auStack_268);
  uStack_11c = 4;
  uStack_120 = 0x13d5b4;
  uStack_298 = CONCAT71(uStack_27,uStack_28);
  uStack_140 = uStack_20;
  uStack_138 = uStack_18;
  piStack_134 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_130 = (undefined4)uStack_10;
  iStack_12c = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_128 = piStack_8;
  piStack_124 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_270 = 0x40013d5b4;
  auStack_290._8_4_ = uStack_18;
  auStack_290._0_8_ = uStack_20;
  auStack_290._12_4_ = piStack_14;
  auStack_280._8_4_ = piStack_8;
  auStack_280._0_8_ = uStack_10;
  auStack_280._12_4_ = piStack_4;
  uStack_148 = uStack_298;
  unnamed_function_7016(param1,&uStack_270,&uStack_298);
  uStack_14c = 0xb;
  uStack_150 = 0x13584b;
  uStack_178 = 1;
  uStack_170 = 0x3ff0000000000000;
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  uStack_2c0 = 0x3ff0000000000000;
  uStack_2b8 = 0;
  auStack_2b0 = ZEXT816(0);
  uStack_2a0 = 0xb0013584b;
  uStack_2c8 = CONCAT71(uStack_177,1);
  unnamed_function_7016(param1,&uStack_2a0,&uStack_2c8);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F13739   WASM index 13739  Address 0x81001ba6 */

void unnamed_function_13739(byte *param1,double param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 uStack_110;
  double dStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if ((((param1[2] == 0) && ((*param1 & 1) == 0)) && ((param1[1] & 1) == 0)) &&
     ((param1[0xf] & 1) == 0)) {
    param1[0x2e8] = 0;
    *(double *)(param1 + 0x68) = param2;
    param1[0x12] = 0;
    param1[0x10] = 1;
    param1[0x11] = 0;
    *(undefined8 *)(param1 + 0x2e0) = *(undefined8 *)(param1 + 0x70);
    auStack_1c0[8] = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auStack_1c0._8_8_;
    auStack_1c0 = auVar1 << 0x40;
    dStack_1d0 = 0.0;
    auStack_1d8[0] = 0;
    auStack_1b0 = ZEXT816(0);
    uStack_1c8 = CONCAT62(uStack_1c8._2_6_,1);
    uVar2 = *(undefined4 *)(param1 + 0x140);
    cStack_d = '\t';
    uStack_f = 0;
    uStack_18 = uRam001310f6;
    uStack_10 = uRam001310fe;
    unnamed_function_13499(auStack_c,param1,&uStack_18);
    unnamed_function_732(uVar2,auStack_c,auStack_1d8);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if ((*(int *)(param1 + 0x264) != 0) && (param1[4] == 0)) {
      dVar5 = *(double *)(param1 + 0xa0);
      iVar3 = *(int *)(param1 + 0x138);
      dStack_130 = unnamed_function_1577(*(double *)(param1 + 0x278),*(double *)(param1 + 0x288));
      uVar2 = *(undefined4 *)(param1 + 0x264);
      auStack_198 = ZEXT816(0);
      uStack_1c8 = 0;
      auStack_1d8[0] = 2;
      auStack_1c0 = ZEXT816(0);
      auStack_1b0[0] = 2;
      uStack_188 = 2;
      uStack_160 = 2;
      uStack_1a0 = 0;
      auStack_1b0._8_8_ = *(undefined8 *)(iVar3 + 0x38);
      dStack_158 = FLOOR(dVar5 / -0.017453292519943295 + -180.0 + 0.5);
      dStack_1d0 = -*(double *)(iVar3 + 0x30);
      uStack_180 = *(undefined8 *)(iVar3 + 0x40);
      auStack_148 = ZEXT816(0);
      uStack_150 = 0;
      auStack_170 = ZEXT816(0);
      uStack_178 = 0;
      auStack_120 = ZEXT816(0);
      uStack_128 = 0;
      dStack_130 = dStack_130 * 100.0;
      uStack_138 = 2;
      auStack_100 = ZEXT816(0);
      uStack_f0 = 0;
      uStack_110 = 2;
      dStack_108 = -*(double *)(param1 + 0x278);
      uStack_e0 = *(undefined8 *)(param1 + 0x68);
      uStack_e8 = 2;
      uStack_c8 = 0;
      auStack_d8 = ZEXT816(0);
      uStack_b8 = *(undefined8 *)(param1 + 0x288);
      uStack_c0 = 2;
      uStack_a0 = 0;
      auStack_b0 = ZEXT816(0);
      uStack_98 = 2;
      auStack_80 = ZEXT816(0);
      auStack_90 = ZEXT816(0);
      uStack_6c = 9;
      puStack_70 = auStack_1d8;
      uStack_1e0 = CONCAT44(9,puStack_70);
      unnamed_function_5755(auStack_68,&uStack_1e0);
      uStack_1e8 = uStack_48;
      auStack_1f8 = auStack_58;
      auStack_208 = auStack_68;
      unnamed_function_13446(auStack_40,uVar2,0x138a86,auStack_208);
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
      iVar3 = 0x168;
      do {
        piVar4 = *(int **)(auStack_1d8 + iVar3 + -4);
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)((int)&uStack_1e8 + iVar3 + 4);
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(auStack_1f8 + iVar3 + 0xc);
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -0x28;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* F13740   WASM index 13740  Address 0x8100219d */

void unnamed_function_13740(undefined1 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  int *piStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  int *piStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 uStack_238;
  undefined7 uStack_237;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 uStack_208;
  undefined7 uStack_207;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  undefined8 uStack_1f0;
  int *piStack_1e8;
  int *piStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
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
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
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
  param1_00 = uRam001c33a8;
  uStack_4 = 4;
  uStack_8 = 0x131a8f;
  uStack_28 = 0;
  uStack_30 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param1_00);
  if (uVar3 < 0x7fffffef) {
    puVar5 = puVar2 + 3;
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar5;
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
    auStack_18 = ZEXT816(0);
    uStack_2a0 = CONCAT44(uStack_4,uStack_8);
    auStack_2c8._1_7_ = uStack_2f;
    auStack_2c8[0] = uStack_30;
    auStack_2c8._8_8_ = uStack_28;
    uStack_2b8 = CONCAT44(puVar2,puVar5);
    uStack_2b0 = 0;
    uStack_2a8 = 0;
    puStack_20 = puVar5;
    puStack_1c = puVar2;
    unnamed_function_7016(param1,&uStack_2a0,auStack_2c8);
    uStack_34 = 8;
    uStack_38 = 0x14521b;
    uStack_58 = 0;
    uStack_60 = 3;
    puStack_4c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_4c + 0x17) = 5;
    *puStack_4c = 0x174328;
    *(undefined8 *)(puStack_4c + 1) = 0;
    *(undefined1 *)((int)puStack_4c + 0x11) = 0;
    *(undefined1 *)(puStack_4c + 4) = uRam001386ad;
    puStack_4c[3] = uRam001386a9;
    puStack_50 = puStack_4c + 3;
    auStack_48 = ZEXT816(0);
    auStack_2e0 = ZEXT816(0);
    uStack_2d0 = CONCAT44(uStack_34,uStack_38);
    auStack_2f8._1_7_ = uStack_5f;
    auStack_2f8[0] = uStack_60;
    auStack_2f8._8_8_ = uStack_58;
    uStack_2e8 = CONCAT44(puStack_4c,puStack_50);
    unnamed_function_7016(param1,&uStack_2d0,auStack_2f8);
    uStack_64 = 4;
    uStack_68 = 0x140d53;
    uStack_90 = 2;
    uStack_80 = 0;
    auStack_78 = ZEXT816(0);
    uStack_318 = 0;
    auStack_310 = ZEXT816(0);
    uStack_320 = 0x3fbd604189374bc7;
    if (cRam001f51dd == '\0') {
      uStack_320 = 0x3fb395810624dd30;
    }
    uStack_300 = 0x400140d53;
    uStack_328 = CONCAT71(uStack_8f,2);
    uStack_88 = uStack_320;
    unnamed_function_7016(param1,&uStack_300,&uStack_328);
    uStack_94 = 5;
    uStack_98 = 0x13a601;
    uStack_c0 = 2;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_348 = 0;
    auStack_340 = ZEXT816(0);
    uStack_350 = 0x4030e00000000000;
    if (cRam001f51dd == '\0') {
      uStack_350 = 0x4026800000000000;
    }
    uStack_330 = 0x50013a601;
    uStack_358 = CONCAT71(uStack_bf,2);
    uStack_b8 = uStack_350;
    unnamed_function_7016(param1,&uStack_330,&uStack_358);
    uStack_c4 = 5;
    uStack_c8 = 0x12f611;
    uStack_f0 = 2;
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_378 = 0;
    auStack_370 = ZEXT816(0);
    uStack_380 = 0x4047a00000000000;
    if (cRam001f51dd == '\0') {
      uStack_380 = 0x403f800000000000;
    }
    uStack_360 = 0x50012f611;
    uStack_388 = CONCAT71(uStack_ef,2);
    uStack_e8 = uStack_380;
    unnamed_function_7016(param1,&uStack_360,&uStack_388);
    uStack_f4 = 7;
    uStack_f8 = 0x13dae5;
    uStack_120 = 2;
    uStack_110 = 0;
    auStack_108 = ZEXT816(0);
    uStack_3a8 = 0;
    auStack_3a0 = ZEXT816(0);
    uStack_3b0 = 0x3f93b2fec56d5cfb;
    if (cRam001f51dd == '\0') {
      uStack_3b0 = 0x3f8a43fe5c91d14e;
    }
    uStack_390 = 0x70013dae5;
    uStack_3b8 = CONCAT71(uStack_11f,2);
    uStack_118 = uStack_3b0;
    unnamed_function_7016(param1,&uStack_390,&uStack_3b8);
    uStack_124 = 0xb;
    uStack_128 = 0x1372d5;
    uStack_150 = 2;
    uStack_148 = 0x414d9d9a80000000;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_3e0 = 0x414d9d9a80000000;
    uStack_3d8 = 0;
    auStack_3d0 = ZEXT816(0);
    uStack_3c0 = 0xb001372d5;
    uStack_3e8 = CONCAT71(uStack_14f,2);
    unnamed_function_7016(param1,&uStack_3c0,&uStack_3e8);
    uStack_154 = 8;
    uStack_158 = 0x13b812;
    uStack_180 = 2;
    uStack_178 = 0x3fb1eb851eb851ec;
    uStack_170 = 0;
    auStack_168 = ZEXT816(0);
    uStack_410 = 0x3fb1eb851eb851ec;
    uStack_408 = 0;
    auStack_400 = ZEXT816(0);
    uStack_3f0 = 0x80013b812;
    uStack_418 = CONCAT71(uStack_17f,2);
    unnamed_function_7016(param1,&uStack_3f0,&uStack_418);
    uStack_184 = 0xb;
    uStack_188 = 0x148491;
    uStack_1b0 = 2;
    uStack_1a8 = 0x3fee666666666666;
    uStack_1a0 = 0;
    auStack_198 = ZEXT816(0);
    uStack_440 = 0x3fee666666666666;
    uStack_438 = 0;
    auStack_430 = ZEXT816(0);
    uStack_420 = 0xb00148491;
    uStack_448 = CONCAT71(uStack_1af,2);
    unnamed_function_7016(param1,&uStack_420,&uStack_448);
    uStack_1b4 = 4;
    uStack_1b8 = 0x144dcf;
    uStack_1e0 = 2;
    uStack_1d8 = 0x3fd999999999999a;
    uStack_1d0 = 0;
    auStack_1c8 = ZEXT816(0);
    uStack_470 = 0x3fd999999999999a;
    uStack_468 = 0;
    auStack_460 = ZEXT816(0);
    uStack_450 = 0x400144dcf;
    uStack_478 = CONCAT71(uStack_1df,2);
    unnamed_function_7016(param1,&uStack_450,&uStack_478);
    uStack_1f0 = 0;
    uStack_200 = 0;
    uStack_1f8 = 0;
    piStack_1f4 = (int *)0x0;
    uStack_208 = 5;
    piStack_1e4 = (int *)export::_Znwm(0x18);
    piStack_1e4[5] = 0;
    *piStack_1e4 = 0x174360;
    *(undefined1 (*) [16])(piStack_1e4 + 1) = ZEXT816(0);
    uStack_20c = 1;
    uStack_210 = 0x12f853;
    uStack_238 = 2;
    auStack_230 = ZEXT816(0);
    auStack_220 = ZEXT816(0);
    auStack_490 = ZEXT816(0);
    piStack_1e8 = piStack_1e4 + 3;
    auStack_4a0 = ZEXT816(0);
    uStack_480 = 0x10012f853;
    uStack_4a8 = CONCAT71(uStack_237,2);
    unnamed_function_7016(&uStack_208,&uStack_480,&uStack_4a8);
    uStack_23c = 1;
    uStack_240 = 0x12f06b;
    uStack_268 = 2;
    uStack_260 = 0x3fdccccccccccccd;
    uStack_258 = 0;
    auStack_250 = ZEXT816(0);
    uStack_4d0 = 0x3fdccccccccccccd;
    uStack_4c8 = 0;
    auStack_4c0 = ZEXT816(0);
    uStack_4b0 = 0x10012f06b;
    uStack_4d8 = CONCAT71(uStack_267,2);
    unnamed_function_7016(&uStack_208,&uStack_4b0,&uStack_4d8);
    uStack_26c = 8;
    uStack_270 = 0x13b828;
    uStack_508 = CONCAT71(uStack_207,uStack_208);
    uStack_290 = uStack_200;
    uStack_288 = uStack_1f8;
    piStack_284 = piStack_1f4;
    if (piStack_1f4 != (int *)0x0) {
      piStack_1f4[1] = piStack_1f4[1] + 1;
    }
    uStack_280 = (undefined4)uStack_1f0;
    iStack_27c = (int)uStack_1f0._4_4_;
    if (uStack_1f0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1f0._4_4_ + 4) = *(int *)((int)uStack_1f0._4_4_ + 4) + 1;
    }
    piStack_278 = piStack_1e8;
    piStack_274 = piStack_1e4;
    if (piStack_1e4 != (int *)0x0) {
      piStack_1e4[1] = piStack_1e4[1] + 1;
    }
    uStack_4e0 = 0x80013b828;
    auStack_500._8_4_ = uStack_1f8;
    auStack_500._0_8_ = uStack_200;
    auStack_500._12_4_ = piStack_1f4;
    auStack_4f0._8_4_ = piStack_1e8;
    auStack_4f0._0_8_ = uStack_1f0;
    auStack_4f0._12_4_ = piStack_1e4;
    uStack_298 = uStack_508;
    unnamed_function_7016(param1,&uStack_4e0,&uStack_508);
    piVar1 = piStack_1e4;
    if ((piStack_1e4 != (int *)0x0) &&
       (iVar6 = piStack_1e4[1], piStack_1e4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_1f0._4_4_;
    if ((uStack_1f0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uStack_1f0._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1f4;
    if ((piStack_1f4 != (int *)0x0) &&
       (iVar6 = piStack_1f4[1], piStack_1f4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(piStack_1f4);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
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



/* F13741   WASM index 13741  Address 0x81002d38 */

int unnamed_function_13741(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(param1 + 0x30);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x34) != 0) {
      iVar4 = *(int *)(param1 + 0x34) * 0x60 + iVar2;
      do {
        iVar4 = iVar4 + -0x60;
        iVar1 = unnamed_function_13752(iVar4);
      } while (iVar2 != iVar1);
      iVar4 = *(int *)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = (iVar2 - iVar4) / 0x60;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 0x2c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x24);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return param1;
}



/* F13742   WASM index 13742  Address 0x81002e9d */

/* WARNING: Removing unreachable block (ram,0x81002f0c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff0 : 0x81002f71 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_13742(undefined4 *param1,undefined4 param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *param2_00;
  ulonglong uVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong *param1_00;
  int *piVar6;
  undefined8 uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  char cVar13;
  short sVar14;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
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
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  cVar12 = *(char *)(param3 + 1);
  uVar7 = *param3;
  if (CONCAT22(*(char *)((int)param3 + 0x1b) >> 7,(short)*(char *)((int)param3 + 0x1b)) == 0) {
    uStack_8 = CONCAT13(6,(undefined3)uStack_8);
    uVar3 = uStack_10 >> 0x30;
    uStack_10._0_6_ = CONCAT24(uRam001377db,uRam001377d7);
    uStack_10 = CONCAT26((short)uVar3,(undefined6)uStack_10) & 0xff00ffffffffffff;
  }
  else {
    uStack_8 = *(int *)(param3 + 3);
    uStack_10 = param3[2];
  }
  if (*(char *)(param3 + 4) == '\0') {
    if (CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_) == 3) {
      uVar8 = (uint)((short)uStack_10 != 0x776f || uStack_10._2_1_ != 'n');
    }
    else {
      uVar8 = 1;
    }
    puVar9 = (uint *)(uVar8 * 4 + 0x1d6070);
  }
  else {
    puVar9 = (uint *)((int)param3 + 0x1c);
  }
  uVar8 = *puVar9;
  unnamed_function_13740(auStack_38);
  uStack_3c = 5;
  uStack_40 = 0x137288;
  uStack_68 = 2;
  dStack_c8 = (double)uVar8;
  uStack_58 = 0;
  auStack_50 = ZEXT216(0);
  uStack_c0 = 0;
  auStack_b8 = ZEXT216(0);
  uStack_a8 = 0x500137288;
  uStack_d0 = CONCAT71(uStack_67,2);
  dStack_60 = dStack_c8;
  unnamed_function_7016(auStack_38,&uStack_a8,&uStack_d0);
  uStack_6c = 0xb;
  uStack_70 = 0x1372d5;
  if ((int)uVar8 < 0xff4b3a) {
    if (uVar8 == 0x20c3ff) {
      iVar4 = 2;
    }
    else {
      iVar4 = 0;
      if (uVar8 != 0x89fe00) {
code_r0x810030a0:
        uVar10 = uVar8 >> 2 & 0x3f3f3f;
        goto code_r0x810030d3;
      }
    }
  }
  else if (uVar8 == 0xff4b3a) {
    iVar4 = 4;
  }
  else if (uVar8 == 0xfffc21) {
    iVar4 = 3;
  }
  else {
    if (uVar8 != 0xfffee8) goto code_r0x810030a0;
    iVar4 = 1;
  }
  uVar10 = *(uint *)(iVar4 * 4 + 0x1d6090);
code_r0x810030d3:
  uStack_98 = 2;
  uStack_88 = 0;
  auStack_80 = ZEXT216(0);
  uStack_d8 = 0xb001372d5;
  uStack_f0 = 0;
  auStack_e8 = ZEXT216(0);
  dStack_f8 = (double)uVar10;
  uStack_100 = CONCAT71(uStack_97,2);
  dStack_90 = dStack_f8;
  unnamed_function_7016(auStack_38,&uStack_d8,&uStack_100);
  puVar5 = (undefined4 *)export::_Znwm(0x78);
  *puVar5 = 0x1d60ac;
  *(undefined8 *)(puVar5 + 1) = 0;
  piVar6 = puVar5 + 4;
  memory_fill(0,0x68,0,piVar6);
  auVar1._8_8_ = 0x3ff999999999999a;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar5 + 10) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar5 + 6) = auVar2;
  *(undefined1 *)((int)puVar5 + 0x43) = 6;
  *(undefined8 *)(puVar5 + 0x14) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x16) = ZEXT216(0);
  *(undefined1 *)(puVar5 + 0x1a) = 0;
  param1[1] = puVar5;
  *param1 = piVar6;
  puVar5[0xe] = uRam001377d7;
  *(undefined2 *)(puVar5 + 0xf) = uRam001377db;
  unnamed_function_7585(&uStack_a0,param2,auStack_38);
  piVar11 = (int *)puVar5[5];
  *(undefined8 *)(puVar5 + 4) = uStack_a0;
  uStack_a0 = 0;
  if ((piVar11 != (int *)0x0) && (iVar4 = piVar11[1], piVar11[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cVar12 == '\0') {
    uVar7 = 0x3ff999999999999a;
  }
  piVar11 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  param1_00 = (ulonglong *)(puVar5 + 0xe);
  *(undefined8 *)(puVar5[4] + 0x38) = uVar7;
  *(undefined8 *)(puVar5 + 0xc) = uVar7;
  *(double *)(puVar5 + 10) = (double)(uVar8 & 0xff) / 255.0;
  *(double *)(puVar5 + 6) = (double)(uVar8 >> 0x10 & 0xff) / 255.0;
  *(double *)(puVar5 + 8) = (double)(uVar8 >> 8 & 0xff) / 255.0;
  if (*(char *)((int)puVar5 + 0x43) < '\0') {
    sVar14 = (short)(uStack_10 >> 0x30);
    cVar13 = (char)(uStack_10 >> 0x28);
    cVar12 = (char)(uStack_10 >> 0x20);
    param2_00 = (undefined8 *)uStack_10;
    if (-1 < uStack_8) {
      cVar13 = uStack_8._3_1_ >> 7;
      sVar14 = (short)(uStack_8._3_1_ >> 7);
      cVar12 = uStack_8._3_1_;
      param2_00 = &uStack_10;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (param1_00,param2_00,CONCAT22(sVar14,CONCAT11(cVar13,cVar12)));
  }
  else if (uStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (param1_00,(undefined8 *)uStack_10,uStack_10._4_4_);
  }
  else {
    puVar5[0x10] = uStack_8;
    *param1_00 = uStack_10;
  }
  iVar4 = *piVar6;
  *(undefined4 *)(iVar4 + 0x200) = 2;
  piVar6 = *(int **)(iVar4 + 0x388);
  iVar4 = *piVar6;
  piVar6 = (int *)piVar6[1];
  if (piVar6 == (int *)0x0) {
    *(undefined1 *)(iVar4 + 0x71) = 0;
  }
  else {
    piVar6[1] = piVar6[1] + 1;
    *(undefined1 *)(iVar4 + 0x71) = 0;
    iVar4 = piVar6[1];
    piVar6[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  *(undefined8 *)(puVar5 + 0x14) = 0;
  *(undefined1 *)(puVar5 + 0x12) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x16) = ZEXT816(0);
  *(undefined1 *)(puVar5 + 0x1a) = 0;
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
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F13743   WASM index 13743  Address 0x81003591 */

void unnamed_function_13743(int *param1,uint param2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined8 **ppuStack_2c;
  int aiStack_28 [4];
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  puVar2 = (undefined4 *)*param1;
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  dStack_8 = (double)(param2 & 0xff) / 255.0;
  *(double *)(puVar2 + 6) = dStack_8;
  dStack_10 = (double)(param2 >> 8 & 0xff) / 255.0;
  *(double *)(puVar2 + 4) = dStack_10;
  dStack_18 = (double)(param2 >> 0x10 & 0xff) / 255.0;
  *(double *)(puVar2 + 2) = dStack_18;
  unnamed_function_7589(*puVar2,&dStack_18);
  iVar3 = *(int *)*param1;
  if ((int)param2 < 0xff4b3a) {
    if (param2 == 0x20c3ff) {
      iVar1 = 2;
    }
    else {
      iVar1 = 0;
      if (param2 != 0x89fe00) {
code_r0x81003676:
        uVar4 = param2 >> 2 & 0x3f3f3f;
        goto code_r0x810036a9;
      }
    }
  }
  else if (param2 == 0xff4b3a) {
    iVar1 = 4;
  }
  else if (param2 == 0xfffc21) {
    iVar1 = 3;
  }
  else {
    if (param2 != 0xfffee8) goto code_r0x81003676;
    iVar1 = 1;
  }
  uVar4 = *(uint *)(iVar1 * 4 + 0x1d6090);
code_r0x810036a9:
  dStack_8 = (double)(uVar4 & 0xff) / 255.0;
  dStack_10 = (double)(uVar4 >> 8 & 0xff) / 255.0;
  dStack_18 = (double)(uVar4 >> 0x10 & 0xff) / 255.0;
  puStack_3c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_3c + 0xc) = 0;
  *puStack_3c = uRam001372e1;
  *(undefined4 *)(puStack_3c + 1) = uRam001372e9;
  lStack_38 = -0x7fffffeffffffff4;
  ppuStack_2c = &puStack_3c;
  unnamed_function_945(aiStack_28,iVar3 + 0x478,&ppuStack_2c);
  iVar3 = *(int *)(aiStack_28[0] + 0x1c);
  *(double *)(iVar3 + 8) = dStack_18;
  *(double *)(iVar3 + 0x10) = dStack_10;
  *(double *)(iVar3 + 0x18) = dStack_8;
  if (lStack_38 < 0) {
    unnamed_function_14769(puStack_3c);
  }
  return;
}



/* F13744   WASM index 13744  Address 0x810037a8 */

/* WARNING: Removing unreachable block (ram,0x810048a4) */
/* WARNING: Removing unreachable block (ram,0x810048b5) */
/* WARNING: Removing unreachable block (ram,0x810048cc) */
/* WARNING: Removing unreachable block (ram,0x810048c9) */

void unnamed_function_13744(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined4 in_register_20000004;
  undefined8 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 param1_00;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  longlong lVar14;
  double param1_01;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined1 (*pauVar21) [16];
  undefined1 (*pauVar22) [16];
  undefined1 (*param1_02) [16];
  undefined1 (*pauVar23) [16];
  int iVar24;
  undefined1 auVar25 [16];
  int iVar26;
  uint uVar27;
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
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined1 uStack_258;
  undefined7 uStack_257;
  double dStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  int *piStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined8 uStack_190;
  undefined4 uStack_188;
  int *piStack_184;
  undefined8 uStack_180;
  int *piStack_178;
  int *piStack_174;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  int *piStack_f0;
  int *piStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  double dStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  double dStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar24 = 0;
  if (*param1 == 0) {
    return;
  }
  iVar7 = unnamed_function_7010(param2);
  if (iVar7 != 0) {
    uStack_2c = 4;
    uStack_30 = 0x1354f2;
    uStack_70 = 0x4001354f2;
    uVar9 = unnamed_function_7014(param2,&uStack_70);
    iVar7 = unnamed_function_7010(uVar9);
    if (iVar7 != 0) {
      uStack_34 = 4;
      uStack_38 = 0x1354f2;
      uStack_78 = 0x4001354f2;
      pauVar21 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_78);
      auVar25 = *pauVar21;
      cStack_28 = auVar25[0];
      uStack_27 = auVar25._1_7_;
      uStack_20 = auVar25._8_8_;
      uStack_18 = *(undefined4 *)pauVar21[1];
      piStack_14 = *(int **)(pauVar21[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iVar7 = *(int *)(pauVar21[1] + 0xc);
      _auStack_10 = *(undefined8 *)(pauVar21[1] + 8);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      auStack_c._4_4_ = *(undefined4 *)pauVar21[2];
      auStack_c._8_4_ = *(undefined4 *)(pauVar21[2] + 4);
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      goto code_r0x8100391f;
    }
  }
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  cStack_28 = '\x04';
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar8;
  auStack_10 = (undefined1  [4])(puVar8 + 3);
code_r0x8100391f:
  iVar7 = unnamed_function_7010(param2);
  if (iVar7 != 0) {
    uStack_3c = 2;
    uStack_40 = 0x12f25e;
    uStack_80 = 0x20012f25e;
    uVar9 = unnamed_function_7014(param2,&uStack_80);
    iVar24 = unnamed_function_5749(uVar9);
    if (iVar24 == 0) {
      param1_01 = unnamed_function_5753(uVar9);
    }
    else {
      lVar14 = unnamed_function_5751(uVar9);
      param1_01 = (double)lVar14;
    }
    iVar24 = unnamed_function_5280(param1_01);
    in_register_20000004 = (undefined4)((ulonglong)param1_01 >> 0x20);
  }
  uVar6 = CONCAT44(in_register_20000004,&cStack_28);
  iVar7 = unnamed_function_7011(&cStack_28);
  iVar15 = *param1;
  piVar16 = *(int **)(iVar15 + 0x60);
  uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (iVar7 == 0 && iVar24 == 0) {
    if (piVar16 != (int *)0x0) {
      unnamed_function_14230(piVar16);
      iVar24 = *(int *)(*param1 + 0x60);
      *(undefined4 *)(*param1 + 0x60) = 0;
      if (iVar24 != 0) {
        uVar20 = unnamed_function_13741(iVar24);
        unnamed_function_14769(uVar20);
      }
    }
  }
  else {
    if (piVar16 == (int *)0x0) {
      unnamed_function_13740(auStack_68);
      uVar6 = CONCAT44(uVar9,0x48);
      piVar16 = (int *)export::_Znwm(0x48);
      *piVar16 = iVar15;
      *(undefined1 (*) [16])(piVar16 + 2) = auStack_68;
      piVar16[7] = (int)piStack_54;
      piVar16[6] = iStack_58;
      if (piStack_54 != (int *)0x0) {
        piStack_54[1] = piStack_54[1] + 1;
      }
      piVar16[8] = iStack_50;
      piVar16[9] = (int)piStack_4c;
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      piVar16[10] = iStack_48;
      piVar16[0xb] = (int)piStack_44;
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      *(undefined1 *)(piVar16 + 0x10) = 0;
      *(undefined1 (*) [16])(piVar16 + 0xc) = ZEXT816(0);
      iVar7 = *(int *)(*param1 + 0x60);
      *(int **)(*param1 + 0x60) = piVar16;
      if (iVar7 != 0) {
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uVar20 = unnamed_function_13741(iVar7);
        uVar6 = CONCAT44(uVar9,uVar20);
        unnamed_function_14769(uVar20);
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
        iVar7 = piStack_44[2];
        if ((iVar7 == 0) || (piStack_44[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar6);
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
        iVar7 = piStack_4c[2];
        if ((iVar7 == 0) || (piStack_4c[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar6);
        }
      }
      if ((piStack_54 != (int *)0x0) &&
         (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar6);
        iVar7 = piStack_54[2];
        if ((iVar7 == 0) || (piStack_54[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar6);
        }
      }
      piVar16 = *(int **)(*param1 + 0x60);
    }
    uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    piVar17 = piVar16 + 0xc;
    iVar15 = piVar16[0xc];
    iVar7 = iVar15;
    if (piVar16[0xd] != 0) {
      iVar7 = piVar16[0xd] * 0x60;
      puVar8 = (undefined4 *)(iVar15 + 0x30);
      do {
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if (puVar8[2] != 0) {
          unnamed_function_14226(puVar8[2]);
        }
        uVar6 = CONCAT44(uVar9,*puVar8);
        unnamed_function_7593(*puVar8);
        uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        puVar8 = puVar8 + 0x18;
        iVar7 = iVar7 + -0x60;
      } while (iVar7 != 0);
      iVar15 = piVar16[0xc];
      iVar7 = iVar15;
      if (piVar16[0xd] != 0) {
        iVar7 = piVar16[0xd] * 0x60 + iVar15;
        do {
          iVar7 = iVar7 + -0x60;
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),iVar7);
          iVar10 = unnamed_function_13752(iVar7);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        } while (iVar15 != iVar10);
        iVar7 = *piVar17;
      }
    }
    piVar16[0xd] = (iVar15 - iVar7) / 0x60;
    if ((cStack_28 == '\x04') && (iVar7 = unnamed_function_7011(&cStack_28), iVar7 != 0)) {
      iVar15 = 0;
      do {
        uVar20 = unnamed_function_7012(&cStack_28,iVar15);
        iVar10 = unnamed_function_7010(uVar20);
        if (iVar10 != 0) {
          uStack_84 = 5;
          uStack_88 = 0x13c24a;
          uStack_270 = 0x50013c24a;
          param1_00 = unnamed_function_7014(uVar20,&uStack_270);
          iVar10 = unnamed_function_7010(param1_00);
          if (iVar10 != 0) {
            uStack_e8 = uStack_e8 & 0xffffff00;
            memory_fill(0,0x48,0,&uStack_e0);
            uStack_90 = 0;
            dStack_98 = 1.0;
            unnamed_function_241(&uStack_e8,uVar20);
            dStack_c0 = (double)(uint)(iVar7 - iVar15) * 1.3571428571428572;
            uStack_f8 = 0;
            auStack_108 = ZEXT816(0);
            auStack_110[0] = 5;
            piStack_ec = (int *)export::_Znwm(0x18);
            piStack_ec[5] = 0;
            *piStack_ec = 0x174360;
            *(undefined1 (*) [16])(piStack_ec + 1) = ZEXT816(0);
            piStack_f0 = piStack_ec + 3;
            piVar19 = (int *)0x1c0b84;
            if ((char)piVar16[2] == '\x05') {
              piVar19 = (int *)piVar16[10];
            }
            iVar10 = piVar19[1];
            if (iVar10 != 0) {
              iVar18 = *piVar19;
              iVar13 = 0;
              do {
                piVar19 = (int *)(iVar13 + iVar18);
                uStack_140 = SUB168(*(undefined1 (*) [16])(piVar19 + 4),0);
                uStack_138 = SUB168(*(undefined1 (*) [16])(piVar19 + 4),8);
                iStack_130 = piVar19[8];
                iStack_12c = piVar19[9];
                iVar26 = (int)*(char *)((int)piVar19 + 0xb);
                iStack_114 = piVar19[1];
                if (-1 < iVar26) {
                  iStack_114 = iVar26;
                }
                iStack_118 = *piVar19;
                if (-1 < iVar26) {
                  iStack_118 = (int)piVar19;
                }
                if (iStack_12c != 0) {
                  *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
                }
                iStack_128 = piVar19[10];
                iStack_124 = piVar19[0xb];
                uVar6 = *(undefined8 *)(piVar19 + 10);
                if (iStack_124 != 0) {
                  *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
                }
                iStack_120 = piVar19[0xc];
                iStack_11c = piVar19[0xd];
                if (iStack_11c != 0) {
                  *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
                }
                uStack_278 = CONCAT44(iStack_114,iStack_118);
                uStack_2a0 = uStack_140;
                auStack_298._8_4_ = iStack_130;
                auStack_298._0_8_ = uStack_138;
                auStack_298._12_4_ = iStack_12c;
                auStack_288._8_4_ = iStack_120;
                auStack_288._0_8_ = uVar6;
                auStack_288._12_4_ = iStack_11c;
                unnamed_function_7016(auStack_110,&uStack_278,&uStack_2a0);
                iVar13 = iVar13 + 0x38;
              } while (iVar10 * 0x38 != iVar13);
            }
            uStack_160 = 0;
            auStack_2b8 = ZEXT816(0);
            uStack_170 = 2;
            uStack_168 = 0x416fffffe0000000;
            uStack_144 = 5;
            uStack_148 = 0x137288;
            uStack_2d0 = CONCAT71(uStack_16f,2);
            auStack_2c8 = ZEXT816(0x416fffffe0000000);
            uStack_2a8 = 0x500137288;
            auStack_158 = auStack_2b8;
            unnamed_function_7016(auStack_110,&uStack_2a8,&uStack_2d0);
            uStack_180 = 0;
            uStack_190 = 0;
            uStack_188 = 0;
            piStack_184 = (int *)0x0;
            uStack_198 = 5;
            piStack_174 = (int *)export::_Znwm(0x18);
            piStack_174[5] = 0;
            *piStack_174 = 0x174360;
            *(undefined1 (*) [16])(piStack_174 + 1) = ZEXT816(0);
            auStack_2f8 = ZEXT816(0);
            auStack_2e8 = ZEXT816(0);
            uStack_19c = 1;
            uStack_1a0 = 0x12f853;
            uStack_1c8 = 2;
            piStack_178 = piStack_174 + 3;
            uStack_2d8 = 0x10012f853;
            uStack_300 = CONCAT71(uStack_1c7,2);
            auStack_1c0 = auStack_2f8;
            auStack_1b0 = auStack_2e8;
            unnamed_function_7016(&uStack_198,&uStack_2d8,&uStack_300);
            uStack_1e8 = 0;
            auStack_318 = ZEXT816(0);
            uStack_1f8 = 2;
            uStack_1cc = 1;
            uStack_1d0 = 0x12f06b;
            dStack_1f0 = dStack_c0 + 0.45;
            uStack_330 = CONCAT71(uStack_1f7,2);
            uStack_308 = 0x10012f06b;
            auStack_328._8_8_ = 0;
            auStack_328._0_8_ = dStack_1f0;
            auStack_1e0 = auStack_318;
            unnamed_function_7016(&uStack_198,&uStack_308,&uStack_330);
            uStack_1fc = 8;
            uStack_200 = 0x13b828;
            uStack_360 = CONCAT71(uStack_197,uStack_198);
            uStack_220 = uStack_190;
            uStack_218 = uStack_188;
            piStack_214 = piStack_184;
            if (piStack_184 != (int *)0x0) {
              piStack_184[1] = piStack_184[1] + 1;
            }
            uStack_210 = (undefined4)uStack_180;
            iStack_20c = (int)uStack_180._4_4_;
            if (uStack_180._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_180._4_4_ + 4) = *(int *)((int)uStack_180._4_4_ + 4) + 1;
            }
            piStack_208 = piStack_178;
            piStack_204 = piStack_174;
            if (piStack_174 != (int *)0x0) {
              piStack_174[1] = piStack_174[1] + 1;
            }
            uStack_338 = 0x80013b828;
            auStack_358._8_4_ = uStack_188;
            auStack_358._0_8_ = uStack_190;
            auStack_358._12_4_ = piStack_184;
            auStack_348._8_4_ = piStack_178;
            auStack_348._0_8_ = uStack_180;
            auStack_348._12_4_ = piStack_174;
            uStack_228 = uStack_360;
            unnamed_function_7016(auStack_110,&uStack_338,&uStack_360);
            uStack_22c = 8;
            uStack_230 = 0x13d769;
            uVar11 = unnamed_function_14222(uVar20);
            uStack_248 = 0;
            auStack_378 = ZEXT816(0);
            uStack_258 = 1;
            dStack_250 = (double)uVar11;
            uStack_390 = CONCAT71(uStack_257,1);
            uStack_368 = CONCAT44(uStack_22c,uStack_230);
            auStack_388._8_8_ = 0;
            auStack_388._0_8_ = dStack_250;
            auStack_240 = auStack_378;
            unnamed_function_7016(auStack_110,&uStack_368,&uStack_390);
            uStack_264 = 5;
            uStack_268 = 0x13c24a;
            uStack_398 = 0x50013c24a;
            pcVar12 = (char *)unnamed_function_7014(uVar20,&uStack_398);
            uVar20 = 0x1c0b90;
            if (*pcVar12 == '\x03') {
              uVar20 = *(undefined4 *)(pcVar12 + 0x10);
            }
            unnamed_function_7585(&uStack_260,uVar20,auStack_110);
            uVar6 = uStack_260;
            uStack_260 = 0;
            uVar20 = auStack_b8._4_4_;
            auStack_b8._0_8_ = uVar6;
            if ((int *)uVar20 != (int *)0x0) {
              iVar10 = *(int *)(uVar20 + 4);
              *(int *)(uVar20 + 4) = iVar10 + -1;
              if (iVar10 == 0) {
                uVar6 = CONCAT44(uVar9,uVar20);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 8) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
                iVar10 = *(int *)(uVar20 + 8);
                if ((iVar10 == 0) || (*(int *)(uVar20 + 8) = iVar10 + -1, iVar10 == 0)) {
                  uVar6 = CONCAT44(uVar9,uVar20);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar6);
                  uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
                }
              }
              piVar19 = uStack_260._4_4_;
              if ((uStack_260._4_4_ != (int *)0x0) &&
                 (iVar10 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
                uVar6 = CONCAT44(uVar9,uStack_260._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
                iVar10 = piVar19[2];
                if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                  uVar6 = CONCAT44(uVar9,piVar19);
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                  uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
                }
              }
            }
            *(undefined4 *)(auStack_b8._0_4_ + 0x200) = *(undefined4 *)(*(int *)*piVar16 + 0x200);
            iVar10 = **(int **)(auStack_b8._0_4_ + 0x388);
            piVar19 = (int *)(*(int **)(auStack_b8._0_4_ + 0x388))[1];
            if (piVar19 == (int *)0x0) {
              *(undefined1 *)(iVar10 + 0x71) = 0;
            }
            else {
              piVar19[1] = piVar19[1] + 1;
              *(undefined1 *)(iVar10 + 0x71) = 0;
              iVar10 = piVar19[1];
              piVar19[1] = iVar10 + -1;
              if (iVar10 == 0) {
                uVar6 = CONCAT44(uVar9,piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
                iVar10 = piVar19[2];
                if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                  uVar6 = CONCAT44(uVar9,piVar19);
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                  uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
                }
              }
            }
            uVar20 = *(undefined4 *)*piVar16;
            uStack_260 = auStack_b8._0_8_;
            if (auStack_b8._4_4_ != 0) {
              *(int *)(auStack_b8._4_4_ + 4) = *(int *)(auStack_b8._4_4_ + 4) + 1;
            }
            unnamed_function_6805(uVar20,&uStack_260);
            piVar19 = uStack_260._4_4_;
            if ((uStack_260._4_4_ != (int *)0x0) &&
               (iVar10 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
              uVar6 = CONCAT44(uVar9,uStack_260._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uVar6);
              uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar10 = piVar19[2];
              if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                uVar6 = CONCAT44(uVar9,piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            dStack_98 = *(double *)(auStack_b8._0_4_ + 0x4e0);
            if (*(char *)(auStack_b8._0_4_ + 0x4e8) == '\0') {
              dStack_98 = 0.0;
            }
            if (dStack_98 == 0.0) {
              dStack_98 = 1.0;
            }
            if (piVar16[0xd] == piVar16[0xe]) {
              iVar10 = piVar16[0xd];
              uVar11 = iVar10 + 1;
              if (0x2aaaaaa < uVar11) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar27 = piVar16[0xe] << 1;
              if (uVar27 <= uVar11) {
                uVar27 = uVar11;
              }
              uVar11 = 0x2aaaaaa;
              if ((uint)piVar16[0xe] < 0x1555555) {
                uVar11 = uVar27;
              }
              if (0x2aaaaaa < uVar11) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar13 = export::_Znwm(uVar11 * 0x60);
              uVar6 = uStack_c8;
              pauVar21 = (undefined1 (*) [16])(iVar13 + iVar10 * 0x60);
              auVar1._4_4_ = uStack_e4;
              auVar1._0_4_ = uStack_e8;
              auVar1._8_4_ = uStack_e0;
              auVar1._12_4_ = iStack_dc;
              *pauVar21 = auVar1;
              pauVar21[1] = auStack_d8;
              uStack_c8 = 0;
              *(undefined8 *)pauVar21[2] = uVar6;
              *(double *)(pauVar21[2] + 8) = dStack_c0;
              pauVar21[3] = auStack_b8;
              auStack_b8 = ZEXT816(0);
              pauVar21[4] = auStack_a8;
              auVar3._8_8_ = uStack_90;
              auVar3._0_8_ = dStack_98;
              pauVar21[5] = auVar3;
              piVar19 = piVar16 + 0xd;
              iVar10 = *piVar19;
              pauVar22 = pauVar21 + iVar10 * -6;
              auStack_d8 = ZEXT816(0);
              if (iVar10 != 0) {
                param1_02 = (undefined1 (*) [16])*piVar17;
                pauVar23 = param1_02 + iVar10 * 6;
                pauVar4 = pauVar22;
                pauVar5 = param1_02;
                do {
                  *pauVar4 = *pauVar5;
                  pauVar4[1] = pauVar5[1];
                  pauVar5[1] = ZEXT816(0);
                  *(undefined4 *)(pauVar4[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
                  *(undefined4 *)pauVar4[2] = *(undefined4 *)pauVar5[2];
                  *(undefined4 *)(pauVar5[2] + 4) = 0;
                  *(undefined4 *)pauVar5[2] = 0;
                  pauVar4[3] = pauVar5[3];
                  *(undefined8 *)(pauVar4[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
                  pauVar5[3] = ZEXT816(0);
                  pauVar4[4] = pauVar5[4];
                  pauVar4[5] = pauVar5[5];
                  pauVar4 = pauVar4 + 6;
                  pauVar5 = pauVar5 + 6;
                } while (pauVar5 != pauVar23);
                do {
                  iVar10 = unnamed_function_13752(param1_02);
                  param1_02 = param1_02 + 6;
                } while ((undefined1 (*) [16])(iVar10 + 0x60) != pauVar23);
              }
              *piVar19 = 0;
              iVar10 = *piVar17;
              *piVar19 = ((int)pauVar21 + (0x60 - (int)pauVar22)) / 0x60;
              *piVar17 = (int)pauVar22;
              piVar16[0xe] = uVar11;
              if (iVar10 != 0) {
                unnamed_function_14769(iVar10);
              }
            }
            else {
              pauVar21 = (undefined1 (*) [16])(*piVar17 + piVar16[0xd] * 0x60);
              auVar25._4_4_ = uStack_e4;
              auVar25._0_4_ = uStack_e8;
              auVar25._8_4_ = uStack_e0;
              auVar25._12_4_ = iStack_dc;
              *pauVar21 = auVar25;
              pauVar21[1] = auStack_d8;
              auStack_d8 = ZEXT816(0);
              *(undefined4 *)(pauVar21[2] + 4) = uStack_c8._4_4_;
              *(undefined4 *)pauVar21[2] = (undefined4)uStack_c8;
              uStack_c8 = 0;
              pauVar21[3] = auStack_b8;
              *(double *)(pauVar21[2] + 8) = dStack_c0;
              auStack_b8 = ZEXT816(0);
              pauVar21[4] = auStack_a8;
              auVar2._8_8_ = uStack_90;
              auVar2._0_8_ = dStack_98;
              pauVar21[5] = auVar2;
            }
            piVar19 = piStack_174;
            piVar16[0xd] = ((int)pauVar21 + (0x60 - *piVar17)) / 0x60;
            if ((piStack_174 != (int *)0x0) &&
               (iVar10 = piStack_174[1], piStack_174[1] = iVar10 + -1, iVar10 == 0)) {
              uVar6 = CONCAT44(uVar9,piStack_174);
              (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar6);
              uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar10 = piVar19[2];
              if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                uVar6 = CONCAT44(uVar9,piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar19 = uStack_180._4_4_;
            if ((uStack_180._4_4_ != (int *)0x0) &&
               (iVar10 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
              uVar6 = CONCAT44(uVar9,uStack_180._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar6);
              uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar10 = piVar19[2];
              if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                uVar6 = CONCAT44(uVar9,piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar19 = piStack_184;
            if ((piStack_184 != (int *)0x0) &&
               (iVar10 = piStack_184[1], piStack_184[1] = iVar10 + -1, iVar10 == 0)) {
              uVar6 = CONCAT44(uVar9,piStack_184);
              (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar6);
              uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar10 = piVar19[2];
              if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                uVar6 = CONCAT44(uVar9,piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar19 = piStack_ec;
            if ((piStack_ec != (int *)0x0) &&
               (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
              uVar6 = CONCAT44(uVar9,piStack_ec);
              (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar6);
              uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar10 = piVar19[2];
              if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                uVar6 = CONCAT44(uVar9,piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            piVar19 = uStack_f8._4_4_;
            if ((uStack_f8._4_4_ != (int *)0x0) &&
               (iVar10 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
              uVar6 = CONCAT44(uVar9,uStack_f8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar6);
              uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar10 = piVar19[2];
              if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                uVar6 = CONCAT44(uVar9,piVar19);
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            uVar20 = auStack_108._12_4_;
            if (((int *)auStack_108._12_4_ != (int *)0x0) &&
               (iVar10 = *(int *)(auStack_108._12_4_ + 4),
               *(int *)(auStack_108._12_4_ + 4) = iVar10 + -1, iVar10 == 0)) {
              uVar6 = CONCAT44(uVar9,auStack_108._12_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._12_4_ + 8) * 4))(uVar6);
              uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              iVar10 = *(int *)(uVar20 + 8);
              if ((iVar10 == 0) || (*(int *)(uVar20 + 8) = iVar10 + -1, iVar10 == 0)) {
                uVar6 = CONCAT44(uVar9,uVar20);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar6);
                uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
              }
            }
            unnamed_function_13752(&uStack_e8);
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar7);
    }
    if ((iVar24 != piVar16[0xf]) && (piVar16[0xf] = iVar24, iVar24 != 1)) {
      puVar8 = (undefined4 *)*piVar16;
      uVar20 = *puVar8;
      if ((char)piVar16[0x10] == '\x01') {
        iStack_dc = 0x1743cc;
        uStack_e0 = 0x227b;
        unnamed_function_7591(uVar20,&uStack_e8);
        if (*(uint *)(iStack_dc + 4) != 0) {
          uVar6 = CONCAT44(uVar9,uStack_e8);
          (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(uVar6);
          uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
        *(undefined1 *)(piVar16 + 0x10) = 0;
        puVar8 = (undefined4 *)*piVar16;
      }
      unnamed_function_7589(uVar20,puVar8 + 2);
    }
  }
  uVar20 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar24 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar24 + -1,
     iVar24 == 0)) {
    uVar6 = CONCAT44(uVar9,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar6);
    uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar24 = *(int *)(uVar20 + 8);
    if ((iVar24 == 0) || (*(int *)(uVar20 + 8) = iVar24 + -1, iVar24 == 0)) {
      uVar6 = CONCAT44(uVar9,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uVar20 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar24 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar24 + -1,
     iVar24 == 0)) {
    uVar6 = CONCAT44(uVar9,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar6);
    uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar24 = *(int *)(uVar20 + 8);
    if ((iVar24 == 0) || (*(int *)(uVar20 + 8) = iVar24 + -1, iVar24 == 0)) {
      uVar6 = CONCAT44(uVar9,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar6);
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar16 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar24 = piStack_14[1], piStack_14[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar9,piStack_14));
    iVar24 = piVar16[2];
    if ((iVar24 == 0) || (piVar16[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  return;
}



/* F13745   WASM index 13745  Address 0x81004cc8 */

void unnamed_function_13745(int *param1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong uVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  double dVar17;
  longlong lVar18;
  double dVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int param1_00;
  int *piVar23;
  undefined1 (*pauVar24) [16];
  undefined4 *****pppppuVar25;
  uint *puVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  undefined4 *puVar31;
  undefined4 uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  double dVar42;
  double dVar43;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  int iStack_1a4;
  longlong lStack_1a0;
  int iStack_198;
  longlong lStack_194;
  undefined8 *puStack_18c;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 uStack_178;
  undefined1 uStack_177;
  char cStack_175;
  undefined8 *puStack_174;
  ulonglong uStack_170;
  undefined8 uStack_168;
  undefined1 (*pauStack_160) [16];
  ulonglong uStack_15c;
  undefined8 uStack_154;
  undefined1 (*pauStack_14c) [16];
  ulonglong uStack_148;
  undefined8 uStack_140;
  undefined2 uStack_138;
  undefined1 uStack_136;
  undefined1 uStack_135;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined2 uStack_12f;
  char cStack_12d;
  int *piStack_128;
  int *piStack_124;
  undefined8 uStack_120;
  undefined8 **ppuStack_118;
  undefined4 uStack_114;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 ****ppppuStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined1 (*pauStack_c0) [16];
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 (*pauStack_b0) [16];
  int iStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  ulonglong uStack_a0;
  uint uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined4 ****ppppuStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  iVar36 = 0;
  if ((*param1 != 0) && (piVar20 = *(int **)(*param1 + 0x60), piVar20 != (int *)0x0)) {
    iVar21 = piVar20[0xd];
    if (iVar21 != 0) {
      iVar22 = piVar20[0xc];
      do {
        uStack_4c = 5;
        ppppuStack_50 = (undefined4 *****)0x137288;
        uStack_58 = 0x88;
        uStack_57 = 0x72;
        uStack_56 = 0x13;
        uStack_54 = 5;
        param1_00 = iVar36 + iVar22;
        uVar10 = unnamed_function_7014(param1_00,&uStack_58);
        dVar19 = unnamed_function_5753(uVar10);
        uVar11 = unnamed_function_5280(dVar19);
        if ((uVar11 & 0xffffff) == 0) {
          dVar19 = 0.87;
          auVar41._8_8_ = 0.68;
          auVar41._0_8_ = 1.0;
        }
        else {
          dVar19 = (double)(uVar11 & 0xff) / 255.0;
          auVar41._0_8_ = (double)(uVar11 >> 0x10 & 0xff) / 255.0;
          auVar41._8_8_ = (double)(uVar11 >> 8 & 0xff) / 255.0;
        }
        uStack_44 = 5;
        uStack_48 = 0x137288;
        uStack_60 = 1.06106086434682e-313;
        uVar10 = unnamed_function_7014(param1_00,&uStack_60);
        iVar12 = unnamed_function_5749(uVar10);
        dVar42 = auVar41._8_8_;
        if (iVar12 == 0) {
          dVar43 = unnamed_function_5753(uVar10);
        }
        else {
          lVar18 = unnamed_function_5751(uVar10);
          dVar43 = (double)lVar18;
        }
        uVar11 = unnamed_function_5280(dVar43);
        uVar10 = (undefined4)((ulonglong)dVar43 >> 0x20);
        if ((uVar11 & 0x20000000) == 0) {
          dVar43 = dRam001f5388 * 3.4;
          dVar17 = unnamed_function_14710(dVar43);
          uVar10 = (undefined4)((ulonglong)dVar43 >> 0x20);
          dVar43 = dVar17 * 0.5 + 0.5;
          dVar19 = (((1.0 - dVar19) * 0.12 + dVar19) - dVar19 * 0.75) * dVar43 + dVar19 * 0.75;
          dVar17 = auVar41._0_8_;
          auVar41._0_8_ =
               (((1.0 - dVar17) * 0.12 + dVar17) - dVar17 * 0.75) * dVar43 + dVar17 * 0.75;
          auVar41._8_8_ =
               (((1.0 - dVar42) * 0.12 + dVar42) - dVar42 * 0.75) * dVar43 + dVar42 * 0.75;
        }
        bVar3 = false;
        auStack_18 = auVar41;
        dStack_8 = dVar19;
        iVar12 = unnamed_function_14222(param1_00);
        if (iVar12 != 0) {
          dVar42 = dRam001f5388 - FLOOR(dRam001f5388 / 4.5) * 4.5;
          dVar19 = 0.0;
          if (0.0 <= dVar42) {
            dVar19 = dVar42;
          }
          bVar3 = dVar19 <= 0.8;
        }
        piVar23 = (int *)(param1_00 + 0x38);
        if (*piVar23 == 0) {
          uVar11 = 0;
          iVar29 = unnamed_function_14222(param1_00);
          if (iVar29 == 0) {
            uStack_54 = 4;
            uStack_58 = 0xd4;
            uStack_57 = 0xa0;
            uStack_56 = 0x13;
            uStack_78 = 0x40013a0d4;
            pcVar13 = (char *)unnamed_function_7014(param1_00,&uStack_78);
            if (*pcVar13 == '\x03') {
              uStack_60 = 8.48861870816901e-314;
              uStack_90 = 0x40013a0d4;
              pcVar13 = (char *)unnamed_function_7014(param1_00,&uStack_90);
              puVar15 = (undefined8 *)0x1c0b90;
              if (*pcVar13 == '\x03') {
                puVar15 = *(undefined8 **)(pcVar13 + 0x10);
              }
              if (*(char *)((int)puVar15 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&ppppuStack_50,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
              }
              else {
                uStack_48 = *(uint *)(puVar15 + 1);
                ppppuStack_50 = (undefined4 ****)*puVar15;
                uStack_4c = (uint)((ulonglong)*puVar15 >> 0x20);
              }
            }
            else {
              auStack_70._8_4_ = 0x13a0d4;
              auStack_70._12_4_ = 4;
              uStack_80 = auStack_70._8_8_;
              pcVar13 = (char *)unnamed_function_7014(param1_00,&uStack_80);
              if (*pcVar13 == '\0') {
                ppppuStack_50 = (undefined4 ****)((uint)ppppuStack_50 & 0xffffff00);
                uStack_48 = uStack_48 & 0xffffff;
              }
              else {
                auStack_70._0_8_ = 0x400000000;
                auStack_70._0_4_ = 0x13a0d4;
                uStack_88 = auStack_70._0_8_;
                uVar32 = unnamed_function_7014(param1_00,&uStack_88);
                unnamed_function_5761(&ppppuStack_50,uVar32);
              }
            }
            uVar34 = 0;
            uVar33 = (uint)uStack_48._3_1_;
            uVar11 = uStack_4c;
            if (-1 < (int)uVar33) {
              uVar11 = uVar33;
            }
            if (uVar11 - 0x10 < 0xfffffff1) {
code_r0x81005662:
              uStack_3c = 0;
            }
            else {
              pppppuVar25 = (undefined4 *****)ppppuStack_50;
              if (-1 < (int)uVar33) {
                pppppuVar25 = &ppppuStack_50;
              }
              do {
                bVar1 = *(byte *)(uVar34 + (int)pppppuVar25);
                if ((((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
                    (bVar1 != 0x5f)) && (bVar1 != 0x2d)) goto code_r0x81005662;
                uVar34 = uVar34 + 1;
              } while (uVar11 != uVar34);
              pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
              pauStack_c0[1][1] = 0;
              *pauStack_c0 = auRam001671ea;
              pauStack_c0[1][0] = uRam001671fa;
              iStack_bc = 0x11;
              uStack_b8 = 0x80000020;
              if (uVar11 < 0xf) {
                if (uVar11 != 0) {
                  if (uVar11 != 0) {
                    memory_copy(0,0,uVar11,pppppuVar25,pauStack_c0[1] + 1);
                  }
                  iStack_bc = uVar11 + 0x11;
                  pauStack_c0[1][uVar11 + 1] = 0;
                }
              }
              else {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&pauStack_c0,0x1f,uVar11 - 0xe,0x11,0x11,0,uVar11,pppppuVar25);
              }
              uVar11 = uStack_b8;
              iVar30 = iStack_bc;
              pauVar24 = pauStack_c0;
              uStack_a8 = uStack_b8;
              pauStack_b0 = pauStack_c0;
              iStack_ac = iStack_bc;
              pauStack_c0 = (undefined1 (*) [16])0x0;
              iStack_bc = 0;
              uStack_b8 = 0;
              iVar29 = (uVar11 & 0x7fffffff) - 1;
              uStack_a8._3_1_ = (char)(uVar11 >> 0x18);
              iVar35 = (int)uStack_a8._3_1_;
              if (-1 < iVar35) {
                iVar29 = 10;
                iVar30 = iVar35;
              }
              uStack_a8 = uVar11;
              if ((uint)(iVar29 - iVar30) < 4) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&pauStack_b0,iVar29,(iVar30 - iVar29) + 4,iVar30,iVar30,0,4,0x13f8b0);
              }
              else {
                if (-1 < iVar35) {
                  pauVar24 = (undefined1 (*) [16])&pauStack_b0;
                }
                *(undefined4 *)(*pauVar24 + iVar30) = 0x676e702e;
                iVar30 = iVar30 + 4;
                iVar29 = iVar30;
                if (-1 < (int)uStack_a8) {
                  uStack_a8 = CONCAT13((char)iVar30,(undefined3)uStack_a8) & 0x7fffffff;
                  iVar29 = iStack_ac;
                }
                iStack_ac = iVar29;
                (*pauVar24)[iVar30] = 0;
              }
              uStack_98 = uStack_a8;
              uStack_a0 = CONCAT44(iStack_ac,pauStack_b0);
              pauStack_b0 = (undefined1 (*) [16])0x0;
              iStack_ac = 0;
              uStack_a8 = 0;
              unnamed_function_14220(&uStack_3c,&uStack_a0);
              if ((int)uStack_98 < 0) {
                unnamed_function_14769((undefined4)uStack_a0);
              }
              if ((int)uStack_a8 < 0) {
                unnamed_function_14769(pauStack_b0);
              }
              if ((int)uStack_b8 < 0) {
                unnamed_function_14769(pauStack_c0);
              }
            }
            if ((int)uStack_48 < 0) {
              unnamed_function_14769(ppppuStack_50);
            }
          }
          else {
            uStack_94 = 5;
            uStack_98 = 0x137288;
            uStack_a0 = 0x500137288;
            uVar10 = unnamed_function_7014(param1_00,&uStack_a0);
            iVar29 = unnamed_function_5749(uVar10);
            if (iVar29 == 0) {
              dVar19 = unnamed_function_5753(uVar10);
            }
            else {
              lVar18 = unnamed_function_5751(uVar10);
              dVar19 = (double)lVar18;
            }
            uVar34 = unnamed_function_5280(dVar19);
            if ((uVar34 & 0x1000000) != 0) {
              uStack_94 = 5;
              uStack_98 = 0x137288;
              uStack_a8 = 0x137288;
              uStack_a4 = 5;
              uVar10 = unnamed_function_7014(param1_00,&uStack_a8);
              iVar29 = unnamed_function_5749(uVar10);
              if (iVar29 == 0) {
                dVar19 = unnamed_function_5753(uVar10);
              }
              else {
                lVar18 = unnamed_function_5751(uVar10);
                dVar19 = (double)lVar18;
              }
              uVar11 = unnamed_function_5280(dVar19);
              uVar11 = uVar11 >> 0x19 & 0xf;
            }
            uVar37 = uRam00148611;
            uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
            if (uVar11 == 0) {
              uStack_3c = 0;
            }
            else {
              uVar34 = 9;
              if (uVar11 < 9) {
                uVar34 = uVar11;
              }
              do {
                uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
                pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
                *(undefined1 *)((int)pauStack_c0[1] + 8) = 0;
                *(undefined8 *)*pauStack_c0 = uVar37;
                *(undefined1 (*) [16])((int)*pauStack_c0 + 8) = auRam00148619;
                iStack_bc = 0x18;
                uStack_b8 = 0x80000020;
                export::_ZNSt3__29to_stringEi(&ppppuStack_cc,uVar34);
                uVar11 = uStack_c8;
                pppppuVar25 = (undefined4 *****)ppppuStack_cc;
                if (-1 < uStack_c4._3_1_) {
                  uVar11 = (int)uStack_c4._3_1_;
                  pppppuVar25 = &ppppuStack_cc;
                }
                iVar29 = (uStack_b8 & 0x7fffffff) - 1;
                iVar35 = (int)uStack_b8._3_1_;
                iVar30 = iStack_bc;
                if (-1 < iVar35) {
                  iVar29 = 10;
                  iVar30 = iVar35;
                }
                if ((uint)(iVar29 - iVar30) < uVar11) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&pauStack_c0,iVar29,(uVar11 + iVar30) - iVar29,iVar30,iVar30,0,uVar11,
                             pppppuVar25);
                }
                else if (uVar11 != 0) {
                  pauVar24 = pauStack_c0;
                  if (-1 < iVar35) {
                    pauVar24 = (undefined1 (*) [16])&pauStack_c0;
                  }
                  if (uVar11 != 0) {
                    memory_copy(0,0,uVar11,pppppuVar25,(int)*pauVar24 + iVar30);
                  }
                  iVar30 = uVar11 + iVar30;
                  iVar29 = iVar30;
                  if (-1 < (int)uStack_b8) {
                    uStack_b8 = CONCAT13((char)iVar30,(undefined3)uStack_b8) & 0x7fffffff;
                    iVar29 = iStack_bc;
                  }
                  iStack_bc = iVar29;
                  *(undefined1 *)((int)*pauVar24 + iVar30) = 0;
                }
                uVar11 = uStack_b8;
                iVar30 = iStack_bc;
                pauVar24 = pauStack_c0;
                uStack_a8 = uStack_b8;
                pauStack_b0 = pauStack_c0;
                iStack_ac = iStack_bc;
                pauStack_c0 = (undefined1 (*) [16])0x0;
                iStack_bc = 0;
                uStack_b8 = 0;
                iVar29 = (uVar11 & 0x7fffffff) - 1;
                uStack_a8._3_1_ = (char)(uVar11 >> 0x18);
                iVar35 = (int)uStack_a8._3_1_;
                if (-1 < iVar35) {
                  iVar29 = 10;
                  iVar30 = iVar35;
                }
                uStack_a8 = uVar11;
                if ((uint)(iVar29 - iVar30) < 4) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&pauStack_b0,iVar29,(iVar30 - iVar29) + 4,iVar30,iVar30,0,4,0x13f8b0);
                }
                else {
                  if (-1 < iVar35) {
                    pauVar24 = (undefined1 (*) [16])&pauStack_b0;
                  }
                  *(undefined4 *)((int)*pauVar24 + iVar30) = 0x676e702e;
                  iVar30 = iVar30 + 4;
                  iVar29 = iVar30;
                  if (-1 < (int)uStack_a8) {
                    uStack_a8 = CONCAT13((char)iVar30,(undefined3)uStack_a8) & 0x7fffffff;
                    iVar29 = iStack_ac;
                  }
                  iStack_ac = iVar29;
                  *(undefined1 *)((int)*pauVar24 + iVar30) = 0;
                }
                uStack_98 = uStack_a8;
                uStack_a0 = CONCAT44(iStack_ac,pauStack_b0);
                pauStack_b0 = (undefined1 (*) [16])0x0;
                iStack_ac = 0;
                uStack_a8 = 0;
                dVar19 = (double)CONCAT44(uVar10,&uStack_3c);
                unnamed_function_14220(&uStack_3c,&uStack_a0);
                if ((int)uStack_98 < 0) {
                  dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),(undefined4)uStack_a0);
                  unnamed_function_14769((undefined4)uStack_a0);
                }
                if ((int)uStack_a8 < 0) {
                  dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),pauStack_b0);
                  unnamed_function_14769(pauStack_b0);
                }
                if (uStack_c4 < 0) {
                  dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),ppppuStack_cc);
                  unnamed_function_14769(ppppuStack_cc);
                }
                if ((int)uStack_b8 < 0) {
                  dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),pauStack_c0);
                  unnamed_function_14769(pauStack_c0);
                }
                uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
                if ((int)uStack_3c != 0) goto code_r0x8100568a;
                piVar14 = uStack_3c._4_4_;
                if ((uStack_3c._4_4_ != (int *)0x0) &&
                   (iVar29 = uStack_3c._4_4_[1], uStack_3c._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
                  dVar19 = (double)CONCAT44(uVar10,uStack_3c._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_3c._4_4_ + 8) * 4))(dVar19);
                  iVar29 = piVar14[2];
                  if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                    dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),piVar14);
                    (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(dVar19);
                  }
                }
                uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
                bVar2 = 1 < (int)uVar34;
                uVar34 = uVar34 - 1;
              } while (bVar2);
              uStack_3c = uStack_3c & 0xffffffff;
            }
          }
code_r0x8100568a:
          if ((int)uStack_3c != 0) {
            auStack_70._0_4_ = 0xa000000;
            uStack_78 = uRam001339cd;
            auStack_70._0_2_ = uRam001339d5;
            iVar29 = unnamed_function_172((int)uStack_3c + 0x108,&uStack_78);
            if (iVar29 == 0) {
              dVar19 = 1.0;
            }
            else {
              dVar19 = *(double *)(iVar29 + 0x18);
            }
            if (auStack_70[3] < '\0') {
              unnamed_function_14769((undefined4)uStack_78);
            }
            dVar42 = dVar19 * 1.4689285714285716;
            if (dVar19 == 0.0) {
              dVar42 = 1.4689285714285716;
            }
            *(double *)(param1_00 + 0x40) = dVar42;
            uStack_80 = 0x400140d53;
            uStack_48 = 0;
            uStack_44 = 0;
            ppppuStack_50 = (undefined4 ****)0x0;
            uStack_4c = 0x403c0000;
            uStack_58 = 0;
            uStack_57 = 0;
            uStack_56 = 0;
            uStack_54 = 0x40200000;
            auStack_70._8_8_ = 0x4072c00000000000;
            auStack_70._0_8_ = 0x406f400000000000;
            uStack_d8 = 0x400140d53;
            piVar14 = piVar20 + 2;
            pcVar13 = (char *)unnamed_function_7014(piVar14,&uStack_d8);
            uStack_94 = 8;
            uStack_98 = 0x14521b;
            uStack_78 = *(undefined8 *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              uStack_78 = 0x3f8758e219652bd4;
            }
            uStack_e0 = 0x80014521b;
            pcVar13 = (char *)unnamed_function_7014(piVar14,&uStack_e0);
            uStack_a0 = uStack_a0 & 0xffffffffffffff;
            uStack_a4 = uStack_a4 & 0xffffff00;
            puVar26 = *(uint **)(pcVar13 + 0x10);
            if (*pcVar13 != '\x03') {
              puVar26 = &uStack_a4;
            }
            if (*(char *)((int)puVar26 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_90,*puVar26,puVar26[1]);
            }
            else {
              uStack_88 = CONCAT44(uStack_88._4_4_,puVar26[2]);
              uStack_90 = *(undefined8 *)puVar26;
            }
            iVar30 = (int)uStack_88._3_1_;
            iVar29 = (int)uStack_90._4_4_;
            if (-1 < iVar30) {
              iVar29 = iVar30;
            }
            if (iVar29 == 5) {
              puVar26 = (uint *)uStack_90;
              if (-1 < iVar30) {
                puVar26 = (uint *)&uStack_90;
              }
              uVar11 = *puVar26 ^ 0x73726570 | (byte)puVar26[1] ^ 0x70;
            }
            else {
              uVar11 = 1;
            }
            uStack_60 = (double)CONCAT71(uStack_60._1_7_,uVar11 == 0);
            if (iVar30 < 0) {
              unnamed_function_14769((uint *)uStack_90);
            }
            uStack_a8 = 5;
            iStack_ac = 0x13a601;
            uStack_e8 = 0x50013a601;
            pcVar13 = (char *)unnamed_function_7014(piVar14,&uStack_e8);
            pauStack_b0 = (undefined1 (*) [16])0x5;
            uStack_b4 = 0x12f611;
            uVar37 = *(undefined8 *)(pcVar13 + 8);
            uStack_f0 = 0x50012f611;
            if (1 < (byte)(*pcVar13 - 1U)) {
              uVar37 = 0x4020000000000000;
            }
            uStack_58 = (undefined1)uVar37;
            uStack_57 = (undefined1)((ulonglong)uVar37 >> 8);
            uStack_56 = (undefined2)((ulonglong)uVar37 >> 0x10);
            uStack_54 = (undefined4)((ulonglong)uVar37 >> 0x20);
            pcVar13 = (char *)unnamed_function_7014(piVar14,&uStack_f0);
            uStack_b8 = 7;
            iStack_bc = 0x13dae5;
            uVar37 = *(undefined8 *)(pcVar13 + 8);
            uStack_f8 = 0x70013dae5;
            if (1 < (byte)(*pcVar13 - 1U)) {
              uVar37 = 0x403c000000000000;
            }
            ppppuStack_50 = (undefined4 ****)uVar37;
            uStack_4c = (uint)((ulonglong)uVar37 >> 0x20);
            pcVar13 = (char *)unnamed_function_7014(piVar14,&uStack_f8);
            pauStack_c0 = (undefined1 (*) [16])0x8;
            uStack_c4 = 0x1382e1;
            uStack_100 = 0x8001382e1;
            uVar37 = *(undefined8 *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              uVar37 = 0;
            }
            uStack_48 = (uint)uVar37;
            uStack_44 = (undefined4)((ulonglong)uVar37 >> 0x20);
            pcVar13 = (char *)unnamed_function_7014(piVar14,&uStack_100);
            uStack_c8 = 7;
            ppppuStack_cc = (undefined4 *****)0x138408;
            uVar37 = *(undefined8 *)(pcVar13 + 8);
            uStack_108 = 0x700138408;
            if (1 < (byte)(*pcVar13 - 1U)) {
              uVar37 = 0x406f400000000000;
            }
            auStack_70._0_8_ = uVar37;
            pcVar13 = (char *)unnamed_function_7014(piVar14,&uStack_108);
            uVar37 = *(undefined8 *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              uVar37 = 0x4072c00000000000;
            }
            auStack_70._8_8_ = uVar37;
            piVar14 = (int *)export::_Znwm(0xf0);
            *piVar14 = 0x175754;
            piVar14[1] = 0;
            piVar14[2] = 0;
            memory_fill(0,0xa8,0,piVar14 + 0x12);
            iVar29 = iRam001e4880 + 1;
            auVar38._8_8_ = 0xfff0000000000000;
            auVar38._0_8_ = 0xfff0000000000000;
            iRam001e4880 = iVar29;
            *(undefined1 (*) [16])(piVar14 + 0x1c) = auVar38;
            auVar39._8_8_ = 0xfff0000000000000;
            auVar39._0_8_ = 0x7ff0000000000000;
            *(undefined1 (*) [16])(piVar14 + 0x18) = auVar39;
            auVar40._8_8_ = 0x7ff0000000000000;
            auVar40._0_8_ = 0x7ff0000000000000;
            *(undefined1 (*) [16])(piVar14 + 0x14) = auVar40;
            piVar14[4] = iVar29;
            *(undefined1 (*) [16])(piVar14 + 5) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar14 + 9) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar14 + 0xd) = ZEXT816(0);
            piVar14[0x20] = 0;
            piVar14[0x21] = 0;
            *(undefined2 *)(piVar14 + 0x12) = 0;
            piVar14[0x11] = -1;
            *(undefined1 (*) [16])(piVar14 + 0x22) = ZEXT816(0);
            piVar14[0x29] = 0x7fffffff;
            piVar14[0x2a] = -1;
            *(undefined1 *)(piVar14 + 0x28) = 0;
            piVar14[0x26] = 0;
            piVar14[0x27] = -0x40100000;
            piVar14[0x2f] = 0;
            piVar14[0x30] = 0x3f800000;
            *(undefined1 (*) [16])(piVar14 + 0x2b) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar14 + 0x36) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar14 + 0x31) = ZEXT816(0);
            piVar14[0x35] = 0x3f800000;
            piVar14[0x3a] = 0x3f800000;
            piVar27 = piVar14 + 4;
            uStack_130 = 0;
            uStack_138 = 0x6f70;
            uStack_136 = 0x73;
            uStack_135 = 0x69;
            uStack_134 = 0x6e6f6974;
            cStack_12d = '\b';
            piStack_128 = piVar27;
            piStack_124 = piVar14;
            pauStack_14c = (undefined1 (*) [16])export::_Znwm(0x30);
            *pauStack_14c = auRam001d74c0;
            pauStack_14c[1] = auRam001d74d0;
            pauStack_14c[2] = auRam001d74e0;
            uStack_148 = 0xc0000000c;
            unnamed_function_6753(&uStack_140,&pauStack_14c,3);
            uStack_1b0 = uStack_140;
            unnamed_function_6758(piVar27,&uStack_138,&uStack_1b0);
            if (pauStack_14c != (undefined1 (*) [16])0x0) {
              uStack_148 = uStack_148 & 0xffffffff00000000;
              unnamed_function_14769(pauStack_14c);
            }
            if (cStack_12d < '\0') {
              unnamed_function_14769(CONCAT13(uStack_135,CONCAT12(uStack_136,uStack_138)));
            }
            uStack_138 = 0x7675;
            cStack_12d = '\x02';
            uStack_136 = 0;
            pauStack_160 = (undefined1 (*) [16])export::_Znwm(0x20);
            *pauStack_160 = auRam001d74f0;
            pauStack_160[1] = auRam001d7500;
            uStack_15c = 0x800000008;
            unnamed_function_6753(&uStack_154,&pauStack_160,2);
            uStack_1b8 = uStack_154;
            unnamed_function_6758(piVar27,&uStack_138,&uStack_1b8);
            if (pauStack_160 != (undefined1 (*) [16])0x0) {
              uStack_15c = uStack_15c & 0xffffffff00000000;
              unnamed_function_14769(pauStack_160);
            }
            if (cStack_12d < '\0') {
              unnamed_function_14769(CONCAT13(uStack_135,CONCAT12(uStack_136,uStack_138)));
            }
            puStack_174 = (undefined8 *)export::_Znwm(0xc);
            *(undefined4 *)(puStack_174 + 1) = 0x20003;
            *puStack_174 = 0x100020000;
            uStack_170 = 0x600000006;
            unnamed_function_6754(&uStack_168,&puStack_174,1);
            piVar27 = (int *)piVar14[0xc];
            *(undefined8 *)(piVar14 + 0xb) = uStack_168;
            if ((piVar27 != (int *)0x0) &&
               (iVar29 = piVar27[1], piVar27[1] = iVar29 + -1, iVar29 == 0)) {
              uVar37 = CONCAT44(uVar10,piVar27);
              (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(uVar37);
              uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              iVar29 = piVar27[2];
              if ((iVar29 == 0) || (piVar27[2] = iVar29 + -1, iVar29 == 0)) {
                uVar37 = CONCAT44(uVar10,piVar27);
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar37);
                uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              }
            }
            if (puStack_174 != (undefined8 *)0x0) {
              uStack_170 = uStack_170 & 0xffffffff00000000;
              unnamed_function_14769(puStack_174);
            }
            uVar37 = uStack_78;
            uStack_138 = SUB42(&uStack_134,0);
            uStack_136 = (undefined1)((uint)&uStack_134 >> 0x10);
            uStack_135 = (undefined1)((uint)&uStack_134 >> 0x18);
            uStack_134 = 0;
            uStack_130 = 0;
            uStack_12f = 0;
            cStack_12d = 0;
            uVar32 = (int)uStack_3c;
            iVar29 = (int)uStack_3c._4_4_;
            if (uStack_3c._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_3c._4_4_ + 4) = *(int *)((int)uStack_3c._4_4_ + 4) + 1;
            }
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            *(int *)(puVar15 + 0x14) = iVar29;
            *(undefined4 *)((int)puVar15 + 0x9c) = uVar32;
            *(undefined1 *)(puVar15 + 2) = 10;
            uStack_180._4_4_ = (int *)((uint)(uStack_180 >> 0x20) & 0xffffff00);
            uStack_180 = CONCAT44(uStack_180._4_4_,0x78655475);
            cStack_175 = '\x04';
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            uVar9 = uStack_180;
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            puVar15[3] = uVar37;
            *(undefined1 *)(puVar15 + 2) = 1;
            cStack_175 = '\x05';
            uStack_180._0_5_ = CONCAT14(uRam00140dc9,uRam00140dc5);
            uStack_180._6_2_ = SUB82(uVar9,6);
            uStack_180._0_6_ = (uint6)(uint5)uStack_180;
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            puVar15[4] = 0x3ff0000000000000;
            puVar15[3] = 0x3ff0000000000000;
            *(undefined1 *)(puVar15 + 2) = 4;
            cStack_175 = '\t';
            uStack_180 = uRam00130f49;
            uStack_178 = uRam00130f51;
            uStack_177 = 0;
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            *(undefined1 *)(puVar15 + 2) = 4;
            *(undefined1 (*) [16])(puVar15 + 3) = ZEXT816(0);
            cStack_175 = '\a';
            uStack_180._0_3_ = (uint3)uRam001429d6;
            uStack_180 = (ulonglong)
                         CONCAT43(CONCAT31(uRam001429da,uRam001429d6._3_1_),(uint3)uStack_180);
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            uVar7 = uStack_180;
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            puVar15[4] = 0x3fe0000000000000;
            puVar15[3] = 0x3fe0000000000000;
            *(undefined1 *)(puVar15 + 2) = 4;
            cStack_175 = '\x05';
            uStack_180._0_5_ = CONCAT14(uRam00140507,uRam00140503);
            uStack_180._6_2_ = SUB82(uVar7,6);
            uStack_180._0_6_ = (uint6)(uint5)uStack_180;
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            auVar41 = auStack_70;
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            uVar9 = uStack_180;
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            *(undefined1 (*) [16])(puVar15 + 3) = auVar41;
            *(undefined1 *)(puVar15 + 2) = 4;
            cStack_175 = '\x05';
            uStack_180._0_5_ = CONCAT14(uRam0013b9e6,uRam0013b9e2);
            uStack_180._6_2_ = SUB82(uVar9,6);
            uStack_180._0_6_ = (uint6)(uint5)uStack_180;
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            uVar7 = (ulonglong)uStack_60;
            auVar4[1] = uStack_57;
            auVar4[0] = uStack_58;
            auVar4._2_2_ = uStack_56;
            auVar4._4_4_ = uStack_54;
            auVar4._8_4_ = ppppuStack_50;
            auVar4._12_4_ = uStack_4c;
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            uVar9 = uStack_180;
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            *(undefined1 (*) [16])(puVar15 + 4) = auVar4;
            puVar15[3] = (double)(uVar7 & 0xff);
            *(undefined1 *)(puVar15 + 2) = 5;
            cStack_175 = '\x03';
            uStack_180._0_3_ = CONCAT12(uRam0012f716,uRam0012f714);
            uStack_180._4_4_ = SUB84(uVar9,4);
            uStack_180._0_4_ = (uint)(uint3)uStack_180;
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            uVar9 = uStack_180;
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            puVar15[5] = 0x3ff0000000000000;
            puVar15[4] = 0x3ff0000000000000;
            puVar15[3] = 0x3ff0000000000000;
            *(undefined1 *)(puVar15 + 2) = 7;
            cStack_175 = '\x05';
            uStack_180._0_5_ = CONCAT14(uRam00131c06,uRam00131c02);
            uStack_180._6_2_ = SUB82(uVar9,6);
            uStack_180._0_6_ = (uint6)(uint5)uStack_180;
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            puVar15 = (undefined8 *)export::_Znwm(0xd0);
            *(undefined4 *)puVar15 = 0x175b6c;
            *(undefined8 *)((int)puVar15 + 4) = 0;
            memory_fill(0,0xc0,0,puVar15 + 2);
            puVar15[3] = 0x3ff0000000000000;
            *(undefined1 *)(puVar15 + 2) = 1;
            uStack_178 = 0;
            uStack_180 = 0x7974696361704f75;
            cStack_175 = '\b';
            uStack_120 = CONCAT44(&uStack_180,(undefined4)uStack_120);
            unnamed_function_945(&ppuStack_118,&uStack_138,(int)&uStack_120 + 4);
            ppuStack_118[7] = puVar15 + 2;
            piVar14 = (int *)ppuStack_118[8];
            ppuStack_118[8] = puVar15;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            if (cStack_175 < '\0') {
              unnamed_function_14769((uint)uStack_180);
            }
            uStack_188 = 0;
            puStack_18c = &uStack_188;
            if (CONCAT13(cStack_12d,CONCAT21(uStack_12f,uStack_130)) != 0) {
              puVar16 = (undefined8 *)unnamed_function_943(&puStack_18c,uStack_134,&puStack_18c);
              *(undefined8 **)(puVar16 + 1) = &uStack_188;
              puVar15 = puVar16;
              do {
                puStack_18c = puVar15;
                puVar15 = *(undefined8 **)puStack_18c;
              } while (puVar15 != (undefined8 *)0x0);
              uStack_188 = CONCAT44(CONCAT13(cStack_12d,CONCAT21(uStack_12f,uStack_130)),puVar16);
            }
            iStack_198 = export::_Znwm(0x6a0);
            lStack_194 = -0x7ffff95ffffff96f;
            memory_copy(0,0,0x691,0x1718c8,iStack_198);
            *(undefined1 *)(iStack_198 + 0x691) = 0;
            iStack_1a4 = export::_Znwm(0x100);
            lStack_1a0 = -0x7ffffeffffffff03;
            memory_copy(0,0,0xfd,0x171f5a,iStack_1a4);
            *(undefined1 *)(iStack_1a4 + 0xfd) = 0;
            unnamed_function_6783(&uStack_180,&puStack_18c,&iStack_198,&iStack_1a4);
            if (lStack_1a0 < 0) {
              unnamed_function_14769(iStack_1a4);
            }
            if (lStack_194 < 0) {
              unnamed_function_14769(iStack_198);
            }
            ppuStack_118 = &puStack_18c;
            unnamed_function_947(&ppuStack_118,(undefined4)uStack_188);
            iVar29 = (uint)uStack_180;
            *(undefined1 *)((uint)uStack_180 + 0x20) = 1;
            *(undefined2 *)((uint)uStack_180 + 0x71) = 0;
            puVar31 = (undefined4 *)export::_Znwm(0x28);
            *(undefined8 *)(puVar31 + 4) = 0;
            *puVar31 = 0x1d7518;
            *(undefined8 *)(puVar31 + 1) = 0;
            *(undefined1 (*) [16])(puVar31 + 6) = ZEXT816(0);
            uStack_90 = CONCAT44(puVar31,puVar31 + 4);
            if (uStack_180._4_4_ == (int *)0x0) {
              puVar31[7] = 0;
              puVar31[6] = iVar29;
            }
            else {
              *(int *)((int)uStack_180._4_4_ + 4) = *(int *)((int)uStack_180._4_4_ + 4) + 1;
              puVar31[6] = iVar29;
              piVar14 = (int *)puVar31[7];
              puVar31[7] = uStack_180._4_4_;
              if ((piVar14 != (int *)0x0) &&
                 (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
                iVar29 = piVar14[2];
                if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                  uVar9 = CONCAT44(uVar10,piVar14);
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                  uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
                }
              }
            }
            piVar14 = (int *)export::_Znwm(0x3b8);
            *piVar14 = 0x1758f8;
            piVar14[1] = 0;
            piVar14[2] = 0;
            piVar27 = piVar14 + 4;
            unnamed_function_689(piVar27,&piStack_128,&uStack_180);
            piVar28 = (int *)piVar14[6];
            if (piVar28 == (int *)0x0) {
              piVar14[5] = (int)piVar27;
              piVar14[1] = piVar14[1] + 1;
              piVar14[2] = piVar14[2] + 1;
              piVar14[6] = (int)piVar14;
code_r0x81006ad4:
              iVar29 = piVar14[1];
              piVar14[1] = iVar29 + -1;
              if (iVar29 == 0) {
                uVar9 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
                iVar29 = piVar14[2];
                if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                  uVar9 = CONCAT44(uVar10,piVar14);
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar9);
                  uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
                }
              }
            }
            else if (piVar28[1] == -1) {
              piVar14[5] = (int)piVar27;
              piVar14[1] = piVar14[1] + 1;
              piVar14[2] = piVar14[2] + 1;
              piVar14[6] = (int)piVar14;
              iVar29 = piVar28[2];
              if ((iVar29 == 0) || (piVar28[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar28);
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
              goto code_r0x81006ad4;
            }
            puVar31[4] = piVar27;
            piVar27 = (int *)puVar31[5];
            puVar31[5] = piVar14;
            if ((piVar27 != (int *)0x0) &&
               (iVar29 = piVar27[1], piVar27[1] = iVar29 + -1, iVar29 == 0)) {
              uVar9 = CONCAT44(uVar10,piVar27);
              (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(uVar9);
              uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar29 = piVar27[2];
              if ((iVar29 == 0) || (piVar27[2] = iVar29 + -1, iVar29 == 0)) {
                uVar9 = CONCAT44(uVar10,piVar27);
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar9);
                uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
              }
            }
            iVar29 = puVar31[4];
            *(undefined1 *)(iVar29 + 499) = 0;
            uVar8 = (undefined1)uStack_60;
            auVar5[1] = uStack_57;
            auVar5[0] = uStack_58;
            auVar5._2_2_ = uStack_56;
            auVar5._4_4_ = uStack_54;
            auVar5._8_4_ = ppppuStack_50;
            auVar5._12_4_ = uStack_4c;
            uVar9 = CONCAT44(uStack_44,uStack_48);
            uVar32 = (uint)uStack_180;
            puVar31 = (undefined4 *)export::_Znwm(0x30);
            *(undefined8 *)(puVar31 + 10) = uVar9;
            *(undefined1 (*) [16])(puVar31 + 6) = auVar5;
            *(undefined1 *)(puVar31 + 4) = uVar8;
            *(undefined8 *)(puVar31 + 2) = uVar37;
            *puVar31 = uVar32;
            *(undefined4 *)(iVar29 + 0x248) = 0x3917;
            uVar32 = *(undefined4 *)(iVar29 + 0x240);
            *(undefined4 **)(iVar29 + 0x240) = puVar31;
            iVar30 = *(int *)(iVar29 + 0x24c);
            *(undefined4 *)(iVar29 + 0x24c) = 0x1d752c;
            uVar11 = *(uint *)(iVar30 + 4);
            if (uVar11 != 0) {
              uVar37 = CONCAT44(uVar10,uVar32);
              (**(code **)((ulonglong)uVar11 * 4))(uVar37);
              uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
            }
            piVar14 = uStack_180._4_4_;
            if ((uStack_180._4_4_ != (int *)0x0) &&
               (iVar29 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
              uVar37 = CONCAT44(uVar10,uStack_180._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar37);
              uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar37 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar37);
                uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              }
            }
            uStack_180 = CONCAT44(uStack_180._4_4_,&uStack_138);
            unnamed_function_947(&uStack_180,uStack_134);
            piVar14 = piStack_124;
            if ((piStack_124 != (int *)0x0) &&
               (iVar29 = piStack_124[1], piStack_124[1] = iVar29 + -1, iVar29 == 0)) {
              uVar37 = CONCAT44(uVar10,piStack_124);
              (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar37);
              uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar37 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar37);
                uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              }
            }
            piVar14 = *(int **)(param1_00 + 0x3c);
            *(undefined8 *)(param1_00 + 0x38) = uStack_90;
            uStack_90 = 0;
            if ((piVar14 != (int *)0x0) &&
               (iVar29 = piVar14[1], piVar14[1] = iVar29 + -1, iVar29 == 0)) {
              uVar37 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar37);
              uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar37 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar37);
                uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              }
            }
            piVar14 = uStack_90._4_4_;
            if ((uStack_90._4_4_ != (int *)0x0) &&
               (iVar29 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
              uVar37 = CONCAT44(uVar10,uStack_90._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uVar37);
              uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar37 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar37);
                uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              }
            }
            piVar14 = *(int **)(param1_00 + 0x38);
            iVar29 = *piVar14;
            iVar30 = *(int *)*piVar20;
            *(undefined4 *)(iVar29 + 0x200) = *(undefined4 *)(iVar30 + 0x200);
            iVar35 = piVar14[1];
            uStack_90 = CONCAT44(iVar35,iVar29);
            if (iVar35 != 0) {
              *(int *)(iVar35 + 4) = *(int *)(iVar35 + 4) + 1;
            }
            unnamed_function_6805(iVar30,&uStack_90);
            piVar14 = uStack_90._4_4_;
            if ((uStack_90._4_4_ != (int *)0x0) &&
               (iVar29 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
              uVar37 = CONCAT44(uVar10,uStack_90._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uVar37);
              uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              iVar29 = piVar14[2];
              if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
                uVar37 = CONCAT44(uVar10,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar37);
                uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
              }
            }
            iVar29 = *(int *)(param1_00 + 0x30);
            dVar19 = *(double *)(iVar29 + 0x4e0);
            if (*(char *)(iVar29 + 0x4e8) == '\0') {
              dVar19 = 0.0;
            }
            *(undefined1 *)(iVar29 + 0x434) = 1;
            *(double *)(iVar29 + 0x440) = *(double *)(param1_00 + 0x28) + 0.45;
            dVar42 = *(double *)(param1_00 + 0x40);
            dVar43 = dVar42 + 0.21428571428571427;
            if (dVar42 <= 0.0) {
              dVar43 = 0.0;
            }
            *(double *)(param1_00 + 0x48) = dVar43;
            *(double *)(iVar29 + 0x438) = dVar43 * 0.5;
            dVar43 = dVar19 + dVar43;
            if (dVar43 <= 0.0) {
              dVar43 = 1.0;
            }
            *(double *)(param1_00 + 0x50) = dVar43;
            uStack_114 = 5;
            ppuStack_118 = (undefined8 **)0x13c24a;
            uStack_120 = 0x50013c24a;
            pcVar13 = (char *)unnamed_function_7014(param1_00,&uStack_120);
            uVar32 = 0x1c0b90;
            if (*pcVar13 == '\x03') {
              uVar32 = *(undefined4 *)(pcVar13 + 0x10);
            }
            unnamed_function_7588(iVar29,uVar32);
            if (*(int *)(param1_00 + 0x38) != 0) {
              dVar19 = dVar42 * 0.5 - (dVar19 + *(double *)(param1_00 + 0x48)) * 0.5;
              unnamed_function_14225
                        (*(int *)(param1_00 + 0x38),dVar19,*(double *)(param1_00 + 0x28) + 0.45,
                         dVar42,1.4689285714285716);
              *(undefined8 *)(param1_00 + 0x58) = 0;
              *(double *)(*(int *)(param1_00 + 0x38) + 0x10) = dVar19;
            }
          }
          piVar14 = uStack_3c._4_4_;
          if ((uStack_3c._4_4_ != (int *)0x0) &&
             (iVar29 = uStack_3c._4_4_[1], uStack_3c._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
            uVar37 = CONCAT44(uVar10,uStack_3c._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_3c._4_4_ + 8) * 4))(uVar37);
            uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
            iVar29 = piVar14[2];
            if ((iVar29 == 0) || (piVar14[2] = iVar29 + -1, iVar29 == 0)) {
              uVar37 = CONCAT44(uVar10,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar37);
              uVar10 = (undefined4)((ulonglong)uVar37 >> 0x20);
            }
          }
        }
        iVar29 = *(int *)(param1_00 + 0x30);
        iVar30 = *(int *)(iVar29 + 0x4a8);
        if (*(char *)(iVar29 + 0x4a4) == '\0') {
          iVar30 = 0;
        }
        iVar29 = *(int *)(param1_00 + 0x30);
        if ((iVar30 == 0) || (*(char *)(iVar29 + 0x448) != '\x01')) {
          unnamed_function_7590(iVar29,(double)auStack_18._0_8_,(double)auStack_18._8_8_,dStack_8);
        }
        else {
          uStack_20 = *(undefined8 *)(param1_00 + 0x48);
          uStack_28 = *(undefined8 *)(param1_00 + 0x50);
          iStack_2c = iVar29;
          if (bVar3) {
            iStack_30 = 0x1d753c;
            uStack_34 = 0x391d;
            puVar31 = (undefined4 *)export::_Znwm(0x10);
            puVar31[3] = &uStack_28;
            puVar31[2] = &iStack_2c;
            puVar31[1] = &uStack_20;
            *puVar31 = auStack_18;
            uStack_3c = CONCAT44(uStack_3c._4_4_,puVar31);
            unnamed_function_7592(iVar29,&uStack_3c);
            if (*(uint *)(iStack_30 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))
                        (CONCAT44(uVar10,(int)uStack_3c));
            }
          }
          else {
            iStack_30 = 0x1d754c;
            uStack_34 = 0x391e;
            uStack_3c = CONCAT44(uStack_3c._4_4_,auStack_18);
            unnamed_function_7592(iVar29,&uStack_3c);
            if (*(uint *)(iStack_30 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))
                        (CONCAT44(uVar10,(int)uStack_3c));
            }
          }
        }
        iVar29 = *piVar23;
        if (iVar29 != 0) {
          dVar19 = 0.0;
          if (bVar3) {
            dVar19 = unnamed_function_14223
                               ((*(double *)(param1_00 + 0x40) * 0.5) /
                                *(double *)(param1_00 + 0x50));
            iVar29 = *piVar23;
          }
          uStack_54._3_1_ = '\x05';
          uStack_57 = 0;
          uStack_60 = (double)CONCAT44(uRam00131c02,(undefined4)uStack_60);
          uStack_58 = uRam00131c06;
          uStack_4c = (int)&uStack_60 + 4;
          unnamed_function_945(&uStack_48,*(int *)(iVar29 + 8) + 0x1b0,&uStack_4c);
          uVar11 = uStack_48;
          if (uStack_54._3_1_ < '\0') {
            unnamed_function_14769(uStack_60._4_4_);
          }
          iVar29 = *(int *)(uVar11 + 0x1c);
          dVar42 = dVar19 * 0.21999999999999997 + 0.78;
          if (iVar12 == 0) {
            dVar42 = 1.0;
          }
          *(double *)(iVar29 + 0x18) = dVar42;
          *(double *)(iVar29 + 0x10) = dVar42;
          *(double *)(iVar29 + 8) = dVar42;
          dVar19 = dVar19 * 0.17627142857142858;
          if (dVar19 != *(double *)(param1_00 + 0x58)) {
            unnamed_function_14225
                      (*piVar23,*(double *)(*piVar23 + 0x10),*(double *)(param1_00 + 0x28) + 0.45,
                       dVar19 * (*(double *)(param1_00 + 0x40) / 1.4689285714285716) +
                       *(double *)(param1_00 + 0x40),dVar19 + 1.4689285714285716);
            *(double *)(param1_00 + 0x58) = dVar19;
          }
        }
        iVar36 = iVar36 + 0x60;
      } while (iVar21 * 0x60 != iVar36);
    }
    if (piVar20[0xf] == 1) {
      puVar31 = (undefined4 *)*piVar20;
      uVar32 = *puVar31;
      uVar37 = *(undefined8 *)(puVar31 + 2);
      uStack_58 = (undefined1)uVar37;
      uStack_57 = (undefined1)((ulonglong)uVar37 >> 8);
      uStack_56 = (undefined2)((ulonglong)uVar37 >> 0x10);
      uStack_54 = (undefined4)((ulonglong)uVar37 >> 0x20);
      auVar41 = *(undefined1 (*) [16])(puVar31 + 4);
      ppppuStack_50 = auVar41._0_4_;
      uStack_4c = auVar41._4_4_;
      uStack_48 = auVar41._8_4_;
      uStack_44 = auVar41._12_4_;
      dVar42 = dRam001f5388 * 2.6;
      dVar19 = unnamed_function_14710(dVar42);
      dVar43 = (dVar19 * 0.5 + 0.5) * 0.85;
      uStack_60 = auVar41._8_8_ + (1.0 - auVar41._8_8_) * dVar43;
      dVar19 = (double)CONCAT44(uStack_54,CONCAT22(uStack_56,CONCAT11(uStack_57,uStack_58)));
      auVar6._8_4_ = ppppuStack_50;
      auVar6._0_8_ = dVar19;
      auVar6._12_4_ = uStack_4c;
      auStack_70._0_8_ = (0.0 - dVar19) * dVar43 + dVar19;
      auStack_70._8_8_ = (1.0 - auVar6._8_8_) * dVar43 + auVar6._8_8_;
      uVar10 = (undefined4)((ulonglong)dVar42 >> 0x20);
      unnamed_function_7590(uVar32,(double)auStack_70._0_8_,(double)auStack_70._8_8_,uStack_60);
      dVar42 = dRam001f5388 - FLOOR(dRam001f5388 / 5.0) * 5.0;
      dVar19 = 0.0;
      if (0.0 <= dVar42) {
        dVar19 = dVar42;
      }
      if (dVar19 <= 2.135) {
        uStack_78._4_4_ = 0x1d755c;
        uStack_78._0_4_ = 0x391f;
        unnamed_function_7591(uVar32,&uStack_80);
        if (*(uint *)(uStack_78._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_78._4_4_ + 4) * 4))
                    (CONCAT44(uVar10,(undefined4)uStack_80));
        }
        *(undefined1 *)(piVar20 + 0x10) = 1;
      }
      else if ((char)piVar20[0x10] == '\x01') {
        uStack_78._4_4_ = 0x1743cc;
        uStack_78._0_4_ = 0x227b;
        unnamed_function_7591(uVar32,&uStack_80);
        if (*(uint *)(uStack_78._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_78._4_4_ + 4) * 4))
                    (CONCAT44(uVar10,(undefined4)uStack_80));
        }
        *(undefined1 *)(piVar20 + 0x10) = 0;
      }
    }
  }
  return;
}



/* F13746   WASM index 13746  Address 0x8100741b */

undefined4 unnamed_function_13746(int *param1)

{
  undefined4 uVar1;
  
  if (*param1 != 0) {
    uVar1 = unnamed_function_1589(*param1 + 0x28);
    return uVar1;
  }
  return 0;
}



/* F13747   WASM index 13747  Address 0x81007435 */

double unnamed_function_13747(int *param1,double param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int param2_00;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  iVar1 = iRam001f541c;
  if (*param1 == 0) {
    return 0.0;
  }
  dVar2 = 1.6875;
  if (cRam001f51dd == '\0') {
    dVar2 = 1.125;
  }
  dVar3 = dVar2 * 28.0;
  dVar5 = dVar3;
  if (((((int *)*param1 != (int *)0x0) && (iRam001f541c != 0)) &&
      (param2_00 = *(int *)*param1, param2_00 != 0)) &&
     ((0.0 < param2 && (*(int *)(iRam001f541c + 0xf8) != 0)))) {
    unnamed_function_6813(auStack_18,param2_00);
    unnamed_function_644(auStack_18,*(int *)(iVar1 + 0xf8) + 0x380);
    dVar5 = -0.0001;
    if (dStack_8 <= -0.0001) {
      dVar5 = dStack_8;
    }
    dVar5 = (param2 * dVar2 * -0.068 * *(double *)(*(int *)(iVar1 + 0xf8) + 0x428) * 0.5) / dVar5;
  }
  dVar4 = param2 * dVar2 * 0.0114;
  if (dVar4 <= dVar2 * 10.0) {
    dVar4 = dVar2 * 10.0;
  }
  dVar2 = dVar4;
  if (dVar4 <= dVar3) {
    dVar2 = dVar3;
  }
  if (dVar5 <= dVar2) {
    dVar2 = dVar5;
  }
  if (dVar2 <= dVar4) {
    dVar2 = dVar4;
  }
  if (*(int *)(*param1 + 0x60) == 0) {
    dVar5 = 0.0;
  }
  else {
    dVar5 = (double)*(uint *)(*(int *)(*param1 + 0x60) + 0x34) * 1.3571428571428572;
  }
  dVar3 = FLOOR(dVar2 + 0.5) * 0.95 + -6.0;
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  return dVar5 * FLOOR(dVar2 + 0.5) + dVar3;
}



/* F13748   WASM index 13748  Address 0x810075dc */

void unnamed_function_13748(int *param1,undefined4 param2,undefined4 param3,double param4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*param1 != 0) {
    iVar1 = unnamed_function_1589(*param1 + 0x28);
    piVar3 = (int *)*param1;
    if (iVar1 == 0) {
      *(undefined1 *)(*piVar3 + 0x1f0) = 0;
      return;
    }
    uVar2 = unnamed_function_13627(param2,param3,*(double *)(piVar3 + 8),piVar3 + 0x14,param4);
    *(byte *)(*(int *)*param1 + 0x1f0) = (byte)uVar2 ^ 1;
  }
  return;
}



/* F13749   WASM index 13749  Address 0x81007632 */

void unnamed_function_13749(undefined4 *param1,int param2,double param3,int param4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int param1_00;
  int param1_01;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_30 [8];
  double dStack_28;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined1 uStack_e;
  char cStack_d;
  undefined4 uStack_c;
  
  param1_00 = 0;
  piVar4 = (int *)*param1;
  if (piVar4 == (int *)0x0) {
    return;
  }
  dVar5 = 0.3;
  if (param4 != 2) {
    dVar5 = 0.0;
  }
  dVar6 = 0.35;
  if (param4 != 1) {
    dVar6 = dVar5;
  }
  if (param2 == 0) {
    iVar2 = *piVar4;
  }
  else {
    puStack_18 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_18 + 0xc) = 0;
    *puStack_18 = uRam00135373;
    *(undefined4 *)(puStack_18 + 1) = uRam0013537b;
    uStack_14 = 0xc;
    uStack_10 = 0x10;
    uStack_e = 0;
    cStack_d = -0x80;
    iVar2 = unnamed_function_172(param2 + 8,&puStack_18);
    if (iVar2 != 0) {
      param1_00 = *(int *)(iVar2 + 0x14);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(puStack_18);
    }
    iVar2 = *(int *)*param1;
    if (param4 == 4) {
      uStack_e = 0;
      cStack_d = '\n';
      param1_01 = 0;
      puStack_18 = (undefined8 *)uRam001477d6;
      uStack_14 = (undefined4)((ulonglong)uRam001477d6 >> 0x20);
      uStack_10 = uRam001477de;
      iVar3 = unnamed_function_172(param2 + 8,&puStack_18);
      if (iVar3 != 0) {
        param1_01 = *(int *)(iVar3 + 0x14);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(puStack_18);
      }
      if ((param1_01 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
        *(undefined1 *)(piVar4 + 0xe) = 0;
        unnamed_function_6803(param1_01,1,0);
        unnamed_function_6813(&puStack_18,param1_01);
        uVar1 = CONCAT13(cStack_d,CONCAT12(uStack_e,uStack_10));
        unnamed_function_6813(auStack_30,*(undefined4 *)(iVar2 + 0x20));
        dVar5 = ((double)CONCAT44(uStack_c,uVar1) - dStack_28) + 0.27;
        if (dVar5 <= 1.6) {
          dVar5 = 1.6;
        }
        if (param3 <= 0.0) {
          param3 = 0.0;
        }
        dVar6 = param3 * 12.0;
        if (1.0 <= dVar6) {
          dVar6 = 1.0;
        }
        *(double *)(iVar2 + 0x38) =
             (dVar5 - *(double *)(iVar2 + 0x38)) * dVar6 + *(double *)(iVar2 + 0x38);
        return;
      }
    }
    if ((param1_00 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
      unnamed_function_6803(param1_00,1,0);
      unnamed_function_6813(&puStack_18,param1_00);
      uVar1 = CONCAT13(cStack_d,CONCAT12(uStack_e,uStack_10));
      unnamed_function_6813(auStack_30,*(undefined4 *)(iVar2 + 0x20));
      dStack_28 = (double)CONCAT44(uStack_c,uVar1) - dStack_28;
      if (((char)piVar4[0xe] != '\x01') || (dVar5 = *(double *)(piVar4 + 0x10), dStack_28 < dVar5))
      {
        piVar4[0x12] = 0;
        piVar4[0x13] = 0;
        *(undefined1 *)(piVar4 + 0xe) = 1;
        *(double *)(piVar4 + 0x10) = dStack_28;
        dVar5 = dStack_28;
      }
      else {
        dVar8 = 0.03333333333333333;
        if (param3 <= 0.03333333333333333) {
          dVar8 = param3;
        }
        if (dVar8 <= 0.0) {
          dVar8 = 0.0;
        }
        if (dStack_28 - dVar5 < 0.3) {
          piVar4[0x12] = 0;
          piVar4[0x13] = 0;
          dVar8 = dVar8 * 0.5 + dVar5;
          dVar5 = dStack_28;
          if (dVar8 <= dStack_28) {
            dVar5 = dVar8;
          }
        }
        else {
          dVar7 = *(double *)(piVar4 + 0x12);
          *(double *)(piVar4 + 0x12) = dVar8 + dVar7;
          if (dVar8 + dVar7 <= 3.0) goto code_r0x81007939;
          dVar8 = dVar8 + dVar5;
          dVar5 = dStack_28;
          if (dVar8 <= dStack_28) {
            dVar5 = dVar8;
          }
        }
        *(double *)(piVar4 + 0x10) = dVar5;
      }
code_r0x81007939:
      dVar8 = (dStack_28 - dVar5) + -0.25;
      dVar5 = 6.0;
      if (dVar8 <= 6.0) {
        dVar5 = dVar8;
      }
      if (dVar5 <= 0.0) {
        dVar5 = 0.0;
      }
      *(double *)(iVar2 + 0x38) = dVar6 + 1.6 + dVar5;
      return;
    }
  }
  *(undefined1 *)(piVar4 + 0xe) = 0;
  *(double *)(iVar2 + 0x38) = dVar6 + 1.6;
  return;
}



/* F13750   WASM index 13750  Address 0x81007994 */

void unnamed_function_13750(int *param1)

{
  undefined4 param1_00;
  undefined4 *puVar1;
  int param1_01;
  
  puVar1 = (undefined4 *)*param1;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[0x18] != 0) {
      unnamed_function_14230(puVar1[0x18]);
      puVar1 = (undefined4 *)*param1;
      param1_01 = puVar1[0x18];
      puVar1[0x18] = 0;
      if (param1_01 != 0) {
        param1_00 = unnamed_function_13741(param1_01);
        unnamed_function_14769(param1_00);
        puVar1 = (undefined4 *)*param1;
      }
    }
    unnamed_function_7593(*puVar1);
  }
  return;
}



/* F13751   WASM index 13751  Address 0x810079e5 */

void unnamed_function_13751(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param1 + 0x70);
  *(undefined4 *)(param1 + 0x70) = 0;
  if (iVar1 != 0) {
    param1_00 = unnamed_function_13741(iVar1);
    unnamed_function_14769(param1_00);
  }
  if (*(char *)(param1 + 0x43) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x38));
  }
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F13752   WASM index 13752  Address 0x81007a74 */

int unnamed_function_13752(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F13753_6ff06950   WASM index 13753  Address 0x81007c24 */

double export::_6ff06950(void)

{
  double dVar1;
  
  if (uRam001f51e0 == 0) {
    dVar1 = import::h::now();
    return dVar1 / 1000.0;
  }
  dVar1 = (double)(**(code **)((ulonglong)uRam001f51e0 * 4))();
  return dVar1;
}



/* F13754   WASM index 13754  Address 0x81007c4a */

void unnamed_function_13754(int param1,double param2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *param2_00;
  
  if (cRam001f51f0 == '\0') {
    piRam001f51e4 = (int *)0x1f51e8;
    uRam001f51e8 = 0;
    unnamed_function_14685(0x3731);
    cRam001f51f0 = '\x01';
  }
  puVar1 = (undefined4 *)uRam001f51e8;
  if ((undefined4 *)uRam001f51e8 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x1f51e8;
    puVar4 = (undefined4 *)0x1f51e8;
  }
  else {
    do {
      while (puVar3 = puVar1, param1 < (int)puVar3[4]) {
        puVar1 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
        if ((undefined4 *)*puVar3 == (undefined4 *)0x0) goto code_r0x81007ce3;
      }
      if (param1 == puVar3[4]) {
        *(double *)(puVar3 + 6) = param2;
        return;
      }
      puVar1 = (undefined4 *)puVar3[1];
    } while ((undefined4 *)puVar3[1] != (undefined4 *)0x0);
    puVar4 = puVar3 + 1;
  }
code_r0x81007ce3:
  param2_00 = (undefined8 *)export::_Znwm(0x20);
  *param2_00 = 0;
  *puVar4 = param2_00;
  param2_00[3] = 0;
  *(int *)(param2_00 + 2) = param1;
  *(undefined4 **)(param2_00 + 1) = puVar3;
  piVar2 = (int *)*piRam001f51e4;
  if ((int *)*piRam001f51e4 == (int *)0x0) {
    piVar2 = piRam001f51e4;
  }
  piRam001f51e4 = piVar2;
  unnamed_function_395((undefined4 *)uRam001f51e8,param2_00);
  uRam001f51e8 = CONCAT44(uRam001f51e8._4_4_ + 1,(undefined4 *)uRam001f51e8);
  param2_00[3] = param2;
  return;
}



/* F13755   WASM index 13755  Address 0x81007d4e */

void unnamed_function_13755(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f51e4;
  unnamed_function_567(&uStack_4,uRam001f51e8);
  return;
}



/* F13756_26256db5   WASM index 13756  Address 0x81007d82 */

double export::_26256db5(int param1)

{
  int *piVar1;
  
  if (cRam001f51f0 == '\0') {
    uRam001f51e4 = 0x1f51e8;
    uRam001f51e8 = 0;
    unnamed_function_14685(0x3731);
    cRam001f51f0 = '\x01';
  }
  piVar1 = (int *)(int)uRam001f51e8;
  do {
    if (piVar1 == (int *)0x0) {
      return 0.0;
    }
    while (piVar1[4] <= param1) {
      if (param1 == piVar1[4]) {
        if (piVar1 == (int *)0x1f51e8) {
          return 0.0;
        }
        return *(double *)(piVar1 + 6);
      }
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) {
        return 0.0;
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}



/* F13757   WASM index 13757  Address 0x81007e0f */

void unnamed_function_13757(int param1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *param2;
  double dVar5;
  
  if (uRam001f51e0 == 0) {
    dVar5 = import::h::now();
    dVar5 = dVar5 / 1000.0;
  }
  else {
    dVar5 = (double)(**(code **)((ulonglong)uRam001f51e0 * 4))();
  }
  if (cRam001f5200 == '\0') {
    piRam001f51f4 = (int *)0x1f51f8;
    uRam001f51f8 = 0;
    unnamed_function_14685(0x3732);
    cRam001f5200 = '\x01';
  }
  puVar1 = (undefined4 *)uRam001f51f8;
  if ((undefined4 *)uRam001f51f8 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x1f51f8;
    puVar4 = (undefined4 *)0x1f51f8;
  }
  else {
    do {
      while (puVar3 = puVar1, param1 < (int)puVar3[4]) {
        puVar1 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
        if ((undefined4 *)*puVar3 == (undefined4 *)0x0) goto code_r0x81007ed0;
      }
      if (param1 == puVar3[4]) {
        *(double *)(puVar3 + 6) = dVar5;
        return;
      }
      puVar1 = (undefined4 *)puVar3[1];
    } while ((undefined4 *)puVar3[1] != (undefined4 *)0x0);
    puVar4 = puVar3 + 1;
  }
code_r0x81007ed0:
  param2 = (undefined8 *)export::_Znwm(0x20);
  *param2 = 0;
  *puVar4 = param2;
  param2[3] = 0;
  *(int *)(param2 + 2) = param1;
  *(undefined4 **)(param2 + 1) = puVar3;
  piVar2 = (int *)*piRam001f51f4;
  if ((int *)*piRam001f51f4 == (int *)0x0) {
    piVar2 = piRam001f51f4;
  }
  piRam001f51f4 = piVar2;
  unnamed_function_395((undefined4 *)uRam001f51f8,param2);
  uRam001f51f8 = CONCAT44(uRam001f51f8._4_4_ + 1,(undefined4 *)uRam001f51f8);
  param2[3] = dVar5;
  return;
}



/* F13758   WASM index 13758  Address 0x81007f3b */

void unnamed_function_13758(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f51f4;
  unnamed_function_567(&uStack_4,uRam001f51f8);
  return;
}



/* F13759   WASM index 13759  Address 0x81007f6f */

void unnamed_function_13759(int param1,double param2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *param2_00;
  
  if (cRam001f5200 == '\0') {
    piRam001f51f4 = (int *)0x1f51f8;
    uRam001f51f8 = 0;
    unnamed_function_14685(0x3732);
    cRam001f5200 = '\x01';
  }
  puVar1 = (undefined4 *)uRam001f51f8;
  if ((undefined4 *)uRam001f51f8 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x1f51f8;
    puVar4 = (undefined4 *)0x1f51f8;
  }
  else {
    do {
      while (puVar3 = puVar1, param1 < (int)puVar3[4]) {
        puVar1 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
        if ((undefined4 *)*puVar3 == (undefined4 *)0x0) goto code_r0x81008008;
      }
      if (param1 == puVar3[4]) {
        *(double *)(puVar3 + 6) = param2;
        return;
      }
      puVar1 = (undefined4 *)puVar3[1];
    } while ((undefined4 *)puVar3[1] != (undefined4 *)0x0);
    puVar4 = puVar3 + 1;
  }
code_r0x81008008:
  param2_00 = (undefined8 *)export::_Znwm(0x20);
  *param2_00 = 0;
  *puVar4 = param2_00;
  param2_00[3] = 0;
  *(int *)(param2_00 + 2) = param1;
  *(undefined4 **)(param2_00 + 1) = puVar3;
  piVar2 = (int *)*piRam001f51f4;
  if ((int *)*piRam001f51f4 == (int *)0x0) {
    piVar2 = piRam001f51f4;
  }
  piRam001f51f4 = piVar2;
  unnamed_function_395((undefined4 *)uRam001f51f8,param2_00);
  uRam001f51f8 = CONCAT44(uRam001f51f8._4_4_ + 1,(undefined4 *)uRam001f51f8);
  param2_00[3] = param2;
  return;
}



/* F13760   WASM index 13760  Address 0x81008074 */

uint unnamed_function_13760(int param1)

{
  double dVar1;
  double dVar2;
  int *piVar3;
  double dVar4;
  
  if (cRam001f5200 == '\0') {
    uRam001f51f4 = 0x1f51f8;
    uRam001f51f8 = 0;
    unnamed_function_14685(0x3732);
    cRam001f5200 = '\x01';
  }
  piVar3 = (int *)(int)uRam001f51f8;
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    while (piVar3[4] <= param1) {
      if (param1 == piVar3[4]) {
        if (piVar3 == (int *)0x1f51f8) {
          return 0;
        }
        if (uRam001f51e0 == 0) {
          dVar2 = import::h::now();
          dVar2 = dVar2 / 1000.0;
        }
        else {
          dVar2 = (double)(**(code **)((ulonglong)uRam001f51e0 * 4))();
        }
        dVar4 = *(double *)(piVar3 + 6);
        if (cRam001f51f0 == '\0') {
          uRam001f51e4 = 0x1f51e8;
          uRam001f51e8 = 0;
          unnamed_function_14685(0x3731);
          cRam001f51f0 = '\x01';
        }
        dVar1 = 0.0;
        piVar3 = (int *)(int)uRam001f51e8;
        goto joined_r0x8100816c;
      }
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
joined_r0x8100816c:
  if (piVar3 == (int *)0x0) {
code_r0x810081ae:
    return (uint)(dVar2 - dVar4 < dVar1);
  }
  if (piVar3[4] <= param1) {
    if (param1 == piVar3[4]) {
      if (piVar3 != (int *)0x1f51e8) {
        dVar1 = *(double *)(piVar3 + 6);
      }
      goto code_r0x810081ae;
    }
    piVar3 = (int *)piVar3[1];
    goto joined_r0x8100816c;
  }
  piVar3 = (int *)*piVar3;
  goto joined_r0x8100816c;
}



/* F13761   WASM index 13761  Address 0x810081bb */

double unnamed_function_13761(int param1)

{
  double dVar1;
  int *piVar2;
  int *piVar3;
  double dVar4;
  
  dVar4 = 0.0;
  if (cRam001f5200 == '\0') {
    uRam001f51f4 = 0x1f51f8;
    uRam001f51f8 = 0;
    unnamed_function_14685(0x3732);
    cRam001f5200 = '\x01';
  }
  piVar2 = (int *)(int)uRam001f51f8;
  do {
    if (piVar2 == (int *)0x0) {
      return 0.0;
    }
    while (piVar2[4] <= param1) {
      if (param1 == piVar2[4]) {
        if (piVar2 == (int *)0x1f51f8) {
          return 0.0;
        }
        if (cRam001f51f0 == '\0') {
          uRam001f51e4 = 0x1f51e8;
          uRam001f51e8 = 0;
          unnamed_function_14685(0x3731);
          cRam001f51f0 = '\x01';
        }
        piVar3 = (int *)(int)uRam001f51e8;
        goto joined_r0x8100827c;
      }
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        return 0.0;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
joined_r0x8100827c:
  if (piVar3 == (int *)0x0) {
code_r0x810082be:
    if (uRam001f51e0 == 0) {
      dVar1 = import::h::now();
      dVar1 = dVar1 / 1000.0;
    }
    else {
      dVar1 = (double)(**(code **)((ulonglong)uRam001f51e0 * 4))();
    }
    dVar4 = dVar4 - (dVar1 - *(double *)(piVar2 + 6));
    if (dVar4 <= 0.0) {
      dVar4 = 0.0;
    }
    return dVar4;
  }
  if (piVar3[4] <= param1) {
    if (param1 == piVar3[4]) {
      if (piVar3 != (int *)0x1f51e8) {
        dVar4 = *(double *)(piVar3 + 6);
      }
      goto code_r0x810082be;
    }
    piVar3 = (int *)piVar3[1];
    goto joined_r0x8100827c;
  }
  piVar3 = (int *)*piVar3;
  goto joined_r0x8100827c;
}



/* F13762   WASM index 13762  Address 0x8100830b */

int unnamed_function_13762(int param1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *param2;
  double dVar6;
  
  iVar5 = unnamed_function_13760(param1);
  if (iVar5 == 0) {
    if (uRam001f51e0 == 0) {
      dVar6 = import::h::now();
      dVar6 = dVar6 / 1000.0;
    }
    else {
      dVar6 = (double)(**(code **)((ulonglong)uRam001f51e0 * 4))();
    }
    if (cRam001f5200 == '\0') {
      piRam001f51f4 = (int *)0x1f51f8;
      uRam001f51f8 = 0;
      unnamed_function_14685(0x3732);
      cRam001f5200 = '\x01';
    }
    puVar1 = (undefined8 *)uRam001f51f8;
    if ((undefined8 *)uRam001f51f8 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x1f51f8;
      puVar4 = (undefined8 *)0x1f51f8;
    }
    else {
      do {
        while (param2 = puVar1, puVar3 = param2, param1 < *(int *)(param2 + 2)) {
          puVar1 = *(undefined8 **)param2;
          puVar4 = param2;
          if (*(undefined8 **)param2 == (undefined8 *)0x0) goto code_r0x810083d4;
        }
        if (param1 == *(int *)(param2 + 2)) goto code_r0x81008437;
        puVar1 = *(undefined8 **)((int)param2 + 4);
      } while (*(undefined8 **)((int)param2 + 4) != (undefined8 *)0x0);
      puVar4 = (undefined8 *)((int)param2 + 4);
    }
code_r0x810083d4:
    param2 = (undefined8 *)export::_Znwm(0x20);
    *param2 = 0;
    *(undefined8 **)puVar4 = param2;
    param2[3] = 0;
    *(int *)(param2 + 2) = param1;
    *(undefined8 **)(param2 + 1) = puVar3;
    piVar2 = (int *)*piRam001f51f4;
    if ((int *)*piRam001f51f4 == (int *)0x0) {
      piVar2 = piRam001f51f4;
    }
    piRam001f51f4 = piVar2;
    unnamed_function_395((undefined8 *)uRam001f51f8,param2);
    uRam001f51f8 = CONCAT44(uRam001f51f8._4_4_ + 1,(undefined8 *)uRam001f51f8);
code_r0x81008437:
    param2[3] = dVar6;
  }
  return iVar5;
}



/* F13763   WASM index 13763  Address 0x81008444 */

void unnamed_function_13763(void)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f5200 == '\0') {
    uRam001f51f4 = 0x1f51f8;
    uRam001f51f8 = 0;
    unnamed_function_14685(0x3732);
    cRam001f5200 = '\x01';
  }
  uStack_8 = 0x1f51f4;
  unnamed_function_567(&uStack_8,(undefined4)uRam001f51f8);
  uRam001f51f8 = 0;
  uRam001f51f4 = 0x1f51f8;
  if (cRam001f51f0 == '\0') {
    uRam001f51e4 = 0x1f51e8;
    uRam001f51e8 = 0;
    unnamed_function_14685(0x3731);
    cRam001f51f0 = '\x01';
  }
  uStack_4 = 0x1f51e4;
  unnamed_function_567(&uStack_4,(undefined4)uRam001f51e8);
  uRam001f51e8 = 0;
  uRam001f51e4 = 0x1f51e8;
  if (cRam001f5210 == '\0') {
    uRam001f5204 = 0x1f5208;
    uRam001f5208 = 0;
    unnamed_function_14685(0x3733);
    cRam001f5210 = '\x01';
  }
  unnamed_function_13765((undefined4)uRam001f5208);
  uRam001f5204 = 0x1f5208;
  uRam001f5208 = 0;
  return;
}



/* F13764   WASM index 13764  Address 0x81008581 */

void unnamed_function_13764(undefined4 param1)

{
  unnamed_function_13765(uRam001f5208);
  return;
}



/* F13765   WASM index 13765  Address 0x8100858f */

void unnamed_function_13765(undefined4 *param1)

{
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_13765((undefined4 *)*param1);
    puVar1 = (undefined4 *)param1[1];
    if (*(char *)((int)param1 + 0x1b) < '\0') {
      unnamed_function_14769(param1[4]);
    }
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F13766   WASM index 13766  Address 0x810085cc */

undefined4 unnamed_function_13766(undefined4 param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 param1_00;
  undefined4 uVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  uint uVar10;
  int *param2;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = 0;
  iVar3 = unnamed_function_5754(param1);
  if (iVar3 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x13b8e0;
    uStack_38 = 0x40013b8e0;
    param1_00 = unnamed_function_7014(param1,&uStack_38);
    dVar6 = unnamed_function_5753(param1_00);
    if (0.0 < dVar6) {
      if (uRam001f51e0 == 0) {
        dVar6 = import::h::now();
        dVar6 = dVar6 / 1000.0;
      }
      else {
        dVar6 = (double)(**(code **)((ulonglong)uRam001f51e0 * 4))();
      }
      uStack_18 = 8;
      uStack_1c = 0x142d93;
      uStack_40 = 0x800142d93;
      uVar4 = unnamed_function_7014(param1,&uStack_40);
      unnamed_function_5761(&pppuStack_14,uVar4);
      if (cRam001f5210 == '\0') {
        piRam001f5204 = (int *)0x1f5208;
        uRam001f5208 = 0;
        unnamed_function_14685(0x3733);
        cRam001f5210 = '\x01';
      }
      if ((int *)uRam001f5208 != (int *)0x0) {
        piVar9 = (int *)uRam001f5208;
        uVar10 = uStack_10;
        ppppuVar8 = (undefined4 ****)pppuStack_14;
        if (-1 < uStack_c._3_1_) {
          uVar10 = (int)uStack_c._3_1_;
          ppppuVar8 = &pppuStack_14;
        }
        do {
          while( true ) {
            uVar12 = (uint)*(char *)((int)piVar9 + 0x1b);
            param2 = (int *)piVar9[4];
            if (-1 < (int)uVar12) {
              param2 = piVar9 + 4;
            }
            uVar13 = piVar9[5];
            if (-1 < (int)uVar12) {
              uVar13 = uVar12;
            }
            uVar12 = uVar13;
            if (uVar10 <= uVar13) {
              uVar12 = uVar10;
            }
            iVar3 = unnamed_function_14743(ppppuVar8,param2,uVar12);
            if (iVar3 != 0) break;
            if (uVar10 == uVar13) {
              if (piVar9 != (int *)0x1f5208) {
                if (dVar6 - *(double *)(piVar9 + 10) < *(double *)(piVar9 + 8)) {
                  uVar4 = 1;
                  goto code_r0x81008994;
                }
                uStack_20 = 4;
                uStack_24 = 0x13b8e0;
                uStack_48 = 0x40013b8e0;
                uVar4 = unnamed_function_7014(param1,&uStack_48);
                dVar7 = unnamed_function_5753(uVar4);
                *(double *)(piVar9 + 10) = dVar6;
                *(double *)(piVar9 + 8) = dVar7 * 0.1;
                goto code_r0x81008991;
              }
              goto code_r0x810087a8;
            }
            if (uVar10 < uVar13) goto code_r0x8100872f;
code_r0x8100879d:
            piVar9 = (int *)piVar9[1];
            if (piVar9 == (int *)0x0) goto code_r0x810087a8;
          }
          if (-1 < iVar3) goto code_r0x8100879d;
code_r0x8100872f:
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
code_r0x810087a8:
      uStack_28 = 4;
      uStack_2c = 0x13b8e0;
      uStack_50 = 0x40013b8e0;
      uVar4 = unnamed_function_7014(param1,&uStack_50);
      dVar7 = unnamed_function_5753(uVar4);
      if (cRam001f5210 == '\0') {
        piRam001f5204 = (int *)0x1f5208;
        uRam001f5208 = 0;
        unnamed_function_14685(0x3733);
        cRam001f5210 = '\x01';
      }
      uVar10 = (uint)uStack_c._3_1_;
      if ((int *)uRam001f5208 == (int *)0x0) {
        puVar2 = (undefined8 *)0x1f5208;
        puVar1 = (undefined8 *)0x1f5208;
      }
      else {
        puVar5 = (undefined8 *)(int *)uRam001f5208;
        uVar12 = uStack_10;
        ppppuVar8 = (undefined4 ****)pppuStack_14;
        if (-1 < (int)uVar10) {
          uVar12 = uVar10;
          ppppuVar8 = &pppuStack_14;
        }
        do {
          while( true ) {
            puVar1 = puVar5;
            uVar13 = (uint)*(char *)((int)puVar1 + 0x1b);
            puVar5 = *(undefined8 **)(puVar1 + 2);
            if (-1 < (int)uVar13) {
              puVar5 = puVar1 + 2;
            }
            uVar11 = *(uint *)((int)puVar1 + 0x14);
            if (-1 < (int)uVar13) {
              uVar11 = uVar13;
            }
            uVar13 = uVar11;
            if (uVar12 <= uVar11) {
              uVar13 = uVar12;
            }
            iVar3 = unnamed_function_14743(ppppuVar8,puVar5,uVar13);
            if (iVar3 == 0) break;
            if (-1 < iVar3) goto code_r0x810088b5;
code_r0x810088c8:
            puVar5 = *(undefined8 **)puVar1;
            puVar2 = puVar1;
            if (*(undefined8 **)puVar1 == (undefined8 *)0x0) goto code_r0x810088d7;
          }
          if (uVar11 == uVar12) goto code_r0x81008982;
          if (uVar12 < uVar11) goto code_r0x810088c8;
code_r0x810088b5:
          puVar5 = *(undefined8 **)((int)puVar1 + 4);
        } while (*(undefined8 **)((int)puVar1 + 4) != (undefined8 *)0x0);
        puVar2 = (undefined8 *)((int)puVar1 + 4);
      }
code_r0x810088d7:
      puVar5 = (undefined8 *)export::_Znwm(0x30);
      *(undefined4 *)puVar5 = 0;
      if ((int)uVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar5 + 2,pppuStack_14,uStack_10);
      }
      else {
        *(int *)(puVar5 + 3) = uStack_c;
        puVar5[2] = CONCAT44(uStack_10,pppuStack_14);
      }
      *(undefined1 (*) [16])(puVar5 + 4) = ZEXT816(0);
      *puVar5 = 0;
      *(undefined8 **)puVar2 = puVar5;
      *(undefined8 **)(puVar5 + 1) = puVar1;
      piVar9 = (int *)*piRam001f5204;
      if ((int *)*piRam001f5204 == (int *)0x0) {
        piVar9 = piRam001f5204;
      }
      piRam001f5204 = piVar9;
      unnamed_function_395((int *)uRam001f5208,puVar5);
      uRam001f5208 = CONCAT44(uRam001f5208._4_4_ + 1,(int *)uRam001f5208);
      puVar1 = puVar5;
code_r0x81008982:
      puVar1[5] = dVar6;
      puVar1[4] = dVar7 * 0.1;
code_r0x81008991:
      uVar4 = 0;
code_r0x81008994:
      if (uStack_c < 0) {
        unnamed_function_14769(pppuStack_14);
      }
    }
  }
  return uVar4;
}



/* F13767   WASM index 13767  Address 0x810089bc */

double unnamed_function_13767(undefined4 param1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  uint uVar7;
  undefined4 ****param1_00;
  int *piVar8;
  double dVar9;
  uint uVar10;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar9 = 0.0;
  iVar4 = unnamed_function_5754(param1);
  if (iVar4 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x13b8e0;
    uStack_28 = 0x40013b8e0;
    uVar5 = unnamed_function_7014(param1,&uStack_28);
    dVar6 = unnamed_function_5753(uVar5);
    if (0.0 < dVar6) {
      if (cRam001f5210 == '\0') {
        uRam001f5204 = 0x1f5208;
        uRam001f5208 = 0;
        unnamed_function_14685(0x3733);
        cRam001f5210 = '\x01';
      }
      uStack_18 = 8;
      uStack_1c = 0x142d93;
      uStack_30 = 0x800142d93;
      uVar5 = unnamed_function_7014(param1,&uStack_30);
      unnamed_function_5761(&pppuStack_14,uVar5);
      uVar7 = (uint)cStack_9;
      piVar3 = (int *)0x1f5208;
      if ((int *)uRam001f5208 != (int *)0x0) {
        piVar8 = (int *)uRam001f5208;
        uVar2 = uStack_10;
        param1_00 = (undefined4 ****)pppuStack_14;
        if (-1 < (int)uVar7) {
          uVar2 = uVar7;
          param1_00 = &pppuStack_14;
        }
        do {
          while( true ) {
            uVar10 = (uint)*(char *)((int)piVar8 + 0x1b);
            piVar3 = (int *)piVar8[4];
            if (-1 < (int)uVar10) {
              piVar3 = piVar8 + 4;
            }
            uVar1 = piVar8[5];
            if (-1 < (int)uVar10) {
              uVar1 = uVar10;
            }
            uVar10 = uVar1;
            if (uVar2 <= uVar1) {
              uVar10 = uVar2;
            }
            iVar4 = unnamed_function_14743(param1_00,piVar3,uVar10);
            if (iVar4 == 0) break;
            if (-1 < iVar4) goto code_r0x81008b00;
code_r0x81008b0c:
            piVar8 = (int *)*piVar8;
            piVar3 = (int *)0x1f5208;
            if (piVar8 == (int *)0x0) goto code_r0x81008b17;
          }
          piVar3 = piVar8;
          if (uVar1 == uVar2) break;
          if (uVar2 < uVar1) goto code_r0x81008b0c;
code_r0x81008b00:
          piVar8 = (int *)piVar8[1];
          piVar3 = (int *)0x1f5208;
        } while (piVar8 != (int *)0x0);
      }
code_r0x81008b17:
      if ((int)uVar7 < 0) {
        unnamed_function_14769(pppuStack_14);
      }
      if (cRam001f5210 == '\0') {
        uRam001f5204 = 0x1f5208;
        uRam001f5208 = 0;
        unnamed_function_14685(0x3733);
        cRam001f5210 = '\x01';
      }
      if (piVar3 != (int *)0x1f5208) {
        if (uRam001f51e0 == 0) {
          dVar6 = import::h::now();
          dVar6 = dVar6 / 1000.0;
        }
        else {
          dVar6 = (double)(**(code **)((ulonglong)uRam001f51e0 * 4))();
        }
        if (dVar6 - *(double *)(piVar3 + 10) < *(double *)(piVar3 + 8)) {
          dVar9 = 1.0 - (dVar6 - *(double *)(piVar3 + 10)) / *(double *)(piVar3 + 8);
        }
      }
    }
  }
  return dVar9;
}



/* F13768   WASM index 13768  Address 0x81008bc0 */

void unnamed_function_13768(void)

{
  undefined8 uStack_160;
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
  undefined4 auStack_108 [2];
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 auStack_f0 [2];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [2];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  uStack_8 = 0x12f908;
  iStack_c = 0x1d60c0;
  uStack_10 = 0x3734;
  uStack_110 = 0xc0012f908;
  unnamed_function_6990(&uStack_110,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  uStack_1c = 0xf;
  uStack_20 = 0x12f64b;
  iStack_24 = 0x1d60d0;
  uStack_28 = 0x3735;
  uStack_118 = 0xf0012f64b;
  unnamed_function_6990(&uStack_118,auStack_30);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(auStack_30[0]);
  }
  uStack_34 = 0xf;
  uStack_38 = 0x12f65b;
  iStack_3c = 0x1d60e0;
  uStack_40 = 0x3736;
  uStack_120 = 0xf0012f65b;
  unnamed_function_6990(&uStack_120,auStack_48);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(auStack_48[0]);
  }
  uStack_4c = 0xe;
  uStack_50 = 0x131164;
  iStack_54 = 0x1d60f0;
  uStack_58 = 0x3737;
  uStack_128 = 0xe00131164;
  unnamed_function_6990(&uStack_128,auStack_60);
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(auStack_60[0]);
  }
  uStack_64 = 0xe;
  uStack_68 = 0x133e20;
  iStack_6c = 0x1d6100;
  uStack_70 = 0x3738;
  uStack_130 = 0xe00133e20;
  unnamed_function_6990(&uStack_130,auStack_78);
  if (*(uint *)(iStack_6c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(auStack_78[0]);
  }
  uStack_7c = 0x12;
  uStack_80 = 0x13fce7;
  iStack_84 = 0x1d6110;
  uStack_88 = 0x3739;
  uStack_138 = 0x120013fce7;
  unnamed_function_6990(&uStack_138,auStack_90);
  if (*(uint *)(iStack_84 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(auStack_90[0]);
  }
  uStack_94 = 0xd;
  uStack_98 = 0x13323f;
  iStack_9c = 0x1d6120;
  uStack_a0 = 0x373a;
  uStack_140 = 0xd0013323f;
  unnamed_function_6990(&uStack_140,auStack_a8);
  if (*(uint *)(iStack_9c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(auStack_a8[0]);
  }
  uStack_ac = 0x17;
  uStack_b0 = 0x143724;
  iStack_b4 = 0x1d6130;
  uStack_b8 = 0x373b;
  uStack_148 = 0x1700143724;
  unnamed_function_6990(&uStack_148,auStack_c0);
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(auStack_c0[0]);
  }
  uStack_c4 = 0xe;
  uStack_c8 = 0x133465;
  iStack_cc = 0x1d6140;
  uStack_d0 = 0x373c;
  uStack_150 = 0xe00133465;
  unnamed_function_6990(&uStack_150,auStack_d8);
  if (*(uint *)(iStack_cc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(auStack_d8[0]);
  }
  uStack_dc = 0x17;
  uStack_e0 = 0x13fccf;
  iStack_e4 = 0x1d6150;
  uStack_e8 = 0x373d;
  uStack_158 = 0x170013fccf;
  unnamed_function_6990(&uStack_158,auStack_f0);
  if (*(uint *)(iStack_e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(auStack_f0[0]);
  }
  uStack_f4 = 0x15;
  uStack_f8 = 0x13250b;
  iStack_fc = 0x1d6160;
  uStack_100 = 0x373e;
  uStack_160 = 0x150013250b;
  unnamed_function_6990(&uStack_160,auStack_108);
  if (*(uint *)(iStack_fc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_fc + 4) * 4))(auStack_108[0]);
  }
  return;
}



/* F13769_cooltime_now   WASM index 13769  Address 0x81008fa9 */

void unnamed_function_13769(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  
  if (uRam001f51e0 == 0) {
    dVar1 = import::h::now();
    dVar1 = dVar1 / 1000.0;
  }
  else {
    dVar1 = (double)(**(code **)((ulonglong)uRam001f51e0 * 4))();
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13770_cooltime_setMax   WASM index 13770  Address 0x81009002 */

void unnamed_function_13770(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13d233;
  uStack_18 = 0x10013d233;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  uStack_c = 7;
  uStack_10 = 0x135f81;
  uStack_20 = 0x700135f81;
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  uVar2 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar3 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar2 = 0;
    uVar3 = 0;
  }
  unnamed_function_13754(param1_00,(double)CONCAT44(uVar3,uVar2));
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13771_cooltime_getMax   WASM index 13771  Address 0x810090d9 */

void unnamed_function_13771(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar6 = 0;
  uStack_4 = 1;
  uStack_8 = 0x13d233;
  uStack_10 = 0x10013d233;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
  cVar1 = *pcVar2;
  dVar5 = *(double *)(pcVar2 + 8);
  if (cRam001f51f0 == '\0') {
    uRam001f51e4 = 0x1f51e8;
    uRam001f51e8 = 0;
    unnamed_function_14685(0x3731);
    cRam001f51f0 = '\x01';
  }
  if ((int *)uRam001f51e8 != (int *)0x0) {
    iVar3 = (int)(longlong)dVar5;
    piVar4 = (int *)uRam001f51e8;
    if (1 < (byte)(cVar1 - 1U)) {
      iVar3 = 0;
    }
    do {
      while (piVar4[4] <= iVar3) {
        if (iVar3 == piVar4[4]) {
          if (piVar4 != (int *)0x1f51e8) {
            uVar6 = *(undefined8 *)(piVar4 + 6);
          }
          goto code_r0x810091b0;
        }
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) goto code_r0x810091b0;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
code_r0x810091b0:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar6;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13772_cooltime_start   WASM index 13772  Address 0x810091e7 */

void unnamed_function_13772(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13d233;
  uStack_10 = 0x10013d233;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  unnamed_function_13757(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13773_cooltime_setAt   WASM index 13773  Address 0x81009271 */

void unnamed_function_13773(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13d233;
  uStack_18 = 0x10013d233;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  uStack_c = 1;
  uStack_10 = 0x133f4f;
  uStack_20 = 0x100133f4f;
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  uVar2 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar3 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar2 = 0;
    uVar3 = 0;
  }
  unnamed_function_13759(param1_00,(double)CONCAT44(uVar3,uVar2));
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13774_cooltime_isCooling   WASM index 13774  Address 0x81009348 */

void unnamed_function_13774(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13d233;
  uStack_10 = 0x10013d233;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  uVar2 = unnamed_function_13760(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}



/* F13775_cooltime_left   WASM index 13775  Address 0x810093cb */

void unnamed_function_13775(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  double dVar2;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13d233;
  uStack_10 = 0x10013d233;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  dVar2 = unnamed_function_13761(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13776_cooltime_isCallCoolTime   WASM index 13776  Address 0x8100944f */

void unnamed_function_13776(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13d233;
  uStack_10 = 0x10013d233;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  uVar2 = unnamed_function_13762(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}



/* F13777_cooltime_reset   WASM index 13777  Address 0x810094d1 */

void unnamed_function_13777(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_13763();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13778_cooltime_item_isCooling   WASM index 13778  Address 0x8100950e */

void unnamed_function_13778(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  uint uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x13ba28;
  uStack_10 = 0x50013ba28;
  param1_00 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_13766(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F13779_cooltime_item_percent   WASM index 13779  Address 0x81009576 */

void unnamed_function_13779(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  double dVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x13ba28;
  uStack_10 = 0x50013ba28;
  param1_00 = unnamed_function_7014(param3,&uStack_10);
  dVar1 = unnamed_function_13767(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13780_b19cea69   WASM index 13780  Address 0x810095df */

void export::_b19cea69(undefined4 param1,double param2)

{
  unnamed_function_13754(param1,param2);
  return;
}



/* F13781_94125cb4   WASM index 13781  Address 0x810095e9 */

void export::_94125cb4(undefined4 param1)

{
  unnamed_function_13757(param1);
  return;
}



/* F13782_e0376278   WASM index 13782  Address 0x810095f1 */

void export::_e0376278(undefined4 param1,double param2)

{
  unnamed_function_13759(param1,param2);
  return;
}



/* F13783_9ac39fe4   WASM index 13783  Address 0x810095fb */

undefined4 export::_9ac39fe4(undefined4 param1)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_13760(param1);
  return uVar1;
}



/* F13784_303e7139   WASM index 13784  Address 0x81009603 */

double export::_303e7139(undefined4 param1)

{
  double dVar1;
  
  dVar1 = unnamed_function_13761(param1);
  return dVar1;
}



/* F13785_ac697cb1   WASM index 13785  Address 0x8100960b */

undefined4 export::_ac697cb1(undefined4 param1)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_13762(param1);
  return uVar1;
}



/* F13786_2aaa88f4   WASM index 13786  Address 0x81009614 */

undefined4 export::_2aaa88f4(double param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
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
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x13b8e0;
  uStack_58 = 2;
  auStack_a0 = ZEXT816(0);
  uStack_48 = 0;
  piStack_8 = piStack_4 + 3;
  uStack_a8 = 0;
  uStack_90 = 0x40013b8e0;
  uStack_b8 = CONCAT71(uStack_57,2);
  dStack_b0 = param1;
  dStack_50 = param1;
  auStack_40 = auStack_a0;
  unnamed_function_7016(auStack_28,&uStack_90,&uStack_b8);
  uStack_5c = 8;
  uStack_60 = 0x142d93;
  uStack_88 = 2;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_d8 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_c0 = 0x800142d93;
  uStack_e8 = CONCAT71(uStack_87,2);
  dStack_e0 = param2;
  dStack_80 = param2;
  unnamed_function_7016(auStack_28,&uStack_c0,&uStack_e8);
  uVar3 = unnamed_function_13766(auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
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
  return uVar3;
}



/* F13787_26c4e0a9   WASM index 13787  Address 0x810098b5 */

double export::_26c4e0a9(double param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  double dVar3;
  int iVar4;
  undefined8 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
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
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x13b8e0;
  uStack_58 = 2;
  auStack_a0 = ZEXT816(0);
  uStack_48 = 0;
  piStack_8 = piStack_4 + 3;
  uStack_a8 = 0;
  uStack_90 = 0x40013b8e0;
  uStack_b8 = CONCAT71(uStack_57,2);
  dStack_b0 = param1;
  dStack_50 = param1;
  auStack_40 = auStack_a0;
  unnamed_function_7016(auStack_28,&uStack_90,&uStack_b8);
  uStack_5c = 8;
  uStack_60 = 0x142d93;
  uStack_88 = 2;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_d8 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_c0 = 0x800142d93;
  uStack_e8 = CONCAT71(uStack_87,2);
  dStack_e0 = param2;
  dStack_80 = param2;
  unnamed_function_7016(auStack_28,&uStack_c0,&uStack_e8);
  dVar3 = unnamed_function_13767(auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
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
  return dVar3;
}



/* F13788   WASM index 13788  Address 0x81009b56 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_13788(int *param1,longlong param2,int *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 ****param8;
  longlong lVar4;
  int *piVar5;
  undefined4 in_register_20000004;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  double dVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  longlong *plVar25;
  int iVar26;
  undefined8 uVar27;
  double dVar28;
  uint uVar29;
  uint uVar30;
  longlong *plStack_328;
  longlong *plStack_324;
  undefined8 uStack_320;
  undefined8 *puStack_318;
  int *piStack_314;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  int *piStack_20c;
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  int iStack_1ec;
  undefined4 ***pppuStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  char *pcStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  double dStack_c0;
  double dStack_b8;
  char cStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  int *piStack_80;
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  longlong lStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  undefined1 uStack_4;
  
  if (param3 == (int *)0x0) {
    iVar26 = 0;
  }
  else {
    iVar26 = *param3;
  }
  piVar21 = param1 + 1;
  uVar15 = param1[5];
  lStack_50 = param2;
  if ((uVar15 != 0) && (uStack_48 = CONCAT44(uStack_48._4_4_,(int **)uStack_48), param1[7] != 0)) {
    uStack_48 = param2;
    uVar9 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_48,8);
    uVar30 = uVar9 & uVar15 - 1;
    uVar29 = popcnt(uVar15);
    if ((1 < uVar29) && (uVar30 = uVar9, uVar15 <= uVar9)) {
      uVar30 = uVar9 % uVar15;
    }
    piVar17 = *(int **)(param1[4] + uVar30 * 4);
    if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
      do {
        uVar24 = piVar17[1];
        if (uVar9 == uVar24) {
          if (*(longlong *)(piVar17 + 2) == param2) {
            iVar16 = *piVar21 + piVar17[4] * 0x10;
            iStack_58 = *(int *)(iVar16 + 8);
            piStack_54 = *(int **)(iVar16 + 0xc);
            lVar12 = uStack_48;
            if (piStack_54 != (int *)0x0) {
              piStack_54[1] = piStack_54[1] + 1;
            }
            goto code_r0x81009ca4;
          }
        }
        else {
          if (uVar29 < 2) {
            uVar24 = uVar24 & uVar15 - 1;
          }
          else if (uVar15 <= uVar24) {
            uVar24 = uVar24 % uVar15;
          }
          if (uVar24 != uVar30) break;
        }
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
  }
  iStack_58 = 0;
  piStack_54 = (int *)0x0;
  lVar12 = uStack_48;
code_r0x81009ca4:
  uStack_48._4_4_ = (int *)((ulonglong)lVar12 >> 0x20);
  uStack_48 = lVar12;
  if (iVar26 == -1) {
    uStack_40 = (double)CONCAT44(uStack_40._4_4_,(int *)uStack_40);
    if (iStack_58 != 0) {
      unnamed_function_13789(piVar21,&lStack_50);
      unnamed_function_13790(param1,10,&iStack_58,1,0);
      *(undefined8 *)(iStack_58 + 0xa0) = 0;
      *(undefined8 *)(iStack_58 + 0x98) = 0x3fd47ae147ae147b;
      *(undefined8 *)(iStack_58 + 0x90) = 0;
      iVar26 = *(int *)(*(int *)(iStack_58 + 0x20) + 8);
      if (iVar26 == 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = *(undefined8 *)(iVar26 + 0x38);
      }
      *(undefined8 *)(iStack_58 + 0xa8) = uVar27;
      piStack_80 = (int *)(param1[9] + param1[10] * 8);
      uStack_40._0_4_ = param1 + 9;
      uStack_48._4_4_ = &iStack_58;
      uStack_48._0_4_ = &piStack_80;
      if (param1[0xb] == param1[10]) {
        unnamed_function_509(&uStack_48);
        piVar21 = piStack_80;
      }
      else {
        *piStack_80 = iStack_58;
        piStack_80[1] = (int)piStack_54;
        if (piStack_54 != (int *)0x0) {
          piStack_54[1] = piStack_54[1] + 1;
        }
        piVar21 = piStack_80 + 2;
      }
      param1[10] = (int)piVar21 - param1[9] >> 3;
      lVar12 = CONCAT44(uStack_48._4_4_,(int **)uStack_48);
      uStack_40 = (double)CONCAT44(uStack_40._4_4_,(int *)uStack_40);
    }
  }
  else if (iVar26 == 0) {
    if (iStack_58 != 0) {
      unnamed_function_13789(piVar21,&lStack_50);
      unnamed_function_13790(param1,10,&iStack_58,1,0);
      piVar21 = piStack_54;
      iVar26 = iStack_58;
      if (piStack_54 != (int *)0x0) {
        piStack_54[2] = piStack_54[2] + 1;
      }
      iVar16 = param1[0x11];
      piVar17 = (int *)param1[0x12];
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      if (piStack_54 != (int *)0x0) {
        piStack_54[2] = piStack_54[2] + 1;
      }
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      iVar18 = *(int *)(iStack_58 + 0x20);
      puVar6 = (undefined4 *)export::_Znwm(0x14);
      puVar6[4] = piVar17;
      puVar6[3] = iVar16;
      puVar6[2] = piVar21;
      puVar6[1] = iVar26;
      *puVar6 = param1;
      *(undefined4 *)(iVar18 + 0x38) = 0x373f;
      uVar19 = *(undefined4 *)(iVar18 + 0x30);
      *(undefined4 **)(iVar18 + 0x30) = puVar6;
      iVar16 = *(int *)(iVar18 + 0x3c);
      *(undefined4 *)(iVar18 + 0x3c) = 0x1d6178;
      uVar15 = *(uint *)(iVar16 + 4);
      if (uVar15 != 0) {
        uVar27 = CONCAT44(in_register_20000004,uVar19);
        (**(code **)((ulonglong)uVar15 * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = iStack_58;
      }
      unnamed_function_4207(*(undefined4 *)(iVar26 + 0x20));
      piStack_80 = (int *)(param1[9] + param1[10] * 8);
      uStack_40._0_4_ = param1 + 9;
      uStack_48._4_4_ = &iStack_58;
      uStack_48._0_4_ = &piStack_80;
      if (param1[0xb] == param1[10]) {
        unnamed_function_509(&uStack_48);
        piVar23 = piStack_80;
      }
      else {
        *piStack_80 = iStack_58;
        piStack_80[1] = (int)piStack_54;
        if (piStack_54 != (int *)0x0) {
          piStack_54[1] = piStack_54[1] + 1;
        }
        piVar23 = piStack_80 + 2;
      }
      param1[10] = (int)piVar23 - param1[9] >> 3;
      *(undefined1 *)(iStack_58 + 0xb0) = 1;
      if ((piVar17 != (int *)0x0) && (iVar26 = piVar17[1], piVar17[1] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = piVar17[2];
        if ((iVar26 == 0) || (piVar17[2] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
      lVar12 = CONCAT44(uStack_48._4_4_,(int **)uStack_48);
      if (piVar21 != (int *)0x0) {
        iVar26 = piVar21[2];
        if ((iVar26 == 0) || (piVar21[2] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
        lVar12 = CONCAT44(uStack_48._4_4_,(int **)uStack_48);
        uStack_40 = (double)CONCAT44(uStack_40._4_4_,(int *)uStack_40);
      }
    }
  }
  else {
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    dVar28 = (double)iVar26;
    uStack_48._0_4_ = (int **)CONCAT31((int3)((ulonglong)lVar12 >> 8),2);
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_40 = dVar28;
    unnamed_function_4948(&piStack_80,&uStack_48);
    piVar17 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar16 = piStack_24[1], piStack_24[1] = iVar16 + -1, iVar16 == 0)) {
      uVar27 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar27);
      in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      iVar16 = piVar17[2];
      if ((iVar16 == 0) || (piVar17[2] = iVar16 + -1, iVar16 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
    }
    piVar17 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar16 = piStack_2c[1], piStack_2c[1] = iVar16 + -1, iVar16 == 0)) {
      uVar27 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar27);
      in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      iVar16 = piVar17[2];
      if ((iVar16 == 0) || (piVar17[2] = iVar16 + -1, iVar16 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
    }
    piVar17 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar16 = piStack_34[1], piStack_34[1] = iVar16 + -1, iVar16 == 0)) {
      uVar27 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar27);
      in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      iVar16 = piVar17[2];
      if ((iVar16 == 0) || (piVar17[2] = iVar16 + -1, iVar16 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
    }
    iVar16 = unnamed_function_5754(&piStack_80);
    if (iVar16 != 0) {
      if (iStack_58 != 0) {
        unnamed_function_13789(piVar21,&lStack_50);
        *(undefined8 *)(iStack_58 + 0xa0) = 0x3fe0000000000000;
        *(undefined8 *)(iStack_58 + 0x98) = 0x3fceb851eb851eb8;
        *(undefined8 *)(iStack_58 + 0x90) = 0;
        iVar16 = *(int *)(*(int *)(iStack_58 + 0x20) + 8);
        if (iVar16 == 0) {
          uVar27 = 0;
        }
        else {
          uVar27 = *(undefined8 *)(iVar16 + 0x38);
        }
        *(undefined8 *)(iStack_58 + 0xa8) = uVar27;
        piVar17 = (int *)(param1[9] + param1[10] * 8);
        uStack_d0 = (double)CONCAT44(uStack_d0._4_4_,piVar17);
        uStack_40._0_4_ = param1 + 9;
        uStack_48._4_4_ = &iStack_58;
        uStack_48._0_4_ = (int **)&uStack_d0;
        if (param1[10] == param1[0xb]) {
          unnamed_function_509(&uStack_48);
          piVar17 = (int *)uStack_d0;
        }
        else {
          *piVar17 = iStack_58;
          piVar17[1] = (int)piStack_54;
          if (piStack_54 != (int *)0x0) {
            piStack_54[1] = piStack_54[1] + 1;
          }
          piVar17 = piVar17 + 2;
        }
        param1[10] = (int)piVar17 - param1[9] >> 3;
      }
      dVar11 = import::h::now();
      piVar17 = (int *)export::_Znwm(0xd8);
      piVar17[0xc] = 0;
      piVar17[10] = 0;
      piVar17[0xb] = 0;
      piVar17[8] = 0;
      piVar17[9] = 0x3ff00000;
      piVar17[6] = 0;
      piVar17[7] = 0;
      piVar17[4] = 0;
      piVar17[5] = -0x100;
      *piVar17 = 0x1d6190;
      piVar17[1] = 0;
      piVar17[2] = 0;
      pauVar10 = (undefined1 (*) [16])(piVar17 + 0xe);
      piVar17[0x1c] = 0;
      piVar17[0x1a] = 0;
      piVar17[0x1b] = 0;
      *(undefined1 *)(piVar17 + 0x18) = 0;
      *pauVar10 = ZEXT816(0);
      *(undefined1 *)(piVar17 + 0x12) = 0;
      *(undefined1 (*) [16])(piVar17 + 0x1e) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar17 + 0x22) = ZEXT816(0);
      dVar11 = dVar11 / 1000.0;
      unnamed_function_13822(pauVar10,dVar11);
      piVar17[6] = iVar26;
      *(undefined8 *)((int)piVar17 + 0xbd) = 0;
      *(undefined1 (*) [16])(piVar17 + 0x2c) = ZEXT816(0);
      piVar17[0x2a] = 0;
      piVar17[0x2b] = 0;
      piVar17[0x32] = 0;
      piVar17[0x33] = 0;
      piVar17[0x28] = 0;
      piVar17[0x29] = -0x40100000;
      piVar17[0x26] = 0;
      piVar17[0x27] = 0;
      piVar17[0x34] = 0;
      *(longlong *)(piVar17 + 4) = lStack_50;
      uStack_8c = 5;
      uStack_90 = 0x143d1f;
      piVar23 = piVar17 + 4;
      uStack_218 = 0x500143d1f;
      uVar19 = (undefined4)((ulonglong)dVar11 >> 0x20);
      piStack_88 = piVar23;
      piStack_84 = piVar17;
      uVar7 = unnamed_function_7014(&piStack_80,&uStack_218);
      iVar26 = unnamed_function_5749(uVar7);
      if (iVar26 == 0) {
        dVar11 = unnamed_function_5753(uVar7);
      }
      else {
        lVar12 = unnamed_function_5751(uVar7);
        dVar11 = (double)lVar12;
      }
      iVar26 = unnamed_function_5280(dVar11);
      if (iVar26 < 1) {
        iVar26 = 0;
      }
      iVar16 = 2;
      if (iVar26 < 2) {
        iVar16 = iVar26;
      }
      piVar17[7] = iVar16;
      uStack_94 = 7;
      uStack_98 = 0x12e695;
      uStack_220 = 0x70012e695;
      in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
      uVar7 = unnamed_function_7014(&piStack_80,&uStack_220);
      iVar26 = unnamed_function_5754(uVar7);
      if (iVar26 == 0) {
        dVar11 = 1.0;
      }
      else {
        uStack_9c = 7;
        uStack_a0 = 0x12e695;
        uStack_228 = 0x70012e695;
        uVar7 = unnamed_function_7014(&piStack_80,&uStack_228);
        dVar11 = unnamed_function_5753(uVar7);
      }
      *(double *)(piVar17 + 8) = dVar11;
      *(ulonglong *)(piVar17 + 10) =
           *(ulonglong *)(param3 + 1) << 0x20 | *(ulonglong *)(param3 + 1) >> 0x20;
      iVar26 = *param1;
      uVar7 = export::_Znwm(0x90);
      puVar8 = (undefined8 *)(iVar26 + 0xf0);
      uStack_48._0_4_ = *(int ***)puVar8;
      uStack_48._4_4_ = *(int **)(iVar26 + 0xf4);
      uStack_230 = *puVar8;
      if (uStack_48._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
      }
      iVar26 = unnamed_function_4171(uVar7,&uStack_230);
      iVar16 = piVar17[0xc];
      piVar17[0xc] = iVar26;
      if (iVar16 != 0) {
        uVar7 = unnamed_function_4172(iVar16);
        unnamed_function_14769(uVar7);
      }
      if (lStack_50 == -0x10000000000) {
        auStack_f0[3] = 3;
        uStack_f8 = (uint)CONCAT12(uRam001396d4,uRam001396d2);
      }
      else {
        lVar12 = lStack_50;
        export::_ZNSt3__29to_stringEx(&uStack_f8,lStack_50);
        uVar19 = (undefined4)((ulonglong)lVar12 >> 0x20);
      }
      puVar8 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_f8,0,0x165bc6,5);
      uVar15 = *(uint *)(puVar8 + 1);
      uVar27 = *puVar8;
      *puVar8 = 0;
      *(undefined4 *)(puVar8 + 1) = 0;
      iVar26 = (uVar15 & 0x7fffffff) - 1;
      uStack_c8._3_1_ = (char)(uVar15 >> 0x18);
      bVar1 = -1 < uStack_c8._3_1_;
      if (bVar1) {
        iVar26 = 10;
      }
      uStack_d0._4_4_ = (int)((ulonglong)uVar27 >> 0x20);
      iVar16 = uStack_d0._4_4_;
      if (bVar1) {
        iVar16 = (int)uStack_c8._3_1_;
      }
      uStack_d0 = (double)uVar27;
      uStack_c8 = uVar15;
      if (iVar26 == iVar16) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_d0,iVar26,1,iVar26,iVar26,0,1,0x165db0);
      }
      else {
        uStack_d0._0_4_ = (int *)uVar27;
        puVar8 = (undefined8 *)(int *)uStack_d0;
        if (bVar1) {
          puVar8 = &uStack_d0;
        }
        *(undefined1 *)((int)puVar8 + iVar16) = 0x3a;
        iVar16 = iVar16 + 1;
        if ((int)uStack_c8 < 0) {
          uStack_d0 = (double)CONCAT44(iVar16,(int *)uStack_d0);
        }
        else {
          uStack_c8 = CONCAT13((char)iVar16,(undefined3)uStack_c8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar16 + (int)puVar8) = 0;
      }
      uStack_40._4_4_ = (undefined4)((ulonglong)uStack_40 >> 0x20);
      iRam001f5218 = iRam001f5218 + 1;
      uStack_40._0_4_ = (int *)uStack_c8;
      uStack_48._0_4_ = SUB84(uStack_d0,0);
      uStack_48._4_4_ = (int *)((ulonglong)uStack_d0 >> 0x20);
      uStack_d0 = 0.0;
      uStack_c8 = 0;
      export::_ZNSt3__29to_stringEi(&pppuStack_1e8,iRam001f5218);
      param8 = (undefined4 ****)pppuStack_1e8;
      if (-1 < uStack_1e0._3_1_) {
        uStack_1e4 = (int)uStack_1e0._3_1_;
        param8 = &pppuStack_1e8;
      }
      iVar26 = ((uint)(int *)uStack_40 & 0x7fffffff) - 1;
      iVar18 = (int)uStack_40._3_1_;
      iVar16 = (int)uStack_48._4_4_;
      if (-1 < iVar18) {
        iVar26 = 10;
        iVar16 = iVar18;
      }
      if ((uint)(iVar26 - iVar16) < uStack_1e4) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_48,iVar26,(uStack_1e4 + iVar16) - iVar26,iVar16,iVar16,0,uStack_1e4,
                   param8);
      }
      else if (uStack_1e4 != 0) {
        puVar8 = (undefined8 *)(int **)uStack_48;
        if (-1 < iVar18) {
          puVar8 = &uStack_48;
        }
        if (uStack_1e4 != 0) {
          memory_copy(0,0,uStack_1e4,param8,iVar16 + (int)puVar8);
        }
        iVar16 = uStack_1e4 + iVar16;
        iVar26 = iVar16;
        if (-1 < (int)(int *)uStack_40) {
          uStack_40._0_4_ = (int *)(CONCAT13((char)iVar16,(undefined3)uStack_40) & 0x7fffffff);
          iVar26 = (int)uStack_48._4_4_;
        }
        uStack_48._4_4_ = (int *)iVar26;
        *(undefined1 *)(iVar16 + (int)puVar8) = 0;
      }
      uVar15 = (uint)(int *)uStack_40;
      iVar26 = (int)uStack_48._4_4_;
      puVar8 = (undefined8 *)(int **)uStack_48;
      uStack_48._0_4_ = (int **)0x0;
      uStack_48._4_4_ = (int *)0x0;
      uStack_40._0_4_ = (int *)0x0;
      if (*(char *)((int)piVar17 + 0xd3) < '\0') {
        unnamed_function_14769(piVar17[0x32]);
      }
      piVar17[0x34] = uVar15;
      piVar17[0x33] = iVar26;
      piVar17[0x32] = (int)puVar8;
      if (uStack_1e0 < 0) {
        unnamed_function_14769(pppuStack_1e8);
      }
      if ((int)(int *)uStack_40 < 0) {
        unnamed_function_14769((int **)uStack_48);
      }
      if ((int)uStack_c8 < 0) {
        unnamed_function_14769((int *)uStack_d0);
      }
      if (auStack_f0[3] < '\0') {
        unnamed_function_14769(uStack_f8);
      }
      lVar12 = lStack_50;
      piVar17[1] = piVar17[1] + 1;
      uStack_238 = CONCAT44(piVar17,piVar23);
      uVar15 = param1[5];
      piStack_a8 = piVar23;
      piStack_a4 = piVar17;
      if ((uVar15 != 0) && (param1[7] != 0)) {
        uStack_320 = lStack_50;
        uVar9 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_320,8);
        lVar4 = uStack_238;
        uVar30 = uVar9 & uVar15 - 1;
        uVar29 = popcnt(uVar15);
        if ((1 < uVar29) && (uVar30 = uVar9, uVar15 <= uVar9)) {
          uVar30 = uVar9 % uVar15;
        }
        piVar20 = *(int **)((int)*(longlong *)(param1 + 4) + uVar30 * 4);
        if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
          do {
            uVar24 = piVar20[1];
            if (uVar9 == uVar24) {
              if (*(longlong *)(piVar20 + 2) == lVar12) {
                uStack_238 = 0;
                iVar26 = *piVar21 + piVar20[4] * 0x10;
                piVar21 = *(int **)(iVar26 + 0xc);
                *(longlong *)(iVar26 + 8) = lVar4;
                if ((piVar21 != (int *)0x0) &&
                   (iVar26 = piVar21[1], piVar21[1] = iVar26 + -1, iVar26 == 0)) {
                  uVar27 = CONCAT44(in_register_20000004,piVar21);
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar27);
                  in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  iVar26 = piVar21[2];
                  if ((iVar26 == 0) || (piVar21[2] = iVar26 + -1, iVar26 == 0)) {
                    uVar27 = CONCAT44(in_register_20000004,piVar21);
                    (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar27);
                    in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  }
                }
                goto code_r0x8100ab00;
              }
            }
            else {
              if (uVar29 < 2) {
                uVar24 = uVar24 & uVar15 - 1;
              }
              else if (uVar15 <= uVar24) {
                uVar24 = uVar24 % uVar15;
              }
              if (uVar24 != uVar30) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
      }
      iVar26 = param1[2];
      plStack_328 = &lStack_50;
      plStack_324 = (longlong *)(param1 + 4);
      unnamed_function_614(&uStack_320,&plStack_324,&lStack_50,&plStack_328);
      *(int *)((int)(undefined4 *)uStack_320 + 0x10) = iVar26;
      plStack_324 = (longlong *)(*piVar21 + param1[2] * 0x10);
      uStack_320 = CONCAT44(&lStack_50,&plStack_324);
      puStack_318 = &uStack_238;
      piStack_314 = piVar21;
      if (param1[2] == param1[3]) {
        iVar26 = param1[2];
        uVar15 = iVar26 + 1;
        if (0xfffffff < uVar15) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar30 = param1[3] << 1;
        if (uVar30 <= uVar15) {
          uVar30 = uVar15;
        }
        uVar9 = 0xfffffff;
        if ((uint)param1[3] < 0x7ffffff) {
          uVar9 = uVar30;
        }
        if (uVar9 == 0) {
          iVar16 = 0;
        }
        else {
          if (0xfffffff < uVar9) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar16 = export::_Znwm(uVar9 << 4);
        }
        iVar26 = iVar26 * 0x10;
        plVar25 = (longlong *)(iVar16 + iVar26);
        plVar25[1] = uStack_238;
        *plVar25 = lStack_50;
        uStack_238 = 0;
        iVar18 = *piVar21;
        if (iVar26 != 0) {
          memory_copy(0,0,iVar26,iVar18,iVar16);
        }
        param1[3] = uVar9;
        param1[2] = uVar15;
        *piVar21 = iVar16;
        if (iVar18 != 0) {
          unnamed_function_14769(iVar18);
        }
        *(undefined4 *)uStack_320 = plVar25 + 2;
        plVar25 = plStack_324;
      }
      else {
        plStack_324[1] = uStack_238;
        *plStack_324 = lStack_50;
        uStack_238 = 0;
        plVar25 = plStack_324 + 2;
      }
      param1[2] = (int)plVar25 - *piVar21 >> 4;
code_r0x8100ab00:
      piVar21 = uStack_238._4_4_;
      if ((uStack_238._4_4_ != (int *)0x0) &&
         (iVar26 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,uStack_238._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = piVar21[2];
        if ((iVar26 == 0) || (piVar21[2] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
      unnamed_function_13792(&uStack_d0,param1,lStack_50);
      if (cStack_b0 == '\x01') {
        *(double *)(piVar17 + 0x10) = dStack_b8;
        *(double *)*pauVar10 = dStack_b8;
        dVar11 = 1.12;
        uVar15 = piVar17[0x1c];
        if ((uVar15 & 0x10) != 0) {
          dVar13 = *(double *)(piVar17 + 0x22);
          dVar11 = unnamed_function_14710
                             (*(double *)(piVar17 + 0x24) * *(double *)(piVar17 + 0x1a) * 3.14);
          dVar11 = dVar13 * dVar11 + 1.12;
        }
        if ((uVar15 & 0x20) != 0) {
          dVar14 = *(double *)(piVar17 + 0x22);
          dVar13 = unnamed_function_14698
                             (*(double *)(piVar17 + 0x24) * *(double *)(piVar17 + 0x1a) * 3.14);
          dVar11 = dVar14 * dVar13 + dVar11;
        }
        dVar13 = uStack_d0;
        *(double *)(piVar17 + 0x14) = dVar11 + (double)CONCAT44(uStack_c4,uStack_c8);
        dVar11 = (dStack_b8 * 3.141592653589793) / 180.0;
        dVar14 = unnamed_function_14710(dVar11);
        *(double *)(piVar17 + 0x16) = dStack_c0 - dVar14 * 0.7;
        dVar14 = unnamed_function_14698(dVar11);
        in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
        *(double *)(piVar17 + 0x12) = dVar13 - dVar14 * 0.7;
        if ((char)piVar17[0x18] == '\0') {
          *(undefined1 *)(piVar17 + 0x18) = 1;
        }
      }
      piVar20 = piVar17 + 2;
      *piVar20 = *piVar20 + 1;
      iVar26 = param1[0x11];
      piVar22 = (int *)param1[0x12];
      piVar21 = piVar20;
      if (piVar22 != (int *)0x0) {
        piVar22[1] = piVar22[1] + 1;
        *piVar20 = *piVar20 + 1;
        piVar21 = piVar22 + 1;
      }
      *piVar21 = *piVar21 + 1;
      iVar16 = piVar17[0xc];
      puVar6 = (undefined4 *)export::_Znwm(0x14);
      puVar6[4] = piVar22;
      puVar6[3] = iVar26;
      puVar6[2] = piVar17;
      puVar6[1] = piVar23;
      *puVar6 = param1;
      *(undefined4 *)(iVar16 + 0x48) = 0x3740;
      uVar7 = *(undefined4 *)(iVar16 + 0x40);
      *(undefined4 **)(iVar16 + 0x40) = puVar6;
      iVar18 = *(int *)(iVar16 + 0x4c);
      *(undefined4 *)(iVar16 + 0x4c) = 0x1d61a4;
      uVar15 = *(uint *)(iVar18 + 4);
      if (uVar15 != 0) {
        uVar27 = CONCAT44(in_register_20000004,uVar7);
        (**(code **)((ulonglong)uVar15 * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
      *piVar20 = *piVar20 + 1;
      if (piVar22 != (int *)0x0) {
        piVar22[1] = piVar22[1] + 1;
      }
      iVar16 = piVar17[0xc];
      puVar6 = (undefined4 *)export::_Znwm(0x14);
      puVar6[4] = piVar22;
      puVar6[3] = iVar26;
      puVar6[2] = piVar17;
      puVar6[1] = piVar23;
      *puVar6 = param1;
      *(undefined4 *)(iVar16 + 0x58) = 0x3741;
      uVar7 = *(undefined4 *)(iVar16 + 0x50);
      *(undefined4 **)(iVar16 + 0x50) = puVar6;
      iVar18 = *(int *)(iVar16 + 0x5c);
      *(undefined4 *)(iVar16 + 0x5c) = 0x1d61b4;
      uVar15 = *(uint *)(iVar18 + 4);
      if (uVar15 != 0) {
        uVar27 = CONCAT44(in_register_20000004,uVar7);
        (**(code **)((ulonglong)uVar15 * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
      uStack_e0 = 0;
      auStack_f0 = ZEXT816(0);
      uStack_f8 = CONCAT31(uStack_f8._1_3_,5);
      piStack_d4 = (int *)export::_Znwm(0x18);
      piStack_d4[5] = 0;
      *piStack_d4 = 0x174360;
      *(undefined1 (*) [16])(piStack_d4 + 1) = ZEXT816(0);
      uStack_fc = 2;
      uStack_100 = 0x146670;
      uStack_128 = 2;
      auStack_250 = ZEXT816(0);
      uStack_118 = 0;
      piStack_d8 = piStack_d4 + 3;
      uStack_258 = 0;
      uStack_240 = 0x200146670;
      uStack_268 = CONCAT71(uStack_127,2);
      dStack_260 = dVar28;
      dStack_120 = dVar28;
      auStack_110 = auStack_250;
      unnamed_function_7016(&uStack_f8,&uStack_240,&uStack_268);
      uStack_15c = 6;
      uStack_160 = 0x1380a3;
      uStack_12c = 6;
      uStack_130 = 0x1380a3;
      uStack_270 = 0x6001380a3;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(&piStack_80,&uStack_270);
      uStack_158 = SUB168(*pauVar10,0);
      uStack_150 = SUB168(*pauVar10,8);
      uStack_148 = *(undefined4 *)pauVar10[1];
      iStack_144 = *(int *)(pauVar10[1] + 4);
      if (iStack_144 != 0) {
        *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
      }
      uStack_140 = *(undefined4 *)(pauVar10[1] + 8);
      iStack_13c = *(int *)(pauVar10[1] + 0xc);
      uVar27 = *(undefined8 *)(pauVar10[1] + 8);
      if (iStack_13c != 0) {
        *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
      }
      uStack_138 = *(undefined4 *)pauVar10[2];
      iStack_134 = *(int *)(pauVar10[2] + 4);
      if (iStack_134 != 0) {
        *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
      }
      uStack_278 = CONCAT44(uStack_12c,uStack_130);
      uStack_2a0 = uStack_158;
      auStack_298._8_4_ = uStack_148;
      auStack_298._0_8_ = uStack_150;
      auStack_298._12_4_ = iStack_144;
      auStack_288._8_4_ = uStack_138;
      auStack_288._0_8_ = uVar27;
      auStack_288._12_4_ = iStack_134;
      unnamed_function_7016(&uStack_f8,&uStack_278,&uStack_2a0);
      uStack_194 = 4;
      uStack_198 = 0x1439bf;
      uStack_164 = 4;
      uStack_168 = 0x1439bf;
      uStack_2a8 = 0x4001439bf;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(&piStack_80,&uStack_2a8);
      uStack_190 = SUB168(*pauVar10,0);
      uStack_188 = SUB168(*pauVar10,8);
      uStack_180 = *(undefined4 *)pauVar10[1];
      iStack_17c = *(int *)(pauVar10[1] + 4);
      if (iStack_17c != 0) {
        *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
      }
      uStack_178 = *(undefined4 *)(pauVar10[1] + 8);
      iStack_174 = *(int *)(pauVar10[1] + 0xc);
      uVar27 = *(undefined8 *)(pauVar10[1] + 8);
      if (iStack_174 != 0) {
        *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
      }
      uStack_170 = *(undefined4 *)pauVar10[2];
      iStack_16c = *(int *)(pauVar10[2] + 4);
      if (iStack_16c != 0) {
        *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
      }
      uStack_2b0 = CONCAT44(uStack_164,uStack_168);
      uStack_2d8 = uStack_190;
      auStack_2d0._8_4_ = uStack_180;
      auStack_2d0._0_8_ = uStack_188;
      auStack_2d0._12_4_ = iStack_17c;
      auStack_2c0._8_4_ = uStack_170;
      auStack_2c0._0_8_ = uVar27;
      auStack_2c0._12_4_ = iStack_16c;
      unnamed_function_7016(&uStack_f8,&uStack_2b0,&uStack_2d8);
      uStack_1cc = 4;
      uStack_1d0 = 0x13d5b4;
      uStack_19c = 4;
      uStack_1a0 = 0x13d5b4;
      uStack_2e0 = 0x40013d5b4;
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(&piStack_80,&uStack_2e0);
      uStack_1c8 = SUB168(*pauVar10,0);
      uStack_1c0 = SUB168(*pauVar10,8);
      uStack_1b8 = *(undefined4 *)pauVar10[1];
      iStack_1b4 = *(int *)(pauVar10[1] + 4);
      if (iStack_1b4 != 0) {
        *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
      }
      uStack_1b0 = *(undefined4 *)(pauVar10[1] + 8);
      iStack_1ac = *(int *)(pauVar10[1] + 0xc);
      uVar27 = *(undefined8 *)(pauVar10[1] + 8);
      if (iStack_1ac != 0) {
        *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
      }
      uStack_1a8 = *(undefined4 *)pauVar10[2];
      iStack_1a4 = *(int *)(pauVar10[2] + 4);
      if (iStack_1a4 != 0) {
        *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
      }
      uStack_2e8 = CONCAT44(uStack_19c,uStack_1a0);
      uStack_310 = uStack_1c8;
      auStack_308._8_4_ = uStack_1b8;
      auStack_308._0_8_ = uStack_1c0;
      auStack_308._12_4_ = iStack_1b4;
      auStack_2f8._8_4_ = uStack_1a8;
      auStack_2f8._0_8_ = uVar27;
      auStack_2f8._12_4_ = iStack_1a4;
      unnamed_function_7016(&uStack_f8,&uStack_2e8,&uStack_310);
      iVar16 = param3[3];
      iVar18 = param3[1];
      iStack_1dc = 0x1743cc;
      uStack_1e0 = 0x12a;
      unnamed_function_4174(&pcStack_1d8,piVar17[0xc],&uStack_f8,&pppuStack_1e8);
      piVar5 = piStack_5c;
      piVar20 = piStack_64;
      piVar21 = piStack_6c;
      piVar17[2] = piVar17[2] + 1;
      if (piVar22 != (int *)0x0) {
        piVar22[1] = piVar22[1] + 1;
      }
      auVar3._4_12_ = auStack_7c;
      auVar3._0_4_ = piStack_80;
      auStack_208 = auVar3._0_12_;
      piStack_1fc = auStack_7c._8_4_;
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      piStack_34 = piStack_20c;
      piStack_30 = piStack_80;
      piStack_2c = auStack_7c._0_4_;
      uStack_28 = auStack_7c._4_4_;
      piStack_24 = piStack_1fc;
      piStack_c = piStack_5c;
      uStack_10 = uStack_60;
      piStack_14 = piStack_64;
      uStack_18 = uStack_68;
      piStack_1c = piStack_6c;
      uStack_20 = uStack_70;
      iStack_1ec = 0x1d61d4;
      uStack_1f0 = 0x3742;
      uStack_48._0_4_ = (int **)param1;
      iStack_8 = iVar18;
      uStack_4 = (char)iVar16;
      puStack_1f8 = (undefined4 *)export::_Znwm(0x48);
      puStack_1f8[4] = piVar22;
      puStack_1f8[3] = iVar26;
      puStack_1f8[2] = piVar17;
      puStack_1f8[1] = piVar23;
      *puStack_1f8 = param1;
      puStack_1f8[0xb] = piVar21;
      puStack_1f8[10] = uStack_70;
      auVar2._12_4_ = piStack_1fc;
      auVar2._0_12_ = auStack_208;
      *(undefined1 (*) [16])(puStack_1f8 + 6) = auVar2;
      uStack_48._4_4_ = (int *)0x0;
      uStack_40._0_4_ = (int *)0x0;
      uStack_40._4_4_ = 0;
      uStack_38 = 0;
      if (piVar21 != (int *)0x0) {
        piVar21[1] = piVar21[1] + 1;
      }
      puStack_1f8[0xd] = piVar20;
      puStack_1f8[0xc] = uStack_68;
      if (piVar20 != (int *)0x0) {
        piVar20[1] = piVar20[1] + 1;
      }
      puStack_1f8[0xf] = piVar5;
      puStack_1f8[0xe] = uStack_60;
      if (piVar5 != (int *)0x0) {
        piVar5[1] = piVar5[1] + 1;
      }
      *(undefined1 *)(puStack_1f8 + 0x11) = uStack_4;
      puStack_1f8[0x10] = iStack_8;
      unnamed_function_13796(&uStack_48);
      if (*pcStack_1d8 == '\x01') {
        if (pcStack_1d8[1] == '\0') {
          uVar27 = CONCAT44(in_register_20000004,&puStack_1f8);
          (**(code **)((ulonglong)uStack_1f0 * 4))(uVar27,CONCAT44(uVar19,pcStack_1d8 + 2));
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
      else {
        if (*(int *)(pcStack_1d8 + 0x14) == *(int *)(pcStack_1d8 + 0x18)) {
          puVar8 = (undefined8 *)unnamed_function_180(pcStack_1d8 + 0x10,&puStack_1f8);
        }
        else {
          puVar8 = (undefined8 *)
                   (*(int *)(pcStack_1d8 + 0x10) + *(int *)(pcStack_1d8 + 0x14) * 0x10);
          *puVar8 = CONCAT44(uStack_1f4,puStack_1f8);
          *(uint *)(puVar8 + 1) = uStack_1f0;
          *(int *)((int)puVar8 + 0xc) = iStack_1ec;
          if (*(int *)(iStack_1ec + 4) != 0) {
            uStack_1f0 = 0;
            iStack_1ec = 0x1743cc;
          }
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcStack_1d8 + 0x14) = (int)puVar8 - *(int *)(pcStack_1d8 + 0x10) >> 4;
      }
      if (*(uint *)(iStack_1ec + 4) != 0) {
        uVar27 = CONCAT44(in_register_20000004,puStack_1f8);
        (**(code **)((ulonglong)*(uint *)(iStack_1ec + 4) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
      if ((piStack_1d4 != (int *)0x0) &&
         (iVar26 = piStack_1d4[1], piStack_1d4[1] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piStack_1d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = piStack_1d4[2];
        if ((iVar26 == 0) || (piStack_1d4[2] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,piStack_1d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
      if (*(uint *)(iStack_1dc + 4) != 0) {
        uVar27 = CONCAT44(in_register_20000004,pppuStack_1e8);
        (**(code **)((ulonglong)*(uint *)(iStack_1dc + 4) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
      unnamed_function_13790(param1,piVar17[7] + 0x20f,&piStack_88,1,0);
      piVar21 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar26 = piStack_d4[1], piStack_d4[1] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = piVar21[2];
        if ((iVar26 == 0) || (piVar21[2] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
      piVar21 = uStack_e0._4_4_;
      if ((uStack_e0._4_4_ != (int *)0x0) &&
         (iVar26 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,uStack_e0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = piVar21[2];
        if ((iVar26 == 0) || (piVar21[2] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
      uVar19 = auStack_f0._12_4_;
      if (((int *)auStack_f0._12_4_ != (int *)0x0) &&
         (iVar26 = *(int *)(auStack_f0._12_4_ + 4), *(int *)(auStack_f0._12_4_ + 4) = iVar26 + -1,
         iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,auStack_f0._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._12_4_ + 8) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = *(int *)(uVar19 + 8);
        if ((iVar26 == 0) || (*(int *)(uVar19 + 8) = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,uVar19);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
      if ((piVar22 != (int *)0x0) && (iVar26 = piVar22[1], piVar22[1] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = piVar22[2];
        if ((iVar26 == 0) || (piVar22[2] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
      iVar26 = piVar17[2];
      if ((iVar26 == 0) || (piVar17[2] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
      iVar26 = piVar17[1];
      piVar17[1] = iVar26 + -1;
      if (iVar26 == 0) {
        uVar27 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar26 = piVar17[2];
        if ((iVar26 == 0) || (piVar17[2] = iVar26 + -1, iVar26 == 0)) {
          uVar27 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar27);
          in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        }
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar26 = piStack_5c[1], piStack_5c[1] = iVar26 + -1, iVar26 == 0)) {
      uVar27 = CONCAT44(in_register_20000004,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar27);
      in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      iVar26 = piStack_5c[2];
      if ((iVar26 == 0) || (piStack_5c[2] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar26 = piStack_64[1], piStack_64[1] = iVar26 + -1, iVar26 == 0)) {
      uVar27 = CONCAT44(in_register_20000004,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar27);
      in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      iVar26 = piStack_64[2];
      if ((iVar26 == 0) || (piStack_64[2] = iVar26 + -1, iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
    }
    lVar12 = CONCAT44(uStack_48._4_4_,(int **)uStack_48);
    if ((piStack_6c != (int *)0x0) &&
       (iVar26 = piStack_6c[1], piStack_6c[1] = iVar26 + -1,
       lVar12 = CONCAT44(uStack_48._4_4_,(int **)uStack_48), iVar26 == 0)) {
      uVar27 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar27);
      in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
      iVar26 = piStack_6c[2];
      if ((iVar26 == 0) ||
         (piStack_6c[2] = iVar26 + -1, lVar12 = CONCAT44(uStack_48._4_4_,(int **)uStack_48),
         iVar26 == 0)) {
        uVar27 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar27);
        in_register_20000004 = (undefined4)((ulonglong)uVar27 >> 0x20);
        lVar12 = CONCAT44(uStack_48._4_4_,(int **)uStack_48);
      }
    }
  }
  piVar21 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar26 = piStack_54[1], piStack_54[1] = iVar26 + -1, iVar26 == 0)) {
    uStack_48 = lVar12;
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_54));
    iVar26 = piVar21[2];
    if ((iVar26 == 0) || (piVar21[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  return;
}



/* F13789   WASM index 13789  Address 0x8100b85f */

void unnamed_function_13789(int *param1,ulonglong *param2)

{
  uint uVar1;
  uint uVar2;
  int *param2_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong auStack_18 [2];
  int iStack_8;
  int *piStack_4;
  
  uVar2 = param1[4];
  if ((uVar2 != 0) && (param1[6] != 0)) {
    uVar12 = *param2;
    auStack_18[0] = uVar12;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_18,8);
    param2_00 = param1 + 3;
    uVar9 = uVar1 & uVar2 - 1;
    uVar13 = popcnt(uVar2);
    if ((1 < uVar13) && (uVar9 = uVar1, uVar2 <= uVar1)) {
      uVar9 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*param2_00 + uVar9 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar10 = piVar3[1];
        if (uVar1 == uVar10) {
          if (*(ulonglong *)(piVar3 + 2) == uVar12) {
            uVar2 = piVar3[4];
            unnamed_function_170(auStack_18,param2_00,piVar3);
            iVar6 = (int)auStack_18[0];
            auStack_18[0] = auStack_18[0] & 0xffffffff00000000;
            if (iVar6 != 0) {
              unnamed_function_14769(iVar6);
            }
            iVar4 = uVar2 * 0x10;
            iVar5 = *param1;
            iVar6 = param1[1];
            if (iVar6 == uVar2 + 1) {
              iVar8 = iVar5 + iVar4;
            }
            else {
              iVar6 = iVar6 * 0x10 + -0x10;
              iVar8 = -iVar5;
              do {
                pauVar7 = (undefined1 (*) [16])(iVar5 + iVar4);
                piVar3 = *(int **)(*pauVar7 + 0xc);
                *pauVar7 = pauVar7[1];
                *(undefined8 *)(pauVar7[1] + 8) = 0;
                if ((piVar3 != (int *)0x0) &&
                   (iVar11 = piVar3[1], piVar3[1] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar11 = piVar3[2];
                  if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                iVar5 = iVar5 + 0x10;
                iVar8 = iVar8 + -0x10;
                iVar6 = iVar6 + -0x10;
              } while (iVar4 != iVar6);
              iVar6 = param1[1];
              iVar5 = *param1;
              iVar8 = uVar2 * 0x10 - iVar8;
            }
            iVar6 = iVar5 + iVar6 * 0x10;
            if (iVar8 != iVar6) {
              do {
                piVar3 = *(int **)(iVar6 + -4);
                if ((piVar3 != (int *)0x0) &&
                   (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar5 = piVar3[2];
                  if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                iVar6 = iVar6 + -0x10;
              } while (iVar6 != iVar8);
              iVar5 = *param1;
            }
            uVar9 = iVar8 - iVar5 >> 4;
            param1[1] = uVar9;
            if (uVar9 <= uVar2) {
              return;
            }
            iVar6 = uVar2 << 4;
            do {
              iStack_8 = *param1 + iVar6;
              piStack_4 = param2_00;
              unnamed_function_614(auStack_18,&piStack_4,iStack_8,&iStack_8);
              *(uint *)((int)auStack_18[0] + 0x10) = uVar2;
              iVar6 = iVar6 + 0x10;
              uVar2 = uVar2 + 1;
            } while (uVar2 < (uint)param1[1]);
            return;
          }
        }
        else {
          if (uVar13 < 2) {
            uVar10 = uVar10 & uVar2 - 1;
          }
          else if (uVar2 <= uVar10) {
            uVar10 = uVar10 % uVar2;
          }
          if (uVar10 != uVar9) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F13790   WASM index 13790  Address 0x8100bb40 */

/* WARNING: Removing unreachable block (ram,0x8100be6c) */

void unnamed_function_13790(int param1,undefined4 param2,int *param3,undefined4 param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint param1_00;
  int iVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined4 *puVar15;
  uint uVar16;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  undefined1 (*pauStack_30) [16];
  longlong lStack_2c;
  int *piStack_24;
  int *piStack_20;
  undefined4 *apuStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar7 = *param3;
  if (*(char *)(iVar7 + 0x50) == '\x01') {
    uVar13 = *(undefined8 *)(iVar7 + 0x48);
    auVar14 = *(undefined1 (*) [16])(iVar7 + 0x38);
    piStack_20 = (int *)export::_Znwm(0x50);
    *piStack_20 = 0x1d620c;
    piStack_20[1] = 0;
    piStack_20[2] = 0;
    *(undefined1 (*) [16])(piStack_20 + 4) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_20 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_20 + 0xc) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_20 + 0x10) = ZEXT816(0);
    piStack_24 = piStack_20 + 4;
    iVar8 = param3[1];
    if (iVar8 == 0) {
      piStack_20[8] = 0;
      piStack_20[7] = iVar7;
    }
    else {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      piStack_20[7] = iVar7;
      piVar9 = (int *)piStack_20[8];
      piStack_20[8] = iVar8;
      if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar7 = piVar9[2];
        if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    piStack_24[0xe] = param5;
    *(undefined8 *)(piStack_24 + 10) = uVar13;
    *(undefined1 (*) [16])(piStack_24 + 6) = auVar14;
    apuStack_1c[0] = (undefined4 *)(*(int *)(param1 + 0x30) + *(int *)(param1 + 0x34) * 8);
    uStack_8 = param1 + 0x30;
    uStack_10 = CONCAT44(&piStack_24,apuStack_1c);
    if (*(int *)(param1 + 0x34) == *(int *)(param1 + 0x38)) {
      unnamed_function_509(&uStack_10);
      puVar15 = apuStack_1c[0];
    }
    else {
      *apuStack_1c[0] = piStack_24;
      apuStack_1c[0][1] = piStack_20;
      if (piStack_20 != (int *)0x0) {
        piStack_20[1] = piStack_20[1] + 1;
      }
      puVar15 = apuStack_1c[0] + 2;
    }
    *(int *)(param1 + 0x34) = (int)puVar15 - *(int *)(param1 + 0x30) >> 3;
    iVar7 = *(int *)(param1 + 0x44);
    piVar9 = *(int **)(param1 + 0x48);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_30[1][4] = 0;
    *pauStack_30 = auRam001441ac;
    *(undefined4 *)pauStack_30[1] = uRam001441bc;
    lStack_2c = -0x7fffffdfffffffec;
    export::_ZNSt3__29to_stringEi(apuStack_1c,param2);
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (apuStack_1c,0,0x14fd6c,0x22);
    uVar13 = *puVar5;
    *puVar5 = 0;
    uVar10 = *(uint *)(puVar5 + 1);
    *(undefined4 *)(puVar5 + 1) = 0;
    uVar11 = (uVar10 & 0x7fffffff) - 1;
    uStack_8._3_1_ = (char)(uVar10 >> 0x18);
    iVar8 = (int)uStack_8._3_1_;
    bVar1 = -1 < iVar8;
    if (bVar1) {
      uVar11 = 10;
    }
    uStack_10._4_4_ = (int *)((ulonglong)uVar13 >> 0x20);
    iVar12 = (int)uStack_10._4_4_;
    if (bVar1) {
      iVar12 = iVar8;
    }
    uStack_10 = uVar13;
    uStack_8 = uVar10;
    if (uVar11 - iVar12 < 8) {
      uVar10 = iVar12 + 8;
      if (0x7fffffee < uVar10) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar16 = uVar10;
      if (uVar10 <= uVar11 << 1) {
        uVar16 = uVar11 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar11 < 0x3fffffe8) {
        param1_00 = (uVar16 & 0x7ffffff0) + 0x10;
      }
      iVar6 = export::_Znwm(param1_00);
      if (iVar12 != 0) {
        puVar5 = (undefined8 *)(char *)uStack_10;
        if (-1 < iVar8) {
          puVar5 = &uStack_10;
        }
        memory_copy(0,0,iVar12,puVar5,iVar6);
      }
      *(undefined1 *)(uVar10 + iVar6) = 0;
      *(undefined8 *)(iVar12 + iVar6) = 0x6261666572702e5d;
      if (iVar8 < 0) {
        unnamed_function_14769((char *)uStack_10);
      }
      uStack_10 = CONCAT44(uVar10,iVar6);
      uStack_8 = param1_00 | 0x80000000;
    }
    else {
      uStack_10._0_4_ = (char *)uVar13;
      puVar5 = (undefined8 *)(char *)uStack_10;
      if (bVar1) {
        puVar5 = &uStack_10;
      }
      *(undefined8 *)((int)puVar5 + iVar12) = 0x6261666572702e5d;
      iVar12 = iVar12 + 8;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar12,(char *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar12,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar5) = 0;
    }
    uStack_38 = uStack_8;
    uStack_40 = uStack_10;
    if (cStack_11 < '\0') {
      unnamed_function_14769(apuStack_1c[0]);
    }
    unnamed_function_1874(&uStack_10,&pauStack_30,&uStack_40);
    piVar3 = piStack_20;
    piVar2 = piStack_24;
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    if (piStack_20 != (int *)0x0) {
      piStack_20[1] = piStack_20[1] + 1;
    }
    iVar8 = 0x1d6220;
    iStack_44 = 0x1d6220;
    uStack_48 = 0x3743;
    piStack_50 = (int *)export::_Znwm(0x18);
    *(undefined1 *)(piStack_50 + 5) = (undefined1)param4;
    piStack_50[4] = (int)piVar3;
    piStack_50[3] = (int)piVar2;
    piStack_50[2] = (int)piVar9;
    piStack_50[1] = iVar7;
    *piStack_50 = param1;
    pcVar4 = (char *)uStack_10;
    if (*(char *)uStack_10 == '\x01') {
      if (((char *)uStack_10)[1] == '\0') {
        unnamed_function_13797(&piStack_50,(char *)uStack_10 + 4);
      }
    }
    else {
      if (*(int *)((char *)uStack_10 + 0x1c) == *(int *)((char *)uStack_10 + 0x20)) {
        puVar5 = (undefined8 *)unnamed_function_180((char *)uStack_10 + 0x18,&piStack_50);
      }
      else {
        puVar5 = (undefined8 *)
                 (*(int *)((char *)uStack_10 + 0x18) + *(int *)((char *)uStack_10 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x1d6220;
        *puVar5 = CONCAT44(uStack_4c,piStack_50);
        *(undefined4 *)(puVar5 + 1) = 0x3743;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar4 + 0x1c) = (int)puVar5 - *(int *)(pcVar4 + 0x18) >> 4;
      iVar8 = iStack_44;
    }
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(piStack_50);
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if (lStack_2c < 0) {
      unnamed_function_14769(pauStack_30);
    }
    if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar7 = piVar9[2];
      if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_20;
    if ((piStack_20 != (int *)0x0) &&
       (iVar7 = piStack_20[1], piStack_20[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar7 = piVar9[2];
      if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  return;
}



/* F13791   WASM index 13791  Address 0x8100c1cf */

void unnamed_function_13791(int *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  int iVar3;
  int iStack_8;
  int *piStack_4;
  
  puVar2 = (undefined4 *)*param1;
  if ((*(char *)puVar2[3] == '\x01') && (puVar2[2] != 0)) {
    param1_00 = *puVar2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar2[2]);
    if (piVar1 != (int *)0x0) {
      iStack_8 = puVar2[1];
      piStack_4 = piVar1;
      if (iStack_8 != 0) {
        unnamed_function_13806(param1_00,&iStack_8);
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



/* F13792   WASM index 13792  Address 0x8100c27f */

void unnamed_function_13792(undefined1 (*param1) [16],int *param2,longlong param3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = *param2;
  if (param3 == -0x10000000000) {
    iVar5 = *(int *)(iVar2 + 0x138);
    if (iVar5 != 0) {
      *(undefined8 *)param1[1] = *(undefined8 *)(iVar5 + 0x40);
      *param1 = *(undefined1 (*) [16])(iVar5 + 0x30);
      *(double *)(param1[1] + 8) = *(double *)(iVar2 + 0xa0) * -57.29577951308232;
code_r0x8100c3e3:
      param1[2][0] = 1;
      return;
    }
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x180);
    if (((iVar2 != 0) && (uVar3 = *(uint *)(iVar2 + 0x14), uVar3 != 0)) &&
       (*(int *)(iVar2 + 0x1c) != 0)) {
      uVar1 = (uint)param3;
      uVar6 = uVar3 - 1 & uVar1;
      uVar8 = popcnt(uVar3);
      if ((1 < uVar8) && (uVar6 = uVar1, uVar3 <= uVar1)) {
        uVar6 = uVar1 % uVar3;
      }
      piVar4 = *(int **)(*(int *)(iVar2 + 0x10) + uVar6 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        do {
          uVar7 = piVar4[1];
          if (uVar1 == uVar7) {
            if (piVar4[2] == uVar1) {
              iVar2 = *(int *)(*(int *)(iVar2 + 4) + piVar4[3] * 8 + 4);
              if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 0x40), iVar5 != 0)) {
                *(undefined8 *)param1[1] = *(undefined8 *)(iVar5 + 0x40);
                *param1 = *(undefined1 (*) [16])(iVar5 + 0x30);
                *(double *)(param1[1] + 8) = *(double *)(iVar2 + 0x50) * -57.29577951308232;
                goto code_r0x8100c3e3;
              }
              break;
            }
          }
          else {
            if (uVar8 < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar7 = uVar7 % uVar3;
            }
            if (uVar7 != uVar6) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  (*param1)[0] = 0;
  param1[2][0] = 0;
  return;
}



/* F13793   WASM index 13793  Address 0x8100c3fd */

void unnamed_function_13793(int *param1,undefined8 *param2)

{
  byte bVar1;
  bool bVar2;
  undefined4 ******ppppppuVar3;
  undefined4 uVar4;
  undefined4 *****param1_00;
  int *piVar5;
  longlong *plVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined8 *param2_00;
  undefined8 *puVar11;
  byte *pbVar12;
  longlong *plVar13;
  byte bVar14;
  int iVar15;
  undefined8 *param1_01;
  undefined4 ******param1_02;
  int iVar16;
  int iVar17;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *****pppppuStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_34;
  char cStack_29;
  undefined1 auStack_28 [16];
  double dStack_18;
  int iStack_8;
  int *piStack_4;
  
  iVar16 = 0;
  piVar8 = (int *)*param1;
  if (*(char *)piVar8[3] != '\x01') {
    return;
  }
  if (piVar8[2] == 0) {
    return;
  }
  piVar9 = (int *)*piVar8;
  piVar5 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar8[2]);
  if (piVar5 == (int *)0x0) {
    return;
  }
  iStack_8 = piVar8[1];
  piStack_4 = piVar5;
  if ((iStack_8 != 0) && (*(char *)(iStack_8 + 0x50) == '\x01')) {
    dStack_18 = *(double *)(iStack_8 + 0x48);
    auStack_28 = *(undefined1 (*) [16])(iStack_8 + 0x38);
    if ((*(char *)(iStack_8 + 0xb4) == '\0') && (*(char *)(iStack_8 + 0xb3) == '\x01')) {
      if (*(int *)(*(int *)(iStack_8 + 0x20) + 0x20) - 0xbU < 3) goto code_r0x8100ca47;
      *(undefined1 *)(iStack_8 + 0xb3) = 0;
    }
    if (*(double *)(iStack_8 + 0x90) < 0.0) {
      iVar10 = *(int *)((int)param2 + 4);
      iVar15 = (int)*(char *)((int)param2 + 0xb);
      iVar17 = iVar10;
      if (-1 < iVar15) {
        iVar17 = iVar15;
      }
      if (3 < iVar17) {
        param2_00 = *(undefined8 **)param2;
        puVar11 = param2_00;
        if (-1 < iVar15) {
          puVar11 = param2;
        }
        piVar8 = (int *)((int)puVar11 + iVar17);
        param1_01 = puVar11;
code_r0x8100c507:
        piVar7 = (int *)unnamed_function_14742(param1_01,0x5f,iVar17 + -3);
        if (piVar7 == (int *)0x0) goto code_r0x8100c6d9;
        if (*piVar7 != 0x6e614e5f) goto code_r0x8100c527;
        if ((piVar7 == piVar8) || ((int)piVar7 - (int)puVar11 == -1)) goto code_r0x8100c6d9;
        if (iVar15 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_60,param2_00,iVar10);
        }
        else {
          uStack_58 = *(int *)(param2 + 1);
          uStack_60 = *param2;
        }
        iVar17 = (int)uStack_58._3_1_;
        iVar16 = uStack_60._4_4_;
        if (-1 < iVar17) {
          iVar16 = iVar17;
        }
        if (iVar16 != 0) {
          pbVar12 = (byte *)uStack_60;
          if (-1 < iVar17) {
            pbVar12 = (byte *)&uStack_60;
          }
          do {
            bVar1 = *pbVar12;
            bVar14 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              bVar14 = bVar1;
            }
            *pbVar12 = bVar14;
            pbVar12 = pbVar12 + 1;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
        iVar16 = uStack_58;
        uStack_48 = uStack_58;
        pppppuStack_50 = (undefined4 *****)uStack_60;
        param1_00 = pppppuStack_50;
        iStack_4c = (int)((ulonglong)uStack_60 >> 0x20);
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_48._3_1_ = (char)((uint)iVar16 >> 0x18);
        iVar10 = (int)uStack_48._3_1_;
        iVar17 = iStack_4c;
        ppppppuVar3 = (undefined4 ******)pppppuStack_50;
        if (-1 < iVar10) {
          iVar17 = iVar10;
          ppppppuVar3 = &pppppuStack_50;
        }
        plVar13 = (longlong *)((int)ppppppuVar3 + iVar17);
        param1_02 = ppppppuVar3;
        uStack_48 = iVar16;
        if (iVar17 < 0xb) {
          bVar2 = true;
        }
        else {
          do {
            plVar6 = (longlong *)unnamed_function_14742(param1_02,0x5f,iVar17 + -10);
            if (plVar6 == (longlong *)0x0) {
              bVar2 = true;
              break;
            }
            if (*plVar6 == 0x6d7369646e616e5f &&
                *(longlong *)((int)plVar6 + 3) == 0x7373696d7369646e) {
              bVar2 = plVar6 == plVar13;
              plVar13 = plVar6;
              break;
            }
            bVar2 = true;
            param1_02 = (undefined4 ******)((int)plVar6 + 1);
            iVar17 = (int)plVar13 - (int)param1_02;
          } while (10 < iVar17);
        }
        iVar17 = 1;
        if ((int)plVar13 - (int)ppppppuVar3 != -1) {
          iVar17 = 2;
        }
        if ((iVar10 < 0) && (unnamed_function_14769(param1_00), uStack_58 < 0)) {
          unnamed_function_14769((byte *)uStack_60);
        }
        iVar16 = 1;
        if (!bVar2) {
          iVar16 = iVar17;
        }
      }
code_r0x8100c6d9:
      if (iVar16 == 0) {
        uStack_34 = uStack_34 & 0xffffff00;
        cStack_29 = '\0';
        iVar16 = *(int *)(*piVar9 + 0x114);
        if (iVar16 != 0) {
          auStack_70 = ZEXT816(0);
          auStack_80 = ZEXT816(0);
          auStack_90 = ZEXT816(0);
          iStack_4c = 0;
          uStack_48 = 0;
          iStack_44 = 0;
          uStack_a4 = 0;
          auStack_a8[0] = 0;
          uStack_a0 = 0;
          iStack_9c = 0;
          uStack_98 = 0;
          pppppuStack_50 = (undefined4 *****)((uint)pppppuStack_50 & 0xffffff00);
          iStack_54 = 0x1743cc;
          uStack_58 = 0x8c9;
          iVar10 = *(int *)(iStack_8 + 0x20);
          iVar15 = (int)*(char *)(iVar10 + 0x77);
          iVar17 = *(int *)(iVar10 + 0x70);
          if (-1 < iVar15) {
            iVar17 = iVar15;
          }
          if (iVar17 != 0) {
            if (-1 < iVar15) {
              iStack_b0 = *(int *)(iVar10 + 0x74);
              uStack_b8 = *(undefined8 *)(iVar10 + 0x6c);
            }
            else {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_b8,*(undefined4 *)(iVar10 + 0x6c),*(int *)(iVar10 + 0x70));
            }
            unnamed_function_674(auStack_70 + 4,&uStack_b8,auStack_ac,1);
            if (iStack_b0 < 0) {
              unnamed_function_14769((undefined4)uStack_b8);
            }
          }
          piVar8 = piStack_4;
          iVar17 = iStack_8;
          piVar9 = (int *)piVar9[0x12];
          if (piVar9 != (int *)0x0) {
            piVar9[1] = piVar9[1] + 1;
          }
          if (piStack_4 != (int *)0x0) {
            piStack_4[2] = piStack_4[2] + 1;
            piStack_4[2] = piStack_4[2] + 1;
          }
          piVar7 = (int *)export::_Znwm(8);
          iVar10 = iStack_54;
          piVar7[1] = (int)piVar8;
          *piVar7 = iVar17;
          uStack_58 = 0x3746;
          uVar4 = (byte *)uStack_60;
          uStack_60 = CONCAT44(uStack_60._4_4_,piVar7);
          iStack_54 = 0x1d61f4;
          if (*(uint *)(iVar10 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(uVar4);
          }
          unnamed_function_3721
                    (iVar16,param2,-(double)auStack_28._0_8_,(double)auStack_28._8_8_,dStack_18,
                     auStack_a8);
          if ((piVar8 != (int *)0x0) &&
             ((iVar16 = piVar8[2], iVar16 == 0 || (piVar8[2] = iVar16 + -1, iVar16 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
          if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar16 = piVar9[2];
            if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          if (iStack_44 < 0) {
            unnamed_function_14769(iStack_4c);
          }
          if (*(uint *)(iStack_54 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))((byte *)uStack_60);
          }
          uVar4 = auStack_70._4_4_;
          if (auStack_70._4_4_ != 0) {
            iVar16 = auStack_70._4_4_;
            if (auStack_70._8_4_ != 0) {
              iVar16 = auStack_70._8_4_ * 0xc;
              do {
                iVar17 = uVar4 + iVar16;
                if (*(char *)(iVar17 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar17 + -0xc));
                }
                iVar16 = iVar16 + -0xc;
              } while (iVar16 != 0);
              iVar16 = auStack_70._4_4_;
            }
            auStack_70._8_4_ = (uVar4 - iVar16) / 0xc;
            unnamed_function_14769(iVar16);
          }
          if (auStack_70[3] < '\0') {
            unnamed_function_14769(auStack_80._8_4_);
          }
          if (iStack_9c < 0) {
            unnamed_function_14769(uStack_a4);
          }
        }
        if (cStack_29 < '\0') {
          unnamed_function_14769(uStack_34);
        }
      }
    }
  }
code_r0x8100ca47:
  iVar16 = piVar5[1];
  piVar5[1] = iVar16 + -1;
  if (iVar16 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar16 = piVar5[2];
    if ((iVar16 == 0) || (piVar5[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
code_r0x8100c527:
  param1_01 = (undefined8 *)((int)piVar7 + 1);
  iVar17 = (int)piVar8 - (int)param1_01;
  if (iVar17 < 4) goto code_r0x8100c6d9;
  goto code_r0x8100c507;
}



/* F13794   WASM index 13794  Address 0x8100ca9a */

void unnamed_function_13794(int *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  int iVar3;
  int iStack_8;
  int *piStack_4;
  
  puVar2 = (undefined4 *)*param1;
  if (*(char *)puVar2[3] != '\x01') {
    return;
  }
  if (puVar2[2] == 0) {
    return;
  }
  param1_00 = *puVar2;
  piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar2[2]);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iStack_8 = puVar2[1];
  piStack_4 = piVar1;
  if (iStack_8 != 0) {
    if (*(char *)(iStack_8 + 0xb3) == '\x01') {
      if (*(int *)(*(int *)(iStack_8 + 0x20) + 0x20) - 0xbU < 3) goto code_r0x8100cb24;
      *(undefined1 *)(iStack_8 + 0xb3) = 0;
    }
    unnamed_function_13790(param1_00,param2,&iStack_8,0,param4);
  }
code_r0x8100cb24:
  iVar3 = piVar1[1];
  piVar1[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13795   WASM index 13795  Address 0x8100cb77 */

void unnamed_function_13795(int *param1,char *param2)

{
  byte bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int *piVar3;
  char *param1_00;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  longlong lVar9;
  double param1_01;
  double dVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  uint param2_00;
  int iVar14;
  int iVar15;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *apuStack_90 [2];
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  char *apcStack_30 [5];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar11 = (undefined4 *)*param1;
  if ((*(char *)puVar11[3] == '\x01') && (puVar11[2] != 0)) {
    piVar12 = (int *)*puVar11;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar11[2]);
    if (piVar3 != (int *)0x0) {
      if (((*param2 == '\x01') && (iVar15 = puVar11[1], iVar15 != 0)) &&
         (*(char *)(iVar15 + 0xb2) == '\0')) {
        *(undefined1 *)(iVar15 + 0xb1) = 1;
        iVar13 = *(int *)(*piVar12 + 0x114);
        if (iVar13 != 0) {
          iVar14 = *(int *)(*(int *)(iVar15 + 0x20) + 8);
          if (iVar14 != 0) {
            iStack_54 = *(int *)(*(int *)(iVar15 + 0x20) + 0xc);
            if (iStack_54 != 0) {
              *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
            }
            iStack_58 = iVar14;
            unnamed_function_3657(apcStack_30,iVar13,&iStack_58,0);
            unnamed_function_523(&iStack_58);
            if ((apcStack_30[0] != (char *)0x0) && (*apcStack_30[0] == '\x01')) {
              uVar5 = puVar11[1];
              iVar13 = puVar11[2];
              if (iVar13 != 0) {
                *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + 1;
              }
              uVar7 = puVar11[3];
              iVar14 = puVar11[4];
              if (iVar14 != 0) {
                *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
              }
              iStack_84 = 0x1d61c4;
              uStack_88 = 0x3744;
              apuStack_90[0] = (undefined4 *)export::_Znwm(0x14);
              apuStack_90[0][4] = iVar14;
              apuStack_90[0][3] = uVar7;
              apuStack_90[0][2] = iVar13;
              apuStack_90[0][1] = uVar5;
              *apuStack_90[0] = piVar12;
              unnamed_function_3654(apcStack_30[0] + 4,apuStack_90);
              if (*(uint *)(iStack_84 + 4) != 0) {
                uVar2 = CONCAT44(in_register_20000004,apuStack_90[0]);
                (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            unnamed_function_523(apcStack_30);
          }
        }
        unnamed_function_4213(*(undefined4 *)(iVar15 + 0x20),0.0);
        bVar1 = *(byte *)(puVar11 + 0x11);
        iVar13 = puVar11[0x10];
        iVar14 = *(int *)(iVar15 + 0x20);
        *(undefined8 *)(iVar14 + 0x60) = 0;
        uStack_4 = 10;
        uStack_8 = 0x1350ac;
        uStack_98 = 0xa001350ac;
        param2_00 = 0;
        param1_01 = (double)CONCAT44(in_register_20000004,puVar11 + 6);
        param1_00 = (char *)unnamed_function_7014(puVar11 + 6,&uStack_98);
        do {
          if (*param1_00 == '\x04') {
            param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),param1_00);
            uVar4 = unnamed_function_7011(param1_00);
            if (param2_00 < uVar4) {
              uVar5 = unnamed_function_7012(param1_00,param2_00);
              iVar6 = unnamed_function_5749(uVar5);
              if (iVar6 == 0) {
                param1_01 = unnamed_function_5753(uVar5);
              }
              else {
                lVar9 = unnamed_function_5751(uVar5);
                param1_01 = (double)lVar9;
              }
              iVar6 = unnamed_function_5280(param1_01);
              if ((iVar6 != 0) && (iVar6 == iVar13)) {
                uStack_48 = 0;
                _auStack_40 = ZEXT816(0);
                iStack_58 = CONCAT31(iStack_58._1_3_,2);
                uVar5 = (undefined4)((ulonglong)param1_01 >> 0x20);
                dStack_50 = (double)iVar13;
                unnamed_function_4957(apcStack_30,&iStack_58);
                piVar12 = piStack_34;
                if ((piStack_34 != (int *)0x0) &&
                   (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
                  uVar2 = CONCAT44(uVar5,piStack_34);
                  (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
                  uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar6 = piVar12[2];
                  if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
                    uVar2 = CONCAT44(uVar5,piVar12);
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                uVar7 = auStack_40._4_4_;
                if (((int *)auStack_40._4_4_ != (int *)0x0) &&
                   (iVar6 = *(int *)(auStack_40._4_4_ + 4),
                   *(int *)(auStack_40._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                  uVar2 = CONCAT44(uVar5,auStack_40._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar2);
                  uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar6 = *(int *)(uVar7 + 8);
                  if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
                    uVar2 = CONCAT44(uVar5,uVar7);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
                    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar12 = uStack_48._4_4_;
                if ((uStack_48._4_4_ != (int *)0x0) &&
                   (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                  uVar2 = CONCAT44(uVar5,uStack_48._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar2);
                  uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar6 = piVar12[2];
                  if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
                    uVar2 = CONCAT44(uVar5,piVar12);
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                param1_01 = (double)CONCAT44(uVar5,apcStack_30);
                iVar6 = unnamed_function_5754(apcStack_30);
                if (iVar6 != 0) {
                  uStack_5c = 10;
                  uStack_60 = 0x142c83;
                  uStack_a0 = 0xa00142c83;
                  uVar5 = (undefined4)((ulonglong)param1_01 >> 0x20);
                  uVar7 = unnamed_function_7014(apcStack_30,&uStack_a0);
                  param1_01 = (double)CONCAT44(uVar5,uVar7);
                  dVar10 = unnamed_function_5753(uVar7);
                  if (((bVar1 & 1) != 0) && (dVar10 == 2.0 || dVar10 == 3.0)) {
                    uStack_64 = 0xc;
                    uStack_68 = 0x133ad8;
                    uStack_a8 = 0xc00133ad8;
                    uVar5 = (undefined4)((ulonglong)param1_01 >> 0x20);
                    uVar7 = unnamed_function_7014(apcStack_30,&uStack_a8);
                    param1_01 = (double)CONCAT44(uVar5,uVar7);
                    dVar10 = unnamed_function_5753(uVar7);
                    if (dVar10 == 0.0) {
                      uStack_6c = 10;
                      uStack_70 = 0x148549;
                      uStack_b0 = 0xa00148549;
                      uVar5 = (undefined4)((ulonglong)param1_01 >> 0x20);
                      uVar7 = unnamed_function_7014(apcStack_30,&uStack_b0);
                      param1_01 = (double)CONCAT44(uVar5,uVar7);
                      dVar10 = unnamed_function_5753(uVar7);
                      if (dVar10 == 0.0) {
                        uStack_74 = 0xc;
                        uStack_78 = 0x133ad8;
                        uStack_b8 = 0xc00133ad8;
                        param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),apcStack_30
                                                    );
                        pcVar8 = (char *)unnamed_function_7014(apcStack_30,&uStack_b8);
                        if (*pcVar8 == '\x02') {
                          uStack_7c = 10;
                          uStack_80 = 0x148549;
                          uStack_c0 = 0xa00148549;
                          param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),
                                                       apcStack_30);
                          pcVar8 = (char *)unnamed_function_7014(apcStack_30,&uStack_c0);
                          if (*pcVar8 == '\x02') {
                            *(uint *)(iVar14 + 100) = param2_00 + 0xb;
                          }
                        }
                      }
                    }
                  }
                  *(uint *)(iVar14 + 0x60) = param2_00 + 0xb;
                }
                piVar12 = piStack_c;
                if ((piStack_c != (int *)0x0) &&
                   (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
                  param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),piStack_c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(param1_01);
                  iVar6 = piVar12[2];
                  if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
                    param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),piVar12);
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(param1_01);
                  }
                }
                piVar12 = piStack_14;
                if ((piStack_14 != (int *)0x0) &&
                   (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
                  param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),piStack_14);
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(param1_01);
                  iVar6 = piVar12[2];
                  if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
                    param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),piVar12);
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(param1_01);
                  }
                }
                piVar12 = piStack_1c;
                if ((piStack_1c != (int *)0x0) &&
                   (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
                  param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),piStack_1c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(param1_01);
                  iVar6 = piVar12[2];
                  if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
                    param1_01 = (double)CONCAT44((int)((ulonglong)param1_01 >> 0x20),piVar12);
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(param1_01);
                  }
                }
              }
            }
          }
          param2_00 = param2_00 + 1;
        } while (param2_00 != 3);
        in_register_20000004 = (undefined4)((ulonglong)param1_01 >> 0x20);
        unnamed_function_4202(*(undefined4 *)(iVar15 + 0x20));
        iVar13 = *(int *)(*(int *)(iVar15 + 0x20) + 8);
        if ((iVar13 != 0) && ((*(byte *)(iVar15 + 0x50) & 1) != 0)) {
          *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)(iVar15 + 0x48);
          *(undefined1 (*) [16])(iVar13 + 0x30) = *(undefined1 (*) [16])(iVar15 + 0x38);
          unnamed_function_4133
                    (iVar13 + 0x48,0.0,(*(double *)(iVar15 + 0x30) * -3.141592653589793) / 180.0,0.0
                     ,0);
        }
      }
      iVar15 = piVar3[1];
      piVar3[1] = iVar15 + -1;
      if (iVar15 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(CONCAT44(in_register_20000004,piVar3));
        iVar15 = piVar3[2];
        if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  return;
}



/* F13796   WASM index 13796  Address 0x8100d1eb */

int unnamed_function_13796(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F13797   WASM index 13797  Address 0x8100d379 */

void unnamed_function_13797(int *param1,int *param2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  int iVar8;
  int *piVar9;
  double *pdVar10;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  char cStack_1d;
  undefined4 uStack_1c;
  undefined1 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puVar3 = (undefined4 *)*param1;
  if (*(char *)puVar3[1] == '\x01') {
    piVar4 = (int *)puVar3[3];
    iVar5 = *param2;
    if ((iVar5 == 0) || ((char)piVar4[0xf] == '\x01')) {
      *(undefined1 *)(piVar4 + 0xf) = 1;
    }
    else {
      piVar6 = (int *)*puVar3;
      iVar8 = param2[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      *piVar4 = iVar5;
      piVar9 = (int *)piVar4[1];
      piVar4[1] = iVar8;
      if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar5 = piVar9[2];
        if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar5 = *param2;
      uVar2 = export::_Znwm(0x1f0);
      uStack_20 = 0;
      uStack_28 = 0;
      auStack_38._9_2_ = uStack_1f;
      auStack_38._0_9_ = (unkuint9)CONCAT16(uStack_21,CONCAT42(uStack_25,uStack_27)) << 8;
      auStack_38[0xb] = cStack_1d;
      auStack_38._12_4_ = uStack_1c;
      piVar4 = (int *)unnamed_function_1956(uVar2,iVar5,auStack_38);
      iVar5 = puVar3[3];
      iVar8 = *(int *)(iVar5 + 8);
      *(int **)(iVar5 + 8) = piVar4;
      if (iVar8 != 0) {
        uVar2 = unnamed_function_1750(iVar8);
        unnamed_function_14769(uVar2);
        iVar5 = puVar3[3];
        piVar4 = *(int **)(iVar5 + 8);
      }
      iVar8 = *(int *)(iVar5 + 0xc);
      if ((iVar8 == 0) || (*(char *)(iVar8 + 0x50) == '\0')) {
        pdVar10 = (double *)(iVar5 + 0x18);
      }
      else {
        pdVar10 = (double *)(iVar8 + 0x38);
      }
      unnamed_function_1958(piVar4,*pdVar10,pdVar10[1],pdVar10[2],0.0);
      *(undefined1 *)(piVar4 + 0x46) = *(undefined1 *)(puVar3 + 5);
      unnamed_function_1962(piVar4,1);
      cStack_1d = '\a';
      uStack_21 = 0;
      uStack_28 = (undefined1)uRam00137138;
      uStack_27 = (undefined2)((uint)uRam00137138 >> 8);
      uStack_25 = CONCAT31(uRam0013713c,uRam00137138._3_1_);
      puStack_10 = &uStack_28;
      iStack_4 = *piVar4 + 0x204;
      unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
      *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      uVar2 = *(undefined4 *)(*piVar6 + 0xf0);
      iVar5 = *piVar4;
      uStack_28 = (undefined1)iVar5;
      uStack_27 = (undefined2)((uint)iVar5 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)iVar5 >> 0x18);
      iVar5 = piVar4[1];
      uStack_25._1_3_ = (undefined3)iVar5;
      uStack_21 = (undefined1)((uint)iVar5 >> 0x18);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      unnamed_function_6805(uVar2,&uStack_28);
      piVar4 = (int *)CONCAT13(uStack_21,uStack_25._1_3_);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (*(char *)(*param2 + 0x40) == '\0') {
        iVar5 = puVar3[3];
        *(undefined1 *)(iVar5 + 0x3d) = 0;
        uVar7 = 0x3fd6666666666666;
      }
      else {
        iVar5 = puVar3[3];
        bVar1 = 0.0 < *(double *)(*param2 + 0x28);
        *(bool *)(iVar5 + 0x3d) = bVar1;
        uVar7 = 0;
        if (!bVar1) {
          uVar7 = 0x3fd6666666666666;
        }
      }
      *(undefined8 *)(iVar5 + 0x30) = uVar7;
    }
  }
  return;
}



/* F13798   WASM index 13798  Address 0x8100d672 */

void unnamed_function_13798(int param1,longlong param2,int param3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  longlong alStack_28 [2];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar4 = *(uint *)(param1 + 0x14);
  if ((uVar4 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    alStack_28[0] = param2;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(alStack_28,8);
    uVar7 = uVar1 & uVar4 - 1;
    uVar10 = popcnt(uVar4);
    if ((1 < uVar10) && (uVar7 = uVar1, uVar4 <= uVar1)) {
      uVar7 = uVar1 % uVar4;
    }
    piVar5 = *(int **)(*(int *)(param1 + 0x10) + uVar7 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar8 = piVar5[1];
        if (uVar1 == uVar8) {
          if (*(longlong *)(piVar5 + 2) == param2) {
            uVar3 = 1;
            iVar6 = *(int *)(*(int *)(param1 + 4) + piVar5[4] * 0x10 + 8);
            if (*(char *)(iVar6 + 0xb1) != '\x01') {
              return;
            }
            if (param3 == 0) {
              uStack_40 = 0;
              auStack_50[0] = 2;
              _auStack_38 = ZEXT816(0);
              dStack_48 = (double)*(int *)(iVar6 + 0x1c);
              unnamed_function_4957(alStack_28,auStack_50);
              uStack_54 = 5;
              uStack_58 = 0x13360e;
              uStack_60 = 0x50013360e;
              uVar2 = unnamed_function_7014(alStack_28,&uStack_60);
              uVar2 = unnamed_function_5754(uVar2);
              uVar3 = (undefined1)uVar2;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar9 = piStack_4[2];
                if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
                }
              }
              if ((piStack_c != (int *)0x0) &&
                 (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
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
              piVar5 = piStack_2c;
              if ((piStack_2c != (int *)0x0) &&
                 (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                iVar9 = piVar5[2];
                if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                }
              }
              uVar2 = auStack_38._4_4_;
              if (((int *)auStack_38._4_4_ != (int *)0x0) &&
                 (iVar9 = *(int *)(auStack_38._4_4_ + 4),
                 *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))
                          (auStack_38._4_4_);
                iVar9 = *(int *)(uVar2 + 8);
                if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                }
              }
              piVar5 = uStack_40._4_4_;
              if ((uStack_40._4_4_ != (int *)0x0) &&
                 (iVar9 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
                iVar9 = piVar5[2];
                if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                }
              }
            }
            *(undefined1 *)(iVar6 + 0xb3) = uVar3;
            unnamed_function_4203
                      (*(int *)(iVar6 + 0x20),*(int *)(*(int *)(iVar6 + 0x20) + 0x60) + -10);
            return;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar8 = uVar8 & uVar4 - 1;
          }
          else if (uVar4 <= uVar8) {
            uVar8 = uVar8 % uVar4;
          }
          if (uVar8 != uVar7) {
            return;
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  return;
}



/* F13799   WASM index 13799  Address 0x8100d9fd */

void unnamed_function_13799(int param1,longlong param2,undefined4 param3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lStack_8;
  
  uVar2 = *(uint *)(param1 + 0x14);
  if ((uVar2 != 0) && (*(int *)(param1 + 0x1c) != 0)) {
    lStack_8 = param2;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
    uVar5 = uVar1 & uVar2 - 1;
    uVar7 = popcnt(uVar2);
    if ((1 < uVar7) && (uVar5 = uVar1, uVar2 <= uVar1)) {
      uVar5 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(param1 + 0x10) + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar1 == uVar6) {
          if (*(longlong *)(piVar3 + 2) == param2) {
            iVar4 = *(int *)(*(int *)(param1 + 4) + piVar3[4] * 0x10 + 8);
            if (*(char *)(iVar4 + 0xb1) != '\x01') {
              return;
            }
            iVar4 = *(int *)(iVar4 + 0x20);
            if (iVar4 == 0) {
              return;
            }
            unnamed_function_4205(iVar4,param3);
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


