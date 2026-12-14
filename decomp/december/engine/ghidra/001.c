
/* F153   WASM index 153  Address 0x80047de9 */

void unnamed_function_153(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_154(0x1df1d4);
  unnamed_function_154(0x1df1c0);
  piVar1 = piRam001df1bc;
  if ((piRam001df1bc != (int *)0x0) &&
     (iVar2 = piRam001df1bc[1], piRam001df1bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001df1b4;
  if ((piRam001df1b4 != (int *)0x0) &&
     (iVar2 = piRam001df1b4[1], piRam001df1b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001df1ac;
  if ((piRam001df1ac != (int *)0x0) &&
     (iVar2 = piRam001df1ac[1], piRam001df1ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iRam001df190 < 0) {
    unnamed_function_14769(uRam001df188);
  }
  return;
}



/* F154   WASM index 154  Address 0x80047f29 */

void unnamed_function_154(int *param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)param1[2];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[6];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = *param1;
  *param1 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F155   WASM index 155  Address 0x80047fd5 */

void unnamed_function_155(undefined4 param1)

{
  unnamed_function_156(0x1df200);
  return;
}



/* F156   WASM index 156  Address 0x80047fe1 */

void unnamed_function_156(int *param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)param1[2];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[6];
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = *param1;
  *param1 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F157   WASM index 157  Address 0x8004806a */

void unnamed_function_157(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001df21c;
  param1_01 = iRam001df214;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df214 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001df214;
  }
  iRam001df214 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F158   WASM index 158  Address 0x800480ce */

void unnamed_function_158(undefined4 param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar1 = puRam001df228;
  if (puRam001df228 != (undefined4 *)0x0) {
    if (iRam001df22c != 0) {
      puVar3 = puRam001df228 + iRam001df22c * 4;
      uVar4 = iRam001df22c * 0x10 - 0x10;
      puVar2 = puVar3;
      if ((uVar4 & 0x10) == 0) {
        puVar2 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar2);
        }
      }
      if (uVar4 != 0) {
        do {
          puVar3 = puVar2 + -8;
          if (*(uint *)(puVar2[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar2[-1] + 4) * 4))(puVar2[-4]);
          }
          if (*(uint *)(puVar2[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar2[-5] + 4) * 4))(*puVar3);
          }
          puVar2 = puVar3;
        } while (puVar3 != puVar1);
      }
    }
    iRam001df22c = (int)puVar1 - (int)puRam001df228 >> 4;
    unnamed_function_14769(puRam001df228);
  }
  return;
}



/* F159   WASM index 159  Address 0x800481ae */

void unnamed_function_159(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001df23c;
  param1_01 = iRam001df234;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df234 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001df234;
  }
  iRam001df234 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F160   WASM index 160  Address 0x80048211 */

void unnamed_function_160(undefined4 param1)

{
  unnamed_function_154(0x1df248);
  return;
}



/* F161   WASM index 161  Address 0x8004821c */

void unnamed_function_161(undefined4 param1)

{
  unnamed_function_154(0x1df25c);
  return;
}



/* F162   WASM index 162  Address 0x80048227 */

void unnamed_function_162(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001df274;
  if ((piRam001df274 != (int *)0x0) &&
     (iVar2 = piRam001df274[1], piRam001df274[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F163   WASM index 163  Address 0x80048285 */

void unnamed_function_163(undefined1 (*param1) [16])

{
  undefined4 ****param4;
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *param2;
  double dVar5;
  int param3;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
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
  undefined4 ***pppuStack_104;
  int iStack_100;
  char cStack_f9;
  undefined8 uStack_f8;
  int iStack_f0;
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
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if ((*param1)[0] == '\x05') {
    uStack_14 = 4;
    uStack_18 = 0x1426a8;
    uStack_110 = 0x4001426a8;
    uVar1 = unnamed_function_7014(param1,&uStack_110);
    iVar2 = unnamed_function_7010(uVar1);
    if (iVar2 != 0) {
      uStack_1c = 4;
      uStack_20 = 0x1426a8;
      uStack_118 = 0x4001426a8;
      pcVar3 = (char *)unnamed_function_7014(param1,&uStack_118);
      piVar4 = (int *)0x1c0b90;
      if (*pcVar3 == '\x03') {
        piVar4 = *(int **)(pcVar3 + 0x10);
      }
      if (piVar4 != (int *)0x1df188) {
        iVar2 = (int)*(char *)((int)piVar4 + 0xb);
        if (iRam001df190 < 0) {
          param2 = (int *)*piVar4;
          if (-1 < iVar2) {
            param2 = piVar4;
          }
          param3 = piVar4[1];
          if (-1 < iVar2) {
            param3 = iVar2;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (0x1df188,param2,param3);
        }
        else if (iVar2 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (0x1df188,*piVar4,piVar4[1]);
        }
        else {
          iRam001df190 = piVar4[2];
          uRam001df188 = *(undefined8 *)piVar4;
        }
      }
    }
    uStack_24 = 8;
    uStack_28 = 0x13c16b;
    uStack_120 = 0x80013c16b;
    iVar2 = unnamed_function_7015(param1,&uStack_120);
    if (iVar2 != 0) {
      uStack_2c = 8;
      uStack_30 = 0x13c16b;
      uStack_128 = 0x80013c16b;
      pcVar3 = (char *)unnamed_function_7014(param1,&uStack_128);
      dVar5 = *(double *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        dVar5 = 0.0;
      }
      uRam001df1e8 = (undefined4)(longlong)dVar5;
      if (dVar5 <= 0.0) {
        uRam001df1e8 = 0;
      }
    }
    uStack_34 = 0xd;
    uStack_38 = 0x144ccf;
    uStack_130 = 0xd00144ccf;
    iVar2 = unnamed_function_7015(param1,&uStack_130);
    if (iVar2 != 0) {
      uStack_3c = 0xd;
      uStack_40 = 0x144ccf;
      uStack_138 = 0xd00144ccf;
      pcVar3 = (char *)unnamed_function_7014(param1,&uStack_138);
      dVar5 = *(double *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        dVar5 = 0.0;
      }
      uRam001df1ec = (undefined4)(longlong)dVar5;
      if (dVar5 <= 0.0) {
        uRam001df1ec = 0;
      }
    }
    uStack_44 = 6;
    uStack_48 = 0x1336b2;
    uStack_140 = 0x6001336b2;
    iVar2 = unnamed_function_7015(param1,&uStack_140);
    if (iVar2 != 0) {
      uStack_4c = 6;
      uStack_50 = 0x1336b2;
      uStack_148 = 0x6001336b2;
      pcVar3 = (char *)unnamed_function_7014(param1,&uStack_148);
      dRam001df1f0 = *(double *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        dRam001df1f0 = 0.0;
      }
      if (dRam001df1f0 <= 0.0) {
        dRam001df1f0 = 0.0;
      }
    }
    uStack_54 = 9;
    uStack_58 = 0x132a1d;
    uStack_150 = 0x900132a1d;
    iVar2 = unnamed_function_7015(param1,&uStack_150);
    if (iVar2 != 0) {
      uStack_5c = 9;
      uStack_60 = 0x132a1d;
      uStack_158 = 0x900132a1d;
      uVar1 = unnamed_function_7014(param1,&uStack_158);
      uVar1 = unnamed_function_7010(uVar1);
      uRam001df1f8 = (undefined1)uVar1;
    }
    auStack_88 = *param1;
    uStack_78 = *(undefined4 *)param1[1];
    piStack_74 = *(int **)(param1[1] + 4);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)(param1[1] + 8);
    piStack_6c = *(int **)(param1[1] + 0xc);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_68 = *(undefined4 *)param1[2];
    piStack_64 = *(int **)(param1[2] + 4);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_8c = 2;
    uStack_90 = 0x138a35;
    uStack_b0 = 0;
    uStack_b8 = 3;
    puStack_a4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_a4 + 0x17) = 9;
    *puStack_a4 = 0x174328;
    *(undefined8 *)(puStack_a4 + 1) = 0;
    *(undefined1 *)((int)puStack_a4 + 0x15) = 0;
    *(undefined1 *)(puStack_a4 + 5) = uRam001429cd;
    *(undefined8 *)(puStack_a4 + 3) = uRam001429c5;
    puStack_a8 = puStack_a4 + 3;
    auStack_a0 = ZEXT816(0);
    auStack_170 = ZEXT816(0);
    uStack_178 = CONCAT44(puStack_a4,puStack_a8);
    auStack_188._1_7_ = uStack_b7;
    auStack_188[0] = uStack_b8;
    auStack_188._8_8_ = uStack_b0;
    uStack_160 = CONCAT44(uStack_8c,uStack_90);
    unnamed_function_7016(auStack_88,&uStack_160,auStack_188);
    uStack_bc = 4;
    uStack_c0 = 0x1426a8;
    if (iRam001df190 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_f8,(undefined4)uRam001df188,uRam001df188._4_4_);
    }
    else {
      iStack_f0 = iRam001df190;
      uStack_f8 = uRam001df188;
    }
    uStack_e0 = 0;
    uStack_e8 = 3;
    puStack_d4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_d4 = 0x174328;
    *(undefined8 *)(puStack_d4 + 1) = 0;
    puStack_d4[5] = iStack_f0;
    *(undefined8 *)(puStack_d4 + 3) = uStack_f8;
    auStack_1a0 = ZEXT816(0);
    puStack_d8 = puStack_d4 + 3;
    uStack_f8 = 0;
    iStack_f0 = 0;
    auStack_1b8._1_7_ = uStack_e7;
    auStack_1b8[0] = uStack_e8;
    auStack_1b8._8_8_ = uStack_e0;
    uStack_190 = CONCAT44(uStack_bc,uStack_c0);
    uStack_1a8 = CONCAT44(puStack_d4,puStack_d8);
    auStack_d0 = auStack_1a0;
    unnamed_function_7016(auStack_88,&uStack_190,auStack_1b8);
    if (iStack_f0 < 0) {
      unnamed_function_14769((undefined4)uStack_f8);
    }
    unnamed_function_7024(&pppuStack_104,auStack_88);
    uStack_10 = 0x174302;
    uStack_c = 0;
    uStack_1c0 = 0x174302;
    param4 = (undefined4 ****)pppuStack_104;
    if (-1 < cStack_f9) {
      iStack_100 = (int)cStack_f9;
      param4 = &pppuStack_104;
    }
    unnamed_function_7004(auStack_8,9,&uStack_1c0,param4,iStack_100);
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (cStack_f9 < '\0') {
      unnamed_function_14769(pppuStack_104);
    }
    piVar4 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F164   WASM index 164  Address 0x80048a14 */

void unnamed_function_164(undefined4 param1)

{
  double dVar1;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  dVar1 = import::h::now();
  uStack_4 = 0x1df234;
  uStack_10 = param1;
  unnamed_function_165(aiStack_c,&uStack_4,param1,&uStack_10);
  *(double *)(aiStack_c[0] + 0x18) = dVar1;
  return;
}



/* F165   WASM index 165  Address 0x80048a60 */

void unnamed_function_165(undefined4 *param1,int *param2,int *param3,int *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar9 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar8 = (int *)*param3;
  if (-1 < iVar10) {
    piVar8 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar8,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar1;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar4 <= uVar1)) {
      uVar9 = uVar1 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar11 = (int)*(char *)((int)piVar2 + 0x13);
          iVar10 = piVar2[3];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar11) {
              param1_01 = piVar2 + 2;
            }
            iVar10 = unnamed_function_14743(param1_01,piVar8,param2_00);
            if (iVar10 == 0) {
              uVar3 = 0;
              goto code_r0x80048d69;
            }
          }
        }
        else {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x20);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar5 = (undefined8 *)*param4;
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar5 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar5;
  }
  piVar2[6] = 0;
  piVar2[7] = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80048ccc;
  uVar9 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar9) {
code_r0x80048c90:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar10 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x80048c90;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar4 <= uVar1) {
      uVar9 = uVar1 % uVar4;
    }
  }
code_r0x80048ccc:
  iVar10 = *param1_00;
  puVar7 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar9 & uVar4 - 1;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80048d69:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F166   WASM index 166  Address 0x80048d75 */

void unnamed_function_166(undefined4 param1)

{
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uStack_4 = 0x1df214;
  uStack_10 = param1;
  unnamed_function_167(aiStack_c,&uStack_4,param1,&uStack_10);
  *(int *)(aiStack_c[0] + 0x14) = *(int *)(aiStack_c[0] + 0x14) + 1;
  return;
}



/* F167   WASM index 167  Address 0x80048dc2 */

void unnamed_function_167(undefined4 *param1,int *param2,int *param3,int *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar9 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar8 = (int *)*param3;
  if (-1 < iVar10) {
    piVar8 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar8,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar1;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar4 <= uVar1)) {
      uVar9 = uVar1 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar11 = (int)*(char *)((int)piVar2 + 0x13);
          iVar10 = piVar2[3];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar11) {
              param1_01 = piVar2 + 2;
            }
            iVar10 = unnamed_function_14743(param1_01,piVar8,param2_00);
            if (iVar10 == 0) {
              uVar3 = 0;
              goto code_r0x800490cb;
            }
          }
        }
        else {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x18);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar5 = (undefined8 *)*param4;
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar5 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar5;
  }
  piVar2[5] = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8004902e;
  uVar9 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar9) {
code_r0x80048ff2:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar10 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x80048ff2;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar4 <= uVar1) {
      uVar9 = uVar1 % uVar4;
    }
  }
code_r0x8004902e:
  iVar10 = *param1_00;
  puVar7 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar9 & uVar4 - 1;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x800490cb:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F168   WASM index 168  Address 0x800490d8 */

void unnamed_function_168(undefined4 param1)

{
  int iVar1;
  int aiStack_c [2];
  char cStack_4;
  
  iVar1 = unnamed_function_169(0x1df214,param1);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x14) < 2) {
      unnamed_function_170(aiStack_c,0x1df214,iVar1);
      iVar1 = aiStack_c[0];
      aiStack_c[0] = 0;
      if (iVar1 != 0) {
        if ((cStack_4 == '\x01') && (*(char *)(iVar1 + 0x13) < '\0')) {
          unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
        }
        unnamed_function_14769(iVar1);
      }
    }
    else {
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
    }
  }
  return;
}



/* F169   WASM index 169  Address 0x80049165 */

undefined4 unnamed_function_169(int *param1,int *param2)

{
  uint uVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  int *param1_01;
  int param2_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar2 = param1[1];
  if ((uVar2 != 0) && (param1[3] != 0)) {
    iVar7 = (int)*(char *)((int)param2 + 0xb);
    param1_00 = (int *)*param2;
    if (-1 < iVar7) {
      param1_00 = param2;
    }
    param2_00 = param2[1];
    if (-1 < iVar7) {
      param2_00 = iVar7;
    }
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,param2_00);
    uVar4 = uVar1 & uVar2 - 1;
    uVar8 = popcnt(uVar2);
    if ((1 < uVar8) && (uVar4 = uVar1, uVar2 <= uVar1)) {
      uVar4 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*param1 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (uVar1 == uVar5) {
          iVar6 = (int)*(char *)((int)piVar3 + 0x13);
          iVar7 = piVar3[3];
          if (-1 < iVar6) {
            iVar7 = iVar6;
          }
          if (iVar7 == param2_00) {
            param1_01 = (int *)piVar3[2];
            if (-1 < iVar6) {
              param1_01 = piVar3 + 2;
            }
            iVar7 = unnamed_function_14743(param1_01,param1_00,param2_00);
            if (iVar7 == 0) {
              return piVar3;
            }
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
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}



/* F170   WASM index 170  Address 0x8004927d */

void unnamed_function_170(undefined4 *param1,int *param2,int *param3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  
  uVar3 = param3[1];
  uVar4 = param2[1];
  uVar5 = popcnt(uVar4);
  if (uVar5 < 2) {
    uVar3 = uVar4 - 1 & uVar3;
  }
  else if (uVar4 <= uVar3) {
    uVar3 = uVar3 % uVar4;
  }
  iVar6 = *param2;
  puVar7 = (undefined4 *)(iVar6 + uVar3 * 4);
  piVar1 = (int *)*puVar7;
  do {
    piVar2 = piVar1;
    piVar1 = (int *)*piVar2;
  } while ((int *)*piVar2 != param3);
  if (param2 + 2 != piVar2) {
    uVar8 = piVar2[1];
    if (uVar5 < 2) {
      uVar8 = uVar8 & uVar4 - 1;
    }
    else if (uVar4 <= uVar8) {
      uVar8 = uVar8 % uVar4;
    }
    if (uVar8 == uVar3) goto code_r0x8004935e;
  }
  if (*param3 != 0) {
    uVar8 = *(uint *)(*param3 + 4);
    if (uVar5 < 2) {
      uVar8 = uVar8 & uVar4 - 1;
    }
    else if (uVar4 <= uVar8) {
      uVar8 = uVar8 % uVar4;
    }
    if (uVar8 == uVar3) goto code_r0x8004935e;
  }
  *puVar7 = 0;
code_r0x8004935e:
  iVar9 = *param3;
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    uVar8 = *(uint *)(iVar9 + 4);
    if (uVar5 < 2) {
      uVar8 = uVar8 & uVar4 - 1;
    }
    else if (uVar4 <= uVar8) {
      uVar8 = uVar8 % uVar4;
    }
    if (uVar8 != uVar3) {
      *(int **)(iVar6 + uVar8 * 4) = piVar2;
      iVar9 = *param3;
    }
  }
  *piVar2 = iVar9;
  *(undefined1 *)(param1 + 2) = 1;
  param1[1] = param2;
  *param1 = param3;
  *param3 = 0;
  param2[3] = param2[3] + -1;
  return;
}



/* F171   WASM index 171  Address 0x800493e7 */

void unnamed_function_171(int *param1,int *param2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  int *piVar5;
  int *param2_00;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *param2_01;
  double dVar9;
  int iVar10;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int *piStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  dVar1 = dRam001df1f0;
  param1[1] = 0;
  if ((dRam001df1f0 != 0.0) && (dVar4 = import::h::now(), piRam001df1dc != (int *)0x0)) {
    while( true ) {
      dVar2 = 0.0;
      piVar5 = piRam001df1dc;
      do {
        dVar2 = dVar2 + (double)*(uint *)(piVar5[5] + 0x34);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      if (dVar2 <= dVar1) break;
      uStack_18 = 0;
      uStack_20 = 0;
      dVar2 = INFINITY;
      piVar5 = piRam001df1dc;
      do {
        param2_00 = piVar5 + 2;
        iVar7 = (int)*(char *)((int)piVar5 + 0x13);
        iVar3 = piVar5[3];
        if (-1 < iVar7) {
          iVar3 = iVar7;
        }
        iVar10 = (int)*(char *)((int)param2 + 0xb);
        iVar8 = param2[1];
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        if (iVar3 == iVar8) {
          piVar6 = (int *)*param2_00;
          if (-1 < iVar7) {
            piVar6 = param2_00;
          }
          param2_01 = (int *)*param2;
          if (-1 < iVar10) {
            param2_01 = param2;
          }
          iVar3 = unnamed_function_14743(piVar6,param2_01,iVar3);
          if (iVar3 != 0) goto code_r0x800494cd;
        }
        else {
code_r0x800494cd:
          iVar3 = unnamed_function_172(0x1df214,param2_00);
          if (iVar3 == 0) {
            iVar3 = unnamed_function_169(0x1df234,param2_00);
            if (iVar3 == 0) {
              dVar9 = 0.0;
            }
            else {
              dVar9 = *(double *)(iVar3 + 0x18);
            }
            if (((4000.0 <= dVar4 - dVar9) && (dVar9 < dVar2)) &&
               (dVar2 = dVar9, (int *)&uStack_20 != param2_00)) {
              iVar3 = (int)*(char *)((int)piVar5 + 0x13);
              if (uStack_18 < 0) {
                piVar6 = (int *)piVar5[2];
                if (-1 < iVar3) {
                  piVar6 = param2_00;
                }
                iVar7 = piVar5[3];
                if (-1 < iVar3) {
                  iVar7 = iVar3;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (&uStack_20,piVar6,iVar7);
              }
              else if (iVar3 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&uStack_20,piVar5[2],piVar5[3]);
              }
              else {
                uStack_18 = piVar5[4];
                uStack_20 = *(undefined8 *)param2_00;
              }
            }
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      iVar3 = uStack_20._4_4_;
      if (-1 < uStack_18._3_1_) {
        iVar3 = (int)uStack_18._3_1_;
      }
      if (iVar3 != 0) {
        unnamed_function_173(&uStack_20);
        puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
        ppuStack_10 = &puStack_14;
        piStack_c = (int *)&uStack_20;
        piStack_8 = param1;
        if (param1[1] == param1[2]) {
          unnamed_function_174(&ppuStack_10);
        }
        else {
          if (uStack_18 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puStack_14,(int)uStack_20,uStack_20._4_4_);
          }
          else {
            *(int *)(puStack_14 + 1) = uStack_18;
            *puStack_14 = uStack_20;
          }
          puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
        }
        param1[1] = ((int)puStack_14 - *param1) / 0xc;
      }
      if (uStack_18._3_1_ < '\0') {
        unnamed_function_14769((int)uStack_20);
      }
      if (iVar3 == 0) {
        return;
      }
      if (piRam001df1dc == (int *)0x0) {
        return;
      }
    }
  }
  return;
}



/* F172   WASM index 172  Address 0x80049682 */

undefined4 unnamed_function_172(int *param1,int *param2)

{
  uint uVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  uint uVar4;
  int *param1_01;
  int param2_00;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar2 = param1[1];
  if ((uVar2 != 0) && (param1[3] != 0)) {
    iVar7 = (int)*(char *)((int)param2 + 0xb);
    param1_00 = (int *)*param2;
    if (-1 < iVar7) {
      param1_00 = param2;
    }
    param2_00 = param2[1];
    if (-1 < iVar7) {
      param2_00 = iVar7;
    }
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,param2_00);
    uVar5 = uVar1 & uVar2 - 1;
    uVar8 = popcnt(uVar2);
    if ((1 < uVar8) && (uVar5 = uVar1, uVar2 <= uVar1)) {
      uVar5 = uVar1 % uVar2;
    }
    piVar3 = *(int **)(*param1 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar4 = piVar3[1];
        if (uVar4 == uVar1) {
          iVar6 = (int)*(char *)((int)piVar3 + 0x13);
          iVar7 = piVar3[3];
          if (-1 < iVar6) {
            iVar7 = iVar6;
          }
          if (iVar7 == param2_00) {
            param1_01 = (int *)piVar3[2];
            if (-1 < iVar6) {
              param1_01 = piVar3 + 2;
            }
            iVar7 = unnamed_function_14743(param1_01,param1_00,param2_00);
            if (iVar7 == 0) {
              return piVar3;
            }
          }
        }
        else {
          if (uVar8 < 2) {
            uVar4 = uVar4 & uVar2 - 1;
          }
          else if (uVar2 <= uVar4) {
            uVar4 = uVar4 % uVar2;
          }
          if (uVar4 != uVar5) {
            return 0;
          }
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}



/* F173   WASM index 173  Address 0x8004979a */

void unnamed_function_173(undefined4 param1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  iVar9 = 0;
  piVar3 = (int *)0x0;
  bVar1 = true;
  iVar2 = unnamed_function_172(0x1df1c0,param1);
  if (iVar2 == 0) {
    iVar2 = unnamed_function_172(0x1df1d4,param1);
    bVar1 = iVar2 != 0;
  }
  iVar2 = unnamed_function_169(0x1df1d4,param1);
  if (iVar2 != 0) {
    iVar9 = *(int *)(iVar2 + 0x14);
    piVar3 = *(int **)(iVar2 + 0x18);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[1] = piVar3[1] + 1;
    }
  }
  iVar2 = unnamed_function_169(0x1df1c0,param1);
  if (iVar2 != 0) {
    unnamed_function_175(0x1df1c0,iVar2);
  }
  iVar2 = unnamed_function_169(0x1df1d4,param1);
  if (iVar2 != 0) {
    unnamed_function_175(0x1df1d4,iVar2);
  }
  if (iVar9 != 0) {
    uStack_4 = 0x1df200;
    uStack_10 = param1;
    unnamed_function_176(aiStack_c,&uStack_4,param1,&uStack_10);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 1;
    }
    *(int *)(aiStack_c[0] + 0x14) = iVar9;
    piVar4 = *(int **)(aiStack_c[0] + 0x18);
    *(int **)(aiStack_c[0] + 0x18) = piVar3;
    if ((piVar4 != (int *)0x0) &&
       ((iVar9 = piVar4[2], iVar9 == 0 || (piVar4[2] = iVar9 + -1, iVar9 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar9 = iRam001df228;
  if ((bVar1) && (iRam001df22c != 0)) {
    iVar5 = iRam001df22c * 0x10;
    uVar6 = iVar5 - 0x10;
    uVar7 = (uVar6 >> 4) + 1 & 3;
    iVar2 = iRam001df228;
    if (uVar7 != 0) {
      iVar8 = uVar7 << 4;
      do {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(iVar2,param1);
        iVar2 = iVar2 + 0x10;
        iVar8 = iVar8 + -0x10;
      } while (iVar8 != 0);
    }
    if (0x2f < uVar6) {
      do {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(iVar2,param1);
        (**(code **)((ulonglong)*(uint *)(iVar2 + 0x18) * 4))(iVar2 + 0x10,param1);
        (**(code **)((ulonglong)*(uint *)(iVar2 + 0x28) * 4))(iVar2 + 0x20,param1);
        (**(code **)((ulonglong)*(uint *)(iVar2 + 0x38) * 4))(iVar2 + 0x30,param1);
        iVar2 = iVar2 + 0x40;
      } while (iVar2 != iVar9 + iVar5);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F174   WASM index 174  Address 0x800499da */

void unnamed_function_174(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *param1_00;
  int param1_01;
  uint uVar6;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x15555555 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined8 *)param1[1];
  uVar6 = piVar1[2] << 1;
  if (uVar6 <= uVar3) {
    uVar6 = uVar3;
  }
  uVar3 = 0x15555555;
  if ((uint)piVar1[2] < 0xaaaaaaa) {
    uVar3 = uVar6;
  }
  if (uVar3 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x15555555 < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar3 * 0xc);
  }
  param1_00 = (undefined8 *)(iVar5 + iVar2 * 0xc);
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    iVar2 = piVar1[1];
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar4 + 1);
    *param1_00 = *puVar4;
  }
  iVar5 = (int)param1_00 + iVar2 * -0xc;
  param1_01 = *piVar1;
  if (iVar2 * 0xc != 0) {
    memory_copy(0,0,iVar2 * 0xc,param1_01,iVar5);
  }
  piVar1[2] = uVar3;
  piVar1[1] = (iVar2 * 0xc + 0xc) / 0xc;
  *piVar1 = iVar5;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  *(int *)*param1 = (int)param1_00 + 0xc;
  return;
}



/* F175   WASM index 175  Address 0x80049aee */

undefined4 unnamed_function_175(undefined4 param1,undefined4 *param2)

{
  int param1_00;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int aiStack_c [2];
  char cStack_4;
  
  uVar1 = *param2;
  unnamed_function_170(aiStack_c,param1,param2);
  param1_00 = aiStack_c[0];
  aiStack_c[0] = 0;
  if (param1_00 != 0) {
    if (cStack_4 == '\x01') {
      piVar2 = *(int **)(param1_00 + 0x18);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (*(char *)(param1_00 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 8));
      }
    }
    unnamed_function_14769(param1_00);
  }
  return uVar1;
}



/* F176   WASM index 176  Address 0x80049ba7 */

void unnamed_function_176(undefined4 *param1,int *param2,int *param3,int *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar9 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar8 = (int *)*param3;
  if (-1 < iVar10) {
    piVar8 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar8,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar1;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar4 <= uVar1)) {
      uVar9 = uVar1 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar11 = (int)*(char *)((int)piVar2 + 0x13);
          iVar10 = piVar2[3];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar11) {
              param1_01 = piVar2 + 2;
            }
            iVar10 = unnamed_function_14743(param1_01,piVar8,param2_00);
            if (iVar10 == 0) {
              uVar3 = 0;
              goto code_r0x80049eb0;
            }
          }
        }
        else {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x1c);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar5 = (undefined8 *)*param4;
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar5 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar5;
  }
  piVar2[5] = 0;
  piVar2[6] = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80049e13;
  uVar9 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar9) {
code_r0x80049dd7:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar10 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x80049dd7;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar4 <= uVar1) {
      uVar9 = uVar1 % uVar4;
    }
  }
code_r0x80049e13:
  iVar10 = *param1_00;
  puVar7 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar9 & uVar4 - 1;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80049eb0:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F177   WASM index 177  Address 0x80049ebd */

void unnamed_function_177(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar6 = iRam001df1ac;
  uVar10 = uRam001df1a8;
  if (cRam001df194 == '\x01') {
    auStack_38 = auRam001df198;
    if (iRam001df1ac != 0) {
      *(int *)(iRam001df1ac + 4) = *(int *)(iRam001df1ac + 4) + 1;
    }
    iVar2 = iRam001df1b4;
    uVar1 = uRam001df1b0;
    if (iRam001df1b4 != 0) {
      *(int *)(iRam001df1b4 + 4) = *(int *)(iRam001df1b4 + 4) + 1;
    }
    iVar4 = iRam001df1bc;
    uVar3 = uRam001df1b8;
    if (iRam001df1bc != 0) {
      *(int *)(iRam001df1bc + 4) = *(int *)(iRam001df1bc + 4) + 1;
    }
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    memory_fill(0,0x58,0,puVar7 + 4);
    param1[1] = puVar7;
    *param1 = puVar7 + 4;
    iStack_14 = iVar6;
    uStack_18 = uVar10;
    iStack_4 = iVar4;
    uStack_8 = uVar3;
    iStack_c = iVar2;
    uStack_10 = uVar1;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_80 = auStack_38._0_8_;
    uStack_78 = auStack_38._8_8_;
    uStack_70 = CONCAT44(iVar6,uVar10);
    auStack_68._4_4_ = iVar2;
    auStack_68._0_4_ = uVar1;
    auStack_68._8_4_ = uVar3;
    auStack_68._12_4_ = iVar4;
    unnamed_function_178(param1,&uStack_80);
  }
  else if ((cRam001df278 == '\0') || (*(char *)((int)piRam001df270 + 1) != '\0')) {
    cRam001df278 = '\x01';
    piVar8 = (int *)export::_Znwm(0x68);
    *piVar8 = 0x17430c;
    piVar8[1] = 0;
    piVar8[2] = 0;
    piRam001df270 = piVar8 + 4;
    memory_fill(0,0x58,0,piRam001df270);
    param1[1] = piVar8;
    *param1 = piRam001df270;
    piVar11 = piRam001df274;
    piRam001df274 = piVar8;
    piVar8[1] = piVar8[1] + 1;
    if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar6 = piVar11[2];
      if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    uVar10 = *param1;
    piVar11 = (int *)param1[1];
    if (piVar11 == (int *)0x0) {
      unnamed_function_321(&uStack_28);
    }
    else {
      piVar11[1] = piVar11[1] + 1;
      unnamed_function_321(&uStack_28);
      piVar11[1] = piVar11[1] + 2;
    }
    iStack_3c = 0x17453c;
    uStack_40 = 1;
    puStack_48 = (undefined4 *)export::_Znwm(0x10);
    puStack_48[3] = piVar11;
    puStack_48[2] = uVar10;
    puStack_48[1] = piVar11;
    *puStack_48 = uVar10;
    pcVar5 = (char *)uStack_28;
    if (*(char *)uStack_28 == '\x01') {
      if (((char *)uStack_28)[1] == '\0') {
        unnamed_function_179(&puStack_48,(char *)uStack_28 + 2);
      }
    }
    else {
      if (*(int *)((char *)uStack_28 + 0x14) == *(int *)((char *)uStack_28 + 0x18)) {
        puVar9 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x10,&puStack_48);
      }
      else {
        puVar9 = (undefined8 *)
                 (*(int *)((char *)uStack_28 + 0x10) + *(int *)((char *)uStack_28 + 0x14) * 0x10);
        *puVar9 = CONCAT44(uStack_44,puStack_48);
        *(undefined4 *)(puVar9 + 1) = uStack_40;
        *(int *)((int)puVar9 + 0xc) = iStack_3c;
        if (*(int *)(iStack_3c + 4) != 0) {
          uStack_40 = 0;
          iStack_3c = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar5 + 0x14) = (int)puVar9 - *(int *)(pcVar5 + 0x10) >> 4;
    }
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    iVar6 = 0x17454c;
    iStack_4c = 0x17454c;
    uStack_50 = 2;
    puStack_58 = (undefined4 *)export::_Znwm(8);
    puStack_58[1] = piVar11;
    *puStack_58 = uVar10;
    pcVar5 = (char *)uStack_28;
    if (*(char *)uStack_28 == '\x01') {
      if (((char *)uStack_28)[1] == '\x01') {
        unnamed_function_182(puStack_58);
      }
    }
    else {
      if (*(int *)((char *)uStack_28 + 0x20) == *(int *)((char *)uStack_28 + 0x24)) {
        puVar9 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x1c,&puStack_58);
      }
      else {
        puVar9 = (undefined8 *)
                 (*(int *)((char *)uStack_28 + 0x1c) + *(int *)((char *)uStack_28 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar9 + 0xc) = 0x17454c;
        *puVar9 = CONCAT44(uStack_54,puStack_58);
        *(undefined4 *)(puVar9 + 1) = 2;
        iStack_4c = 0x1743cc;
        uStack_50 = 0;
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar5 + 0x20) = (int)puVar9 - *(int *)(pcVar5 + 0x1c) >> 4;
      iVar6 = iStack_4c;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_58);
    }
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar6 = uStack_28._4_4_[2];
      if ((iVar6 == 0) || (uStack_28._4_4_[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uStack_28._4_4_);
      }
    }
    if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar6 = piVar11[2];
      if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  else {
    *param1 = piRam001df270;
    piVar11 = piRam001df274;
    param1[1] = piRam001df274;
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
  }
  return;
}



/* F178   WASM index 178  Address 0x8004a3d4 */

void unnamed_function_178(int *param1,int param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    unnamed_function_240(pcVar2 + 8,param2);
    iVar8 = *param1;
    param1_00 = *(undefined4 **)(iVar8 + 0x3c);
    *(undefined4 *)(iVar8 + 0x3c) = 0;
    iVar3 = *(int *)(iVar8 + 0x40);
    *(undefined8 *)(iVar8 + 0x40) = 0;
    puVar4 = *(undefined4 **)(iVar8 + 0x48);
    iVar9 = *(int *)(iVar8 + 0x4c);
    puVar1 = puVar4;
    if (iVar9 != 0) {
      puVar10 = puVar4 + iVar9 * 4;
      uVar5 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar4);
      }
      puVar1 = *(undefined4 **)(iVar8 + 0x48);
    }
    *(int *)(iVar8 + 0x4c) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 == (undefined4 *)0x0) goto code_r0x8004a649;
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar8 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          puVar1 = puVar1 + 4;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 8);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 == (undefined4 *)0x0) goto code_r0x8004a649;
      uVar5 = iVar3 * 0x10 - 0x10;
      puVar1 = puVar4;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar4 + -4;
        if (*(uint *)(puVar4[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar4 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
          }
          puVar1 = puVar4;
        } while (puVar4 != param1_00);
      }
    }
    unnamed_function_14769(param1_00);
  }
code_r0x8004a649:
  piVar7 = *(int **)(param2 + 0x24);
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = *(int **)(param2 + 0x1c);
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = *(int **)(param2 + 0x14);
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F179   WASM index 179  Address 0x8004a749 */

void unnamed_function_179(int *param1,char *param2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piStack_114;
  int **ppiStack_110;
  undefined8 *puStack_10c;
  int **ppiStack_108;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  int *piStack_c;
  uint uStack_8;
  uint uStack_4;
  
  uVar1 = uRam001df38c;
  uVar5 = 0;
  iVar3 = *param1;
  if (*param2 == '\0') {
    uStack_4 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
  }
  else {
    uStack_4 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    if (cRam001dcf40 == '\x01') {
      piVar2 = piRam001df388;
      if (uRam001df38c != 0) {
        if (0x15555555 < uRam001df38c) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        piStack_c = (int *)export::_Znwm(uRam001df38c * 0xc);
        piVar2 = piRam001df388;
        uStack_4 = uVar1;
      }
      for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piStack_114 = piStack_c + uVar5 * 3;
        puStack_10c = (undefined8 *)(piVar2 + 2);
        ppiStack_110 = &piStack_114;
        ppiStack_108 = &piStack_c;
        if (uVar5 == uStack_4) {
          unnamed_function_174(&ppiStack_110);
        }
        else {
          if (*(char *)((int)piVar2 + 0x13) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piStack_114,piVar2[2],piVar2[3]);
          }
          else {
            piStack_114[2] = piVar2[4];
            *(undefined8 *)piStack_114 = *puStack_10c;
          }
          piStack_114 = piStack_114 + 3;
        }
        uVar5 = ((int)piStack_114 - (int)piStack_c) / 0xc;
        uStack_8 = uVar5;
      }
    }
    uVar5 = uStack_8;
    if (uStack_8 != 0) {
      uStack_20 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      uStack_38 = 5;
      piStack_14 = (int *)export::_Znwm(0x18);
      piStack_14[5] = 0;
      *piStack_14 = 0x174360;
      *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
      piStack_18 = piStack_14 + 3;
      iVar4 = uVar5 * 0xc;
      piVar2 = piStack_c;
      do {
        iVar6 = (int)*(char *)((int)piVar2 + 0xb);
        iStack_3c = piVar2[1];
        if (-1 < iVar6) {
          iStack_3c = iVar6;
        }
        iStack_40 = *piVar2;
        if (-1 < iVar6) {
          iStack_40 = (int)piVar2;
        }
        unnamed_function_326(&uStack_78,piVar2);
        uStack_60 = 0;
        uStack_68 = 3;
        puStack_54 = (undefined4 *)export::_Znwm(0x18);
        *puStack_54 = 0x174328;
        *(undefined8 *)(puStack_54 + 1) = 0;
        auStack_b8 = ZEXT816(0);
        puStack_54[5] = iStack_70;
        *(undefined8 *)(puStack_54 + 3) = uStack_78;
        puStack_58 = puStack_54 + 3;
        uStack_78 = 0;
        iStack_70 = 0;
        uStack_a8 = CONCAT44(iStack_3c,iStack_40);
        auStack_c8._8_4_ = puStack_58;
        auStack_c8._0_8_ = uStack_60;
        auStack_c8._12_4_ = puStack_54;
        uStack_d0 = CONCAT71(uStack_67,uStack_68);
        auStack_50 = auStack_b8;
        unnamed_function_7016(&uStack_38,&uStack_a8,&uStack_d0);
        if (iStack_70 < 0) {
          unnamed_function_14769((undefined4)uStack_78);
        }
        piVar2 = piVar2 + 3;
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      unnamed_function_241(0x1df198,&uStack_38);
      uRam001df194 = 1;
      auStack_f8._1_7_ = uStack_37;
      auStack_f8[0] = uStack_38;
      auStack_f8._8_8_ = uStack_30;
      uStack_90 = uStack_28;
      piStack_8c = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      uStack_88 = (undefined4)uStack_20;
      iStack_84 = (int)uStack_20._4_4_;
      if (uStack_20._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_20._4_4_ + 4) = *(int *)((int)uStack_20._4_4_ + 4) + 1;
      }
      piStack_80 = piStack_18;
      piStack_7c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_d8 = CONCAT44(piStack_14,piStack_18);
      auStack_e8._4_4_ = piStack_24;
      auStack_e8._0_4_ = uStack_28;
      auStack_e8._8_4_ = (undefined4)uStack_20;
      auStack_e8._12_4_ = uStack_20._4_4_;
      auStack_a0 = auStack_f8;
      unnamed_function_178(iVar3,auStack_f8);
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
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
      goto code_r0x8004ac3d;
    }
  }
  unnamed_function_182(iVar3 + 8);
code_r0x8004ac3d:
  piVar2 = piStack_c;
  if (piStack_c != (int *)0x0) {
    if (uStack_8 != 0) {
      iVar3 = uStack_8 * 0xc;
      do {
        if (*(char *)((int)piVar2 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)piVar2 + iVar3 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    _piStack_c = CONCAT44(((int)piVar2 - (int)piStack_c) / 0xc,piStack_c);
    unnamed_function_14769(piStack_c);
  }
  return;
}



/* F180   WASM index 180  Address 0x8004acbc */

undefined8 * unnamed_function_180(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  
  iVar14 = 0;
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0xfffffff < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar5) {
    uVar11 = uVar5;
  }
  uVar6 = 0xfffffff;
  if ((uint)param1[2] < 0x7ffffff) {
    uVar6 = uVar11;
  }
  if (uVar6 < 0x10000000) {
    puVar3 = (undefined8 *)export::_Znwm(uVar6 << 4);
    puVar7 = puVar3 + iVar4 * 2;
    *puVar7 = *param2;
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param2 + 1);
    iVar12 = *(int *)((int)param2 + 0xc);
    *(int *)((int)puVar7 + 0xc) = iVar12;
    if (*(int *)(iVar12 + 4) != 0) {
      *(undefined4 *)(param2 + 1) = 0;
      *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
    }
    param1_00 = (undefined8 *)*param1;
    if (iVar4 != 0) {
      uVar11 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      puVar2 = param1_00;
      if ((uVar11 & 0x10) == 0) {
        *puVar3 = *param1_00;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param1_00 + 1);
        iVar12 = *(int *)((int)param1_00 + 0xc);
        *(int *)((int)puVar3 + 0xc) = iVar12;
        if (*(int *)(iVar12 + 4) != 0) {
          *(undefined4 *)(param1_00 + 1) = 0;
          *(undefined4 *)((int)param1_00 + 0xc) = 0x1743cc;
        }
        puVar1 = puVar3 + 2;
        puVar2 = param1_00 + 2;
      }
      puVar8 = param1_00 + iVar4 * 2;
      if (uVar11 != 0) {
        do {
          puVar9 = (undefined8 *)((int)puVar1 + iVar14);
          puVar13 = (undefined8 *)((int)puVar2 + iVar14);
          *puVar9 = *puVar13;
          *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar13 + 1);
          iVar4 = *(int *)((int)puVar13 + 0xc);
          *(int *)((int)puVar9 + 0xc) = iVar4;
          if (*(int *)(iVar4 + 4) != 0) {
            *(undefined4 *)(puVar13 + 1) = 0;
            *(int *)((int)puVar13 + 0xc) = 0x1743cc;
          }
          puVar9[2] = puVar13[2];
          *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(puVar13 + 3);
          iVar4 = *(int *)((int)puVar13 + 0x1c);
          *(int *)((int)puVar9 + 0x1c) = iVar4;
          if (*(int *)(iVar4 + 4) != 0) {
            *(undefined4 *)(puVar13 + 3) = 0;
            *(int *)((int)puVar13 + 0x1c) = 0x1743cc;
          }
          iVar14 = iVar14 + 0x20;
        } while ((undefined8 *)((int)puVar2 + iVar14) != puVar8);
      }
      if ((uVar11 & 0x10) == 0) {
        uVar10 = *(uint *)(*(int *)((int)param1_00 + 0xc) + 4);
        if (uVar10 != 0) {
          (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)param1_00);
        }
        param1_00 = param1_00 + 2;
      }
      if (uVar11 != 0) {
        do {
          uVar11 = *(uint *)(*(int *)((int)param1_00 + 0xc) + 4);
          if (uVar11 != 0) {
            (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)param1_00);
          }
          uVar11 = *(uint *)(*(int *)((int)param1_00 + 0x1c) + 4);
          if (uVar11 != 0) {
            (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(param1_00 + 2));
          }
          param1_00 = param1_00 + 4;
        } while (param1_00 != puVar8);
      }
      param1_00 = (undefined8 *)*param1;
    }
    param1[1] = uVar5;
    *param1 = (int)puVar3;
    param1[2] = uVar6;
    if (param1_00 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return puVar7 + 2;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F181   WASM index 181  Address 0x8004af28 */

void unnamed_function_181(undefined4 *param1,undefined4 param2)

{
  unnamed_function_182(*param1);
  return;
}



/* F182   WASM index 182  Address 0x8004af34 */

void unnamed_function_182(undefined4 *param1)

{
  char *pcVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  undefined4 *param1_00;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar7 = uRam001df188;
  uVar9 = (uint)cRam001df193;
  uVar4 = uRam001df18c;
  if (-1 < (int)uVar9) {
    uVar4 = uVar9;
  }
  uVar5 = uVar4 + 0xb;
  if (uVar5 < 0x7fffffef) {
    if (uVar4 < 0xfffffff5) {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_24 = (uVar5 & 0x7ffffff0) + 0x80000010;
      pppuStack_2c = ppppuVar3;
      uStack_28 = uVar5;
    }
    else {
      uStack_24 = CONCAT13((char)uVar5,(undefined3)uStack_24);
      ppppuVar3 = &pppuStack_2c;
    }
    if (uVar4 != 0) {
      uVar10 = 0x1df188;
      if ((int)uVar9 < 0) {
        uVar10 = uVar7;
      }
      memory_copy(0,0,uVar4,uVar10,ppppuVar3);
    }
    puVar6 = (undefined8 *)((int)ppppuVar3 + uVar4);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    *(undefined4 *)((int)puVar6 + 7) = uRam0013a47c;
    *puVar6 = CONCAT17((undefined1)uRam0013a47c,uRam0013a475);
    pppuStack_20 = pppuStack_2c;
    uStack_1c = uStack_28;
    if (-1 < uStack_24._3_1_) {
      pppuStack_20 = &pppuStack_2c;
      uStack_1c = (int)uStack_24._3_1_;
    }
    uStack_58 = CONCAT44(uStack_1c,pppuStack_20);
    unnamed_function_1608(&pcStack_18,&uStack_58);
    uVar7 = *param1;
    iVar8 = param1[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iStack_34 = 0x17451c;
    uStack_38 = 3;
    puStack_40 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_18;
    puStack_40[1] = iVar8;
    *puStack_40 = uVar7;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        unnamed_function_242(&puStack_40,pcStack_18 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_40);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
        *puVar6 = CONCAT44(uStack_3c,puStack_40);
        *(undefined4 *)(puVar6 + 1) = uStack_38;
        *(int *)((int)puVar6 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar6 - *(int *)(pcVar1 + 0x18) >> 4;
    }
    uVar7 = *param1;
    iVar8 = param1[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar2 = 0x17452c;
    iStack_44 = 0x17452c;
    uStack_48 = 4;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = iVar8;
    *param1_00 = uVar7;
    puStack_50 = param1_00;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\x01') {
        if (pcStack_18[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10)
                    );
        }
        else {
          iStack_8 = *(int *)(pcStack_18 + 0x14);
          uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
        }
        unnamed_function_244(param1_00,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_50);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x17452c;
        *puVar6 = CONCAT44(uStack_4c,param1_00);
        *(undefined4 *)(puVar6 + 1) = 4;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_18 + 0x28) = (int)puVar6 - *(int *)(pcStack_18 + 0x24) >> 4;
      iVar2 = iStack_44;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_50);
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (uStack_24 < 0) {
      unnamed_function_14769(pppuStack_2c);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F183   WASM index 183  Address 0x8004b323 */

void unnamed_function_183(int *param1,int *param2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *param1_00;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_1;
  
  uVar6 = ((undefined4 *)*param2)[1];
  if (uVar6 < 0x7fffffef) {
    param1_00 = (undefined4 *)*param1;
    uVar7 = *(undefined4 *)*param2;
    if (uVar6 < 0xb) {
      uStack_10 = CONCAT13((char)uVar6,(undefined3)uStack_10);
      ppppuVar4 = &pppuStack_18;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_10 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_18 = ppppuVar4;
      uStack_14 = uVar6;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,uVar7,ppppuVar4);
    }
    *(undefined1 *)(uVar6 + (int)ppppuVar4) = 0;
    uVar9 = (uint)uStack_10._3_1_;
    uVar6 = uStack_14;
    if (-1 < (int)uVar9) {
      uVar6 = uVar9;
    }
    if (uVar6 == 0) {
      unnamed_function_177(&pcStack_20);
      uStack_48._0_4_ = *param1_00;
      uStack_48._4_4_ = (int *)param1_00[1];
      if (uStack_48._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
      }
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,param1_00[2],param1_00[3]);
      }
      else {
        iStack_38 = param1_00[4];
        uStack_40 = *(undefined8 *)(param1_00 + 2);
      }
      uVar7 = (undefined4)uStack_48;
      iStack_24 = 0x17455c;
      uStack_28 = 7;
      puStack_30 = (undefined4 *)export::_Znwm(0x14);
      *puStack_30 = uVar7;
      puStack_30[1] = uStack_48._4_4_;
      uStack_48 = 0;
      if (iStack_38 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_30 + 2,(undefined4)uStack_40,uStack_40._4_4_);
      }
      else {
        puStack_30[4] = iStack_38;
        *(undefined8 *)(puStack_30 + 2) = uStack_40;
      }
      pcVar2 = pcStack_20;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\0') {
          (**(code **)((ulonglong)uStack_28 * 4))(&puStack_30,pcStack_20 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x40) == *(int *)(pcStack_20 + 0x44)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x3c,&puStack_30);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_20 + 0x3c) + *(int *)(pcStack_20 + 0x40) * 0x10);
          *puVar5 = CONCAT44(uStack_2c,puStack_30);
          *(uint *)(puVar5 + 1) = uStack_28;
          *(int *)((int)puVar5 + 0xc) = iStack_24;
          if (*(int *)(iStack_24 + 4) != 0) {
            uStack_28 = 0;
            iStack_24 = 0x1743cc;
          }
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar2 + 0x40) = (int)puVar5 - *(int *)(pcVar2 + 0x3c) >> 4;
      }
      uVar7 = *param1_00;
      iVar8 = param1_00[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar3 = 0x17456c;
      iStack_4c = 0x17456c;
      uStack_50 = 8;
      puStack_58 = (undefined4 *)export::_Znwm(8);
      puStack_58[1] = iVar8;
      *puStack_58 = uVar7;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\x01') {
          uVar6 = (uint)uStack_c >> 0x10;
          uStack_c = CONCAT22((ushort)uVar6 & 0xff00,0x306d);
          cStack_1 = '\x02';
          unnamed_function_249(puStack_58,&uStack_c);
          if (cStack_1 < '\0') {
            unnamed_function_14769(uStack_c);
          }
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x4c) == *(int *)(pcStack_20 + 0x50)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x48,&puStack_58);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_20 + 0x48) + *(int *)(pcStack_20 + 0x4c) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x17456c;
          *puVar5 = CONCAT44(uStack_54,puStack_58);
          *(undefined4 *)(puVar5 + 1) = 8;
          iStack_4c = 0x1743cc;
          uStack_50 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_20 + 0x4c) = (int)puVar5 - *(int *)(pcStack_20 + 0x48) >> 4;
        iVar3 = iStack_4c;
      }
      if (*(uint *)(iVar3 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_58);
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
      }
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
      piVar1 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    }
    else {
      if (-1 < (int)uVar9) {
        uStack_40 = CONCAT44(uStack_40._4_4_,uStack_10);
        uStack_48 = CONCAT44(uStack_14,pppuStack_18);
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_48,pppuStack_18,uStack_14);
      }
      unnamed_function_249(param1_00,&uStack_48);
      if (uStack_40._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_48);
      }
    }
    if ((int)uVar9 < 0) {
      unnamed_function_14769(pppuStack_18);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F184   WASM index 184  Address 0x8004b7ec */

void unnamed_function_184(int *param1,undefined8 *param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_169(0x1df25c,param1_00 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1df25c,param2_00);
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_255(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F185   WASM index 185  Address 0x8004b877 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_185(undefined4 *param1,int *param2,undefined8 *param3,int param4)

{
  char cVar1;
  undefined1 auVar2 [16];
  int *******pppppppiVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int ****ppppiVar7;
  int *****pppppiVar8;
  int *****pppppiVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 *param1_00;
  double dVar12;
  int *piVar13;
  undefined1 uVar14;
  int *piVar15;
  int ******ppppppiVar16;
  int ****param2_00;
  int *****pppppiVar17;
  int *****pppppiVar18;
  int *****pppppiVar19;
  int ***pppiVar20;
  int ****ppppiVar21;
  int ****ppppiVar22;
  uint uVar23;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  int iStack_230;
  undefined1 auStack_22c [4];
  undefined4 uStack_228;
  char cStack_221;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined1 auStack_214 [16];
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  int iStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  int iStack_1b8;
  undefined1 auStack_1b4 [8];
  int ******ppppppiStack_1ac;
  int ****ppppiStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint *puStack_190;
  undefined8 uStack_18c;
  int iStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  int iStack_170;
  undefined8 uStack_16c;
  int iStack_164;
  undefined8 uStack_160;
  undefined8 *puStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  int iStack_14c;
  char *pcStack_148;
  int *piStack_144;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  int ******ppppppiStack_120;
  int ****ppppiStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  uint *puStack_10c;
  undefined8 uStack_108;
  int iStack_100;
  int ******ppppppiStack_fc;
  int ****ppppiStack_f8;
  undefined8 uStack_f4;
  int iStack_ec;
  undefined8 uStack_e8;
  int iStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *******pppppppiStack_d0;
  int ****ppppiStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  uint *puStack_84;
  undefined8 uStack_80;
  int iStack_78;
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
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar12 = import::h::now();
  pppppppiStack_d0 = (int *******)0x1df234;
  uStack_90._0_4_ = param2;
  unnamed_function_165(&uStack_140,&pppppppiStack_d0,param2,&uStack_90);
  *(double *)((int)uStack_140 + 0x18) = dVar12;
  iVar4 = unnamed_function_169(0x1df1c0,param2);
  if (iVar4 != 0) {
    if (param4 == 0) {
      iVar5 = unnamed_function_169(0x1df248,param2);
      if ((iVar5 != 0) && (**(char **)(iVar5 + 0x14) == '\x01')) {
        **(char **)(iVar5 + 0x14) = '\0';
        uStack_128 = 0;
        auStack_138 = ZEXT816(0);
        uStack_140 = CONCAT71(uStack_140._1_7_,5);
        ppppiStack_11c = (int ****)export::_Znwm(0x18);
        ((int *)ppppiStack_11c)[5] = 0;
        *ppppiStack_11c = (int ***)0x174360;
        *(undefined1 (*) [16])((int *)ppppiStack_11c + 1) = ZEXT816(0);
        uStack_4 = 2;
        uStack_8 = 0x138a35;
        uStack_28 = 0;
        uStack_30 = 3;
        ppppppiStack_120 = (int ******)((int *)ppppiStack_11c + 3);
        puStack_1c = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_1c + 0x17) = 8;
        *puStack_1c = 0x174328;
        *(undefined8 *)(puStack_1c + 1) = 0;
        *(undefined1 *)(puStack_1c + 5) = 0;
        *(undefined8 *)(puStack_1c + 3) = 0x797469726f697270;
        puStack_20 = puStack_1c + 3;
        auStack_18 = ZEXT816(0);
        auStack_250 = ZEXT816(0);
        uStack_240 = CONCAT44(uStack_4,uStack_8);
        auStack_268._1_7_ = uStack_2f;
        auStack_268[0] = uStack_30;
        auStack_268._8_8_ = uStack_28;
        uStack_258 = CONCAT44(puStack_1c,puStack_20);
        unnamed_function_7016(&uStack_140,&uStack_240,auStack_268);
        uStack_34 = 4;
        uStack_38 = 0x1439bf;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_70,*param2,param2[1]);
        }
        else {
          iStack_68 = param2[2];
          uStack_70 = *(undefined8 *)param2;
        }
        uStack_58 = 0;
        uStack_60 = 3;
        puStack_4c = (undefined4 *)export::_Znwm(0x18);
        *puStack_4c = 0x174328;
        *(undefined8 *)(puStack_4c + 1) = 0;
        puStack_4c[5] = iStack_68;
        *(undefined8 *)(puStack_4c + 3) = uStack_70;
        auStack_280 = ZEXT816(0);
        puStack_50 = puStack_4c + 3;
        uStack_70 = 0;
        iStack_68 = 0;
        auStack_298._1_7_ = uStack_5f;
        auStack_298[0] = uStack_60;
        auStack_298._8_8_ = uStack_58;
        uStack_270 = CONCAT44(uStack_34,uStack_38);
        uStack_288 = CONCAT44(puStack_4c,puStack_50);
        auStack_48 = auStack_280;
        unnamed_function_7016(&uStack_140,&uStack_270,auStack_298);
        if (iStack_68 < 0) {
          unnamed_function_14769((undefined4)uStack_70);
        }
        unnamed_function_7024(&pppppppiStack_d0,&uStack_140);
        uStack_a8 = 0x174302;
        uStack_2a0 = 0x174302;
        pppppppiVar3 = pppppppiStack_d0;
        if (-1 < uStack_c8._3_1_) {
          ppppiStack_cc = (int ****)(int)uStack_c8._3_1_;
          pppppppiVar3 = (int *******)&pppppppiStack_d0;
        }
        unnamed_function_7004(&uStack_90,9,&uStack_2a0,pppppppiVar3,ppppiStack_cc);
        piVar6 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
          iVar5 = piVar6[2];
          if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        if (uStack_c8._3_1_ < '\0') {
          unnamed_function_14769(pppppppiStack_d0);
        }
        ppppiVar7 = ppppiStack_11c;
        if ((ppppiStack_11c != (int ****)0x0) &&
           (iVar5 = (int)ppppiStack_11c[1], ppppiStack_11c[1] = (int ***)(iVar5 + -1), iVar5 == 0))
        {
          (**(code **)((ulonglong)*(uint *)((int)*ppppiStack_11c + 8) * 4))(ppppiStack_11c);
          iVar5 = (int)ppppiVar7[2];
          if ((iVar5 == 0) || (ppppiVar7[2] = (int ***)(iVar5 + -1), iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)((int)*ppppiVar7 + 0x10) * 4))(ppppiVar7);
          }
        }
        piVar6 = uStack_128._4_4_;
        if ((uStack_128._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
          iVar5 = piVar6[2];
          if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar10 = auStack_138._12_4_;
        if (((int *)auStack_138._12_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_138._12_4_ + 4), *(int *)(auStack_138._12_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._12_4_ + 8) * 4))
                    (auStack_138._12_4_);
          iVar5 = *(int *)(uVar10 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
          }
        }
      }
    }
    *param1 = *(undefined4 *)(iVar4 + 0x14);
    iVar4 = *(int *)(iVar4 + 0x18);
    param1[1] = iVar4;
    if (iVar4 == 0) {
      return;
    }
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    return;
  }
  piVar6 = (int *)export::_Znwm(0x10);
  *(char *)(piVar6 + 3) = (char)param4;
  *piVar6 = 0x1745a4;
  piVar6[1] = 0;
  piVar6[2] = 0;
  uStack_90 = CONCAT44(uStack_90._4_4_,param2);
  pppppppiStack_d0 = (int *******)0x1df248;
  unnamed_function_176(&uStack_140,&pppppppiStack_d0,param2,&uStack_90);
  piVar6[1] = piVar6[1] + 1;
  piVar15 = piVar6 + 3;
  *(int **)((int)uStack_140 + 0x14) = piVar15;
  piVar13 = *(int **)((int)uStack_140 + 0x18);
  *(int **)((int)uStack_140 + 0x18) = piVar6;
  if ((piVar13 != (int *)0x0) && (iVar4 = piVar13[1], piVar13[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar4 = piVar13[2];
    if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  iRam001df27c = iRam001df27c + 1;
  ppppiVar7 = (int ****)export::_Znwm(0x3c);
  *ppppiVar7 = (int ***)0x17437c;
  ppppiVar7[1] = (int ***)0x0;
  ppppiVar7[2] = (int ***)0x0;
  *(undefined1 (*) [16])(ppppiVar7 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppiVar7 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppiVar7 + 0xb) = ZEXT816(0);
  param1[1] = ppppiVar7;
  ppppppiVar16 = (int ******)(ppppiVar7 + 3);
  *param1 = ppppppiVar16;
  uStack_90 = CONCAT44(uStack_90._4_4_,param2);
  pppppppiStack_d0 = (int *******)0x1df1c0;
  pppppiVar19 = (int *****)0x0;
  ppppiVar21 = (int ****)(int)*(char *)((int)param2 + 0xb);
  piVar13 = (int *)*param2;
  if (-1 < (int)ppppiVar21) {
    piVar13 = param2;
  }
  param2_00 = (int ****)param2[1];
  if (-1 < (int)ppppiVar21) {
    param2_00 = ppppiVar21;
  }
  pppppiVar8 = (int *****)export::_ZNSt3__213__hash_memoryEPKvm(piVar13,param2_00);
  pppppppiVar3 = pppppppiStack_d0;
  pppppiVar17 = (int *****)pppppppiStack_d0[1];
  if (pppppiVar17 != (int *****)0x0) {
    pppppiVar19 = (int *****)((int)pppppiVar17 - 1U & (uint)pppppiVar8);
    uVar23 = popcnt(pppppiVar17);
    if ((1 < uVar23) && (pppppiVar19 = pppppiVar8, pppppiVar17 <= pppppiVar8)) {
      pppppiVar19 = (int *****)((uint)pppppiVar8 % (uint)pppppiVar17);
    }
    if (((*pppppppiStack_d0)[(int)pppppiVar19] != (int *****)0x0) &&
       (pppppiVar9 = (int *****)*(*pppppppiStack_d0)[(int)pppppiVar19], pppppiVar9 != (int *****)0x0
       )) {
      do {
        pppppiVar18 = (int *****)pppppiVar9[1];
        if (pppppiVar8 == pppppiVar18) {
          ppppiVar22 = (int ****)(int)*(char *)((int)pppppiVar9 + 0x13);
          ppppiVar21 = pppppiVar9[3];
          if (-1 < (int)ppppiVar22) {
            ppppiVar21 = ppppiVar22;
          }
          if (ppppiVar21 == param2_00) {
            pppppiVar18 = (int *****)pppppiVar9[2];
            if (-1 < (int)ppppiVar22) {
              pppppiVar18 = pppppiVar9 + 2;
            }
            iVar4 = unnamed_function_14743(pppppiVar18,piVar13,param2_00);
            if (iVar4 == 0) {
              uVar14 = 0;
              goto code_r0x8004c237;
            }
          }
        }
        else {
          if (uVar23 < 2) {
            pppppiVar18 = (int *****)((uint)pppppiVar18 & (int)pppppiVar17 - 1U);
          }
          else if (pppppiVar17 <= pppppiVar18) {
            pppppiVar18 = (int *****)((uint)pppppiVar18 % (uint)pppppiVar17);
          }
          if (pppppiVar19 != pppppiVar18) break;
        }
        pppppiVar9 = (int *****)*pppppiVar9;
      } while (pppppiVar9 != (int *****)0x0);
    }
  }
  pppppiVar9 = (int *****)export::_Znwm(0x1c);
  pppppiVar9[1] = (int ****)pppppiVar8;
  *pppppiVar9 = (int ****)0x0;
  if (*(char *)((int)(int *)uStack_90 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pppppiVar9 + 2,*(int *)uStack_90,*(undefined4 *)((int)(int *)uStack_90 + 4));
  }
  else {
    pppppiVar9[4] = *(int *****)((int)(int *)uStack_90 + 8);
    *(undefined8 *)(pppppiVar9 + 2) = *(undefined8 *)(int *)uStack_90;
  }
  ppppiVar21 = (int ****)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(ppppiVar21 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppiVar21 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(ppppiVar21 + 0xb) = ZEXT816(0);
  ppppiVar21[1] = (int ***)0x0;
  ppppiVar21[2] = (int ***)0x0;
  *ppppiVar21 = (int ***)0x17437c;
  pppppiVar9[6] = ppppiVar21;
  pppppiVar9[5] = ppppiVar21 + 3;
  if ((float)pppppppiVar3[4] * (float)pppppiVar17 < (float)((int)pppppppiVar3[3] + 1)) {
    pppppiVar19 = (int *****)
                  ((uint)(((uint)pppppiVar17 & (int)pppppiVar17 - 1U) != 0 ||
                         pppppiVar17 < (int *****)0x3) | (int)pppppiVar17 << 1);
    pppppiVar17 = (int *****)(int)CEIL((float)((int)pppppppiVar3[3] + 1) / (float)pppppppiVar3[4]);
    if (pppppiVar19 <= pppppiVar17) {
      pppppiVar19 = pppppiVar17;
    }
    if (pppppiVar19 == (int *****)0x1) {
      pppppiVar19 = (int *****)0x2;
    }
    else if (((uint)pppppiVar19 & (int)pppppiVar19 - 1U) != 0) {
      pppppiVar19 = (int *****)export::_ZNSt3__212__next_primeEm(pppppiVar19);
    }
    pppppiVar17 = (int *****)pppppppiVar3[1];
    if (pppppiVar17 < pppppiVar19) {
code_r0x8004c15e:
      unnamed_function_207(pppppppiVar3,pppppiVar19);
    }
    else if (pppppiVar19 < pppppiVar17) {
      pppppiVar18 = (int *****)(int)CEIL((float)pppppppiVar3[3] / (float)pppppppiVar3[4]);
      if ((pppppiVar17 < (int *****)0x3) || (uVar23 = popcnt(pppppiVar17), 1 < uVar23)) {
        pppppiVar18 = (int *****)export::_ZNSt3__212__next_primeEm(pppppiVar18);
      }
      else {
        iVar4 = clz((int)pppppiVar18 - 1);
        if ((int *****)0x1 < pppppiVar18) {
          pppppiVar18 = (int *****)(1 << (0x20U - iVar4 & 0x1f));
        }
      }
      if (pppppiVar19 <= pppppiVar18) {
        pppppiVar19 = pppppiVar18;
      }
      if (pppppiVar19 < pppppiVar17) goto code_r0x8004c15e;
    }
    pppppiVar17 = (int *****)pppppppiVar3[1];
    if (((uint)pppppiVar17 & (int)pppppiVar17 - 1U) == 0) {
      pppppiVar19 = (int *****)((uint)pppppiVar8 & (int)pppppiVar17 - 1U);
    }
    else {
      pppppiVar19 = pppppiVar8;
      if (pppppiVar17 <= pppppiVar8) {
        pppppiVar19 = (int *****)((uint)pppppiVar8 % (uint)pppppiVar17);
      }
    }
  }
  pppppiVar8 = (int *****)*pppppppiVar3;
  pppppiVar19 = pppppiVar8 + (int)pppppiVar19;
  ppppiVar21 = *pppppiVar19;
  if (ppppiVar21 == (int ****)0x0) {
    *pppppiVar9 = (int ****)pppppppiVar3[2];
    pppppppiVar3[2] = (int ******)pppppiVar9;
    *pppppiVar19 = (int ****)(pppppppiVar3 + 2);
    if (*pppppiVar9 != (int ****)0x0) {
      pppppiVar19 = (int *****)(*pppppiVar9)[1];
      if (((uint)pppppiVar17 & (int)pppppiVar17 - 1U) == 0) {
        pppppiVar19 = (int *****)((int)pppppiVar17 - 1U & (uint)pppppiVar19);
      }
      else if (pppppiVar17 <= pppppiVar19) {
        pppppiVar19 = (int *****)((uint)pppppiVar19 % (uint)pppppiVar17);
      }
      pppppiVar8[(int)pppppiVar19] = (int ****)pppppiVar9;
    }
  }
  else {
    *pppppiVar9 = (int ****)*ppppiVar21;
    *ppppiVar21 = (int ***)pppppiVar9;
  }
  pppppppiVar3[3] = (int ******)((int)pppppppiVar3[3] + 1);
  uVar14 = 1;
code_r0x8004c237:
  uStack_140 = CONCAT44(CONCAT31(uStack_140._5_3_,uVar14),pppppiVar9);
  ppppiVar7[1] = (int ***)((int)ppppiVar7[1] + 1);
  pppppiVar9[5] = (int ****)ppppppiVar16;
  ppppiVar21 = pppppiVar9[6];
  pppppiVar9[6] = ppppiVar7;
  if ((ppppiVar21 != (int ****)0x0) &&
     (pppiVar20 = ppppiVar21[1], ppppiVar21[1] = (int ***)((int)pppiVar20 + -1),
     pppiVar20 == (int ***)0x0)) {
    (**(code **)(ZEXT48((*ppppiVar21)[2]) * 4))(ppppiVar21);
    pppiVar20 = ppppiVar21[2];
    if ((pppiVar20 == (int ***)0x0) ||
       (ppppiVar21[2] = (int ***)((int)pppiVar20 + -1), pppiVar20 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar21)[4]) * 4))(ppppiVar21);
    }
  }
  uStack_90 = *param3;
  uStack_88 = *(undefined4 *)(param3 + 1);
  puStack_84 = *(uint **)((int)param3 + 0xc);
  if (*puStack_84 != 0) {
    uVar10 = (**(code **)((ulonglong)*puStack_84 * 4))((int)uStack_90);
    uStack_90 = CONCAT44(uStack_90._4_4_,uVar10);
  }
  ppppiStack_cc = ppppiVar7;
  piStack_9c = piVar15;
  piStack_98 = piVar6;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_80,*param2,param2[1]);
    if (-1 < *(char *)((int)param2 + 0xb)) goto code_r0x8004c345;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*param2,param2[1]);
    piVar6[1] = piVar6[1] + 1;
    cVar1 = *(char *)((int)param2 + 0xb);
    ppppiVar7[1] = (int ***)((int)ppppiVar7[1] + 1);
    if (cVar1 < '\0') {
      pppppppiStack_d0 = (int *******)ppppppiVar16;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c8,*param2,param2[1]);
      goto code_r0x8004c427;
    }
  }
  else {
    iStack_78 = param2[2];
    uStack_80 = *(undefined8 *)param2;
code_r0x8004c345:
    piVar6[1] = piVar6[1] + 1;
    iStack_a0 = param2[2];
    uStack_a8 = *(undefined8 *)param2;
    ppppiVar7[1] = (int ***)((int)ppppiVar7[1] + 1);
  }
  iStack_c0 = param2[2];
  uStack_c8 = *(undefined8 *)param2;
  pppppppiStack_d0 = (int *******)ppppppiVar16;
code_r0x8004c427:
  if (iStack_a0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_bc,(undefined4)uStack_a8,uStack_a8._4_4_);
  }
  else {
    iStack_b4 = iStack_a0;
    uStack_bc = uStack_a8;
  }
  piStack_b0 = piStack_9c;
  piStack_ac = piStack_98;
  if (piStack_98 != (int *)0x0) {
    piStack_98[1] = piStack_98[1] + 1;
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_140,*param2,param2[1]);
  }
  else {
    auStack_138._0_4_ = param2[2];
    uStack_140 = *(undefined8 *)param2;
  }
  if (iStack_a0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (auStack_138 + 4,(undefined4)uStack_a8,uStack_a8._4_4_);
  }
  else {
    auStack_138._4_8_ = uStack_a8;
    auStack_138._12_4_ = iStack_a0;
  }
  uStack_128 = CONCAT44(piStack_98,piStack_9c);
  if (piStack_98 != (int *)0x0) {
    piStack_98[1] = piStack_98[1] + 1;
  }
  ppppiVar7[1] = (int ***)((int)ppppiVar7[1] + 1);
  uStack_118 = uStack_90;
  uStack_110 = uStack_88;
  puStack_10c = puStack_84;
  ppppppiStack_120 = ppppppiVar16;
  ppppiStack_11c = ppppiVar7;
  if (*puStack_84 != 0) {
    uVar10 = (**(code **)((ulonglong)*puStack_84 * 4))((int)uStack_90);
    uStack_118 = CONCAT44(uStack_118._4_4_,uVar10);
  }
  if (iStack_78 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_108,(undefined4)uStack_80,uStack_80._4_4_);
  }
  else {
    iStack_100 = iStack_78;
    uStack_108 = uStack_80;
  }
  ppppppiStack_fc = (int ******)pppppppiStack_d0;
  ppppiStack_f8 = ppppiStack_cc;
  if (ppppiStack_cc != (int ****)0x0) {
    ppppiStack_cc[1] = (int ***)((int)ppppiStack_cc[1] + 1);
  }
  if (iStack_c0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_f4,(undefined4)uStack_c8,uStack_c8._4_4_);
  }
  else {
    iStack_ec = iStack_c0;
    uStack_f4 = uStack_c8;
  }
  if (iStack_b4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_e8,(undefined4)uStack_bc,uStack_bc._4_4_);
  }
  else {
    iStack_e0 = iStack_b4;
    uStack_e8 = uStack_bc;
  }
  piStack_dc = piStack_b0;
  piStack_d8 = piStack_ac;
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  unnamed_function_321(&pcStack_148);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_238,*param2,param2[1]);
  }
  else {
    iStack_230 = param2[2];
    uStack_238 = *(undefined8 *)param2;
  }
  puVar11 = (undefined8 *)unnamed_function_186(auStack_22c,&uStack_140);
  if (iStack_a0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1c0,(undefined4)uStack_a8,uStack_a8._4_4_);
  }
  else {
    iStack_1b8 = iStack_a0;
    uStack_1c0 = uStack_a8;
  }
  auStack_1b4._4_4_ = piStack_98;
  auStack_1b4._0_4_ = piStack_9c;
  if (piStack_98 != (int *)0x0) {
    piStack_98[1] = piStack_98[1] + 1;
  }
  ppppiVar7[1] = (int ***)((int)ppppiVar7[1] + 1);
  piVar6[1] = piVar6[1] + 1;
  uStack_19c = (undefined4)uStack_90;
  uStack_198 = (undefined4)((ulonglong)uStack_90 >> 0x20);
  ppppppiStack_1ac = ppppppiVar16;
  ppppiStack_1a8 = ppppiVar7;
  uStack_194 = uStack_88;
  puStack_190 = puStack_84;
  piStack_1a4 = piVar15;
  piStack_1a0 = piVar6;
  if (*puStack_84 != 0) {
    uStack_19c = (**(code **)((ulonglong)*puStack_84 * 4))(uStack_19c);
  }
  if (iStack_78 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18c,(undefined4)uStack_80,uStack_80._4_4_);
  }
  else {
    iStack_184 = iStack_78;
    uStack_18c = uStack_80;
  }
  uStack_180 = CONCAT44(ppppiStack_cc,pppppppiStack_d0);
  if (ppppiStack_cc != (int ****)0x0) {
    ppppiStack_cc[1] = (int ***)((int)ppppiStack_cc[1] + 1);
  }
  if (iStack_c0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_178,(undefined4)uStack_c8,uStack_c8._4_4_);
  }
  else {
    iStack_170 = iStack_c0;
    uStack_178 = uStack_c8;
  }
  if (iStack_b4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_16c,(undefined4)uStack_bc,uStack_bc._4_4_);
  }
  else {
    iStack_164 = iStack_b4;
    uStack_16c = uStack_bc;
  }
  uStack_160 = CONCAT44(piStack_ac,piStack_b0);
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  iStack_14c = 0x1746d8;
  uStack_150 = 9;
  param1_00 = (undefined8 *)export::_Znwm(0xe0);
  if (iStack_230 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_238,uStack_238._4_4_);
  }
  else {
    *(int *)(param1_00 + 1) = iStack_230;
    *param1_00 = uStack_238;
  }
  if (cStack_221 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),*(undefined4 *)puVar11,uStack_228);
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)(puVar11 + 1);
    *(undefined8 *)((int)param1_00 + 0xc) = *puVar11;
  }
  if (iStack_218 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 3,uStack_220,uStack_21c);
  }
  else {
    *(int *)(param1_00 + 4) = iStack_218;
    param1_00[3] = CONCAT44(uStack_21c,uStack_220);
  }
  *(undefined1 (*) [16])((int)param1_00 + 0x24) = auStack_214;
  *(undefined8 *)((int)param1_00 + 0x34) = uStack_204;
  *(undefined4 *)((int)param1_00 + 0x3c) = uStack_1fc;
  *(int *)(param1_00 + 8) = iStack_1f8;
  auStack_214 = ZEXT816(0);
  if (*(int *)(iStack_1f8 + 4) != 0) {
    uStack_1fc = 0;
    iStack_1f8 = 0x1743cc;
  }
  if (iStack_1ec < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x44),uStack_1f4,uStack_1f0);
  }
  else {
    *(int *)((int)param1_00 + 0x4c) = iStack_1ec;
    *(undefined8 *)((int)param1_00 + 0x44) = CONCAT44(uStack_1f0,uStack_1f4);
  }
  param1_00[10] = uStack_1e8;
  uStack_1e8 = 0;
  if (iStack_1d8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 0xb,uStack_1e0,uStack_1dc);
  }
  else {
    *(int *)(param1_00 + 0xc) = iStack_1d8;
    param1_00[0xb] = CONCAT44(uStack_1dc,uStack_1e0);
  }
  if (iStack_1cc < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 100),uStack_1d4,uStack_1d0);
  }
  else {
    *(int *)((int)param1_00 + 0x6c) = iStack_1cc;
    *(undefined8 *)((int)param1_00 + 100) = CONCAT44(uStack_1d0,uStack_1d4);
  }
  param1_00[0xe] = uStack_1c8;
  uStack_1c8 = 0;
  if (iStack_1b8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 0xf,(undefined4)uStack_1c0,uStack_1c0._4_4_);
  }
  else {
    *(int *)(param1_00 + 0x10) = iStack_1b8;
    param1_00[0xf] = uStack_1c0;
  }
  *(undefined1 (*) [16])((int)param1_00 + 0x84) = _auStack_1b4;
  auVar2._4_4_ = piStack_1a0;
  auVar2._0_4_ = piStack_1a4;
  auVar2._8_4_ = uStack_19c;
  auVar2._12_4_ = uStack_198;
  *(undefined1 (*) [16])((int)param1_00 + 0x94) = auVar2;
  *(undefined4 *)((int)param1_00 + 0xa4) = uStack_194;
  *(uint **)(param1_00 + 0x15) = puStack_190;
  _auStack_1b4 = ZEXT816(0);
  piStack_1a4 = (int *)0x0;
  piStack_1a0 = (int *)0x0;
  if (puStack_190[1] != 0) {
    uStack_194 = 0;
    puStack_190 = (uint *)0x1743cc;
  }
  if (iStack_184 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xac),(undefined4)uStack_18c,uStack_18c._4_4_);
  }
  else {
    *(int *)((int)param1_00 + 0xb4) = iStack_184;
    *(undefined8 *)((int)param1_00 + 0xac) = uStack_18c;
  }
  param1_00[0x17] = uStack_180;
  uStack_180 = 0;
  if (iStack_170 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 0x18,(undefined4)uStack_178,uStack_178._4_4_);
  }
  else {
    *(int *)(param1_00 + 0x19) = iStack_170;
    param1_00[0x18] = uStack_178;
  }
  if (iStack_164 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xcc),(undefined4)uStack_16c,uStack_16c._4_4_);
  }
  else {
    *(int *)((int)param1_00 + 0xd4) = iStack_164;
    *(undefined8 *)((int)param1_00 + 0xcc) = uStack_16c;
  }
  param1_00[0x1b] = uStack_160;
  uStack_160 = 0;
  puStack_158 = param1_00;
  if (*pcStack_148 == '\x01') {
    if (pcStack_148[1] == '\0') {
      (**(code **)((ulonglong)uStack_150 * 4))(&puStack_158,pcStack_148 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_148 + 0x14) == *(int *)(pcStack_148 + 0x18)) {
      puVar11 = (undefined8 *)unnamed_function_180(pcStack_148 + 0x10,&puStack_158);
    }
    else {
      puVar11 = (undefined8 *)(*(int *)(pcStack_148 + 0x10) + *(int *)(pcStack_148 + 0x14) * 0x10);
      *puVar11 = CONCAT44(uStack_154,param1_00);
      *(uint *)(puVar11 + 1) = uStack_150;
      *(int *)((int)puVar11 + 0xc) = iStack_14c;
      if (*(int *)(iStack_14c + 4) != 0) {
        uStack_150 = 0;
        iStack_14c = 0x1743cc;
      }
      puVar11 = puVar11 + 2;
    }
    *(int *)(pcStack_148 + 0x14) = (int)puVar11 - *(int *)(pcStack_148 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_14c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14c + 4) * 4))(puStack_158);
  }
  unnamed_function_188(&uStack_238);
  if ((piStack_144 != (int *)0x0) &&
     (iVar4 = piStack_144[1], piStack_144[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
    iVar4 = piStack_144[2];
    if ((iVar4 == 0) || (piStack_144[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
    }
  }
  unnamed_function_189(&uStack_140);
  piVar13 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar4 = piVar13[2];
    if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (iStack_b4 < 0) {
    unnamed_function_14769((undefined4)uStack_bc);
  }
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  ppppiVar7 = ppppiStack_cc;
  if ((ppppiStack_cc != (int ****)0x0) &&
     (pppiVar20 = ppppiStack_cc[1], ppppiStack_cc[1] = (int ***)((int)pppiVar20 + -1),
     pppiVar20 == (int ***)0x0)) {
    (**(code **)(ZEXT48((*ppppiStack_cc)[2]) * 4))(ppppiStack_cc);
    pppiVar20 = ppppiVar7[2];
    if ((pppiVar20 == (int ***)0x0) ||
       (ppppiVar7[2] = (int ***)((int)pppiVar20 + -1), pppiVar20 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar7)[4]) * 4))(ppppiVar7);
    }
  }
  piVar13 = piStack_98;
  if ((piStack_98 != (int *)0x0) && (iVar4 = piStack_98[1], piStack_98[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_98 + 8) * 4))(piStack_98);
    iVar4 = piVar13[2];
    if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (iStack_a0 < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
  if (iStack_78 < 0) {
    unnamed_function_14769((undefined4)uStack_80);
  }
  if (puStack_84[1] != 0) {
    (**(code **)((ulonglong)puStack_84[1] * 4))((int *)uStack_90);
  }
  iVar4 = piVar6[1];
  piVar6[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F186   WASM index 186  Address 0x8004cfbc */

undefined8 * unnamed_function_186(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  if (*(char *)((int)param2 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0xc),*(undefined4 *)((int)param2 + 0xc),
               *(undefined4 *)(param2 + 2));
  }
  else {
    *(undefined4 *)((int)param1 + 0x14) = *(undefined4 *)((int)param2 + 0x14);
    *(undefined8 *)((int)param1 + 0xc) = *(undefined8 *)((int)param2 + 0xc);
  }
  *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + 3);
  iVar3 = *(int *)((int)param2 + 0x1c);
  *(int *)((int)param1 + 0x1c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + 4);
  iVar3 = *(int *)((int)param2 + 0x24);
  *(int *)((int)param1 + 0x24) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  param1[5] = param2[5];
  *(undefined4 *)(param1 + 6) = *(undefined4 *)(param2 + 6);
  puVar4 = *(uint **)((int)param2 + 0x34);
  *(uint **)((int)param1 + 0x34) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2 + 5));
    *(undefined4 *)(param1 + 5) = uVar1;
  }
  if (*(char *)((int)param2 + 0x43) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 7,*(undefined4 *)(param2 + 7),*(undefined4 *)((int)param2 + 0x3c));
  }
  else {
    *(undefined4 *)(param1 + 8) = *(undefined4 *)(param2 + 8);
    param1[7] = param2[7];
  }
  *(undefined4 *)((int)param1 + 0x44) = *(undefined4 *)((int)param2 + 0x44);
  iVar3 = *(int *)(param2 + 9);
  *(int *)(param1 + 9) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(char *)((int)param2 + 0x57) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x4c),*(undefined4 *)((int)param2 + 0x4c),
               *(undefined4 *)(param2 + 10));
  }
  else {
    *(undefined4 *)((int)param1 + 0x54) = *(undefined4 *)((int)param2 + 0x54);
    *(undefined8 *)((int)param1 + 0x4c) = *(undefined8 *)((int)param2 + 0x4c);
  }
  if (*(char *)((int)param2 + 99) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0xb,*(undefined4 *)(param2 + 0xb),*(undefined4 *)((int)param2 + 0x5c));
  }
  else {
    *(undefined4 *)(param1 + 0xc) = *(undefined4 *)(param2 + 0xc);
    param1[0xb] = param2[0xb];
  }
  *(undefined4 *)((int)param1 + 100) = *(undefined4 *)((int)param2 + 100);
  iVar3 = *(int *)(param2 + 0xd);
  *(int *)(param1 + 0xd) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return param1;
}



/* F187   WASM index 187  Address 0x8004d1d0 */

void unnamed_function_187(undefined4 *param1,char *param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  int *piStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined8 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined8 uStack_80;
  int iStack_78;
  uint *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [16];
  int *piStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  if ((*param2 == '\x01') && (iVar11 = unnamed_function_325(piVar5), iVar11 != 0)) {
    piVar7 = piVar5 + 3;
    unnamed_function_326(&puStack_98,piVar7);
    unnamed_function_257(&puStack_a8,piVar7,&puStack_98);
    if (puStack_a8 == (undefined8 *)0x0) {
      unnamed_function_259(&piStack_8,piVar7);
      uStack_80 = *(undefined8 *)(piVar5 + 0xd);
      iStack_78 = piVar5[0xf];
      puStack_74 = (uint *)piVar5[0x10];
      if (*puStack_74 != 0) {
        uVar2 = (**(code **)((ulonglong)*puStack_74 * 4))((int)uStack_80);
        uStack_80 = CONCAT44(uStack_80._4_4_,uVar2);
      }
      if (*(char *)((int)piVar5 + 0x4f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_70,piVar5[0x11],piVar5[0x12]);
      }
      else {
        auStack_68._0_4_ = piVar5[0x13];
        uStack_70 = (undefined4)*(undefined8 *)(piVar5 + 0x11);
        iStack_6c = (int)((ulonglong)*(undefined8 *)(piVar5 + 0x11) >> 0x20);
      }
      if (*(char *)((int)piVar5 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_68 + 4,piVar5[3],piVar5[4]);
      }
      else {
        auStack_68._4_8_ = *(undefined8 *)piVar7;
        auStack_68._12_4_ = piVar5[5];
      }
      iStack_58 = piVar5[0x14];
      iStack_54 = piVar5[0x15];
      if (iStack_54 != 0) {
        *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
      }
      if (*(char *)((int)piVar5 + 99) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,piVar5[0x16],piVar5[0x17]);
      }
      else {
        iStack_48 = piVar5[0x18];
        uStack_50 = (undefined4)*(undefined8 *)(piVar5 + 0x16);
        uStack_4c = (undefined4)((ulonglong)*(undefined8 *)(piVar5 + 0x16) >> 0x20);
      }
      if (*(char *)((int)piVar5 + 0x6f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&puStack_44,piVar5[0x19],piVar5[0x1a]);
      }
      else {
        iStack_3c = piVar5[0x1b];
        puStack_44 = (uint *)*(undefined8 *)(piVar5 + 0x19);
        uStack_40 = (undefined4)((ulonglong)*(undefined8 *)(piVar5 + 0x19) >> 0x20);
      }
      iStack_38 = piVar5[0x1c];
      iStack_34 = piVar5[0x1d];
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      if ((int)uStack_90 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&puStack_30,puStack_98,uStack_94);
      }
      else {
        iStack_28 = uStack_90;
        puStack_30 = puStack_98;
        uStack_2c = uStack_94;
      }
      if (*(char *)((int)piVar5 + 0x23) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&iStack_24,piVar5[6],piVar5[7]);
      }
      else {
        iStack_1c = piVar5[8];
        iStack_24 = (int)*(undefined8 *)(piVar5 + 6);
        uStack_20 = (undefined4)((ulonglong)*(undefined8 *)(piVar5 + 6) >> 0x20);
      }
      iVar11 = piVar5[10];
      auStack_18._0_8_ = *(undefined8 *)(piVar5 + 9);
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      auStack_18._8_4_ = piVar5[0xb];
      auStack_18._12_4_ = piVar5[0xc];
      if (auStack_18._12_4_ != 0) {
        *(int *)(auStack_18._12_4_ + 4) = *(int *)(auStack_18._12_4_ + 4) + 1;
      }
      uStack_c8 = 0x1746580000000a;
      puVar3 = (undefined8 *)export::_Znwm(0x78);
      *puVar3 = uStack_80;
      *(int *)(puVar3 + 1) = iStack_78;
      *(uint **)((int)puVar3 + 0xc) = puStack_74;
      if (puStack_74[1] != 0) {
        iStack_78 = 0;
        puStack_74 = (uint *)0x1743cc;
      }
      if (auStack_68[3] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar3 + 2,uStack_70,iStack_6c);
      }
      else {
        *(undefined4 *)(puVar3 + 3) = auStack_68._0_4_;
        puVar3[2] = CONCAT44(iStack_6c,uStack_70);
      }
      if (auStack_68[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar3 + 0x1c),auStack_68._4_4_,auStack_68._8_4_);
      }
      else {
        *(undefined4 *)((int)puVar3 + 0x24) = auStack_68._12_4_;
        *(undefined8 *)((int)puVar3 + 0x1c) = auStack_68._4_8_;
      }
      puVar3[5] = CONCAT44(iStack_54,iStack_58);
      iStack_58 = 0;
      iStack_54 = 0;
      if (iStack_48 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar3 + 6,uStack_50,uStack_4c);
      }
      else {
        *(int *)(puVar3 + 7) = iStack_48;
        puVar3[6] = CONCAT44(uStack_4c,uStack_50);
      }
      if (iStack_3c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar3 + 0x3c),puStack_44,uStack_40);
      }
      else {
        *(int *)((int)puVar3 + 0x44) = iStack_3c;
        *(undefined8 *)((int)puVar3 + 0x3c) = CONCAT44(uStack_40,puStack_44);
      }
      iVar11 = iStack_28;
      puVar3[9] = CONCAT44(iStack_34,iStack_38);
      uVar8 = CONCAT44(uStack_2c,puStack_30);
      puStack_30 = (undefined8 *)0x0;
      uStack_2c = 0;
      puVar3[10] = uVar8;
      iStack_28 = 0;
      *(int *)(puVar3 + 0xb) = iVar11;
      iStack_38 = 0;
      iStack_34 = 0;
      if (iStack_1c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar3 + 0x5c),iStack_24,uStack_20);
      }
      else {
        *(int *)((int)puVar3 + 100) = iStack_1c;
        *(undefined8 *)((int)puVar3 + 0x5c) = CONCAT44(uStack_20,iStack_24);
      }
      piVar5 = piStack_8;
      *(undefined1 (*) [16])(puVar3 + 0xd) = auStack_18;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,puVar3);
      auStack_18 = ZEXT816(0);
      if ((char)*piStack_8 == '\x01') {
        iVar11 = 0x174658;
        if (*(char *)((int)piStack_8 + 1) == '\0') {
          unnamed_function_260(&uStack_d0,auStack_e0);
        }
      }
      else {
        if (piStack_8[5] == piStack_8[6]) {
          puVar3 = (undefined8 *)unnamed_function_180(piStack_8 + 4,&uStack_d0);
        }
        else {
          puVar3 = (undefined8 *)(piStack_8[4] + piStack_8[5] * 0x10);
          *(undefined4 *)((int)puVar3 + 0xc) = 0x174658;
          *puVar3 = uStack_d0;
          *(undefined4 *)(puVar3 + 1) = 10;
          uStack_c8 = 0x1743cc00000000;
          puVar3 = puVar3 + 2;
        }
        piVar5[5] = (int)puVar3 - piVar5[4] >> 4;
        iVar11 = uStack_c8._4_4_;
      }
      if (*(uint *)(iVar11 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))((undefined4)uStack_d0);
      }
      unnamed_function_261(&uStack_80);
      if ((piStack_4 != (int *)0x0) &&
         (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar11 = piStack_4[2];
        if ((iVar11 == 0) || (piStack_4[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
    else {
      uStack_d0 = CONCAT44(uStack_d0._4_4_,0x1df1d4);
      piStack_8 = piVar7;
      unnamed_function_176(&uStack_80,&uStack_d0,piVar7,&piStack_8);
      if (piStack_a4 != (int *)0x0) {
        piStack_a4[1] = piStack_a4[1] + 1;
      }
      *(undefined8 **)((int)uStack_80 + 0x14) = puStack_a8;
      piVar6 = *(int **)((int)uStack_80 + 0x18);
      *(int **)((int)uStack_80 + 0x18) = piStack_a4;
      if ((piVar6 != (int *)0x0) && (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      unnamed_function_171(&uStack_80,piVar7);
      iVar11 = (int)uStack_80;
      if ((int)uStack_80 != 0) {
        iVar9 = (int)uStack_80;
        if (uStack_80._4_4_ != 0) {
          iVar9 = uStack_80._4_4_ * 0xc;
          do {
            iVar10 = iVar9 + iVar11;
            if (*(char *)(iVar10 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
            }
            iVar9 = iVar9 + -0xc;
          } while (iVar9 != 0);
          iVar9 = (int)uStack_80;
        }
        uStack_80 = CONCAT44((iVar11 - iVar9) / 0xc,(int)uStack_80);
        unnamed_function_14769(iVar9);
      }
      iVar11 = unnamed_function_169(0x1df248,piVar5 + 6);
      if ((iVar11 != 0) && (*(int *)(iVar11 + 0x14) == piVar5[9])) {
        unnamed_function_175(0x1df248,iVar11);
      }
      uStack_d0 = CONCAT44(piStack_a4,puStack_a8);
      if (piStack_a4 != (int *)0x0) {
        piStack_a4[1] = piStack_a4[1] + 1;
      }
      unnamed_function_258(piVar5 + 0xb,auStack_e0);
    }
    if ((piStack_a4 != (int *)0x0) &&
       (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar11 = piStack_a4[2];
      if ((iVar11 == 0) || (piStack_a4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
      }
    }
    if (uStack_90._3_1_ < '\0') {
      unnamed_function_14769(puStack_98);
    }
  }
  else {
    iVar11 = (int)*(char *)((int)piVar5 + 0xb);
    iStack_84 = piVar5[1];
    if (-1 < iVar11) {
      iStack_84 = iVar11;
    }
    iStack_88 = *piVar5;
    if (-1 < iVar11) {
      iStack_88 = (int)piVar5;
    }
    uStack_d8 = CONCAT44(iStack_84,iStack_88);
    unnamed_function_7004(&piStack_8,7,&uStack_d8,0,0);
    if (*(char *)((int)piVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_80,*piVar5,piVar5[1]);
    }
    else {
      iStack_78 = piVar5[2];
      uStack_80 = *(undefined8 *)piVar5;
    }
    if (*(char *)((int)piVar5 + 0x83) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&puStack_74,piVar5[0x1e],piVar5[0x1f]);
    }
    else {
      iStack_6c = piVar5[0x20];
      puStack_74 = (uint *)*(undefined8 *)(piVar5 + 0x1e);
      uStack_70 = (undefined4)((ulonglong)*(undefined8 *)(piVar5 + 0x1e) >> 0x20);
    }
    iVar11 = piVar5[0x22];
    auStack_68._0_8_ = *(undefined8 *)(piVar5 + 0x21);
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    auStack_68._8_4_ = piVar5[0x23];
    auStack_68._12_4_ = piVar5[0x24];
    if (auStack_68._12_4_ != 0) {
      *(int *)(auStack_68._12_4_ + 4) = *(int *)(auStack_68._12_4_ + 4) + 1;
    }
    iStack_58 = piVar5[0x25];
    iStack_54 = piVar5[0x26];
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    uStack_50 = (undefined4)*(undefined8 *)(piVar5 + 0x27);
    uStack_4c = (undefined4)((ulonglong)*(undefined8 *)(piVar5 + 0x27) >> 0x20);
    iStack_48 = piVar5[0x29];
    puStack_44 = (uint *)piVar5[0x2a];
    if (*puStack_44 != 0) {
      uStack_50 = (**(code **)((ulonglong)*puStack_44 * 4))(uStack_50);
    }
    if (*(char *)((int)piVar5 + 0xb7) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,piVar5[0x2b],piVar5[0x2c]);
    }
    else {
      iStack_38 = piVar5[0x2d];
      uStack_40 = (undefined4)*(undefined8 *)(piVar5 + 0x2b);
      iStack_3c = (int)((ulonglong)*(undefined8 *)(piVar5 + 0x2b) >> 0x20);
    }
    iStack_34 = piVar5[0x2e];
    puStack_30 = (undefined8 *)piVar5[0x2f];
    if (puStack_30 != (undefined8 *)0x0) {
      *(int *)((int)puStack_30 + 4) = *(int *)((int)puStack_30 + 4) + 1;
    }
    if (*(char *)((int)piVar5 + 0xcb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2c,piVar5[0x30],piVar5[0x31]);
    }
    else {
      iStack_24 = piVar5[0x32];
      uVar8 = *(undefined8 *)(piVar5 + 0x30);
      uStack_2c = (undefined4)uVar8;
      iStack_28 = (int)((ulonglong)uVar8 >> 0x20);
    }
    if (*(char *)((int)piVar5 + 0xd7) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,piVar5[0x33],piVar5[0x34]);
    }
    else {
      auStack_18._0_4_ = piVar5[0x35];
      uVar8 = *(undefined8 *)(piVar5 + 0x33);
      uStack_20 = (undefined4)uVar8;
      iStack_1c = (int)((ulonglong)uVar8 >> 0x20);
    }
    auVar1 = auStack_18;
    auStack_18._4_4_ = piVar5[0x36];
    auStack_18._8_4_ = piVar5[0x37];
    auStack_18._12_4_ = auVar1._12_4_;
    if (auStack_18._8_4_ != 0) {
      *(int *)(auStack_18._8_4_ + 4) = *(int *)(auStack_18._8_4_ + 4) + 1;
    }
    iStack_8c = 0x1746b8;
    uStack_90 = 0xb;
    puVar3 = (undefined8 *)export::_Znwm(0x74);
    if (iStack_78 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar3,(int)uStack_80,uStack_80._4_4_);
    }
    else {
      *(int *)(puVar3 + 1) = iStack_78;
      *puVar3 = uStack_80;
    }
    if (iStack_6c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar3 + 0xc),puStack_74,uStack_70);
    }
    else {
      *(int *)((int)puVar3 + 0x14) = iStack_6c;
      *(undefined8 *)((int)puVar3 + 0xc) = CONCAT44(uStack_70,puStack_74);
    }
    *(undefined1 (*) [16])(puVar3 + 3) = auStack_68;
    auVar1._4_4_ = iStack_54;
    auVar1._0_4_ = iStack_58;
    auVar1._8_4_ = uStack_50;
    auVar1._12_4_ = uStack_4c;
    *(undefined1 (*) [16])(puVar3 + 5) = auVar1;
    *(int *)(puVar3 + 7) = iStack_48;
    *(uint **)((int)puVar3 + 0x3c) = puStack_44;
    auStack_68 = ZEXT816(0);
    iStack_58 = 0;
    iStack_54 = 0;
    if (puStack_44[1] != 0) {
      iStack_48 = 0;
      puStack_44 = (uint *)0x1743cc;
    }
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar3 + 8,uStack_40,iStack_3c);
    }
    else {
      *(int *)(puVar3 + 9) = iStack_38;
      puVar3[8] = CONCAT44(iStack_3c,uStack_40);
    }
    *(ulonglong *)((int)puVar3 + 0x4c) = CONCAT44(puStack_30,iStack_34);
    iStack_34 = 0;
    puStack_30 = (undefined8 *)0x0;
    if (iStack_24 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar3 + 0x54),uStack_2c,iStack_28);
    }
    else {
      *(int *)((int)puVar3 + 0x5c) = iStack_24;
      *(undefined8 *)((int)puVar3 + 0x54) = CONCAT44(iStack_28,uStack_2c);
    }
    if (auStack_18[3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar3 + 0xc,uStack_20,iStack_1c);
    }
    else {
      *(undefined4 *)(puVar3 + 0xd) = auStack_18._0_4_;
      puVar3[0xc] = CONCAT44(iStack_1c,uStack_20);
    }
    piVar7 = piStack_8;
    *(undefined8 *)((int)puVar3 + 0x6c) = auStack_18._4_8_;
    auStack_18._4_8_ = 0;
    puStack_98 = puVar3;
    if ((char)*piStack_8 == '\x01') {
      if (*(char *)((int)piStack_8 + 1) == '\0') {
        (**(code **)((ulonglong)uStack_90 * 4))(&puStack_98,piStack_8 + 1);
      }
    }
    else {
      if (piStack_8[7] == piStack_8[8]) {
        puVar4 = (undefined8 *)unnamed_function_180(piStack_8 + 6,&puStack_98);
      }
      else {
        puVar4 = (undefined8 *)(piStack_8[6] + piStack_8[7] * 0x10);
        *puVar4 = CONCAT44(uStack_94,puVar3);
        *(uint *)(puVar4 + 1) = uStack_90;
        *(int *)((int)puVar4 + 0xc) = iStack_8c;
        if (*(int *)(iStack_8c + 4) != 0) {
          uStack_90 = 0;
          iStack_8c = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      piVar7[7] = (int)puVar4 - piVar7[6] >> 4;
    }
    iVar11 = piVar5[0x2f];
    uStack_d0 = *(undefined8 *)(piVar5 + 0x2e);
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    if (*(char *)((int)piVar5 + 0xcb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c8,piVar5[0x30],piVar5[0x31]);
    }
    else {
      iStack_c0 = piVar5[0x32];
      uStack_c8 = *(undefined8 *)(piVar5 + 0x30);
    }
    if (*(char *)((int)piVar5 + 0xd7) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_bc,piVar5[0x33],piVar5[0x34]);
    }
    else {
      iStack_b4 = piVar5[0x35];
      uStack_bc = *(undefined8 *)(piVar5 + 0x33);
    }
    iVar11 = piVar5[0x37];
    uStack_b0 = *(undefined8 *)(piVar5 + 0x36);
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iStack_9c = 0x1746c8;
    uStack_a0 = 0xc;
    puVar3 = (undefined8 *)export::_Znwm(0x28);
    *puVar3 = uStack_d0;
    uStack_d0 = 0;
    if (iStack_c0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar3 + 1,(undefined4)uStack_c8,uStack_c8._4_4_);
    }
    else {
      *(int *)(puVar3 + 2) = iStack_c0;
      puVar3[1] = uStack_c8;
    }
    if (iStack_b4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar3 + 0x14),(undefined4)uStack_bc,uStack_bc._4_4_);
    }
    else {
      *(int *)((int)puVar3 + 0x1c) = iStack_b4;
      *(undefined8 *)((int)puVar3 + 0x14) = uStack_bc;
    }
    puVar3[4] = uStack_b0;
    uStack_b0 = 0;
    puStack_a8 = puVar3;
    if ((char)*piStack_8 == '\x01') {
      if (*(char *)((int)piStack_8 + 1) == '\x01') {
        (**(code **)((ulonglong)uStack_a0 * 4))(&puStack_a8,piStack_8 + 3);
      }
    }
    else {
      if (piStack_8[10] == piStack_8[0xb]) {
        puVar4 = (undefined8 *)unnamed_function_180(piStack_8 + 9,&puStack_a8);
      }
      else {
        puVar4 = (undefined8 *)(piStack_8[9] + piStack_8[10] * 0x10);
        *puVar4 = CONCAT44(piStack_a4,puVar3);
        *(uint *)(puVar4 + 1) = uStack_a0;
        *(int *)((int)puVar4 + 0xc) = iStack_9c;
        if (*(int *)(iStack_9c + 4) != 0) {
          uStack_a0 = 0;
          iStack_9c = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      piStack_8[10] = (int)puVar4 - piStack_8[9] >> 4;
    }
    if (*(uint *)(iStack_9c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(puStack_a8);
    }
    piVar5 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_b4 < 0) {
      unnamed_function_14769((undefined4)uStack_bc);
    }
    if (iStack_c0 < 0) {
      unnamed_function_14769((undefined4)uStack_c8);
    }
    piVar5 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (*(uint *)(iStack_8c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(puStack_98);
    }
    unnamed_function_264(&uStack_80);
    if ((piStack_4 != (int *)0x0) &&
       (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar11 = piStack_4[2];
      if ((iVar11 == 0) || (piStack_4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F188   WASM index 188  Address 0x8004e268 */

undefined4 * unnamed_function_188(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x37];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0xd7) < '\0') {
    unnamed_function_14769(param1[0x33]);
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
  if (*(char *)((int)param1 + 0xb7) < '\0') {
    unnamed_function_14769(param1[0x2b]);
  }
  if (*(uint *)(param1[0x2a] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x2a] + 4) * 4))(param1[0x27]);
  }
  piVar1 = (int *)param1[0x26];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x24];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x22];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x83) < '\0') {
    unnamed_function_14769(param1[0x1e]);
  }
  unnamed_function_189(param1 + 3);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F189   WASM index 189  Address 0x8004e4c7 */

void unnamed_function_189(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x1a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 99) < '\0') {
    unnamed_function_14769(param1[0x16]);
  }
  if (*(char *)((int)param1 + 0x57) < '\0') {
    unnamed_function_14769(param1[0x13]);
  }
  piVar1 = (int *)param1[0x12];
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
  if (*(uint *)(param1[0xd] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xd] + 4) * 4))(param1[10]);
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F190   WASM index 190  Address 0x8004e6b4 */

void unnamed_function_190(undefined8 *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = unnamed_function_169(0x1df1d4,param2);
  if (iVar1 == 0) {
    *param1 = 0;
    return;
  }
  *(undefined4 *)param1 = *(undefined4 *)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar1 + 0x18);
  *(int *)((int)param1 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F191   WASM index 191  Address 0x8004e6f8 */

void unnamed_function_191(int *param1,int param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar4 = 0;
  iVar3 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  piVar1 = piRam001df1c8;
  piVar2 = piRam001df1dc;
  if (param2 == 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      puStack_14 = (undefined8 *)(iVar4 + iVar3 * 0xc);
      puStack_c = (undefined8 *)(piVar1 + 2);
      ppuStack_10 = &puStack_14;
      if (iVar3 == param1[2]) {
        piStack_8 = param1;
        unnamed_function_174(&ppuStack_10);
      }
      else {
        if (*(char *)((int)piVar1 + 0x13) < '\0') {
          piStack_8 = param1;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_14,piVar1[2],piVar1[3]);
        }
        else {
          *(int *)(puStack_14 + 1) = piVar1[4];
          *puStack_14 = *puStack_c;
        }
        puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      iVar4 = *param1;
      iVar3 = ((int)puStack_14 - iVar4) / 0xc;
      param1[1] = iVar3;
    }
  }
  else {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      puStack_14 = (undefined8 *)(iVar4 + iVar3 * 0xc);
      puStack_c = (undefined8 *)(piVar2 + 2);
      ppuStack_10 = &puStack_14;
      if (iVar3 == param1[2]) {
        piStack_8 = param1;
        unnamed_function_174(&ppuStack_10);
      }
      else {
        if (*(char *)((int)piVar2 + 0x13) < '\0') {
          piStack_8 = param1;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_14,piVar2[2],piVar2[3]);
        }
        else {
          *(int *)(puStack_14 + 1) = piVar2[4];
          *puStack_14 = *puStack_c;
        }
        puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      iVar4 = *param1;
      iVar3 = ((int)puStack_14 - iVar4) / 0xc;
      param1[1] = iVar3;
    }
  }
  return;
}



/* F192   WASM index 192  Address 0x8004e89f */

void unnamed_function_192(int *param1)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    param1_00 = *(undefined4 **)(pcVar2 + 0x10);
    pcVar2[0x10] = '\0';
    pcVar2[0x11] = '\0';
    pcVar2[0x12] = '\0';
    pcVar2[0x13] = '\0';
    iVar3 = *(int *)(pcVar2 + 0x14);
    pcVar2[0x14] = '\0';
    pcVar2[0x15] = '\0';
    pcVar2[0x16] = '\0';
    pcVar2[0x17] = '\0';
    pcVar2[0x18] = '\0';
    pcVar2[0x19] = '\0';
    pcVar2[0x1a] = '\0';
    pcVar2[0x1b] = '\0';
    puVar4 = *(undefined4 **)(pcVar2 + 0x1c);
    iVar7 = *(int *)(pcVar2 + 0x20);
    puVar1 = puVar4;
    if (iVar7 != 0) {
      puVar8 = puVar4 + iVar7 * 4;
      uVar5 = iVar7 * 0x10 - 0x10;
      puVar1 = puVar8;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar8 + -4;
        if (*(uint *)(puVar8[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar8[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar8 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar8);
          }
          puVar1 = puVar8;
        } while (puVar8 != puVar4);
      }
      puVar1 = *(undefined4 **)(pcVar2 + 0x1c);
    }
    *(int *)(pcVar2 + 0x20) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8004eafe:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar7 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 2);
          puVar1 = puVar1 + 4;
          iVar7 = iVar7 + -0x10;
        } while (iVar7 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 2);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 2);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 2);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 2);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar5 = iVar3 * 0x10 - 0x10;
        puVar1 = puVar4;
        if ((uVar5 & 0x10) == 0) {
          puVar1 = puVar4 + -4;
          if (*(uint *)(puVar4[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar5 != 0) {
          do {
            puVar4 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
            }
            puVar1 = puVar4;
          } while (puVar4 != param1_00);
        }
        goto code_r0x8004eafe;
      }
    }
  }
  return;
}



/* F193   WASM index 193  Address 0x8004eb06 */

void unnamed_function_193(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[0] = '\x01';
    pcVar2[1] = '\x01';
    pcVar3 = pcVar2 + 4;
    if (pcVar2[0xf] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 4));
      pcVar2[0xc] = '\0';
      pcVar2[0xd] = '\0';
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0xc) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x1c);
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    iVar5 = *(int *)(iVar4 + 0x20);
    *(undefined8 *)(iVar4 + 0x20) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x10);
    iVar9 = *(int *)(iVar4 + 0x14);
    puVar1 = puVar6;
    if (iVar9 != 0) {
      puVar10 = puVar6 + iVar9 * 4;
      uVar7 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x10);
    }
    *(int *)(iVar4 + 0x14) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8004edbb:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar7 = iVar5 * 0x10 - 0x10;
        puVar1 = puVar6;
        if ((uVar7 & 0x10) == 0) {
          puVar1 = puVar6 + -4;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar7 != 0) {
          do {
            puVar6 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar6);
            }
            puVar1 = puVar6;
          } while (puVar6 != param1_00);
        }
        goto code_r0x8004edbb;
      }
    }
  }
  return;
}



/* F194   WASM index 194  Address 0x8004edc3 */

void unnamed_function_194(undefined1 *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  int aiStack_c [2];
  char cStack_4;
  
  dVar7 = 0.0;
  dVar8 = 0.0;
  _auStack_20 = ZEXT816(0);
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar3;
  auStack_20 = (undefined1  [4])(puVar3 + 3);
  piVar5 = (int *)iRam001df208;
joined_r0x8004ee57:
  if (piVar5 == (int *)0x0) {
    *(undefined8 *)(param1 + 0x18) = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 5;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x174360;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar3;
    *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
    uStack_74 = 5;
    uStack_78 = 0x13188f;
    uStack_a0 = 2;
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    uStack_148 = 0;
    auStack_140 = ZEXT816(0);
    uStack_130 = 0x50013188f;
    uStack_158 = CONCAT71(uStack_9f,2);
    dStack_150 = dVar7;
    dStack_98 = dVar7;
    unnamed_function_7016(param1,&uStack_130,&uStack_158);
    uStack_a4 = 5;
    uStack_a8 = 0x13564b;
    uStack_d0 = 2;
    uStack_c0 = 0;
    auStack_b8 = ZEXT816(0);
    uStack_178 = 0;
    auStack_170 = ZEXT816(0);
    uStack_160 = 0x50013564b;
    uStack_188 = CONCAT71(uStack_cf,2);
    dStack_180 = dVar8;
    dStack_c8 = dVar8;
    unnamed_function_7016(param1,&uStack_160,&uStack_188);
    if (param2 != 0) {
      uStack_d4 = 5;
      uStack_d8 = 0x135a1d;
      uStack_1b8 = CONCAT71(uStack_37,uStack_38);
      uStack_f8 = uStack_30;
      uStack_f0 = uStack_28;
      piStack_ec = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      uStack_e8 = auStack_20;
      iStack_e4 = auStack_1c._0_4_;
      if (auStack_1c._0_4_ != 0) {
        *(int *)(auStack_1c._0_4_ + 4) = *(int *)(auStack_1c._0_4_ + 4) + 1;
      }
      uStack_e0 = auStack_1c._4_4_;
      iStack_dc = auStack_1c._8_4_;
      if (auStack_1c._8_4_ != 0) {
        *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
      }
      uStack_190 = 0x500135a1d;
      auStack_1b0._8_4_ = uStack_28;
      auStack_1b0._0_8_ = uStack_30;
      auStack_1b0._12_4_ = piStack_24;
      auStack_1a0 = _auStack_20;
      uStack_100 = uStack_1b8;
      unnamed_function_7016(param1,&uStack_190,&uStack_1b8);
    }
    uVar1 = auStack_1c._8_4_;
    if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
      iVar9 = *(int *)(uVar1 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_1c._0_4_;
    if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
      iVar9 = *(int *)(uVar1 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    return;
  }
  piVar2 = (int *)0x0;
  if (((piVar5[6] == 0) ||
      (piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar5[6]), piVar2 = (int *)0x0
      , piVar4 == (int *)0x0)) || (iVar9 = piVar5[5], piVar2 = piVar4, iVar9 == 0))
  goto code_r0x8004ee91;
  iVar6 = unnamed_function_169(0x1df1d4,piVar5 + 2);
  if ((iVar6 == 0) || (*(int *)(iVar6 + 0x14) != iVar9)) {
    dVar7 = dVar7 + 1.0;
    dVar8 = dVar8 + (double)*(uint *)(iVar9 + 0x34);
    if (param2 != 0) {
      if (*(char *)((int)piVar5 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_70,piVar5[2],piVar5[3]);
      }
      else {
        iStack_68 = piVar5[4];
        uStack_70 = *(undefined8 *)(piVar5 + 2);
      }
      uStack_58 = 0;
      uStack_60 = 3;
      puStack_4c = (undefined4 *)export::_Znwm(0x18);
      *puStack_4c = 0x174328;
      *(undefined8 *)(puStack_4c + 1) = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      puStack_4c[5] = iStack_68;
      *(undefined8 *)(puStack_4c + 3) = uStack_70;
      puStack_50 = puStack_4c + 3;
      uStack_70 = 0;
      iStack_68 = 0;
      uStack_108 = 0;
      auStack_128._1_7_ = uStack_5f;
      auStack_128[0] = uStack_60;
      auStack_128._8_8_ = uStack_58;
      auStack_118._4_4_ = puStack_4c;
      auStack_118._0_4_ = puStack_50;
      auStack_118._8_8_ = 0;
      unnamed_function_7013(&uStack_38,auStack_128);
      if (iStack_68 < 0) {
        unnamed_function_14769((undefined4)uStack_70);
      }
    }
  }
  piVar4 = (int *)*piVar5;
  goto code_r0x8004f070;
code_r0x8004ee91:
  piVar4 = (int *)*piVar5;
  unnamed_function_170(aiStack_c,0x1df200,piVar5);
  iVar9 = aiStack_c[0];
  aiStack_c[0] = 0;
  if (iVar9 != 0) {
    if (cStack_4 == '\x01') {
      piVar5 = *(int **)(iVar9 + 0x18);
      if ((piVar5 != (int *)0x0) &&
         ((iVar6 = piVar5[2], iVar6 == 0 || (piVar5[2] = iVar6 + -1, iVar6 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
      if (*(char *)(iVar9 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar9 + 8));
      }
    }
    unnamed_function_14769(iVar9);
  }
  piVar5 = piVar4;
  if (piVar2 != (int *)0x0) {
code_r0x8004f070:
    iVar9 = piVar2[1];
    piVar2[1] = iVar9 + -1;
    piVar5 = piVar4;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  goto joined_r0x8004ee57;
}



/* F195   WASM index 195  Address 0x8004f446 */

void unnamed_function_195(undefined1 *param1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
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
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  dVar5 = 0.0;
  dVar6 = 0.0;
  for (piVar4 = (int *)iRam001df1dc; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    dVar5 = dVar5 + 1.0;
    dVar6 = dVar6 + (double)*(uint *)(piVar4[5] + 0x34);
  }
  unnamed_function_194(auStack_28,0);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_2c = 5;
  uStack_30 = 0x13188f;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_40 = ZEXT816(0);
  uStack_118 = 0;
  auStack_110 = ZEXT816(0);
  uStack_100 = 0x50013188f;
  uStack_128 = CONCAT71(uStack_57,2);
  dStack_120 = dVar5;
  dStack_50 = dVar5;
  unnamed_function_7016(param1,&uStack_100,&uStack_128);
  uStack_5c = 5;
  uStack_60 = 0x13564b;
  uStack_88 = 2;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_148 = 0;
  auStack_140 = ZEXT816(0);
  uStack_130 = 0x50013564b;
  uStack_158 = CONCAT71(uStack_87,2);
  dStack_150 = dVar6;
  dStack_80 = dVar6;
  unnamed_function_7016(param1,&uStack_130,&uStack_158);
  uStack_bc = 5;
  uStack_c0 = 0x13188f;
  uStack_8c = 4;
  uStack_90 = 0x146549;
  uStack_160 = 0x50013188f;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_160);
  uStack_b8 = SUB168(*pauVar3,0);
  uStack_b0 = SUB168(*pauVar3,8);
  uStack_a8 = *(undefined4 *)pauVar3[1];
  iStack_a4 = *(int *)(pauVar3[1] + 4);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_a0 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_9c = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_98 = *(undefined4 *)pauVar3[2];
  iStack_94 = *(int *)(pauVar3[2] + 4);
  if (iStack_94 != 0) {
    *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
  }
  uStack_168 = CONCAT44(uStack_8c,uStack_90);
  uStack_190 = uStack_b8;
  auStack_188._8_4_ = uStack_a8;
  auStack_188._0_8_ = uStack_b0;
  auStack_188._12_4_ = iStack_a4;
  auStack_178._8_4_ = uStack_98;
  auStack_178._0_8_ = uVar1;
  auStack_178._12_4_ = iStack_94;
  unnamed_function_7016(param1,&uStack_168,&uStack_190);
  uStack_f4 = 5;
  uStack_f8 = 0x13564b;
  uStack_c4 = 9;
  uStack_c8 = 0x135744;
  uStack_198 = 0x50013564b;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_198);
  uStack_f0 = SUB168(*pauVar3,0);
  uStack_e8 = SUB168(*pauVar3,8);
  uStack_e0 = *(undefined4 *)pauVar3[1];
  iStack_dc = *(int *)(pauVar3[1] + 4);
  if (iStack_dc != 0) {
    *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
  }
  uStack_d8 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_d4 = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iStack_d4 != 0) {
    *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
  }
  uStack_d0 = *(undefined4 *)pauVar3[2];
  iStack_cc = *(int *)(pauVar3[2] + 4);
  if (iStack_cc != 0) {
    *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
  }
  uStack_1a0 = CONCAT44(uStack_c4,uStack_c8);
  uStack_1c8 = uStack_f0;
  auStack_1c0._8_4_ = uStack_e0;
  auStack_1c0._0_8_ = uStack_e8;
  auStack_1c0._12_4_ = iStack_dc;
  auStack_1b0._8_4_ = uStack_d0;
  auStack_1b0._0_8_ = uVar1;
  auStack_1b0._12_4_ = iStack_cc;
  unnamed_function_7016(param1,&uStack_1a0,&uStack_1c8);
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piStack_4[2];
    if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar7 = piStack_c[2];
    if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F196   WASM index 196  Address 0x8004f948 */

void unnamed_function_196(int *param1,double param2,int param3)

{
  int iVar1;
  double dVar2;
  int *param2_00;
  int *piVar3;
  int param1_00;
  double dVar4;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int *piStack_c;
  int *piStack_8;
  
  dVar2 = import::h::now();
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  piVar3 = piRam001df1dc;
  if (piRam001df1dc != (int *)0x0) {
    do {
      param2_00 = piVar3 + 2;
      if (((param3 == 0) || (iVar1 = unnamed_function_172(param3,param2_00), iVar1 == 0)) &&
         (iVar1 = unnamed_function_172(0x1df214,param2_00), iVar1 == 0)) {
        iVar1 = unnamed_function_169(0x1df234,param2_00);
        if (iVar1 == 0) {
          dVar4 = 0.0;
        }
        else {
          dVar4 = *(double *)(iVar1 + 0x18);
        }
        if (param2 < dVar2 - dVar4) {
          puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
          ppuStack_10 = &puStack_14;
          piStack_c = param2_00;
          piStack_8 = param1;
          if (param1[1] == param1[2]) {
            unnamed_function_174(&ppuStack_10);
          }
          else {
            if (*(char *)((int)piVar3 + 0x13) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_14,piVar3[2],piVar3[3]);
            }
            else {
              *(int *)(puStack_14 + 1) = piVar3[4];
              *puStack_14 = *(undefined8 *)param2_00;
            }
            puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
          }
          param1[1] = ((int)puStack_14 - *param1) / 0xc;
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    if (param1[1] != 0) {
      iVar1 = param1[1] * 0xc;
      param1_00 = *param1;
      do {
        unnamed_function_173(param1_00);
        param1_00 = param1_00 + 0xc;
        iVar1 = iVar1 + -0xc;
      } while (iVar1 != 0);
    }
  }
  return;
}



/* F197   WASM index 197  Address 0x8004faaa */

void unnamed_function_197(void)

{
  export::_ZNSt3__222__libcpp_verbose_abortEPKcz(0x1450a7,0);
  do {
    halt_trap();
  } while( true );
}



/* F198_Free_allocation   WASM index 198  Address 0x8004fab8 */

void export::_ZdlPv(undefined4 param1)

{
  unnamed_function_14769(param1);
  return;
}



/* F199   WASM index 199  Address 0x8004fac1 */

void unnamed_function_199(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x58);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x5c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
      uVar6 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar5;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar5 + -4;
        if (*(uint *)(puVar5[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar5 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
          }
          puVar1 = puVar5;
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x58);
    }
    *(int *)(param1 + 0x5c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x4c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x50);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
      uVar6 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar5;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar5 + -4;
        if (*(uint *)(puVar5[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar5 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
          }
          puVar1 = puVar5;
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x4c);
    }
    *(int *)(param1 + 0x50) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
  }
  piVar3 = *(int **)(param1 + 0x3c);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x34);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x2c);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}


