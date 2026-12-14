
/* F8900_ui_hud_add   WASM index 8900  Address 0x80895dec */

void unnamed_function_8900(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  undefined4 param4;
  int iVar3;
  undefined8 *puVar4;
  double dVar5;
  undefined8 uVar6;
  undefined4 param2_00;
  undefined4 param3_00;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_48 = 0x4001439bf;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_48);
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
    iStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  uStack_28 = 5;
  uStack_2c = 0x137f1c;
  uStack_50 = 0x500137f1c;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_30 = 1;
  uStack_34 = 0x12e198;
  dVar5 = *(double *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  uStack_58 = 0x10012e198;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_38 = 4;
  uStack_3c = 0x13288d;
  uStack_60 = 0x40013288d;
  param2_00 = (undefined4)(longlong)dVar5;
  if (1 < (byte)(cVar1 - 1U)) {
    param2_00 = 0;
  }
  param3_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param3_00 = 0;
  }
  param4 = unnamed_function_7014(param3,&uStack_60);
  iVar3 = unnamed_function_8893(&uStack_10,param2_00,param3_00,param4,0);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    unnamed_function_10568();
    uVar6 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar6;
  *param1 = 1;
  return;
}



/* F8901_ui_hud_remove   WASM index 8901  Address 0x80895fa5 */

void unnamed_function_8901(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined8 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int param1_00;
  int iVar10;
  int param3_00;
  int param1_01;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_01 = 0;
  uVar6 = 0;
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
  pcVar7 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar4 = *(undefined8 **)(pcVar7 + 0x10);
  if (*pcVar7 != '\x03') {
    puVar4 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  bVar1 = false;
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  iVar2 = iRam001f1100;
  piVar3 = piRam001f10fc;
  cVar5 = uStack_8._3_1_;
  if (iRam001f1100 != 0) {
    iVar9 = *piRam001f10fc;
    iVar10 = (int)*(char *)(iVar9 + 0xf);
    iVar8 = *(int *)(iVar9 + 8);
    if (-1 < iVar10) {
      iVar8 = iVar10;
    }
    bVar1 = -1 < uStack_8._3_1_;
    param3_00 = uStack_10._4_4_;
    if (bVar1) {
      param3_00 = (int)uStack_8._3_1_;
    }
    puVar4 = (undefined8 *)uStack_10;
    if (iVar8 == param3_00) {
      param1_00 = *(int *)(iVar9 + 4);
      if (-1 < iVar10) {
        param1_00 = iVar9 + 4;
      }
      if (bVar1) {
        puVar4 = &uStack_10;
      }
      iVar8 = unnamed_function_14743(param1_00,puVar4,iVar8);
      if (iVar8 == 0) {
code_r0x80896144:
        unnamed_function_8895(param1_01);
        bVar1 = true;
        cVar5 = uStack_8._3_1_;
        goto code_r0x80896155;
      }
    }
    else if (bVar1) {
      puVar4 = &uStack_10;
    }
    if (iVar2 == 1) {
      bVar1 = false;
    }
    else {
      param1_01 = 1;
      do {
        piVar3 = piVar3 + 1;
        iVar9 = *piVar3;
        iVar10 = (int)*(char *)(iVar9 + 0xf);
        iVar8 = *(int *)(iVar9 + 8);
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        if (param3_00 == iVar8) {
          iVar8 = *(int *)(iVar9 + 4);
          if (-1 < iVar10) {
            iVar8 = iVar9 + 4;
          }
          iVar8 = unnamed_function_14743(iVar8,puVar4,param3_00);
          if (iVar8 == 0) goto code_r0x80896144;
        }
        param1_01 = param1_01 + 1;
      } while (iVar2 != param1_01);
      bVar1 = false;
    }
  }
code_r0x80896155:
  if (cVar5 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (bVar1) {
    unnamed_function_10568();
    uVar6 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar6;
  *param1 = 1;
  return;
}



/* F8902_ui_hud_frame   WASM index 8902  Address 0x808961b6 */

void unnamed_function_8902(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar5 = import::h::now();
  uStack_4 = 5;
  uStack_8 = 0x1354f7;
  uStack_30 = 0x5001354f7;
  uVar3 = unnamed_function_7014(param3,&uStack_30);
  unnamed_function_8908(uVar3);
  uStack_10 = 0x1338f5;
  uStack_c = 2;
  uStack_38 = 0x2001338f5;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_14 = 1;
  uStack_18 = 0x139109;
  uVar9 = *(undefined8 *)(pcVar4 + 8);
  cVar1 = *pcVar4;
  uStack_40 = 0x100139109;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_40);
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  if (iRam001f1100 != 0) {
    if (1 < (byte)(cVar1 - 1U)) {
      uVar9 = 0;
    }
    iVar7 = iRam001f1100 << 2;
    piVar2 = piRam001f10fc;
    do {
      if (cRam001f1138 == '\0') {
        unnamed_function_14685(0x2680);
        cRam001f1138 = '\x01';
      }
      piVar8 = (int *)*piVar2;
      uVar3 = 0x1f1110;
      if (*pcVar4 == '\x05') {
        iVar10 = (int)*(char *)((int)piVar8 + 0xf);
        iStack_1c = piVar8[2];
        if (-1 < iVar10) {
          iStack_1c = iVar10;
        }
        piStack_20 = (int *)piVar8[1];
        if (-1 < iVar10) {
          piStack_20 = piVar8 + 1;
        }
        uStack_48 = CONCAT44(iStack_1c,piStack_20);
        iVar10 = unnamed_function_7015(pcVar4,&uStack_48);
        if (iVar10 != 0) {
          iVar10 = *piVar2;
          iVar11 = (int)*(char *)(iVar10 + 0xf);
          iStack_24 = *(int *)(iVar10 + 8);
          if (-1 < iVar11) {
            iStack_24 = iVar11;
          }
          iStack_28 = *(int *)(iVar10 + 4);
          if (-1 < iVar11) {
            iStack_28 = iVar10 + 4;
          }
          uStack_50 = CONCAT44(iStack_24,iStack_28);
          uVar3 = unnamed_function_7014(pcVar4,&uStack_50);
        }
      }
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0xc) * 4))(piVar8,uVar3,uVar9);
      piVar2 = piVar2 + 1;
      iVar7 = iVar7 + -4;
    } while (iVar7 != 0);
  }
  unnamed_function_8896();
  dVar6 = import::h::now();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  dRam001f1140 = dVar6 - dVar5;
  return;
}



/* F8903_ui_hud_call   WASM index 8903  Address 0x808963d9 */

void unnamed_function_8903(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong *plVar7;
  int iVar8;
  int iVar9;
  undefined8 *param2_00;
  int *param1_00;
  int *piVar10;
  int iVar11;
  uint param2_01;
  int iVar12;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_48 = 0x4001439bf;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_48);
  uStack_19 = 0;
  auStack_24[0] = 0;
  plVar7 = *(longlong **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    plVar7 = (longlong *)auStack_24;
  }
  if (*(char *)((int)plVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*plVar7,*(undefined4 *)((int)plVar7 + 4));
  }
  else {
    uStack_8 = (int)plVar7[1];
    uStack_10 = *plVar7;
  }
  piVar10 = (int *)0x0;
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  iVar8 = (int)uStack_8._3_1_;
  if (iRam001f1100 != 0) {
    iVar9 = iRam001f1100 << 2;
    iVar11 = uStack_10._4_4_;
    if (-1 < iVar8) {
      iVar11 = iVar8;
    }
    piVar2 = piRam001f10fc;
    param2_00 = (longlong *)uStack_10;
    if (-1 < iVar8) {
      param2_00 = &uStack_10;
    }
    do {
      piVar10 = (int *)*piVar2;
      iVar12 = (int)*(char *)((int)piVar10 + 0xf);
      iVar4 = piVar10[2];
      if (-1 < iVar12) {
        iVar4 = iVar12;
      }
      if (iVar11 == iVar4) {
        param1_00 = (int *)piVar10[1];
        if (-1 < iVar12) {
          param1_00 = piVar10 + 1;
        }
        iVar4 = unnamed_function_14743(param1_00,param2_00,iVar11);
        if (iVar4 == 0) goto code_r0x8089651d;
      }
      piVar2 = piVar2 + 1;
      iVar9 = iVar9 + -4;
    } while (iVar9 != 0);
    piVar10 = (int *)0x0;
  }
code_r0x8089651d:
  if (iVar8 < 0) {
    unnamed_function_14769((longlong *)uStack_10);
  }
  if (piVar10 == (int *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_28 = 2;
    uStack_2c = 0x138a35;
    uStack_50 = 0x200138a35;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
    uStack_19 = 0;
    auStack_24[0] = 0;
    plVar7 = *(longlong **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      plVar7 = (longlong *)auStack_24;
    }
    if (*(char *)((int)plVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*plVar7,*(undefined4 *)((int)plVar7 + 4));
    }
    else {
      uStack_8 = (int)plVar7[1];
      uStack_10 = *plVar7;
    }
    bVar1 = false;
    iVar11 = (int)uStack_8._3_1_;
    iVar8 = uStack_10._4_4_;
    if (-1 < iVar11) {
      iVar8 = iVar11;
    }
    if (iVar8 == 7) {
      piVar2 = (int *)(longlong *)uStack_10;
      if (-1 < iVar11) {
        piVar2 = (int *)&uStack_10;
      }
      bVar1 = *piVar2 == 0x73616c63 && *(int *)((int)piVar2 + 3) == 0x73657373;
    }
    if (iVar11 < 0) {
      unnamed_function_14769((longlong *)uStack_10);
    }
    if (bVar1) {
      *(undefined1 *)(piVar10 + 10) = 0;
      uStack_30 = 4;
      uStack_34 = 0x130c1b;
      uStack_60 = 0x400130c1b;
      uVar5 = unnamed_function_7014(param3,&uStack_60);
      iVar8 = unnamed_function_7011(uVar5);
      if (iVar8 != 0) {
        uStack_38 = 4;
        uStack_3c = 0x130c1b;
        param2_01 = 0;
        do {
          uStack_68 = CONCAT44(uStack_38,uStack_3c);
          uVar5 = unnamed_function_7014(param3,&uStack_68);
          pcVar3 = (char *)unnamed_function_7012(uVar5,param2_01);
          uStack_19 = 0;
          auStack_24[0] = 0;
          plVar7 = *(longlong **)(pcVar3 + 0x10);
          if (*pcVar3 != '\x03') {
            plVar7 = (longlong *)auStack_24;
          }
          if (*(char *)((int)plVar7 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*plVar7,*(undefined4 *)((int)plVar7 + 4));
          }
          else {
            uStack_8 = (int)plVar7[1];
            uStack_10 = *plVar7;
          }
          bVar1 = false;
          iVar11 = (int)uStack_8._3_1_;
          iVar8 = uStack_10._4_4_;
          if (-1 < iVar11) {
            iVar8 = iVar11;
          }
          if (iVar8 == 10) {
            plVar7 = (longlong *)uStack_10;
            if (-1 < iVar11) {
              plVar7 = &uStack_10;
            }
            bVar1 = *plVar7 == 0x646469682d747574 && (short)plVar7[1] == 0x6e65;
          }
          if (iVar11 < 0) {
            unnamed_function_14769((longlong *)uStack_10);
          }
          if (bVar1) {
            *(undefined1 *)(piVar10 + 10) = 1;
          }
          uStack_70 = CONCAT44(uStack_30,uStack_34);
          uVar5 = unnamed_function_7014(param3,&uStack_70);
          uVar6 = unnamed_function_7011(uVar5);
          param2_01 = param2_01 + 1;
        } while (param2_01 < uVar6);
      }
      unnamed_function_8896();
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    }
    else {
      uStack_30 = 2;
      uStack_34 = 0x138a35;
      uStack_58 = 0x200138a35;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
      uStack_19 = 0;
      auStack_24[0] = 0;
      plVar7 = *(longlong **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        plVar7 = (longlong *)auStack_24;
      }
      if (*(char *)((int)plVar7 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,(int)*plVar7,*(undefined4 *)((int)plVar7 + 4));
      }
      else {
        uStack_8 = (int)plVar7[1];
        uStack_10 = *plVar7;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(param1,piVar10,&uStack_10,param3);
      if (uStack_8 < 0) {
        unnamed_function_14769((longlong *)uStack_10);
      }
      unnamed_function_10568();
    }
  }
  return;
}



/* F8904_ui_hud_list   WASM index 8904  Address 0x8089689f */

void unnamed_function_8904(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (cRam001f1108 == '\0') {
    unnamed_function_14685(0x2675);
    cRam001f1108 = '\x01';
  }
  if (iRam001f1100 != 0) {
    iVar3 = iRam001f1100 << 2;
    piVar1 = piRam001f10fc;
    do {
      iVar4 = *piVar1;
      if (*(char *)(iVar4 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_38,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
      }
      else {
        iStack_30 = *(int *)(iVar4 + 0xc);
        uStack_38 = *(undefined8 *)(iVar4 + 4);
      }
      uStack_20 = 0;
      uStack_28 = 3;
      puStack_14 = (undefined4 *)export::_Znwm(0x18);
      *puStack_14 = 0x174328;
      *(undefined8 *)(puStack_14 + 1) = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      puStack_14[5] = iStack_30;
      *(undefined8 *)(puStack_14 + 3) = uStack_38;
      puStack_18 = puStack_14 + 3;
      uStack_38 = 0;
      iStack_30 = 0;
      uStack_40 = 0;
      auStack_60._1_7_ = uStack_27;
      auStack_60[0] = uStack_28;
      auStack_60._8_8_ = uStack_20;
      auStack_50._4_4_ = puStack_14;
      auStack_50._0_4_ = puStack_18;
      auStack_50._8_8_ = 0;
      unnamed_function_7013(param1,auStack_60);
      if (iStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  return;
}



/* F8905_ui_hud_cost   WASM index 8905  Address 0x80896a73 */

void unnamed_function_8905(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uRam001f1140;
  return;
}



/* F8906_ui_hud_grayWorld   WASM index 8906  Address 0x80896aaa */

void unnamed_function_8906(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_20 = 0x20013a1d1;
  param1_00 = unnamed_function_7014(param3,&uStack_20);
  iVar1 = unnamed_function_7010(param1_00);
  uRam001f1109 = (undefined1)iVar1;
  if ((iVar1 == 0) && (iRam001f110c != 0)) {
    if (*(int *)(iRam001f110c + 0x430) != 0) {
      unnamed_function_10544(*(int *)(iRam001f110c + 0x430),iRam001f110c);
    }
    iRam001f110c = 0;
    cStack_d = '\t';
    uStack_18 = uRam001463c2;
    uStack_10 = uRam001463ca;
    uStack_f = 0;
    unnamed_function_8616(&uStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  uRam001f2fd8 = 0;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8907   WASM index 8907  Address 0x80896ba5 */

void unnamed_function_8907(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_8907(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F8908   WASM index 8908  Address 0x80896be4 */

void unnamed_function_8908(char *param1)

{
  undefined4 uVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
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
  
  if (*param1 == '\x05') {
    uStack_4 = 6;
    uStack_8 = 0x13ab32;
    uStack_40 = 0x60013ab32;
    uVar1 = unnamed_function_7014(param1,&uStack_40);
    uVar1 = unnamed_function_7010(uVar1);
    uRam001f10e1 = (undefined1)uVar1;
    uStack_c = 4;
    uStack_10 = 0x1433c4;
    uStack_48 = 0x4001433c4;
    uVar1 = unnamed_function_7014(param1,&uStack_48);
    uVar1 = unnamed_function_7010(uVar1);
    uRam001f10e2 = (undefined1)uVar1;
    uStack_14 = 8;
    uStack_18 = 0x13fbb8;
    uStack_50 = 0x80013fbb8;
    uVar1 = unnamed_function_7014(param1,&uStack_50);
    uVar1 = unnamed_function_7010(uVar1);
    uRam001f10e3 = (undefined1)uVar1;
    uStack_1c = 4;
    uStack_20 = 0x130664;
    uStack_58 = 0x400130664;
    uVar1 = unnamed_function_7014(param1,&uStack_58);
    uVar1 = unnamed_function_7010(uVar1);
    uRam001f10e4 = (undefined1)uVar1;
    uStack_24 = 3;
    uStack_28 = 0x138993;
    uStack_60 = 0x300138993;
    uVar1 = unnamed_function_7014(param1,&uStack_60);
    uVar1 = unnamed_function_7010(uVar1);
    uRam001f10e5 = (undefined1)uVar1;
    uStack_2c = 6;
    uStack_30 = 0x14414c;
    uStack_68 = 0x60014414c;
    uVar1 = unnamed_function_7014(param1,&uStack_68);
    uVar1 = unnamed_function_7010(uVar1);
    uRam001f10e6 = (undefined1)uVar1;
    uStack_34 = 5;
    uStack_38 = 0x13d860;
    uStack_70 = 0x50013d860;
    uVar1 = unnamed_function_7014(param1,&uStack_70);
    uVar1 = unnamed_function_7010(uVar1);
    uRam001f10e7 = (undefined1)uVar1;
  }
  return;
}



/* F8909   WASM index 8909  Address 0x80896d54 */

void unnamed_function_8909(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f1134;
  if ((piRam001f1134 != (int *)0x0) &&
     (iVar2 = piRam001f1134[1], piRam001f1134[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f112c;
  if ((piRam001f112c != (int *)0x0) &&
     (iVar2 = piRam001f112c[1], piRam001f112c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f1124;
  if ((piRam001f1124 != (int *)0x0) &&
     (iVar2 = piRam001f1124[1], piRam001f1124[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8910   WASM index 8910  Address 0x80896e62 */

undefined4 * unnamed_function_8910(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  byte bVar3;
  undefined4 *param3;
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*param2) [16];
  undefined8 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  int iVar12;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 *puStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined2 uStack_7a;
  undefined2 uStack_78;
  undefined1 uStack_76;
  char cStack_75;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x70);
  bVar3 = bRam0013b9c3;
  *(byte *)(param3 + 3) = bRam0013b9c3;
  uVar2 = uRam0013b9bb;
  *(undefined8 *)(param3 + 1) = uRam0013b9bb;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 9;
  *(undefined2 *)((int)param3 + 0xd) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1c7b94;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined2 *)(param3 + 0x15) = 0;
  *(undefined1 (*) [16])(param3 + 0x11) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x16) = ZEXT816(0);
  puVar4 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar4 + 3) = 1;
  *puVar4 = 0x1745a4;
  *(undefined8 *)(puVar4 + 1) = 0;
  param3[0x1b] = puVar4;
  param3[0x1a] = puVar4 + 3;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 4;
  uStack_48 = 0x133151;
  piStack_20 = piStack_1c + 3;
  dVar11 = 59.0;
  if (cRam001de1a4 == '\0') {
    dVar11 = 46.0;
  }
  uStack_70 = 2;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_98 = 0x400133151;
  dStack_b8 = dVar11 + 170.0 + 4.0;
  uStack_c0 = CONCAT71(uStack_6f,2);
  dStack_68 = dStack_b8;
  unnamed_function_7016(auStack_40,&uStack_98,&uStack_c0);
  pauVar5 = (undefined1 (*) [16])export::_Znwm(0x40);
  *pauVar5 = ZEXT816(0);
  *(undefined8 *)(pauVar5[3] + 8) = 0;
  pauVar5[2] = ZEXT816(0);
  pauVar5[1] = ZEXT816(0);
  *(undefined8 *)pauVar5[3] = 0x406b800000000000;
  param3[0x12] = pauVar5;
  *(undefined4 *)*pauVar5 = 0x1c7bb8;
  uStack_88 = CONCAT13(9,(undefined3)uStack_88);
  uStack_90 = uVar2;
  uStack_88._0_2_ = (ushort)bVar3;
  unnamed_function_12898(param3 + 10,&uStack_90,auStack_40,pauVar5);
  if (uStack_88 < 0) {
    unnamed_function_14769((undefined4)uStack_90);
  }
  uVar7 = param3[0x1a];
  piVar8 = (int *)param3[0x1b];
  if (piVar8 != (int *)0x0) {
    piVar8[2] = piVar8[2] + 1;
  }
  pauVar5 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar5[1][5] = 0;
  *(ulonglong *)(*pauVar5 + 0xd) = CONCAT53(uRam0013effc,uRam0013eff9);
  auVar1._13_3_ = uRam0013eff9;
  auVar1._0_13_ = auRam0013efec;
  *pauVar5 = auVar1;
  param2 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2[1][10] = 0;
  *(undefined2 *)(param2[1] + 8) = uRam0013e83e;
  *(undefined8 *)param2[1] = uRam0013e836;
  *param2 = auRam0013e826;
  puVar6 = (undefined8 *)export::_Znwm(0x18);
  uStack_78 = 2;
  uStack_76 = 0;
  cStack_75 = 0;
  puStack_80 = puVar6;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar6,pauVar5,0x15);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((int)puVar6 + 0xc,param2,0x1a);
  iVar12 = ((int)puVar6 + (0x18 - (int)puStack_80)) / 0xc;
  uStack_7c = (undefined1)iVar12;
  uStack_7b = (undefined1)((uint)iVar12 >> 8);
  uStack_7a = (undefined2)((uint)iVar12 >> 0x10);
  if (piVar8 != (int *)0x0) {
    piVar8[2] = piVar8[2] + 1;
  }
  iStack_84 = 0x1c7bd4;
  uStack_88 = 0x2682;
  puVar4 = (undefined4 *)export::_Znwm(0xc);
  puVar4[2] = piVar8;
  puVar4[1] = uVar7;
  *puVar4 = param3;
  uStack_90 = CONCAT44(uStack_90._4_4_,puVar4);
  unnamed_function_11902(&puStack_80,&uStack_90,param3);
  if (*(uint *)(iStack_84 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))((undefined4)uStack_90);
  }
  puVar6 = puStack_80;
  if (puStack_80 != (undefined8 *)0x0) {
    iVar12 = CONCAT22(uStack_7a,CONCAT11(uStack_7b,uStack_7c));
    if (iVar12 != 0) {
      iVar12 = iVar12 * 0xc;
      do {
        if (*(char *)((int)puVar6 + iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar6 + iVar12 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    iVar12 = ((int)puVar6 - (int)puStack_80) / 0xc;
    uStack_7c = (undefined1)iVar12;
    uStack_7b = (undefined1)((uint)iVar12 >> 8);
    uStack_7a = (undefined2)((uint)iVar12 >> 0x10);
    unnamed_function_14769(puStack_80);
  }
  unnamed_function_14769(param2);
  unnamed_function_14769(pauVar5);
  puStack_80 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_80 + 0xd) = 0;
  *puStack_80 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puStack_80 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_7c = 0xd;
  uStack_7b = 0;
  uStack_7a = 0;
  uStack_78 = 0x10;
  uStack_76 = 0;
  cStack_75 = -0x80;
  ppuStack_10 = &puStack_80;
  puStack_4 = param3 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  iVar12 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar9 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar10 = *(uint *)(iVar9 + 4);
  if (uVar10 != 0) {
    (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar12 + 0x28) = 0x1c7bf4;
  *(undefined4 *)(iVar12 + 0x24) = 0x2683;
  *(undefined4 **)(iVar12 + 0x1c) = param3;
  if (cStack_75 < '\0') {
    unnamed_function_14769(puStack_80);
  }
  uStack_76 = 0;
  cStack_75 = '\n';
  puStack_80 = (undefined8 *)uRam0013b9d1;
  uStack_7c = (undefined1)((ulonglong)uRam0013b9d1 >> 0x20);
  uStack_7b = (undefined1)((ulonglong)uRam0013b9d1 >> 0x28);
  uStack_7a = (undefined2)((ulonglong)uRam0013b9d1 >> 0x30);
  uStack_78 = uRam0013b9d9;
  ppuStack_10 = &puStack_80;
  puStack_4 = param3 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  iVar12 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar9 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar10 = *(uint *)(iVar9 + 4);
  if (uVar10 != 0) {
    (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar12 + 0x28) = 0x1c7c04;
  *(undefined4 *)(iVar12 + 0x24) = 0x2684;
  *(undefined4 **)(iVar12 + 0x1c) = param3;
  if (cStack_75 < '\0') {
    unnamed_function_14769(puStack_80);
  }
  uStack_7c = 0;
  puStack_80 = (undefined8 *)0x6c6c7566;
  cStack_75 = '\x04';
  ppuStack_10 = &puStack_80;
  puStack_4 = param3 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  iVar12 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar9 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar10 = *(uint *)(iVar9 + 4);
  if (uVar10 != 0) {
    (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar12 + 0x1c) = param3;
  *(undefined4 *)(iVar12 + 0x28) = 0x1c7c14;
  *(undefined4 *)(iVar12 + 0x24) = 0x2685;
  *(undefined4 *)(iVar12 + 0x34) = 0;
  iVar9 = *(int *)(iVar12 + 0x38);
  *(undefined4 *)(iVar12 + 0x38) = 0x1743cc;
  uVar10 = *(uint *)(iVar9 + 4);
  if (uVar10 != 0) {
    (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(iVar12 + 0x2c));
  }
  *(undefined4 *)(iVar12 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar12 + 0x34) = 0x1d5;
  if (cStack_75 < '\0') {
    unnamed_function_14769(puStack_80);
  }
  cStack_75 = '\x05';
  puStack_80 = puRam00137dd3;
  uStack_7c = uRam00137dd7;
  uStack_7b = 0;
  ppuStack_10 = &puStack_80;
  puStack_4 = param3 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar12 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar10 = *(uint *)(iVar12 + 4);
  if (uVar10 != 0) {
    (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(aiStack_c[0] + 0x1c) = param3;
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c7c24;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x2686;
  *(undefined4 *)(aiStack_c[0] + 0x34) = 0;
  iVar12 = *(int *)(aiStack_c[0] + 0x38);
  *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
  uVar10 = *(uint *)(iVar12 + 4);
  if (uVar10 != 0) {
    (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(aiStack_c[0] + 0x2c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
  *(undefined4 *)(aiStack_c[0] + 0x34) = 0x1d5;
  if (cStack_75 < '\0') {
    unnamed_function_14769(puStack_80);
  }
  if ((piVar8 != (int *)0x0) &&
     ((iVar12 = piVar8[2], iVar12 == 0 || (piVar8[2] = iVar12 + -1, iVar12 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
  }
  piVar8 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar12 = piVar8[2];
    if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar12 = piVar8[2];
    if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar7 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar12 = *(int *)(uVar7 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar7 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  return param3;
}



/* F8911   WASM index 8911  Address 0x80897774 */

void unnamed_function_8911(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x55) = 1;
  }
  return;
}



/* F8912   WASM index 8912  Address 0x808977a0 */

void unnamed_function_8912(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar6 = 0;
  iVar4 = 0;
  iVar2 = *param2;
  if (iRam001f541c != 0) {
    iVar6 = *(int *)(iRam001f541c + 0x264);
    iVar4 = *(int *)(iRam001f541c + 0x268);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  *(int *)(iVar2 + 0x4c) = iVar6;
  piVar3 = *(int **)(iVar2 + 0x50);
  *(int *)(iVar2 + 0x50) = iVar4;
  if (piVar3 != (int *)0x0) {
    iVar6 = piVar3[1];
    piVar3[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar6 = *(int *)(iVar2 + 0x4c);
  }
  if (iVar6 != 0) {
    iVar4 = *(int *)(iVar2 + 0x68);
    piVar3 = *(int **)(iVar2 + 0x6c);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 2;
      iVar6 = *(int *)(iVar2 + 0x4c);
    }
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    *puStack_20 = CONCAT17((undefined1)uRam0013b9cc,uRam0013b9c5);
    *(undefined4 *)((int)puStack_20 + 7) = uRam0013b9cc;
    lStack_1c = -0x7fffffeffffffff5;
    iStack_4 = iVar6 + 0x11c;
    ppuStack_10 = &puStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar3;
    piVar1[1] = iVar4;
    *piVar1 = iVar2;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x2687;
    uVar5 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar1;
    iVar6 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1c7be4;
    uVar7 = *(uint *)(iVar6 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(uVar5);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    if ((piVar3 != (int *)0x0) &&
       ((iVar6 = piVar3[2], iVar6 == 0 || (piVar3[2] = iVar6 + -1, iVar6 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8913   WASM index 8913  Address 0x808979c1 */

void unnamed_function_8913(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_8922(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8914   WASM index 8914  Address 0x80897a03 */

void unnamed_function_8914(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x58);
  return;
}



/* F8915   WASM index 8915  Address 0x80897a3a */

undefined4 * unnamed_function_8915(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c7b94;
  piVar1 = (int *)param1[0x1b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x14];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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



/* F8916   WASM index 8916  Address 0x80897b67 */

void unnamed_function_8916(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8915(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8917   WASM index 8917  Address 0x80897b73 */

void unnamed_function_8917(int param1,double param2)

{
  double dVar1;
  undefined4 uVar2;
  int *piVar3;
  double dVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_35;
  undefined4 uStack_34;
  undefined3 uStack_30;
  undefined1 uStack_2d;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((*(char *)(param1 + 0x54) == '\x01') && (0.0 < *(double *)(param1 + 0x58))) {
    *(double *)(param1 + 0x58) = *(double *)(param1 + 0x58) - param2;
  }
  *(double *)(param1 + 0x60) = param2 + *(double *)(param1 + 0x60);
  cStack_29 = '\a';
  uStack_34 = uRam00135e38;
  uStack_30 = uRam00135e3c;
  uStack_2d = 0;
  cStack_35 = '\t';
  uStack_40 = uRam001357ce;
  uStack_38 = uRam001357d6;
  uStack_37 = 0;
  _auStack_50 = ZEXT816(0);
  auStack_60 = ZEXT816(0);
  auStack_68[0] = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  auStack_4c._0_4_ = puVar6;
  auStack_50 = (undefined1  [4])(puVar6 + 3);
  unnamed_function_8933(auStack_28,&uStack_34,&uStack_40,auStack_68);
  iVar7 = unnamed_function_7010(auStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar5 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar2 = auStack_4c._8_4_;
  if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_4c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar8 = *(int *)(uVar2 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar2 = auStack_4c._0_4_;
  if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_4c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar8 = *(int *)(uVar2 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar2 = auStack_60._12_4_;
  if (((int *)auStack_60._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_60._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar8 = *(int *)(uVar2 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  if (((iVar7 == 0) && (iVar8 = *(int *)(param1 + 0x4c), iVar8 != 0)) &&
     (1.5 < *(double *)(param1 + 0x60))) {
    *(undefined8 *)(param1 + 0x60) = 0;
    uStack_6c = 0x10;
    uStack_70 = 0x1316a4;
    auStack_90 = ZEXT816(0);
    _auStack_80 = ZEXT816(0);
    uStack_98 = 4;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_80._4_4_ = puVar6;
    auStack_80._0_4_ = puVar6 + 3;
    uStack_a0 = CONCAT44(uStack_6c,uStack_70);
    uStack_c8 = CONCAT71(uStack_97,uStack_98);
    auStack_c0 = auStack_90;
    uStack_a8 = uStack_78;
    uStack_b0 = auStack_80;
    unnamed_function_5359(auStack_28,iVar8,&uStack_a0,&uStack_c8);
    dVar4 = unnamed_function_5753(auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      uVar5 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piStack_4[2];
      if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0))
    {
      uVar5 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar8 = piStack_c[2];
      if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (((bool)*(char *)(param1 + 0x54) == 0.0 <= dVar4) && (*(char *)(param1 + 0x54) == '\0')) {
      *(undefined8 *)(param1 + 0x58) = 0x4000000000000000;
    }
    *(bool *)(param1 + 0x54) = 0.0 > dVar4;
  }
  iVar8 = unnamed_function_12901(param1 + 0x28);
  if ((iVar8 != 0) && (iVar8 = *(int *)(param1 + 0x48), iVar8 != 0)) {
    if ((iVar7 == 0) && ((*(char *)(param1 + 0x54) == '\x01' && (*(char *)(param1 + 0x55) != '\0')))
       ) {
      dVar4 = 0.0;
      if (0.0 < *(double *)(param1 + 0x58)) {
        dVar9 = *(double *)(param1 + 0x58) * 0.5;
        dVar4 = 2.0 - dVar9;
        dVar4 = unnamed_function_14710(dVar4 * dVar4 * 3.1415927 * dVar4 + 1.5707964);
        dVar4 = dVar9 * dVar9 * ABS(dVar4) * *(double *)(iVar8 + 0x30);
      }
      dVar1 = dRam001de1b8;
      dVar9 = dRam001de1b0;
      dVar10 = *(double *)(iVar8 + 0x30);
      iVar7 = *(int *)(iVar8 + 0x38);
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0x90) != '\x01')) {
        *(undefined1 *)(iVar7 + 0x90) = 1;
        uRam001f2fd8 = 0;
      }
      unnamed_function_8890
                (*(undefined4 *)(iVar8 + 0x38),FLOOR(FLOOR(dVar9 * 0.5) + -225.0 + 0.5),
                 FLOOR(dVar4 + (dVar1 - dVar10) + 0.5));
      dVar4 = 0.5;
      if (cRam001f10e5 == '\0') {
        dVar4 = 1.0;
      }
      iVar7 = *(int *)(iVar8 + 0x38);
      if ((iVar7 != 0) && (*(double *)(iVar7 + 0x98) != dVar4)) {
        *(double *)(iVar7 + 0x98) = dVar4;
        uRam001f2fd8 = 0;
      }
    }
    else {
      iVar7 = *(int *)(iVar8 + 0x38);
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0x90) != '\0')) {
        *(undefined1 *)(iVar7 + 0x90) = 0;
        uRam001f2fd8 = 0;
      }
    }
  }
  return;
}



/* F8918   WASM index 8918  Address 0x808982bc */

void unnamed_function_8918(int param1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar1 = *(int *)(param1 + 0x4c);
  if (iVar1 != 0) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam0013b9cc,uRam0013b9c5);
    *(undefined4 *)((int)puStack_c + 7) = uRam0013b9cc;
    lStack_8 = -0x7fffffeffffffff5;
    unnamed_function_8733(iVar1 + 0x11c,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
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
  }
  piVar2 = *(int **)(param1 + 0x6c);
  *(undefined8 *)(param1 + 0x68) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8919   WASM index 8919  Address 0x80898410 */

void unnamed_function_8919(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 (*pauStack_44) [16];
  longlong lStack_40;
  undefined1 auStack_38 [11];
  char cStack_2d;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x133151;
  uStack_78 = 0x400133151;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_78);
  pcVar7 = pcVar4 + 8;
  if (1 < (byte)(*pcVar4 - 1U)) {
    pcVar7 = (char *)(param1 + 0x30);
  }
  *(undefined8 *)(param1 + 0x30) = *(undefined8 *)pcVar7;
  cStack_2d = 3;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = stack0xffffffcc;
  _auStack_38 = auVar2 << 0x20;
  auStack_38[2] = uRam0014045e;
  auStack_38._0_2_ = uRam0014045c;
  auStack_70 = ZEXT816(0);
  uStack_58 = 0x4061c00000000000;
  auStack_60 = (undefined1  [8])0x4066400000000000;
  iVar5 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),auStack_38,auStack_70);
  *(int *)(param1 + 0x38) = iVar5;
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38._0_4_);
    iVar5 = *(int *)(param1 + 0x38);
  }
  *(undefined1 *)(iVar5 + 0x90) = 0;
  cStack_d = '\t';
  uStack_18 = uRam00141a80;
  uStack_10 = uRam00141a88;
  uStack_f = 0;
  _auStack_38 = ZEXT816(0);
  auStack_28._8_8_ = 0x4061c00000000000;
  auStack_28._0_8_ = 0x4066400000000000;
  pauStack_44 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_44[1][5] = 0;
  auVar1._13_3_ = uRam0013eff9;
  auVar1._0_13_ = auRam0013efec;
  *pauStack_44 = auVar1;
  *(ulonglong *)(*pauStack_44 + 0xd) = CONCAT53(uRam0013effc,uRam0013eff9);
  lStack_40 = -0x7fffffdfffffffeb;
  uStack_50 = 0;
  _auStack_60 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  unnamed_function_8887(iVar5,&uStack_18,auStack_38,&pauStack_44,auStack_70);
  piVar3 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar6 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (lStack_40 < 0) {
    unnamed_function_14769(pauStack_44);
  }
  if (cStack_d < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  uVar6 = *(undefined4 *)(param1 + 0x38);
  uStack_10 = 0;
  uStack_18 = 0x6e6f63692e667669;
  cStack_d = '\b';
  auStack_28._8_8_ = 0x4044800000000000;
  auStack_28._0_8_ = 0x4044000000000000;
  register0x50000028 = 0x4050800000000000;
  auStack_38._0_8_ = 0x4050000000000000;
  pauStack_44 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_44[1][10] = 0;
  *(undefined8 *)*pauStack_44 = uRam0013e826;
  *(undefined1 (*) [16])(*pauStack_44 + 8) = auRam0013e82e;
  *(undefined2 *)(pauStack_44[1] + 8) = uRam0013e83e;
  lStack_40 = -0x7fffffdfffffffe6;
  uStack_50 = 0;
  _auStack_60 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  unnamed_function_8887(uVar6,&uStack_18,auStack_38,&pauStack_44,auStack_70);
  piVar3 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar6 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (lStack_40 < 0) {
    unnamed_function_14769(pauStack_44);
  }
  if (cStack_d < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F8920   WASM index 8920  Address 0x80898959 */

void unnamed_function_8920(undefined1 (*param1) [16],int param2,int *param3,undefined4 param4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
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
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar2 = param3[1];
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar2 == 5) {
    piVar3 = (int *)*param3;
    if (-1 < iVar4) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x75626564 && (char)piVar3[1] == 'g') {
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
      uStack_4 = 4;
      uStack_8 = 0x133151;
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      uStack_b8 = *(undefined8 *)(param2 + 0x30);
      uStack_b0 = 0;
      auStack_a8 = ZEXT816(0);
      uStack_c0 = CONCAT71(uStack_2f,2);
      uStack_98 = 0x400133151;
      uStack_28 = uStack_b8;
      unnamed_function_7016(param1,&uStack_98,&uStack_c0);
      uStack_34 = 3;
      uStack_38 = 0x152f22;
      uStack_60 = 2;
      uStack_58 = uRam001de1b8;
      uStack_50 = 0;
      auStack_48 = ZEXT816(0);
      uStack_e8 = uRam001de1b8;
      uStack_e0 = 0;
      auStack_d8 = ZEXT816(0);
      uStack_c8 = 0x300152f22;
      uStack_f0 = CONCAT71(uStack_5f,2);
      unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
      uStack_64 = 1;
      uStack_68 = 0x12f06b;
      uStack_90 = 2;
      auStack_78 = ZEXT816(0);
      uStack_80 = 0;
      uStack_118 = *(undefined8 *)(*(int *)(param2 + 0x38) + 0x20);
      uStack_f8 = 0x10012f06b;
      uStack_120 = CONCAT71(uStack_8f,2);
      uStack_110 = 0;
      uStack_108 = 0;
      uStack_100 = 0;
      uStack_88 = uStack_118;
      unnamed_function_7016(param1,&uStack_f8,&uStack_120);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8921   WASM index 8921  Address 0x80898c1a */

void unnamed_function_8921(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param2)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_8922(*(undefined4 *)*param2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8922   WASM index 8922  Address 0x80898c79 */

void unnamed_function_8922(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_c8;
  undefined1 (*pauStack_c0) [16];
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 uStack_98;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 (**ppauStack_70) [16];
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined8 *puStack_40;
  longlong lStack_3c;
  undefined4 uStack_34;
  undefined1 uStack_30;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c0[1][4] = 0;
  *pauStack_c0 = auRam001310d3;
  *(undefined4 *)pauStack_c0[1] = uRam001310e3;
  uStack_bc = 0x14;
  iStack_b8 = -0x7fffffe0;
  unnamed_function_9296(&pauStack_c0);
  if (iStack_b8 < 0) {
    unnamed_function_14769(pauStack_c0);
  }
  *(undefined1 *)(param1 + 0x54) = 1;
  *(undefined8 *)(param1 + 0x58) = 0x4000000000000000;
  uStack_30 = 0;
  uStack_34 = 0x74616863;
  cStack_29 = '\x04';
  puStack_40 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_40 + 0xe) = 0;
  *puStack_40 = CONCAT26(uRam0013fb54,uRam0013fb4e);
  *(ulonglong *)((int)puStack_40 + 6) = CONCAT62(uRam0013fb56,uRam0013fb54);
  lStack_3c = -0x7fffffeffffffff2;
  uStack_b0 = 0;
  iStack_b8 = 0;
  uStack_b4 = 0x40140000;
  pauStack_c0 = (undefined1 (*) [16])CONCAT31(pauStack_c0._1_3_,2);
  _auStack_a8 = ZEXT816(0);
  uStack_90 = 0;
  uStack_98 = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  piVar2[4] = 0xf;
  piVar2[5] = -0x7ffffff0;
  piVar2[3] = (int)puVar3;
  *(undefined1 *)((int)puVar3 + 0xf) = 0;
  *(ulonglong *)((int)puVar3 + 7) = CONCAT71(uRam00168fbe,uRam00168fbd);
  *puVar3 = CONCAT17(uRam00168fbd,uRam00168fb6);
  uStack_6c = 2;
  piStack_88 = piVar2 + 3;
  _auStack_80 = ZEXT816(0);
  ppauStack_70 = &pauStack_c0;
  uStack_c8 = CONCAT44(2,ppauStack_70);
  piStack_84 = piVar2;
  unnamed_function_5755(auStack_68,&uStack_c8);
  unnamed_function_8933(auStack_28,&uStack_34,&puStack_40,auStack_68);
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
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar4 = piStack_54[2];
    if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (lStack_3c < 0) {
    unnamed_function_14769(puStack_40);
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  return;
}



/* F8923   WASM index 8923  Address 0x808992a0 */

void unnamed_function_8923
               (undefined4 *param1,undefined4 param2,int *param3,int param4,double param5,int param6
               )

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined4 ****ppppuVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 (*pauStack_114) [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  int *piStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  *(char *)(param1 + 0x24) = (char)param6;
  if (param5 <= 0.0) {
    param5 = 67.0;
  }
  *(double *)(param1 + 0x1c) = param5;
  dVar12 = *(double *)(param4 + 0x10);
  if (*(double *)(param4 + 0x10) <= 0.0) {
    dVar12 = param5;
  }
  *(double *)(param1 + 0x20) = dVar12;
  dVar12 = *(double *)(param4 + 0x18);
  if (*(double *)(param4 + 0x18) <= 0.0) {
    dVar12 = param5;
  }
  *(double *)(param1 + 0x22) = dVar12;
  dVar12 = param5 / 67.0;
  if (param6 == 0) {
    dVar12 = 1.0;
  }
  *(double *)(param1 + 0x1e) = dVar12;
  uVar17 = (undefined2)((uint)param3 >> 0x10);
  uVar2 = unnamed_function_8881(param2,param3,param4);
  *param1 = uVar2;
  if (*(char *)(param1 + 0x24) == '\x01') {
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    uVar7 = iVar10 + 6;
    if (0x7fffffee < uVar7) goto code_r0x8089affb;
    piVar8 = (int *)*param3;
    if (uVar7 < 0xb) {
      uStack_e0._3_1_ = (char)uVar7;
      puVar3 = auStack_e8;
    }
    else {
      puVar3 = (undefined1 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_e0._0_4_ = (uVar7 & 0x7ffffff0) + 0x80000010;
      auStack_e8._4_4_ = uVar7;
      auStack_e8._0_4_ = puVar3;
    }
    if (iVar10 != 0) {
      if (-1 < iVar10) {
        piVar8 = param3;
      }
      memory_copy(0,0,iVar10,piVar8,puVar3);
    }
    puVar9 = (undefined4 *)(puVar3 + iVar10);
    *(undefined1 *)((int)puVar9 + 6) = 0;
    *(undefined2 *)(puVar9 + 1) = uRam00143887;
    *puVar9 = uRam00143883;
    _auStack_90 = ZEXT816(0);
    _auStack_80 = *(undefined1 (*) [16])(param1 + 0x20);
    uStack_108 = (double)((ulonglong)uStack_108 & 0xffffffffffffff00);
    uStack_100._0_4_ = (uint)(uint3)uStack_100;
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    uVar2 = unnamed_function_8887(uVar2,auStack_e8,auStack_90,&uStack_108,auStack_38);
    param1[1] = uVar2;
    piVar8 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar2 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar10 = *(int *)(uVar2 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (uStack_100._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_108);
    }
    if (uStack_e0._3_1_ < '\0') {
      unnamed_function_14769(auStack_e8._0_4_);
    }
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    uVar7 = iVar10 + 5;
    if (0x7fffffee < uVar7) goto code_r0x8089affb;
    uVar2 = *param1;
    piVar8 = (int *)*param3;
    if (uVar7 < 0xb) {
      uStack_88._3_1_ = (char)uVar7;
      puVar3 = auStack_90;
    }
    else {
      puVar3 = (undefined1 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_88._0_4_ = (uVar7 & 0x7ffffff0) + 0x80000010;
      auStack_90._4_4_ = uVar7;
      auStack_90._0_4_ = puVar3;
    }
    auVar1 = _auStack_e8;
    if (iVar10 != 0) {
      if (-1 < iVar10) {
        piVar8 = param3;
      }
      memory_copy(0,0,iVar10,piVar8,puVar3);
    }
    puVar9 = (undefined4 *)(puVar3 + iVar10);
    *(undefined1 *)((int)puVar9 + 5) = 0;
    *(undefined1 *)(puVar9 + 1) = uRam0013a0d7;
    *puVar9 = uRam0013a0d3;
    auStack_38._8_8_ = 0x3ff0000000000000;
    auStack_38._0_8_ = 0x3ff0000000000000;
    uStack_20 = *(double *)(param1 + 0x1c) + -2.0;
    auStack_28 = (undefined1  [8])(*(double *)(param1 + 0x1c) + -2.0);
    _auStack_e8 = auStack_e8._1_11_ << 8;
    uStack_e0._4_4_ = auVar1._12_4_;
    uStack_e0._3_1_ = 0;
    uVar2 = unnamed_function_8882(uVar2,auStack_90,auStack_38,auStack_e8);
    param1[2] = uVar2;
    if (uStack_e0._3_1_ < '\0') {
      unnamed_function_14769(auStack_e8._0_4_);
    }
    if (uStack_88._3_1_ < '\0') {
      unnamed_function_14769(auStack_90._0_4_);
    }
  }
  else {
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    uVar7 = iVar10 + 6;
    if (0x7fffffee < uVar7) goto code_r0x8089affb;
    piVar8 = (int *)*param3;
    if (uVar7 < 0xb) {
      uStack_88._3_1_ = (char)uVar7;
      puVar3 = auStack_90;
    }
    else {
      puVar3 = (undefined1 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_88._0_4_ = (uVar7 & 0x7ffffff0) + 0x80000010;
      auStack_90._4_4_ = uVar7;
      auStack_90._0_4_ = puVar3;
    }
    auVar1 = _auStack_e8;
    if (iVar10 != 0) {
      if (-1 < iVar10) {
        piVar8 = param3;
      }
      memory_copy(0,0,iVar10,piVar8,puVar3);
    }
    puVar9 = (undefined4 *)(puVar3 + iVar10);
    *(undefined1 *)((int)puVar9 + 6) = 0;
    *(undefined2 *)(puVar9 + 1) = uRam00143887;
    *puVar9 = uRam00143883;
    auStack_38 = ZEXT816(0);
    _auStack_28 = *(undefined1 (*) [16])(param1 + 0x20);
    _auStack_e8 = auStack_e8._1_11_ << 8;
    uStack_e0._4_4_ = auVar1._12_4_;
    uStack_e0._3_1_ = 0;
    uVar2 = unnamed_function_8882(uVar2,auStack_90,auStack_38,auStack_e8);
    param1[1] = uVar2;
    if (uStack_e0._3_1_ < '\0') {
      unnamed_function_14769(auStack_e8._0_4_);
    }
    if (uStack_88._3_1_ < '\0') {
      unnamed_function_14769(auStack_90._0_4_);
    }
    *(undefined1 *)(param1[1] + 0x90) = 0;
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    uVar7 = iVar10 + 5;
    if (0x7fffffee < uVar7) goto code_r0x8089affb;
    uVar2 = *param1;
    piVar8 = (int *)*param3;
    if (uVar7 < 0xb) {
      uStack_88._3_1_ = (char)uVar7;
      puVar3 = auStack_90;
    }
    else {
      puVar3 = (undefined1 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_88._0_4_ = (uVar7 & 0x7ffffff0) + 0x80000010;
      auStack_90._4_4_ = uVar7;
      auStack_90._0_4_ = puVar3;
    }
    auVar1 = _auStack_e8;
    if (iVar10 != 0) {
      if (-1 < iVar10) {
        piVar8 = param3;
      }
      memory_copy(0,0,iVar10,piVar8,puVar3);
    }
    puVar9 = (undefined4 *)(puVar3 + iVar10);
    *(undefined1 *)((int)puVar9 + 5) = 0;
    *(undefined1 *)(puVar9 + 1) = uRam0013a0d7;
    *puVar9 = uRam0013a0d3;
    auStack_38 = ZEXT816(0);
    uStack_20 = 0x4050000000000000;
    auStack_28 = (undefined1  [8])0x4050000000000000;
    _auStack_e8 = auStack_e8._1_11_ << 8;
    uStack_e0._4_4_ = auVar1._12_4_;
    uStack_e0._3_1_ = 0;
    uVar2 = unnamed_function_8882(uVar2,auStack_90,auStack_38,auStack_e8);
    param1[2] = uVar2;
    if (uStack_e0._3_1_ < '\0') {
      unnamed_function_14769(auStack_e8._0_4_);
    }
    if (uStack_88._3_1_ < '\0') {
      unnamed_function_14769(auStack_90._0_4_);
    }
  }
  *(undefined1 *)(param1[2] + 0x2a5) = 1;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  uVar7 = iVar10 + 4;
  if (uVar7 < 0x7fffffef) {
    uVar2 = *param1;
    iVar11 = *param3;
    if (uVar7 < 0xb) {
      uStack_e0._3_1_ = (char)uVar7;
      puVar3 = auStack_e8;
    }
    else {
      puVar3 = (undefined1 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_e0._0_4_ = (uVar7 & 0x7ffffff0) + 0x80000010;
      auStack_e8._4_4_ = uVar7;
      auStack_e8._0_4_ = puVar3;
    }
    uVar13 = SUB41(param3,0);
    uVar15 = (undefined1)((uint)param3 >> 8);
    if (iVar10 != 0) {
      uVar14 = (char)iVar11;
      uVar16 = (char)((uint)iVar11 >> 8);
      uVar18 = (short)((uint)iVar11 >> 0x10);
      if (-1 < iVar10) {
        uVar14 = uVar13;
        uVar16 = uVar15;
        uVar18 = uVar17;
      }
      memory_copy(0,0,iVar10,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),puVar3);
    }
    *(undefined1 *)((int)(puVar3 + iVar10) + 4) = 0;
    *(undefined4 *)(puVar3 + iVar10) = 0x626f6d2e;
    auVar1 = _auStack_90;
    _auStack_28 = ZEXT216(0);
    auStack_38 = ZEXT216(0);
    _auStack_90 = auStack_90._1_11_ << 8;
    uStack_88._4_4_ = auVar1._12_4_;
    uStack_88._3_1_ = 0;
    iVar10 = unnamed_function_8882(uVar2,auStack_e8,auStack_38,auStack_90);
    if (uStack_88._3_1_ < '\0') {
      unnamed_function_14769(auStack_90._0_4_);
    }
    param1[3] = iVar10;
    *(undefined1 *)(iVar10 + 0x90) = 0;
    if (uStack_e0._3_1_ < '\0') {
      unnamed_function_14769(auStack_e8._0_4_);
    }
    unnamed_function_8884(auStack_38,10.0,uRam001de168,0x16bce0,0x1332a9,0);
    uStack_3c = 7;
    uStack_40 = 0x1361d0;
    unnamed_function_8885(&uStack_68,12.339,11.0);
    uStack_120 = CONCAT44(uStack_3c,uStack_40);
    uStack_148 = uStack_68;
    auStack_140 = auStack_60;
    auStack_130 = auStack_50;
    unnamed_function_7016(auStack_38,&uStack_120,&uStack_148);
    unnamed_function_8884(auStack_90,10.0,uRam001de168,0x16c4c6,0x1332a9,0);
    uStack_94 = 7;
    uStack_98 = 0x1361d0;
    unnamed_function_8885(&uStack_c0,12.339,11.0);
    uStack_150 = CONCAT44(uStack_94,uStack_98);
    uStack_178 = uStack_c0;
    auStack_170 = auStack_b8;
    auStack_160 = auStack_a8;
    unnamed_function_7016(auStack_90,&uStack_150,&uStack_178);
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    uVar7 = iVar10 + 0xc;
    if (uVar7 < 0x7fffffef) {
      uVar2 = *param1;
      piVar8 = (int *)*param3;
      if (uVar7 < 0xb) {
        uStack_100._0_4_ = CONCAT13((char)uVar7,(uint3)uStack_100);
        puVar4 = &uStack_108;
      }
      else {
        puVar4 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_100 = (double)CONCAT44(uStack_100._4_4_,(uVar7 & 0x7ffffff0) + 0x80000010);
        uStack_108 = (double)CONCAT44(uVar7,puVar4);
      }
      if (iVar10 != 0) {
        if (-1 < iVar10) {
          piVar8 = param3;
        }
        memory_copy(0,0,iVar10,piVar8,puVar4);
      }
      puVar4 = (undefined8 *)((int)puVar4 + iVar10);
      *(undefined1 *)((int)puVar4 + 0xc) = 0;
      *(undefined4 *)(puVar4 + 1) = uRam0012fb9a;
      *puVar4 = uRam0012fb92;
      uStack_d0 = (double)*(undefined8 *)(param1 + 0x1c);
      auStack_d8 = (undefined1  [8])*(undefined8 *)(param1 + 0x1c);
      uStack_e0 = (double)(int)FLOOR(*(double *)(param1 + 0x1e) * 6.0 + 0.5);
      auStack_e8 = (undefined1  [8])uStack_e0;
      pppuStack_c = (undefined4 ***)((uint)pppuStack_c & 0xffffff00);
      uStack_4 = uStack_4 & 0xffffff;
      uVar2 = unnamed_function_8883(uVar2,&uStack_108,auStack_e8,&pppuStack_c,auStack_90);
      param1[4] = uVar2;
      if ((int)uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      if (uStack_100._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_108);
      }
      iVar10 = (int)*(char *)((int)param3 + 0xb);
      uVar7 = iVar10 + 6;
      if (uVar7 < 0x7fffffef) {
        uVar2 = *param1;
        piVar8 = (int *)*param3;
        if (uVar7 < 0xb) {
          uStack_100._0_4_ = CONCAT13((char)uVar7,(uint3)uStack_100);
          puVar4 = &uStack_108;
        }
        else {
          puVar4 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
          uStack_100 = (double)CONCAT44(uStack_100._4_4_,(uVar7 & 0x7ffffff0) + 0x80000010);
          uStack_108 = (double)CONCAT44(uVar7,puVar4);
        }
        if (iVar10 != 0) {
          if (-1 < iVar10) {
            piVar8 = param3;
          }
          memory_copy(0,0,iVar10,piVar8,puVar4);
        }
        puVar9 = (undefined4 *)((int)puVar4 + iVar10);
        *(undefined1 *)((int)puVar9 + 6) = 0;
        *(undefined2 *)(puVar9 + 1) = uRam00131892;
        *puVar9 = uRam0013188e;
        uStack_d0 = (double)*(undefined8 *)(param1 + 0x1c);
        auStack_d8 = (undefined1  [8])*(undefined8 *)(param1 + 0x1c);
        uStack_e0 = (double)(int)FLOOR(*(double *)(param1 + 0x1e) * 5.0 + 0.5);
        auStack_e8 = (undefined1  [8])uStack_e0;
        pppuStack_c = (undefined4 ***)((uint)pppuStack_c & 0xffffff00);
        uStack_4 = uStack_4 & 0xffffff;
        uVar2 = unnamed_function_8883(uVar2,&uStack_108,auStack_e8,&pppuStack_c,auStack_38);
        param1[5] = uVar2;
        if ((int)uStack_4 < 0) {
          unnamed_function_14769(pppuStack_c);
        }
        if (uStack_100._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_108);
        }
        iVar10 = (int)*(char *)((int)param3 + 0xb);
        uVar7 = iVar10 + 6;
        if (uVar7 < 0x7fffffef) {
          uVar2 = *param1;
          iVar11 = *param3;
          if (uVar7 < 0xb) {
            uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
            ppppuVar5 = &pppuStack_c;
          }
          else {
            ppppuVar5 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
            uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
            pppuStack_c = ppppuVar5;
            uStack_8 = uVar7;
          }
          if (iVar10 != 0) {
            uVar14 = (char)iVar11;
            uVar16 = (char)((uint)iVar11 >> 8);
            uVar18 = (short)((uint)iVar11 >> 0x10);
            if (-1 < iVar10) {
              uVar14 = uVar13;
              uVar16 = uVar15;
              uVar18 = uVar17;
            }
            memory_copy(0,0,iVar10,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),ppppuVar5);
          }
          puVar9 = (undefined4 *)((int)ppppuVar5 + iVar10);
          *(undefined1 *)((int)puVar9 + 6) = 0;
          *(undefined2 *)(puVar9 + 1) = uRam0013d124;
          *puVar9 = uRam0013d120;
          uStack_d0 = (double)(int)FLOOR(*(double *)(param1 + 0x1e) * 26.0 + 0.5);
          auStack_d8 = (undefined1  [8])uStack_d0;
          uStack_e0 = (double)(int)FLOOR(*(double *)(param1 + 0x1e) * 36.0 + 0.5);
          auStack_e8 = (undefined1  [8])uStack_e0;
          uStack_108 = (double)((ulonglong)uStack_108 & 0xffffffffffffff00);
          uStack_100._0_4_ = (uint)(uint3)uStack_100;
          iVar10 = unnamed_function_8882(uVar2,&pppuStack_c,auStack_e8,&uStack_108);
          if (uStack_100._3_1_ < '\0') {
            unnamed_function_14769((undefined4)uStack_108);
          }
          param1[6] = iVar10;
          *(undefined1 *)(iVar10 + 0x90) = 0;
          if ((int)uStack_4 < 0) {
            unnamed_function_14769(pppuStack_c);
          }
          iVar10 = (int)*(char *)((int)param3 + 0xb);
          uVar7 = iVar10 + 6;
          if (uVar7 < 0x7fffffef) {
            uVar2 = *param1;
            iVar11 = *param3;
            if (uVar7 < 0xb) {
              uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
              ppppuVar5 = &pppuStack_c;
            }
            else {
              ppppuVar5 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
              uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
              pppuStack_c = ppppuVar5;
              uStack_8 = uVar7;
            }
            if (iVar10 != 0) {
              uVar14 = (char)iVar11;
              uVar16 = (char)((uint)iVar11 >> 8);
              uVar18 = (short)((uint)iVar11 >> 0x10);
              if (-1 < iVar10) {
                uVar14 = uVar13;
                uVar16 = uVar15;
                uVar18 = uVar17;
              }
              memory_copy(0,0,iVar10,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),ppppuVar5);
            }
            puVar9 = (undefined4 *)((int)ppppuVar5 + iVar10);
            *(undefined1 *)((int)puVar9 + 6) = 0;
            *(undefined2 *)(puVar9 + 1) = uRam00141a87;
            *puVar9 = uRam00141a83;
            _auStack_d8 = ZEXT216(0);
            _auStack_e8 = ZEXT216(0);
            uStack_108 = (double)((ulonglong)uStack_108 & 0xffffffffffffff00);
            uStack_100._0_4_ = (uint)(uint3)uStack_100;
            iVar10 = unnamed_function_8882(uVar2,&pppuStack_c,auStack_e8,&uStack_108);
            if (uStack_100._3_1_ < '\0') {
              unnamed_function_14769((undefined4)uStack_108);
            }
            param1[7] = iVar10;
            *(undefined1 *)(iVar10 + 0x90) = 0;
            if ((int)uStack_4 < 0) {
              unnamed_function_14769(pppuStack_c);
            }
            unnamed_function_8884(auStack_e8,12.0,uRam001de16c,0x16b7e6,0x137b99,0);
            iVar10 = (int)*(char *)((int)param3 + 0xb);
            uVar7 = iVar10 + 6;
            if (uVar7 < 0x7fffffef) {
              uVar2 = *param1;
              piVar8 = (int *)*param3;
              if (uVar7 < 0xb) {
                uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
                ppppuVar5 = &pppuStack_c;
              }
              else {
                ppppuVar5 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
                pppuStack_c = ppppuVar5;
                uStack_8 = uVar7;
              }
              if (iVar10 != 0) {
                if (-1 < iVar10) {
                  piVar8 = param3;
                }
                memory_copy(0,0,iVar10,piVar8,ppppuVar5);
              }
              puVar9 = (undefined4 *)((int)ppppuVar5 + iVar10);
              *(undefined1 *)((int)puVar9 + 6) = 0;
              *(undefined2 *)(puVar9 + 1) = uRam00138aa8;
              *puVar9 = uRam00138aa4;
              dVar12 = *(double *)(param1 + 0x1e);
              uStack_108 = (double)(int)FLOOR(dVar12 + 0.5);
              auStack_f8._8_8_ = (double)(int)FLOOR(dVar12 * 12.0 + 0.5);
              auStack_f8._0_8_ = (double)(int)FLOOR(dVar12 * 30.0 + 0.5);
              uStack_100 = *(double *)(param1 + 0x1c) - (double)(int)FLOOR(dVar12 * 14.0 + 0.5);
              pauStack_114 = (undefined1 (*) [16])((uint)pauStack_114 & 0xffffff00);
              uStack_110 = uStack_110 & 0xffffffffffffff;
              uVar2 = unnamed_function_8883(uVar2,&pppuStack_c,&uStack_108,&pauStack_114,auStack_e8)
              ;
              param1[8] = uVar2;
              if ((longlong)uStack_110 < 0) {
                unnamed_function_14769(pauStack_114);
              }
              if ((int)uStack_4 < 0) {
                unnamed_function_14769(pppuStack_c);
              }
              iVar10 = (int)*(char *)((int)param3 + 0xb);
              uVar7 = iVar10 + 8;
              if (uVar7 < 0x7fffffef) {
                uVar2 = *param1;
                piVar8 = (int *)*param3;
                if (uVar7 < 0xb) {
                  uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
                  ppppuVar5 = &pppuStack_c;
                }
                else {
                  ppppuVar5 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                  uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
                  pppuStack_c = ppppuVar5;
                  uStack_8 = uVar7;
                }
                if (iVar10 != 0) {
                  if (-1 < iVar10) {
                    piVar8 = param3;
                  }
                  memory_copy(0,0,iVar10,piVar8,ppppuVar5);
                }
                *(undefined1 *)((undefined8 *)((int)ppppuVar5 + iVar10) + 1) = 0;
                *(undefined8 *)((int)ppppuVar5 + iVar10) = 0x746e6168636e652e;
                uStack_108 = 0.0;
                dVar12 = *(double *)(param1 + 0x1e);
                auStack_f8._8_8_ = (double)(int)FLOOR(dVar12 * 12.0 + 0.5);
                auStack_f8._0_8_ = (double)(int)FLOOR(dVar12 * 25.0 + 0.5);
                uStack_100 = *(double *)(param1 + 0x1c) - (double)(int)FLOOR(dVar12 * 13.0 + 0.5);
                pauStack_114 = (undefined1 (*) [16])((uint)pauStack_114 & 0xffffff00);
                uStack_110 = uStack_110 & 0xffffffffffffff;
                uVar2 = unnamed_function_8883
                                  (uVar2,&pppuStack_c,&uStack_108,&pauStack_114,auStack_e8);
                param1[9] = uVar2;
                if ((longlong)uStack_110 < 0) {
                  unnamed_function_14769(pauStack_114);
                }
                if ((int)uStack_4 < 0) {
                  unnamed_function_14769(pppuStack_c);
                }
                iVar10 = (int)*(char *)((int)param3 + 0xb);
                uVar7 = iVar10 + 5;
                if (uVar7 < 0x7fffffef) {
                  uVar2 = *param1;
                  iVar11 = *param3;
                  if (uVar7 < 0xb) {
                    uStack_110 = CONCAT17((char)uVar7,(undefined7)uStack_110);
                    pauVar6 = (undefined1 (*) [16])&pauStack_114;
                  }
                  else {
                    pauVar6 = (undefined1 (*) [16])export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                    uStack_110 = CONCAT44((uVar7 & 0x7ffffff0) + 0x80000010,uVar7);
                    pauStack_114 = pauVar6;
                  }
                  if (iVar10 != 0) {
                    uVar14 = (char)iVar11;
                    uVar16 = (char)((uint)iVar11 >> 8);
                    uVar18 = (short)((uint)iVar11 >> 0x10);
                    if (-1 < iVar10) {
                      uVar14 = uVar13;
                      uVar16 = uVar15;
                      uVar18 = uVar17;
                    }
                    memory_copy(0,0,iVar10,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),pauVar6);
                  }
                  puVar9 = (undefined4 *)(*pauVar6 + iVar10);
                  *(undefined1 *)((int)puVar9 + 5) = 0;
                  *(undefined1 *)(puVar9 + 1) = uRam0013caff;
                  *puVar9 = uRam0013cafb;
                  dVar12 = *(double *)(param1 + 0x1e);
                  auStack_f8._8_8_ = (undefined8)(int)FLOOR(dVar12 * 20.0 + 0.5);
                  auStack_f8._0_8_ = auStack_f8._8_8_;
                  uStack_100 = (double)(int)FLOOR(dVar12 + dVar12 + 0.5);
                  uStack_108 = *(double *)(param1 + 0x1c) - (double)(int)FLOOR(dVar12 * 22.0 + 0.5);
                  pppuStack_c = (undefined4 ***)((uint)pppuStack_c & 0xffffff00);
                  uStack_4 = uStack_4 & 0xffffff;
                  iVar10 = unnamed_function_8882(uVar2,&pauStack_114,&uStack_108,&pppuStack_c);
                  if ((int)uStack_4 < 0) {
                    unnamed_function_14769(pppuStack_c);
                  }
                  param1[10] = iVar10;
                  *(undefined1 *)(iVar10 + 0x90) = 0;
                  if ((longlong)uStack_110 < 0) {
                    unnamed_function_14769(pauStack_114);
                  }
                  iVar10 = (int)*(char *)((int)param3 + 0xb);
                  uVar7 = iVar10 + 6;
                  if (uVar7 < 0x7fffffef) {
                    uVar2 = *param1;
                    iVar11 = *param3;
                    if (uVar7 < 0xb) {
                      uStack_110 = CONCAT17((char)uVar7,(undefined7)uStack_110);
                      pauVar6 = (undefined1 (*) [16])&pauStack_114;
                    }
                    else {
                      pauVar6 = (undefined1 (*) [16])export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                      uStack_110 = CONCAT44((uVar7 & 0x7ffffff0) + 0x80000010,uVar7);
                      pauStack_114 = pauVar6;
                    }
                    if (iVar10 != 0) {
                      uVar14 = (char)iVar11;
                      uVar16 = (char)((uint)iVar11 >> 8);
                      uVar18 = (short)((uint)iVar11 >> 0x10);
                      if (-1 < iVar10) {
                        uVar14 = uVar13;
                        uVar16 = uVar15;
                        uVar18 = uVar17;
                      }
                      memory_copy(0,0,iVar10,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),pauVar6);
                    }
                    puVar9 = (undefined4 *)(*pauVar6 + iVar10);
                    *(undefined1 *)((int)puVar9 + 6) = 0;
                    *(undefined2 *)(puVar9 + 1) = uRam00145fa5;
                    *puVar9 = uRam00145fa1;
                    dVar12 = *(double *)(param1 + 0x1e);
                    auStack_f8._8_8_ = (undefined8)(int)FLOOR(dVar12 * 16.0 + 0.5);
                    auStack_f8._0_8_ = auStack_f8._8_8_;
                    uStack_108 = (double)(int)FLOOR(dVar12 + dVar12 + 0.5);
                    uStack_100 = *(double *)(param1 + 0x1c) -
                                 (double)(int)FLOOR(dVar12 * 18.0 + 0.5);
                    pppuStack_c = (undefined4 ***)((uint)pppuStack_c & 0xffffff00);
                    uStack_4 = uStack_4 & 0xffffff;
                    iVar10 = unnamed_function_8882(uVar2,&pauStack_114,&uStack_108,&pppuStack_c);
                    if ((int)uStack_4 < 0) {
                      unnamed_function_14769(pppuStack_c);
                    }
                    param1[0xb] = iVar10;
                    *(undefined1 *)(iVar10 + 0x90) = 0;
                    if ((longlong)uStack_110 < 0) {
                      unnamed_function_14769(pauStack_114);
                    }
                    iVar10 = (int)*(char *)((int)param3 + 0xb);
                    uVar7 = iVar10 + 4;
                    if (uVar7 < 0x7fffffef) {
                      uVar2 = *param1;
                      piVar8 = (int *)*param3;
                      if (uVar7 < 0xb) {
                        uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
                        ppppuVar5 = &pppuStack_c;
                      }
                      else {
                        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                        uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
                        pppuStack_c = ppppuVar5;
                        uStack_8 = uVar7;
                      }
                      if (iVar10 != 0) {
                        if (-1 < iVar10) {
                          piVar8 = param3;
                        }
                        memory_copy(0,0,iVar10,piVar8,ppppuVar5);
                      }
                      *(undefined1 *)((undefined4 *)((int)ppppuVar5 + iVar10) + 1) = 0;
                      *(undefined4 *)((int)ppppuVar5 + iVar10) = 0x6579642e;
                      dVar12 = *(double *)(param1 + 0x1e);
                      auStack_f8._8_8_ = (undefined8)(int)FLOOR(dVar12 * 20.0 + 0.5);
                      auStack_f8._0_8_ = auStack_f8._8_8_;
                      uStack_108 = (double)(int)FLOOR(dVar12 + dVar12 + 0.5);
                      uStack_100 = uStack_108;
                      pauStack_114 = (undefined1 (*) [16])export::_Znwm(0x30);
                      pauStack_114[2][2] = 0;
                      *pauStack_114 = auRam0013e1a5;
                      pauStack_114[1] = auRam0013e1b5;
                      *(undefined2 *)pauStack_114[2] = uRam0013e1c5;
                      uStack_110 = 0x8000003000000022;
                      uVar2 = unnamed_function_8882(uVar2,&pppuStack_c,&uStack_108,&pauStack_114);
                      param1[0xc] = uVar2;
                      if ((longlong)uStack_110 < 0) {
                        unnamed_function_14769(pauStack_114);
                      }
                      if ((int)uStack_4 < 0) {
                        unnamed_function_14769(pppuStack_c);
                      }
                      iVar10 = param1[0xc];
                      *(undefined1 *)(iVar10 + 0x279) = 1;
                      *(undefined1 *)(iVar10 + 0x90) = 0;
                      iVar10 = (int)*(char *)((int)param3 + 0xb);
                      uVar7 = iVar10 + 9;
                      if (uVar7 < 0x7fffffef) {
                        uVar2 = *param1;
                        iVar11 = *param3;
                        if (uVar7 < 0xb) {
                          uStack_110 = CONCAT17((char)uVar7,(undefined7)uStack_110);
                          pauVar6 = (undefined1 (*) [16])&pauStack_114;
                        }
                        else {
                          pauVar6 = (undefined1 (*) [16])export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                          uStack_110 = CONCAT44((uVar7 & 0x7ffffff0) + 0x80000010,uVar7);
                          pauStack_114 = pauVar6;
                        }
                        if (iVar10 != 0) {
                          uVar14 = (char)iVar11;
                          uVar16 = (char)((uint)iVar11 >> 8);
                          uVar18 = (short)((uint)iVar11 >> 0x10);
                          if (-1 < iVar10) {
                            uVar14 = uVar13;
                            uVar16 = uVar15;
                            uVar18 = uVar17;
                          }
                          memory_copy(0,0,iVar10,CONCAT22(uVar18,CONCAT11(uVar16,uVar14)),pauVar6);
                        }
                        puVar4 = (undefined8 *)(*pauVar6 + iVar10);
                        *(undefined1 *)((int)puVar4 + 9) = 0;
                        *(undefined1 *)(puVar4 + 1) = uRam001438fc;
                        *puVar4 = uRam001438f4;
                        dVar12 = *(double *)(param1 + 0x1e);
                        auStack_f8._8_8_ = (undefined8)(int)FLOOR(dVar12 * 20.0 + 0.5);
                        auStack_f8._0_8_ = auStack_f8._8_8_;
                        uStack_108 = (double)(int)FLOOR(dVar12 + dVar12 + 0.5);
                        pppuStack_c = (undefined4 ***)((uint)pppuStack_c & 0xffffff00);
                        uStack_4 = uStack_4 & 0xffffff;
                        uStack_100 = uStack_108;
                        iVar10 = unnamed_function_8882(uVar2,&pauStack_114,&uStack_108,&pppuStack_c)
                        ;
                        if ((int)uStack_4 < 0) {
                          unnamed_function_14769(pppuStack_c);
                        }
                        param1[0xd] = iVar10;
                        *(undefined1 *)(iVar10 + 0x90) = 0;
                        if ((longlong)uStack_110 < 0) {
                          unnamed_function_14769(pauStack_114);
                        }
                        iVar10 = (int)*(char *)((int)param3 + 0xb);
                        uVar7 = iVar10 + 8;
                        if (uVar7 < 0x7fffffef) {
                          uVar2 = *param1;
                          piVar8 = (int *)*param3;
                          if (uVar7 < 0xb) {
                            uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
                            ppppuVar5 = &pppuStack_c;
                          }
                          else {
                            ppppuVar5 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                            uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
                            pppuStack_c = ppppuVar5;
                            uStack_8 = uVar7;
                          }
                          if (iVar10 != 0) {
                            if (-1 < iVar10) {
                              piVar8 = param3;
                            }
                            memory_copy(0,0,iVar10,piVar8,ppppuVar5);
                          }
                          *(undefined1 *)((undefined8 *)((int)ppppuVar5 + iVar10) + 1) = 0;
                          *(undefined8 *)((int)ppppuVar5 + iVar10) = 0x79616c7265766f2e;
                          uStack_100 = 1.0;
                          uStack_108 = 1.0;
                          auStack_f8._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x20),0) + -2.0;
                          auStack_f8._8_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x20),8) + -2.0;
                          iVar10 = unnamed_function_8881(uVar2,&pppuStack_c,&uStack_108);
                          param1[0xe] = iVar10;
                          if ((int)uStack_4 < 0) {
                            unnamed_function_14769(pppuStack_c);
                            iVar10 = param1[0xe];
                          }
                          *(undefined1 *)(iVar10 + 0x90) = 0;
                          if ((piStack_c4 != (int *)0x0) &&
                             (iVar10 = piStack_c4[1], piStack_c4[1] = iVar10 + -1, iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
                            iVar10 = piStack_c4[2];
                            if ((iVar10 == 0) || (piStack_c4[2] = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))
                                        (piStack_c4);
                            }
                          }
                          piVar8 = uStack_d0._4_4_;
                          if ((uStack_d0._4_4_ != (int *)0x0) &&
                             (iVar10 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar10 + -1,
                             iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))
                                      (uStack_d0._4_4_);
                            iVar10 = piVar8[2];
                            if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                            }
                          }
                          uVar2 = auStack_d8._4_4_;
                          if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
                             (iVar10 = *(int *)(auStack_d8._4_4_ + 4),
                             *(int *)(auStack_d8._4_4_ + 4) = iVar10 + -1, iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))
                                      (auStack_d8._4_4_);
                            iVar10 = *(int *)(uVar2 + 8);
                            if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                            }
                          }
                          if ((piStack_6c != (int *)0x0) &&
                             (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
                            iVar10 = piStack_6c[2];
                            if ((iVar10 == 0) || (piStack_6c[2] = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))
                                        (piStack_6c);
                            }
                          }
                          piVar8 = piStack_74;
                          if ((piStack_74 != (int *)0x0) &&
                             (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
                            iVar10 = piVar8[2];
                            if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                            }
                          }
                          uVar2 = auStack_80._4_4_;
                          if (((int *)auStack_80._4_4_ != (int *)0x0) &&
                             (iVar10 = *(int *)(auStack_80._4_4_ + 4),
                             *(int *)(auStack_80._4_4_ + 4) = iVar10 + -1, iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))
                                      (auStack_80._4_4_);
                            iVar10 = *(int *)(uVar2 + 8);
                            if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                            }
                          }
                          piVar8 = uStack_18._4_4_;
                          if ((uStack_18._4_4_ != (int *)0x0) &&
                             (iVar10 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar10 + -1,
                             iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))
                                      (uStack_18._4_4_);
                            iVar10 = piVar8[2];
                            if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                            }
                          }
                          piVar8 = uStack_20._4_4_;
                          if ((uStack_20._4_4_ != (int *)0x0) &&
                             (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1,
                             iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))
                                      (uStack_20._4_4_);
                            iVar10 = piVar8[2];
                            if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                            }
                          }
                          uVar2 = auStack_28._4_4_;
                          if (((int *)auStack_28._4_4_ != (int *)0x0) &&
                             (iVar10 = *(int *)(auStack_28._4_4_ + 4),
                             *(int *)(auStack_28._4_4_ + 4) = iVar10 + -1, iVar10 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
                                      (auStack_28._4_4_);
                            iVar10 = *(int *)(uVar2 + 8);
                            if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                            }
                          }
                          return;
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
    }
  }
code_r0x8089affb:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8924   WASM index 8924  Address 0x8089b002 */

void unnamed_function_8924(int param1)

{
  double param2;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 param1_00;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dStack_28;
  double dStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  int *piStack_4;
  
  iVar4 = 0xa0;
  if (*(char *)(param1 + 0xd8) == '\0') {
    iVar4 = 0x94;
  }
  iVar4 = param1 + iVar4;
  if (*(char *)(param1 + 0x90) == '\x01') {
    uVar2 = *(uint *)(iVar4 + 4);
    uVar5 = (uint)*(char *)(iVar4 + 0xb);
    uVar3 = uVar2;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    if (uVar3 != 0) {
      param1_00 = *(undefined4 *)(param1 + 4);
      param2 = *(double *)(param1 + 0xc0);
      unnamed_function_8886(&dStack_28,param2,param2,param2,param2);
      unnamed_function_11278(param1_00,iVar4,&dStack_28);
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piStack_4[2];
        if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar6 = *(int *)(auStack_18._4_4_ + 8);
        if ((iVar6 == 0) || (*(int *)(auStack_18._4_4_ + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 0x10) * 4))(auStack_18._4_4_)
          ;
        }
      }
      uVar2 = *(uint *)(iVar4 + 4);
      uVar5 = (uint)*(byte *)(iVar4 + 0xb);
    }
    if (-1 < (char)uVar5) {
      uVar2 = uVar5;
    }
    *(bool *)(*(int *)(param1 + 4) + 0x90) = uVar2 != 0;
  }
  else {
    iVar6 = 0xd0;
    if (*(char *)(param1 + 0xd8) == '\0') {
      iVar6 = 200;
    }
    dStack_28 = *(double *)(param1 + iVar6);
    unique0x10000050 = (-dStack_28 - dStack_28) + SUB168(*(undefined1 (*) [16])(param1 + 0x80),8);
    auStack_18._0_8_ = (-dStack_28 - dStack_28) + SUB168(*(undefined1 (*) [16])(param1 + 0x80),0);
    dStack_20 = dStack_28;
    unnamed_function_8891(*(undefined4 *)(param1 + 4),&dStack_28);
    unnamed_function_8888(*(undefined4 *)(param1 + 4),iVar4);
    iVar6 = *(int *)(iVar4 + 4);
    if (-1 < *(char *)(iVar4 + 0xb)) {
      iVar6 = (int)*(char *)(iVar4 + 0xb);
    }
    iVar4 = *(int *)(param1 + 4);
    if ((iVar4 != 0) && ((bool)*(char *)(iVar4 + 0x90) != (iVar6 != 0))) {
      *(bool *)(iVar4 + 0x90) = iVar6 != 0;
    }
  }
  uRam001f2fd8 = 0;
  return;
}



/* F8925   WASM index 8925  Address 0x8089b234 */

void unnamed_function_8925(int param1,uint param2)

{
  if (param2 != *(byte *)(param1 + 0xd8)) {
    *(char *)(param1 + 0xd8) = (char)param2;
    unnamed_function_8924(param1);
  }
  return;
}



/* F8926   WASM index 8926  Address 0x8089b251 */

void unnamed_function_8926(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  int *piVar8;
  undefined4 in_register_20000014;
  undefined8 in_i2q;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  undefined8 ****ppppuVar14;
  char *pcVar15;
  undefined4 ****ppppuVar16;
  int iVar17;
  int param1_00;
  undefined8 *puVar18;
  uint uVar19;
  undefined4 param1_01;
  int *piVar20;
  ulonglong *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined8 *puVar25;
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  char cVar38;
  char cVar39;
  int iVar29;
  double *pdVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  double dVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 uVar40;
  int iVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  uint uVar46;
  double *pdVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 (*pauStack_47c) [16];
  uint uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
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
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint auStack_26c [2];
  char cStack_261;
  undefined8 uStack_260;
  undefined8 uStack_258;
  double dStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined8 ***pppuStack_204;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  int iStack_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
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
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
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
  undefined4 ***pppuStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  unnamed_function_7024(&pppuStack_c,param2);
  iVar11 = iStack_8;
  piVar20 = param1 + 0x2b;
  cVar38 = uStack_4._3_1_;
  iVar29 = (int)uStack_4._3_1_;
  iVar17 = iStack_8;
  if (-1 < iVar29) {
    iVar17 = iVar29;
  }
  iVar41 = (int)*(char *)((int)param1 + 0xb7);
  iVar24 = param1[0x2c];
  if (-1 < iVar41) {
    iVar24 = iVar41;
  }
  if (iVar17 == iVar24) {
    ppppuVar16 = (undefined4 ****)pppuStack_c;
    if (-1 < iVar29) {
      ppppuVar16 = &pppuStack_c;
    }
    piVar8 = (int *)*piVar20;
    if (-1 < iVar41) {
      piVar8 = piVar20;
    }
    in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),iVar17);
    iVar24 = unnamed_function_14743(ppppuVar16,piVar8,iVar17);
    if (iVar24 == 0) goto code_r0x8089e024;
  }
  uVar10 = (undefined4)((ulonglong)in_i2q >> 0x20);
  if (iVar41 < 0) {
    ppppuVar16 = (undefined4 ****)pppuStack_c;
    if (-1 < iVar29) {
      ppppuVar16 = &pppuStack_c;
    }
    in_i2q = CONCAT44(uVar10,iVar17);
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (piVar20,ppppuVar16,iVar17);
  }
  else if (iVar29 < 0) {
    in_i2q = CONCAT44(uVar10,iVar11);
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (piVar20,pppuStack_c,iVar11);
  }
  else {
    param1[0x2d] = uStack_4;
    *(ulonglong *)piVar20 = CONCAT44(iStack_8,pppuStack_c);
  }
  uStack_10 = 10;
  uStack_14 = 0x132c84;
  uStack_298 = 0xa00132c84;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_298);
  uVar31 = *(undefined8 *)(pcVar9 + 8);
  if (1 < (byte)(*pcVar9 - 1U)) {
    uVar31 = 0x3ff0000000000000;
  }
  *(undefined8 *)(*param1 + 0xb0) = uVar31;
  uStack_18 = 5;
  uStack_1c = 0x1310cd;
  uStack_2a0 = 0x5001310cd;
  uVar10 = unnamed_function_7014(param2,&uStack_2a0);
  uVar10 = unnamed_function_7010(uVar10);
  *(char *)(*param1 + 0x2a9) = (char)uVar10;
  uStack_20 = 5;
  uStack_24 = 0x143884;
  uStack_2a8 = 0x500143884;
  uVar10 = unnamed_function_7014(param2,&uStack_2a8);
  uStack_28 = 1;
  uStack_2c = 0x13ad0c;
  uStack_2b0 = 0x10013ad0c;
  pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_2b0);
  uStack_258._0_4_ = (undefined8 ***)((uint)(undefined8 ***)uStack_258 & 0xffffff);
  uStack_260._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_260 & 0xffffff00);
  puVar25 = *(undefined8 **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    puVar25 = &uStack_260;
  }
  if (*(char *)((int)puVar25 + 0xb) < '\0') {
    in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),*(undefined4 *)((int)puVar25 + 4));
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
  }
  else {
    uStack_118._0_4_ = *(int *)(puVar25 + 1);
    uStack_120._0_4_ = (undefined8 *)*puVar25;
    uStack_120._4_4_ = (uint)((ulonglong)*puVar25 >> 0x20);
  }
  if (*(char *)((int)param1 + 0x9f) < '\0') {
    unnamed_function_14769(param1[0x25]);
  }
  param1[0x27] = (uint)uStack_118;
  *(ulonglong *)(param1 + 0x25) = CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
  uStack_30 = 1;
  uStack_34 = 0x13daef;
  uStack_2b8 = 0x10013daef;
  pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_2b8);
  piVar20 = *(int **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    piVar20 = param1 + 0x25;
  }
  if (*(char *)((int)piVar20 + 0xb) < '\0') {
    in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),piVar20[1]);
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,*piVar20,piVar20[1]);
  }
  else {
    uStack_118._0_4_ = piVar20[2];
    uStack_120._0_4_ = (undefined8 *)*(undefined8 *)piVar20;
    uStack_120._4_4_ = (uint)((ulonglong)*(undefined8 *)piVar20 >> 0x20);
  }
  if (*(char *)((int)param1 + 0xab) < '\0') {
    unnamed_function_14769(param1[0x28]);
  }
  param1[0x2a] = (uint)uStack_118;
  *(ulonglong *)(param1 + 0x28) = CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
  uStack_38 = 1;
  uStack_3c = 0x13b833;
  uStack_2c0 = 0x10013b833;
  pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_2c0);
  uVar31 = *(undefined8 *)(pcVar9 + 8);
  if (1 < (byte)(*pcVar9 - 1U)) {
    uVar31 = 0;
  }
  *(undefined8 *)(param1 + 0x2e) = uVar31;
  uStack_40 = 1;
  uStack_44 = 0x145ba8;
  uStack_2c8 = 0x100145ba8;
  pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_2c8);
  uVar31 = *(undefined8 *)(pcVar9 + 8);
  if (1 < (byte)(*pcVar9 - 1U)) {
    uVar31 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x30) = uVar31;
  uStack_48 = 1;
  uStack_4c = 0x13d233;
  uStack_2d0 = 0x10013d233;
  pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_2d0);
  uVar31 = *(undefined8 *)(pcVar9 + 8);
  if (1 < (byte)(*pcVar9 - 1U)) {
    uVar31 = 0;
  }
  *(undefined8 *)(param1 + 0x32) = uVar31;
  uStack_50 = 2;
  uStack_54 = 0x13d114;
  uStack_2d8 = 0x20013d114;
  iVar11 = unnamed_function_7015(uVar10,&uStack_2d8);
  if (iVar11 == 0) {
    uVar31 = *(undefined8 *)(param1 + 0x32);
  }
  else {
    uStack_5c = 0x13d114;
    uStack_58 = 2;
    uStack_2e0 = 0x20013d114;
    pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_2e0);
    piVar20 = (int *)(pcVar9 + 8);
    if (1 < (byte)(*pcVar9 - 1U)) {
      piVar20 = param1 + 0x32;
    }
    uVar31 = *(undefined8 *)piVar20;
  }
  *(undefined8 *)(param1 + 0x34) = uVar31;
  if ((char)param1[0x24] == '\x01') {
    dVar26 = *(double *)(param1 + 0x2e);
    uStack_118 = -dVar26;
    uStack_110 = dVar26 + dVar26 + SUB168(*(undefined1 (*) [16])(*param1 + 0x28),0);
    uStack_108 = dVar26 + dVar26 + SUB168(*(undefined1 (*) [16])(*param1 + 0x28),8);
    uStack_120 = uStack_118;
    unnamed_function_8891(param1[1],&uStack_120);
  }
  unnamed_function_8924(param1);
  uStack_6c = 4;
  uStack_70 = 0x13a0d4;
  uStack_2e8 = 0x40013a0d4;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_2e8);
  uStack_118._0_4_ = (uint)uStack_118 & 0xffffff;
  uStack_120._0_4_ = (undefined8 *)((uint)(undefined8 *)uStack_120 & 0xffffff00);
  puVar25 = *(undefined8 **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    puVar25 = &uStack_120;
  }
  if (*(char *)((int)puVar25 + 0xb) < '\0') {
    in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),*(undefined4 *)((int)puVar25 + 4));
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
  }
  else {
    uStack_60 = *(int *)(puVar25 + 1);
    uStack_68 = *puVar25;
  }
  unnamed_function_8888(param1[2],&uStack_68);
  iVar11 = uStack_68._4_4_;
  if (-1 < uStack_60._3_1_) {
    iVar11 = (int)uStack_60._3_1_;
  }
  iVar17 = param1[2];
  if ((iVar17 != 0) && ((bool)*(char *)(iVar17 + 0x90) != (iVar11 != 0))) {
    *(bool *)(iVar17 + 0x90) = iVar11 != 0;
    uRam001f2fd8 = 0;
  }
  uStack_74 = 4;
  uStack_78 = 0x139170;
  uStack_2f0 = 0x400139170;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_2f0);
  if ((bool)*(char *)(param1[2] + 0x2a5) == (*pcVar9 == '\x05')) {
    *(bool *)(param1[2] + 0x2a5) = *pcVar9 != '\x05';
    uRam001f2fd8 = 0;
  }
  if ((char)param1[0x24] == '\0') {
    uStack_7c = 8;
    uStack_80 = 0x140e28;
    uStack_2f8 = 0x800140e28;
    pcVar9 = (char *)unnamed_function_7014(param2,&uStack_2f8);
    uVar31 = *(undefined8 *)(pcVar9 + 8);
    uStack_120._0_4_ = (undefined8 *)0x0;
    uStack_120._4_4_ = 0;
    uStack_118._0_4_ = 0;
    uStack_118._4_4_ = 0;
    if (1 < (byte)(*pcVar9 - 1U)) {
      uVar31 = 0x4050000000000000;
    }
    uStack_108._0_4_ = (undefined4)uVar31;
    uStack_108._4_4_ = (int *)((ulonglong)uVar31 >> 0x20);
    uStack_110._0_4_ = (undefined4)uStack_108;
    uStack_110._4_4_ = uStack_108._4_4_;
    unnamed_function_8891(param1[2],&uStack_120);
  }
  uStack_84 = 9;
  uStack_88 = 0x144af9;
  uStack_300 = 0x900144af9;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_300);
  dVar26 = *(double *)(pcVar9 + 8);
  if (1 < (byte)(*pcVar9 - 1U)) {
    dVar26 = 1.0;
  }
  iVar11 = param1[2];
  if (dVar26 != *(double *)(iVar11 + 0xe0)) {
    *(undefined8 *)(iVar11 + 0xf8) = 0x3fe0000000000000;
    *(double *)(iVar11 + 0xe0) = dVar26;
    *(double *)(iVar11 + 0xe8) = dVar26;
    *(undefined8 *)(iVar11 + 0xf0) = 0x3fe0000000000000;
    uRam001f2fd8 = 0;
    iVar11 = param1[2];
  }
  uStack_8c = 9;
  uStack_90 = 0x1484db;
  uStack_308 = 0x9001484db;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_308);
  dVar26 = *(double *)(pcVar9 + 8);
  if (1 < (byte)(*pcVar9 - 1U)) {
    dVar26 = 1.0;
  }
  if ((iVar11 != 0) && (*(double *)(iVar11 + 0x98) != dVar26)) {
    *(double *)(iVar11 + 0x98) = dVar26;
    uRam001f2fd8 = 0;
  }
  uStack_94 = 10;
  uStack_98 = 0x132c79;
  uStack_310 = 0xa00132c79;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_310);
  dVar26 = *(double *)(pcVar9 + 8);
  if (1 < (byte)(*pcVar9 - 1U)) {
    dVar26 = 1.0;
  }
  if (dVar26 != *(double *)(param1[2] + 0xb0)) {
    *(double *)(param1[2] + 0xb0) = dVar26;
    uRam001f2fd8 = 0;
  }
  uStack_9c = 4;
  uStack_a0 = 0x139170;
  uStack_318 = 0x400139170;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_318);
  if (*pcVar9 == '\x05') {
    uStack_a4 = 4;
    uStack_a8 = 0x139170;
    uStack_320 = 0x400139170;
    uVar10 = unnamed_function_7014(param2,&uStack_320);
    uStack_ac = 7;
    uStack_b0 = 0x14329a;
    uStack_328 = 0x70014329a;
    pcVar9 = (char *)unnamed_function_7014(uVar10,&uStack_328);
    uVar10 = (undefined4)((ulonglong)in_i2q >> 0x20);
    dVar26 = *(double *)(pcVar9 + 8);
    uVar12 = 0xffffffff;
    if ((byte)(*pcVar9 - 1U) < 2) {
      uVar12 = (uint)(longlong)dVar26;
    }
    if (uVar12 != param1[0x37]) {
      param1[0x37] = uVar12;
      uVar22 = uVar12;
      if ((-1 < (int)uVar12) && (uVar22 = (uint)(longlong)dVar26, param1[0x13] == 0)) {
        *(undefined4 *)(param1[1] + 0x104) = 0xfffffffe;
        iVar17 = *param1;
        iVar29 = (int)*(char *)(iVar17 + 0xf);
        iVar11 = *(int *)(iVar17 + 8);
        if (-1 < iVar29) {
          iVar11 = iVar29;
        }
        uVar22 = iVar11 + 9;
        uStack_120 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
        uStack_118 = (double)CONCAT44(uStack_118._4_4_,(uint)uStack_118);
        if (0x7fffffee < uVar22) goto code_r0x8089e047;
        iVar24 = *(int *)(iVar17 + 4);
        if (uVar22 < 0xb) {
          uStack_258._0_4_ = (undefined8 ***)CONCAT13((char)uVar22,(undefined3)uStack_258);
          puVar25 = &uStack_260;
        }
        else {
          puVar25 = (undefined8 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          uStack_258._0_4_ = (undefined8 ***)((uVar22 & 0x7ffffff0) + 0x80000010);
          uStack_260._0_4_ = (undefined1 (*) [16])puVar25;
          uStack_260._4_4_ = uVar22;
        }
        if (iVar11 != 0) {
          if (-1 < iVar29) {
            iVar24 = iVar17 + 4;
          }
          memory_copy(0,0,iVar11,iVar24,puVar25);
        }
        puVar25 = (undefined8 *)((int)puVar25 + iVar11);
        *(undefined1 *)((int)puVar25 + 9) = 0;
        *(undefined1 *)(puVar25 + 1) = uRam00138c69;
        *puVar25 = uRam00138c61;
        uStack_118._0_4_ = 0;
        uStack_118._4_4_ = 0x3ff00000;
        uStack_120._0_4_ = (undefined8 *)0x0;
        uStack_120._4_4_ = 0x3ff00000;
        uStack_110 = SUB168(*(undefined1 (*) [16])(param1 + 0x20),0) + -2.0;
        uStack_108 = SUB168(*(undefined1 (*) [16])(param1 + 0x20),8) + -2.0;
        in_i2q = CONCAT44(uVar10,&uStack_120);
        iVar11 = unnamed_function_8881(iVar17,&uStack_260,&uStack_120);
        param1[0x12] = iVar11;
        piVar20 = param1 + 0x13;
        if ((int)(undefined8 ***)uStack_258 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_260);
          iVar11 = param1[0x12];
        }
        *(undefined4 *)(iVar11 + 0x104) = 0xffffffff;
        *(undefined1 *)(iVar11 + 0x100) = 1;
        iVar11 = 0;
        do {
          uVar10 = (undefined4)((ulonglong)in_i2q >> 0x20);
          iVar29 = *param1;
          iVar24 = (int)*(char *)(iVar29 + 0xf);
          iVar17 = *(int *)(iVar29 + 8);
          if (-1 < iVar24) {
            iVar17 = iVar24;
          }
          uVar22 = iVar17 + 5;
          uStack_120 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
          uStack_118 = (double)CONCAT44(uStack_118._4_4_,(uint)uStack_118);
          if (0x7fffffee < uVar22) goto code_r0x8089e047;
          param1_00 = param1[0x12];
          iVar41 = *(int *)(iVar29 + 4);
          if (uVar22 < 0xb) {
            uStack_258._0_4_ = (undefined8 ***)CONCAT13((char)uVar22,(undefined3)uStack_258);
            puVar25 = &uStack_260;
          }
          else {
            puVar25 = (undefined8 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
            uStack_258._0_4_ = (undefined8 ***)((uVar22 & 0x7ffffff0) + 0x80000010);
            uStack_260._0_4_ = (undefined1 (*) [16])puVar25;
            uStack_260._4_4_ = uVar22;
          }
          if (iVar17 != 0) {
            if (-1 < iVar24) {
              iVar41 = iVar29 + 4;
            }
            memory_copy(0,0,iVar17,iVar41,puVar25);
          }
          puVar23 = (undefined4 *)((int)puVar25 + iVar17);
          *(undefined1 *)((int)puVar23 + 5) = 0;
          *(undefined1 *)(puVar23 + 1) = uRam0013924e;
          *puVar23 = uRam0013924a;
          export::_ZNSt3__29to_stringEi(&uStack_c0,iVar11);
          uVar22 = (uint)uStack_b8._3_1_;
          puVar25 = (undefined8 *)uStack_c0;
          if (-1 < (int)uVar22) {
            puVar25 = &uStack_c0;
          }
          uVar19 = uStack_c0._4_4_;
          if (-1 < (int)uVar22) {
            uVar19 = uVar22;
          }
          iVar17 = ((uint)(undefined8 ***)uStack_258 & 0x7fffffff) - 1;
          uVar46 = (uint)uStack_258._3_1_;
          uVar22 = uStack_260._4_4_;
          if (-1 < (int)uVar46) {
            iVar17 = 10;
            uVar22 = uVar46;
          }
          if (iVar17 - uVar22 < uVar19) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_260,iVar17,(uVar19 + uVar22) - iVar17,uVar22,uVar22,0,uVar19,puVar25)
            ;
          }
          else if (uVar19 != 0) {
            puVar18 = (undefined8 *)(undefined1 (*) [16])uStack_260;
            if (-1 < (int)uVar46) {
              puVar18 = &uStack_260;
            }
            if (uVar19 != 0) {
              memory_copy(0,0,uVar19,puVar25,uVar22 + (int)puVar18);
            }
            uVar19 = uVar19 + uVar22;
            uVar22 = uVar19;
            if (-1 < (int)(undefined8 ***)uStack_258) {
              uStack_258._0_4_ =
                   (undefined8 ***)(CONCAT13((char)uVar19,(undefined3)uStack_258) & 0x7fffffff);
              uVar22 = uStack_260._4_4_;
            }
            uStack_260._4_4_ = uVar22;
            *(undefined1 *)(uVar19 + (int)puVar18) = 0;
          }
          uStack_118._0_4_ = (uint)(undefined8 ***)uStack_258;
          uStack_120._0_4_ = (undefined8 *)(undefined1 (*) [16])uStack_260;
          uStack_120._4_4_ = uStack_260._4_4_;
          uStack_260._0_4_ = (undefined1 (*) [16])0x0;
          uStack_260._4_4_ = 0;
          uStack_258._0_4_ = (undefined8 ***)0x0;
          uStack_d0 = uStack_d0 & 0xffffffffffffff00;
          uStack_c8 = uStack_c8 & 0xffffff;
          in_i2q = CONCAT44(uVar10,param1[2] + 0x18);
          iVar17 = unnamed_function_8882(param1_00,&uStack_120,param1[2] + 0x18,&uStack_d0);
          *piVar20 = iVar17;
          if ((int)uStack_c8 < 0) {
            unnamed_function_14769((undefined4)uStack_d0);
          }
          if ((int)(uint)uStack_118 < 0) {
            unnamed_function_14769((undefined8 *)uStack_120);
          }
          if (uStack_b8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_c0);
          }
          if ((int)(undefined8 ***)uStack_258 < 0) {
            unnamed_function_14769((undefined1 (*) [16])uStack_260);
          }
          iVar17 = *piVar20;
          *(undefined1 *)(iVar17 + 0x279) = 1;
          *(undefined4 *)(iVar17 + 0x104) = 0xffffffff;
          piVar20 = piVar20 + 1;
          iVar11 = iVar11 + 1;
          uVar22 = uVar12;
        } while (iVar11 != 8);
      }
      goto code_r0x8089bf39;
    }
  }
  else if (param1[0x37] != -1) {
    param1[0x37] = -1;
    uVar22 = 0xffffffff;
code_r0x8089bf39:
    iVar11 = 0;
    do {
      uVar10 = (undefined4)((ulonglong)in_i2q >> 0x20);
      if (param1[0x13] == 0) break;
      piVar20 = (int *)(iVar11 + (int)(param1 + 0x13));
      iVar17 = *piVar20;
      if ((iVar17 != 0) && ((bool)*(char *)(iVar17 + 0x90) != uVar22 < 3)) {
        *(bool *)(iVar17 + 0x90) = uVar22 < 3;
        uRam001f2fd8 = 0;
      }
      if (uVar22 < 3) {
        *(undefined1 *)(*piVar20 + 0x108) = 1;
        param1_01 = *(undefined4 *)(uVar22 * 4 + 0x1c7c44);
        uVar12 = unnamed_function_14745(param1_01);
        uStack_120 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
        uStack_118 = (double)CONCAT44(uStack_118._4_4_,(uint)uStack_118);
        if (0x7fffffee < uVar12) goto code_r0x8089e047;
        if (uVar12 < 0xb) {
          uStack_258._0_4_ = (undefined8 ***)CONCAT13((char)uVar12,(undefined3)uStack_258);
          puVar25 = &uStack_260;
        }
        else {
          puVar25 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
          uStack_258._0_4_ = (undefined8 ***)((uVar12 & 0x7ffffff0) + 0x80000010);
          uStack_260._0_4_ = (undefined1 (*) [16])puVar25;
          uStack_260._4_4_ = uVar12;
        }
        if (uVar12 != 0) {
          memory_copy(0,0,uVar12,param1_01,puVar25);
        }
        *(undefined1 *)(uVar12 + (int)puVar25) = 0;
        auStack_e0 = ZEXT816(0);
        auStack_338 = ZEXT816(0);
        in_i2q = CONCAT44(uVar10,auStack_338);
        unnamed_function_11188(&uStack_120,&uStack_260,auStack_338);
        auVar28._4_4_ = uStack_120._4_4_;
        auVar28._0_4_ = (undefined8 *)uStack_120;
        auVar28._8_4_ = (uint)uStack_118;
        auVar28._12_4_ = uStack_118._4_4_;
        *(undefined1 (*) [16])(*piVar20 + 0x10c) = auVar28;
        if ((int)(undefined8 ***)uStack_258 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_260);
        }
      }
      iVar11 = iVar11 + 4;
    } while (iVar11 != 0x20);
  }
  uVar10 = (undefined4)((ulonglong)in_i2q >> 0x20);
  if (param1[0x13] != 0) {
    piVar8 = param1 + 0x13;
    iVar11 = param1[2];
    uVar12 = 0;
    piVar20 = (int *)0x1c7c50;
    do {
      unnamed_function_8888(*piVar8,&uStack_68);
      auVar28 = *(undefined1 (*) [16])(iVar11 + 0x18);
      auVar37 = *(undefined1 (*) [16])(iVar11 + 0x28);
      uStack_110._0_4_ = auVar37._0_4_;
      uStack_110._4_4_ = auVar37._4_4_;
      uStack_108._0_4_ = auVar37._8_4_;
      uStack_108._4_4_ = auVar37._12_4_;
      uStack_120 = auVar28._0_8_ + -1.0 + (double)(*piVar20 << (uVar12 < 4));
      uStack_118 = auVar28._8_8_ + -1.0 + (double)(piVar20[1] << (uVar12 < 4));
      unnamed_function_8891(*piVar8,&uStack_120);
      uVar10 = (undefined4)((ulonglong)in_i2q >> 0x20);
      piVar20 = piVar20 + 2;
      piVar8 = piVar8 + 1;
      uVar12 = uVar12 + 1;
    } while (uVar12 != 8);
  }
  uStack_e4 = 3;
  uStack_e8 = 0x14801f;
  uStack_340 = 0x30014801f;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_340);
  iVar11 = param1[3];
  if ((iVar11 != 0) && ((bool)*(char *)(iVar11 + 0x90) != (*pcVar9 == '\x04'))) {
    *(bool *)(iVar11 + 0x90) = *pcVar9 == '\x04';
    uRam001f2fd8 = 0;
  }
  if (*pcVar9 == '\x04') {
    iVar11 = param1[3];
    puVar25 = (undefined8 *)unnamed_function_7012(pcVar9,0);
    uVar31 = *puVar25;
    uVar32 = puVar25[1];
    pcVar15 = (char *)unnamed_function_7012(pcVar9,1);
    uVar33 = *(undefined8 *)(pcVar15 + 8);
    cVar38 = *pcVar15;
    pcVar15 = (char *)unnamed_function_7012(pcVar9,2);
    cVar39 = *pcVar15;
    uVar34 = *(undefined8 *)(pcVar15 + 8);
    pcVar15 = (char *)unnamed_function_7012(pcVar9,3);
    auVar42[0] = (char)uVar31 + -1;
    auVar42[1] = cVar38 + -1;
    auVar42[2] = cVar39 + -1;
    auVar42[3] = *pcVar15 + -1;
    auVar42[4] = (char)((ulonglong)uVar31 >> 0x20) + -1;
    auVar42[5] = (char)((ulonglong)uVar31 >> 0x28) + -1;
    auVar42[6] = (char)((ulonglong)uVar31 >> 0x30) + -1;
    auVar42[7] = (char)((ulonglong)uVar31 >> 0x38) + -1;
    auVar42[8] = 0xff;
    auVar42[9] = 0xff;
    auVar42[10] = 0xff;
    auVar42[0xb] = 0xff;
    auVar42[0xc] = 0xff;
    auVar42[0xd] = 0xff;
    auVar42[0xe] = 0xff;
    auVar42[0xf] = 0xff;
    auVar48._8_8_ = 0x202020202020202;
    auVar48._0_8_ = 0x202020202020202;
    auVar28 = i8x16_lt_u(auVar48,auVar42);
    auVar37 = i16x8_extend_low_i8x16_s(auVar28);
    auVar37 = i32x4_extend_low_i16x8_s(auVar37);
    auVar37 = i64x2_extend_low_i32x4_s(auVar37);
    auVar49._8_8_ = uVar33;
    auVar49._0_8_ = uVar32;
    auVar37 = auVar37 & auVar49;
    uStack_120._0_4_ = auVar37._0_4_;
    uStack_120._4_4_ = auVar37._4_4_;
    uStack_118._0_4_ = auVar37._8_4_;
    uStack_118._4_4_ = auVar37._12_4_;
    uVar40 = auVar28[0];
    auVar37[2] = uVar40;
    auVar37._0_2_ = auVar28._2_2_;
    auVar37[3] = uVar40;
    auVar37[4] = uVar40;
    auVar37[5] = uVar40;
    auVar37[6] = uVar40;
    auVar37[7] = uVar40;
    auVar37[8] = uVar40;
    auVar37[9] = uVar40;
    auVar37[10] = uVar40;
    auVar37[0xb] = uVar40;
    auVar37[0xc] = uVar40;
    auVar37[0xd] = uVar40;
    auVar37[0xe] = uVar40;
    auVar37[0xf] = uVar40;
    auVar28 = i16x8_extend_low_i8x16_s(auVar37);
    auVar28 = i32x4_extend_low_i16x8_s(auVar28);
    auVar28 = i64x2_extend_low_i32x4_s(auVar28);
    auVar50._8_8_ = *(undefined8 *)(pcVar15 + 8);
    auVar50._0_8_ = uVar34;
    auVar28 = auVar28 & auVar50;
    uStack_110._0_4_ = auVar28._0_4_;
    uStack_110._4_4_ = auVar28._4_4_;
    uStack_108._0_4_ = auVar28._8_4_;
    uStack_108._4_4_ = auVar28._12_4_;
    unnamed_function_8891(iVar11,&uStack_120);
    iVar11 = param1[3];
    pcVar9 = (char *)unnamed_function_7012(pcVar9,4);
    uStack_258._0_4_ = (undefined8 ***)((uint)(undefined8 ***)uStack_258 & 0xffffff);
    uStack_260._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_260 & 0xffffff00);
    puVar25 = *(undefined8 **)(pcVar9 + 0x10);
    if (*pcVar9 != '\x03') {
      puVar25 = &uStack_260;
    }
    if (*(char *)((int)puVar25 + 0xb) < '\0') {
      puVar18 = *(undefined8 **)(pcVar9 + 0x10);
      if (*pcVar9 != '\x03') {
        puVar18 = &uStack_260;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_120,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar18 + 4));
    }
    else {
      uStack_118._0_4_ = *(int *)(puVar25 + 1);
      uStack_120._0_4_ = (undefined8 *)*puVar25;
      uStack_120._4_4_ = (uint)((ulonglong)*puVar25 >> 0x20);
    }
    unnamed_function_8888(iVar11,&uStack_120);
    if ((int)(uint)uStack_118 < 0) {
      unnamed_function_14769((undefined8 *)uStack_120);
    }
  }
  uStack_ec = 5;
  uStack_f0 = 0x13188f;
  iVar11 = param1[5];
  uStack_348 = 0x50013188f;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_348);
  uStack_258._0_4_ = (undefined8 ***)((uint)(undefined8 ***)uStack_258 & 0xffffff);
  uStack_260._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_260 & 0xffffff00);
  pdVar30 = *(double **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    pdVar30 = (double *)&uStack_260;
  }
  if (*(char *)((int)pdVar30 + 0xb) < '\0') {
    pdVar47 = *(double **)(pcVar9 + 0x10);
    if (*pcVar9 != '\x03') {
      pdVar47 = (double *)&uStack_260;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,*(undefined4 *)pdVar30,*(undefined4 *)((int)pdVar47 + 4));
  }
  else {
    uStack_118._0_4_ = *(undefined4 *)(pdVar30 + 1);
    uStack_118 = (double)CONCAT44(uStack_118._4_4_,*(undefined4 *)(pdVar30 + 1));
    uStack_120 = *pdVar30;
  }
  unnamed_function_8889(iVar11,&uStack_120);
  if ((int)(uint)uStack_118 < 0) {
    unnamed_function_14769((undefined8 *)uStack_120);
  }
  uStack_f4 = 0xb;
  uStack_f8 = 0x12fb93;
  iVar11 = param1[4];
  uStack_350 = 0xb0012fb93;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_350);
  uStack_258._0_4_ = (undefined8 ***)((uint)(undefined8 ***)uStack_258 & 0xffffff);
  uStack_260._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_260 & 0xffffff00);
  pdVar30 = *(double **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    pdVar30 = (double *)&uStack_260;
  }
  if (*(char *)((int)pdVar30 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,*(undefined4 *)pdVar30,*(undefined4 *)((int)pdVar30 + 4));
  }
  else {
    uStack_118._0_4_ = *(undefined4 *)(pdVar30 + 1);
    uStack_118 = (double)CONCAT44(uStack_118._4_4_,*(undefined4 *)(pdVar30 + 1));
    uStack_120 = *pdVar30;
  }
  unnamed_function_8889(iVar11,&uStack_120);
  dVar26 = uStack_120;
  if ((int)(uint)uStack_118 < 0) {
    unnamed_function_14769((undefined8 *)uStack_120);
    dVar26 = uStack_120;
  }
  uStack_120._4_4_ = (uint)((ulonglong)dVar26 >> 0x20);
  if (*(int *)(param1[5] + 800) != 0) {
    uStack_108._0_4_ = 0;
    uStack_108._4_4_ = (int *)0x0;
    uStack_118._0_4_ = 0;
    uStack_118._4_4_ = 0;
    uStack_110._0_4_ = 0;
    uStack_110._4_4_ = (int *)0x0;
    uStack_120._0_4_ = (undefined8 *)CONCAT31((int3)((ulonglong)dVar26 >> 8),5);
    piStack_fc = (int *)export::_Znwm(0x18);
    piStack_fc[5] = 0;
    *piStack_fc = 0x174360;
    *(undefined1 (*) [16])(piStack_fc + 1) = ZEXT816(0);
    uStack_164 = 10;
    uStack_168 = 0x13734a;
    uStack_124 = 5;
    uStack_128 = 0x137288;
    piStack_100 = piStack_fc + 3;
    uStack_358 = 0xa0013734a;
    pcVar9 = (char *)unnamed_function_7014(param2,&uStack_358);
    pauVar13 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar13[1][2] = 0;
    *(undefined2 *)pauVar13[1] = uRam0016bcf0;
    *pauVar13 = auRam0016bce0;
    uStack_260._4_4_ = 0x12;
    uStack_258._0_4_ = (undefined8 ***)0x80000020;
    uStack_260._0_4_ = pauVar13;
    puVar25 = *(undefined8 **)(pcVar9 + 0x10);
    if (*pcVar9 != '\x03') {
      puVar25 = &uStack_260;
    }
    if (*(char *)((int)puVar25 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_160,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
    }
    else {
      iStack_158 = *(int *)(puVar25 + 1);
      uStack_160 = *puVar25;
    }
    uStack_148 = 0;
    uStack_150 = 3;
    puStack_13c = (undefined4 *)export::_Znwm(0x18);
    *puStack_13c = 0x174328;
    *(undefined8 *)(puStack_13c + 1) = 0;
    puStack_13c[5] = iStack_158;
    *(undefined8 *)(puStack_13c + 3) = uStack_160;
    auStack_370 = ZEXT816(0);
    puStack_140 = puStack_13c + 3;
    uStack_160 = 0;
    iStack_158 = 0;
    auStack_388._1_7_ = uStack_14f;
    auStack_388[0] = uStack_150;
    auStack_388._8_8_ = uStack_148;
    uStack_360 = CONCAT44(uStack_124,uStack_128);
    uStack_378 = CONCAT44(puStack_13c,puStack_140);
    auStack_138 = auStack_370;
    unnamed_function_7016(&uStack_120,&uStack_360,auStack_388);
    if (iStack_158 < 0) {
      unnamed_function_14769((undefined4)uStack_160);
    }
    unnamed_function_14769(pauVar13);
    piVar20 = *(int **)(param1[5] + 800);
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))
              (piVar20,CONCAT44(in_register_20000014,param1[5]),CONCAT44(uVar10,&uStack_120));
    piVar20 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar11 = piVar20[2];
      if ((iVar11 == 0) || (piVar20[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = uStack_108._4_4_;
    if ((uStack_108._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
      iVar11 = piVar20[2];
      if ((iVar11 == 0) || (piVar20[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar20 = uStack_110._4_4_;
    dVar26 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
    if ((uStack_110._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar11 + -1,
       dVar26 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120),
       uStack_118 = (double)CONCAT44(uStack_118._4_4_,(uint)uStack_118),
       uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
       uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108), iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
      iVar11 = piVar20[2];
      if ((iVar11 == 0) ||
         (piVar20[2] = iVar11 + -1,
         dVar26 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120),
         uStack_118 = (double)CONCAT44(uStack_118._4_4_,(uint)uStack_118),
         uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
         uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108), iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        dVar26 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
        uStack_118 = (double)CONCAT44(uStack_118._4_4_,(uint)uStack_118);
        uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
        uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
      }
    }
  }
  uStack_16c = 5;
  uStack_170 = 0x138aa5;
  iVar11 = param1[8];
  uStack_390 = 0x500138aa5;
  uStack_120 = dVar26;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_390);
  uStack_258._0_4_ = (undefined8 ***)((uint)(undefined8 ***)uStack_258 & 0xffffff);
  uStack_260._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_260 & 0xffffff00);
  pdVar30 = *(double **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    pdVar30 = (double *)&uStack_260;
  }
  if (*(char *)((int)pdVar30 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,*(undefined4 *)pdVar30,*(undefined4 *)((int)pdVar30 + 4));
  }
  else {
    uStack_118._0_4_ = *(undefined4 *)(pdVar30 + 1);
    uStack_118 = (double)CONCAT44(uStack_118._4_4_,*(undefined4 *)(pdVar30 + 1));
    uStack_120 = *pdVar30;
  }
  unnamed_function_8889(iVar11,&uStack_120);
  if ((int)(uint)uStack_118 < 0) {
    unnamed_function_14769((undefined8 *)uStack_120);
  }
  uStack_174 = 7;
  uStack_178 = 0x132561;
  iVar11 = param1[9];
  uStack_398 = 0x700132561;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_398);
  uStack_258._0_4_ = (undefined8 ***)((uint)(undefined8 ***)uStack_258 & 0xffffff);
  uStack_260._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_260 & 0xffffff00);
  pdVar30 = *(double **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    pdVar30 = (double *)&uStack_260;
  }
  if (*(char *)((int)pdVar30 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,*(undefined4 *)pdVar30,*(undefined4 *)((int)pdVar30 + 4));
  }
  else {
    uStack_118._0_4_ = *(undefined4 *)(pdVar30 + 1);
    uStack_118 = (double)CONCAT44(uStack_118._4_4_,*(undefined4 *)(pdVar30 + 1));
    uStack_120 = *pdVar30;
  }
  unnamed_function_8889(iVar11,&uStack_120);
  if ((int)(uint)uStack_118 < 0) {
    unnamed_function_14769((undefined8 *)uStack_120);
  }
  uStack_17c = 9;
  uStack_180 = 0x133b29;
  uStack_3a0 = 0x900133b29;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_3a0);
  if (*pcVar9 == '\x04') {
    uStack_184 = 9;
    uStack_188 = 0x133b29;
    iVar11 = param1[8];
    uStack_3a8 = 0x900133b29;
    uVar10 = unnamed_function_7014(param2,&uStack_3a8);
    puVar25 = (undefined8 *)unnamed_function_7012(uVar10,0);
    uVar31 = *puVar25;
    uVar32 = puVar25[1];
    pcVar9 = (char *)unnamed_function_7012(uVar10,1);
    uVar33 = *(undefined8 *)(pcVar9 + 8);
    cVar38 = *pcVar9;
    pcVar9 = (char *)unnamed_function_7012(uVar10,2);
    cVar39 = *pcVar9;
    uVar34 = *(undefined8 *)(pcVar9 + 8);
    pcVar9 = (char *)unnamed_function_7012(uVar10,3);
    auVar43[0] = (char)uVar31 + -1;
    auVar43[1] = cVar38 + -1;
    auVar43[2] = cVar39 + -1;
    auVar43[3] = *pcVar9 + -1;
    auVar43[4] = (char)((ulonglong)uVar31 >> 0x20) + -1;
    auVar43[5] = (char)((ulonglong)uVar31 >> 0x28) + -1;
    auVar43[6] = (char)((ulonglong)uVar31 >> 0x30) + -1;
    auVar43[7] = (char)((ulonglong)uVar31 >> 0x38) + -1;
    auVar43[8] = 0xff;
    auVar43[9] = 0xff;
    auVar43[10] = 0xff;
    auVar43[0xb] = 0xff;
    auVar43[0xc] = 0xff;
    auVar43[0xd] = 0xff;
    auVar43[0xe] = 0xff;
    auVar43[0xf] = 0xff;
    auVar51._8_8_ = 0x202020202020202;
    auVar51._0_8_ = 0x202020202020202;
    auVar28 = i8x16_lt_u(auVar51,auVar43);
    auVar37 = i16x8_extend_low_i8x16_s(auVar28);
    auVar37 = i32x4_extend_low_i16x8_s(auVar37);
    auVar37 = i64x2_extend_low_i32x4_s(auVar37);
    auVar52._8_8_ = uVar33;
    auVar52._0_8_ = uVar32;
    auVar37 = auVar37 & auVar52;
    uStack_120._0_4_ = auVar37._0_4_;
    uStack_120._4_4_ = auVar37._4_4_;
    uStack_118._0_4_ = auVar37._8_4_;
    uStack_118._4_4_ = auVar37._12_4_;
    uVar40 = auVar28[0];
    auVar3[2] = uVar40;
    auVar3._0_2_ = auVar28._2_2_;
    auVar3[3] = uVar40;
    auVar3[4] = uVar40;
    auVar3[5] = uVar40;
    auVar3[6] = uVar40;
    auVar3[7] = uVar40;
    auVar3[8] = uVar40;
    auVar3[9] = uVar40;
    auVar3[10] = uVar40;
    auVar3[0xb] = uVar40;
    auVar3[0xc] = uVar40;
    auVar3[0xd] = uVar40;
    auVar3[0xe] = uVar40;
    auVar3[0xf] = uVar40;
    auVar28 = i16x8_extend_low_i8x16_s(auVar3);
    auVar28 = i32x4_extend_low_i16x8_s(auVar28);
    auVar28 = i64x2_extend_low_i32x4_s(auVar28);
    auVar53._8_8_ = *(undefined8 *)(pcVar9 + 8);
    auVar53._0_8_ = uVar34;
    auVar28 = auVar28 & auVar53;
    uStack_110._0_4_ = auVar28._0_4_;
    uStack_110._4_4_ = auVar28._4_4_;
    uStack_108._0_4_ = auVar28._8_4_;
    uStack_108._4_4_ = auVar28._12_4_;
    unnamed_function_8891(iVar11,&uStack_120);
  }
  uStack_18c = 0xb;
  uStack_190 = 0x133b1d;
  uStack_3b0 = 0xb00133b1d;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_3b0);
  if (*pcVar9 == '\x04') {
    uStack_194 = 0xb;
    uStack_198 = 0x133b1d;
    iVar11 = param1[9];
    uStack_3b8 = 0xb00133b1d;
    uVar10 = unnamed_function_7014(param2,&uStack_3b8);
    puVar25 = (undefined8 *)unnamed_function_7012(uVar10,0);
    uVar31 = *puVar25;
    uVar32 = puVar25[1];
    pcVar9 = (char *)unnamed_function_7012(uVar10,1);
    uVar33 = *(undefined8 *)(pcVar9 + 8);
    cVar38 = *pcVar9;
    pcVar9 = (char *)unnamed_function_7012(uVar10,2);
    cVar39 = *pcVar9;
    uVar34 = *(undefined8 *)(pcVar9 + 8);
    pcVar9 = (char *)unnamed_function_7012(uVar10,3);
    auVar44[0] = (char)uVar31 + -1;
    auVar44[1] = cVar38 + -1;
    auVar44[2] = cVar39 + -1;
    auVar44[3] = *pcVar9 + -1;
    auVar44[4] = (char)((ulonglong)uVar31 >> 0x20) + -1;
    auVar44[5] = (char)((ulonglong)uVar31 >> 0x28) + -1;
    auVar44[6] = (char)((ulonglong)uVar31 >> 0x30) + -1;
    auVar44[7] = (char)((ulonglong)uVar31 >> 0x38) + -1;
    auVar44[8] = 0xff;
    auVar44[9] = 0xff;
    auVar44[10] = 0xff;
    auVar44[0xb] = 0xff;
    auVar44[0xc] = 0xff;
    auVar44[0xd] = 0xff;
    auVar44[0xe] = 0xff;
    auVar44[0xf] = 0xff;
    auVar54._8_8_ = 0x202020202020202;
    auVar54._0_8_ = 0x202020202020202;
    auVar28 = i8x16_lt_u(auVar54,auVar44);
    auVar37 = i16x8_extend_low_i8x16_s(auVar28);
    auVar37 = i32x4_extend_low_i16x8_s(auVar37);
    auVar37 = i64x2_extend_low_i32x4_s(auVar37);
    auVar55._8_8_ = uVar33;
    auVar55._0_8_ = uVar32;
    auVar37 = auVar37 & auVar55;
    uStack_120._0_4_ = auVar37._0_4_;
    uStack_120._4_4_ = auVar37._4_4_;
    uStack_118._0_4_ = auVar37._8_4_;
    uStack_118._4_4_ = auVar37._12_4_;
    uVar40 = auVar28[0];
    auVar2[2] = uVar40;
    auVar2._0_2_ = auVar28._2_2_;
    auVar2[3] = uVar40;
    auVar2[4] = uVar40;
    auVar2[5] = uVar40;
    auVar2[6] = uVar40;
    auVar2[7] = uVar40;
    auVar2[8] = uVar40;
    auVar2[9] = uVar40;
    auVar2[10] = uVar40;
    auVar2[0xb] = uVar40;
    auVar2[0xc] = uVar40;
    auVar2[0xd] = uVar40;
    auVar2[0xe] = uVar40;
    auVar2[0xf] = uVar40;
    auVar28 = i16x8_extend_low_i8x16_s(auVar2);
    auVar28 = i32x4_extend_low_i16x8_s(auVar28);
    auVar28 = i64x2_extend_low_i32x4_s(auVar28);
    auVar56._8_8_ = *(undefined8 *)(pcVar9 + 8);
    auVar56._0_8_ = uVar34;
    auVar28 = auVar28 & auVar56;
    uStack_110._0_4_ = auVar28._0_4_;
    uStack_110._4_4_ = auVar28._4_4_;
    uStack_108._0_4_ = auVar28._8_4_;
    uStack_108._4_4_ = auVar28._12_4_;
    unnamed_function_8891(iVar11,&uStack_120);
  }
  uStack_19c = 5;
  uStack_1a0 = 0x141a8b;
  uStack_3c0 = 0x500141a8b;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_3c0);
  iVar11 = param1[7];
  if ((iVar11 != 0) && ((bool)*(char *)(iVar11 + 0x90) != (*pcVar9 == '\x04'))) {
    *(bool *)(iVar11 + 0x90) = *pcVar9 == '\x04';
    uRam001f2fd8 = 0;
  }
  if (*pcVar9 == '\x04') {
    iVar11 = param1[7];
    puVar25 = (undefined8 *)unnamed_function_7012(pcVar9,0);
    uVar31 = *puVar25;
    uVar32 = puVar25[1];
    pcVar15 = (char *)unnamed_function_7012(pcVar9,1);
    uVar33 = *(undefined8 *)(pcVar15 + 8);
    cVar38 = *pcVar15;
    pcVar15 = (char *)unnamed_function_7012(pcVar9,2);
    cVar39 = *pcVar15;
    uVar34 = *(undefined8 *)(pcVar15 + 8);
    pcVar9 = (char *)unnamed_function_7012(pcVar9,3);
    auVar45[0] = (char)uVar31 + -1;
    auVar45[1] = cVar38 + -1;
    auVar45[2] = cVar39 + -1;
    auVar45[3] = *pcVar9 + -1;
    auVar45[4] = (char)((ulonglong)uVar31 >> 0x20) + -1;
    auVar45[5] = (char)((ulonglong)uVar31 >> 0x28) + -1;
    auVar45[6] = (char)((ulonglong)uVar31 >> 0x30) + -1;
    auVar45[7] = (char)((ulonglong)uVar31 >> 0x38) + -1;
    auVar45[8] = 0xff;
    auVar45[9] = 0xff;
    auVar45[10] = 0xff;
    auVar45[0xb] = 0xff;
    auVar45[0xc] = 0xff;
    auVar45[0xd] = 0xff;
    auVar45[0xe] = 0xff;
    auVar45[0xf] = 0xff;
    auVar57._8_8_ = 0x202020202020202;
    auVar57._0_8_ = 0x202020202020202;
    auVar28 = i8x16_lt_u(auVar57,auVar45);
    auVar37 = i16x8_extend_low_i8x16_s(auVar28);
    auVar37 = i32x4_extend_low_i16x8_s(auVar37);
    auVar37 = i64x2_extend_low_i32x4_s(auVar37);
    auVar58._8_8_ = uVar33;
    auVar58._0_8_ = uVar32;
    auVar37 = auVar37 & auVar58;
    uStack_120._0_4_ = auVar37._0_4_;
    uStack_120._4_4_ = auVar37._4_4_;
    uStack_118._0_4_ = auVar37._8_4_;
    uStack_118._4_4_ = auVar37._12_4_;
    uVar40 = auVar28[0];
    auVar1[2] = uVar40;
    auVar1._0_2_ = auVar28._2_2_;
    auVar1[3] = uVar40;
    auVar1[4] = uVar40;
    auVar1[5] = uVar40;
    auVar1[6] = uVar40;
    auVar1[7] = uVar40;
    auVar1[8] = uVar40;
    auVar1[9] = uVar40;
    auVar1[10] = uVar40;
    auVar1[0xb] = uVar40;
    auVar1[0xc] = uVar40;
    auVar1[0xd] = uVar40;
    auVar1[0xe] = uVar40;
    auVar1[0xf] = uVar40;
    auVar28 = i16x8_extend_low_i8x16_s(auVar1);
    auVar28 = i32x4_extend_low_i16x8_s(auVar28);
    auVar28 = i64x2_extend_low_i32x4_s(auVar28);
    auVar59._8_8_ = *(undefined8 *)(pcVar9 + 8);
    auVar59._0_8_ = uVar34;
    auVar28 = auVar28 & auVar59;
    uStack_110._0_4_ = auVar28._0_4_;
    uStack_110._4_4_ = auVar28._4_4_;
    uStack_108._0_4_ = auVar28._8_4_;
    uStack_108._4_4_ = auVar28._12_4_;
    unnamed_function_8891(iVar11,&uStack_120);
    iVar11 = param1[7];
    uStack_120._0_4_ = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)(undefined8 *)uStack_120 + 0x1c) = 0;
    *(undefined8 *)uStack_120 = uRam0013e919;
    *(undefined1 (*) [16])((undefined8 *)uStack_120 + 1) = auRam0013e921;
    *(undefined4 *)((undefined8 *)uStack_120 + 3) = uRam0013e931;
    uStack_120._4_4_ = 0x1c;
    uStack_118._0_4_ = -0x7fffffe0;
    unnamed_function_8888(iVar11,&uStack_120);
    if ((int)(uint)uStack_118 < 0) {
      unnamed_function_14769((undefined8 *)uStack_120);
    }
  }
  uStack_1a4 = 5;
  uStack_1a8 = 0x13d121;
  uStack_3c8 = 0x50013d121;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_3c8);
  iVar11 = param1[6];
  uVar12 = unnamed_function_7010(pcVar9);
  if ((iVar11 != 0) && (*(byte *)(iVar11 + 0x90) != uVar12)) {
    *(char *)(iVar11 + 0x90) = (char)uVar12;
    uRam001f2fd8 = 0;
  }
  iVar11 = unnamed_function_7010(pcVar9);
  if (iVar11 != 0) {
    iVar11 = param1[6];
    if (*pcVar9 == '\x03') {
      pdVar30 = *(double **)(pcVar9 + 0x10);
      if (*(char *)((int)pdVar30 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_120,*(undefined4 *)pdVar30,*(undefined4 *)((int)pdVar30 + 4));
      }
      else {
        uStack_118 = (double)CONCAT44(uStack_118._4_4_,*(undefined4 *)(pdVar30 + 1));
        uStack_120 = *pdVar30;
      }
    }
    else {
      pauVar13 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar13[2][0] = 0;
      *pauVar13 = auRam0013e7da;
      pauVar13[1] = auRam0013e7ea;
      uStack_120 = (double)CONCAT44(0x20,pauVar13);
      uStack_118 = (double)CONCAT44(uStack_118._4_4_,0x80000030);
    }
    unnamed_function_8888(iVar11,&uStack_120);
    if ((int)(uint)uStack_118 < 0) {
      unnamed_function_14769((undefined8 *)uStack_120);
    }
  }
  uStack_1ac = 4;
  uStack_1b0 = 0x13cafc;
  iVar11 = param1[10];
  uStack_3d0 = 0x40013cafc;
  uVar10 = unnamed_function_7014(param2,&uStack_3d0);
  uVar12 = unnamed_function_7010(uVar10);
  if ((iVar11 != 0) && (*(byte *)(iVar11 + 0x90) != uVar12)) {
    *(char *)(iVar11 + 0x90) = (char)uVar12;
    uRam001f2fd8 = 0;
  }
  uStack_1b4 = 4;
  uStack_1b8 = 0x13cafc;
  uStack_3d8 = 0x40013cafc;
  uVar10 = unnamed_function_7014(param2,&uStack_3d8);
  iVar11 = unnamed_function_7010(uVar10);
  if (iVar11 != 0) {
    iVar11 = param1[10];
    puVar25 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puVar25 + 0x1a) = 0;
    *puVar25 = uRam0013ea4f;
    *(undefined1 (*) [16])(puVar25 + 1) = auRam0013ea57;
    *(undefined2 *)(puVar25 + 3) = uRam0013ea67;
    uStack_120._4_4_ = 0x1a;
    uStack_118._0_4_ = -0x7fffffe0;
    uStack_120._0_4_ = puVar25;
    unnamed_function_8888(iVar11,&uStack_120);
    if ((int)(uint)uStack_118 < 0) {
      unnamed_function_14769((undefined8 *)uStack_120);
    }
  }
  uStack_1bc = 5;
  uStack_1c0 = 0x145fa2;
  iVar11 = param1[0xb];
  uStack_3e0 = 0x500145fa2;
  uVar10 = unnamed_function_7014(param2,&uStack_3e0);
  uVar12 = unnamed_function_7010(uVar10);
  if ((iVar11 != 0) && (*(byte *)(iVar11 + 0x90) != uVar12)) {
    *(char *)(iVar11 + 0x90) = (char)uVar12;
    uRam001f2fd8 = 0;
  }
  uStack_1c4 = 5;
  uStack_1c8 = 0x145fa2;
  uStack_3e8 = 0x500145fa2;
  uVar10 = unnamed_function_7014(param2,&uStack_3e8);
  iVar11 = unnamed_function_7010(uVar10);
  if (iVar11 != 0) {
    iVar11 = param1[0xb];
    puVar25 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puVar25 + 0x1b) = 0;
    *puVar25 = uRam0013f262;
    auVar5[0xf] = (undefined1)uRam0013f279;
    auVar5._0_15_ = auRam0013f26a;
    *(undefined1 (*) [16])(puVar25 + 1) = auVar5;
    *(undefined4 *)((int)puVar25 + 0x17) = uRam0013f279;
    uStack_120._4_4_ = 0x1b;
    uStack_118._0_4_ = -0x7fffffe0;
    uStack_120._0_4_ = puVar25;
    unnamed_function_8888(iVar11,&uStack_120);
    if ((int)(uint)uStack_118 < 0) {
      unnamed_function_14769((undefined8 *)uStack_120);
    }
  }
  uStack_1d0 = 0x140f7f;
  uStack_1cc = 3;
  uStack_3f0 = 0x300140f7f;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_3f0);
  uStack_118._0_4_ = (uint)uStack_118 & 0xffffff;
  uStack_120._0_4_ = (undefined8 *)((uint)(undefined8 *)uStack_120 & 0xffffff00);
  puVar25 = *(undefined8 **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    puVar25 = &uStack_120;
  }
  if (*(char *)((int)puVar25 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c0,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
  }
  else {
    uStack_b8 = *(int *)(puVar25 + 1);
    uStack_c0 = *puVar25;
  }
  iVar11 = uStack_c0._4_4_;
  if (-1 < uStack_b8._3_1_) {
    iVar11 = (int)uStack_b8._3_1_;
  }
  iVar17 = param1[0xc];
  if ((iVar17 != 0) && ((bool)*(char *)(iVar17 + 0x90) != (iVar11 != 0))) {
    *(bool *)(iVar17 + 0x90) = iVar11 != 0;
    uRam001f2fd8 = 0;
  }
  iVar11 = uStack_c0._4_4_;
  if (-1 < uStack_b8._3_1_) {
    iVar11 = (int)uStack_b8._3_1_;
  }
  iVar17 = param1[0xd];
  if ((iVar17 != 0) && ((bool)*(char *)(iVar17 + 0x90) != (iVar11 != 0))) {
    *(bool *)(iVar17 + 0x90) = iVar11 != 0;
    uRam001f2fd8 = 0;
  }
  iVar11 = uStack_c0._4_4_;
  if (-1 < uStack_b8._3_1_) {
    iVar11 = (int)uStack_b8._3_1_;
  }
  if (iVar11 != 0) {
    iVar11 = param1[0xc];
    uVar10 = 0;
    unnamed_function_11190(&pauStack_47c,&uStack_c0);
    uVar12 = uStack_478;
    pauVar13 = pauStack_47c;
    *(undefined1 *)(iVar11 + 0x108) = 1;
    if (uStack_478 == 0) {
      *(undefined1 (*) [16])(iVar11 + 0x10c) = ZEXT816(0);
      uVar12 = 0;
    }
    else {
      *(undefined1 (*) [16])(iVar11 + 0x10c) = *pauStack_47c;
      if (uStack_478 == 1) {
        uVar12 = 0;
        uVar10 = 0;
      }
      else {
        if (0xfffffff < uStack_478) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar17 = uStack_478 << 4;
        uVar10 = export::_Znwm(iVar17);
        if (iVar17 != 0) {
          memory_copy(0,0,iVar17,pauVar13,uVar10);
        }
      }
    }
    if (*(int *)(iVar11 + 0x27c) != 0) {
      *(undefined4 *)(iVar11 + 0x280) = 0;
      unnamed_function_14769(*(int *)(iVar11 + 0x27c));
    }
    *(undefined8 *)(iVar11 + 0x290) = 0x3fe8000000000000;
    *(undefined8 *)(iVar11 + 0x288) = 0x3fc999999999999a;
    *(uint *)(iVar11 + 0x284) = uVar12;
    *(uint *)(iVar11 + 0x280) = uVar12;
    *(undefined4 *)(iVar11 + 0x27c) = uVar10;
    if (pauStack_47c != (undefined1 (*) [16])0x0) {
      uStack_478 = 0;
      unnamed_function_14769(pauStack_47c);
    }
    iVar11 = param1[0xd];
    uStack_120._0_4_ = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)(undefined8 *)uStack_120 + 0x1f) = 0;
    *(undefined8 *)uStack_120 = uRam0013eefe;
    auVar4[0xf] = uRam0013ef15;
    auVar4._0_15_ = auRam0013ef06;
    *(undefined1 (*) [16])((undefined8 *)uStack_120 + 1) = auVar4;
    *(ulonglong *)((int)(undefined8 *)uStack_120 + 0x17) = CONCAT71(uRam0013ef16,uRam0013ef15);
    uStack_120._4_4_ = 0x1f;
    uStack_118._0_4_ = 0x80000020;
    unnamed_function_8888(iVar11,&uStack_120);
    if ((int)(uint)uStack_118 < 0) {
      unnamed_function_14769((undefined8 *)uStack_120);
    }
  }
  uStack_1d4 = 6;
  uStack_1d8 = 0x146f2a;
  uStack_3f8 = 0x600146f2a;
  uVar10 = unnamed_function_7014(param2,&uStack_3f8);
  uVar12 = unnamed_function_7010(uVar10);
  uStack_1dc = 4;
  uStack_1e0 = 0x131aa8;
  uStack_400 = 0x400131aa8;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_400);
  uStack_118._0_4_ = (uint)uStack_118 & 0xffffff;
  uStack_120._0_4_ = (undefined8 *)((uint)(undefined8 *)uStack_120 & 0xffffff00);
  puVar21 = *(ulonglong **)(pcVar9 + 0x10);
  if (*pcVar9 != '\x03') {
    puVar21 = &uStack_120;
  }
  if (*(char *)((int)puVar21 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d0,(int)*puVar21,*(undefined4 *)((int)puVar21 + 4));
  }
  else {
    uStack_c8 = (uint)puVar21[1];
    uStack_d0 = *puVar21;
  }
  iVar11 = uStack_d0._4_4_;
  if (-1 < uStack_c8._3_1_) {
    iVar11 = (int)uStack_c8._3_1_;
  }
  if (uVar12 == 1 && iVar11 == 0) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_d0,0x16c23c);
  }
  uStack_1e4 = 3;
  uStack_1e8 = 0x13b3b9;
  uStack_408 = 0x30013b3b9;
  uVar10 = unnamed_function_7014(param2,&uStack_408);
  iVar11 = unnamed_function_7010(uVar10);
  iVar17 = param1[0xe];
  if (iVar11 == 0) {
    iVar11 = uStack_d0._4_4_;
    if (-1 < uStack_c8._3_1_) {
      iVar11 = (int)uStack_c8._3_1_;
    }
    bVar7 = iVar11 != 0;
  }
  else {
    bVar7 = true;
  }
  if ((iVar17 != 0) && ((bool)*(char *)(iVar17 + 0x90) != bVar7)) {
    *(bool *)(iVar17 + 0x90) = bVar7;
    uRam001f2fd8 = 0;
  }
  iVar17 = param1[0xe];
  *(undefined1 *)(iVar17 + 0x108) = 1;
  iVar11 = uStack_d0._4_4_;
  if (-1 < uStack_c8._3_1_) {
    iVar11 = (int)uStack_c8._3_1_;
  }
  if (iVar11 == 0) {
    uStack_120._0_4_ = (undefined8 *)0x0;
    uStack_120._4_4_ = 0;
    uStack_118._0_4_ = 0;
    uStack_118._4_4_ = 0x3f19999a;
  }
  else {
    auStack_1f8 = ZEXT816(0);
    auStack_418 = ZEXT816(0);
    unnamed_function_11188(&uStack_120,&uStack_d0,auStack_418);
    iVar17 = param1[0xe];
  }
  auVar6._8_4_ = (uint)uStack_118;
  auVar6._0_8_ = CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
  auVar6._12_4_ = uStack_118._4_4_;
  *(undefined1 (*) [16])(iVar17 + 0x10c) = auVar6;
  iVar11 = param1[0xf];
  if (uVar12 == 0) {
    if (iVar11 != 0) goto code_r0x8089d7a6;
  }
  else {
    if (iVar11 == 0) {
      iVar17 = *param1;
      iVar29 = (int)*(char *)(iVar17 + 0xf);
      iVar11 = *(int *)(iVar17 + 8);
      if (-1 < iVar29) {
        iVar11 = iVar29;
      }
      uVar22 = iVar11 + 5;
      uStack_120 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120);
      uStack_118 = (double)CONCAT44(uStack_118._4_4_,(uint)uStack_118);
      if (0x7fffffee < uVar22) goto code_r0x8089e047;
      auVar27._0_8_ = *(double *)(param1 + 0x1e) * 32.0 + 0.5;
      auVar27._8_8_ = *(double *)(param1 + 0x1e) * 36.0 + 0.5;
      auVar28 = f64x2_floor(auVar27);
      iVar24 = *(int *)(iVar17 + 4);
      if (uVar22 < 0xb) {
        uStack_258._0_4_ = (undefined8 ***)CONCAT13((char)uVar22,(undefined3)uStack_258);
        puVar25 = &uStack_260;
      }
      else {
        puVar25 = (undefined8 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        uStack_258._0_4_ = (undefined8 ***)((uVar22 & 0x7ffffff0) + 0x80000010);
        uStack_260._0_4_ = (undefined1 (*) [16])puVar25;
        uStack_260._4_4_ = uVar22;
      }
      if (iVar11 != 0) {
        if (-1 < iVar29) {
          iVar24 = iVar17 + 4;
        }
        memory_copy(0,0,iVar11,iVar24,puVar25);
      }
      puVar23 = (undefined4 *)((int)puVar25 + iVar11);
      *(undefined1 *)((int)puVar23 + 5) = 0;
      *(undefined1 *)(puVar23 + 1) = uRam0013c5e3;
      *puVar23 = uRam0013c5df;
      uStack_110 = (double)(int)auVar28._0_8_;
      auVar36._0_8_ = (*(double *)(param1 + 0x1c) - uStack_110) * 0.5 + 0.5;
      auVar36._8_8_ = (*(double *)(param1 + 0x1c) - (double)(int)auVar28._8_8_) * 0.5 + 0.5;
      auVar37 = f64x2_floor(auVar36);
      uStack_120._0_4_ = auVar37._0_4_;
      uStack_120._4_4_ = auVar37._4_4_;
      uStack_118._0_4_ = auVar37._8_4_;
      uStack_118._4_4_ = auVar37._12_4_;
      uStack_108 = (double)(int)auVar28._8_8_;
      pppuStack_204 = (undefined8 ***)export::_Znwm(0x20);
      *(undefined1 *)((int)pppuStack_204 + 0x1a) = 0;
      *(undefined8 *)pppuStack_204 = uRam0013ea6a;
      *(undefined1 (*) [16])((undefined8 ****)pppuStack_204 + 2) = auRam0013ea72;
      *(undefined2 *)((undefined8 ****)pppuStack_204 + 6) = uRam0013ea82;
      uStack_200 = 0x800000200000001a;
      iVar11 = unnamed_function_8882(iVar17,&uStack_260,&uStack_120,&pppuStack_204);
      param1[0xf] = iVar11;
      if ((longlong)uStack_200 < 0) {
        unnamed_function_14769(pppuStack_204);
      }
      if ((int)(undefined8 ***)uStack_258 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_260);
      }
      iVar11 = param1[0xf];
      *(undefined8 *)(iVar11 + 0x98) = 0x3fdccccccccccccd;
    }
code_r0x8089d7a6:
    if ((iVar11 != 0) && (*(byte *)(iVar11 + 0x90) != uVar12)) {
      *(char *)(iVar11 + 0x90) = (char)uVar12;
      uRam001f2fd8 = 0;
    }
  }
  uStack_208 = 4;
  uStack_20c = 0x139170;
  uStack_420 = 0x400139170;
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_420);
  dVar26 = uStack_110;
  if ((*pcVar9 == '\x05') &&
     (uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined1 (*) [16])uStack_260),
     uStack_258 = (double)CONCAT44(uStack_258._4_4_,(undefined8 ***)uStack_258),
     uStack_120 = (double)CONCAT44(uStack_120._4_4_,(undefined8 *)uStack_120),
     uStack_118 = (double)CONCAT44(uStack_118._4_4_,(uint)uStack_118), param1[0x10] == 0)) {
    iVar17 = *param1;
    iVar29 = (int)*(char *)(iVar17 + 0xf);
    iVar11 = *(int *)(iVar17 + 8);
    if (-1 < iVar29) {
      iVar11 = iVar29;
    }
    uVar12 = iVar11 + 10;
    if (0x7fffffee < uVar12) {
code_r0x8089e047:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar24 = *(int *)(iVar17 + 4);
    if (uVar12 < 0xb) {
      uStack_200 = CONCAT17((char)uVar12,(undefined7)uStack_200);
      ppppuVar14 = &pppuStack_204;
    }
    else {
      ppppuVar14 = (undefined8 ****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_200 = CONCAT44((uVar12 & 0x7ffffff0) + 0x80000010,uVar12);
      pppuStack_204 = (undefined8 ***)ppppuVar14;
    }
    if (iVar11 != 0) {
      if (-1 < iVar29) {
        iVar24 = iVar17 + 4;
      }
      memory_copy(0,0,iVar11,iVar24,ppppuVar14);
    }
    puVar25 = (undefined8 *)((int)ppppuVar14 + iVar11);
    *(undefined1 *)((int)puVar25 + 10) = 0;
    *(undefined2 *)(puVar25 + 1) = uRam00141b09;
    *puVar25 = uRam00141b01;
    dVar26 = *(double *)(param1 + 0x1e);
    uStack_108 = (double)(int)FLOOR(dVar26 * 49.0 + 0.5);
    uStack_118 = (double)(int)FLOOR(dVar26 * 14.0 + 0.5);
    uStack_120 = (double)(int)FLOOR(dVar26 * 3.0 + 0.5);
    uStack_260._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_260 & 0xffffff00);
    uStack_258._0_4_ = (undefined8 ***)((uint)(undefined8 ***)uStack_258 & 0xffffff);
    uStack_110 = uStack_108;
    iVar11 = unnamed_function_8882(iVar17,&pppuStack_204,&uStack_120,&uStack_260);
    if ((int)(undefined8 ***)uStack_258 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_260);
    }
    param1[0x10] = iVar11;
    *(undefined1 *)(iVar11 + 0x90) = 0;
    if ((longlong)uStack_200 < 0) {
      unnamed_function_14769(pppuStack_204);
    }
    unnamed_function_8884(&uStack_120,9.0,uRam001de168,0x16be05,0x1332a9,0);
    uStack_210 = 7;
    uStack_214 = 0x1361d0;
    unnamed_function_8885(&uStack_240,11.105,9.9);
    uStack_428 = CONCAT44(uStack_210,uStack_214);
    uStack_450 = uStack_240;
    auStack_448 = auStack_238;
    auStack_438 = auStack_228;
    unnamed_function_7016(&uStack_120,&uStack_428,&uStack_450);
    iVar17 = *param1;
    iVar29 = (int)*(char *)(iVar17 + 0xf);
    iVar11 = *(int *)(iVar17 + 8);
    if (-1 < iVar29) {
      iVar11 = iVar29;
    }
    uVar12 = iVar11 + 0xc;
    if (0x7fffffee < uVar12) goto code_r0x8089e047;
    iVar24 = *(int *)(iVar17 + 4);
    if (uVar12 < 0xb) {
      uStack_200 = CONCAT17((char)uVar12,(undefined7)uStack_200);
      ppppuVar14 = &pppuStack_204;
    }
    else {
      ppppuVar14 = (undefined8 ****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_200 = CONCAT44((uVar12 & 0x7ffffff0) + 0x80000010,uVar12);
      pppuStack_204 = (undefined8 ***)ppppuVar14;
    }
    if (iVar11 != 0) {
      if (-1 < iVar29) {
        iVar24 = iVar17 + 4;
      }
      memory_copy(0,0,iVar11,iVar24,ppppuVar14);
    }
    puVar25 = (undefined8 *)((int)ppppuVar14 + iVar11);
    *(undefined1 *)((int)puVar25 + 0xc) = 0;
    *(undefined4 *)(puVar25 + 1) = uRam00139acc;
    *puVar25 = uRam00139ac4;
    dVar26 = *(double *)(param1 + 0x1e);
    dStack_248 = (double)(int)FLOOR(dVar26 * 11.0 + 0.5);
    dStack_250 = (double)(int)FLOOR(dVar26 * 43.0 + 0.5);
    uStack_258 = (double)(int)FLOOR(dVar26 * 48.0 + 0.5);
    uStack_260 = (double)(int)FLOOR(dVar26 * 24.0 + 0.5);
    auStack_26c[0] = auStack_26c[0] & 0xffffff00;
    cStack_261 = '\0';
    iVar11 = unnamed_function_8883(iVar17,&pppuStack_204,&uStack_260,auStack_26c,&uStack_120);
    param1[0x11] = iVar11;
    if (cStack_261 < '\0') {
      unnamed_function_14769(auStack_26c[0]);
    }
    if ((longlong)uStack_200 < 0) {
      unnamed_function_14769(pppuStack_204);
    }
    piVar20 = piStack_fc;
    dVar35 = uStack_108;
    if ((piStack_fc != (int *)0x0) &&
       (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar11 = piVar20[2];
      if ((iVar11 == 0) || (piVar20[2] = iVar11 + -1, dVar35 = uStack_108, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        dVar35 = uStack_108;
      }
    }
    uStack_108._4_4_ = (int *)((ulonglong)dVar35 >> 0x20);
    piVar20 = uStack_108._4_4_;
    dVar26 = uStack_110;
    if ((uStack_108._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
      uStack_108 = dVar35;
      iVar11 = piVar20[2];
      if ((iVar11 == 0) ||
         (piVar20[2] = iVar11 + -1, dVar35 = uStack_108, dVar26 = uStack_110, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        dVar35 = uStack_108;
        dVar26 = uStack_110;
      }
    }
    uStack_110._4_4_ = (int *)((ulonglong)dVar26 >> 0x20);
    piVar20 = uStack_110._4_4_;
    uStack_108 = dVar35;
    if ((uStack_110._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
      uStack_110 = dVar26;
      iVar11 = piVar20[2];
      if ((iVar11 == 0) || (piVar20[2] = iVar11 + -1, dVar26 = uStack_110, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        dVar26 = uStack_110;
      }
    }
  }
  iVar11 = param1[0x10];
  if (iVar11 != 0) {
    uStack_110 = dVar26;
    if (*pcVar9 == '\x05') {
      uStack_270 = 5;
      uStack_274 = 0x141a8b;
      uStack_458 = 0x500141a8b;
      pcVar15 = (char *)unnamed_function_7014(pcVar9,&uStack_458);
      uStack_258._0_4_ = (undefined8 ***)((uint)(undefined8 ***)uStack_258 & 0xffffff);
      uStack_260._0_4_ = (undefined1 (*) [16])((uint)(undefined1 (*) [16])uStack_260 & 0xffffff00);
      pdVar30 = *(double **)(pcVar15 + 0x10);
      if (*pcVar15 != '\x03') {
        pdVar30 = (double *)&uStack_260;
      }
      if (*(char *)((int)pdVar30 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_120,*(undefined4 *)pdVar30,*(undefined4 *)((int)pdVar30 + 4));
        dVar26 = uStack_120;
        dVar35 = uStack_118;
      }
      else {
        uStack_118._0_4_ = *(undefined4 *)(pdVar30 + 1);
        dVar35 = (double)CONCAT44(uStack_118._4_4_,*(undefined4 *)(pdVar30 + 1));
        dVar26 = *pdVar30;
      }
      uStack_120._4_4_ = (uint)((ulonglong)dVar26 >> 0x20);
      uStack_118._3_1_ = (byte)((ulonglong)dVar35 >> 0x18);
      if (-1 < (char)uStack_118._3_1_) {
        uStack_120._4_4_ = (uint)uStack_118._3_1_;
      }
      bVar7 = uStack_120._4_4_ != 0;
      iVar11 = param1[0x10];
    }
    else {
      bVar7 = false;
      dVar26 = (double)((ulonglong)uStack_120 & 0xffffffffffffff00);
      dVar35 = (double)((ulonglong)uStack_118 & 0xffffffff00ffffff);
    }
    if ((iVar11 != 0) && ((bool)*(char *)(iVar11 + 0x90) != bVar7)) {
      *(bool *)(iVar11 + 0x90) = bVar7;
      uRam001f2fd8 = 0;
    }
    uStack_120 = dVar26;
    uStack_118 = dVar35;
    unnamed_function_8888(param1[0x10],&uStack_120);
    iVar11 = param1[0x11];
    cVar38 = *pcVar9;
    if (cVar38 == '\x05') {
      uStack_278 = 7;
      uStack_27c = 0x139abc;
      uStack_460 = 0x700139abc;
      pcVar9 = (char *)unnamed_function_7014(pcVar9,&uStack_460);
      uStack_200 = uStack_200 & 0xffffffffffffff;
      pppuStack_204 = (undefined8 ***)((uint)pppuStack_204 & 0xffffff00);
      ppppuVar14 = *(undefined8 *****)(pcVar9 + 0x10);
      if (*pcVar9 != '\x03') {
        ppppuVar14 = &pppuStack_204;
      }
      if (*(char *)((int)ppppuVar14 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_260,*ppppuVar14,ppppuVar14[1]);
      }
      else {
        uStack_258._0_4_ = ppppuVar14[2];
        uStack_258 = (double)CONCAT44(uStack_258._4_4_,ppppuVar14[2]);
        uStack_260 = *(double *)ppppuVar14;
      }
    }
    else {
      uStack_260 = (double)((ulonglong)uStack_260 & 0xffffffffffffff00);
      uStack_258 = (double)((ulonglong)uStack_258 & 0xffffffff00ffffff);
    }
    unnamed_function_8889(iVar11,&uStack_260);
    if ((int)(undefined8 ***)uStack_258 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_260);
    }
    dVar26 = uStack_118;
    if ((cVar38 == '\x05') && ((longlong)uStack_200 < 0)) {
      unnamed_function_14769(pppuStack_204);
      dVar26 = uStack_118;
    }
    uStack_118._3_1_ = (byte)((ulonglong)dVar26 >> 0x18);
    bVar7 = (char)uStack_118._3_1_ < '\0';
    uStack_118 = dVar26;
    dVar26 = uStack_110;
    if (bVar7) {
      unnamed_function_14769((undefined8 *)uStack_120);
      dVar26 = uStack_110;
    }
  }
  uStack_280 = 5;
  uStack_284 = 0x130b1a;
  iVar17 = *param1;
  uStack_468 = 0x500130b1a;
  uStack_110 = dVar26;
  uVar10 = unnamed_function_7014(param2,&uStack_468);
  iVar11 = unnamed_function_7010(uVar10);
  uStack_288 = 9;
  uStack_28c = 0x148500;
  uStack_470 = 0x900148500;
  dVar26 = 0.5;
  if (iVar11 == 0) {
    dVar26 = 1.0;
  }
  pcVar9 = (char *)unnamed_function_7014(param2,&uStack_470);
  dVar35 = *(double *)(pcVar9 + 8);
  if (1 < (byte)(*pcVar9 - 1U)) {
    dVar35 = 1.0;
  }
  if ((iVar17 != 0) && (*(double *)(iVar17 + 0x98) != dVar26 * dVar35)) {
    *(double *)(iVar17 + 0x98) = dVar26 * dVar35;
  }
  uRam001f2fd8 = 0;
  if ((int)uStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  if (uStack_b8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_c0);
  }
  cVar38 = uStack_4._3_1_;
  if (uStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
    cVar38 = uStack_4._3_1_;
  }
code_r0x8089e024:
  if (cVar38 < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F8927   WASM index 8927  Address 0x8089e04e */

void unnamed_function_8927(undefined8 *param1,undefined4 param2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *param1_00;
  undefined1 (*pauVar5) [16];
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  undefined4 ****ppppuVar12;
  undefined4 *param1_01;
  undefined8 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 ***pppuStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined4 ***pppuStack_c;
  undefined8 *puStack_8;
  
  unnamed_function_4363(auStack_40,param2);
  iVar4 = unnamed_function_5754(auStack_40);
  if (iVar4 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uStack_44 = 2;
    uStack_48 = 0x13dad5;
    uStack_a0 = 0x20013dad5;
    param1_00 = (char *)unnamed_function_7014(auStack_40,&uStack_a0);
    if (*param1_00 == '\x04') {
      uVar3 = 0;
      uStack_50 = 0;
      uStack_58 = 0;
      iStack_5c = 0;
      uStack_64 = 0;
      iStack_68 = 0;
      uStack_70 = 0;
      iVar4 = unnamed_function_7011(param1_00);
      if (iVar4 != 0) {
        do {
          pauVar5 = (undefined1 (*) [16])unnamed_function_7012(param1_00,uVar3);
          if (uStack_70._4_4_ == iStack_68) {
            puVar6 = (undefined1 *)unnamed_function_551(&uStack_70,pauVar5);
          }
          else {
            pauVar10 = (undefined1 (*) [16])((int)uStack_70 + uStack_70._4_4_ * 0x28);
            *pauVar10 = *pauVar5;
            *(undefined4 *)pauVar10[1] = *(undefined4 *)pauVar5[1];
            iVar4 = *(int *)(pauVar5[1] + 4);
            *(int *)(pauVar10[1] + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            *(undefined4 *)(pauVar10[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
            iVar4 = *(int *)(pauVar5[1] + 0xc);
            *(int *)(pauVar10[1] + 0xc) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            *(undefined4 *)pauVar10[2] = *(undefined4 *)pauVar5[2];
            iVar4 = *(int *)(pauVar5[2] + 4);
            *(int *)(pauVar10[2] + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            puVar6 = pauVar10[2] + 8;
          }
          uStack_70 = CONCAT44(((int)puVar6 - (int)uStack_70) / 0x28,(int)uStack_70);
          uVar8 = unnamed_function_7011(param1_00);
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar8);
      }
      uStack_74 = 2;
      uStack_78 = 0x12f25e;
      uStack_a8 = 0x20012f25e;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_40,&uStack_a8);
      if (uStack_70._4_4_ == iStack_68) {
        puVar6 = (undefined1 *)unnamed_function_551(&uStack_70,pauVar5);
      }
      else {
        pauVar10 = (undefined1 (*) [16])((int)uStack_70 + uStack_70._4_4_ * 0x28);
        *pauVar10 = *pauVar5;
        *(undefined4 *)pauVar10[1] = *(undefined4 *)pauVar5[1];
        iVar4 = *(int *)(pauVar5[1] + 4);
        *(int *)(pauVar10[1] + 4) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        *(undefined4 *)(pauVar10[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
        iVar4 = *(int *)(pauVar5[1] + 0xc);
        *(int *)(pauVar10[1] + 0xc) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        *(undefined4 *)pauVar10[2] = *(undefined4 *)pauVar5[2];
        iVar4 = *(int *)(pauVar5[2] + 4);
        *(int *)(pauVar10[2] + 4) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        puVar6 = pauVar10[2] + 8;
      }
      uStack_7c = 3;
      uStack_80 = 0x13c688;
      uStack_70 = CONCAT44(((int)puVar6 - (int)uStack_70) / 0x28,(int)uStack_70);
      uStack_b0 = 0x30013c688;
      uVar7 = unnamed_function_7014(auStack_40,&uStack_b0);
      iVar4 = unnamed_function_7011(uVar7);
      if (iVar4 != 0) {
        uStack_84 = 3;
        uStack_88 = 0x13c688;
        uVar3 = 0;
        do {
          uStack_b8 = CONCAT44(uStack_84,uStack_88);
          uVar7 = unnamed_function_7014(auStack_40,&uStack_b8);
          pauVar5 = (undefined1 (*) [16])unnamed_function_7012(uVar7,uVar3);
          if (uStack_70._4_4_ == iStack_68) {
            puVar6 = (undefined1 *)unnamed_function_551(&uStack_70,pauVar5);
          }
          else {
            pauVar10 = (undefined1 (*) [16])((int)uStack_70 + uStack_70._4_4_ * 0x28);
            *pauVar10 = *pauVar5;
            *(undefined4 *)pauVar10[1] = *(undefined4 *)pauVar5[1];
            iVar4 = *(int *)(pauVar5[1] + 4);
            *(int *)(pauVar10[1] + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            *(undefined4 *)(pauVar10[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
            iVar4 = *(int *)(pauVar5[1] + 0xc);
            *(int *)(pauVar10[1] + 0xc) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            *(undefined4 *)pauVar10[2] = *(undefined4 *)pauVar5[2];
            iVar4 = *(int *)(pauVar5[2] + 4);
            *(int *)(pauVar10[2] + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            puVar6 = pauVar10[2] + 8;
          }
          uStack_c0 = CONCAT44(uStack_7c,uStack_80);
          uStack_70 = CONCAT44(((int)puVar6 - (int)uStack_70) / 0x28,(int)uStack_70);
          uVar7 = unnamed_function_7014(auStack_40,&uStack_c0);
          uVar8 = unnamed_function_7011(uVar7);
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar8);
      }
      if (uStack_70._4_4_ != 0) {
        iVar16 = (int)uStack_70 + uStack_70._4_4_ * 0x28;
        iVar4 = (int)uStack_70;
        do {
          iVar18 = unnamed_function_5754(iVar4);
          if (iVar18 != 0) {
            unnamed_function_8928(&pppuStack_94,iVar4);
            iVar14 = uStack_64._4_4_;
            iVar11 = uStack_64._4_4_ * 0xc;
            iVar18 = (int)uStack_64;
            if (uStack_64._4_4_ == 0) {
              iVar2 = 0;
code_r0x8089e4db:
              if (iVar2 == iVar11) goto code_r0x8089e4e3;
            }
            else {
              iVar2 = 0;
              uVar3 = uStack_90;
              ppppuVar12 = (undefined4 ****)pppuStack_94;
              if (-1 < uStack_8c._3_1_) {
                uVar3 = (int)uStack_8c._3_1_;
                ppppuVar12 = &pppuStack_94;
              }
              do {
                puVar15 = (undefined4 *)(iVar2 + iVar18);
                uVar17 = (uint)*(char *)((int)puVar15 + 0xb);
                uVar8 = puVar15[1];
                if (-1 < (int)uVar17) {
                  uVar8 = uVar17;
                }
                if (uVar3 == uVar8) {
                  param1_01 = (undefined4 *)*puVar15;
                  if (-1 < (int)uVar17) {
                    param1_01 = puVar15;
                  }
                  iVar9 = unnamed_function_14743(param1_01,ppppuVar12,uVar3);
                  if (iVar9 == 0) goto code_r0x8089e4db;
                }
                iVar2 = iVar2 + 0xc;
              } while (iVar11 != iVar2);
code_r0x8089e4e3:
              puStack_14 = (undefined8 *)(iVar11 + iVar18);
              puStack_8 = &uStack_64;
              pppuStack_c = &pppuStack_94;
              ppuStack_10 = &puStack_14;
              if (iStack_5c == iVar14) {
                unnamed_function_174(&ppuStack_10);
              }
              else {
                if (uStack_8c < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puStack_14,pppuStack_94,uStack_90);
                }
                else {
                  *(int *)(puStack_14 + 1) = uStack_8c;
                  *puStack_14 = CONCAT44(uStack_90,pppuStack_94);
                }
                puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
              }
              uStack_64 = CONCAT44(((int)puStack_14 - (int)uStack_64) / 0xc,(int)uStack_64);
              bVar1 = -1 < uStack_50._3_1_;
              iVar18 = uStack_58._4_4_;
              if (bVar1) {
                iVar18 = (int)uStack_50._3_1_;
              }
              if (iVar18 != 0) {
                iVar14 = (uStack_50 & 0x7fffffff) - 1;
                if (bVar1) {
                  iVar14 = 10;
                }
                if (iVar18 == iVar14) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&uStack_58,iVar18,1,iVar18,iVar18,0,1,0x165b0e);
                }
                else {
                  puVar13 = (undefined8 *)uStack_58;
                  if (bVar1) {
                    puVar13 = &uStack_58;
                  }
                  *(undefined1 *)((int)puVar13 + iVar18) = 0x3b;
                  iVar18 = iVar18 + 1;
                  if ((int)uStack_50 < 0) {
                    uStack_58 = CONCAT44(iVar18,(undefined8 *)uStack_58);
                  }
                  else {
                    uStack_50 = CONCAT13((char)iVar18,(undefined3)uStack_50) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar18 + (int)puVar13) = 0;
                }
              }
              uVar3 = uStack_90;
              ppppuVar12 = (undefined4 ****)pppuStack_94;
              if (-1 < uStack_8c._3_1_) {
                uVar3 = (int)uStack_8c._3_1_;
                ppppuVar12 = &pppuStack_94;
              }
              iVar18 = (uStack_50 & 0x7fffffff) - 1;
              bVar1 = -1 < uStack_50._3_1_;
              if (bVar1) {
                iVar18 = 10;
              }
              iVar14 = uStack_58._4_4_;
              if (bVar1) {
                iVar14 = (int)uStack_50._3_1_;
              }
              if ((uint)(iVar18 - iVar14) < uVar3) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_58,iVar18,(uVar3 + iVar14) - iVar18,iVar14,iVar14,0,uVar3,
                           ppppuVar12);
              }
              else if (uVar3 != 0) {
                puVar13 = (undefined8 *)uStack_58;
                if (bVar1) {
                  puVar13 = &uStack_58;
                }
                if (uVar3 != 0) {
                  memory_copy(0,0,uVar3,ppppuVar12,iVar14 + (int)puVar13);
                }
                iVar14 = uVar3 + iVar14;
                if ((int)uStack_50 < 0) {
                  uStack_58 = CONCAT44(iVar14,(undefined8 *)uStack_58);
                }
                else {
                  uStack_50 = CONCAT13((char)iVar14,(undefined3)uStack_50) & 0x7fffffff;
                }
                *(undefined1 *)(iVar14 + (int)puVar13) = 0;
              }
            }
            if (uStack_8c < 0) {
              unnamed_function_14769(pppuStack_94);
            }
          }
          iVar4 = iVar4 + 0x28;
        } while (iVar4 != iVar16);
      }
      iVar16 = (int)uStack_50._3_1_;
      iVar4 = uStack_58._4_4_;
      if (-1 < iVar16) {
        iVar4 = iVar16;
      }
      if (iVar4 == 0) {
        unnamed_function_8928(param1,auStack_40);
      }
      else if (-1 < iVar16) {
        *(uint *)(param1 + 1) = uStack_50;
        *param1 = uStack_58;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,(undefined8 *)uStack_58,uStack_58._4_4_);
      }
      if ((int)uStack_70 != 0) {
        unnamed_function_211(&uStack_70,(int)uStack_70);
        unnamed_function_14769((int)uStack_70);
      }
      iVar4 = (int)uStack_64;
      if ((int)uStack_64 != 0) {
        iVar16 = (int)uStack_64;
        if (uStack_64._4_4_ != 0) {
          iVar16 = uStack_64._4_4_ * 0xc;
          do {
            iVar18 = iVar4 + iVar16;
            if (*(char *)(iVar18 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar18 + -0xc));
            }
            iVar16 = iVar16 + -0xc;
          } while (iVar16 != 0);
          iVar16 = (int)uStack_64;
        }
        uStack_64 = CONCAT44((iVar4 - iVar16) / 0xc,(int)uStack_64);
        unnamed_function_14769(iVar16);
      }
      if ((int)uStack_50 < 0) {
        unnamed_function_14769((undefined8 *)uStack_58);
      }
    }
    else {
      unnamed_function_8928(param1,auStack_40);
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
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piStack_2c[2];
    if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F8928   WASM index 8928  Address 0x8089e928 */

void unnamed_function_8928(undefined8 *param1,undefined4 param2)

{
  bool bVar1;
  undefined4 ***pppuVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 **ppuStack_7c;
  uint uStack_78;
  char cStack_71;
  undefined4 **ppuStack_70;
  uint uStack_6c;
  char cStack_65;
  undefined4 auStack_64 [2];
  char cStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 9;
  uStack_8 = 0x12e291;
  uStack_88 = 0x90012e291;
  uVar3 = unnamed_function_7014(param2,&uStack_88);
  dVar5 = unnamed_function_5753(uVar3);
  uStack_18 = 0x30014809b;
  uStack_90 = 0x30014809b;
  uVar3 = unnamed_function_7014(param2,&uStack_90);
  uVar3 = unnamed_function_7012(uVar3,0);
  dVar6 = unnamed_function_5753(uVar3);
  dVar6 = FLOOR(dVar5 * dVar6 * 255.0 + 0.5);
  if (255.0 <= dVar6) {
    dVar6 = 255.0;
  }
  unnamed_function_5760(auStack_64,dVar6);
  puVar4 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_64,0,0x16d446,4);
  uVar10 = *(uint *)(puVar4 + 1);
  uVar11 = *puVar4;
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  iVar7 = (uVar10 & 0x7fffffff) - 1;
  uStack_50._3_1_ = (char)(uVar10 >> 0x18);
  bVar1 = -1 < uStack_50._3_1_;
  if (bVar1) {
    iVar7 = 10;
  }
  uStack_58._4_4_ = (int)((ulonglong)uVar11 >> 0x20);
  iVar8 = uStack_58._4_4_;
  if (bVar1) {
    iVar8 = (int)uStack_50._3_1_;
  }
  uStack_58 = uVar11;
  uStack_50 = uVar10;
  if (iVar7 == iVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_58,iVar7,1,iVar7,iVar7,0,1,0x16b4b0);
  }
  else {
    uStack_58._0_4_ = (undefined8 *)uVar11;
    puVar4 = (undefined8 *)uStack_58;
    if (bVar1) {
      puVar4 = &uStack_58;
    }
    *(undefined1 *)((int)puVar4 + iVar8) = 0x2c;
    iVar8 = iVar8 + 1;
    if ((int)uStack_50 < 0) {
      uStack_58 = CONCAT44(iVar8,(undefined8 *)uStack_58);
    }
    else {
      uStack_50 = CONCAT13((char)iVar8,(undefined3)uStack_50) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar4) = 0;
  }
  uStack_40 = uStack_50;
  uStack_48 = uStack_58;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_18 = 0x30014809b;
  uStack_98 = 0x30014809b;
  uVar3 = unnamed_function_7014(param2,&uStack_98);
  uVar3 = unnamed_function_7012(uVar3,1);
  dVar6 = unnamed_function_5753(uVar3);
  dVar6 = FLOOR(dVar5 * dVar6 * 255.0 + 0.5);
  if (255.0 <= dVar6) {
    dVar6 = 255.0;
  }
  unnamed_function_5760(&ppuStack_70,dVar6);
  pppuVar2 = (undefined4 ***)ppuStack_70;
  if (-1 < cStack_65) {
    uStack_6c = (int)cStack_65;
    pppuVar2 = &ppuStack_70;
  }
  iVar7 = (uStack_40 & 0x7fffffff) - 1;
  iVar8 = (int)uStack_40._3_1_;
  if (-1 < iVar8) {
    iVar7 = 10;
  }
  iVar9 = uStack_48._4_4_;
  if (-1 < iVar8) {
    iVar9 = iVar8;
  }
  if ((uint)(iVar7 - iVar9) < uStack_6c) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_48,iVar7,(uStack_6c + iVar9) - iVar7,iVar9,iVar9,0,uStack_6c,pppuVar2);
  }
  else if (uStack_6c != 0) {
    puVar4 = (undefined8 *)uStack_48;
    if (-1 < iVar8) {
      puVar4 = &uStack_48;
    }
    if (uStack_6c != 0) {
      memory_copy(0,0,uStack_6c,pppuVar2,iVar9 + (int)puVar4);
    }
    iVar9 = uStack_6c + iVar9;
    if ((int)uStack_40 < 0) {
      uStack_48 = CONCAT44(iVar9,(undefined8 *)uStack_48);
    }
    else {
      uStack_40 = CONCAT13((char)iVar9,(undefined3)uStack_40) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar4) = 0;
  }
  uVar10 = uStack_40;
  uVar11 = uStack_48;
  uStack_30 = uStack_40;
  uStack_38 = uStack_48;
  uStack_48 = 0;
  uStack_40 = 0;
  iVar7 = (uVar10 & 0x7fffffff) - 1;
  uStack_30._3_1_ = (char)(uVar10 >> 0x18);
  bVar1 = -1 < uStack_30._3_1_;
  if (bVar1) {
    iVar7 = 10;
  }
  uStack_38._4_4_ = (int)((ulonglong)uVar11 >> 0x20);
  iVar8 = uStack_38._4_4_;
  if (bVar1) {
    iVar8 = (int)uStack_30._3_1_;
  }
  uStack_38 = uVar11;
  uStack_30 = uVar10;
  if (iVar7 == iVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_38,iVar7,1,iVar7,iVar7,0,1,0x16b4b0);
  }
  else {
    uStack_38._0_4_ = (undefined8 *)uVar11;
    puVar4 = (undefined8 *)uStack_38;
    if (bVar1) {
      puVar4 = &uStack_38;
    }
    *(undefined1 *)((int)puVar4 + iVar8) = 0x2c;
    iVar8 = iVar8 + 1;
    if ((int)uStack_30 < 0) {
      uStack_38 = CONCAT44(iVar8,(undefined8 *)uStack_38);
    }
    else {
      uStack_30 = CONCAT13((char)iVar8,(undefined3)uStack_30) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar4) = 0;
  }
  uStack_20 = uStack_30;
  uStack_28 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_18 = 0x30014809b;
  uStack_a0 = 0x30014809b;
  uVar3 = unnamed_function_7014(param2,&uStack_a0);
  uVar3 = unnamed_function_7012(uVar3,2);
  dVar6 = unnamed_function_5753(uVar3);
  dVar5 = FLOOR(dVar5 * dVar6 * 255.0 + 0.5);
  if (255.0 <= dVar5) {
    dVar5 = 255.0;
  }
  unnamed_function_5760(&ppuStack_7c,dVar5);
  pppuVar2 = (undefined4 ***)ppuStack_7c;
  if (-1 < cStack_71) {
    uStack_78 = (int)cStack_71;
    pppuVar2 = &ppuStack_7c;
  }
  iVar7 = (uStack_20 & 0x7fffffff) - 1;
  iVar8 = (int)uStack_20._3_1_;
  if (-1 < iVar8) {
    iVar7 = 10;
  }
  iVar9 = uStack_28._4_4_;
  if (-1 < iVar8) {
    iVar9 = iVar8;
  }
  if ((uint)(iVar7 - iVar9) < uStack_78) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar7,(uStack_78 + iVar9) - iVar7,iVar9,iVar9,0,uStack_78,pppuVar2);
  }
  else if (uStack_78 != 0) {
    puVar4 = (undefined8 *)uStack_28;
    if (-1 < iVar8) {
      puVar4 = &uStack_28;
    }
    if (uStack_78 != 0) {
      memory_copy(0,0,uStack_78,pppuVar2,iVar9 + (int)puVar4);
    }
    iVar9 = uStack_78 + iVar9;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar9,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar9,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar4) = 0;
  }
  uVar10 = uStack_20;
  uVar11 = uStack_28;
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  iVar7 = (uVar10 & 0x7fffffff) - 1;
  uStack_10._3_1_ = (char)(uVar10 >> 0x18);
  bVar1 = -1 < uStack_10._3_1_;
  if (bVar1) {
    iVar7 = 10;
  }
  uStack_18._4_4_ = (int)((ulonglong)uVar11 >> 0x20);
  iVar8 = uStack_18._4_4_;
  if (bVar1) {
    iVar8 = (int)uStack_10._3_1_;
  }
  uStack_18 = uVar11;
  uStack_10 = uVar10;
  if (iVar7 == iVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_18,iVar7,1,iVar7,iVar7,0,1,0x16d3cb);
  }
  else {
    uStack_18._0_4_ = (undefined8 *)uVar11;
    puVar4 = (undefined8 *)uStack_18;
    if (bVar1) {
      puVar4 = &uStack_18;
    }
    *(undefined1 *)((int)puVar4 + iVar8) = 0x29;
    iVar8 = iVar8 + 1;
    if ((int)uStack_10 < 0) {
      uStack_18 = CONCAT44(iVar8,(undefined8 *)uStack_18);
    }
    else {
      uStack_10 = CONCAT13((char)iVar8,(undefined3)uStack_10) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar4) = 0;
  }
  *(uint *)(param1 + 1) = uStack_10;
  *param1 = uStack_18;
  uStack_18 = 0;
  uStack_10 = 0;
  if (cStack_71 < '\0') {
    unnamed_function_14769(ppuStack_7c);
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(ppuStack_70);
  }
  if ((int)uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  if ((int)uStack_50 < 0) {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(auStack_64[0]);
  }
  return;
}



/* F8929   WASM index 8929  Address 0x8089efb9 */

void unnamed_function_8929
               (undefined4 param1,undefined4 param2,undefined1 (*param3) [16],double param4,
               int param5)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [11];
  undefined1 auVar4 [16];
  undefined1 auVar5 [11];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int *piVar11;
  undefined4 in_register_20000004;
  undefined8 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined4 uVar18;
  ulonglong *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 *puVar22;
  undefined4 *puVar23;
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  uint uVar26;
  double param1_00;
  double dVar27;
  longlong lVar28;
  uint *puVar29;
  uint uVar30;
  int *piVar31;
  double dVar32;
  undefined8 uVar33;
  uint param3_00;
  uint uVar34;
  int iVar35;
  double dVar36;
  undefined1 auVar37 [16];
  undefined1 auStack_1280 [16];
  undefined1 auStack_1270 [16];
  undefined8 uStack_1260;
  undefined8 uStack_1258;
  double dStack_1250;
  undefined8 uStack_1248;
  undefined1 auStack_1240 [16];
  undefined8 uStack_1230;
  undefined8 uStack_1228;
  undefined8 uStack_1220;
  undefined1 auStack_1218 [16];
  undefined1 auStack_1208 [16];
  undefined8 uStack_11f8;
  undefined8 uStack_11f0;
  undefined8 uStack_11e8;
  double dStack_11e0;
  undefined8 uStack_11d8;
  undefined1 auStack_11d0 [16];
  undefined8 uStack_11c0;
  undefined8 uStack_11b8;
  undefined1 auStack_11b0 [16];
  undefined8 uStack_11a0;
  undefined1 auStack_1198 [16];
  undefined8 uStack_1188;
  undefined8 uStack_1180;
  undefined8 uStack_1178;
  undefined8 uStack_1170;
  undefined8 uStack_1168;
  undefined1 auStack_1160 [16];
  undefined8 uStack_1150;
  undefined8 uStack_1148;
  double dStack_1140;
  undefined8 uStack_1138;
  undefined1 auStack_1130 [16];
  undefined8 uStack_1120;
  undefined8 uStack_1118;
  undefined8 uStack_1110;
  undefined1 auStack_1108 [16];
  undefined1 auStack_10f8 [16];
  undefined8 uStack_10e8;
  undefined1 auStack_10e0 [16];
  undefined8 uStack_10d0;
  undefined1 auStack_10c8 [16];
  undefined8 uStack_10b8;
  undefined8 uStack_10b0;
  undefined8 uStack_10a8;
  undefined8 uStack_10a0;
  undefined8 uStack_1098;
  undefined1 auStack_1090 [16];
  undefined1 auStack_1080 [16];
  undefined8 uStack_1070;
  undefined8 uStack_1068;
  undefined1 auStack_1060 [16];
  undefined8 uStack_1040;
  undefined8 uStack_1038;
  undefined1 auStack_1030 [16];
  undefined8 uStack_1010;
  undefined1 auStack_1008 [16];
  undefined8 uStack_ff8;
  undefined1 auStack_ff0 [16];
  undefined8 uStack_fe0;
  undefined1 auStack_fd8 [16];
  undefined8 uStack_fc8;
  undefined1 auStack_fc0 [16];
  undefined8 uStack_fb0;
  undefined8 uStack_fa8;
  undefined1 auStack_fa0 [16];
  undefined1 auStack_f90 [16];
  undefined8 uStack_f80;
  undefined8 uStack_f78;
  undefined8 uStack_f70;
  undefined1 auStack_f68 [16];
  undefined8 uStack_f58;
  undefined1 auStack_f50 [16];
  undefined8 uStack_f40;
  undefined1 auStack_f38 [16];
  undefined8 uStack_f28;
  undefined1 auStack_f20 [16];
  undefined8 uStack_f10;
  undefined8 uStack_f08;
  undefined1 auStack_f00 [16];
  undefined1 auStack_ef0 [16];
  undefined8 uStack_ee0;
  undefined8 uStack_ed8;
  undefined1 auStack_ed0 [16];
  undefined1 auStack_ec0 [16];
  undefined8 uStack_eb0;
  undefined8 uStack_ea8;
  undefined8 uStack_ea0;
  undefined1 auStack_e98 [16];
  undefined1 auStack_e88 [16];
  undefined8 uStack_e78;
  undefined8 uStack_e70;
  undefined8 uStack_e68;
  undefined1 auStack_e60 [16];
  undefined1 auStack_e50 [16];
  undefined8 uStack_e40;
  undefined8 uStack_e38;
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
  undefined8 uStack_db0;
  double dStack_da8;
  undefined8 uStack_da0;
  undefined1 auStack_d98 [16];
  undefined8 uStack_d88;
  double dStack_d80;
  undefined8 uStack_d78;
  undefined1 auStack_d70 [16];
  undefined8 uStack_d60;
  double dStack_d58;
  undefined8 uStack_d50;
  undefined1 auStack_d48 [16];
  undefined8 uStack_d38;
  double dStack_d30;
  undefined8 uStack_d28;
  undefined1 auStack_d20 [16];
  undefined8 uStack_d10;
  double dStack_d08;
  undefined8 uStack_d00;
  undefined1 auStack_cf8 [16];
  undefined8 uStack_ce8;
  double dStack_ce0;
  undefined8 uStack_cd8;
  undefined1 auStack_cd0 [16];
  undefined8 uStack_cc0;
  undefined8 uStack_cb8;
  undefined8 uStack_cb0;
  undefined8 uStack_ca8;
  undefined8 uStack_ca0;
  undefined8 uStack_c98;
  undefined8 uStack_c90;
  undefined8 uStack_c88;
  undefined8 uStack_c80;
  undefined8 uStack_c78;
  undefined8 uStack_c70;
  undefined8 uStack_c68;
  undefined8 uStack_c60;
  undefined8 uStack_c58;
  undefined8 uStack_c50;
  undefined8 uStack_c48;
  undefined8 uStack_c40;
  undefined8 uStack_c38;
  undefined8 uStack_c30;
  undefined8 uStack_c28;
  undefined8 uStack_c20;
  undefined8 uStack_c18;
  undefined8 uStack_c10;
  undefined8 uStack_c08;
  undefined8 uStack_c00;
  undefined8 uStack_bf8;
  undefined8 uStack_bf0;
  undefined8 uStack_be8;
  undefined8 uStack_be0;
  undefined1 auStack_bd8 [16];
  undefined1 auStack_bc8 [16];
  undefined8 uStack_bb8;
  undefined8 uStack_bb0;
  undefined1 auStack_ba8 [16];
  undefined1 auStack_b98 [16];
  undefined8 uStack_b88;
  undefined8 uStack_b80;
  undefined8 uStack_b78;
  double dStack_b70;
  undefined8 uStack_b68;
  undefined1 auStack_b60 [16];
  undefined8 uStack_b50;
  undefined8 uStack_b48;
  undefined8 uStack_b40;
  undefined1 auStack_b38 [16];
  undefined1 auStack_b28 [16];
  undefined8 uStack_b18;
  undefined8 uStack_b10;
  undefined8 uStack_b08;
  double dStack_b00;
  undefined8 uStack_af8;
  undefined1 auStack_af0 [16];
  undefined8 uStack_ae0;
  undefined8 uStack_ad8;
  undefined8 uStack_ad0;
  undefined1 auStack_ac8 [16];
  undefined1 auStack_ab8 [16];
  undefined8 uStack_aa8;
  undefined8 uStack_aa0;
  undefined8 uStack_a98;
  undefined1 auStack_a90 [16];
  undefined4 uStack_a80;
  int *piStack_a7c;
  undefined4 uStack_a78;
  int iStack_a74;
  int *piStack_a70;
  int *piStack_a6c;
  undefined4 uStack_a68;
  undefined4 uStack_a64;
  undefined1 uStack_a60;
  undefined7 uStack_a5f;
  double dStack_a58;
  undefined8 uStack_a50;
  undefined1 auStack_a48 [16];
  undefined4 uStack_a38;
  undefined4 uStack_a34;
  undefined4 uStack_a30;
  undefined4 uStack_a2c;
  undefined8 uStack_a28;
  undefined8 uStack_a20;
  undefined4 uStack_a18;
  int iStack_a14;
  undefined4 uStack_a10;
  int iStack_a0c;
  undefined4 uStack_a08;
  int iStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined4 uStack_9f8;
  undefined4 uStack_9f4;
  undefined1 uStack_9f0;
  undefined7 uStack_9ef;
  double dStack_9e8;
  undefined8 uStack_9e0;
  undefined1 auStack_9d8 [16];
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined8 uStack_9b8;
  int iStack_9b0;
  undefined1 uStack_9a8;
  undefined7 uStack_9a7;
  undefined8 uStack_9a0;
  undefined4 *puStack_998;
  undefined4 *puStack_994;
  undefined1 auStack_990 [16];
  undefined4 uStack_980;
  undefined4 uStack_97c;
  undefined1 uStack_978;
  undefined7 uStack_977;
  undefined8 uStack_970;
  undefined8 uStack_968;
  undefined1 auStack_960 [16];
  undefined4 uStack_950;
  undefined4 uStack_94c;
  undefined4 uStack_948;
  undefined4 uStack_944;
  undefined1 uStack_940;
  undefined7 uStack_93f;
  double dStack_938;
  undefined8 uStack_930;
  undefined1 auStack_928 [16];
  undefined4 uStack_918;
  undefined4 uStack_914;
  undefined1 uStack_910;
  undefined7 uStack_90f;
  undefined1 auStack_908 [16];
  undefined1 auStack_8f8 [16];
  undefined4 uStack_8e8;
  undefined4 uStack_8e4;
  undefined8 uStack_8e0;
  int iStack_8d8;
  undefined1 uStack_8d0;
  undefined7 uStack_8cf;
  undefined8 uStack_8c8;
  undefined4 *puStack_8c0;
  undefined4 *puStack_8bc;
  undefined1 auStack_8b8 [16];
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined4 uStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined4 uStack_878;
  int *piStack_874;
  undefined4 uStack_870;
  int *piStack_86c;
  undefined4 uStack_868;
  int *piStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined4 uStack_848;
  int *piStack_844;
  undefined4 uStack_840;
  int *piStack_83c;
  undefined4 uStack_838;
  int *piStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined4 uStack_818;
  int *piStack_814;
  undefined4 uStack_810;
  int *piStack_80c;
  undefined4 uStack_808;
  int *piStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined8 uStack_7f8;
  uint uStack_7f0;
  undefined1 uStack_7e8;
  undefined7 uStack_7e7;
  undefined8 uStack_7e0;
  undefined4 *puStack_7d8;
  undefined4 *puStack_7d4;
  undefined1 auStack_7d0 [16];
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  undefined8 uStack_7b8;
  uint uStack_7b0;
  undefined1 uStack_7a8;
  undefined7 uStack_7a7;
  undefined8 uStack_7a0;
  undefined4 *puStack_798;
  undefined4 *puStack_794;
  undefined1 auStack_790 [16];
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined4 uStack_758;
  int iStack_754;
  undefined4 uStack_750;
  int iStack_74c;
  undefined4 uStack_748;
  int iStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  ulonglong uStack_738;
  uint uStack_730;
  undefined1 uStack_728;
  undefined7 uStack_727;
  undefined8 uStack_720;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined1 auStack_710 [16];
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  ulonglong uStack_6f8;
  uint uStack_6f0;
  undefined1 uStack_6e8;
  undefined7 uStack_6e7;
  undefined8 uStack_6e0;
  undefined4 *puStack_6d8;
  undefined4 *puStack_6d4;
  undefined1 auStack_6d0 [16];
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined4 uStack_6a8;
  int *piStack_6a4;
  undefined4 uStack_6a0;
  int iStack_69c;
  undefined4 uStack_698;
  int iStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined4 uStack_670;
  int iStack_66c;
  undefined4 uStack_668;
  int iStack_664;
  undefined4 uStack_660;
  int iStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined4 uStack_638;
  int iStack_634;
  undefined4 uStack_630;
  int iStack_62c;
  undefined4 uStack_628;
  int iStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined1 auStack_618 [8];
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined4 uStack_5d8;
  int iStack_5d4;
  undefined4 uStack_5d0;
  int iStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined4 uStack_5a8;
  int iStack_5a4;
  undefined4 uStack_5a0;
  int iStack_59c;
  undefined4 uStack_598;
  int iStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined1 uStack_588;
  undefined7 uStack_587;
  undefined8 uStack_580;
  undefined4 uStack_578;
  int *piStack_574;
  undefined8 uStack_570;
  int *piStack_568;
  int *piStack_564;
  undefined1 auStack_560 [16];
  undefined4 uStack_550;
  int iStack_54c;
  undefined4 uStack_548;
  int iStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  undefined1 auStack_538 [41];
  undefined7 uStack_50f;
  double dStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined1 uStack_4e8;
  undefined7 uStack_4e7;
  double dStack_4e0;
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined1 uStack_4c0;
  undefined7 uStack_4bf;
  double dStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [24];
  undefined1 uStack_470;
  undefined7 uStack_46f;
  double dStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 uStack_448;
  undefined7 uStack_447;
  double dStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined1 uStack_420;
  undefined7 uStack_41f;
  double dStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  uint *puStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined1 auStack_3e0 [16];
  undefined4 uStack_3d0;
  int *piStack_3cc;
  undefined4 uStack_3c8;
  int *piStack_3c4;
  undefined4 uStack_3c0;
  int *piStack_3bc;
  uint *puStack_3b8;
  undefined4 uStack_3b4;
  undefined1 auStack_3b0 [11];
  undefined1 uStack_3a5;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  int *apiStack_39c [5];
  uint uStack_388;
  undefined4 uStack_384;
  undefined8 uStack_380;
  undefined4 uStack_378;
  int *piStack_374;
  undefined1 auStack_370 [8];
  undefined8 uStack_368;
  undefined1 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 uStack_338;
  double dStack_330;
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined1 uStack_310;
  double dStack_308;
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  uint *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  int iStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  uint uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [8];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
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
  undefined1 uStack_158;
  undefined7 uStack_157;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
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
  
  uVar30 = 0;
  uVar34 = 0;
  uVar26 = 0;
  uVar20 = 0;
  param3_00 = 0;
  uVar21 = 0;
  bVar1 = false;
  dVar32 = 0.0;
  if ((*param3)[0] == '\x05') {
    auVar37 = *param3;
    uStack_28 = auVar37[0];
    uStack_27 = auVar37._1_7_;
    uStack_20 = auVar37._8_8_;
    uStack_18 = *(undefined4 *)param3[1];
    piStack_14 = *(int **)(param3[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar13 = *(int *)(param3[1] + 0xc);
    uStack_10 = *(undefined8 *)(param3[1] + 8);
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    piStack_8 = *(int **)param3[2];
    piStack_4 = *(int **)(param3[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  else {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
  }
  iVar13 = unnamed_function_5754(param2);
  if (iVar13 == 0) {
    uStack_2c = 8;
    uStack_30 = 0x13135b;
    uStack_a98 = 0x80013135b;
    uVar20 = unnamed_function_7014(&uStack_28,&uStack_a98);
    iVar13 = unnamed_function_5754(uVar20);
    if (iVar13 == 0) {
      if (iRam001f217c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_208,uRam001f2174,uRam001f2178);
      }
      else {
        uStack_200 = iRam001f217c;
        auVar37 = _auStack_208;
        auStack_208._4_4_ = uRam001f2178;
        auStack_208._0_4_ = uRam001f2174;
        _uStack_200 = auVar37._8_8_;
      }
    }
    else {
      uStack_34 = 8;
      uStack_38 = 0x13135b;
      uStack_aa0 = 0x80013135b;
      pcVar17 = (char *)unnamed_function_7014(&uStack_28,&uStack_aa0);
      uStack_380._0_4_ = (uint)uStack_380 & 0xffffff;
      uStack_388 = uStack_388 & 0xffffff00;
      puVar29 = *(uint **)(pcVar17 + 0x10);
      if (*pcVar17 != '\x03') {
        puVar29 = &uStack_388;
      }
      if (*(char *)((int)puVar29 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_208,*puVar29,puVar29[1]);
      }
      else {
        uStack_200 = puVar29[2];
        auStack_208 = (undefined1  [8])*(undefined8 *)puVar29;
      }
    }
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uStack_368;
    _auStack_370 = auVar9 << 0x40;
    uStack_380._0_4_ = 0;
    uStack_380._4_4_ = 0;
    uStack_378 = 0;
    piStack_374 = (int *)0x0;
    uStack_388 = CONCAT31(uStack_388._1_3_,5);
    puVar23 = (undefined4 *)export::_Znwm(0x18);
    puVar23[5] = 0;
    *puVar23 = 0x174360;
    *(undefined1 (*) [16])(puVar23 + 1) = ZEXT816(0);
    uStack_3c = 5;
    uStack_40 = 0x143884;
    uStack_368._0_4_ = puVar23 + 3;
    uStack_368._4_4_ = puVar23;
    auStack_90[0] = 2;
    _auStack_88 = ZEXT816(0);
    _auStack_78 = ZEXT816(0);
    uStack_98 = 0;
    _auStack_a8 = ZEXT816(0);
    auStack_b8 = ZEXT816(0);
    unnamed_function_8930(&uStack_68,auStack_208,auStack_208,auStack_90,auStack_b8);
    uStack_aa8 = CONCAT44(uStack_3c,uStack_40);
    uStack_ad0 = uStack_68;
    auStack_ac8 = auStack_60;
    auStack_ab8 = auStack_50;
    unnamed_function_7016(&uStack_388,&uStack_aa8,&uStack_ad0);
    piVar31 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,uStack_98._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar31 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar20 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,auStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = *(int *)(uVar20 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,uVar20);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar31 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar13 = piStack_6c[1], piStack_6c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar20 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = *(int *)(uVar20 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,uVar20);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar31 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,uStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uStack_ec = 3;
    uStack_f0 = 0x13b3b9;
    uStack_bc = 3;
    uStack_c0 = 0x13b3b9;
    uStack_ad8 = 0x30013b3b9;
    uVar20 = unnamed_function_7014(&uStack_28,&uStack_ad8);
    uVar26 = unnamed_function_5754(uVar20);
    uStack_e8 = 1;
    uStack_d8 = 0;
    auStack_d0 = ZEXT816(0);
    uStack_af8 = 0;
    auStack_af0 = ZEXT816(0);
    dStack_b00 = (double)uVar26;
    uStack_ae0 = CONCAT44(uStack_bc,uStack_c0);
    uStack_b08 = CONCAT71(uStack_e7,1);
    dStack_e0 = dStack_b00;
    unnamed_function_7016(&uStack_388,&uStack_ae0,&uStack_b08);
    uStack_124 = 4;
    uStack_128 = 0x131aa8;
    uStack_f4 = 4;
    uStack_f8 = 0x131aa8;
    uStack_b10 = 0x400131aa8;
    pauVar24 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_b10);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uStack_80;
    _auStack_88 = auVar10 << 0x40;
    auStack_90[0] = 3;
    piVar31 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar31 + 0x17) = 0;
    *piVar31 = 0x174328;
    piVar31[1] = 0;
    piVar31[2] = 0;
    *(undefined1 *)(piVar31 + 3) = 0;
    _auStack_78 = ZEXT816(0);
    uStack_80._0_4_ = piVar31 + 3;
    uStack_80._4_4_ = piVar31;
    iVar13 = unnamed_function_5754(pauVar24);
    if (iVar13 == 0) {
      pauVar24 = (undefined1 (*) [16])auStack_90;
    }
    uStack_120 = SUB168(*pauVar24,0);
    uStack_118 = SUB168(*pauVar24,8);
    uStack_110 = *(undefined4 *)pauVar24[1];
    iStack_10c = *(int *)(pauVar24[1] + 4);
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    uStack_108 = *(undefined4 *)(pauVar24[1] + 8);
    iStack_104 = *(int *)(pauVar24[1] + 0xc);
    uVar33 = *(undefined8 *)(pauVar24[1] + 8);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    uStack_100 = *(undefined4 *)pauVar24[2];
    iStack_fc = *(int *)(pauVar24[2] + 4);
    if (iStack_fc != 0) {
      *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
    }
    uStack_b18 = CONCAT44(uStack_f4,uStack_f8);
    uStack_b40 = uStack_120;
    auStack_b38._8_4_ = uStack_110;
    auStack_b38._0_8_ = uStack_118;
    auStack_b38._12_4_ = iStack_10c;
    auStack_b28._8_4_ = uStack_100;
    auStack_b28._0_8_ = uVar33;
    auStack_b28._12_4_ = iStack_fc;
    unnamed_function_7016(&uStack_388,&uStack_b18,&uStack_b40);
    iVar13 = piVar31[1];
    piVar31[1] = iVar13 + -1;
    if (iVar13 == 0) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uStack_15c = 6;
    uStack_160 = 0x146f2a;
    uStack_12c = 6;
    uStack_130 = 0x146f2a;
    uStack_b48 = 0x600146f2a;
    uVar20 = unnamed_function_7014(&uStack_28,&uStack_b48);
    uVar26 = unnamed_function_5754(uVar20);
    uStack_158 = 1;
    uStack_148 = 0;
    auStack_140 = ZEXT816(0);
    uStack_b68 = 0;
    auStack_b60 = ZEXT816(0);
    dStack_b70 = (double)uVar26;
    uStack_b50 = CONCAT44(uStack_12c,uStack_130);
    uStack_b78 = CONCAT71(uStack_157,1);
    dStack_150 = dStack_b70;
    unnamed_function_7016(&uStack_388,&uStack_b50,&uStack_b78);
    uStack_194 = 8;
    uStack_198 = 0x140e28;
    uStack_164 = 8;
    uStack_168 = 0x140e28;
    uStack_b80 = 0x800140e28;
    pauVar24 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_b80);
    _auStack_88 = ZEXT816(0x4050000000000000);
    auStack_90[0] = 2;
    _auStack_78 = ZEXT816(0);
    iVar13 = unnamed_function_5754(pauVar24);
    if (iVar13 == 0) {
      pauVar24 = (undefined1 (*) [16])auStack_90;
    }
    uStack_190 = SUB168(*pauVar24,0);
    uStack_188 = SUB168(*pauVar24,8);
    uStack_180 = *(undefined4 *)pauVar24[1];
    iStack_17c = *(int *)(pauVar24[1] + 4);
    if (iStack_17c != 0) {
      *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
    }
    uStack_178 = *(undefined4 *)(pauVar24[1] + 8);
    iStack_174 = *(int *)(pauVar24[1] + 0xc);
    uVar33 = *(undefined8 *)(pauVar24[1] + 8);
    if (iStack_174 != 0) {
      *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
    }
    uStack_170 = *(undefined4 *)pauVar24[2];
    iStack_16c = *(int *)(pauVar24[2] + 4);
    if (iStack_16c != 0) {
      *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
    }
    uStack_b88 = CONCAT44(uStack_164,uStack_168);
    uStack_bb0 = uStack_190;
    auStack_ba8._8_4_ = uStack_180;
    auStack_ba8._0_8_ = uStack_188;
    auStack_ba8._12_4_ = iStack_17c;
    auStack_b98._8_4_ = uStack_170;
    auStack_b98._0_8_ = uVar33;
    auStack_b98._12_4_ = iStack_16c;
    unnamed_function_7016(&uStack_388,&uStack_b88,&uStack_bb0);
    auStack_bd8._4_4_ = uStack_384;
    auStack_bd8._0_4_ = uStack_388;
    auStack_bd8._8_4_ = (uint)uStack_380;
    auStack_bd8._12_4_ = uStack_380._4_4_;
    piStack_1ac = piStack_374;
    uStack_1b0 = uStack_378;
    if (piStack_374 != (int *)0x0) {
      piStack_374[1] = piStack_374[1] + 1;
    }
    uStack_1a8 = auStack_370._0_4_;
    iStack_1a4 = auStack_370._4_4_;
    if (auStack_370._4_4_ != 0) {
      *(int *)(auStack_370._4_4_ + 4) = *(int *)(auStack_370._4_4_ + 4) + 1;
    }
    uStack_1a0 = (undefined4)uStack_368;
    iStack_19c = (int)uStack_368._4_4_;
    if (uStack_368._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_368._4_4_ + 4) = *(int *)((int)uStack_368._4_4_ + 4) + 1;
    }
    uStack_bb8 = auStack_370._8_8_;
    auStack_bc8._4_4_ = piStack_374;
    auStack_bc8._0_4_ = uStack_378;
    auStack_bc8._8_4_ = auStack_370._0_4_;
    auStack_bc8._12_4_ = auStack_370._4_4_;
    auStack_1c0 = auStack_bd8;
    unnamed_function_8931(param1,&uStack_28,auStack_bd8);
    piVar31 = uStack_368._4_4_;
    if ((uStack_368._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_368._4_4_[1], uStack_368._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,uStack_368._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_368._4_4_ + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar20 = auStack_370._4_4_;
    if (((int *)auStack_370._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_370._4_4_ + 4), *(int *)(auStack_370._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,auStack_370._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_370._4_4_ + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = *(int *)(uVar20 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,uVar20);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar31 = piStack_374;
    if ((piStack_374 != (int *)0x0) &&
       (iVar13 = piStack_374[1], piStack_374[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piStack_374);
      (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(in_register_20000004,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    if (uStack_200._3_1_ < '\0') {
      unnamed_function_14769(auStack_208._0_4_);
    }
    goto code_r0x808a360c;
  }
  uStack_1c4 = 4;
  uStack_1c8 = 0x142bfb;
  uStack_be0 = 0x400142bfb;
  uVar14 = unnamed_function_7014(param2,&uStack_be0);
  param1_00 = unnamed_function_5753(uVar14);
  uStack_1cc = 2;
  uStack_1d0 = 0x146670;
  uStack_be8 = 0x200146670;
  uVar14 = unnamed_function_7014(param2,&uStack_be8);
  iVar13 = unnamed_function_5749(uVar14);
  if (iVar13 == 0) {
    dVar27 = unnamed_function_5753(uVar14);
  }
  else {
    lVar28 = unnamed_function_5751(uVar14);
    dVar27 = (double)lVar28;
  }
  uVar15 = unnamed_function_5280(dVar27);
  uStack_1d4 = 6;
  uStack_1d8 = 0x12e3c6;
  uStack_bf0 = 0x60012e3c6;
  uVar14 = (undefined4)((ulonglong)dVar27 >> 0x20);
  uVar16 = unnamed_function_7014(param2,&uStack_bf0);
  dVar27 = unnamed_function_5753(uVar16);
  unnamed_function_10377(auStack_90,dVar27);
  uStack_1dc = 0xb;
  uStack_1e0 = 0x138b95;
  uStack_bf8 = 0xb00138b95;
  uVar16 = unnamed_function_7014(&uStack_28,&uStack_bf8);
  iVar13 = unnamed_function_5754(uVar16);
  if (iVar13 == 0) {
    uStack_20c = 6;
    uStack_210 = 0x13c477;
    uStack_c00 = 0x60013c477;
    pcVar17 = (char *)unnamed_function_7014(auStack_90,&uStack_c00);
    uStack_200._3_1_ = 0;
    auVar37[0xf] = 0;
    auVar37._0_15_ = stack0xfffffdf9;
    _auStack_208 = auVar37 << 8;
    puVar22 = *(undefined8 **)(pcVar17 + 0x10);
    if (*pcVar17 != '\x03') {
      puVar22 = (undefined8 *)auStack_208;
    }
    if (*(char *)((int)puVar22 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_388,*(undefined4 *)puVar22,*(undefined4 *)((int)puVar22 + 4));
    }
    else {
      uStack_380._0_4_ = *(uint *)(puVar22 + 1);
      uStack_388 = (uint)*puVar22;
      uStack_384 = (undefined4)((ulonglong)*puVar22 >> 0x20);
    }
    uStack_214 = 5;
    uStack_218 = 0x1379e0;
    uStack_c08 = 0x5001379e0;
    pcVar17 = (char *)unnamed_function_7014(auStack_90,&uStack_c08);
    uStack_3a5 = 0;
    auStack_3b0[0] = 0;
    puVar22 = *(undefined8 **)(pcVar17 + 0x10);
    if (*pcVar17 != '\x03') {
      puVar22 = (undefined8 *)auStack_3b0;
    }
    if (*(char *)((int)puVar22 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2e0,*(undefined4 *)puVar22,*(undefined4 *)((int)puVar22 + 4));
    }
    else {
      iStack_2d8 = *(int *)(puVar22 + 1);
      uStack_2e0 = (undefined4)*puVar22;
      uStack_2dc = (undefined4)((ulonglong)*puVar22 >> 0x20);
    }
    uStack_21c = 5;
    uStack_220 = 0x1333c6;
    uStack_c10 = 0x5001333c6;
    uVar16 = unnamed_function_7014(auStack_90,&uStack_c10);
    uStack_224 = 10;
    uStack_228 = 0x1333cc;
    uStack_c18 = 0xa001333cc;
    uVar18 = unnamed_function_7014(auStack_90,&uStack_c18);
    unnamed_function_8930(auStack_b8,&uStack_388,&uStack_2e0,uVar16,uVar18);
    if (iStack_2d8 < 0) {
      unnamed_function_14769(uStack_2e0);
    }
    if ((int)(uint)uStack_380 < 0) {
      unnamed_function_14769(uStack_388);
    }
  }
  else {
    uStack_388 = CONCAT31(uStack_388._1_3_,2);
    uStack_380._0_4_ = 0;
    uStack_380._4_4_ = 0;
    uStack_378 = 0;
    piStack_374 = (int *)0x0;
    _auStack_370 = ZEXT816(0);
    uStack_1e8 = 0;
    _auStack_1f8 = ZEXT816(0);
    _auStack_208 = ZEXT816(0);
    unnamed_function_8930(auStack_b8,0x1f2044,0x1f2044,&uStack_388,auStack_208);
    piVar31 = uStack_1e8._4_4_;
    if ((uStack_1e8._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,uStack_1e8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar31 = piStack_1ec;
    if ((piStack_1ec != (int *)0x0) &&
       (iVar13 = piStack_1ec[1], piStack_1ec[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,piStack_1ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar16 = auStack_1f8._4_4_;
    if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,auStack_1f8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = *(int *)(uVar16 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar16 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(uVar14,uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar31 = uStack_368._4_4_;
    if ((uStack_368._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_368._4_4_[1], uStack_368._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,uStack_368._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_368._4_4_ + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar16 = auStack_370._4_4_;
    if (((int *)auStack_370._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_370._4_4_ + 4), *(int *)(auStack_370._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,auStack_370._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_370._4_4_ + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = *(int *)(uVar16 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar16 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(uVar14,uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar31 = piStack_374;
    if ((piStack_374 != (int *)0x0) &&
       (iVar13 = piStack_374[1], piStack_374[1] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,piStack_374);
      (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
  }
  uStack_22c = 4;
  uStack_230 = 0x142bfb;
  uStack_c20 = 0x400142bfb;
  uVar16 = unnamed_function_7014(param2,&uStack_c20);
  uStack_234 = 2;
  uStack_238 = 0x146670;
  uStack_c28 = 0x200146670;
  uVar18 = unnamed_function_7014(param2,&uStack_c28);
  dVar27 = unnamed_function_5753(uVar18);
  unnamed_function_10395(auStack_208,uVar16,dVar27);
  uStack_23c = 7;
  uStack_240 = 0x131954;
  uStack_c30 = 0x700131954;
  uVar16 = unnamed_function_7014(&uStack_28,&uStack_c30);
  iVar13 = unnamed_function_5754(uVar16);
  if (iVar13 == 0) {
    dVar27 = param1_00;
    uVar16 = unnamed_function_5280(param1_00);
    uVar14 = (undefined4)((ulonglong)dVar27 >> 0x20);
    iVar13 = unnamed_function_4618(uVar16);
    if (iVar13 == 0) goto code_r0x808a0212;
    uStack_254 = 3;
    uStack_258 = 0x1313df;
    uStack_c38 = 0x3001313df;
    uVar16 = unnamed_function_7014(param2,&uStack_c38);
    unnamed_function_5761(&uStack_250,uVar16);
    bVar1 = true;
  }
  else {
code_r0x808a0212:
    uStack_25c = 7;
    uStack_260 = 0x131954;
    uStack_c40 = 0x700131954;
    uVar16 = unnamed_function_7014(&uStack_28,&uStack_c40);
    iVar13 = unnamed_function_5754(uVar16);
    if (iVar13 == 0) {
      uStack_264 = 5;
      uStack_268 = 0x1505bf;
      uStack_c48 = 0x5001505bf;
      dVar27 = param1_00;
      iVar13 = unnamed_function_8327(param1_00,&uStack_c48);
      uVar14 = (undefined4)((ulonglong)dVar27 >> 0x20);
      if (iVar13 != 0) {
        uStack_26c = 2;
        uStack_270 = 0x146670;
        uStack_c50 = 0x200146670;
        uVar16 = unnamed_function_7014(param2,&uStack_c50);
        unnamed_function_5761(&uStack_388,uVar16);
        puVar19 = (ulonglong *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_388,0,0x16da5f,6);
        uStack_248 = (uint)puVar19[1];
        uStack_250 = *puVar19;
        *puVar19 = 0;
        *(undefined4 *)(puVar19 + 1) = 0;
        if ((int)(uint)uStack_380 < 0) {
          unnamed_function_14769(uStack_388);
        }
        goto code_r0x808a030a;
      }
    }
    uStack_250 = uStack_250 & 0xffffffffffffff00;
    uStack_248 = uStack_248 & 0xffffff;
  }
code_r0x808a030a:
  uStack_274 = 8;
  uStack_278 = 0x134abf;
  uStack_c58 = 0x800134abf;
  uVar16 = unnamed_function_7014(&uStack_28,&uStack_c58);
  iVar13 = unnamed_function_5754(uVar16);
  if (iVar13 == 0) {
    uStack_27c = 5;
    uStack_280 = 0x1505db;
    uStack_c60 = 0x5001505db;
    dVar27 = param1_00;
    iVar13 = unnamed_function_8327(param1_00,&uStack_c60);
    uVar14 = (undefined4)((ulonglong)dVar27 >> 0x20);
    if (iVar13 != 0) {
      uStack_284 = 9;
      uStack_288 = 0x1328b6;
      uStack_c68 = 0x9001328b6;
      uVar16 = unnamed_function_7014(param2,&uStack_c68);
      dVar27 = unnamed_function_5753(uVar16);
      if (0.0 < dVar27) {
        uStack_28c = 9;
        uStack_290 = 0x1328b6;
        uStack_c70 = 0x9001328b6;
        uVar20 = unnamed_function_7014(param2,&uStack_c70);
        unnamed_function_5761(&uStack_388,uVar20);
        puVar22 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_388,0,0x1305f0,2);
        uVar26 = *(uint *)((int)puVar22 + 4);
        uVar20 = *(undefined4 *)puVar22;
        *puVar22 = 0;
        uVar30 = *(uint *)(puVar22 + 1);
        *(undefined4 *)(puVar22 + 1) = 0;
        if ((int)(uint)uStack_380 < 0) {
          unnamed_function_14769(uStack_388);
        }
      }
    }
  }
  dVar27 = param4 / 67.0;
  uStack_294 = 8;
  uStack_298 = 0x134abf;
  uStack_c78 = 0x800134abf;
  uVar16 = unnamed_function_7014(&uStack_28,&uStack_c78);
  iVar13 = unnamed_function_5754(uVar16);
  if (iVar13 == 0) {
    uStack_29c = 4;
    uStack_2a0 = 0x154390;
    uStack_c80 = 0x400154390;
    dVar36 = param1_00;
    iVar13 = unnamed_function_8329(param1_00,&uStack_c80);
    uVar14 = (undefined4)((ulonglong)dVar36 >> 0x20);
    if (iVar13 != 0) {
      uStack_2a4 = 7;
      uStack_2a8 = 0x132561;
      uStack_c88 = 0x700132561;
      uVar16 = unnamed_function_7014(param2,&uStack_c88);
      dVar36 = unnamed_function_5753(uVar16);
      if (0.0 < dVar36) {
        uStack_2ac = 7;
        uStack_2b0 = 0x132561;
        uStack_c90 = 0x700132561;
        uVar21 = unnamed_function_7014(param2,&uStack_c90);
        unnamed_function_5761(&uStack_388,uVar21);
        puVar22 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_388,0,0x16b4d2,1);
        param3_00 = *(uint *)((int)puVar22 + 4);
        uVar21 = *(undefined4 *)puVar22;
        *puVar22 = 0;
        uVar34 = *(uint *)(puVar22 + 1);
        *(undefined4 *)(puVar22 + 1) = 0;
        if ((int)(uint)uStack_380 < 0) {
          unnamed_function_14769(uStack_388);
        }
      }
    }
  }
  if (param5 == 0) {
    dVar27 = 1.0;
  }
  uStack_2b4 = 5;
  uStack_2b8 = 0x145fa2;
  uStack_c98 = 0x500145fa2;
  uVar16 = unnamed_function_7014(&uStack_28,&uStack_c98);
  iVar13 = unnamed_function_5754(uVar16);
  if (iVar13 == 0) {
    dVar36 = param1_00;
    uVar16 = unnamed_function_5280(param1_00);
    uVar14 = (undefined4)((ulonglong)dVar36 >> 0x20);
    iVar13 = unnamed_function_8342(uVar16,uVar15);
    if (iVar13 != 0) goto code_r0x808a05ae;
    uVar33 = 0;
  }
  else {
code_r0x808a05ae:
    dVar32 = FLOOR(dVar27 * 18.0 + 0.5);
    uVar33 = 0x3ff0000000000000;
  }
  pauVar24 = (undefined1 (*) [16])auStack_488;
  uStack_378 = 0;
  piStack_374 = (int *)0x0;
  uStack_388 = CONCAT31(uStack_388._1_3_,2);
  _auStack_370 = ZEXT816(0);
  uStack_360 = 2;
  auStack_348 = ZEXT816(0);
  uStack_328 = 0;
  uStack_338 = 2;
  auStack_320 = ZEXT816(0);
  uStack_310 = 2;
  auStack_300 = ZEXT816(0);
  uStack_2f0 = 0;
  uStack_380 = FLOOR(dVar27 + 0.5) + dVar32;
  dStack_330 = FLOOR(dVar27 * 30.0 + 0.5);
  dVar36 = FLOOR(dVar27 * 12.0 + 0.5);
  auStack_358._8_8_ = 0;
  auStack_358._0_8_ = param4 - FLOOR(dVar27 * 14.0 + 0.5);
  uStack_2e4 = 4;
  puStack_2e8 = &uStack_388;
  uStack_ca0 = CONCAT44(4,puStack_2e8);
  uVar12 = CONCAT44(uVar14,&uStack_2e0);
  dStack_308 = dVar36;
  unnamed_function_5755(&uStack_2e0,&uStack_ca0);
  iVar13 = 0xa0;
  do {
    piVar31 = *(int **)((int)apiStack_39c + iVar13 + 0x10);
    if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      iVar35 = piVar31[2];
      if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      }
    }
    piVar31 = *(int **)((int)apiStack_39c + iVar13 + 8);
    if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      iVar35 = piVar31[2];
      if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      }
    }
    piVar31 = *(int **)((int)apiStack_39c + iVar13);
    if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      iVar35 = piVar31[2];
      if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      }
    }
    iVar13 = iVar13 + -0x28;
  } while (iVar13 != 0);
  uStack_378 = 0;
  piStack_374 = (int *)0x0;
  uStack_380._0_4_ = SUB84(dVar32,0);
  uStack_380._4_4_ = (undefined4)((ulonglong)dVar32 >> 0x20);
  uStack_388 = CONCAT31(uStack_388._1_3_,2);
  _auStack_370 = ZEXT816(0);
  uStack_360 = 2;
  auStack_348 = ZEXT816(0);
  uStack_328 = 0;
  uStack_338 = 2;
  auStack_320 = ZEXT816(0);
  uStack_310 = 2;
  auStack_300 = ZEXT816(0);
  uStack_2f0 = 0;
  dStack_330 = FLOOR(dVar27 * 25.0 + 0.5);
  auStack_358._8_8_ = 0;
  auStack_358._0_8_ = param4 - FLOOR(dVar27 * 13.0 + 0.5);
  uStack_3b4 = 4;
  puStack_3b8 = &uStack_388;
  uStack_ca8 = CONCAT44(4,puStack_3b8);
  uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_3b0);
  dStack_308 = dVar36;
  unnamed_function_5755(auStack_3b0,&uStack_ca8);
  iVar13 = 0xa0;
  do {
    piVar31 = *(int **)((int)apiStack_39c + iVar13 + 0x10);
    if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      iVar35 = piVar31[2];
      if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      }
    }
    piVar31 = *(int **)((int)apiStack_39c + iVar13 + 8);
    if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      iVar35 = piVar31[2];
      if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      }
    }
    piVar31 = *(int **)((int)apiStack_39c + iVar13);
    if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      iVar35 = piVar31[2];
      if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
      }
    }
    iVar13 = iVar13 + -0x28;
  } while (iVar13 != 0);
  uStack_3e4 = 7;
  uStack_3e8 = 0x133b33;
  uStack_cb0 = 0x700133b33;
  uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar15 = unnamed_function_7014(&uStack_28,&uStack_cb0);
  iVar13 = unnamed_function_5754(uVar15);
  if (iVar13 == 0) {
    uStack_3f4 = 4;
    uStack_388 = CONCAT31(uStack_388._1_3_,2);
    uStack_380._0_4_ = 0;
    uStack_380._4_4_ = 0;
    uStack_378 = 0;
    piStack_374 = (int *)0x0;
    _auStack_370 = ZEXT816(0);
    uStack_360 = 2;
    auStack_358 = ZEXT816(0);
    auStack_348 = ZEXT816(0);
    uStack_328 = 0;
    uStack_338 = 2;
    auStack_320 = ZEXT816(0);
    uStack_310 = 2;
    auStack_300 = ZEXT816(0);
    uStack_2f0 = 0;
    puStack_3f8 = &uStack_388;
    uStack_cb8 = CONCAT44(4,puStack_3f8);
    uVar12 = CONCAT44(uVar14,auStack_3e0);
    dStack_330 = param4;
    dStack_308 = param4;
    unnamed_function_5755(auStack_3e0,&uStack_cb8);
    iVar13 = 0xa0;
    do {
      piVar31 = *(int **)((int)apiStack_39c + iVar13 + 0x10);
      if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
        iVar35 = piVar31[2];
        if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
        }
      }
      piVar31 = *(int **)((int)apiStack_39c + iVar13 + 8);
      if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
        iVar35 = piVar31[2];
        if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
        }
      }
      piVar31 = *(int **)((int)apiStack_39c + iVar13);
      if ((piVar31 != (int *)0x0) && (iVar35 = piVar31[1], piVar31[1] = iVar35 + -1, iVar35 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
        iVar35 = piVar31[2];
        if ((iVar35 == 0) || (piVar31[2] = iVar35 + -1, iVar35 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar31);
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
        }
      }
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = iVar13 + -0x28;
    } while (iVar13 != 0);
  }
  else {
    uStack_3ec = 7;
    uStack_3f0 = 0x133b33;
    uStack_cc0 = 0x700133b33;
    pauVar25 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_cc0);
    auStack_3e0 = *pauVar25;
    uStack_3d0 = *(undefined4 *)pauVar25[1];
    piStack_3cc = *(int **)(pauVar25[1] + 4);
    if (piStack_3cc != (int *)0x0) {
      piStack_3cc[1] = piStack_3cc[1] + 1;
    }
    uStack_3c8 = *(undefined4 *)(pauVar25[1] + 8);
    piStack_3c4 = *(int **)(pauVar25[1] + 0xc);
    if (piStack_3c4 != (int *)0x0) {
      piStack_3c4[1] = piStack_3c4[1] + 1;
    }
    uStack_3c0 = *(undefined4 *)pauVar25[2];
    piStack_3bc = *(int **)(pauVar25[2] + 4);
    if (piStack_3bc != (int *)0x0) {
      piStack_3bc[1] = piStack_3bc[1] + 1;
    }
  }
  dVar32 = param4;
  if (param5 == 0) {
    uVar15 = unnamed_function_7012(auStack_3e0,2);
    dVar32 = unnamed_function_5753(uVar15);
  }
  uStack_388 = uStack_388 & 0xffffff00;
  uStack_380._0_4_ = 0;
  uStack_380._4_4_ = 0;
  uStack_378 = 0;
  piStack_374 = (int *)0x0;
  _auStack_370 = ZEXT816(0);
  iVar13 = unnamed_function_5754(auStack_208);
  if (iVar13 != 0) {
    puVar23 = (undefined4 *)export::_Znwm(0x18);
    auVar37 = _auStack_370;
    piVar31 = piStack_374;
    puVar23[5] = 0;
    *puVar23 = 0x1743b8;
    *(undefined1 (*) [16])(puVar23 + 1) = ZEXT816(0);
    uStack_388 = CONCAT31(uStack_388._1_3_,4);
    uStack_380._0_4_ = 0;
    uStack_380._4_4_ = 0;
    uStack_378 = 0;
    piStack_374 = (int *)0x0;
    uVar15 = auStack_370._4_4_;
    auStack_370._4_4_ = puVar23;
    auStack_370._0_4_ = puVar23 + 3;
    uStack_368._4_4_ = auVar37._12_4_;
    piVar11 = uStack_368._4_4_;
    uStack_368 = 0;
    if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    if (((int *)uVar15 != (int *)0x0) &&
       (iVar13 = *(int *)(uVar15 + 4), *(int *)(uVar15 + 4) = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,uVar15);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = *(int *)(uVar15 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar15 + 8) = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,uVar15);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    if ((piVar31 != (int *)0x0) && (iVar13 = piVar31[1], piVar31[1] = iVar13 + -1, iVar13 == 0)) {
      uVar12 = CONCAT44(uVar14,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar12);
      uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar13 = piVar31[2];
      if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
        uVar12 = CONCAT44(uVar14,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar12);
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    dVar32 = dVar32 * 0.2;
    if (param5 == 0) {
      uVar15 = unnamed_function_7012(auStack_3e0,0);
      dStack_ce0 = unnamed_function_5753(uVar15);
      uStack_4c0 = 2;
      uStack_4b0 = 0;
      auStack_4a8 = ZEXT816(0);
      uStack_cd8 = 0;
      auStack_cd0 = ZEXT816(0);
      dStack_ce0 = dVar32 + dStack_ce0;
      uStack_ce8 = CONCAT71(uStack_4bf,2);
      dStack_4b8 = dStack_ce0;
      unnamed_function_7013(&uStack_388,&uStack_ce8);
      uVar15 = unnamed_function_7012(auStack_3e0,1);
      dStack_d08 = unnamed_function_5753(uVar15);
      uStack_4e8 = 2;
      uStack_4d8 = 0;
      auStack_4d0 = ZEXT816(0);
      uStack_d00 = 0;
      auStack_cf8 = ZEXT816(0);
      dStack_d08 = dVar32 + dStack_d08;
      uStack_d10 = CONCAT71(uStack_4e7,2);
      dStack_4e0 = dStack_d08;
      unnamed_function_7013(&uStack_388,&uStack_d10);
      uVar15 = unnamed_function_7012(auStack_3e0,2);
      dStack_d30 = unnamed_function_5753(uVar15);
      auStack_538[0x28] = 2;
      uStack_500 = 0;
      auStack_4f8 = ZEXT816(0);
      uStack_d28 = 0;
      auStack_d20 = ZEXT816(0);
      dStack_d30 = dStack_d30 + (-dVar32 - dVar32);
      uStack_d38 = CONCAT71(uStack_50f,2);
      dStack_508 = dStack_d30;
      unnamed_function_7013(&uStack_388,&uStack_d38);
      uVar15 = unnamed_function_7012(auStack_3e0,3);
      dVar27 = unnamed_function_5753(uVar15);
      dVar27 = (-dVar32 - dVar32) + dVar27;
      pauVar25 = (undefined1 (*) [16])auStack_538;
      pauVar24 = (undefined1 (*) [16])(auStack_538 + 0x10);
    }
    else {
      uStack_420 = 2;
      uStack_410 = 0;
      auStack_408 = ZEXT816(0);
      uStack_d50 = 0;
      auStack_d48 = ZEXT816(0);
      uStack_d60 = CONCAT71(uStack_41f,2);
      dStack_d58 = dVar32;
      dStack_418 = dVar32;
      unnamed_function_7013(&uStack_388,&uStack_d60);
      uStack_448 = 2;
      uStack_438 = 0;
      auStack_430 = ZEXT816(0);
      uStack_d78 = 0;
      auStack_d70 = ZEXT816(0);
      uStack_d88 = CONCAT71(uStack_447,2);
      dStack_d80 = dVar32;
      dStack_440 = dVar32;
      unnamed_function_7013(&uStack_388,&uStack_d88);
      uStack_470 = 2;
      dVar27 = param4 - (dVar32 + dVar32);
      uStack_460 = 0;
      auStack_458 = ZEXT816(0);
      uStack_da0 = 0;
      auStack_d98 = ZEXT816(0);
      uStack_db0 = CONCAT71(uStack_46f,2);
      dStack_da8 = dVar27;
      dStack_468 = dVar27;
      unnamed_function_7013(&uStack_388,&uStack_db0);
      pauVar25 = &auStack_498;
    }
    *(double *)(*pauVar25 + 8) = dVar27;
    *(undefined8 *)pauVar24[1] = 0;
    *pauVar24 = ZEXT816(0);
    (*pauVar25)[0] = 2;
    uStack_db8 = *(undefined8 *)pauVar25[2];
    auStack_dc8 = pauVar25[1];
    auStack_dd8 = *pauVar25;
    unnamed_function_7013(&uStack_388,auStack_dd8);
    auStack_560 = _auStack_208;
    uStack_550 = auStack_1f8._0_4_;
    iStack_54c = auStack_1f8._4_4_;
    if (auStack_1f8._4_4_ != 0) {
      *(int *)(auStack_1f8._4_4_ + 4) = *(int *)(auStack_1f8._4_4_ + 4) + 1;
    }
    uStack_548 = uStack_1f0;
    iStack_544 = (int)piStack_1ec;
    if (piStack_1ec != (int *)0x0) {
      *(int *)((int)piStack_1ec + 4) = *(int *)((int)piStack_1ec + 4) + 1;
    }
    uStack_540 = (undefined4)uStack_1e8;
    iStack_53c = (int)uStack_1e8._4_4_;
    if (uStack_1e8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1e8._4_4_ + 4) = *(int *)((int)uStack_1e8._4_4_ + 4) + 1;
    }
    uStack_de0 = uStack_1e8;
    auStack_df0 = _auStack_1f8;
    auStack_e00 = _auStack_208;
    unnamed_function_7013(&uStack_388,auStack_e00);
  }
  uStack_570 = 0;
  uStack_580 = 0;
  uStack_578 = 0;
  piStack_574 = (int *)0x0;
  uStack_588 = 5;
  piStack_564 = (int *)export::_Znwm(0x18);
  piStack_564[5] = 0;
  *piStack_564 = 0x174360;
  *(undefined1 (*) [16])(piStack_564 + 1) = ZEXT816(0);
  uStack_58c = 5;
  uStack_590 = 0x143884;
  piStack_568 = piStack_564 + 3;
  uStack_5b8 = auStack_b8._0_8_;
  uStack_5b0 = auStack_b8._8_8_;
  uStack_5a8 = auStack_a8._0_4_;
  iStack_5a4 = auStack_a8._4_4_;
  if (auStack_a8._4_4_ != 0) {
    *(int *)(auStack_a8._4_4_ + 4) = *(int *)(auStack_a8._4_4_ + 4) + 1;
  }
  uStack_5a0 = uStack_a0;
  iStack_59c = (int)piStack_9c;
  if (piStack_9c != (int *)0x0) {
    *(int *)((int)piStack_9c + 4) = *(int *)((int)piStack_9c + 4) + 1;
  }
  uStack_598 = (undefined4)uStack_98;
  iStack_594 = (int)uStack_98._4_4_;
  if (uStack_98._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_98._4_4_ + 4) = *(int *)((int)uStack_98._4_4_ + 4) + 1;
  }
  uStack_e08 = 0x500143884;
  uStack_e30 = uStack_5b8;
  auStack_e28._8_4_ = auStack_a8._0_4_;
  auStack_e28._0_8_ = uStack_5b0;
  auStack_e28._12_4_ = auStack_a8._4_4_;
  auStack_e18._8_4_ = (undefined4)uStack_98;
  auStack_e18._0_8_ = auStack_a8._8_8_;
  auStack_e18._12_4_ = uStack_98._4_4_;
  unnamed_function_7016(&uStack_588,&uStack_e08,&uStack_e30);
  uStack_5ec = 4;
  uStack_5f0 = 0x13a0d4;
  uStack_5bc = 4;
  uStack_5c0 = 0x13a0d4;
  uStack_e38 = 0x40013a0d4;
  pauVar24 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_e38);
  uStack_610 = 0;
  auStack_618[0] = 3;
  piVar31 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar31 + 0x17) = 0;
  *piVar31 = 0x174328;
  piVar31[1] = 0;
  piVar31[2] = 0;
  *(undefined1 *)(piVar31 + 3) = 0;
  auStack_600 = ZEXT816(0);
  uStack_608 = CONCAT44(piVar31,piVar31 + 3);
  iVar13 = unnamed_function_5754(pauVar24);
  if (iVar13 == 0) {
    pauVar24 = (undefined1 (*) [16])auStack_618;
  }
  uStack_5e8 = SUB168(*pauVar24,0);
  uStack_5e0 = SUB168(*pauVar24,8);
  uStack_5d8 = *(undefined4 *)pauVar24[1];
  iStack_5d4 = *(int *)(pauVar24[1] + 4);
  if (iStack_5d4 != 0) {
    *(int *)(iStack_5d4 + 4) = *(int *)(iStack_5d4 + 4) + 1;
  }
  uStack_5d0 = *(undefined4 *)(pauVar24[1] + 8);
  iStack_5cc = *(int *)(pauVar24[1] + 0xc);
  uVar12 = *(undefined8 *)(pauVar24[1] + 8);
  if (iStack_5cc != 0) {
    *(int *)(iStack_5cc + 4) = *(int *)(iStack_5cc + 4) + 1;
  }
  uStack_5c8 = *(undefined4 *)pauVar24[2];
  iStack_5c4 = *(int *)(pauVar24[2] + 4);
  if (iStack_5c4 != 0) {
    *(int *)(iStack_5c4 + 4) = *(int *)(iStack_5c4 + 4) + 1;
  }
  uStack_e40 = CONCAT44(uStack_5bc,uStack_5c0);
  uStack_e68 = uStack_5e8;
  auStack_e60._8_4_ = uStack_5d8;
  auStack_e60._0_8_ = uStack_5e0;
  auStack_e60._12_4_ = iStack_5d4;
  auStack_e50._8_4_ = uStack_5c8;
  auStack_e50._0_8_ = uVar12;
  auStack_e50._12_4_ = iStack_5c4;
  unnamed_function_7016(&uStack_588,&uStack_e40,&uStack_e68);
  iVar13 = piVar31[1];
  piVar31[1] = iVar13 + -1;
  if (iVar13 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(CONCAT44(uVar14,piVar31));
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  uStack_64c = 9;
  uStack_650 = 0x144af9;
  uStack_61c = 9;
  uStack_620 = 0x144af9;
  uStack_e70 = 0x900144af9;
  pauVar24 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_e70);
  uStack_608 = 0;
  uStack_610 = 0x3ff0000000000000;
  auStack_618[0] = 2;
  auStack_600 = ZEXT816(0);
  iVar13 = unnamed_function_5754(pauVar24);
  if (iVar13 == 0) {
    pauVar24 = (undefined1 (*) [16])auStack_618;
  }
  uStack_648 = SUB168(*pauVar24,0);
  uStack_640 = SUB168(*pauVar24,8);
  uStack_638 = *(undefined4 *)pauVar24[1];
  iStack_634 = *(int *)(pauVar24[1] + 4);
  if (iStack_634 != 0) {
    *(int *)(iStack_634 + 4) = *(int *)(iStack_634 + 4) + 1;
  }
  uStack_630 = *(undefined4 *)(pauVar24[1] + 8);
  iStack_62c = *(int *)(pauVar24[1] + 0xc);
  uVar12 = *(undefined8 *)(pauVar24[1] + 8);
  if (iStack_62c != 0) {
    *(int *)(iStack_62c + 4) = *(int *)(iStack_62c + 4) + 1;
  }
  uStack_628 = *(undefined4 *)pauVar24[2];
  iStack_624 = *(int *)(pauVar24[2] + 4);
  if (iStack_624 != 0) {
    *(int *)(iStack_624 + 4) = *(int *)(iStack_624 + 4) + 1;
  }
  uStack_e78 = CONCAT44(uStack_61c,uStack_620);
  uStack_ea0 = uStack_648;
  auStack_e98._8_4_ = uStack_638;
  auStack_e98._0_8_ = uStack_640;
  auStack_e98._12_4_ = iStack_634;
  auStack_e88._8_4_ = uStack_628;
  auStack_e88._0_8_ = uVar12;
  auStack_e88._12_4_ = iStack_624;
  unnamed_function_7016(&uStack_588,&uStack_e78,&uStack_ea0);
  uStack_684 = 8;
  uStack_688 = 0x140e28;
  uStack_654 = 8;
  uStack_658 = 0x140e28;
  uStack_ea8 = 0x800140e28;
  pauVar24 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_ea8);
  uStack_608 = 0;
  uStack_610 = 0x4050000000000000;
  auStack_618[0] = 2;
  auStack_600 = ZEXT816(0);
  iVar13 = unnamed_function_5754(pauVar24);
  if (iVar13 == 0) {
    pauVar24 = (undefined1 (*) [16])auStack_618;
  }
  uStack_680 = SUB168(*pauVar24,0);
  uStack_678 = SUB168(*pauVar24,8);
  uStack_670 = *(undefined4 *)pauVar24[1];
  iStack_66c = *(int *)(pauVar24[1] + 4);
  if (iStack_66c != 0) {
    *(int *)(iStack_66c + 4) = *(int *)(iStack_66c + 4) + 1;
  }
  uStack_668 = *(undefined4 *)(pauVar24[1] + 8);
  iStack_664 = *(int *)(pauVar24[1] + 0xc);
  uVar12 = *(undefined8 *)(pauVar24[1] + 8);
  if (iStack_664 != 0) {
    *(int *)(iStack_664 + 4) = *(int *)(iStack_664 + 4) + 1;
  }
  uStack_660 = *(undefined4 *)pauVar24[2];
  iStack_65c = *(int *)(pauVar24[2] + 4);
  if (iStack_65c != 0) {
    *(int *)(iStack_65c + 4) = *(int *)(iStack_65c + 4) + 1;
  }
  uStack_eb0 = CONCAT44(uStack_654,uStack_658);
  uStack_ed8 = uStack_680;
  auStack_ed0._8_4_ = uStack_670;
  auStack_ed0._0_8_ = uStack_678;
  auStack_ed0._12_4_ = iStack_66c;
  auStack_ec0._8_4_ = uStack_660;
  auStack_ec0._0_8_ = uVar12;
  auStack_ec0._12_4_ = iStack_65c;
  unnamed_function_7016(&uStack_588,&uStack_eb0,&uStack_ed8);
  uStack_68c = 3;
  uStack_690 = 0x14801f;
  uStack_f08 = CONCAT44(uStack_384,uStack_388);
  auVar6._8_4_ = (uint)uStack_380;
  auVar6._0_8_ = uStack_f08;
  auVar6._12_4_ = uStack_380._4_4_;
  uStack_6b0 = auVar6._8_8_;
  piStack_6a4 = piStack_374;
  uStack_6a8 = uStack_378;
  if (piStack_374 != (int *)0x0) {
    piStack_374[1] = piStack_374[1] + 1;
  }
  uStack_6a0 = auStack_370._0_4_;
  iStack_69c = auStack_370._4_4_;
  if (auStack_370._4_4_ != 0) {
    *(int *)(auStack_370._4_4_ + 4) = *(int *)(auStack_370._4_4_ + 4) + 1;
  }
  uStack_698 = (undefined4)uStack_368;
  iStack_694 = (int)uStack_368._4_4_;
  if (uStack_368._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_368._4_4_ + 4) = *(int *)((int)uStack_368._4_4_ + 4) + 1;
  }
  uStack_ee0 = 0x30014801f;
  auStack_f00._8_4_ = uStack_378;
  auStack_f00._0_8_ = uStack_6b0;
  auStack_f00._12_4_ = piStack_374;
  auStack_ef0 = _auStack_370;
  uStack_6b8 = uStack_f08;
  unnamed_function_7016(&uStack_588,&uStack_ee0,&uStack_f08);
  uStack_6bc = 5;
  uStack_6c0 = 0x13188f;
  if ((int)uStack_248 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_6f8,(undefined4)uStack_250,uStack_250._4_4_);
  }
  else {
    uStack_6f0 = uStack_248;
    uStack_6f8 = uStack_250;
  }
  uStack_6e0 = 0;
  uStack_6e8 = 3;
  puStack_6d4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_6d4 = 0x174328;
  *(undefined8 *)(puStack_6d4 + 1) = 0;
  puStack_6d4[5] = uStack_6f0;
  *(ulonglong *)(puStack_6d4 + 3) = uStack_6f8;
  auStack_f20 = ZEXT816(0);
  puStack_6d8 = puStack_6d4 + 3;
  uStack_6f8 = 0;
  uStack_6f0 = 0;
  auStack_f38._1_7_ = uStack_6e7;
  auStack_f38[0] = uStack_6e8;
  auStack_f38._8_8_ = uStack_6e0;
  uStack_f10 = CONCAT44(uStack_6bc,uStack_6c0);
  uStack_f28 = CONCAT44(puStack_6d4,puStack_6d8);
  auStack_6d0 = auStack_f20;
  unnamed_function_7016(&uStack_588,&uStack_f10,auStack_f38);
  if ((int)uStack_6f0 < 0) {
    unnamed_function_14769((undefined4)uStack_6f8);
  }
  uStack_6fc = 0xb;
  uStack_700 = 0x12fb93;
  if (bVar1) {
    if ((int)uStack_248 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_738,(undefined4)uStack_250,uStack_250._4_4_);
    }
    else {
      uStack_730 = uStack_248;
      uStack_738 = uStack_250;
    }
  }
  else {
    uStack_738 = uStack_738 & 0xffffffffffffff00;
    uStack_730 = uStack_730 & 0xffffff;
  }
  uStack_720 = 0;
  uStack_728 = 3;
  puStack_714 = (undefined4 *)export::_Znwm(0x18);
  *puStack_714 = 0x174328;
  *(undefined8 *)(puStack_714 + 1) = 0;
  puStack_714[5] = uStack_730;
  *(ulonglong *)(puStack_714 + 3) = uStack_738;
  auStack_f50 = ZEXT816(0);
  puStack_718 = puStack_714 + 3;
  uStack_738 = 0;
  uStack_730 = 0;
  auStack_f68._1_7_ = uStack_727;
  auStack_f68[0] = uStack_728;
  auStack_f68._8_8_ = uStack_720;
  uStack_f40 = CONCAT44(uStack_6fc,uStack_700);
  uStack_f58 = CONCAT44(puStack_714,puStack_718);
  auStack_710 = auStack_f50;
  unnamed_function_7016(&uStack_588,&uStack_f40,auStack_f68);
  if ((int)uStack_730 < 0) {
    unnamed_function_14769((undefined4)uStack_738);
  }
  uStack_76c = 10;
  uStack_770 = 0x13734a;
  uStack_73c = 10;
  uStack_740 = 0x13734a;
  uStack_f70 = 0xa0013734a;
  pauVar24 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_f70);
  uVar14 = unnamed_function_10310();
  uStack_774 = 5;
  uStack_778 = 0x137288;
  uStack_f78 = 0x500137288;
  pauVar25 = (undefined1 (*) [16])unnamed_function_7014(uVar14,&uStack_f78);
  iVar13 = unnamed_function_5754(pauVar24);
  if (iVar13 == 0) {
    pauVar24 = pauVar25;
  }
  uStack_768 = SUB168(*pauVar24,0);
  uStack_760 = SUB168(*pauVar24,8);
  uStack_758 = *(undefined4 *)pauVar24[1];
  iStack_754 = *(int *)(pauVar24[1] + 4);
  if (iStack_754 != 0) {
    *(int *)(iStack_754 + 4) = *(int *)(iStack_754 + 4) + 1;
  }
  uStack_750 = *(undefined4 *)(pauVar24[1] + 8);
  iStack_74c = *(int *)(pauVar24[1] + 0xc);
  uVar12 = *(undefined8 *)(pauVar24[1] + 8);
  if (iStack_74c != 0) {
    *(int *)(iStack_74c + 4) = *(int *)(iStack_74c + 4) + 1;
  }
  uStack_748 = *(undefined4 *)pauVar24[2];
  iStack_744 = *(int *)(pauVar24[2] + 4);
  if (iStack_744 != 0) {
    *(int *)(iStack_744 + 4) = *(int *)(iStack_744 + 4) + 1;
  }
  uStack_f80 = CONCAT44(uStack_73c,uStack_740);
  uStack_fa8 = uStack_768;
  auStack_fa0._8_4_ = uStack_758;
  auStack_fa0._0_8_ = uStack_760;
  auStack_fa0._12_4_ = iStack_754;
  auStack_f90._8_4_ = uStack_748;
  auStack_f90._0_8_ = uVar12;
  auStack_f90._12_4_ = iStack_744;
  unnamed_function_7016(&uStack_588,&uStack_f80,&uStack_fa8);
  uStack_77c = 5;
  uStack_780 = 0x138aa5;
  if ((int)uVar30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_7b8,uVar20,uVar26);
  }
  else {
    uStack_7b8 = CONCAT44(uVar26,uVar20);
    uStack_7b0 = uVar30;
  }
  uStack_7a0 = 0;
  uStack_7a8 = 3;
  puStack_794 = (undefined4 *)export::_Znwm(0x18);
  *puStack_794 = 0x174328;
  *(undefined8 *)(puStack_794 + 1) = 0;
  puStack_794[5] = uStack_7b0;
  *(undefined8 *)(puStack_794 + 3) = uStack_7b8;
  auStack_fc0 = ZEXT816(0);
  puStack_798 = puStack_794 + 3;
  uStack_7b8 = 0;
  uStack_7b0 = 0;
  auStack_fd8._1_7_ = uStack_7a7;
  auStack_fd8[0] = uStack_7a8;
  auStack_fd8._8_8_ = uStack_7a0;
  uStack_fb0 = CONCAT44(uStack_77c,uStack_780);
  uStack_fc8 = CONCAT44(puStack_794,puStack_798);
  auStack_790 = auStack_fc0;
  unnamed_function_7016(&uStack_588,&uStack_fb0,auStack_fd8);
  if ((int)uStack_7b0 < 0) {
    unnamed_function_14769((undefined4)uStack_7b8);
  }
  uStack_7bc = 7;
  uStack_7c0 = 0x132561;
  if ((int)uVar34 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_7f8,uVar21,param3_00);
  }
  else {
    uStack_7f8 = CONCAT44(param3_00,uVar21);
    uStack_7f0 = uVar34;
  }
  uStack_7e0 = 0;
  uStack_7e8 = 3;
  puStack_7d4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_7d4 = 0x174328;
  *(undefined8 *)(puStack_7d4 + 1) = 0;
  puStack_7d4[5] = uStack_7f0;
  *(undefined8 *)(puStack_7d4 + 3) = uStack_7f8;
  auStack_ff0 = ZEXT816(0);
  puStack_7d8 = puStack_7d4 + 3;
  uStack_7f8 = 0;
  uStack_7f0 = 0;
  auStack_1008._1_7_ = uStack_7e7;
  auStack_1008[0] = uStack_7e8;
  auStack_1008._8_8_ = uStack_7e0;
  uStack_fe0 = CONCAT44(uStack_7bc,uStack_7c0);
  uStack_ff8 = CONCAT44(puStack_7d4,puStack_7d8);
  auStack_7d0 = auStack_ff0;
  unnamed_function_7016(&uStack_588,&uStack_fe0,auStack_1008);
  if ((int)uStack_7f0 < 0) {
    unnamed_function_14769((undefined4)uStack_7f8);
  }
  uStack_7fc = 9;
  uStack_800 = 0x133b29;
  uStack_1038 = CONCAT44(uStack_2dc,uStack_2e0);
  auVar7._8_4_ = iStack_2d8;
  auVar7._0_8_ = uStack_1038;
  auVar7._12_4_ = uStack_2d4;
  uStack_820 = auVar7._8_8_;
  uStack_818 = uStack_2d0;
  piStack_814 = piStack_2cc;
  if (piStack_2cc != (int *)0x0) {
    piStack_2cc[1] = piStack_2cc[1] + 1;
  }
  uStack_810 = uStack_2c8;
  piStack_80c = piStack_2c4;
  if (piStack_2c4 != (int *)0x0) {
    piStack_2c4[1] = piStack_2c4[1] + 1;
  }
  uStack_808 = uStack_2c0;
  piStack_804 = piStack_2bc;
  if (piStack_2bc != (int *)0x0) {
    piStack_2bc[1] = piStack_2bc[1] + 1;
  }
  uStack_1010 = 0x900133b29;
  auStack_1030._8_4_ = uStack_2d0;
  auStack_1030._0_8_ = uStack_820;
  auStack_1030._12_4_ = piStack_2cc;
  uStack_828 = uStack_1038;
  unnamed_function_7016(&uStack_588,&uStack_1010,&uStack_1038);
  uStack_82c = 0xb;
  uStack_830 = 0x133b1d;
  auVar3._1_10_ = auStack_3b0._1_10_;
  auVar3[0] = auStack_3b0[0];
  auVar2[0xb] = uStack_3a5;
  auVar2._0_11_ = auVar3;
  auVar2._12_4_ = uStack_3a4;
  uStack_858 = auVar3._0_8_;
  uStack_850 = auVar2._8_8_;
  uStack_848 = uStack_3a0;
  piStack_844 = apiStack_39c[0];
  if (apiStack_39c[0] != (int *)0x0) {
    apiStack_39c[0][1] = apiStack_39c[0][1] + 1;
  }
  uStack_840 = apiStack_39c[1];
  piStack_83c = apiStack_39c[2];
  if (apiStack_39c[2] != (int *)0x0) {
    apiStack_39c[2][1] = apiStack_39c[2][1] + 1;
  }
  uStack_838 = apiStack_39c[3];
  piStack_834 = apiStack_39c[4];
  if (apiStack_39c[4] != (int *)0x0) {
    apiStack_39c[4][1] = apiStack_39c[4][1] + 1;
  }
  uStack_1040 = 0xb00133b1d;
  uStack_1068 = uStack_858;
  auStack_1060._8_4_ = uStack_3a0;
  auStack_1060._0_8_ = uStack_850;
  auStack_1060._12_4_ = apiStack_39c[0];
  unnamed_function_7016(&uStack_588,&uStack_1040,&uStack_1068);
  uStack_85c = 5;
  uStack_860 = 0x141a8b;
  if (-1 < (int)uVar30) {
    uVar26 = uVar30 >> 0x18;
  }
  if (uVar26 == 0) {
    if (-1 < (int)uVar34) {
      param3_00 = uVar34 >> 0x18;
    }
    if (param3_00 == 0) {
      uStack_868 = 0;
      piStack_864 = (int *)0x0;
      uStack_878 = 0;
      piStack_874 = (int *)0x0;
      uStack_870 = 0;
      piStack_86c = (int *)0x0;
      uStack_888 = 0;
      uStack_880 = 0;
    }
    else {
      auVar5._1_10_ = auStack_3b0._1_10_;
      auVar5[0] = auStack_3b0[0];
      auVar4[0xb] = uStack_3a5;
      auVar4._0_11_ = auVar5;
      auVar4._12_4_ = uStack_3a4;
      uStack_888 = auVar5._0_8_;
      uStack_880 = auVar4._8_8_;
      uStack_878 = uStack_3a0;
      piStack_874 = apiStack_39c[0];
      if (apiStack_39c[0] != (int *)0x0) {
        apiStack_39c[0][1] = apiStack_39c[0][1] + 1;
      }
      uStack_870 = apiStack_39c[1];
      piStack_86c = apiStack_39c[2];
      if (apiStack_39c[2] != (int *)0x0) {
        apiStack_39c[2][1] = apiStack_39c[2][1] + 1;
      }
      uStack_868 = apiStack_39c[3];
      piStack_864 = apiStack_39c[4];
      if (apiStack_39c[4] != (int *)0x0) {
        apiStack_39c[4][1] = apiStack_39c[4][1] + 1;
      }
    }
  }
  else {
    uStack_888 = CONCAT44(uStack_2dc,uStack_2e0);
    auVar8._8_4_ = iStack_2d8;
    auVar8._0_8_ = uStack_888;
    auVar8._12_4_ = uStack_2d4;
    uStack_880 = auVar8._8_8_;
    uStack_878 = uStack_2d0;
    piStack_874 = piStack_2cc;
    if (piStack_2cc != (int *)0x0) {
      piStack_2cc[1] = piStack_2cc[1] + 1;
    }
    uStack_870 = uStack_2c8;
    piStack_86c = piStack_2c4;
    if (piStack_2c4 != (int *)0x0) {
      piStack_2c4[1] = piStack_2c4[1] + 1;
    }
    uStack_868 = uStack_2c0;
    piStack_864 = piStack_2bc;
    if (piStack_2bc != (int *)0x0) {
      piStack_2bc[1] = piStack_2bc[1] + 1;
    }
  }
  uStack_1070 = 0x500141a8b;
  uStack_1098 = uStack_888;
  auStack_1090._8_4_ = uStack_878;
  auStack_1090._0_8_ = uStack_880;
  auStack_1090._12_4_ = piStack_874;
  auStack_1080._4_4_ = piStack_86c;
  auStack_1080._0_4_ = uStack_870;
  auStack_1080._8_4_ = uStack_868;
  auStack_1080._12_4_ = piStack_864;
  unnamed_function_7016(&uStack_588,&uStack_1070,&uStack_1098);
  uStack_88c = 8;
  uStack_890 = 0x134abf;
  uStack_10a0 = 0x800134abf;
  uVar14 = unnamed_function_7014(&uStack_28,&uStack_10a0);
  iVar13 = unnamed_function_5754(uVar14);
  if (iVar13 == 0) {
    uStack_894 = 4;
    uStack_898 = 0x154390;
    uStack_10a8 = 0x400154390;
    iVar13 = unnamed_function_8329(param1_00,&uStack_10a8);
    if (iVar13 == 0) goto code_r0x808a2645;
    uStack_89c = 5;
    uStack_8a0 = 0x13d121;
    uStack_10b0 = 0x50013d121;
    uVar14 = unnamed_function_7014(param2,&uStack_10b0);
    dVar32 = unnamed_function_5753(uVar14);
    if (dVar32 <= 0.0) goto code_r0x808a2645;
    uStack_8a4 = 5;
    uStack_8a8 = 0x13d121;
    if (iRam001f1bc0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_8e0,uRam001f1bb8,uRam001f1bbc);
    }
    else {
      iStack_8d8 = iRam001f1bc0;
      uStack_8e0 = CONCAT44(uRam001f1bbc,uRam001f1bb8);
    }
    uStack_8c8 = 0;
    uStack_8d0 = 3;
    puStack_8bc = (undefined4 *)export::_Znwm(0x18);
    *puStack_8bc = 0x174328;
    *(undefined8 *)(puStack_8bc + 1) = 0;
    puStack_8bc[5] = iStack_8d8;
    *(undefined8 *)(puStack_8bc + 3) = uStack_8e0;
    auStack_10c8 = ZEXT816(0);
    puStack_8c0 = puStack_8bc + 3;
    uStack_8e0 = 0;
    iStack_8d8 = 0;
    auStack_10e0._1_7_ = uStack_8cf;
    auStack_10e0[0] = uStack_8d0;
    auStack_10e0._8_8_ = uStack_8c8;
    uStack_10b8 = CONCAT44(uStack_8a4,uStack_8a8);
    uStack_10d0 = CONCAT44(puStack_8bc,puStack_8c0);
    auStack_8b8 = auStack_10c8;
    unnamed_function_7016(&uStack_588,&uStack_10b8,auStack_10e0);
    if (iStack_8d8 < 0) {
      unnamed_function_14769((undefined4)uStack_8e0);
    }
  }
  else {
code_r0x808a2645:
    uStack_8e4 = 5;
    uStack_8e8 = 0x13d121;
    uStack_910 = 1;
    auStack_908 = ZEXT816(0);
    auStack_8f8 = ZEXT816(0);
    auStack_1108 = ZEXT816(0);
    auStack_10f8 = ZEXT816(0);
    uStack_10e8 = 0x50013d121;
    uStack_1110 = CONCAT71(uStack_90f,1);
    unnamed_function_7016(&uStack_588,&uStack_10e8,&uStack_1110);
  }
  uStack_944 = 6;
  uStack_948 = 0x146fdf;
  uStack_914 = 4;
  uStack_918 = 0x13cafc;
  uStack_1118 = 0x600146fdf;
  uVar14 = unnamed_function_7014(&uStack_28,&uStack_1118);
  uVar26 = unnamed_function_5754(uVar14);
  uStack_940 = 1;
  uStack_930 = 0;
  auStack_928 = ZEXT816(0);
  uStack_1138 = 0;
  auStack_1130 = ZEXT816(0);
  dStack_1140 = (double)uVar26;
  uStack_1120 = CONCAT44(uStack_914,uStack_918);
  uStack_1148 = CONCAT71(uStack_93f,1);
  dStack_938 = dStack_1140;
  unnamed_function_7016(&uStack_588,&uStack_1120,&uStack_1148);
  uStack_94c = 5;
  uStack_950 = 0x145fa2;
  uStack_978 = 1;
  uStack_968 = 0;
  auStack_960 = ZEXT816(0);
  uStack_1168 = 0;
  auStack_1160 = ZEXT816(0);
  uStack_1150 = 0x500145fa2;
  uStack_1178 = CONCAT71(uStack_977,1);
  uStack_1170 = uVar33;
  uStack_970 = uVar33;
  unnamed_function_7016(&uStack_588,&uStack_1150,&uStack_1178);
  uStack_9bc = 3;
  uStack_9c0 = 0x140f7f;
  uStack_97c = 3;
  uStack_980 = 0x140f7f;
  uStack_1180 = 0x300140f7f;
  uVar14 = unnamed_function_7014(param2,&uStack_1180);
  iVar13 = unnamed_function_5749(uVar14);
  if (iVar13 == 0) {
    dVar32 = unnamed_function_5753(uVar14);
  }
  else {
    lVar28 = unnamed_function_5751(uVar14);
    dVar32 = (double)lVar28;
  }
  uVar14 = unnamed_function_5280(dVar32);
  in_register_20000004 = (undefined4)((ulonglong)dVar32 >> 0x20);
  unnamed_function_8927(&uStack_9b8,uVar14);
  uStack_9a0 = 0;
  uStack_9a8 = 3;
  puStack_994 = (undefined4 *)export::_Znwm(0x18);
  *puStack_994 = 0x174328;
  *(undefined8 *)(puStack_994 + 1) = 0;
  puStack_994[5] = iStack_9b0;
  *(undefined8 *)(puStack_994 + 3) = uStack_9b8;
  auStack_1198 = ZEXT816(0);
  puStack_998 = puStack_994 + 3;
  uStack_9b8 = 0;
  iStack_9b0 = 0;
  auStack_11b0._1_7_ = uStack_9a7;
  auStack_11b0[0] = uStack_9a8;
  auStack_11b0._8_8_ = uStack_9a0;
  uStack_1188 = CONCAT44(uStack_97c,uStack_980);
  uStack_11a0 = CONCAT44(puStack_994,puStack_998);
  auStack_990 = auStack_1198;
  unnamed_function_7016(&uStack_588,&uStack_1188,auStack_11b0);
  if (iStack_9b0 < 0) {
    unnamed_function_14769((undefined4)uStack_9b8);
  }
  uStack_9f4 = 3;
  uStack_9f8 = 0x13b3b9;
  uStack_9c4 = 3;
  uStack_9c8 = 0x13b3b9;
  uStack_11b8 = 0x30013b3b9;
  uVar14 = unnamed_function_7014(&uStack_28,&uStack_11b8);
  uVar26 = unnamed_function_5754(uVar14);
  uStack_9f0 = 1;
  uStack_9e0 = 0;
  auStack_9d8 = ZEXT816(0);
  uStack_11d8 = 0;
  auStack_11d0 = ZEXT816(0);
  dStack_11e0 = (double)uVar26;
  uStack_11c0 = CONCAT44(uStack_9c4,uStack_9c8);
  uStack_11e8 = CONCAT71(uStack_9ef,1);
  dStack_9e8 = dStack_11e0;
  unnamed_function_7016(&uStack_588,&uStack_11c0,&uStack_11e8);
  uStack_a2c = 4;
  uStack_a30 = 0x131aa8;
  uStack_9fc = 4;
  uStack_a00 = 0x131aa8;
  uStack_11f0 = 0x400131aa8;
  pauVar24 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_11f0);
  uStack_610 = 0;
  auStack_618[0] = 3;
  piVar31 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar31 + 0x17) = 0;
  *piVar31 = 0x174328;
  piVar31[1] = 0;
  piVar31[2] = 0;
  *(undefined1 *)(piVar31 + 3) = 0;
  auStack_600 = ZEXT816(0);
  uStack_608 = CONCAT44(piVar31,piVar31 + 3);
  iVar13 = unnamed_function_5754(pauVar24);
  if (iVar13 == 0) {
    pauVar24 = (undefined1 (*) [16])auStack_618;
  }
  uStack_a28 = SUB168(*pauVar24,0);
  uStack_a20 = SUB168(*pauVar24,8);
  uStack_a18 = *(undefined4 *)pauVar24[1];
  iStack_a14 = *(int *)(pauVar24[1] + 4);
  if (iStack_a14 != 0) {
    *(int *)(iStack_a14 + 4) = *(int *)(iStack_a14 + 4) + 1;
  }
  uStack_a10 = *(undefined4 *)(pauVar24[1] + 8);
  iStack_a0c = *(int *)(pauVar24[1] + 0xc);
  uVar33 = *(undefined8 *)(pauVar24[1] + 8);
  if (iStack_a0c != 0) {
    *(int *)(iStack_a0c + 4) = *(int *)(iStack_a0c + 4) + 1;
  }
  uStack_a08 = *(undefined4 *)pauVar24[2];
  iStack_a04 = *(int *)(pauVar24[2] + 4);
  if (iStack_a04 != 0) {
    *(int *)(iStack_a04 + 4) = *(int *)(iStack_a04 + 4) + 1;
  }
  uStack_11f8 = CONCAT44(uStack_9fc,uStack_a00);
  uStack_1220 = uStack_a28;
  auStack_1218._8_4_ = uStack_a18;
  auStack_1218._0_8_ = uStack_a20;
  auStack_1218._12_4_ = iStack_a14;
  auStack_1208._8_4_ = uStack_a08;
  auStack_1208._0_8_ = uVar33;
  auStack_1208._12_4_ = iStack_a04;
  unnamed_function_7016(&uStack_588,&uStack_11f8,&uStack_1220);
  iVar13 = piVar31[1];
  piVar31[1] = iVar13 + -1;
  if (iVar13 == 0) {
    uVar33 = CONCAT44(in_register_20000004,piVar31);
    (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uStack_a64 = 5;
  uStack_a68 = 0x130b1a;
  uStack_a34 = 5;
  uStack_a38 = 0x130b1a;
  uStack_1228 = 0x500130b1a;
  uVar14 = unnamed_function_7014(&uStack_28,&uStack_1228);
  uVar26 = unnamed_function_5754(uVar14);
  uStack_a60 = 1;
  uStack_a50 = 0;
  auStack_a48 = ZEXT816(0);
  uStack_1248 = 0;
  auStack_1240 = ZEXT816(0);
  dStack_1250 = (double)uVar26;
  uStack_1230 = CONCAT44(uStack_a34,uStack_a38);
  uStack_1258 = CONCAT71(uStack_a5f,1);
  dStack_a58 = dStack_1250;
  unnamed_function_7016(&uStack_588,&uStack_1230,&uStack_1258);
  auStack_1280._1_7_ = uStack_587;
  auStack_1280[0] = uStack_588;
  auStack_1280._8_8_ = uStack_580;
  uStack_a80 = uStack_578;
  piStack_a7c = piStack_574;
  if (piStack_574 != (int *)0x0) {
    piStack_574[1] = piStack_574[1] + 1;
  }
  uStack_a78 = (undefined4)uStack_570;
  iStack_a74 = (int)uStack_570._4_4_;
  if (uStack_570._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_570._4_4_ + 4) = *(int *)((int)uStack_570._4_4_ + 4) + 1;
  }
  piStack_a70 = piStack_568;
  piStack_a6c = piStack_564;
  if (piStack_564 != (int *)0x0) {
    piStack_564[1] = piStack_564[1] + 1;
  }
  uStack_1260 = CONCAT44(piStack_564,piStack_568);
  auStack_1270._4_4_ = piStack_574;
  auStack_1270._0_4_ = uStack_578;
  auStack_1270._8_4_ = (undefined4)uStack_570;
  auStack_1270._12_4_ = uStack_570._4_4_;
  auStack_a90 = auStack_1280;
  unnamed_function_8931(param1,&uStack_28,auStack_1280);
  piVar31 = piStack_564;
  if ((piStack_564 != (int *)0x0) &&
     (iVar13 = piStack_564[1], piStack_564[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_564);
    (**(code **)((ulonglong)*(uint *)(*piStack_564 + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = uStack_570._4_4_;
  if ((uStack_570._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_570._4_4_[1], uStack_570._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,uStack_570._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_570._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_574;
  if ((piStack_574 != (int *)0x0) &&
     (iVar13 = piStack_574[1], piStack_574[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_574);
    (**(code **)((ulonglong)*(uint *)(*piStack_574 + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = uStack_368._4_4_;
  if ((uStack_368._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_368._4_4_[1], uStack_368._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,uStack_368._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_368._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uVar14 = auStack_370._4_4_;
  if (((int *)auStack_370._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_370._4_4_ + 4), *(int *)(auStack_370._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,auStack_370._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_370._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = *(int *)(uVar14 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar14 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,uVar14);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_374;
  if ((piStack_374 != (int *)0x0) &&
     (iVar13 = piStack_374[1], piStack_374[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_374);
    (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_3bc;
  if ((piStack_3bc != (int *)0x0) &&
     (iVar13 = piStack_3bc[1], piStack_3bc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_3bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_3c4;
  if ((piStack_3c4 != (int *)0x0) &&
     (iVar13 = piStack_3c4[1], piStack_3c4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_3c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_3cc;
  if ((piStack_3cc != (int *)0x0) &&
     (iVar13 = piStack_3cc[1], piStack_3cc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_3cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((apiStack_39c[4] != (int *)0x0) &&
     (iVar13 = apiStack_39c[4][1], apiStack_39c[4][1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,apiStack_39c[4]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_39c[4] + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = apiStack_39c[4][2];
    if ((iVar13 == 0) || (apiStack_39c[4][2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,apiStack_39c[4]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_39c[4] + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((apiStack_39c[2] != (int *)0x0) &&
     (iVar13 = apiStack_39c[2][1], apiStack_39c[2][1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,apiStack_39c[2]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_39c[2] + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = apiStack_39c[2][2];
    if ((iVar13 == 0) || (apiStack_39c[2][2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,apiStack_39c[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_39c[2] + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((apiStack_39c[0] != (int *)0x0) &&
     (iVar13 = apiStack_39c[0][1], apiStack_39c[0][1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,apiStack_39c[0]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_39c[0] + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = apiStack_39c[0][2];
    if ((iVar13 == 0) || (apiStack_39c[0][2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,apiStack_39c[0]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_39c[0] + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((piStack_2bc != (int *)0x0) &&
     (iVar13 = piStack_2bc[1], piStack_2bc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_2bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piStack_2bc[2];
    if ((iVar13 == 0) || (piStack_2bc[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piStack_2bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((piStack_2c4 != (int *)0x0) &&
     (iVar13 = piStack_2c4[1], piStack_2c4[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_2c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piStack_2c4[2];
    if ((iVar13 == 0) || (piStack_2c4[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piStack_2c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((piStack_2cc != (int *)0x0) &&
     (iVar13 = piStack_2cc[1], piStack_2cc[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_2cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piStack_2cc[2];
    if ((iVar13 == 0) || (piStack_2cc[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piStack_2cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((int)uVar34 < 0) {
    unnamed_function_14769(uVar21);
  }
  if ((int)uVar30 < 0) {
    unnamed_function_14769(uVar20);
  }
  if ((int)uStack_248 < 0) {
    unnamed_function_14769((undefined4)uStack_250);
  }
  piVar31 = uStack_1e8._4_4_;
  if ((uStack_1e8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,uStack_1e8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar13 = piStack_1ec[1], piStack_1ec[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_1ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uVar20 = auStack_1f8._4_4_;
  if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,auStack_1f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = *(int *)(uVar20 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,uStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uVar20 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = *(int *)(uVar20 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar13 = piStack_6c[1], piStack_6c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uVar20 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = *(int *)(uVar20 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,uStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
code_r0x808a360c:
  piVar31 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0))
  {
    uVar33 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(in_register_20000004,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar33);
    in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar33);
      in_register_20000004 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar31 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar13 = piVar31[2];
    if ((iVar13 == 0) || (piVar31[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  return;
}



/* F8930   WASM index 8930  Address 0x808a3717 */

void unnamed_function_8930
               (undefined1 *param1,undefined8 *param2,undefined8 *param3,undefined4 param4,
               char *param5)

{
  int iVar1;
  undefined4 *puVar2;
  double param1_00;
  double dVar3;
  longlong lVar4;
  int iVar5;
  double dVar6;
  undefined8 uStack_260;
  double dStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  double dStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  double dStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar6 = 0.0;
  dVar3 = 0.0;
  iVar1 = unnamed_function_5749(param4);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param4);
  }
  else {
    lVar4 = unnamed_function_5751(param4);
    param1_00 = (double)lVar4;
  }
  iVar1 = unnamed_function_5280(param1_00);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_4 = 1;
  uStack_8 = 0x13ad0c;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_38 = *(int *)(param2 + 1);
    uStack_40 = *param2;
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puStack_1c = (undefined4 *)export::_Znwm(0x18);
  *puStack_1c = 0x174328;
  *(undefined8 *)(puStack_1c + 1) = 0;
  puStack_1c[5] = iStack_38;
  *(undefined8 *)(puStack_1c + 3) = uStack_40;
  auStack_158 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_170._1_7_ = uStack_2f;
  auStack_170[0] = uStack_30;
  auStack_170._8_8_ = uStack_28;
  uStack_148 = CONCAT44(uStack_4,uStack_8);
  uStack_160 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_158;
  unnamed_function_7016(param1,&uStack_148,auStack_170);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  uStack_44 = 1;
  uStack_48 = 0x13daef;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_80,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_78 = *(int *)(param3 + 1);
    uStack_80 = *param3;
  }
  uStack_68 = 0;
  uStack_70 = 3;
  puStack_5c = (undefined4 *)export::_Znwm(0x18);
  *puStack_5c = 0x174328;
  *(undefined8 *)(puStack_5c + 1) = 0;
  puStack_5c[5] = iStack_78;
  *(undefined8 *)(puStack_5c + 3) = uStack_80;
  auStack_188 = ZEXT816(0);
  puStack_60 = puStack_5c + 3;
  uStack_80 = 0;
  iStack_78 = 0;
  auStack_1a0._1_7_ = uStack_6f;
  auStack_1a0[0] = uStack_70;
  auStack_1a0._8_8_ = uStack_68;
  uStack_178 = CONCAT44(uStack_44,uStack_48);
  uStack_190 = CONCAT44(puStack_5c,puStack_60);
  auStack_58 = auStack_188;
  unnamed_function_7016(param1,&uStack_178,auStack_1a0);
  if (iStack_78 < 0) {
    unnamed_function_14769((undefined4)uStack_80);
  }
  uStack_84 = 1;
  uStack_88 = 0x13b833;
  iVar5 = *(int *)((int)param2 + 4);
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar5 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar5 != 0) {
    dVar3 = unnamed_function_10378(param2);
  }
  uStack_b0 = 2;
  uStack_a0 = 0;
  auStack_98 = ZEXT816(0);
  uStack_1a8 = CONCAT44(uStack_84,uStack_88);
  uStack_1c0 = 0;
  auStack_1b8 = ZEXT816(0);
  uStack_1d0 = CONCAT71(uStack_af,2);
  dStack_1c8 = dVar3;
  dStack_a8 = dVar3;
  unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
  uStack_b4 = 1;
  uStack_b8 = 0x145ba8;
  iVar5 = *(int *)((int)param2 + 4);
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar5 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar5 != 0) {
    dVar6 = unnamed_function_10379(param2);
  }
  uStack_e0 = 2;
  uStack_d0 = 0;
  auStack_c8 = ZEXT816(0);
  uStack_1d8 = CONCAT44(uStack_b4,uStack_b8);
  uStack_1f0 = 0;
  auStack_1e8 = ZEXT816(0);
  uStack_200 = CONCAT71(uStack_df,2);
  dStack_1f8 = dVar6;
  dStack_d8 = dVar6;
  unnamed_function_7016(param1,&uStack_1d8,&uStack_200);
  uStack_e4 = 1;
  uStack_e8 = 0x13d233;
  uStack_110 = 2;
  dVar6 = (double)iVar1;
  uStack_100 = 0;
  auStack_f8 = ZEXT816(0);
  uStack_220 = 0;
  auStack_218 = ZEXT816(0);
  uStack_208 = 0x10013d233;
  uStack_230 = CONCAT71(uStack_10f,2);
  dStack_228 = dVar6;
  dStack_108 = dVar6;
  unnamed_function_7016(param1,&uStack_208,&uStack_230);
  uStack_114 = 2;
  uStack_118 = 0x13d114;
  if (*param5 != '\0') {
    iVar1 = unnamed_function_5749(param5);
    if (iVar1 == 0) {
      dVar6 = unnamed_function_5753(param5);
    }
    else {
      lVar4 = unnamed_function_5751(param5);
      dVar6 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar6);
    dVar6 = (double)iVar1;
  }
  uStack_140 = 2;
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_238 = CONCAT44(uStack_114,uStack_118);
  uStack_250 = 0;
  auStack_248 = ZEXT816(0);
  uStack_260 = CONCAT71(uStack_13f,2);
  dStack_258 = dVar6;
  dStack_138 = dVar6;
  unnamed_function_7016(param1,&uStack_238,&uStack_260);
  return;
}



/* F8931   WASM index 8931  Address 0x808a3ca8 */

void unnamed_function_8931(undefined1 (*param1) [16],undefined4 param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 (*pauVar3) [16];
  undefined4 param1_00;
  int iVar4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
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
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 9;
  uStack_8 = 0x148500;
  uStack_e0 = 0x900148500;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_e0);
  if (*pcVar2 != '\0') {
    uStack_c = 9;
    uStack_10 = 0x148500;
    uStack_e8 = 0x900148500;
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_e8);
    if (*pcVar2 == '\x02') {
      uStack_14 = 9;
      uStack_18 = 0x148500;
      uStack_f0 = 0x900148500;
      pcVar2 = (char *)unnamed_function_7014(param2,&uStack_f0);
      if (((byte)(*pcVar2 - 1U) < 2) && (*(double *)(pcVar2 + 8) == 1.0)) goto code_r0x808a3e77;
    }
    uStack_4c = 9;
    uStack_50 = 0x148500;
    uStack_1c = 9;
    uStack_20 = 0x148500;
    uStack_f8 = 0x900148500;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_f8);
    uStack_48 = SUB168(*pauVar3,0);
    uStack_40 = SUB168(*pauVar3,8);
    uStack_38 = *(undefined4 *)pauVar3[1];
    iStack_34 = *(int *)(pauVar3[1] + 4);
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    uStack_30 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_2c = *(int *)(pauVar3[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar3[1] + 8);
    if (iStack_2c != 0) {
      *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
    }
    uStack_28 = *(undefined4 *)pauVar3[2];
    iStack_24 = *(int *)(pauVar3[2] + 4);
    if (iStack_24 != 0) {
      *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
    }
    uStack_100 = CONCAT44(uStack_1c,uStack_20);
    uStack_128 = uStack_48;
    auStack_120._8_4_ = uStack_38;
    auStack_120._0_8_ = uStack_40;
    auStack_120._12_4_ = iStack_34;
    auStack_110._8_4_ = uStack_28;
    auStack_110._0_8_ = uVar1;
    auStack_110._12_4_ = iStack_24;
    unnamed_function_7016(param3,&uStack_100,&uStack_128);
  }
code_r0x808a3e77:
  uStack_54 = 10;
  uStack_58 = 0x132c84;
  uStack_130 = 0xa00132c84;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_130);
  if (*pcVar2 != '\0') {
    uStack_5c = 10;
    uStack_60 = 0x132c84;
    uStack_138 = 0xa00132c84;
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_138);
    if (*pcVar2 == '\x02') {
      uStack_64 = 10;
      uStack_68 = 0x132c84;
      uStack_140 = 0xa00132c84;
      pcVar2 = (char *)unnamed_function_7014(param2,&uStack_140);
      if (((byte)(*pcVar2 - 1U) < 2) && (*(double *)(pcVar2 + 8) == 1.0)) goto code_r0x808a4031;
    }
    uStack_9c = 10;
    uStack_a0 = 0x132c84;
    uStack_6c = 10;
    uStack_70 = 0x132c84;
    uStack_148 = 0xa00132c84;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_148);
    uStack_98 = SUB168(*pauVar3,0);
    uStack_90 = SUB168(*pauVar3,8);
    uStack_88 = *(undefined4 *)pauVar3[1];
    iStack_84 = *(int *)(pauVar3[1] + 4);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_80 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_7c = *(int *)(pauVar3[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar3[1] + 8);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_78 = *(undefined4 *)pauVar3[2];
    iStack_74 = *(int *)(pauVar3[2] + 4);
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_150 = CONCAT44(uStack_6c,uStack_70);
    uStack_178 = uStack_98;
    auStack_170._8_4_ = uStack_88;
    auStack_170._0_8_ = uStack_90;
    auStack_170._12_4_ = iStack_84;
    auStack_160._8_4_ = uStack_78;
    auStack_160._0_8_ = uVar1;
    auStack_160._12_4_ = iStack_74;
    unnamed_function_7016(param3,&uStack_150,&uStack_178);
  }
code_r0x808a4031:
  uStack_a4 = 5;
  uStack_a8 = 0x1310cd;
  uStack_180 = 0x5001310cd;
  param1_00 = unnamed_function_7014(param2,&uStack_180);
  iVar4 = unnamed_function_5754(param1_00);
  if (iVar4 != 0) {
    uStack_ac = 5;
    uStack_b0 = 0x1310cd;
    uStack_d8 = 1;
    uStack_c8 = 0;
    uStack_d0 = 0x3ff0000000000000;
    auStack_c0 = ZEXT816(0);
    uStack_1a8 = 0x3ff0000000000000;
    uStack_1a0 = 0;
    auStack_198 = ZEXT816(0);
    uStack_188 = 0x5001310cd;
    uStack_1b0 = CONCAT71(uStack_d7,1);
    unnamed_function_7016(param3,&uStack_188,&uStack_1b0);
  }
  *param1 = *param3;
  param1[1] = param3[1];
  *(undefined8 *)param1[2] = *(undefined8 *)param3[2];
  return;
}



/* F8932   WASM index 8932  Address 0x808a4129 */

void unnamed_function_8932(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_30;
  int iStack_2c;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint *puStack_14;
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  uint uStack_4;
  
  uVar6 = (uint)*(char *)((int)param2 + 0xb);
  uStack_4 = param2[1];
  if (-1 < (int)uVar6) {
    uStack_4 = uVar6;
  }
  iStack_8 = *param2;
  if (-1 < (int)uVar6) {
    iStack_8 = (int)param2;
  }
  iStack_10 = iStack_8;
  uStack_c = uStack_4;
  if (cRam001e48f4 == '\0') {
    auRam001e48e0 = ZEXT816(0);
    uRam001e48f0 = 0x3f800000;
    unnamed_function_14685(0x20b0);
    cRam001e48f4 = '\x01';
  }
  uVar6 = uStack_c;
  iVar1 = iStack_10;
  if (uStack_c < 0x7fffffef) {
    if (uStack_c < 0xb) {
      uStack_18 = CONCAT13((char)uStack_c,(undefined3)uStack_18);
      puVar2 = &uStack_20;
    }
    else {
      uVar5 = uStack_c & 0x7ffffff0;
      puVar2 = (undefined8 *)export::_Znwm(uVar5 + 0x10);
      uStack_18 = uVar5 + 0x80000010;
      uStack_20 = CONCAT44(uVar6,puVar2);
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,iVar1,puVar2);
    }
    *(undefined1 *)(uVar6 + (int)puVar2) = 0;
    iVar3 = unnamed_function_169(0x1e48e0,&uStack_20);
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    if (iVar3 == 0) {
      iStack_2c = iVar1;
      uStack_30 = uVar6;
      unnamed_function_7048(2,0x1364de,&uStack_30);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_20 = *(undefined8 *)(iVar3 + 0x14);
      uVar6 = *(uint *)(iVar3 + 0x1c);
      puStack_14 = *(uint **)(iVar3 + 0x20);
      uStack_18 = uVar6;
      if (*puStack_14 != 0) {
        uVar4 = (**(code **)((ulonglong)*puStack_14 * 4))((int)uStack_20);
        uStack_20 = CONCAT44(uStack_20._4_4_,uVar4);
      }
      (**(code **)((ulonglong)uVar6 * 4))(param1,&uStack_20,param3);
      if (puStack_14[1] != 0) {
        (**(code **)((ulonglong)puStack_14[1] * 4))((undefined4)uStack_20);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8933   WASM index 8933  Address 0x808a4331 */

void unnamed_function_8933
               (undefined1 (*param1) [16],int *param2,int *param3,undefined1 (*param4) [16])

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 *******pppppppuVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  uint uVar14;
  undefined4 ******ppppppuStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined4 ******ppppppuStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  piVar4 = (int *)unnamed_function_12918(param2);
  if (piVar4 == (int *)0x0) {
    iVar10 = (int)*(char *)((int)param2 + 0xb);
    iVar11 = param2[1];
    if (-1 < iVar10) {
      iVar11 = iVar10;
    }
    uVar8 = iVar11 + 1;
    if (uVar8 < 0x7fffffef) {
      piVar4 = (int *)*param2;
      if (uVar8 < 0xb) {
        uStack_48 = CONCAT13((char)uVar8,(undefined3)uStack_48);
        pppppppuVar3 = &ppppppuStack_50;
      }
      else {
        ppppppuStack_50 = (undefined4 ******)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_48 = (uVar8 & 0x7ffffff0) + 0x80000010;
        pppppppuVar3 = (undefined4 *******)ppppppuStack_50;
        uStack_4c = uVar8;
      }
      if (iVar11 != 0) {
        if (-1 < iVar10) {
          piVar4 = param2;
        }
        memory_copy(0,0,iVar11,piVar4,pppppppuVar3);
      }
      *(undefined2 *)((int)pppppppuVar3 + iVar11) = 0x2e;
      uVar8 = (uint)*(char *)((int)param3 + 0xb);
      piVar4 = (int *)*param3;
      if (-1 < (int)uVar8) {
        piVar4 = param3;
      }
      uVar9 = param3[1];
      if (-1 < (int)uVar8) {
        uVar9 = uVar8;
      }
      iVar11 = (uStack_48 & 0x7fffffff) - 1;
      uVar14 = (uint)uStack_48._3_1_;
      uVar8 = uStack_4c;
      if (-1 < (int)uVar14) {
        iVar11 = 10;
        uVar8 = uVar14;
      }
      if (iVar11 - uVar8 < uVar9) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&ppppppuStack_50,iVar11,(uVar9 + uVar8) - iVar11,uVar8,uVar8,0,uVar9,piVar4);
      }
      else if (uVar9 != 0) {
        pppppppuVar3 = (undefined4 *******)ppppppuStack_50;
        if (-1 < (int)uVar14) {
          pppppppuVar3 = &ppppppuStack_50;
        }
        if (uVar9 != 0) {
          memory_copy(0,0,uVar9,piVar4,(int)pppppppuVar3 + uVar8);
        }
        uVar9 = uVar9 + uVar8;
        uVar8 = uVar9;
        if (-1 < (int)uStack_48) {
          uStack_48 = CONCAT13((char)uVar9,(undefined3)uStack_48) & 0x7fffffff;
          uVar8 = uStack_4c;
        }
        uStack_4c = uVar8;
        *(undefined1 *)((int)pppppppuVar3 + uVar9) = 0;
      }
      uStack_20 = uStack_48;
      ppppppuStack_28 = ppppppuStack_50;
      uStack_24 = uStack_4c;
      ppppppuStack_50 = (undefined4 ******)0x0;
      uStack_4c = 0;
      uStack_48 = 0;
      unnamed_function_8934(&ppppppuStack_28,param4);
      if ((int)uStack_20 < 0) {
        unnamed_function_14769(ppppppuStack_28);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769(ppppppuStack_50);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  ppppppuStack_28 = (undefined4 ******)((uint)ppppppuStack_28 & 0xffffff00);
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  iVar11 = param3[1];
  if (-1 < iVar10) {
    iVar11 = iVar10;
  }
  if (iVar11 == 6) {
    piVar7 = (int *)*param3;
    if (-1 < iVar10) {
      piVar7 = param3;
    }
    if (*piVar7 == 0x704f7369 && (short)piVar7[1] == 0x6e65) {
      uVar8 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar8;
      return;
    }
    piVar7 = (int *)*param3;
    if (-1 < iVar10) {
      piVar7 = param3;
    }
    if (*piVar7 == 0x61647075 && (short)piVar7[1] == 0x6574) {
      pcVar5 = (char *)unnamed_function_7012(param4,0);
      uVar12 = *(undefined8 *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        uVar12 = 0;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0xc) * 4))(piVar4,uVar12);
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  if ((*param4)[0] == '\x04') {
    auVar13 = *param4;
    ppppppuStack_50 = auVar13._0_4_;
    uStack_4c = auVar13._4_4_;
    uStack_48 = auVar13._8_4_;
    uStack_44 = auVar13._12_4_;
    uStack_40 = *(undefined4 *)param4[1];
    piStack_3c = *(int **)(param4[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    iVar11 = *(int *)(param4[1] + 0xc);
    _auStack_38 = *(undefined8 *)(param4[1] + 8);
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    auStack_34._4_4_ = *(undefined4 *)param4[2];
    auStack_34._8_4_ = *(undefined4 *)(param4[2] + 4);
    if (auStack_34._8_4_ != 0) {
      *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
    }
  }
  else {
    _auStack_38 = ZEXT816(0);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    ppppppuStack_50 = (undefined4 ******)CONCAT31(ppppppuStack_50._1_3_,4);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x1743b8;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    auStack_34._0_4_ = puVar6;
    auStack_38 = (undefined1  [4])(puVar6 + 3);
  }
  unnamed_function_12914(piVar4,param3,&ppppppuStack_50,&ppppppuStack_28);
  uVar2 = auStack_34._8_4_;
  if (((int *)auStack_34._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_34._0_4_;
  if (((int *)auStack_34._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar4 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  auVar13._4_4_ = uStack_24;
  auVar13._0_4_ = ppppppuStack_28;
  auVar13._8_4_ = uStack_20;
  auVar13._12_4_ = uStack_1c;
  *param1 = auVar13;
  auVar1._8_8_ = uStack_10;
  auVar1._0_8_ = uStack_18;
  param1[1] = auVar1;
  *(undefined8 *)param1[2] = uStack_8;
  return;
}



/* F8934   WASM index 8934  Address 0x808a48d8 */

void unnamed_function_8934(undefined8 *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined2 uStack_a0;
  short sStack_9e;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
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
  uStack_2c = 1;
  uStack_30 = 0x13b833;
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
  auStack_e8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_100._1_7_ = uStack_57;
  auStack_100[0] = uStack_58;
  auStack_100._8_8_ = uStack_50;
  uStack_d8 = CONCAT44(uStack_2c,uStack_30);
  uStack_f0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_e8;
  unnamed_function_7016(&uStack_28,&uStack_d8,auStack_100);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 1;
  uStack_70 = 0x148602;
  if ((*param2)[0] == '\x04') {
    auVar4 = *param2;
    uStack_98 = auVar4[0];
    uStack_97 = auVar4._1_7_;
    uStack_90 = auVar4._8_8_;
    uStack_88 = *(undefined4 *)param2[1];
    iStack_84 = *(int *)(param2[1] + 4);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    iVar3 = *(int *)(param2[1] + 0xc);
    auStack_80 = *(undefined1 (*) [8])(param2[1] + 8);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_78._0_4_ = *(undefined4 *)param2[2];
    uStack_78._4_4_ = *(int *)(param2[2] + 4);
    if (uStack_78._4_4_ != 0) {
      *(int *)(uStack_78._4_4_ + 4) = *(int *)(uStack_78._4_4_ + 4) + 1;
    }
  }
  else {
    _auStack_80 = ZEXT816(0);
    uStack_90 = 0;
    uStack_88 = 0;
    iStack_84 = 0;
    uStack_98 = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_80._4_4_ = puVar2;
    auStack_80._0_4_ = puVar2 + 3;
  }
  uStack_108 = CONCAT44(uStack_6c,uStack_70);
  uStack_130 = CONCAT71(uStack_97,uStack_98);
  auStack_128._8_4_ = uStack_88;
  auStack_128._0_8_ = uStack_90;
  auStack_128._12_4_ = iStack_84;
  auStack_118 = _auStack_80;
  unnamed_function_7016(&uStack_28,&uStack_108,&uStack_130);
  sStack_9e = 0xa00;
  uStack_a8 = uRam001463b7;
  uStack_a0 = uRam001463bf;
  auStack_158._1_7_ = uStack_27;
  auStack_158[0] = uStack_28;
  auStack_158._8_8_ = uStack_20;
  uStack_c0 = uStack_18;
  piStack_bc = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_b8 = (undefined4)uStack_10;
  iStack_b4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_b0 = piStack_8;
  piStack_ac = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_138 = CONCAT44(piStack_4,piStack_8);
  auStack_148._4_4_ = piStack_14;
  auStack_148._0_4_ = uStack_18;
  auStack_148._8_4_ = (undefined4)uStack_10;
  auStack_148._12_4_ = uStack_10._4_4_;
  auStack_d0 = auStack_158;
  unnamed_function_10563(&uStack_a8,auStack_158);
  if (sStack_9e < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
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
  return;
}



/* F8935   WASM index 8935  Address 0x808a4df7 */

void unnamed_function_8935(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int iVar4;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar4 = unnamed_function_12918(param2);
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  if (iVar4 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar4 = unnamed_function_12915(iVar4,param3,&uStack_28);
    piVar3 = piStack_4;
    if (iVar4 == 0) {
      *(undefined8 *)*param1 = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    else {
      auVar1._1_7_ = uStack_27;
      auVar1[0] = uStack_28;
      auVar1._8_8_ = uStack_20;
      *param1 = auVar1;
      auVar2._4_4_ = piStack_14;
      auVar2._0_4_ = uStack_18;
      auVar2._8_4_ = uStack_10;
      auVar2._12_4_ = piStack_c;
      param1[1] = auVar2;
      *(ulonglong *)param1[2] = CONCAT44(piStack_4,uStack_8);
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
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
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F8936   WASM index 8936  Address 0x808a5011 */

undefined4 unnamed_function_8936(undefined4 param1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)unnamed_function_12918(param1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    return uVar2;
  }
  return 0;
}



/* F8937   WASM index 8937  Address 0x808a502f */

undefined4 unnamed_function_8937(char *param1)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  if (*param1 == '\x05') {
    uStack_4 = 3;
    uStack_8 = 0x13a747;
    uStack_10 = 0x30013a747;
    uVar1 = unnamed_function_7015(param1,&uStack_10);
  }
  return uVar1;
}



/* F8938   WASM index 8938  Address 0x808a5076 */

void unnamed_function_8938(undefined8 *param1,uint param2,double param3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined2 uStack_d0;
  short sStack_ce;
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
  uStack_2c = 6;
  uStack_30 = 0x139943;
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
  auStack_118 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_130._1_7_ = uStack_57;
  auStack_130[0] = uStack_58;
  auStack_130._8_8_ = uStack_50;
  uStack_108 = CONCAT44(uStack_2c,uStack_30);
  uStack_120 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_118;
  unnamed_function_7016(&uStack_28,&uStack_108,auStack_130);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 2;
  uStack_70 = 0x13a1d1;
  uStack_98 = 1;
  uStack_88 = 0;
  auStack_80 = ZEXT816(0);
  uStack_150 = 0;
  auStack_148 = ZEXT816(0);
  dStack_158 = (double)param2;
  uStack_138 = 0x20013a1d1;
  uStack_160 = CONCAT71(uStack_97,1);
  dStack_90 = dStack_158;
  unnamed_function_7016(&uStack_28,&uStack_138,&uStack_160);
  if (0.0 <= param3) {
    uStack_9c = 4;
    uStack_a0 = 0x138d14;
    uStack_c8 = 2;
    uStack_b8 = 0;
    auStack_b0 = ZEXT816(0);
    uStack_180 = 0;
    auStack_178 = ZEXT816(0);
    uStack_168 = 0x400138d14;
    uStack_190 = CONCAT71(uStack_c7,2);
    dStack_188 = param3;
    dStack_c0 = param3;
    unnamed_function_7016(&uStack_28,&uStack_168,&uStack_190);
  }
  sStack_ce = 0xa00;
  auStack_1b8._1_7_ = uStack_27;
  auStack_1b8[0] = uStack_28;
  auStack_1b8._8_8_ = uStack_20;
  uStack_f0 = uStack_18;
  piStack_ec = piStack_14;
  uStack_d8 = uRam0013c5f6;
  uStack_d0 = uRam0013c5fe;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_e8 = (undefined4)uStack_10;
  iStack_e4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_e0 = piStack_8;
  piStack_dc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_198 = CONCAT44(piStack_4,piStack_8);
  auStack_1a8._4_4_ = piStack_14;
  auStack_1a8._0_4_ = uStack_18;
  auStack_1a8._8_4_ = (undefined4)uStack_10;
  auStack_1a8._12_4_ = uStack_10._4_4_;
  auStack_100 = auStack_1b8;
  unnamed_function_10563(&uStack_d8,auStack_1b8);
  if (sStack_ce < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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



/* F8939   WASM index 8939  Address 0x808a5568 */

void unnamed_function_8939(int *param1,undefined8 *param2)

{
  int iVar1;
  uint uVar2;
  int *param1_00;
  int *param2_00;
  uint uVar3;
  int *param2_01;
  uint uVar4;
  int iStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)((int)param2 + 0xc) + 8) == '\0') {
    if ((bRam001f1184 & 1) == 0) {
      uRam001f1178 = 0x1f117c;
      uRam001f117c = 0;
      unnamed_function_14685(0x2695);
      bRam001f1184 = 1;
    }
    uStack_4 = 0x1f1178;
    iStack_10 = (int)param1;
    unnamed_function_8941(aiStack_c,&uStack_4,param1,&iStack_10);
    *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
    iVar1 = *(int *)(aiStack_c[0] + 0x28);
    *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
    }
    *(undefined8 *)(aiStack_c[0] + 0x1c) = *param2;
    *(undefined8 *)(aiStack_c[0] + 0x24) = param2[1];
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
    *(undefined4 *)(param2 + 1) = 0;
  }
  else {
    if ((bRam001f1184 & 1) == 0) {
      uRam001f1178 = 0x1f117c;
      uRam001f117c = 0;
      unnamed_function_14685(0x2695);
      bRam001f1184 = 1;
    }
    if ((int *)uRam001f117c != (int *)0x0) {
      uVar3 = (uint)*(char *)((int)param1 + 0xb);
      uVar2 = param1[1];
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      param2_00 = (int *)uRam001f117c;
      param1_00 = (int *)*param1;
      if (-1 < (int)uVar3) {
        param1_00 = param1;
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
          iVar1 = unnamed_function_14743(param1_00,param2_01,uVar3);
          if (iVar1 == 0) break;
          if (iVar1 < 0) goto code_r0x808a56ec;
code_r0x808a570f:
          param2_00 = (int *)param2_00[1];
          if (param2_00 == (int *)0x0) {
            return;
          }
        }
        if (uVar4 == uVar2) {
          if (param2_00 == (int *)0x1f117c) {
            return;
          }
          unnamed_function_8942(0x1f1178,param2_00);
          return;
        }
        if (uVar4 <= uVar2) goto code_r0x808a570f;
code_r0x808a56ec:
        param2_00 = (int *)*param2_00;
      } while (param2_00 != (int *)0x0);
    }
  }
  return;
}



/* F8940   WASM index 8940  Address 0x808a5723 */

void unnamed_function_8940(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f1178;
  unnamed_function_8958(&uStack_4,uRam001f117c);
  return;
}



/* F8941   WASM index 8941  Address 0x808a5757 */

void unnamed_function_8941(undefined4 *param1,int *param2,int *param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  
  piVar5 = (int *)*param2;
  piVar6 = (int *)piVar5[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = piVar5 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar9 = (uint)*(char *)((int)param3 + 0xb);
    uVar7 = param3[1];
    if (-1 < (int)uVar9) {
      uVar7 = uVar9;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar9) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar6;
        uVar9 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar6 = (int *)param2_00[4];
        if (-1 < (int)uVar9) {
          piVar6 = param2_00 + 4;
        }
        uVar10 = param2_00[5];
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar7 <= uVar10) {
          uVar9 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar9);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar10 == uVar7) {
          uVar4 = 0;
          goto code_r0x808a58c0;
        }
        if (uVar10 <= uVar7) goto code_r0x808a57fe;
code_r0x808a5811:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x808a5820;
      }
      if (iVar3 < 0) goto code_r0x808a5811;
code_r0x808a57fe:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x808a5820:
  param2_00 = (int *)export::_Znwm(0x2c);
  *param2_00 = 0;
  puVar8 = (undefined8 *)*param4;
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar8 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar8;
  }
  param2_00[0] = 0;
  param2_00[1] = 0;
  *piVar2 = (int)param2_00;
  param2_00[10] = 0x1743cc;
  param2_00[9] = 0x1d5;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x808a58c0:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F8942   WASM index 8942  Address 0x808a58cd */

void unnamed_function_8942(int *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param2;
  piVar2 = (int *)param2[1];
  if ((int *)param2[1] == (int *)0x0) {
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
  if (param2 == (int *)*param1) {
    *param1 = (int)piVar4;
  }
  param1[2] = param1[2] + -1;
  unnamed_function_867(param1[1],param2);
  if (*(uint *)(param2[10] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param2[10] + 4) * 4))(param2[7]);
  }
  if (*(char *)((int)param2 + 0x1b) < '\0') {
    unnamed_function_14769(param2[4]);
  }
  unnamed_function_14769(param2);
  return;
}



/* F8943   WASM index 8943  Address 0x808a5965 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_8943(undefined8 *param1,undefined8 *param2,char *param3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 *******pppppppuVar10;
  short *psVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  uint param2_00;
  uint uVar15;
  undefined4 *******pppppppuStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 *******pppppppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param2_00 = 0;
  if ((*param3 == '\x04') && (iVar6 = unnamed_function_7011(param3), iVar6 != 0)) {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
      *param1 = *param2;
    }
    iVar6 = unnamed_function_7011(param3);
    if (iVar6 != 0) {
code_r0x808a59fb:
      uVar15 = (uint)*(char *)((int)param1 + 0xb);
      puVar13 = *(undefined8 **)param1;
      if (-1 < (int)uVar15) {
        puVar13 = param1;
      }
      uVar12 = *(uint *)((int)param1 + 4);
      if (-1 < (int)uVar15) {
        uVar12 = uVar15;
      }
      psVar11 = (short *)((int)puVar13 + uVar12);
      bVar1 = 1 < (int)uVar12;
      uVar2 = bVar1;
      puVar8 = puVar13;
      uVar15 = uVar12;
      while ((puVar3 = puVar13, uVar5 = uVar12, (bool)uVar2 &&
             (psVar7 = (short *)unnamed_function_14742(puVar8,0x25,uVar15 - 1),
             psVar7 != (short *)0x0))) {
        if (*psVar7 == 0x6425) {
          uVar15 = 0xffffffff;
          if (psVar7 != psVar11) {
            uVar15 = (int)psVar7 - (int)puVar13;
          }
          goto joined_r0x808a5a86;
        }
        puVar8 = (undefined8 *)((int)psVar7 + 1);
        uVar15 = (int)psVar11 - (int)puVar8;
        uVar2 = 1 < (int)uVar15;
      }
      uVar15 = 0xffffffff;
joined_r0x808a5a86:
      do {
        if ((!bVar1) ||
           (psVar7 = (short *)unnamed_function_14742(puVar3,0x25,uVar5 - 1), psVar7 == (short *)0x0)
           ) goto code_r0x808a5ae3;
        if (*psVar7 == 0x7325) goto code_r0x808a5ac4;
        uVar5 = (int)psVar11 - ((int)psVar7 + 1);
        bVar1 = 1 < (int)uVar5;
        puVar3 = (undefined8 *)((int)psVar7 + 1);
      } while( true );
    }
  }
  else if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  return;
code_r0x808a5ac4:
  if (psVar7 != psVar11) {
    uVar5 = (int)psVar7 - (int)puVar13;
    if (uVar15 != 0xffffffff) goto code_r0x808a5aef;
    uVar15 = uVar5;
    if (uVar5 == 0xffffffff) {
      return;
    }
    goto code_r0x808a5afc;
  }
code_r0x808a5ae3:
  uVar5 = 0xffffffff;
  if (uVar15 == 0xffffffff) {
    return;
  }
code_r0x808a5aef:
  if (uVar5 <= uVar15) {
    uVar15 = uVar5;
  }
code_r0x808a5afc:
  if (uVar15 <= uVar12) {
    uVar12 = uVar15;
  }
  if (uVar12 < 0x7fffffef) {
    if (uVar12 < 0xb) {
      uStack_18 = CONCAT13((char)uVar12,(undefined3)uStack_18);
      puVar8 = &uStack_20;
    }
    else {
      puVar8 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar12 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar12,puVar8);
    }
    if (uVar12 != 0) {
      memory_copy(0,0,uVar12,puVar13,puVar8);
    }
    *(undefined1 *)((int)puVar8 + uVar12) = 0;
    uVar9 = unnamed_function_7012(param3,param2_00);
    unnamed_function_5761(&pppppppuStack_2c,uVar9);
    uVar12 = uStack_28;
    pppppppuVar10 = pppppppuStack_2c;
    if (-1 < cStack_21) {
      uVar12 = (int)cStack_21;
      pppppppuVar10 = &pppppppuStack_2c;
    }
    iVar6 = (uStack_18 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_18._3_1_;
    if (bVar1) {
      iVar6 = 10;
    }
    iVar14 = uStack_20._4_4_;
    if (bVar1) {
      iVar14 = (int)uStack_18._3_1_;
    }
    if ((uint)(iVar6 - iVar14) < uVar12) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar6,(uVar12 + iVar14) - iVar6,iVar14,iVar14,0,uVar12,pppppppuVar10);
    }
    else if (uVar12 != 0) {
      puVar13 = (undefined8 *)uStack_20;
      if (bVar1) {
        puVar13 = &uStack_20;
      }
      if (uVar12 != 0) {
        memory_copy(0,0,uVar12,pppppppuVar10,iVar14 + (int)puVar13);
      }
      iVar14 = uVar12 + iVar14;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar14,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar14,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar14 + (int)puVar13) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    uVar5 = (uint)*(char *)((int)param1 + 0xb);
    uVar12 = *(uint *)((int)param1 + 4);
    if (-1 < (int)uVar5) {
      uVar12 = uVar5;
    }
    uVar15 = uVar15 + 2;
    if (uVar12 < uVar15) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar12 = uVar12 - uVar15;
    if (uVar12 < 0x7fffffef) {
      puVar13 = *(undefined8 **)param1;
      if (uVar12 < 0xb) {
        uStack_30 = CONCAT13((char)uVar12,(undefined3)uStack_30);
        pppppppuVar10 = &pppppppuStack_38;
      }
      else {
        pppppppuVar10 = (undefined4 *******)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
        uStack_30 = (uVar12 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_38 = pppppppuVar10;
        uStack_34 = uVar12;
      }
      if (uVar12 != 0) {
        if (-1 < (int)uVar5) {
          puVar13 = param1;
        }
        memory_copy(0,0,uVar12,(int)puVar13 + uVar15,pppppppuVar10);
      }
      *(undefined1 *)(uVar12 + (int)pppppppuVar10) = 0;
      uVar15 = uStack_34;
      pppppppuVar10 = pppppppuStack_38;
      if (-1 < uStack_30._3_1_) {
        uVar15 = (int)uStack_30._3_1_;
        pppppppuVar10 = &pppppppuStack_38;
      }
      iVar6 = (uStack_8 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        iVar6 = 10;
      }
      iVar14 = uStack_10._4_4_;
      if (bVar1) {
        iVar14 = (int)uStack_8._3_1_;
      }
      if ((uint)(iVar6 - iVar14) < uVar15) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar6,(uVar15 + iVar14) - iVar6,iVar14,iVar14,0,uVar15,pppppppuVar10);
      }
      else if (uVar15 != 0) {
        puVar13 = (undefined8 *)uStack_10;
        if (bVar1) {
          puVar13 = &uStack_10;
        }
        if (uVar15 != 0) {
          memory_copy(0,0,uVar15,pppppppuVar10,iVar14 + (int)puVar13);
        }
        iVar14 = uVar15 + iVar14;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar14,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar14,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar14 + (int)puVar13) = 0;
      }
      uVar15 = uStack_8;
      uVar4 = uStack_10._4_4_;
      uVar9 = (undefined8 *)uStack_10;
      uStack_10 = 0;
      uStack_8 = 0;
      if (*(char *)((int)param1 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1);
      }
      *(uint *)(param1 + 1) = uVar15;
      *(undefined4 *)((int)param1 + 4) = uVar4;
      *(undefined4 *)param1 = uVar9;
      if (uStack_30 < 0) {
        unnamed_function_14769(pppppppuStack_38);
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if (cStack_21 < '\0') {
        unnamed_function_14769(pppppppuStack_2c);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      uVar15 = unnamed_function_7011(param3);
      param2_00 = param2_00 + 1;
      if (uVar15 <= param2_00) {
        return;
      }
      goto code_r0x808a59fb;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8944   WASM index 8944  Address 0x808a5ec1 */

int unnamed_function_8944(undefined4 *param1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = 0;
  uVar8 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar8) {
    uVar4 = uVar8;
  }
  if (uVar4 != 0) {
    puVar5 = (undefined4 *)*param1;
    if (-1 < (int)uVar8) {
      puVar5 = param1;
    }
    uVar8 = 0;
    do {
      iVar3 = 1;
      bVar1 = *(byte *)(uVar8 + (int)puVar5);
      if ((char)bVar1 < 0) {
        if (((int)(char)bVar1 & 0xe0U) == 0xc0) {
          iVar6 = 2;
        }
        else {
          iVar3 = 1;
          bVar2 = (bVar1 & 0xf0) != 0xe0;
          if (bVar2) {
            iVar3 = 2;
          }
          iVar6 = 3;
          if (bVar2) {
            iVar6 = 4;
          }
        }
      }
      else {
        iVar6 = 1;
      }
      iVar7 = iVar7 + iVar3;
      uVar8 = uVar8 + iVar6;
    } while (uVar8 < uVar4);
  }
  return iVar7;
}



/* F8945   WASM index 8945  Address 0x808a5f52 */

void unnamed_function_8945(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar9 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  uVar10 = (uint)*(char *)((int)param2 + 0xb);
  uVar12 = param2[1];
  if (-1 < (int)uVar10) {
    uVar12 = uVar10;
  }
  if (0x7fffffee < uVar12) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar12 < 0xb) {
    if (uVar12 == 0) {
      return;
    }
  }
  else {
    puVar2 = (undefined1 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
    *(uint *)(param1 + 1) = (uVar12 & 0x7ffffff0) + 0x80000010;
    *(undefined4 *)((int)param1 + 4) = 0;
    *puVar2 = *(undefined1 *)param1;
    *(undefined1 **)param1 = puVar2;
  }
  do {
    puVar3 = (undefined4 *)*param2;
    if (-1 < (int)uVar10) {
      puVar3 = param2;
    }
    pbVar4 = (byte *)((int)puVar3 + uVar9);
    uVar5 = (uint)(char)*pbVar4;
    uVar10 = (uint)*pbVar4;
    if ((int)uVar5 < 0) {
      if ((uVar5 & 0xe0) == 0xc0) {
        uVar11 = 2;
      }
      else {
        uVar11 = 3;
        if ((uVar5 & 0xf0) != 0xe0) {
          uVar11 = 4;
        }
      }
    }
    else {
      uVar11 = 1;
    }
    uVar5 = uVar12 - uVar9;
    if (uVar11 + uVar9 <= uVar12) {
      uVar5 = uVar11;
    }
    if (uVar5 == 1) {
code_r0x808a60e8:
      if (uVar10 != 0xdf) goto code_r0x808a618d;
      iVar6 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
      bVar1 = -1 < *(char *)((int)param1 + 0xb);
      if (bVar1) {
        iVar6 = 10;
      }
      iVar8 = *(int *)((int)param1 + 4);
      if (bVar1) {
        iVar8 = (int)*(char *)((int)param1 + 0xb);
      }
      if ((uint)(iVar6 - iVar8) < 2) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1,iVar6,(iVar8 - iVar6) + 2,iVar8,iVar8,0,2,0x150e05);
      }
      else {
        puVar7 = *(undefined8 **)param1;
        if (bVar1) {
          puVar7 = param1;
        }
        *(undefined2 *)((int)puVar7 + iVar8) = 0x5353;
        iVar8 = iVar8 + 2;
        if (*(char *)((int)param1 + 0xb) < '\0') {
          *(int *)((int)param1 + 4) = iVar8;
        }
        else {
          *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
        }
        *(undefined1 *)(iVar8 + (int)puVar7) = 0;
      }
    }
    else {
      if (uVar5 == 2) {
        uVar10 = uVar10 & 0x1f;
code_r0x808a6068:
        if (uVar5 < 3) {
          iVar6 = 1;
        }
        else {
          uVar12 = 0;
          do {
            uVar11 = uVar12;
            uVar10 = pbVar4[uVar11 + 2] & 0x3f | uVar10 << 0xc | (pbVar4[uVar11 + 1] & 0x3f) << 6;
            uVar12 = uVar11 + 2;
          } while ((uVar5 - 1 & 0xfffffffe) != uVar11 + 2);
          if ((uVar5 - 1 & 1) == 0) goto code_r0x808a60e8;
          iVar6 = uVar11 + 3;
        }
        uVar10 = *(byte *)((int)puVar3 + uVar9 + iVar6) & 0x3f | uVar10 << 6;
        goto code_r0x808a60e8;
      }
      uVar12 = 0xf;
      if (uVar5 != 3) {
        uVar12 = 7;
      }
      uVar10 = uVar12 & uVar10;
      if (1 < uVar5) goto code_r0x808a6068;
code_r0x808a618d:
      uVar12 = uVar10 - 0x20;
      if ((0x19 < uVar10 - 0x61) && (uVar12 = uVar10, 0x7f < uVar10)) {
        if ((uVar10 == 0xf7) || (0x1e < uVar10 - 0xe0)) {
          if (uVar10 == 0xff) {
            uVar10 = 0x178;
          }
          else {
            if (uVar10 == 0x131) {
              uVar12 = 0x49;
              goto code_r0x808a6335;
            }
            if (uVar10 - 0x100 < 0x38) {
              uVar10 = uVar10 & 0x13e;
            }
            else if (uVar10 - 0x139 < 0x10) {
              uVar10 = (uVar10 + (uVar10 & 1)) - 1;
            }
            else if (uVar10 - 0x14a < 0x2e) {
              uVar10 = uVar10 & 0x17e;
            }
            else if ((uVar10 - 0x17a < 5) && ((1 << (uVar10 - 0x17a & 0x1f) & 0x15U) != 0)) {
              uVar10 = uVar10 - 1;
            }
            else if (uVar10 == 0x3c2) {
              uVar10 = 0x3a3;
            }
            else if (uVar10 - 0x3b1 < 0x19) {
              uVar10 = uVar10 - 0x20;
            }
            else if (uVar10 - 0x430 < 0x20) {
              uVar10 = uVar10 - 0x20;
            }
            else if ((uVar10 & 0xfffffff0) == 0x450) {
              uVar10 = uVar10 - 0x50;
            }
            else if (0x7ff < uVar10) {
              if (uVar10 < 0x10000) {
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                          (param1,uVar10 >> 0xc | 0xffffffe0);
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                          (param1,uVar10 >> 6 & 0x3f | 0xffffff80);
                uVar12 = uVar10 & 0x3f | 0xffffff80;
              }
              else {
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                          (param1,uVar10 >> 0x12 | 0xfffffff0);
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                          (param1,uVar10 >> 0xc & 0x3f | 0xffffff80);
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                          (param1,uVar10 >> 6 & 0x3f | 0xffffff80);
                uVar12 = uVar10 & 0x3f | 0xffffff80;
              }
              goto code_r0x808a6335;
            }
          }
        }
        else {
          uVar10 = uVar10 - 0x20;
        }
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,uVar10 >> 6 | 0xffffffc0);
        uVar12 = uVar10 & 0x3f | 0xffffff80;
      }
code_r0x808a6335:
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,(int)(char)uVar12);
    }
    uVar10 = (uint)*(char *)((int)param2 + 0xb);
    uVar9 = uVar9 + uVar5;
    uVar12 = param2[1];
    if (-1 < (int)uVar10) {
      uVar12 = uVar10;
    }
    if (uVar12 <= uVar9) {
      return;
    }
  } while( true );
}



/* F8946   WASM index 8946  Address 0x808a636a */

void unnamed_function_8946(undefined8 *param1,double param2,uint param3)

{
  uint uVar1;
  undefined4 ******ppppppuVar2;
  uint uVar3;
  undefined8 *param1_00;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_5760(param1,param2);
  uVar5 = (uint)*(char *)((int)param1 + 0xb);
  uVar1 = *(uint *)((int)param1 + 4);
  if (-1 < (int)uVar5) {
    uVar1 = uVar5;
  }
  while( true ) {
    if (param3 <= uVar1) {
      return;
    }
    if (0x7fffffed < uVar1) break;
    uVar3 = uVar1 + 1;
    param1_00 = *(undefined8 **)param1;
    if (uVar1 < 10) {
      uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
      ppppppuVar2 = &pppppuStack_c;
    }
    else {
      ppppppuVar2 = (undefined4 ******)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppppuStack_c = ppppppuVar2;
      uStack_8 = uVar3;
    }
    *(undefined1 *)ppppppuVar2 = 0x30;
    if (uVar1 != 0) {
      puVar4 = param1_00;
      if (-1 < (int)uVar5) {
        puVar4 = param1;
      }
      memory_copy(0,0,uVar1,puVar4,(undefined1 *)((int)ppppppuVar2 + 1));
    }
    ((undefined1 *)((int)ppppppuVar2 + 1))[uVar1] = 0;
    if ((int)uVar5 < 0) {
      unnamed_function_14769(param1_00);
    }
    *(int *)(param1 + 1) = uStack_4;
    *param1 = CONCAT44(uStack_8,pppppuStack_c);
    uVar5 = (uint)*(char *)((int)param1 + 0xb);
    uVar1 = *(uint *)((int)param1 + 4);
    if (-1 < (int)uVar5) {
      uVar1 = uVar5;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8947   WASM index 8947  Address 0x808a6485 */

void unnamed_function_8947(undefined4 param1)

{
  if (iRam001f1154 < 0) {
    unnamed_function_14769(uRam001f114c);
  }
  return;
}



/* F8948   WASM index 8948  Address 0x808a64ab */

void unnamed_function_8948(int *param1,double param2)

{
  int iVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  double dVar7;
  
  dVar2 = param2 - dRam001f1160 * 60000.0;
  dVar7 = FLOOR(dVar2 / 86400000.0);
  dVar2 = dVar2 - dVar7 * 86400000.0;
  iVar1 = (int)FLOOR(dVar2 / 3600000.0);
  param1[3] = iVar1;
  param1[4] = (int)FLOOR((dVar2 - (double)iVar1 * 3600000.0) / 60000.0);
  lVar3 = (longlong)dVar7;
  lVar4 = lVar3 + 0xafa6c;
  if (lVar3 < -0xafa6c) {
    lVar4 = lVar3 + 0x8bfbc;
  }
  lVar3 = (lVar4 / 0x23ab1) * -0x23ab1 + lVar3 + 0xafa6c;
  lVar5 = lVar3 / -0x5b4 + lVar3 + lVar3 / 0x8eac + lVar3 / -0x23ab0;
  lVar3 = lVar5 / -0x5b4 + lVar3 + lVar5 / 0x8e94 + (lVar5 / 0x16d) * -0x16d;
  lVar6 = (lVar3 * 5 + 2) / 0x99;
  iVar1 = 3;
  if (0x131 < lVar3) {
    iVar1 = -9;
  }
  iVar1 = (int)lVar6 + iVar1;
  param1[1] = iVar1 + -1;
  *param1 = (uint)(iVar1 < 3) + (int)(lVar5 / 0x16d) + (int)(lVar4 / 0x23ab1) * 400;
  param1[2] = (int)((lVar6 * 0x99 + 2) / -5) + (int)lVar3 + 1;
  return;
}



/* F8949   WASM index 8949  Address 0x808a65d6 */

undefined4 unnamed_function_8949(void)

{
  undefined4 *puVar1;
  undefined8 auStack_a0 [2];
  undefined1 auStack_8c [132];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001f1174 == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_8c,0x13ec28);
    unnamed_function_547(puVar1 + 3,0x13dce3);
    unnamed_function_547(puVar1 + 6,0x13dc41);
    unnamed_function_547(puVar1 + 9,0x13ee00);
    unnamed_function_547(puVar1 + 0xc,0x13f693);
    unnamed_function_547(puVar1 + 0xf,0x13e7da);
    unnamed_function_547(puVar1 + 0x12,0x13ea11);
    unnamed_function_547(puVar1 + 0x15,0x13e21a);
    unnamed_function_547(puVar1 + 0x18,0x13ea32);
    unnamed_function_547(puVar1 + 0x1b,0x13e9d2);
    unnamed_function_547(puVar1 + 0x1e,0x13e2b9);
    uStack_4 = 0xb;
    auStack_a0[0] = CONCAT44(0xb,puVar1);
    puStack_8 = puVar1;
    unnamed_function_8950(0x1f1168,auStack_a0);
    if (*(char *)((int)puVar1 + 0x83) < '\0') {
      unnamed_function_14769(puVar1[0x1e]);
    }
    if (*(char *)((int)puVar1 + 0x77) < '\0') {
      unnamed_function_14769(puVar1[0x1b]);
    }
    if (*(char *)((int)puVar1 + 0x6b) < '\0') {
      unnamed_function_14769(puVar1[0x18]);
    }
    if (*(char *)((int)puVar1 + 0x5f) < '\0') {
      unnamed_function_14769(puVar1[0x15]);
    }
    if (*(char *)((int)puVar1 + 0x53) < '\0') {
      unnamed_function_14769(puVar1[0x12]);
    }
    if (*(char *)((int)puVar1 + 0x47) < '\0') {
      unnamed_function_14769(puVar1[0xf]);
    }
    if (*(char *)((int)puVar1 + 0x3b) < '\0') {
      unnamed_function_14769(puVar1[0xc]);
    }
    if (*(char *)((int)puVar1 + 0x2f) < '\0') {
      unnamed_function_14769(puVar1[9]);
    }
    if (*(char *)((int)puVar1 + 0x23) < '\0') {
      unnamed_function_14769(puVar1[6]);
    }
    if (*(char *)((int)puVar1 + 0x17) < '\0') {
      unnamed_function_14769(puVar1[3]);
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x2696);
    cRam001f1174 = '\x01';
  }
  return 0x1f1168;
}



/* F8950   WASM index 8950  Address 0x808a67e9 */

int * unnamed_function_8950(int *param1,int *param2)

{
  undefined8 *param1_00;
  uint uVar1;
  undefined8 *puVar2;
  int param1_01;
  int iVar3;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar1 = param2[1];
  if (uVar1 != 0) {
    if (0x15555555 < uVar1) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar2 = (undefined8 *)*param2;
    param1_01 = uVar1 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    param1[2] = uVar1;
    param1[1] = 0;
    *param1 = (int)param1_00;
    iVar3 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar2 + 1);
        *param1_00 = *puVar2;
      }
      iVar3 = iVar3 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar2 = (undefined8 *)((int)puVar2 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    param1[1] = -(*param1 + iVar3) / 0xc;
  }
  return param1;
}



/* F8951   WASM index 8951  Address 0x808a68b8 */

void unnamed_function_8951(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f1168;
  if (iRam001f1168 != 0) {
    if (iRam001f116c != 0) {
      iVar2 = iRam001f116c * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f116c = (iVar1 - iRam001f1168) / 0xc;
    unnamed_function_14769(iRam001f1168);
  }
  return;
}



/* F8952   WASM index 8952  Address 0x808a693c */

void unnamed_function_8952(int *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*param1 != 0) {
    unnamed_function_10518(*param1);
    iVar3 = *param1;
    *param1 = 0;
    if (iVar3 != 0) {
      uVar1 = unnamed_function_10517(iVar3);
      unnamed_function_14769(uVar1);
    }
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = *param1;
  *param1 = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_10517(iVar3);
    unnamed_function_14769(uVar1);
  }
  return;
}



/* F8953   WASM index 8953  Address 0x808a69de */

void unnamed_function_8953(int *param1)

{
  undefined4 param1_00;
  int param1_01;
  
  if (*param1 != 0) {
    unnamed_function_10518(*param1);
    param1_01 = *param1;
    *param1 = 0;
    if (param1_01 != 0) {
      param1_00 = unnamed_function_10517(param1_01);
      unnamed_function_14769(param1_00);
    }
  }
  return;
}



/* F8954   WASM index 8954  Address 0x808a6a11 */

void unnamed_function_8954(int *param1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 param1_00;
  int iVar5;
  int *piVar6;
  undefined4 uStack_c;
  
  if (*param1 == 0) {
    iVar5 = param1[1];
    piVar6 = (int *)param1[2];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 2;
    }
    puVar2 = (undefined4 *)export::_Znwm(4);
    piVar3 = (int *)export::_Znwm(8);
    piVar3[1] = (int)piVar6;
    *piVar3 = iVar5;
    *puVar2 = 0;
    puVar4 = (undefined4 *)unnamed_function_10510((uint)bRam001de1a4);
    *(undefined1 *)((int)puVar4 + 0x55) = 1;
    puVar4[0x1a] = 0;
    iVar5 = puVar4[0x1b];
    puVar4[0x1b] = 0x1743cc;
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puVar4[0x18]);
    }
    *(ulonglong *)(puVar4 + 0x18) = CONCAT44(uStack_c,piVar3);
    *(undefined8 *)(puVar4 + 0x1a) = 0x1c7cc000002697;
    if (*(char *)(puVar4[0x1b] + 8) == '\0') {
      uVar1 = (**(code **)((ulonglong)(uint)puVar4[0x1a] * 4))(puVar4 + 0x18);
    }
    else {
      uVar1 = 1;
    }
    *(undefined1 *)((int)puVar4 + 0x57) = uVar1;
    *puVar2 = *puVar4;
    if (uRam001743d0 != 0) {
      (**(code **)((ulonglong)uRam001743d0 * 4))(piVar3);
    }
    iVar5 = *param1;
    *param1 = (int)puVar2;
    if (iVar5 != 0) {
      param1_00 = unnamed_function_10517(iVar5);
      unnamed_function_14769(param1_00);
    }
    if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  return;
}



/* F8955   WASM index 8955  Address 0x808a6b96 */

uint unnamed_function_8955(undefined4 *param1)

{
  return (uint)**(byte **)*param1;
}



/* F8956   WASM index 8956  Address 0x808a6ba4 */

void unnamed_function_8956(int *param1,undefined4 param2,undefined8 *param3)

{
  int param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  if (param1_00 != 0) {
    uStack_10 = *param3;
    uStack_8 = *(undefined4 *)(param3 + 1);
    iStack_4 = *(int *)((int)param3 + 0xc);
    if (*(int *)(iStack_4 + 4) != 0) {
      *(undefined4 *)(param3 + 1) = 0;
      *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
    }
    unnamed_function_10523(param1_00,param2,&uStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
    }
  }
  return;
}



/* F8957   WASM index 8957  Address 0x808a6c20 */

void unnamed_function_8957
               (int *param1,double param2,undefined8 *param3,undefined8 *param4,undefined4 param5)

{
  int iVar1;
  undefined4 param2_00;
  uint uVar2;
  undefined8 *puVar3;
  uint param2_01;
  int iVar4;
  int iVar5;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 **ppuStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  int iStack_8;
  undefined8 *puStack_4;
  
  param2_01 = 0;
  if (*param1 != 0) {
    iStack_8 = 0;
    uStack_10 = 0;
    iVar1 = unnamed_function_7011(param5);
    if (iVar1 != 0) {
      do {
        param2_00 = unnamed_function_7012(param5,param2_01);
        unnamed_function_5761(&uStack_20,param2_00);
        puStack_4 = (undefined8 *)((int)uStack_10 + uStack_10._4_4_ * 0xc);
        uStack_2c = CONCAT44(&uStack_10,&uStack_20);
        ppuStack_30 = &puStack_4;
        if (uStack_10._4_4_ == iStack_8) {
          unnamed_function_378(&ppuStack_30);
          puVar3 = puStack_4;
        }
        else {
          *(int *)(puStack_4 + 1) = iStack_18;
          *puStack_4 = uStack_20;
          uStack_20 = 0;
          iStack_18 = 0;
          puVar3 = (undefined8 *)((int)puStack_4 + 0xc);
        }
        uStack_10 = CONCAT44(((int)puVar3 - (int)uStack_10) / 0xc,(int)uStack_10);
        if (iStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        uVar2 = unnamed_function_7011(param5);
        param2_01 = param2_01 + 1;
      } while (param2_01 < uVar2);
    }
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_40 = *param3;
    ppuStack_30 = (undefined8 **)0x0;
    uStack_38 = *(undefined4 *)(param3 + 1);
    iStack_34 = *(int *)((int)param3 + 0xc);
    iVar1 = *param1;
    if (*(int *)(iStack_34 + 4) != 0) {
      *(undefined4 *)(param3 + 1) = 0;
      *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
    }
    uStack_50 = *param4;
    uStack_48 = *(undefined4 *)(param4 + 1);
    iStack_44 = *(int *)((int)param4 + 0xc);
    if (*(int *)(iStack_44 + 4) != 0) {
      *(undefined4 *)(param4 + 1) = 0;
      *(undefined4 *)((int)param4 + 0xc) = 0x1743cc;
    }
    unnamed_function_10527(iVar1,(int)param2,&uStack_40,&uStack_50,&uStack_10,0);
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((undefined4)uStack_50);
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))((undefined4)uStack_40);
    }
    iVar1 = (int)uStack_2c;
    if ((int)uStack_2c != 0) {
      iVar4 = (int)uStack_2c;
      if (uStack_2c._4_4_ != 0) {
        iVar4 = uStack_2c._4_4_ << 4;
        do {
          iVar5 = iVar4 + iVar1;
          if (*(char *)(iVar5 + -5) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar5 + -0x10));
          }
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
        iVar4 = (int)uStack_2c;
      }
      uStack_2c = CONCAT44(iVar1 - iVar4 >> 4,(int)uStack_2c);
      unnamed_function_14769(iVar4);
    }
    iVar1 = (int)uStack_10;
    if ((int)uStack_10 != 0) {
      iVar4 = (int)uStack_10;
      if (uStack_10._4_4_ != 0) {
        iVar4 = uStack_10._4_4_ * 0xc;
        do {
          iVar5 = iVar4 + iVar1;
          if (*(char *)(iVar5 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
        iVar4 = (int)uStack_10;
      }
      uStack_10 = CONCAT44((iVar1 - iVar4) / 0xc,(int)uStack_10);
      unnamed_function_14769(iVar4);
    }
  }
  return;
}



/* F8958   WASM index 8958  Address 0x808a6eca */

void unnamed_function_8958(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_8958(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[10] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[10] + 4) * 4))(param2[7]);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F8959_ui_hud_native   WASM index 8959  Address 0x808a6f20 */

void unnamed_function_8959(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined1 auStack_14 [11];
  undefined1 uStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f1184 == '\0') {
    uRam001f1178 = 0x1f117c;
    uRam001f117c = 0;
    unnamed_function_14685(0x2695);
    cRam001f1184 = '\x01';
  }
  uStack_4 = 1;
  uStack_8 = 0x139109;
  uStack_30 = 0x100139109;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_9 = 0;
  auStack_14[0] = 0;
  puVar6 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar6 = (undefined8 *)auStack_14;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_20 = *(uint *)(puVar6 + 1);
    uStack_28 = *puVar6;
  }
  piVar1 = (int *)0x1f117c;
  uVar7 = (uint)uStack_20._3_1_;
  piVar2 = piVar1;
  if ((int *)uRam001f117c != (int *)0x0) {
    uVar8 = uStack_28._4_4_;
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    piVar9 = (int *)uRam001f117c;
    puVar6 = (undefined8 *)uStack_28;
    if (-1 < (int)uVar7) {
      puVar6 = &uStack_28;
    }
    do {
      while( true ) {
        uVar11 = (uint)*(char *)((int)piVar9 + 0x1b);
        piVar2 = (int *)piVar9[4];
        if (-1 < (int)uVar11) {
          piVar2 = piVar9 + 4;
        }
        uVar10 = piVar9[5];
        if (-1 < (int)uVar11) {
          uVar10 = uVar11;
        }
        uVar11 = uVar10;
        if (uVar8 <= uVar10) {
          uVar11 = uVar8;
        }
        iVar4 = unnamed_function_14743(puVar6,piVar2,uVar11);
        if (iVar4 != 0) break;
        piVar2 = piVar9;
        if (uVar10 == uVar8) goto code_r0x808a708e;
        if (uVar10 <= uVar8) goto code_r0x808a7077;
code_r0x808a7083:
        piVar9 = (int *)*piVar9;
        piVar2 = piVar1;
        if (piVar9 == (int *)0x0) goto code_r0x808a708e;
      }
      if (iVar4 < 0) goto code_r0x808a7083;
code_r0x808a7077:
      piVar9 = (int *)piVar9[1];
      piVar2 = piVar1;
    } while (piVar9 != (int *)0x0);
  }
code_r0x808a708e:
  if ((int)uVar7 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if (cRam001f1184 == '\0') {
    uRam001f1178 = 0x1f117c;
    uRam001f117c = 0;
    unnamed_function_14685(0x2695);
    cRam001f1184 = '\x01';
  }
  if (piVar2 == (int *)0x1f117c) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_28 = *(undefined8 *)(piVar2 + 7);
    uVar7 = piVar2[9];
    puStack_1c = (uint *)piVar2[10];
    uStack_20 = uVar7;
    if (*puStack_1c != 0) {
      uVar5 = (**(code **)((ulonglong)*puStack_1c * 4))((int)uStack_28);
      uStack_28 = CONCAT44(uStack_28._4_4_,uVar5);
    }
    (**(code **)((ulonglong)uVar7 * 4))(&uStack_28,param3);
    unnamed_function_10568();
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if (puStack_1c[1] != 0) {
      (**(code **)((ulonglong)puStack_1c[1] * 4))((undefined8 *)uStack_28);
    }
  }
  return;
}



/* F8960_ui_hud_fullscreen   WASM index 8960  Address 0x808a71be */

void unnamed_function_8960(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  uRam001f1148 = (undefined1)uVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8961_ui_hud_tz   WASM index 8961  Address 0x808a7238 */

void unnamed_function_8961(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x1333e2;
  uStack_38 = 0x6001333e2;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar4 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
    uVar4 = 0;
  }
  uRam001f1160 = CONCAT44(uVar4,uVar3);
  uStack_1c = 4;
  uStack_20 = 0x1439bf;
  uStack_40 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
  uStack_21 = 0;
  auStack_2c[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_2c;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    uStack_10 = *(undefined4 *)(puVar2 + 1);
    uStack_18 = *puVar2;
  }
  if (iRam001f1154 < 0) {
    unnamed_function_14769((undefined4)uRam001f114c);
  }
  iRam001f1154 = uStack_10;
  uRam001f114c = uStack_18;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F8962   WASM index 8962  Address 0x808a7385 */

undefined4 * unnamed_function_8962(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  byte bVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [4];
  int *piStack_e4;
  undefined1 (*pauStack_e0) [16];
  char cStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined1 uStack_d6;
  char cStack_d5;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 (**ppauStack_10) [16];
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  puVar4 = (undefined4 *)export::_Znwm(0xf8);
  *(uint *)((int)puVar4 + 7) = CONCAT31(uRam00138dfb,pauRam00138df7._3_1_);
  puVar4[1] = pauRam00138df7;
  *(undefined8 *)(puVar4 + 5) = 0;
  *(undefined1 *)((int)puVar4 + 0xf) = 7;
  *(undefined1 *)((int)puVar4 + 0xb) = 0;
  puVar4[4] = puVar4 + 5;
  puVar4[7] = puVar4 + 8;
  *puVar4 = 0x1c7cd8;
  *(undefined1 (*) [16])(puVar4 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0xc) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x11) = 0;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined8 *)(puVar4 + 0x18) = 0;
  *(undefined8 *)(puVar4 + 0x16) = 0x4020000000000000;
  puVar4[0x14] = puVar5;
  puVar4[0x1a] = 0;
  *(undefined1 *)(puVar4 + 0x1e) = 0;
  *(undefined8 *)(puVar4 + 0x1c) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x2a) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x2e) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x34) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x38) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x28) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x20) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x24) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x32) = 4;
  puVar4[0x13] = puVar5 + 3;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  puVar4[0x3c] = 0;
  puVar4[0x39] = puVar5;
  puVar4[0x38] = puVar5 + 3;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 6;
  uStack_48 = 0x14414c;
  piStack_20 = piStack_1c + 3;
  uStack_70 = 1;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_108 = 0;
  auStack_100 = ZEXT816(0);
  dStack_110 = (double)bRam001de1a4;
  uStack_f0 = 0x60014414c;
  uStack_118 = CONCAT71(uStack_6f,1);
  dStack_68 = dStack_110;
  unnamed_function_7016(auStack_40,&uStack_f0,&uStack_118);
  uStack_74 = 10;
  uStack_78 = 0x144c11;
  uStack_a0 = 2;
  uStack_98 = 0x3ff3333333333333;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_140 = 0x3ff3333333333333;
  uStack_138 = 0;
  auStack_130 = ZEXT816(0);
  uStack_120 = 0xa00144c11;
  uStack_148 = CONCAT71(uStack_9f,2);
  unnamed_function_7016(auStack_40,&uStack_120,&uStack_148);
  uStack_a4 = 5;
  uStack_a8 = 0x13d860;
  bVar9 = bRam001de1a4;
  if (cRam001f4059 != '\0') {
    bVar9 = 1;
  }
  uStack_d0 = 1;
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  dStack_170 = (double)(bVar9 & 1);
  uStack_150 = 0x50013d860;
  uStack_178 = CONCAT71(uStack_cf,1);
  dStack_c8 = dStack_170;
  unnamed_function_7016(auStack_40,&uStack_150,&uStack_178);
  puVar5 = (undefined4 *)export::_Znwm(0x158);
  memory_fill(0,0x158,0,puVar5);
  *(undefined8 *)(puVar5 + 0x14) = 0;
  *puVar5 = 0x1c7d40;
  *(undefined1 (*) [16])(puVar5 + 0x16) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x1a) = ZEXT816(0);
  puVar5[0x1e] = 0;
  *(undefined8 *)(puVar5 + 0x20) = 0;
  puVar5[0x22] = 0;
  *(undefined8 *)(puVar5 + 0x24) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x26) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x2a) = ZEXT816(0);
  puVar5[0x2e] = 0;
  *(undefined8 *)(puVar5 + 0x30) = 0;
  puVar5[0x32] = 0;
  *(undefined8 *)(puVar5 + 0x3c) = 0;
  puVar5[0x3e] = 0;
  *(undefined1 (*) [16])(puVar5 + 0x34) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x38) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0xf) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x46) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0x44) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x4a) = 0;
  puVar5[0x4c] = 0;
  puVar5[0x4f] = 0x15db;
  puVar4[0x12] = puVar5;
  puVar5[0x50] = 0x1743cc;
  puVar5[0x53] = 0x8a4;
  puVar5[0x54] = 0x1743cc;
  uVar10 = puVar4[0x13];
  piVar11 = (int *)puVar4[0x14];
  if (piVar11 != (int *)0x0) {
    piVar11[2] = piVar11[2] + 2;
  }
  puVar6 = (undefined4 *)export::_Znwm(0xc);
  puVar5[0x4f] = 0x269f;
  uVar12 = puVar5[0x4d];
  puVar5[0x4d] = puVar6;
  puVar6[2] = piVar11;
  puVar6[1] = uVar10;
  *puVar6 = puVar4;
  iVar13 = puVar5[0x50];
  puVar5[0x50] = 0x1c7e60;
  if (*(uint *)(iVar13 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar13 + 4) * 4))(uVar12);
  }
  if (piVar11 != (int *)0x0) {
    piVar11[2] = piVar11[2] + 1;
  }
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar5[0x53] = 0x26a0;
  uVar12 = puVar5[0x51];
  puVar5[0x51] = puVar6;
  puVar6[1] = piVar11;
  *puVar6 = uVar10;
  iVar13 = puVar5[0x54];
  puVar5[0x54] = 0x1c7e70;
  if (*(uint *)(iVar13 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar13 + 4) * 4))(uVar12);
  }
  cStack_d5 = '\a';
  uStack_d9 = 0;
  pauStack_e0 = pauRam00138df7;
  cStack_dc = (char)uRam00138dfb;
  uStack_db = (undefined1)((uint3)uRam00138dfb >> 8);
  uStack_da = (undefined1)((uint3)uRam00138dfb >> 0x10);
  unnamed_function_12898(puVar4 + 10,&pauStack_e0,auStack_40,puVar5);
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pauStack_e0);
  }
  unnamed_function_5225(auStack_e8);
  if ((piStack_e4 != (int *)0x0) &&
     (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar13 = piStack_e4[2];
    if ((iVar13 == 0) || (piStack_e4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
    }
  }
  pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauStack_e0[2][2] = 0;
  *pauStack_e0 = auRam0013e586;
  pauStack_e0[1] = auRam0013e596;
  *(undefined2 *)pauStack_e0[2] = uRam0013e5a6;
  cStack_dc = 0x22;
  uStack_db = 0;
  uStack_da = 0;
  uStack_d9 = 0;
  uStack_d8 = 0x30;
  uStack_d7 = 0;
  uStack_d6 = 0;
  cStack_d5 = -0x80;
  unnamed_function_11900(&pauStack_e0);
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pauStack_e0);
  }
  pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_e0[1][8] = 0;
  *(undefined8 *)*pauStack_e0 = uRam0013de7b;
  *(undefined1 (*) [16])(*pauStack_e0 + 8) = auRam0013de83;
  cStack_dc = 0x18;
  uStack_db = 0;
  uStack_da = 0;
  uStack_d9 = 0;
  uStack_d8 = 0x20;
  uStack_d7 = 0;
  uStack_d6 = 0;
  cStack_d5 = -0x80;
  unnamed_function_11900(&pauStack_e0);
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pauStack_e0);
  }
  pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined1 *)((int)pauStack_e0[1] + 9) = 0;
  *(undefined8 *)*pauStack_e0 = uRam0013de61;
  *(undefined1 (*) [16])((int)*pauStack_e0 + 8) = auRam0013de69;
  *(undefined1 *)((int)pauStack_e0[1] + 8) = uRam0013de79;
  cStack_dc = '\x19';
  uStack_db = 0;
  uStack_da = 0;
  uStack_d9 = 0;
  uStack_d8 = 0x20;
  uStack_d7 = 0;
  uStack_d6 = 0;
  cStack_d5 = -0x80;
  unnamed_function_11900(&pauStack_e0);
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pauStack_e0);
  }
  puVar5 = puVar4 + 4;
  iVar13 = -0x14;
  do {
    uVar10 = *(undefined4 *)(iVar13 + 0x1c7d08);
    uVar7 = unnamed_function_14745(uVar10);
    if (0x7fffffee < uVar7) goto code_r0x808a7f8d;
    if (uVar7 < 0xb) {
      pauVar8 = (undefined1 (*) [16])&pauStack_e0;
      cStack_d5 = (char)uVar7;
    }
    else {
      pauVar8 = (undefined1 (*) [16])export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      iVar14 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_d8 = (undefined1)iVar14;
      uStack_d7 = (undefined1)((uint)iVar14 >> 8);
      uStack_d6 = (undefined1)((uint)iVar14 >> 0x10);
      cStack_d5 = (char)((uint)iVar14 >> 0x18);
      uStack_db = (undefined1)(uVar7 >> 8);
      uStack_da = (undefined1)(uVar7 >> 0x10);
      uStack_d9 = (undefined1)(uVar7 >> 0x18);
      pauStack_e0 = pauVar8;
      cStack_dc = (char)uVar7;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,uVar10,pauVar8);
    }
    *(undefined1 *)((int)*pauVar8 + uVar7) = 0;
    unnamed_function_11900(&pauStack_e0);
    if (cStack_d5 < '\0') {
      unnamed_function_14769(pauStack_e0);
    }
    iVar13 = iVar13 + 4;
  } while (iVar13 != 0);
  pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_e0[1][0xb] = 0;
  *(undefined8 *)*pauStack_e0 = uRam0013f706;
  auVar2[0xf] = (undefined1)uRam0013f71d;
  auVar2._0_15_ = auRam0013f70e;
  *(undefined1 (*) [16])(*pauStack_e0 + 8) = auVar2;
  *(undefined4 *)(pauStack_e0[1] + 7) = uRam0013f71d;
  cStack_dc = 0x1b;
  uStack_db = 0;
  uStack_da = 0;
  uStack_d9 = 0;
  uStack_d8 = 0x20;
  uStack_d7 = 0;
  uStack_d6 = 0;
  cStack_d5 = -0x80;
  unnamed_function_11900(&pauStack_e0);
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pauStack_e0);
  }
  pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_e0[1][0xb] = 0;
  *(undefined8 *)*pauStack_e0 = uRam0013f677;
  auVar1[0xf] = (undefined1)uRam0013f68e;
  auVar1._0_15_ = auRam0013f67f;
  *(undefined1 (*) [16])(*pauStack_e0 + 8) = auVar1;
  *(undefined4 *)(pauStack_e0[1] + 7) = uRam0013f68e;
  cStack_dc = 0x1b;
  uStack_db = 0;
  uStack_da = 0;
  uStack_d9 = 0;
  uStack_d8 = 0x20;
  uStack_d7 = 0;
  uStack_d6 = 0;
  cStack_d5 = -0x80;
  unnamed_function_11900(&pauStack_e0);
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pauStack_e0);
  }
  pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_e0[1][10] = 0;
  *(undefined8 *)*pauStack_e0 = uRam0013f7fb;
  *(undefined1 (*) [16])(*pauStack_e0 + 8) = auRam0013f803;
  *(undefined2 *)(pauStack_e0[1] + 8) = uRam0013f813;
  cStack_dc = 0x1a;
  uStack_db = 0;
  uStack_da = 0;
  uStack_d9 = 0;
  uStack_d8 = 0x20;
  uStack_d7 = 0;
  uStack_d6 = 0;
  cStack_d5 = -0x80;
  unnamed_function_11900(&pauStack_e0);
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pauStack_e0);
  }
  pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined1 *)((int)pauStack_e0[1] + 0xb) = 0;
  *(undefined8 *)*pauStack_e0 = uRam0013f7df;
  auVar3[0xf] = (undefined1)uRam0013f7f6;
  auVar3._0_15_ = auRam0013f7e7;
  *(undefined1 (*) [16])((int)*pauStack_e0 + 8) = auVar3;
  *(undefined4 *)((int)pauStack_e0[1] + 7) = uRam0013f7f6;
  cStack_dc = '\x1b';
  uStack_db = 0;
  uStack_da = 0;
  uStack_d9 = 0;
  uStack_d8 = 0x20;
  uStack_d7 = 0;
  uStack_d6 = 0;
  cStack_d5 = -0x80;
  unnamed_function_11900(&pauStack_e0);
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pauStack_e0);
  }
  iVar13 = -0x18;
  while( true ) {
    uVar10 = *(undefined4 *)(iVar13 + 0x1c7d38);
    uVar7 = unnamed_function_14745(uVar10);
    if (0x7fffffee < uVar7) break;
    if (uVar7 < 0xb) {
      pauVar8 = (undefined1 (*) [16])&pauStack_e0;
      cStack_d5 = (char)uVar7;
    }
    else {
      pauVar8 = (undefined1 (*) [16])export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      iVar14 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_d8 = (undefined1)iVar14;
      uStack_d7 = (undefined1)((uint)iVar14 >> 8);
      uStack_d6 = (undefined1)((uint)iVar14 >> 0x10);
      cStack_d5 = (char)((uint)iVar14 >> 0x18);
      uStack_db = (undefined1)(uVar7 >> 8);
      uStack_da = (undefined1)(uVar7 >> 0x10);
      uStack_d9 = (undefined1)(uVar7 >> 0x18);
      pauStack_e0 = pauVar8;
      cStack_dc = (char)uVar7;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,uVar10,pauVar8);
    }
    *(undefined1 *)((int)*pauVar8 + uVar7) = 0;
    unnamed_function_11900(&pauStack_e0);
    if (cStack_d5 < '\0') {
      unnamed_function_14769(pauStack_e0);
    }
    iVar13 = iVar13 + 4;
    if (iVar13 == 0) {
      pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_e0)[0xb] = 0;
      *(ulonglong *)*pauStack_e0 = CONCAT17((undefined1)uRam00131af5,uRam00131aee);
      *(undefined4 *)(*pauStack_e0 + 7) = uRam00131af5;
      cStack_dc = 0xb;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      uStack_d8 = 0x10;
      uStack_d7 = 0;
      uStack_d6 = 0;
      cStack_d5 = -0x80;
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar5;
      unnamed_function_8679(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7e80;
      *(undefined4 *)(iVar13 + 0x24) = 0x26a1;
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_e0)[0xb] = 0;
      *(ulonglong *)*pauStack_e0 = CONCAT17((undefined1)uRam0013a840,uRam0013a839);
      *(undefined4 *)(*pauStack_e0 + 7) = uRam0013a840;
      cStack_dc = 0xb;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      uStack_d8 = 0x10;
      uStack_d7 = 0;
      uStack_d6 = 0;
      cStack_d5 = -0x80;
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar5;
      unnamed_function_8679(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7e90;
      *(undefined4 *)(iVar13 + 0x24) = 0x26a2;
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      cStack_d5 = '\x05';
      pauStack_e0 = pauRam0013926b;
      cStack_dc = uRam0013926f;
      uStack_db = 0;
      ppauStack_10 = &pauStack_e0;
      puVar6 = puVar4 + 7;
      puStack_4 = puVar6;
      unnamed_function_8710(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7ea0;
      *(undefined4 *)(iVar13 + 0x24) = 0x26a3;
      *(undefined4 *)(iVar13 + 0x34) = 0;
      iVar14 = *(int *)(iVar13 + 0x38);
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar13 + 0x2c));
      }
      *(undefined4 *)(iVar13 + 0x38) = 0x1c7eb0;
      *(undefined4 *)(iVar13 + 0x34) = 0x26a4;
      *(undefined4 **)(iVar13 + 0x2c) = puVar4;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      uStack_d8 = 0;
      pauStack_e0 = (undefined1 (*) [16])0x676e6f64;
      cStack_dc = 0x4e;
      uStack_db = 0x61;
      uStack_da = 0x6d;
      uStack_d9 = 0x65;
      cStack_d5 = '\b';
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar6;
      unnamed_function_8710(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7ec0;
      *(undefined4 *)(iVar13 + 0x24) = 0x26a5;
      *(undefined4 *)(iVar13 + 0x34) = 0;
      iVar14 = *(int *)(iVar13 + 0x38);
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar13 + 0x2c));
      }
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      *(undefined4 *)(iVar13 + 0x34) = 0x1d5;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      uStack_d8 = 0;
      pauStack_e0 = (undefined1 (*) [16])0x756e656d;
      cStack_dc = 0x4f;
      uStack_db = 0x70;
      uStack_da = 0x65;
      uStack_d9 = 0x6e;
      cStack_d5 = '\b';
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar6;
      unnamed_function_8710(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7ed0;
      *(undefined4 *)(iVar13 + 0x24) = 0x26a6;
      *(undefined4 *)(iVar13 + 0x34) = 0;
      iVar14 = *(int *)(iVar13 + 0x38);
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar13 + 0x2c));
      }
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      *(undefined4 *)(iVar13 + 0x34) = 0x1d5;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      uStack_d8 = 0;
      pauStack_e0 = (undefined1 (*) [16])0x47746573;
      cStack_dc = 0x75;
      uStack_db = 0x69;
      uStack_da = 100;
      uStack_d9 = 0x65;
      cStack_d5 = '\b';
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar5;
      unnamed_function_8679(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7ee0;
      *(undefined4 *)(iVar13 + 0x24) = 0x26a7;
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      uStack_d6 = 0;
      cStack_d5 = '\n';
      pauStack_e0 = (undefined1 (*) [16])uRam00133df4;
      cStack_dc = (char)((ulonglong)uRam00133df4 >> 0x20);
      uStack_db = (undefined1)((ulonglong)uRam00133df4 >> 0x28);
      uStack_da = (undefined1)((ulonglong)uRam00133df4 >> 0x30);
      uStack_d9 = (undefined1)((ulonglong)uRam00133df4 >> 0x38);
      uStack_d8 = (undefined1)uRam00133dfc;
      uStack_d7 = (undefined1)((ushort)uRam00133dfc >> 8);
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar6;
      unnamed_function_8710(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7ef0;
      *(undefined4 *)(iVar13 + 0x24) = 0x26a8;
      *(undefined4 *)(iVar13 + 0x34) = 0;
      iVar14 = *(int *)(iVar13 + 0x38);
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar13 + 0x2c));
      }
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      *(undefined4 *)(iVar13 + 0x34) = 0x1d5;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      cStack_d5 = '\a';
      pauStack_e0 = pauRam00133dff;
      cStack_dc = (char)uRam00133e03;
      uStack_db = (undefined1)((uint3)uRam00133e03 >> 8);
      uStack_da = (undefined1)((uint3)uRam00133e03 >> 0x10);
      uStack_d9 = 0;
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar6;
      unnamed_function_8710(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7f00;
      *(undefined4 *)(iVar13 + 0x24) = 0x26a9;
      *(undefined4 *)(iVar13 + 0x34) = 0;
      iVar14 = *(int *)(iVar13 + 0x38);
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar13 + 0x2c));
      }
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      *(undefined4 *)(iVar13 + 0x34) = 0x1d5;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_e0)[0xb] = 0;
      *(ulonglong *)*pauStack_e0 = CONCAT17((undefined1)uRam0013094f,uRam00130948);
      *(undefined4 *)(*pauStack_e0 + 7) = uRam0013094f;
      cStack_dc = 0xb;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      uStack_d8 = 0x10;
      uStack_d7 = 0;
      uStack_d6 = 0;
      cStack_d5 = -0x80;
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar6;
      unnamed_function_8710(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7f10;
      *(undefined4 *)(iVar13 + 0x24) = 0x26aa;
      *(undefined4 *)(iVar13 + 0x34) = 0;
      iVar14 = *(int *)(iVar13 + 0x38);
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar13 + 0x2c));
      }
      *(undefined4 *)(iVar13 + 0x38) = 0x1c7f20;
      *(undefined4 *)(iVar13 + 0x34) = 0x26ab;
      *(undefined4 **)(iVar13 + 0x2c) = puVar4;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_e0)[0xe] = 0;
      *(ulonglong *)*pauStack_e0 = CONCAT26(uRam00137818,uRam00137812);
      *(ulonglong *)(*pauStack_e0 + 6) = CONCAT62(uRam0013781a,uRam00137818);
      cStack_dc = 0xe;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      uStack_d8 = 0x10;
      uStack_d7 = 0;
      uStack_d6 = 0;
      cStack_d5 = -0x80;
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar6;
      unnamed_function_8710(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      iVar13 = aiStack_c[0];
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar14 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 **)(iVar13 + 0x1c) = puVar4;
      *(undefined4 *)(iVar13 + 0x28) = 0x1c7f30;
      *(undefined4 *)(iVar13 + 0x24) = 0x26ac;
      *(undefined4 *)(iVar13 + 0x34) = 0;
      iVar14 = *(int *)(iVar13 + 0x38);
      *(undefined4 *)(iVar13 + 0x38) = 0x1743cc;
      uVar7 = *(uint *)(iVar14 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(iVar13 + 0x2c));
      }
      *(undefined4 *)(iVar13 + 0x38) = 0x1c7f40;
      *(undefined4 *)(iVar13 + 0x34) = 0x26ad;
      *(undefined4 **)(iVar13 + 0x2c) = puVar4;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_e0[1][0] = 0;
      *pauStack_e0 = auRam00131ac7;
      cStack_dc = 0x10;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      uStack_d8 = 0x20;
      uStack_d7 = 0;
      uStack_d6 = 0;
      cStack_d5 = -0x80;
      ppauStack_10 = &pauStack_e0;
      puStack_4 = puVar6;
      unnamed_function_8710(aiStack_c,&puStack_4,ppauStack_10,&ppauStack_10);
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
      iVar13 = *(int *)(aiStack_c[0] + 0x28);
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
      uVar7 = *(uint *)(iVar13 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
      }
      *(undefined4 **)(aiStack_c[0] + 0x1c) = puVar4;
      *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c7f50;
      *(undefined4 *)(aiStack_c[0] + 0x24) = 0x26ae;
      *(undefined4 *)(aiStack_c[0] + 0x34) = 0;
      iVar13 = *(int *)(aiStack_c[0] + 0x38);
      *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
      uVar7 = *(uint *)(iVar13 + 4);
      if (uVar7 != 0) {
        (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(aiStack_c[0] + 0x2c));
      }
      *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1c7f60;
      *(undefined4 *)(aiStack_c[0] + 0x34) = 0x26af;
      *(undefined4 **)(aiStack_c[0] + 0x2c) = puVar4;
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      if ((piVar11 != (int *)0x0) &&
         ((iVar13 = piVar11[2], iVar13 == 0 || (piVar11[2] = iVar13 + -1, iVar13 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
      piVar11 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      uVar10 = auStack_38._12_4_;
      if (((int *)auStack_38._12_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
        iVar13 = *(int *)(uVar10 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
        }
      }
      return puVar4;
    }
  }
code_r0x808a7f8d:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F8963   WASM index 8963  Address 0x808a8b0d */

void unnamed_function_8963(int *param1,int param2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    dVar2 = *(double *)(iVar1 + 0x58) + (double)param2;
    if (8.0 <= dVar2) {
      dVar2 = 8.0;
    }
    if (dVar2 <= 4.0) {
      dVar2 = 4.0;
    }
    *(double *)(iVar1 + 0x58) = dVar2;
  }
  return;
}



/* F8964   WASM index 8964  Address 0x808a8b74 */

void unnamed_function_8964(int *param1)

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
  
  if ((*(int *)(*param1 + 4) != 0) && (*(int *)(*(int *)(*param1 + 4) + 4) != -1)) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xc) = 0;
    *puStack_c = uRam00138f83;
    *(undefined4 *)(puStack_c + 1) = uRam00138f8b;
    lStack_8 = -0x7fffffeffffffff4;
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
  }
  return;
}



/* F8965   WASM index 8965  Address 0x808a8d7b */

void unnamed_function_8965(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 param1_00;
  int iVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar5 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_7010(param1_00);
  if (iVar3 == 0) {
    uStack_8 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_20 = 0;
    unnamed_function_240(iVar5 + 0x78,&uStack_28);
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
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else {
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    uStack_8._4_4_ = (int *)export::_Znwm(0x18);
    uStack_8._4_4_[5] = 0;
    *uStack_8._4_4_ = 0x174360;
    *(undefined1 (*) [16])(uStack_8._4_4_ + 1) = ZEXT816(0);
    uStack_5c = 1;
    uStack_60 = 0x12f853;
    uStack_2c = 1;
    uStack_30 = 0x12f853;
    uStack_8._0_4_ = uStack_8._4_4_ + 3;
    uStack_d8 = 0x10012f853;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_d8);
    uStack_58 = SUB168(*pauVar4,0);
    uStack_50 = SUB168(*pauVar4,8);
    uStack_48 = *(undefined4 *)pauVar4[1];
    iStack_44 = *(int *)(pauVar4[1] + 4);
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_3c = *(int *)(pauVar4[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar4[1] + 8);
    if (iStack_3c != 0) {
      *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)pauVar4[2];
    iStack_34 = *(int *)(pauVar4[2] + 4);
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    uStack_e0 = CONCAT44(uStack_2c,uStack_30);
    uStack_108 = uStack_58;
    auStack_100._8_4_ = uStack_48;
    auStack_100._0_8_ = uStack_50;
    auStack_100._12_4_ = iStack_44;
    auStack_f0._8_4_ = uStack_38;
    auStack_f0._0_8_ = uVar1;
    auStack_f0._12_4_ = iStack_34;
    unnamed_function_7016(&uStack_28,&uStack_e0,&uStack_108);
    uStack_94 = 1;
    uStack_98 = 0x12f06b;
    uStack_64 = 1;
    uStack_68 = 0x12f06b;
    uStack_110 = 0x10012f06b;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_110);
    uStack_90 = SUB168(*pauVar4,0);
    uStack_88 = SUB168(*pauVar4,8);
    uStack_80 = *(undefined4 *)pauVar4[1];
    iStack_7c = *(int *)(pauVar4[1] + 4);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_78 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_74 = *(int *)(pauVar4[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar4[1] + 8);
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_70 = *(undefined4 *)pauVar4[2];
    iStack_6c = *(int *)(pauVar4[2] + 4);
    if (iStack_6c != 0) {
      *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    }
    uStack_118 = CONCAT44(uStack_64,uStack_68);
    uStack_140 = uStack_90;
    auStack_138._8_4_ = uStack_80;
    auStack_138._0_8_ = uStack_88;
    auStack_138._12_4_ = iStack_7c;
    auStack_128._8_4_ = uStack_70;
    auStack_128._0_8_ = uVar1;
    auStack_128._12_4_ = iStack_6c;
    unnamed_function_7016(&uStack_28,&uStack_118,&uStack_140);
    uStack_cc = 1;
    uStack_d0 = 0x12e198;
    uStack_9c = 1;
    uStack_a0 = 0x12e198;
    uStack_148 = 0x10012e198;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_148);
    uStack_c8 = SUB168(*pauVar4,0);
    uStack_c0 = SUB168(*pauVar4,8);
    uStack_b8 = *(undefined4 *)pauVar4[1];
    iStack_b4 = *(int *)(pauVar4[1] + 4);
    if (iStack_b4 != 0) {
      *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
    }
    uStack_b0 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_ac = *(int *)(pauVar4[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar4[1] + 8);
    if (iStack_ac != 0) {
      *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
    }
    uStack_a8 = *(undefined4 *)pauVar4[2];
    iStack_a4 = *(int *)(pauVar4[2] + 4);
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_150 = CONCAT44(uStack_9c,uStack_a0);
    uStack_178 = uStack_c8;
    auStack_170._8_4_ = uStack_b8;
    auStack_170._0_8_ = uStack_c0;
    auStack_170._12_4_ = iStack_b4;
    auStack_160._8_4_ = uStack_a8;
    auStack_160._0_8_ = uVar1;
    auStack_160._12_4_ = iStack_a4;
    unnamed_function_7016(&uStack_28,&uStack_150,&uStack_178);
    unnamed_function_241(iVar5 + 0x78,&uStack_28);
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
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8966   WASM index 8966  Address 0x808a93ca */

void unnamed_function_8966(undefined8 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7010(uVar1);
  *param1 = 0;
  *(char *)(iVar2 + 0xf0) = (char)uVar1;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  return;
}



/* F8967   WASM index 8967  Address 0x808a9417 */

void unnamed_function_8967(int *param1,char *param2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param2 + 8);
  if (1 < (byte)(*param2 - 1U)) {
    uVar1 = 0;
  }
  *(undefined8 *)(*param1 + 0x58) = uVar1;
  return;
}



/* F8968   WASM index 8968  Address 0x808a9441 */

void unnamed_function_8968(undefined1 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = *param2;
  if (*(char *)(iVar2 + 0x6b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(iVar2 + 0x60),*(undefined4 *)(iVar2 + 100));
  }
  else {
    uStack_8 = *(undefined4 *)(iVar2 + 0x68);
    uStack_10 = *(undefined8 *)(iVar2 + 0x60);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_10;
  puVar1[5] = uStack_8;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  return;
}



/* F8969   WASM index 8969  Address 0x808a94f5 */

void unnamed_function_8969(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0xf0);
  return;
}



/* F8970   WASM index 8970  Address 0x808a952d */

void unnamed_function_8970(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  
  iVar1 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_241(iVar1 + 0xa0,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8971   WASM index 8971  Address 0x808a957b */

void unnamed_function_8971(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param2;
  *param1 = *(undefined1 (*) [16])(iVar1 + 0x78);
  *(undefined4 *)param1[1] = *(undefined4 *)(iVar1 + 0x88);
  iVar2 = *(int *)(iVar1 + 0x8c);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar1 + 0x90);
  iVar2 = *(int *)(iVar1 + 0x94);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)(iVar1 + 0x98);
  iVar1 = *(int *)(iVar1 + 0x9c);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F8972   WASM index 8972  Address 0x808a9610 */

void unnamed_function_8972(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param2;
  *param1 = *(undefined1 (*) [16])(iVar1 + 0xa0);
  *(undefined4 *)param1[1] = *(undefined4 *)(iVar1 + 0xb0);
  iVar2 = *(int *)(iVar1 + 0xb4);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar1 + 0xb8);
  iVar2 = *(int *)(iVar1 + 0xbc);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)(iVar1 + 0xc0);
  iVar1 = *(int *)(iVar1 + 0xc4);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F8973   WASM index 8973  Address 0x808a96a5 */

void unnamed_function_8973(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0xf1);
  return;
}



/* F8974   WASM index 8974  Address 0x808a96dd */

void unnamed_function_8974(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param1;
  uVar1 = unnamed_function_7010(param2);
  *(char *)(iVar2 + 0xf1) = (char)uVar1;
  return;
}



/* F8975   WASM index 8975  Address 0x808a96ee */

void unnamed_function_8975(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0xf2);
  return;
}



/* F8976   WASM index 8976  Address 0x808a9726 */

void unnamed_function_8976(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param1;
  uVar1 = unnamed_function_7010(param2);
  *(char *)(iVar2 + 0xf2) = (char)uVar1;
  return;
}



/* F8977   WASM index 8977  Address 0x808a9737 */

void unnamed_function_8977(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0xf3);
  return;
}



/* F8978   WASM index 8978  Address 0x808a976f */

void unnamed_function_8978(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param1;
  uVar1 = unnamed_function_7010(param2);
  *(char *)(iVar2 + 0xf3) = (char)uVar1;
  return;
}



/* F8979   WASM index 8979  Address 0x808a9781 */

undefined4 * unnamed_function_8979(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c7cd8;
  piVar1 = (int *)param1[0x3b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x39];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x37];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x31];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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
  if (*(char *)((int)param1 + 0x6b) < '\0') {
    unnamed_function_14769(param1[0x18]);
  }
  piVar1 = (int *)param1[0x14];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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



/* F8980   WASM index 8980  Address 0x808a9b78 */

void unnamed_function_8980(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8979(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8981   WASM index 8981  Address 0x808a9b84 */

/* WARNING: Removing unreachable block (ram,0x808ab10d) */

void unnamed_function_8981(int param1,double param2)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 param3;
  undefined4 param3_00;
  undefined4 param3_01;
  undefined1 (*param1_00) [16];
  undefined4 in_register_20000004;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  double dVar23;
  double dVar24;
  longlong lVar25;
  double dVar26;
  int iVar27;
  undefined4 uVar28;
  uint uVar29;
  uint uVar30;
  char *pcVar31;
  int iVar32;
  int *piVar33;
  int *piVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  undefined1 *puVar40;
  int iVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined4 *puVar45;
  uint uVar46;
  int *param2_00;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  int iVar54;
  double dVar55;
  double dVar56;
  undefined1 auStack_590 [16];
  undefined1 auStack_580 [16];
  undefined8 uStack_570;
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [16];
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [16];
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [16];
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined1 aauStack_3b8 [2] [16];
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 (*pauStack_1e0) [16];
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  int *piStack_1cc;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [12];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [12];
  undefined8 uStack_190;
  int iStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined8 uStack_130;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 (*pauStack_108) [16];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  int *piStack_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [12];
  undefined8 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 *puStack_d0;
  int *piStack_cc;
  int *piStack_c4;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  byte bStack_ad;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  undefined1 (*pauStack_90) [16];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined1 (*pauStack_68) [16];
  int iStack_64;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  uint uStack_39;
  byte bStack_35;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  double dStack_10;
  double dStack_8;
  
  iVar13 = unnamed_function_12901(param1 + 0x28);
  iVar32 = iRam001f541c;
  if (iVar13 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = *(int *)(param1 + 0x48);
  }
  if (iVar13 == 0) {
    return;
  }
  if (iRam001f541c == 0) {
    return;
  }
  iVar27 = *(int *)(iRam001f541c + 0x138);
  if (iVar27 == 0) {
    return;
  }
  dVar35 = *(double *)(iVar27 + 0x40);
  dVar36 = *(double *)(iVar27 + 0x30);
  dVar23 = import::h::now();
  if (*(double *)(param1 + 0x70) <= dVar23 / 1000.0) {
    *(double *)(param1 + 0x70) = dVar23 / 1000.0 + 0.5;
    uStack_28._0_4_ = (int *)0x0;
    uStack_28._4_4_ = (int *)0x0;
    uStack_39 = uStack_39 & 0xff;
    bStack_35 = 0;
    uStack_34 = 0;
    uStack_30._0_4_ = (undefined4 *)0x0;
    uStack_30._4_4_ = (int *)0x0;
    uStack_40._0_1_ = 5;
    piStack_1c = (int *)export::_Znwm(0x18);
    piStack_1c[5] = 0;
    *piStack_1c = 0x174360;
    *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
    uStack_1dc = 1;
    pauStack_1e0 = (undefined1 (*) [16])0x12f853;
    pauStack_68 = (undefined1 (*) [16])CONCAT31(pauStack_68._1_3_,2);
    uStack_50 = 0;
    uStack_48 = 0;
    puStack_58 = (undefined4 *)0x0;
    puStack_54 = (undefined4 *)0x0;
    dVar23 = -dVar36;
    piStack_20 = piStack_1c + 3;
    uStack_200 = 0;
    uStack_1e8 = 0x10012f853;
    uStack_210 = CONCAT44(iStack_64,pauStack_68);
    auStack_1f8 = ZEXT816(0);
    dStack_208 = dVar23;
    uStack_60 = dVar23;
    unnamed_function_7016(&uStack_40,&uStack_1e8,&uStack_210);
    dStack_a8 = 2.12260714779544e-314;
    pauStack_90 = (undefined1 (*) [16])CONCAT31(pauStack_90._1_3_,2);
    uStack_88 = SUB84(dVar35,0);
    uStack_84 = (undefined4)((ulonglong)dVar35 >> 0x20);
    uStack_80 = 0;
    _auStack_78 = ZEXT816(0);
    uStack_230 = 0;
    auStack_228 = ZEXT816(0);
    uStack_218 = 0x10012e198;
    uStack_240 = CONCAT44(uStack_8c,pauStack_90);
    dStack_238 = dVar35;
    unnamed_function_7016(&uStack_40,&uStack_218,&uStack_240);
    pauStack_108 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_108[1][0] = 0;
    *pauStack_108 = auRam00143c87;
    uStack_104 = 0x10;
    uStack_100 = -0x7fffffe0;
    unnamed_function_8932(&puStack_e0,&pauStack_108,&uStack_40);
    if (uStack_100 < 0) {
      unnamed_function_14769(pauStack_108);
    }
    if ((char)puStack_e0 == '\x03') {
      if (*(char *)((int)puStack_d0 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_150,*(undefined4 *)puStack_d0,*(undefined4 *)((int)puStack_d0 + 4));
      }
      else {
        auStack_150._8_4_ = *(undefined4 *)(puStack_d0 + 1);
        auStack_150._0_8_ = *puStack_d0;
      }
    }
    else {
      auStack_150._8_4_ = 0;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = auStack_150._8_8_;
      auStack_150 = auVar10 << 0x40;
    }
    iVar14 = (int)auStack_150[0xb];
    iVar27 = auStack_150._4_4_;
    if (-1 < iVar14) {
      iVar27 = iVar14;
    }
    if (iVar27 == 0) {
      unnamed_function_5228(&pauStack_108,dVar23,dVar35);
      uStack_b8._4_4_ = 4;
      uStack_b8._0_4_ = (undefined8 *)0x13f95a;
      uStack_248 = 0x40013f95a;
      pcVar31 = (char *)unnamed_function_7014(&pauStack_108,&uStack_248);
      if (*pcVar31 == '\x03') {
        uStack_190._4_4_ = 4;
        uStack_190._0_4_ = (undefined8 *)0x13f95a;
        uStack_250 = 0x40013f95a;
        pcVar31 = (char *)unnamed_function_7014(&pauStack_108,&uStack_250);
        puVar20 = (undefined8 *)0x1c0b90;
        if (*pcVar31 == '\x03') {
          puVar20 = *(undefined8 **)(pcVar31 + 0x10);
        }
        if (*(char *)((int)puVar20 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1b8,*(undefined4 *)puVar20,*(undefined4 *)((int)puVar20 + 4));
        }
        else {
          auStack_1b0._0_4_ = *(undefined4 *)(puVar20 + 1);
          uStack_1b8 = *puVar20;
        }
      }
      else {
        auVar11._12_4_ = 0;
        auVar11._0_12_ = stack0xfffffe54;
        _auStack_1b0 = auVar11 << 0x20;
        uStack_1b8 = 0;
      }
      iVar14 = (int)auStack_1b0[3];
      iVar27 = uStack_1b8._4_4_;
      if (-1 < iVar14) {
        iVar27 = iVar14;
      }
      if (iVar27 != 0) {
        if (((((iVar27 != 1) && (iVar27 != 2)) && (iVar27 != 3)) && ((iVar27 != 4 && (iVar27 != 5)))
            ) && ((iVar27 != 6 && (iVar27 == 7)))) {
          piVar17 = (int *)uStack_1b8;
          if (-1 < iVar14) {
            piVar17 = (int *)&uStack_1b8;
          }
          if (*piVar17 == 0x6e6b6e75 && *(int *)((int)piVar17 + 3) == 0x6e776f6e)
          goto code_r0x808aa068;
        }
        puVar20 = (undefined8 *)(param1 + 0x60);
        if (*(char *)(param1 + 0x6b) < '\0') {
          piVar17 = (int *)uStack_1b8;
          if (-1 < iVar14) {
            piVar17 = (int *)&uStack_1b8;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar20,piVar17,iVar27);
        }
        else if (iVar14 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar20,(int *)uStack_1b8,uStack_1b8._4_4_);
        }
        else {
          *(undefined4 *)(param1 + 0x68) = auStack_1b0._0_4_;
          *puVar20 = uStack_1b8;
        }
      }
code_r0x808aa068:
      if (auStack_1b0[3] < '\0') {
        unnamed_function_14769((int *)uStack_1b8);
      }
      uVar28 = auStack_ec._8_4_;
      if (((int *)auStack_ec._8_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_ec._8_4_ + 4), *(int *)(auStack_ec._8_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,auStack_ec._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._8_4_ + 8) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar27 = *(int *)(uVar28 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar28 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar12 = CONCAT44(in_register_20000004,uVar28);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar28 + 0x10) * 4))(uVar12);
          in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
        }
      }
      uVar28 = auStack_ec._0_4_;
      if (((int *)auStack_ec._0_4_ != (int *)0x0) &&
         (iVar27 = *(int *)(auStack_ec._0_4_ + 4), *(int *)(auStack_ec._0_4_ + 4) = iVar27 + -1,
         iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,auStack_ec._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._0_4_ + 8) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar27 = *(int *)(uVar28 + 8);
        if ((iVar27 == 0) || (*(int *)(uVar28 + 8) = iVar27 + -1, iVar27 == 0)) {
          uVar12 = CONCAT44(in_register_20000004,uVar28);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar28 + 0x10) * 4))(uVar12);
          in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
        }
      }
      piVar17 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar27 = piStack_f4[1], piStack_f4[1] = iVar27 + -1, iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar27 = piVar17[2];
        if ((iVar27 == 0) || (piVar17[2] = iVar27 + -1, iVar27 == 0)) {
          uVar12 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
          in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
        }
      }
    }
    else {
      puVar20 = (undefined8 *)(param1 + 0x60);
      if (*(char *)(param1 + 0x6b) < '\0') {
        puVar40 = (undefined1 *)auStack_150._0_4_;
        if (-1 < iVar14) {
          puVar40 = auStack_150;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar20,puVar40,iVar27);
      }
      else if (iVar14 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar20,auStack_150._0_4_,auStack_150._4_4_);
      }
      else {
        *(undefined4 *)(param1 + 0x68) = auStack_150._8_4_;
        *puVar20 = auStack_150._0_8_;
      }
    }
    if (auStack_150[0xb] < '\0') {
      unnamed_function_14769(auStack_150._0_4_);
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar27 = piStack_bc[1], piStack_bc[1] = iVar27 + -1, iVar27 == 0)) {
      uVar12 = CONCAT44(in_register_20000004,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar12);
      in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar27 = piStack_bc[2];
      if ((iVar27 == 0) || (piStack_bc[2] = iVar27 + -1, iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    if ((piStack_c4 != (int *)0x0) &&
       (iVar27 = piStack_c4[1], piStack_c4[1] = iVar27 + -1, iVar27 == 0)) {
      uVar12 = CONCAT44(in_register_20000004,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar12);
      in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar27 = piStack_c4[2];
      if ((iVar27 == 0) || (piStack_c4[2] = iVar27 + -1, iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    piVar17 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar27 = piStack_cc[1], piStack_cc[1] = iVar27 + -1, iVar27 == 0)) {
      uVar12 = CONCAT44(in_register_20000004,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar12);
      in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar27 = piVar17[2];
      if ((iVar27 == 0) || (piVar17[2] = iVar27 + -1, iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    piVar17 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar27 = piStack_1c[1], piStack_1c[1] = iVar27 + -1, iVar27 == 0)) {
      uVar12 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar12);
      in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar27 = piVar17[2];
      if ((iVar27 == 0) || (piVar17[2] = iVar27 + -1, iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    piVar17 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar27 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
      uVar12 = CONCAT44(in_register_20000004,uStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar12);
      in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar27 = piVar17[2];
      if ((iVar27 == 0) || (piVar17[2] = iVar27 + -1, iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
    piVar17 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar27 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
      uVar12 = CONCAT44(in_register_20000004,uStack_30._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar12);
      in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar27 = piVar17[2];
      if ((iVar27 == 0) || (piVar17[2] = iVar27 + -1, iVar27 == 0)) {
        uVar12 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
        in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
    }
  }
  iVar27 = *(int *)(iVar32 + 0x26c);
  if (iVar27 == 0) {
    dVar23 = 0.0;
  }
  else {
    iVar41 = iVar27 + 0x510;
    iVar14 = unnamed_function_5749(iVar41);
    if (iVar14 == 0) {
      dVar23 = unnamed_function_5753(iVar41);
    }
    else {
      lVar25 = unnamed_function_5751(iVar41);
      dVar23 = (double)lVar25;
    }
    iVar14 = unnamed_function_5280(dVar23);
    in_register_20000004 = (undefined4)((ulonglong)dVar23 >> 0x20);
    dVar23 = (double)iVar14;
  }
  iVar14 = unnamed_function_4410(iVar27);
  dVar24 = import::h::now();
  iVar27 = 0;
  do {
    uVar28 = *(undefined4 *)(iVar27 + 0x1c7d20);
    uVar15 = unnamed_function_14745(uVar28);
    dVar38 = uStack_60;
    if (0x7fffffee < uVar15) {
code_r0x808acaa6:
      uStack_60 = dVar38;
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar15 < 0xb) {
      puVar16 = &uStack_40;
      bStack_35 = (byte)uVar15;
    }
    else {
      puVar16 = (undefined4 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      iVar41 = (uVar15 & 0x7ffffff0) + 0x80000010;
      bStack_35 = (byte)((uint)iVar41 >> 0x18);
      uStack_3b = (undefined1)(uVar15 >> 8);
      uStack_3a = (undefined1)(uVar15 >> 0x10);
      uStack_39._0_1_ = (undefined1)(uVar15 >> 0x18);
      uStack_39 = CONCAT31((int3)iVar41,(undefined1)uStack_39);
      uStack_40._0_1_ = SUB41(puVar16,0);
      uStack_40._1_2_ = (undefined2)((uint)puVar16 >> 8);
      uStack_40._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
      bStack_3c = (byte)uVar15;
    }
    if (uVar15 != 0) {
      memory_copy(0,0,uVar15,uVar28,puVar16);
    }
    *(undefined1 *)((int)puVar16 + uVar15) = 0;
    piVar17 = (int *)unnamed_function_8569(&uStack_40);
    if (*piVar17 == 0) {
      piVar17 = (int *)0x0;
    }
    *(int **)(auStack_150 + iVar27) = piVar17;
    if ((char)bStack_35 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40)));
    }
    iVar27 = iVar27 + 4;
  } while (iVar27 != 0x18);
  _auStack_1b0 = ZEXT816(0);
  _auStack_1a0 = ZEXT816(0);
  uStack_1b8 = CONCAT71(uStack_1b8._1_7_,4);
  param3_01 = auStack_140._4_4_;
  param3_00 = auStack_140._0_4_;
  param3 = auStack_150._12_4_;
  uVar22 = auStack_150._8_4_;
  uVar21 = auStack_150._4_4_;
  uVar28 = auStack_150._0_4_;
  puVar16 = (undefined4 *)export::_Znwm(0x18);
  puVar16[5] = 0;
  *puVar16 = 0x1743b8;
  *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
  auStack_19c._0_4_ = puVar16;
  auStack_1a0 = (undefined1  [4])(puVar16 + 3);
  if (uVar28 != 0) {
    dVar38 = 0.0;
    if (0 < iVar14) {
      dVar23 = dVar23 / (double)iVar14;
      if (1.0 <= dVar23) {
        dVar23 = 1.0;
      }
      if (dVar23 <= 0.0) {
        dVar23 = 0.0;
      }
      dVar38 = dVar23 * 360.0;
    }
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauVar19[2][6] = 0;
    *pauVar19 = auRam0013e364;
    auVar5._14_2_ = uRam0013e382;
    auVar5._0_14_ = auRam0013e374;
    pauVar19[1] = auVar5;
    *(ulonglong *)(pauVar19[1] + 0xe) = CONCAT62(uRam0013e384,uRam0013e382);
    iStack_64 = 0x26;
    uStack_60._0_4_ = 0x80000030;
    pauStack_68 = pauVar19;
    unnamed_function_8982
              (&uStack_40,&pauStack_68,uVar28,0.0,0.0,(double)*(int *)(uVar28 + 0x14),
               (double)*(int *)(uVar28 + 0x18),0.0,0x1c7f70,0x1c7f78,1.0,0,0);
    unnamed_function_14769(pauVar19);
    uStack_278 = CONCAT17((undefined1)uStack_39,
                          CONCAT16(uStack_3a,
                                   CONCAT15(uStack_3b,
                                            CONCAT14(bStack_3c,
                                                     CONCAT13(uStack_40._3_1_,
                                                              CONCAT21(uStack_40._1_2_,
                                                                       (undefined1)uStack_40))))));
    auStack_270[3] = bStack_35;
    auStack_270._0_3_ = uStack_39._1_3_;
    auStack_270._4_4_ = uStack_34;
    auStack_270._8_4_ = (undefined4 *)uStack_30;
    auStack_270._12_4_ = uStack_30._4_4_;
    auStack_260._4_4_ = uStack_28._4_4_;
    auStack_260._0_4_ = (int *)uStack_28;
    auStack_260._8_4_ = piStack_20;
    auStack_260._12_4_ = piStack_1c;
    dVar23 = (dVar24 / 1000.0) * 3.141592653589793 * 0.5;
    dVar24 = unnamed_function_14698(dVar23);
    in_register_20000004 = (undefined4)((ulonglong)dVar23 >> 0x20);
    unnamed_function_7013(&uStack_1b8,&uStack_278);
    if (uVar22 != 0) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][4] = 0;
      *pauVar19 = auRam0013e08f;
      pauVar19[1] = auRam0013e09f;
      *(undefined4 *)pauVar19[2] = uRam0013e0af;
      uStack_8c = 0x24;
      uStack_88 = 0x80000030;
      pauStack_90 = pauVar19;
      unnamed_function_8982
                (&pauStack_68,&pauStack_90,uVar22,0.0,0.0,(double)*(int *)(uVar22 + 0x14),
                 (double)*(int *)(uVar22 + 0x18),0.0,0x1c7f70,0x1c7f78,ABS(dVar24),0,0);
      unnamed_function_14769(pauVar19);
      uStack_2a0 = CONCAT44(iStack_64,pauStack_68);
      auStack_298._4_4_ = uStack_60._4_4_;
      auStack_298._0_4_ = (uint)uStack_60;
      auStack_298._8_4_ = puStack_58;
      auStack_298._12_4_ = puStack_54;
      auStack_288._8_8_ = uStack_48;
      auStack_288._0_8_ = uStack_50;
      unnamed_function_7013(&uStack_1b8,&uStack_2a0);
    }
    if (param3_01 != 0) {
      puVar20 = (undefined8 *)export::_Znwm(0x30);
      *(undefined1 *)((int)puVar20 + 0x29) = 0;
      *puVar20 = uRam0013dfce;
      *(undefined1 (*) [16])(puVar20 + 1) = auRam0013dfd6;
      *(undefined1 (*) [16])(puVar20 + 3) = auRam0013dfe6;
      *(undefined1 *)(puVar20 + 5) = uRam0013dff6;
      uStack_dc = 0x29;
      uStack_d8 = 0x80000030;
      puStack_e0 = puVar20;
      unnamed_function_8982
                (&pauStack_90,&puStack_e0,param3_01,0.0,0.0,(double)*(int *)(param3_01 + 0x14),
                 (double)*(int *)(param3_01 + 0x18),dVar38,0x1c7f70,0x1c7f78,1.0,0,0);
      unnamed_function_14769(puVar20);
      uStack_2c8 = CONCAT44(uStack_8c,pauStack_90);
      auStack_2c0._4_4_ = uStack_84;
      auStack_2c0._0_4_ = uStack_88;
      auStack_2c0._8_8_ = uStack_80;
      auStack_2b0 = _auStack_78;
      unnamed_function_7013(&uStack_1b8,&uStack_2c8);
    }
    if (180.0 < dVar38) {
      if (uVar21 != 0) {
        pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
        pauVar19[2][0xc] = 0;
        *(undefined8 *)*pauVar19 = uRam0013dfa1;
        *(undefined1 (*) [16])(*pauVar19 + 8) = auRam0013dfa9;
        *(undefined1 (*) [16])(pauVar19[1] + 8) = auRam0013dfb9;
        *(undefined4 *)(pauVar19[2] + 8) = uRam0013dfc9;
        uStack_104 = 0x2c;
        uStack_100 = -0x7fffffd0;
        pauStack_108 = pauVar19;
        unnamed_function_8982
                  (&puStack_e0,&pauStack_108,uVar21,0.0,0.0,(double)*(int *)(uVar21 + 0x14),
                   (double)*(int *)(uVar21 + 0x18),0.0,0x1c7f70,0x1c7f78,1.0,0,0);
        unnamed_function_14769(pauVar19);
        uStack_2f0 = CONCAT44(uStack_dc,puStack_e0);
        auStack_2e8._4_4_ = uStack_d4;
        auStack_2e8._0_4_ = uStack_d8;
        auStack_2e8._8_4_ = puStack_d0;
        auStack_2e8._12_4_ = piStack_cc;
        unnamed_function_7013(&uStack_1b8,&uStack_2f0);
      }
      if (param3 != 0) {
        pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
        pauVar19[2][10] = 0;
        *(undefined8 *)*pauVar19 = uRam0013df76;
        *(undefined1 (*) [16])(*pauVar19 + 8) = auRam0013df7e;
        *(undefined1 (*) [16])(pauVar19[1] + 8) = auRam0013df8e;
        *(undefined2 *)(pauVar19[2] + 8) = uRam0013df9e;
        uStack_1dc = 0x2a;
        uStack_1d8 = 0x80000030;
        param1_00 = (undefined1 (*) [16])&pauStack_108;
        pauStack_1e0 = pauVar19;
        unnamed_function_8982
                  (param1_00,&pauStack_1e0,param3,0.0,0.0,(double)*(int *)(param3 + 0x14),
                   (double)*(int *)(param3 + 0x18),0.0,0x1c7f70,0x1c7f78,ABS(dVar24),0,0);
        goto code_r0x808aaad2;
      }
    }
    else if (param3_00 != 0) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][8] = 0;
      *(undefined8 *)*pauVar19 = uRam0013dff8;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam0013e000;
      *(undefined1 (*) [16])(pauVar19[1] + 8) = auRam0013e010;
      uStack_104 = 0x28;
      uStack_100 = -0x7fffffd0;
      param1_00 = (undefined1 (*) [16])&puStack_e0;
      pauStack_108 = pauVar19;
      unnamed_function_8982
                (param1_00,&pauStack_108,param3_00,0.0,0.0,(double)*(int *)(param3_00 + 0x14),
                 (double)*(int *)(param3_00 + 0x18),0.0,0x1c7f70,0x1c7f78,1.0,0,0);
code_r0x808aaad2:
      unnamed_function_14769(pauVar19);
      uStack_2f8 = *(undefined8 *)param1_00[2];
      auStack_308 = param1_00[1];
      auStack_318 = *param1_00;
      unnamed_function_7013(&uStack_1b8,auStack_318);
    }
  }
  uStack_1d8 = 0;
  uStack_1d4 = SUB168(ZEXT816(0),4);
  piStack_1cc = (int *)0x0;
  _auStack_1c8 = ZEXT816(0);
  pauStack_1e0 = (undefined1 (*) [16])CONCAT31(pauStack_1e0._1_3_,4);
  puVar16 = (undefined4 *)export::_Znwm(0x18);
  puVar16[5] = 0;
  *puVar16 = 0x1743b8;
  *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
  auStack_1c4._0_4_ = puVar16;
  auStack_1c8 = (undefined1  [4])(puVar16 + 3);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  _auStack_78 = ZEXT816(0);
  pauStack_90 = (undefined1 (*) [16])CONCAT31(pauStack_90._1_3_,4);
  puVar16 = (undefined4 *)export::_Znwm(0x18);
  puVar16[5] = 0;
  *puVar16 = 0x1743b8;
  *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
  auStack_78._4_4_ = puVar16;
  uStack_39 = uStack_39 & 0xff;
  bStack_35 = 0;
  uStack_34 = 0;
  uStack_40._0_1_ = 3;
  auStack_78._0_4_ = puVar16 + 3;
  uStack_30._4_4_ = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)uStack_30._4_4_ + 0x17) = 4;
  *uStack_30._4_4_ = 0x174328;
  *(undefined8 *)(uStack_30._4_4_ + 1) = 0;
  *(undefined1 *)(uStack_30._4_4_ + 4) = 0;
  uStack_30._4_4_[3] = 0x6c6c6966;
  uStack_30._0_4_ = uStack_30._4_4_ + 3;
  uStack_28._0_4_ = (int *)0x0;
  uStack_28._4_4_ = (int *)0x0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  auStack_328 = ZEXT816(0);
  auStack_340._1_2_ = uStack_40._1_2_;
  auStack_340[0] = (undefined1)uStack_40;
  auStack_340[3] = uStack_40._3_1_;
  auStack_340[4] = bStack_3c;
  auStack_340[5] = uStack_3b;
  auStack_340[6] = uStack_3a;
  auStack_340._7_4_ = uStack_39;
  auStack_340[0xb] = bStack_35;
  auStack_340._12_4_ = uStack_34;
  uStack_330 = CONCAT44(uStack_30._4_4_,(undefined4 *)uStack_30);
  unnamed_function_7013(&pauStack_90,auStack_340);
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  pauStack_68 = (undefined1 (*) [16])CONCAT31(pauStack_68._1_3_,3);
  puStack_54 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_54 + 0x17) = 4;
  *puStack_54 = 0x174328;
  *(undefined8 *)(puStack_54 + 1) = 0;
  *(undefined1 *)(puStack_54 + 4) = 0;
  puStack_54[3] = 0x30303023;
  puStack_58 = puStack_54 + 3;
  uStack_50 = 0;
  uStack_48 = 0;
  auStack_350 = ZEXT816(0);
  auStack_368._4_4_ = iStack_64;
  auStack_368._0_4_ = pauStack_68;
  auStack_368._8_4_ = (uint)uStack_60;
  auStack_368._12_4_ = uStack_60._4_4_;
  uStack_358 = CONCAT44(puStack_54,puStack_58);
  unnamed_function_7013(&pauStack_90,auStack_368);
  uStack_390 = CONCAT44(uStack_8c,pauStack_90);
  auStack_388._4_4_ = uStack_84;
  auStack_388._0_4_ = uStack_88;
  auStack_388._8_8_ = uStack_80;
  auStack_378 = _auStack_78;
  unnamed_function_7013(&pauStack_1e0,&uStack_390);
  dVar24 = *(double *)(param1 + 0x58) * 0.00390625;
  dVar35 = dVar35 * 0.0001220703125;
  dVar55 = dVar24 * 0.5;
  dVar47 = dVar35 - dVar55;
  dVar36 = dVar36 * -0.0001220703125;
  dVar48 = dVar36 - dVar55;
  dVar23 = dVar24 * 2048.0;
  dStack_a8 = dVar48;
  dStack_a0 = dVar47;
  dStack_98 = dVar24;
  if (0.0 < dVar23) {
    dVar26 = (1.0 - (dVar35 + dVar55)) * 2048.0;
    uVar15 = (uint)FLOOR(dVar26 * 0.001953125);
    dVar39 = dVar23 + dVar26;
    uStack_30 = (double)CONCAT44(uStack_30._4_4_,(undefined4 *)uStack_30);
    uStack_28 = (double)CONCAT44(uStack_28._4_4_,(int *)uStack_28);
    if ((int)uVar15 <= (int)FLOOR(dVar39 * 0.001953125)) {
      dVar53 = dVar48 * 2048.0;
      uVar29 = (uint)FLOOR(dVar53 * 0.001953125);
      dVar49 = dVar23 + dVar53;
      uStack_30 = (double)CONCAT44(uStack_30._4_4_,(undefined4 *)uStack_30);
      uStack_28 = (double)CONCAT44(uStack_28._4_4_,(int *)uStack_28);
      if ((int)uVar29 <= (int)FLOOR(dVar49 * 0.001953125)) {
        dVar23 = 148.0 / dVar23;
        iVar27 = uVar15 << 2;
        do {
          dVar50 = (double)(uVar15 * 0x200 + 0x200);
          if (dVar39 <= dVar50) {
            dVar50 = dVar39;
          }
          dVar56 = (double)(uVar15 * 0x200);
          if (dVar56 <= dVar26) {
            dVar56 = dVar26;
          }
          dVar37 = dVar56 + (double)uVar15 * -512.0;
          uVar30 = uVar29 << 9;
          uVar46 = uVar29;
          do {
            if ((uVar46 | uVar15) < 4) {
              uVar42 = uVar46 + iVar27;
              uVar43 = (uint)(uVar42 < 9);
              uStack_100 = CONCAT13(uVar42 < 9,(undefined3)uStack_100);
              if (uVar43 != 0) {
                uVar28 = 0x16717c;
                if (uVar43 == 0) {
                  uVar28 = 0x174302;
                }
                memory_copy(0,0,uVar43,uVar28,&pauStack_108);
              }
              *(undefined1 *)(uVar43 | (uint)&pauStack_108) = 0;
              puVar20 = (undefined8 *)
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                  (&pauStack_108,0,0x148676,0x1b);
              uStack_60._0_4_ = *(uint *)(puVar20 + 1);
              pauStack_68 = (undefined1 (*) [16])*puVar20;
              iStack_64 = (int)((ulonglong)*puVar20 >> 0x20);
              *puVar20 = 0;
              *(undefined4 *)(puVar20 + 1) = 0;
              export::_ZNSt3__29to_stringEi(auStack_150,uVar42 + 1);
              uVar42 = (uint)auStack_150[0xb];
              puVar40 = (undefined1 *)auStack_150._0_4_;
              if (-1 < (int)uVar42) {
                puVar40 = auStack_150;
              }
              uVar43 = auStack_150._4_4_;
              if (-1 < (int)uVar42) {
                uVar43 = uVar42;
              }
              iVar14 = ((uint)uStack_60 & 0x7fffffff) - 1;
              iVar54 = (int)uStack_60._3_1_;
              iVar41 = iStack_64;
              if (-1 < iVar54) {
                iVar14 = 10;
                iVar41 = iVar54;
              }
              if ((uint)(iVar14 - iVar41) < uVar43) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&pauStack_68,iVar14,(uVar43 + iVar41) - iVar14,iVar41,iVar41,0,uVar43,
                           puVar40);
              }
              else if (uVar43 != 0) {
                pauVar19 = pauStack_68;
                if (-1 < iVar54) {
                  pauVar19 = (undefined1 (*) [16])&pauStack_68;
                }
                if (uVar43 != 0) {
                  memory_copy(0,0,uVar43,puVar40,(int)*pauVar19 + iVar41);
                }
                iVar41 = uVar43 + iVar41;
                iVar14 = iVar41;
                if (-1 < (int)(uint)uStack_60) {
                  uStack_60._0_4_ = CONCAT13((char)iVar41,(undefined3)uStack_60) & 0x7fffffff;
                  iVar14 = iStack_64;
                }
                iStack_64 = iVar14;
                *(undefined1 *)((int)*pauVar19 + iVar41) = 0;
              }
              uVar42 = (uint)uStack_60;
              iVar14 = iStack_64;
              pauVar19 = pauStack_68;
              bStack_35 = (byte)((uint)uStack_60 >> 0x18);
              uStack_40._0_1_ = SUB41(pauStack_68,0);
              uStack_40._1_2_ = (undefined2)((uint)pauStack_68 >> 8);
              uStack_40._3_1_ = (undefined1)((uint)pauStack_68 >> 0x18);
              bStack_3c = (byte)iStack_64;
              uStack_3b = (undefined1)((uint)iStack_64 >> 8);
              uStack_3a = (undefined1)((uint)iStack_64 >> 0x10);
              uStack_39._0_1_ = (undefined1)((uint)iStack_64 >> 0x18);
              uStack_39 = CONCAT31((int3)(uint)uStack_60,(undefined1)uStack_39);
              pauStack_68 = (undefined1 (*) [16])0x0;
              iStack_64 = 0;
              uStack_60._0_4_ = 0;
              dVar38 = (double)((ulonglong)uStack_60._4_4_ << 0x20);
              uVar42 = (uVar42 & 0x7fffffff) - 1;
              iVar41 = (int)(char)bStack_35;
              bVar3 = -1 < iVar41;
              if (bVar3) {
                uVar42 = 10;
                iVar14 = iVar41;
              }
              if (uVar42 - iVar14 < 4) {
                uVar43 = iVar14 + 4;
                if (0x7fffffee < uVar43) goto code_r0x808acaa6;
                uVar44 = uVar43;
                if (uVar43 <= uVar42 << 1) {
                  uVar44 = uVar42 << 1;
                }
                iVar54 = 0x7ffffff0;
                if (uVar42 < 0x3fffffe8) {
                  iVar54 = (uVar44 & 0x7ffffff0) + 0x10;
                }
                iVar18 = export::_Znwm(iVar54);
                puVar16 = (undefined4 *)
                          CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40));
                if (iVar14 != 0) {
                  puVar45 = puVar16;
                  if (bVar3) {
                    puVar45 = &uStack_40;
                  }
                  memory_copy(0,0,iVar14,puVar45,iVar18);
                }
                *(undefined1 *)(iVar18 + uVar43) = 0;
                *(undefined4 *)(iVar18 + iVar14) = 0x676e702e;
                if (iVar41 < 0) {
                  unnamed_function_14769(puVar16);
                }
                bStack_3c = (byte)uVar43;
                uStack_3b = (undefined1)(uVar43 >> 8);
                uStack_3a = (undefined1)(uVar43 >> 0x10);
                uStack_40._0_1_ = (undefined1)iVar18;
                uStack_40._1_2_ = (undefined2)((uint)iVar18 >> 8);
                uStack_40._3_1_ = (undefined1)((uint)iVar18 >> 0x18);
                bStack_35 = (byte)((uint)iVar54 >> 0x18) | 0x80;
                uStack_39._1_3_ = (undefined3)iVar54;
                uStack_39 = CONCAT31(uStack_39._1_3_,(char)(uVar43 >> 0x18));
              }
              else {
                if (bVar3) {
                  pauVar19 = (undefined1 (*) [16])&uStack_40;
                }
                *(undefined4 *)((int)*pauVar19 + iVar14) = 0x676e702e;
                iVar14 = iVar14 + 4;
                if ((char)bStack_35 < '\0') {
                  uStack_3b = (undefined1)((uint)iVar14 >> 8);
                  uStack_3a = (undefined1)((uint)iVar14 >> 0x10);
                  uStack_39._0_1_ = (undefined1)((uint)iVar14 >> 0x18);
                  bStack_3c = (byte)iVar14;
                }
                else {
                  bStack_35 = (byte)iVar14 & 0x7f;
                }
                *(undefined1 *)((int)*pauVar19 + iVar14) = 0;
              }
              uStack_b0 = (undefined1)(uStack_39 >> 8);
              uStack_af = (undefined1)(uStack_39 >> 0x10);
              uStack_ae = (undefined1)(uStack_39 >> 0x18);
              bStack_ad = bStack_35;
              uStack_b8._0_4_ =
                   (undefined8 *)
                   CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40));
              uStack_b8._4_4_ =
                   (int)(CONCAT17((undefined1)uStack_39,
                                  CONCAT16(uStack_3a,
                                           CONCAT15(uStack_3b,
                                                    CONCAT14(bStack_3c,(undefined8 *)uStack_b8))))
                        >> 0x20);
              if (auStack_150[0xb] < '\0') {
                unnamed_function_14769(auStack_150._0_4_);
              }
              if ((int)(uint)uStack_60 < 0) {
                unnamed_function_14769(pauStack_68);
              }
              if (uStack_100 < 0) {
                unnamed_function_14769(pauStack_108);
              }
              piVar17 = (int *)unnamed_function_8569(&uStack_b8);
              if (*piVar17 != 0) {
                dVar38 = (double)(uVar30 + 0x200);
                if (dVar49 <= (double)(uVar30 + 0x200)) {
                  dVar38 = dVar49;
                }
                dVar51 = (double)uVar30;
                if ((double)uVar30 <= dVar53) {
                  dVar51 = dVar53;
                }
                if ((dVar51 < dVar38) && (dVar56 < dVar50)) {
                  uStack_39._1_3_ = SUB83(dVar37,0);
                  bStack_35 = (byte)((ulonglong)dVar37 >> 0x18);
                  uStack_34 = (undefined4)((ulonglong)dVar37 >> 0x20);
                  dVar52 = dVar51 + (double)uVar46 * -512.0;
                  uStack_40._0_1_ = SUB81(dVar52,0);
                  uStack_40._1_2_ = (undefined2)((ulonglong)dVar52 >> 8);
                  uStack_40._3_1_ = (undefined1)((ulonglong)dVar52 >> 0x18);
                  bStack_3c = (byte)((ulonglong)dVar52 >> 0x20);
                  uStack_3b = (undefined1)((ulonglong)dVar52 >> 0x28);
                  uStack_3a = (undefined1)((ulonglong)dVar52 >> 0x30);
                  uStack_39._0_1_ = (undefined1)((ulonglong)dVar52 >> 0x38);
                  uStack_30 = dVar38 - dVar51;
                  uStack_28 = dVar50 - dVar56;
                  unnamed_function_8982
                            (&puStack_e0,&uStack_b8,piVar17,dVar23 * (dVar51 - dVar53),
                             dVar23 * (dVar56 - dVar26),dVar23 * uStack_30,
                             dVar23 * (dVar50 - dVar56),0.0,0,0,1.0,&uStack_40,0);
                  aauStack_3b8[0]._4_4_ = uStack_dc;
                  aauStack_3b8[0]._0_4_ = puStack_e0;
                  aauStack_3b8[0]._8_4_ = uStack_d8;
                  aauStack_3b8[0]._12_4_ = uStack_d4;
                  unnamed_function_7013(&pauStack_1e0,aauStack_3b8);
                }
              }
              if ((char)bStack_ad < '\0') {
                unnamed_function_14769((undefined8 *)uStack_b8);
              }
            }
            uVar30 = uVar30 + 0x200;
            uVar46 = uVar46 + 1;
          } while ((int)FLOOR(dVar49 * 0.001953125) + 1U != uVar46);
          iVar27 = iVar27 + 4;
          bVar3 = (int)FLOOR(dVar39 * 0.001953125) != uVar15;
          uVar15 = uVar15 + 1;
        } while (bVar3);
      }
    }
  }
  if (*(char *)(param1 + 0xf1) == '\x01') {
    uStack_100 = 0;
    uStack_fc = SUB168(ZEXT816(0),4);
    piStack_f4 = (int *)0x0;
    _auStack_f0 = ZEXT816(0);
    pauStack_108 = (undefined1 (*) [16])CONCAT31(pauStack_108._1_3_,4);
    puVar16 = (undefined4 *)export::_Znwm(0x18);
    puVar16[5] = 0;
    *puVar16 = 0x1743b8;
    *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
    auStack_ec._0_4_ = puVar16;
    uStack_39 = uStack_39 & 0xff;
    bStack_35 = 0;
    uStack_34 = 0;
    uStack_40._0_1_ = 3;
    auStack_f0 = (undefined1  [4])(puVar16 + 3);
    puVar16 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar16 + 0x17) = 4;
    *puVar16 = 0x174328;
    *(undefined8 *)(puVar16 + 1) = 0;
    *(undefined1 *)(puVar16 + 4) = 0;
    puVar16[3] = 0x6c6c6966;
    uStack_30._0_4_ = puVar16 + 3;
    uStack_28._0_4_ = (int *)0x0;
    uStack_28._4_4_ = (int *)0x0;
    piStack_20 = (int *)0x0;
    piStack_1c = (int *)0x0;
    auStack_3c8 = ZEXT816(0);
    auStack_3e0._1_2_ = uStack_40._1_2_;
    auStack_3e0[0] = (undefined1)uStack_40;
    auStack_3e0[3] = uStack_40._3_1_;
    auStack_3e0[4] = bStack_3c;
    auStack_3e0[5] = uStack_3b;
    auStack_3e0[6] = uStack_3a;
    auStack_3e0._7_4_ = uStack_39;
    auStack_3e0[0xb] = bStack_35;
    auStack_3e0._12_4_ = uStack_34;
    uStack_3d0 = CONCAT44(puVar16,(undefined4 *)uStack_30);
    uStack_30._4_4_ = puVar16;
    unnamed_function_7013(&pauStack_108,auStack_3e0);
    uStack_60._0_4_ = 0;
    uStack_60._4_4_ = 0;
    pauStack_68 = (undefined1 (*) [16])CONCAT31(pauStack_68._1_3_,3);
    puStack_54 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_54 + 0x17) = 4;
    *puStack_54 = 0x174328;
    *(undefined8 *)(puStack_54 + 1) = 0;
    *(undefined1 *)(puStack_54 + 4) = 0;
    puStack_54[3] = 0x30303023;
    puStack_58 = puStack_54 + 3;
    uStack_50 = 0;
    uStack_48 = 0;
    auStack_3f0 = ZEXT816(0);
    auStack_408._4_4_ = iStack_64;
    auStack_408._0_4_ = pauStack_68;
    auStack_408._8_4_ = (uint)uStack_60;
    auStack_408._12_4_ = uStack_60._4_4_;
    uStack_3f8 = CONCAT44(puStack_54,puStack_58);
    unnamed_function_7013(&pauStack_108,auStack_408);
    uStack_430 = CONCAT44(uStack_104,pauStack_108);
    auStack_428._4_8_ = uStack_fc;
    auStack_428._0_4_ = uStack_100;
    auStack_428._12_4_ = piStack_f4;
    auStack_418 = _auStack_f0;
    unnamed_function_7013(&pauStack_1e0,&uStack_430);
  }
  pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauVar19[2][1] = 0;
  *pauVar19 = auRam0013f3f3;
  pauVar19[1] = auRam0013f403;
  pauVar19[2][0] = uRam0013f413;
  bStack_3c = 0x21;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0x3000;
  bStack_35 = -0x80;
  uStack_40._0_1_ = SUB41(pauVar19,0);
  uStack_40._1_2_ = (undefined2)((uint)pauVar19 >> 8);
  uStack_40._3_1_ = (undefined1)((uint)pauVar19 >> 0x18);
  dVar23 = (double)CONCAT44(in_register_20000004,&uStack_40);
  piVar17 = (int *)unnamed_function_8569(&uStack_40);
  iVar27 = *piVar17;
  if ((char)bStack_35 < '\0') {
    uVar28 = CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40));
    dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),uVar28);
    unnamed_function_14769(uVar28);
  }
  if (iVar27 != 0) {
    uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauVar19[2][1] = 0;
    *pauVar19 = auRam0013f3f3;
    pauVar19[1] = auRam0013f403;
    pauVar19[2][0] = uRam0013f413;
    bStack_3c = 0x21;
    uStack_3b = 0;
    uStack_3a = 0;
    uStack_39 = 0x3000;
    bStack_35 = -0x80;
    uStack_40._0_1_ = SUB41(pauVar19,0);
    uStack_40._1_2_ = (undefined2)((uint)pauVar19 >> 8);
    uStack_40._3_1_ = (undefined1)((uint)pauVar19 >> 0x18);
    unnamed_function_8982(&pauStack_68,&uStack_40,piVar17,0.0,0.0,148.0,148.0,0.0,0,0,1.0,0,1);
    uStack_438 = uStack_48;
    auStack_448._4_4_ = puStack_54;
    auStack_448._0_4_ = puStack_58;
    auStack_448._8_8_ = uStack_50;
    auStack_458._4_4_ = iStack_64;
    auStack_458._0_4_ = pauStack_68;
    auStack_458._8_4_ = (uint)uStack_60;
    auStack_458._12_4_ = uStack_60._4_4_;
    unnamed_function_7013(&pauStack_1e0,auStack_458);
    dVar23 = (double)CONCAT44(uVar28,pauVar19);
    unnamed_function_14769(pauVar19);
  }
  uVar15 = 0;
  iVar27 = *(int *)(iVar32 + 0x26c);
  if ((iVar27 != 0) && (uVar15 = 0, *(char *)(iVar27 + 0x698) == '\x01')) {
    iVar27 = iVar27 + 0x660;
    iVar14 = unnamed_function_5749(iVar27);
    if (iVar14 == 0) {
      dVar23 = unnamed_function_5753(iVar27);
    }
    else {
      lVar25 = unnamed_function_5751(iVar27);
      dVar23 = (double)lVar25;
    }
    uVar15 = unnamed_function_5280(dVar23);
  }
  iVar27 = *(int *)(iVar32 + 0x188);
  if ((iVar27 != 0) &&
     (uStack_190 = (double)CONCAT44(uStack_190._4_4_,(undefined8 *)uStack_190),
     uStack_b8 = (double)CONCAT44(uStack_b8._4_4_,(undefined8 *)uStack_b8),
     *(int *)(iVar27 + 8) != 0)) {
    iVar14 = *(int *)(iVar27 + 8) << 3;
    piVar17 = (int *)(*(int *)(iVar27 + 4) + 4);
    do {
      iVar27 = *piVar17;
      if ((iVar27 != 0) && (iVar41 = *(int *)(iVar27 + 0x4c), iVar41 != 0)) {
        dVar26 = *(double *)(iVar41 + 0x30) * -0.0001220703125;
        dVar23 = dVar26 - dVar36;
        dVar39 = *(double *)(iVar41 + 0x40) * 0.0001220703125;
        dVar38 = unnamed_function_14702(dVar23,dVar39 - dVar35);
        if (dVar38 < dVar55) {
          iVar27 = iVar27 + 0x18;
          dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),iVar27);
          iVar41 = unnamed_function_7010(iVar27);
          if (iVar41 != 0) {
            uStack_10c = 4;
            uStack_110 = 0x142bfb;
            uStack_460 = 0x400142bfb;
            uVar28 = unnamed_function_7014(iVar27,&uStack_460);
            iVar41 = unnamed_function_5749(uVar28);
            if (iVar41 == 0) {
              dVar23 = unnamed_function_5753(uVar28);
            }
            else {
              lVar25 = unnamed_function_5751(uVar28);
              dVar23 = (double)lVar25;
            }
            iVar41 = unnamed_function_5280(dVar23);
            if (iVar41 == 0) {
              uStack_114 = 5;
              uStack_118 = 0x145ee4;
              uStack_468 = 0x500145ee4;
              uVar28 = unnamed_function_7014(iVar27,&uStack_468);
              iVar41 = unnamed_function_5749(uVar28);
              if (iVar41 == 0) {
                dVar23 = unnamed_function_5753(uVar28);
              }
              else {
                lVar25 = unnamed_function_5751(uVar28);
                dVar23 = (double)lVar25;
              }
              iVar41 = unnamed_function_5280(dVar23);
              if (((uVar15 & 0x1000) == 0) && (iVar41 != 2)) goto code_r0x808ab987;
            }
            uStack_11c = 7;
            uStack_120 = 0x13a117;
            uStack_470 = 0x70013a117;
            uVar28 = unnamed_function_7014(iVar27,&uStack_470);
            iVar27 = unnamed_function_5749(uVar28);
            if (iVar27 == 0) {
              dVar23 = unnamed_function_5753(uVar28);
            }
            else {
              lVar25 = unnamed_function_5751(uVar28);
              dVar23 = (double)lVar25;
            }
            iVar27 = unnamed_function_5280(dVar23);
            if (0 < iVar27) {
              uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
              unnamed_function_8285(auStack_150,iVar27);
              dVar23 = (double)CONCAT44(uVar28,auStack_150);
              piVar33 = (int *)unnamed_function_8569(auStack_150);
              if (*piVar33 != 0) {
                uStack_b8 = ((dVar26 - dVar48) / dVar24) * 148.0;
                uStack_190 = 148.0 - ((dVar39 - dVar47) / dVar24) * 148.0;
                uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
                unnamed_function_8982
                          (&uStack_40,auStack_150,piVar33,uStack_b8 - (double)piVar33[5] * 0.5,
                           uStack_190 - (double)piVar33[6] * 0.5,(double)piVar33[5],
                           (double)piVar33[6],0.0,&uStack_b8,&uStack_190,1.0,0,0);
                uStack_478 = CONCAT44(piStack_1c,piStack_20);
                auStack_488._8_4_ = (int *)uStack_28;
                auStack_488._0_8_ = uStack_30;
                auStack_488._12_4_ = uStack_28._4_4_;
                auStack_498._1_2_ = uStack_40._1_2_;
                auStack_498[0] = (undefined1)uStack_40;
                auStack_498[3] = uStack_40._3_1_;
                auStack_498[4] = bStack_3c;
                auStack_498[5] = uStack_3b;
                auStack_498[6] = uStack_3a;
                auStack_498._7_4_ = uStack_39;
                auStack_498[0xb] = bStack_35;
                auStack_498._12_4_ = uStack_34;
                dVar23 = (double)CONCAT44(uVar28,&pauStack_1e0);
                unnamed_function_7013(&pauStack_1e0,auStack_498);
              }
              if (auStack_150[0xb] < '\0') {
                dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),auStack_150._0_4_);
                unnamed_function_14769(auStack_150._0_4_);
              }
            }
          }
        }
      }
code_r0x808ab987:
      piVar17 = piVar17 + 2;
      iVar14 = iVar14 + -8;
    } while (iVar14 != 0);
  }
  uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
  if ((((uVar15 & 0x2000) != 0) && (iVar27 = *(int *)(iVar32 + 400), iVar27 != 0)) &&
     (*(int *)(iVar27 + 8) != 0)) {
    iVar14 = *(int *)(iVar27 + 8) << 3;
    piVar17 = (int *)(*(int *)(iVar27 + 4) + 4);
    do {
      iVar27 = *piVar17;
      if (iVar27 != 0) {
        dVar26 = *(double *)(iVar27 + 8) * -0.0001220703125;
        dVar23 = dVar26 - dVar36;
        dVar39 = *(double *)(iVar27 + 0x18) * 0.0001220703125;
        dVar38 = unnamed_function_14702(dVar23,dVar39 - dVar35);
        if (dVar38 < dVar55) {
          uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
          puVar20 = (undefined8 *)export::_Znwm(0x20);
          *(undefined1 *)((int)puVar20 + 0x1b) = 0;
          *puVar20 = uRam0013f5ea;
          auVar8[0xf] = (undefined1)uRam0013f601;
          auVar8._0_15_ = auRam0013f5f2;
          *(undefined1 (*) [16])(puVar20 + 1) = auVar8;
          *(undefined4 *)((int)puVar20 + 0x17) = uRam0013f601;
          auStack_150._0_12_ = ZEXT812(0x800000200000001b) << 0x20;
          auStack_150._0_4_ = puVar20;
          dVar23 = (double)CONCAT44(uVar28,auStack_150);
          piVar33 = (int *)unnamed_function_8569(auStack_150);
          if (*piVar33 != 0) {
            uStack_b8 = ((dVar26 - dVar48) / dVar24) * 148.0;
            uStack_190 = 148.0 - ((dVar39 - dVar47) / dVar24) * 148.0;
            uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
            unnamed_function_8982
                      (&uStack_40,auStack_150,piVar33,uStack_b8 - (double)piVar33[5] * 0.5,
                       uStack_190 - (double)piVar33[6] * 0.5,(double)piVar33[5],(double)piVar33[6],
                       0.0,&uStack_b8,&uStack_190,1.0,0,0);
            uStack_4a0 = CONCAT44(piStack_1c,piStack_20);
            auStack_4b0._8_4_ = (int *)uStack_28;
            auStack_4b0._0_8_ = uStack_30;
            auStack_4b0._12_4_ = uStack_28._4_4_;
            auStack_4c0._1_2_ = uStack_40._1_2_;
            auStack_4c0[0] = (undefined1)uStack_40;
            auStack_4c0[3] = uStack_40._3_1_;
            auStack_4c0[4] = bStack_3c;
            auStack_4c0[5] = uStack_3b;
            auStack_4c0[6] = uStack_3a;
            auStack_4c0._7_4_ = uStack_39;
            auStack_4c0[0xb] = bStack_35;
            auStack_4c0._12_4_ = uStack_34;
            dVar23 = (double)CONCAT44(uVar28,&pauStack_1e0);
            unnamed_function_7013(&pauStack_1e0,auStack_4c0);
          }
          if (auStack_150[0xb] < '\0') {
            dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),auStack_150._0_4_);
            unnamed_function_14769(auStack_150._0_4_);
          }
        }
      }
      uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
      piVar17 = piVar17 + 2;
      iVar14 = iVar14 + -8;
    } while (iVar14 != 0);
  }
  if (*(char *)(iVar32 + 10) == '\x01') {
    dVar23 = *(double *)(iVar32 + 0x88);
  }
  else {
    dVar23 = *(double *)(iVar32 + 0x50) + 3.141592653589793;
  }
  pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar19[1][6] = 0;
  auVar6._14_2_ = uRam0013f3ce;
  auVar6._0_14_ = auRam0013f3c0;
  *pauVar19 = auVar6;
  *(ulonglong *)(*pauVar19 + 0xe) = CONCAT62(uRam0013f3d0,uRam0013f3ce);
  auStack_150._0_12_ = ZEXT812(0x8000002000000016) << 0x20;
  auStack_150._0_4_ = pauVar19;
  piVar17 = (int *)unnamed_function_8569(auStack_150);
  if (*piVar17 != 0) {
    uStack_b8 = ((dVar36 - dVar48) / dVar24) * 148.0;
    uStack_190 = 148.0 - ((dVar35 - dVar47) / dVar24) * 148.0;
    unnamed_function_8982
              (&uStack_40,auStack_150,piVar17,uStack_b8 - (double)piVar17[5] * 0.5,
               uStack_190 - (double)piVar17[6] * 0.5,(double)piVar17[5],(double)piVar17[6],
               dVar23 * -57.29577951308232,&uStack_b8,&uStack_190,1.0,0,0);
    uStack_4c8 = CONCAT44(piStack_1c,piStack_20);
    auStack_4d8._8_4_ = (int *)uStack_28;
    auStack_4d8._0_8_ = uStack_30;
    auStack_4d8._12_4_ = uStack_28._4_4_;
    auStack_4e8._1_2_ = uStack_40._1_2_;
    auStack_4e8[0] = (undefined1)uStack_40;
    auStack_4e8[3] = uStack_40._3_1_;
    auStack_4e8[4] = bStack_3c;
    auStack_4e8[5] = uStack_3b;
    auStack_4e8[6] = uStack_3a;
    auStack_4e8._7_4_ = uStack_39;
    auStack_4e8[0xb] = bStack_35;
    auStack_4e8._12_4_ = uStack_34;
    unnamed_function_7013(&pauStack_1e0,auStack_4e8);
  }
  if (auStack_150[0xb] < '\0') {
    unnamed_function_14769(auStack_150._0_4_);
  }
  puVar20 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puVar20 + 0x1b) = 0;
  *(undefined4 *)((int)puVar20 + 0x17) = uRam0013f868;
  auVar9[0xf] = (undefined1)uRam0013f868;
  auVar9._0_15_ = auRam0013f859;
  *(undefined1 (*) [16])(puVar20 + 1) = auVar9;
  *puVar20 = uRam0013f851;
  auStack_150._0_12_ = ZEXT812(0x800000200000001b) << 0x20;
  auStack_150._0_4_ = puVar20;
  dVar38 = *(double *)(iVar32 + 0xa0);
  dVar23 = 1.0;
  if (*(char *)(param1 + 0xf2) == '\x01') {
    dVar23 = import::h::now();
    dVar26 = (dVar23 / 1000.0) * 3.141592653589793;
    dVar23 = unnamed_function_14710(dVar26);
    uVar28 = (undefined4)((ulonglong)dVar26 >> 0x20);
    dVar23 = ABS(dVar23);
  }
  piVar17 = (int *)unnamed_function_8569(auStack_150);
  if (*piVar17 != 0) {
    uStack_b8 = ((dVar36 - dVar48) / dVar24) * 148.0;
    uStack_190 = 148.0 - ((dVar35 - dVar47) / dVar24) * 148.0;
    unnamed_function_8982
              (&uStack_40,auStack_150,piVar17,uStack_b8 - (double)piVar17[5] * 0.5,
               uStack_190 - (double)piVar17[6] * 0.5,(double)piVar17[5],(double)piVar17[6],
               dVar38 * -57.29577951308232,&uStack_b8,&uStack_190,dVar23,0,0);
    uStack_4f0 = CONCAT44(piStack_1c,piStack_20);
    auStack_500._8_4_ = (int *)uStack_28;
    auStack_500._0_8_ = uStack_30;
    auStack_500._12_4_ = uStack_28._4_4_;
    auStack_510._1_2_ = uStack_40._1_2_;
    auStack_510[0] = (undefined1)uStack_40;
    auStack_510[3] = uStack_40._3_1_;
    auStack_510[4] = bStack_3c;
    auStack_510[5] = uStack_3b;
    auStack_510[6] = uStack_3a;
    auStack_510._7_4_ = uStack_39;
    auStack_510[0xb] = bStack_35;
    auStack_510._12_4_ = uStack_34;
    unnamed_function_7013(&pauStack_1e0,auStack_510);
  }
  if (auStack_150[0xb] < '\0') {
    unnamed_function_14769(auStack_150._0_4_);
  }
  if (*(int *)(iVar32 + 0x264) == 0) {
    uStack_130 = 0;
    _auStack_140 = ZEXT816(0);
    auStack_150 = ZEXT816(0);
  }
  else {
    bStack_35 = '\x05';
    uStack_3b = 0;
    uStack_40._0_1_ = (undefined1)uRam001385be;
    uStack_40._1_2_ = (undefined2)((uint)uRam001385be >> 8);
    uStack_40._3_1_ = (undefined1)((uint)uRam001385be >> 0x18);
    bStack_3c = uRam001385c2;
    unnamed_function_5346(auStack_150,*(int *)(iVar32 + 0x264),&uStack_40);
    if ((char)bStack_35 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40)));
    }
  }
  iVar27 = unnamed_function_7010(auStack_150);
  if (iVar27 != 0) {
    uStack_154 = 4;
    uStack_158 = 0x140d53;
    uStack_518 = 0x400140d53;
    uVar21 = unnamed_function_7014(auStack_150,&uStack_518);
    dVar23 = unnamed_function_5753(uVar21);
    if (0.0 < dVar23) {
      pcVar31 = *(char **)(iVar32 + 0x26c);
      if ((pcVar31 == (char *)0x0) || (*pcVar31 == '\0')) {
        uStack_b0 = 0;
        uStack_af = 0;
        uStack_ae = 0;
        bStack_ad = 0;
        uStack_b8 = 0.0;
        bVar3 = false;
      }
      else {
        unnamed_function_5761(&uStack_b8,pcVar31);
        bVar3 = true;
      }
      uStack_15c = 4;
      uStack_160 = 0x140d53;
      uStack_520 = 0x400140d53;
      uVar21 = unnamed_function_7014(auStack_150,&uStack_520);
      dVar23 = (double)CONCAT44(uVar28,uVar21);
      dVar38 = unnamed_function_5753(uVar21);
      uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
      if (0.0 < dVar38) {
        uStack_164 = 7;
        uStack_168 = 0x1349ab;
        uVar15 = 1;
        do {
          uStack_528 = CONCAT44(uStack_164,uStack_168);
          uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
          uVar21 = unnamed_function_7014(auStack_150,&uStack_528);
          uVar21 = unnamed_function_7012(uVar21,uVar15 - 1);
          if (bVar3) {
            uStack_16c = 5;
            uStack_170 = 0x14654e;
            uStack_530 = 0x50014654e;
            uVar22 = unnamed_function_7014(uVar21,&uStack_530);
            dVar23 = (double)CONCAT44(uVar28,&uStack_40);
            unnamed_function_5761(&uStack_40,uVar22);
            bVar2 = false;
            iVar14 = (int)(char)bStack_35;
            iVar27 = CONCAT13((undefined1)uStack_39,
                              CONCAT12(uStack_3a,CONCAT11(uStack_3b,bStack_3c)));
            if (-1 < iVar14) {
              iVar27 = iVar14;
            }
            iVar54 = (int)(char)bStack_ad;
            iVar41 = uStack_b8._4_4_;
            if (-1 < iVar54) {
              iVar41 = iVar54;
            }
            if (iVar27 == iVar41) {
              puVar16 = (undefined4 *)
                        CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40));
              if (-1 < iVar14) {
                puVar16 = &uStack_40;
              }
              puVar20 = (undefined8 *)uStack_b8;
              if (-1 < iVar54) {
                puVar20 = &uStack_b8;
              }
              dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),puVar16);
              iVar27 = unnamed_function_14743(puVar16,puVar20,iVar27);
              bVar2 = iVar27 == 0;
            }
            if (iVar14 < 0) {
              uVar28 = CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40));
              dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),uVar28);
              unnamed_function_14769(uVar28);
            }
            if (!bVar2) goto code_r0x808ac0b7;
          }
          else {
code_r0x808ac0b7:
            uStack_174 = 1;
            uStack_178 = 0x12f853;
            uStack_538 = 0x10012f853;
            uVar28 = unnamed_function_7014(uVar21,&uStack_538);
            dVar23 = unnamed_function_5753(uVar28);
            uStack_17c = 1;
            uStack_180 = 0x12f06b;
            uStack_540 = 0x10012f06b;
            dVar39 = dVar23 * 0.01 * 0.0001220703125;
            dVar23 = dVar39 - dVar36;
            uVar28 = unnamed_function_7014(uVar21,&uStack_540);
            dVar26 = unnamed_function_5753(uVar28);
            dVar53 = dVar26 * 0.01 * 0.0001220703125;
            dVar26 = unnamed_function_14702(dVar23,dVar53 - dVar35);
            if (dVar26 < dVar55) {
              uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
              puVar20 = (undefined8 *)export::_Znwm(0x20);
              *(undefined1 *)((int)puVar20 + 0x1b) = 0;
              *puVar20 = uRam0013f5ce;
              auVar7[0xf] = (undefined1)uRam0013f5e5;
              auVar7._0_15_ = auRam0013f5d6;
              *(undefined1 (*) [16])(puVar20 + 1) = auVar7;
              *(undefined4 *)((int)puVar20 + 0x17) = uRam0013f5e5;
              uStack_190._4_4_ = 0x1b;
              iStack_188 = -0x7fffffe0;
              dVar23 = (double)CONCAT44(uVar28,&uStack_190);
              uStack_190._0_4_ = puVar20;
              piVar17 = (int *)unnamed_function_8569(&uStack_190);
              if (*piVar17 != 0) {
                dStack_8 = ((dVar39 - dVar48) / dVar24) * 148.0;
                dStack_10 = 148.0 - ((dVar53 - dVar47) / dVar24) * 148.0;
                uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
                unnamed_function_8982
                          (&uStack_40,&uStack_190,piVar17,dStack_8 - (double)piVar17[5] * 0.5,
                           dStack_10 - (double)piVar17[6] * 0.5,(double)piVar17[5],
                           (double)piVar17[6],0.0,&dStack_8,&dStack_10,1.0,0,0);
                uStack_548 = CONCAT44(piStack_1c,piStack_20);
                auStack_558._8_4_ = (int *)uStack_28;
                auStack_558._0_8_ = uStack_30;
                auStack_558._12_4_ = uStack_28._4_4_;
                auStack_568._1_2_ = uStack_40._1_2_;
                auStack_568[0] = (undefined1)uStack_40;
                auStack_568[3] = uStack_40._3_1_;
                auStack_568[4] = bStack_3c;
                auStack_568[5] = uStack_3b;
                auStack_568[6] = uStack_3a;
                auStack_568._7_4_ = uStack_39;
                auStack_568[0xb] = bStack_35;
                auStack_568._12_4_ = uStack_34;
                dVar23 = (double)CONCAT44(uVar28,&pauStack_1e0);
                unnamed_function_7013(&pauStack_1e0,auStack_568);
              }
              if (iStack_188 < 0) {
                dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),(undefined8 *)uStack_190)
                ;
                unnamed_function_14769((undefined8 *)uStack_190);
              }
            }
          }
          uVar28 = (undefined4)((ulonglong)dVar23 >> 0x20);
          uVar4 = (ulonglong)uVar15;
          uVar15 = uVar15 + 1;
        } while ((double)uVar4 < dVar38);
      }
      if ((char)bStack_ad < '\0') {
        unnamed_function_14769((undefined8 *)uStack_b8);
      }
    }
  }
  uStack_28._0_4_ = (int *)0x0;
  uStack_28._4_4_ = (int *)0x0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  uStack_39 = uStack_39 & 0xff;
  bStack_35 = 0;
  uStack_34 = 0;
  uStack_30._0_4_ = (undefined4 *)0x0;
  uStack_30._4_4_ = (int *)0x0;
  uStack_40._0_1_ = 4;
  uStack_28._4_4_ = (int *)export::_Znwm(0x18);
  uStack_28._4_4_[5] = 0;
  *uStack_28._4_4_ = 0x1743b8;
  *(undefined1 (*) [16])(uStack_28._4_4_ + 1) = ZEXT816(0);
  uStack_28._0_4_ = uStack_28._4_4_ + 3;
  iVar27 = param1 + 200;
  unnamed_function_240(iVar27,&uStack_40);
  piVar17 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar28,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar17[2];
    if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar28,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar17 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar28,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar17[2];
    if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar28,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar17 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar28,uStack_30._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar17[2];
    if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar28,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  bStack_35 = '\a';
  uStack_40._0_1_ = (undefined1)uRam0012ef47;
  uStack_40._1_2_ = (undefined2)((uint)uRam0012ef47 >> 8);
  uStack_40._3_1_ = uRam0012ef47._3_1_;
  bStack_3c = (byte)uRam0012ef4b;
  uStack_3b = (undefined1)((uint3)uRam0012ef4b >> 8);
  uStack_3a = (undefined1)((uint3)uRam0012ef4b >> 0x10);
  uStack_39 = uStack_39 & 0xffffff00;
  bStack_ad = '\t';
  uStack_b8._0_4_ = (undefined8 *)uRam00131afa;
  uStack_b8._4_4_ = (int)((ulonglong)uRam00131afa >> 0x20);
  uStack_b0 = uRam00131b02;
  uStack_af = 0;
  iVar14 = unnamed_function_11894(&uStack_40,&uStack_b8);
  if ((char)bStack_ad < '\0') {
    unnamed_function_14769((undefined8 *)uStack_b8);
  }
  if ((char)bStack_35 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40)));
  }
  if (iVar14 != 0) {
    unnamed_function_8983
              (iVar27,&dStack_a8,*(double *)(*(int *)(iVar32 + 0x138) + 0x38),param1 + 0x78,
               (uint)*(byte *)(param1 + 0xf3),0.0,0);
  }
  unnamed_function_8983
            (iVar27,&dStack_a8,*(double *)(*(int *)(iVar32 + 0x138) + 0x38),param1 + 0xa0,1,0.4,
             0x16be40);
  puVar20 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puVar20 + 0x1c) = 0;
  *puVar20 = uRam0013e5a9;
  *(undefined1 (*) [16])(puVar20 + 1) = auRam0013e5b1;
  *(undefined4 *)(puVar20 + 3) = uRam0013e5c1;
  bStack_3c = 0x1c;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0x2000;
  bStack_35 = -0x80;
  uStack_40._0_1_ = SUB41(puVar20,0);
  uStack_40._1_2_ = (undefined2)((uint)puVar20 >> 8);
  uStack_40._3_1_ = (undefined1)((uint)puVar20 >> 0x18);
  piVar17 = (int *)unnamed_function_8569(&uStack_40);
  iVar32 = *piVar17;
  if ((char)bStack_35 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_40._3_1_,CONCAT21(uStack_40._1_2_,(undefined1)uStack_40)));
  }
  if (iVar32 != 0) {
    puVar20 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puVar20 + 0x1c) = 0;
    *puVar20 = uRam0013e5a9;
    *(undefined1 (*) [16])(puVar20 + 1) = auRam0013e5b1;
    *(undefined4 *)(puVar20 + 3) = uRam0013e5c1;
    uStack_b8._4_4_ = 0x1c;
    uStack_b0 = 0x20;
    uStack_af = 0;
    uStack_ae = 0;
    bStack_ad = -0x80;
    uStack_b8._0_4_ = puVar20;
    unnamed_function_8982(&uStack_40,&uStack_b8,piVar17,0.0,0.0,148.0,148.0,0.0,0,0,1.0,0,0);
    uStack_570 = CONCAT44(piStack_1c,piStack_20);
    auStack_580._4_4_ = uStack_30._4_4_;
    auStack_580._0_4_ = (undefined4 *)uStack_30;
    auStack_580._8_4_ = (int *)uStack_28;
    auStack_580._12_4_ = uStack_28._4_4_;
    auStack_590._1_2_ = uStack_40._1_2_;
    auStack_590[0] = (undefined1)uStack_40;
    auStack_590[3] = uStack_40._3_1_;
    auStack_590[4] = bStack_3c;
    auStack_590[5] = uStack_3b;
    auStack_590[6] = uStack_3a;
    auStack_590._7_4_ = uStack_39;
    auStack_590[0xb] = bStack_35;
    auStack_590._12_4_ = uStack_34;
    unnamed_function_7013(&pauStack_1e0,auStack_590);
    unnamed_function_14769(puVar20);
  }
  piVar17 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar12 = CONCAT44(uVar28,uStack_130._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar32 = piVar17[2];
    if ((iVar32 == 0) || (piVar17[2] = iVar32 + -1, iVar32 == 0)) {
      uVar12 = CONCAT44(uVar28,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar17 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar32 = piStack_134[1], piStack_134[1] = iVar32 + -1, iVar32 == 0)) {
    uVar12 = CONCAT44(uVar28,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar32 = piVar17[2];
    if ((iVar32 == 0) || (piVar17[2] = iVar32 + -1, iVar32 == 0)) {
      uVar12 = CONCAT44(uVar28,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar21 = auStack_140._4_4_;
  if (((int *)auStack_140._4_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar12 = CONCAT44(uVar28,auStack_140._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar32 = *(int *)(uVar21 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar21 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar12 = CONCAT44(uVar28,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar1 = *(undefined1 *)(param1 + 0xf0);
  unnamed_function_8827(iVar13 + 0x40,&uStack_1b8);
  unnamed_function_8827(iVar13 + 0x80,&pauStack_1e0);
  unnamed_function_8827(iVar13 + 0xc0,iVar27);
  piVar17 = (int *)(iVar13 + 0x128);
  piVar33 = (int *)(param1 + 0x60);
  iVar27 = *(int *)(param1 + 100);
  iVar14 = (int)*(char *)(param1 + 0x6b);
  iVar32 = iVar27;
  if (-1 < iVar14) {
    iVar32 = iVar14;
  }
  iVar54 = (int)*(char *)(iVar13 + 0x133);
  iVar41 = *(int *)(iVar13 + 300);
  if (-1 < iVar54) {
    iVar41 = iVar54;
  }
  if (iVar32 == iVar41) {
    piVar34 = (int *)*piVar33;
    if (-1 < iVar14) {
      piVar34 = piVar33;
    }
    param2_00 = (int *)*piVar17;
    if (-1 < iVar54) {
      param2_00 = piVar17;
    }
    iVar41 = unnamed_function_14743(piVar34,param2_00,iVar32);
    if (iVar41 == 0) goto code_r0x808ac892;
  }
  if (piVar33 != piVar17) {
    if (iVar54 < 0) {
      piVar34 = (int *)*piVar33;
      if (-1 < iVar14) {
        piVar34 = piVar33;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar17,piVar34,iVar32);
    }
    else if (iVar14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar17,*piVar33,iVar27);
    }
    else {
      *(undefined4 *)(iVar13 + 0x130) = *(undefined4 *)(param1 + 0x68);
      *(undefined8 *)piVar17 = *(undefined8 *)piVar33;
    }
  }
  unnamed_function_10545(*(undefined4 *)(iVar13 + 0x38),piVar33);
  unnamed_function_10545(*(undefined4 *)(iVar13 + 0x3c),piVar33);
code_r0x808ac892:
  *(undefined1 *)(iVar13 + 0x100) = uVar1;
  uVar21 = auStack_1c4._8_4_;
  if (((int *)auStack_1c4._8_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_1c4._8_4_ + 4), *(int *)(auStack_1c4._8_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar12 = CONCAT44(uVar28,auStack_1c4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c4._8_4_ + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar32 = *(int *)(uVar21 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar21 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar12 = CONCAT44(uVar28,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar21 = auStack_1c4._0_4_;
  if (((int *)auStack_1c4._0_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_1c4._0_4_ + 4), *(int *)(auStack_1c4._0_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar12 = CONCAT44(uVar28,auStack_1c4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c4._0_4_ + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar32 = *(int *)(uVar21 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar21 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar12 = CONCAT44(uVar28,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar17 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar32 = piStack_1cc[1], piStack_1cc[1] = iVar32 + -1, iVar32 == 0)) {
    uVar12 = CONCAT44(uVar28,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar32 = piVar17[2];
    if ((iVar32 == 0) || (piVar17[2] = iVar32 + -1, iVar32 == 0)) {
      uVar12 = CONCAT44(uVar28,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar21 = auStack_19c._8_4_;
  if (((int *)auStack_19c._8_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_19c._8_4_ + 4), *(int *)(auStack_19c._8_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar12 = CONCAT44(uVar28,auStack_19c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_19c._8_4_ + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar32 = *(int *)(uVar21 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar21 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar12 = CONCAT44(uVar28,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar21 = auStack_19c._0_4_;
  if (((int *)auStack_19c._0_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_19c._0_4_ + 4), *(int *)(auStack_19c._0_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar12 = CONCAT44(uVar28,auStack_19c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_19c._0_4_ + 8) * 4))(uVar12);
    uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar32 = *(int *)(uVar21 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar21 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar12 = CONCAT44(uVar28,uVar21);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar12);
      uVar28 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar17 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar32 = piStack_1a4[1], piStack_1a4[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(CONCAT44(uVar28,piStack_1a4));
    iVar32 = piVar17[2];
    if ((iVar32 == 0) || (piVar17[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  return;
}



/* F8982   WASM index 8982  Address 0x808acaad */

void unnamed_function_8982
               (undefined1 *param1,undefined8 *param2,int param3,double param4,double param5,
               double param6,double param7,double param8,double *param9,double *param10,
               double param11,undefined8 *param12,uint param13)

{
  undefined4 *puVar1;
  undefined8 uStack_560;
  double dStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined8 uStack_538;
  double dStack_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  double dStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  double dStack_4e0;
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  double dStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  double dStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  double dStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  double dStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  double dStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  double dStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  double dStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 uStack_240;
  undefined7 uStack_23f;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 uStack_218;
  undefined7 uStack_217;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int iStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined1 auStack_10 [16];
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  uStack_20 = 0;
  uStack_28 = 3;
  puStack_14 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_14 + 0x17) = 3;
  *puStack_14 = 0x174328;
  *(undefined8 *)(puStack_14 + 1) = 0;
  *(undefined1 *)((int)puStack_14 + 0xf) = 0;
  *(undefined1 *)((int)puStack_14 + 0xe) = uRam0013fe53;
  *(undefined2 *)(puStack_14 + 3) = uRam0013fe51;
  puStack_18 = puStack_14 + 3;
  auStack_10 = ZEXT816(0);
  auStack_250 = ZEXT816(0);
  auStack_268._1_7_ = uStack_27;
  auStack_268[0] = uStack_28;
  auStack_268._8_8_ = uStack_20;
  uStack_258 = CONCAT44(puStack_14,puStack_18);
  unnamed_function_7013(param1,auStack_268);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_58 = *(int *)(param2 + 1);
    uStack_60 = *param2;
  }
  uStack_48 = 0;
  uStack_50 = 3;
  puStack_3c = (undefined4 *)export::_Znwm(0x18);
  *puStack_3c = 0x174328;
  *(undefined8 *)(puStack_3c + 1) = 0;
  puStack_3c[5] = iStack_58;
  *(undefined8 *)(puStack_3c + 3) = uStack_60;
  auStack_278 = ZEXT816(0);
  puStack_40 = puStack_3c + 3;
  uStack_60 = 0;
  iStack_58 = 0;
  auStack_290._1_7_ = uStack_4f;
  auStack_290[0] = uStack_50;
  auStack_290._8_8_ = uStack_48;
  uStack_280 = CONCAT44(puStack_3c,puStack_40);
  auStack_38 = auStack_278;
  unnamed_function_7013(param1,auStack_290);
  if (iStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  uStack_88 = 2;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_2a8 = 0;
  auStack_2a0 = ZEXT816(0);
  dStack_2b0 = (double)*(int *)(param3 + 0x14);
  uStack_2b8 = CONCAT71(uStack_87,2);
  dStack_80 = dStack_2b0;
  unnamed_function_7013(param1,&uStack_2b8);
  uStack_b0 = 2;
  uStack_a0 = 0;
  auStack_98 = ZEXT816(0);
  uStack_2d0 = 0;
  auStack_2c8 = ZEXT816(0);
  dStack_2d8 = (double)*(int *)(param3 + 0x18);
  uStack_2e0 = CONCAT71(uStack_af,2);
  dStack_a8 = dStack_2d8;
  unnamed_function_7013(param1,&uStack_2e0);
  uStack_c8 = 0;
  uStack_d8 = 2;
  auStack_c0 = ZEXT816(0);
  if (param12 == (undefined8 *)0x0) {
    uStack_d0 = 0;
    uStack_380 = CONCAT71(uStack_d7,2);
    uStack_378 = 0;
    uStack_370 = 0;
    auStack_368 = auStack_c0;
    unnamed_function_7013(param1,&uStack_380);
    uStack_d0 = 0;
    uStack_3a0 = 0;
    uStack_3a8 = CONCAT71(uStack_d7,uStack_d8);
    uStack_398 = uStack_c8;
    auStack_390 = auStack_c0;
    unnamed_function_7013(param1,&uStack_3a8);
    uStack_d0 = 0;
    uStack_3c8 = 0;
    uStack_3d0 = CONCAT71(uStack_d7,uStack_d8);
    uStack_3c0 = uStack_c8;
    auStack_3b8 = auStack_c0;
    unnamed_function_7013(param1,&uStack_3d0);
    uStack_3f0 = 0;
  }
  else {
    uStack_300 = *param12;
    uStack_308 = CONCAT71(uStack_d7,2);
    uStack_2f8 = 0;
    auStack_2f0 = auStack_c0;
    uStack_d0 = uStack_300;
    unnamed_function_7013(param1,&uStack_308);
    uStack_328 = param12[1];
    uStack_330 = CONCAT71(uStack_d7,uStack_d8);
    uStack_320 = uStack_c8;
    auStack_318 = auStack_c0;
    uStack_d0 = uStack_328;
    unnamed_function_7013(param1,&uStack_330);
    uStack_350 = param12[2];
    uStack_358 = CONCAT71(uStack_d7,uStack_d8);
    uStack_348 = uStack_c8;
    auStack_340 = auStack_c0;
    uStack_d0 = uStack_350;
    unnamed_function_7013(param1,&uStack_358);
    uStack_3f0 = param12[3];
  }
  uStack_3f8 = CONCAT71(uStack_d7,uStack_d8);
  uStack_3e8 = uStack_c8;
  auStack_3e0 = auStack_c0;
  uStack_d0 = uStack_3f0;
  unnamed_function_7013(param1,&uStack_3f8);
  uStack_100 = 2;
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_410 = 0;
  auStack_408 = ZEXT816(0);
  uStack_420 = CONCAT71(uStack_ff,2);
  dStack_418 = param4;
  dStack_f8 = param4;
  unnamed_function_7013(param1,&uStack_420);
  uStack_128 = 2;
  uStack_118 = 0;
  auStack_110 = ZEXT816(0);
  uStack_438 = 0;
  auStack_430 = ZEXT816(0);
  uStack_448 = CONCAT71(uStack_127,2);
  dStack_440 = param5;
  dStack_120 = param5;
  unnamed_function_7013(param1,&uStack_448);
  uStack_150 = 2;
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_460 = 0;
  auStack_458 = ZEXT816(0);
  uStack_470 = CONCAT71(uStack_14f,2);
  dStack_468 = param6;
  dStack_148 = param6;
  unnamed_function_7013(param1,&uStack_470);
  uStack_178 = 2;
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  uStack_488 = 0;
  auStack_480 = ZEXT816(0);
  uStack_498 = CONCAT71(uStack_177,2);
  dStack_490 = param7;
  dStack_170 = param7;
  unnamed_function_7013(param1,&uStack_498);
  uStack_1a0 = 2;
  dStack_4b8 = param8;
  if (0.0 <= param8 && param8 <= 0.0) {
    dStack_4b8 = 0.0;
  }
  uStack_190 = 0;
  auStack_188 = ZEXT816(0);
  uStack_4b0 = 0;
  auStack_4a8 = ZEXT816(0);
  uStack_4c0 = CONCAT71(uStack_19f,2);
  dStack_198 = dStack_4b8;
  unnamed_function_7013(param1,&uStack_4c0);
  if (param9 == (double *)0x0) {
    dStack_4e0 = param4 + param6 * 0.5;
  }
  else {
    dStack_4e0 = *param9;
  }
  uStack_1c8 = 2;
  uStack_1b8 = 0;
  auStack_1b0 = ZEXT816(0);
  uStack_4d8 = 0;
  auStack_4d0 = ZEXT816(0);
  uStack_4e8 = CONCAT71(uStack_1c7,2);
  dStack_1c0 = dStack_4e0;
  unnamed_function_7013(param1,&uStack_4e8);
  if (param10 == (double *)0x0) {
    dStack_508 = param5 + param7 * 0.5;
  }
  else {
    dStack_508 = *param10;
  }
  uStack_1f0 = 2;
  uStack_1e0 = 0;
  auStack_1d8 = ZEXT816(0);
  uStack_500 = 0;
  auStack_4f8 = ZEXT816(0);
  uStack_510 = CONCAT71(uStack_1ef,2);
  dStack_1e8 = dStack_508;
  unnamed_function_7013(param1,&uStack_510);
  uStack_218 = 2;
  uStack_208 = 0;
  auStack_200 = ZEXT816(0);
  uStack_528 = 0;
  auStack_520 = ZEXT816(0);
  uStack_538 = CONCAT71(uStack_217,2);
  dStack_530 = param11;
  dStack_210 = param11;
  unnamed_function_7013(param1,&uStack_538);
  uStack_240 = 1;
  dStack_558 = (double)param13;
  uStack_230 = 0;
  auStack_228 = ZEXT816(0);
  uStack_550 = 0;
  auStack_548 = ZEXT816(0);
  uStack_560 = CONCAT71(uStack_23f,1);
  dStack_238 = dStack_558;
  unnamed_function_7013(param1,&uStack_560);
  return;
}



/* F8983   WASM index 8983  Address 0x808ad452 */

void unnamed_function_8983
               (undefined4 param1,double *param2,double param3,undefined4 param4,int param5,
               double param6,int param7)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 ******ppppppuVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  double dVar9;
  double dVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  double dVar15;
  double dVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  double dStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  double dStack_310;
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  double dStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  double dStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int iStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined1 uStack_208;
  undefined7 uStack_207;
  undefined8 uStack_200;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined4 *****pppppuStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  double dStack_1d0;
  double dStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 uStack_170;
  undefined7 uStack_16f;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 uStack_120;
  undefined7 uStack_11f;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined1 auStack_68 [16];
  undefined4 *****pppppuStack_58;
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
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  iVar12 = 0;
  iVar3 = unnamed_function_7010(param4);
  if (iVar3 != 0) {
    do {
      uVar11 = *(undefined4 *)(iVar12 + 0x1c7d10);
      uVar4 = unnamed_function_14745(uVar11);
      if (0x7fffffee < uVar4) goto code_r0x808ae2ef;
      if (uVar4 < 0xb) {
        uStack_50 = CONCAT13((char)uVar4,(undefined3)uStack_50);
        ppppppuVar5 = &pppppuStack_58;
      }
      else {
        ppppppuVar5 = (undefined4 ******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_50 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppppuStack_58 = ppppppuVar5;
        uStack_54 = uVar4;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar11,ppppppuVar5);
      }
      *(undefined1 *)((int)ppppppuVar5 + uVar4) = 0;
      piVar6 = (int *)unnamed_function_8569(&pppppuStack_58);
      if (*piVar6 == 0) {
        piVar6 = (int *)0x0;
      }
      *(int **)(auStack_10 + iVar12) = piVar6;
      if (uStack_50 < 0) {
        unnamed_function_14769(pppppuStack_58);
      }
      iVar12 = iVar12 + 4;
    } while (iVar12 != 0x10);
    iVar12 = i32x4_all_true(auStack_10);
    if (iVar12 == 0) {
      return;
    }
    iVar12 = 1;
    uStack_14 = 1;
    uStack_18 = 0x12f853;
    uStack_238 = 0x10012f853;
    uVar11 = unnamed_function_7014(param4,&uStack_238);
    dVar9 = unnamed_function_5753(uVar11);
    uStack_1c = 1;
    uStack_20 = 0x12e198;
    uStack_240 = 0x10012e198;
    uVar11 = unnamed_function_7014(param4,&uStack_240);
    dVar10 = unnamed_function_5753(uVar11);
    dVar9 = dVar9 * 0.0001220703125;
    dVar21 = param2[2];
    dVar22 = dVar21 * 0.5;
    dVar15 = dVar9 - (*param2 + dVar22);
    dVar10 = dVar10 * 0.0001220703125;
    dVar19 = dVar10 - (param2[1] + dVar22);
    dVar16 = SQRT(dVar15 * dVar15 + dVar19 * dVar19);
    bVar1 = dVar22 <= dVar16;
    if (bVar1) {
      dVar10 = param2[1] + dVar22 + dVar21 * (dVar19 / dVar16) * 0.5;
      dVar9 = *param2 + dVar22 + dVar21 * (dVar15 / dVar16) * 0.5;
    }
    uStack_24 = 1;
    uStack_28 = 0x12f06b;
    uStack_248 = 0x10012f06b;
    uVar11 = unnamed_function_7014(param4,&uStack_248);
    dVar15 = unnamed_function_5753(uVar11);
    if ((!bVar1) && (iVar12 = 2, dVar15 <= param3 + 5.0)) {
      iVar12 = 3;
      if (param3 + -5.0 <= dVar15) {
        iVar12 = 0;
      }
    }
    iVar3 = *(int *)((uint)auStack_10 | iVar12 << 2);
    iVar17 = *(int *)(iVar3 + 0x18);
    dVar19 = (double)iVar17 * 0.5;
    dVar10 = (148.0 - ((dVar10 - param2[1]) / param2[2]) * 148.0) - dVar19;
    iVar18 = *(int *)(iVar3 + 0x14);
    dVar21 = (double)iVar18 * 0.5;
    dVar15 = ((dVar9 - *param2) / param2[2]) * 148.0 - dVar21;
    dVar9 = 0.0;
    if (bVar1) {
      dVar9 = (dVar19 + dVar10 + -74.0) / 148.0;
      dVar22 = unnamed_function_14693(dVar9,(dVar21 + dVar15 + -74.0) / 148.0);
      in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
      dVar9 = (dVar22 * 180.0) / 3.14 + 90.0;
    }
    uStack_2c = 1;
    uStack_30 = 0x13848a;
    uStack_250 = 0x10013848a;
    dVar10 = dVar10 + 24.0;
    dVar15 = dVar15 + 24.0;
    uVar11 = unnamed_function_7014(param4,&uStack_250);
    dVar22 = unnamed_function_5753(uVar11);
    if (((!bVar1) && (dVar22 = dVar22 * 0.0001220703125, 0.0 < dVar22)) &&
       (dVar20 = param2[2], dVar16 + dVar22 < dVar20 * 0.5)) {
      _auStack_40 = ZEXT816(0);
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      pppppuStack_58 = (undefined4 *****)CONCAT31(pppppuStack_58._1_3_,4);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_3c._0_4_ = puVar7;
      uStack_78 = 0;
      uStack_80 = 3;
      auStack_40 = (undefined1  [4])(puVar7 + 3);
      puStack_6c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_6c + 0x17) = 4;
      *puStack_6c = 0x174328;
      *(undefined8 *)(puStack_6c + 1) = 0;
      *(undefined1 *)(puStack_6c + 4) = 0;
      puStack_6c[3] = 0x676e6972;
      puStack_70 = puStack_6c + 3;
      auStack_68 = ZEXT816(0);
      auStack_260 = ZEXT816(0);
      auStack_278._1_7_ = uStack_7f;
      auStack_278[0] = uStack_80;
      auStack_278._8_8_ = uStack_78;
      uStack_268 = CONCAT44(puStack_6c,puStack_70);
      unnamed_function_7013(&pppppuStack_58,auStack_278);
      uStack_a0 = 0;
      uStack_a8 = 3;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      *puVar7 = 0x174328;
      *(undefined8 *)(puVar7 + 1) = 0;
      iVar13 = param7;
      if (param7 == 0) {
        iVar13 = 0x16bce0;
      }
      uVar4 = unnamed_function_14745(iVar13);
      if (0x7fffffee < uVar4) goto code_r0x808ae2ef;
      dVar16 = (dVar22 / dVar20) * 148.0;
      puVar14 = puVar7 + 3;
      if (uVar4 < 0xb) {
        *(char *)((int)puVar7 + 0x17) = (char)uVar4;
        puVar8 = puVar14;
      }
      else {
        puVar8 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar7[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar7[4] = uVar4;
        puVar7[3] = puVar8;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,iVar13,puVar8);
      }
      *(undefined1 *)((int)puVar8 + uVar4) = 0;
      auStack_90 = ZEXT816(0);
      auStack_2a0._1_7_ = uStack_a7;
      auStack_2a0[0] = uStack_a8;
      auStack_2a0._8_8_ = uStack_a0;
      uStack_290 = CONCAT44(puVar7,puVar14);
      uStack_288 = 0;
      uStack_280 = 0;
      puStack_98 = puVar14;
      puStack_94 = puVar7;
      unnamed_function_7013(&pppppuStack_58,auStack_2a0);
      uStack_d0 = 2;
      dVar22 = 9.0;
      if (9.0 <= dVar16) {
        dVar22 = dVar16;
      }
      dStack_2c0 = (dVar21 + dVar15) - dVar22;
      uStack_c0 = 0;
      auStack_b8 = ZEXT816(0);
      uStack_2b8 = 0;
      auStack_2b0 = ZEXT816(0);
      uStack_2c8 = CONCAT71(uStack_cf,2);
      dStack_c8 = dStack_2c0;
      unnamed_function_7013(&pppppuStack_58,&uStack_2c8);
      uStack_f8 = 2;
      dStack_2e8 = (dVar19 + dVar10) - dVar22;
      uStack_e8 = 0;
      auStack_e0 = ZEXT816(0);
      uStack_2e0 = 0;
      auStack_2d8 = ZEXT816(0);
      uStack_2f0 = CONCAT71(uStack_f7,2);
      dStack_f0 = dStack_2e8;
      unnamed_function_7013(&pppppuStack_58,&uStack_2f0);
      uStack_120 = 2;
      dVar22 = dVar22 + dVar22;
      uStack_110 = 0;
      auStack_108 = ZEXT816(0);
      uStack_308 = 0;
      auStack_300 = ZEXT816(0);
      uStack_318 = CONCAT71(uStack_11f,2);
      dStack_310 = dVar22;
      dStack_118 = dVar22;
      unnamed_function_7013(&pppppuStack_58,&uStack_318);
      uStack_148 = 2;
      uStack_138 = 0;
      auStack_130 = ZEXT816(0);
      uStack_330 = 0;
      auStack_328 = ZEXT816(0);
      uStack_340 = CONCAT71(uStack_147,2);
      dStack_338 = dVar22;
      dStack_140 = dVar22;
      unnamed_function_7013(&pppppuStack_58,&uStack_340);
      uStack_170 = 2;
      uStack_168 = 0x3feccccccccccccd;
      uStack_160 = 0;
      auStack_158 = ZEXT816(0);
      uStack_360 = 0x3feccccccccccccd;
      uStack_358 = 0;
      auStack_350 = ZEXT816(0);
      uStack_368 = CONCAT71(uStack_16f,2);
      unnamed_function_7013(&pppppuStack_58,&uStack_368);
      uStack_198 = 2;
      uStack_190 = 0x3ff8000000000000;
      uStack_188 = 0;
      auStack_180 = ZEXT816(0);
      uStack_388 = 0x3ff8000000000000;
      uStack_380 = 0;
      auStack_378 = ZEXT816(0);
      uStack_390 = CONCAT71(uStack_197,2);
      unnamed_function_7013(&pppppuStack_58,&uStack_390);
      auStack_3b8._4_4_ = uStack_54;
      auStack_3b8._0_4_ = pppppuStack_58;
      auStack_3b8._8_4_ = uStack_50;
      auStack_3b8._12_4_ = uStack_4c;
      uStack_1b0 = uStack_48;
      piStack_1ac = piStack_44;
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_1a8 = auStack_40;
      iStack_1a4 = auStack_3c._0_4_;
      if (auStack_3c._0_4_ != 0) {
        *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
      }
      uStack_1a0 = auStack_3c._4_4_;
      iStack_19c = auStack_3c._8_4_;
      if (auStack_3c._8_4_ != 0) {
        *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
      }
      uStack_398 = auStack_40._8_8_;
      auStack_3a8._4_4_ = piStack_44;
      auStack_3a8._0_4_ = uStack_48;
      auStack_3a8._8_4_ = auStack_40;
      auStack_3a8._12_4_ = auStack_3c._0_4_;
      auStack_1c0 = auStack_3b8;
      unnamed_function_7013(param1,auStack_3b8);
      uVar11 = auStack_3c._8_4_;
      if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_3c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar13 = *(int *)(uVar11 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar11 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar11 = auStack_3c._0_4_;
      if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_3c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar13 = *(int *)(uVar11 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar11 + 8) = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar6 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar13 = piVar6[2];
        if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    dVar16 = 1.0;
    if (param5 != 0) {
      dVar16 = import::h::now();
      dVar16 = (dVar16 / 1000.0) * 3.141592653589793;
      dVar19 = unnamed_function_14710(dVar16);
      in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
      dVar16 = (1.0 - param6) * ABS(dVar19) + param6;
    }
    dStack_1c8 = dVar15 + 8.0;
    dStack_1d0 = dVar10 + 8.0;
    uVar11 = *(undefined4 *)(iVar12 * 4 + 0x1c7d10);
    uVar4 = unnamed_function_14745(uVar11);
    if (0x7fffffee < uVar4) {
code_r0x808ae2ef:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar4 < 0xb) {
      uStack_1d4 = CONCAT13((char)uVar4,(undefined3)uStack_1d4);
      ppppppuVar5 = &pppppuStack_1dc;
    }
    else {
      ppppppuVar5 = (undefined4 ******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_1d4 = (uVar4 & 0x7ffffff0) + 0x80000010;
      pppppuStack_1dc = ppppppuVar5;
      uStack_1d8 = uVar4;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar11,ppppppuVar5);
    }
    *(undefined1 *)(uVar4 + (int)ppppppuVar5) = 0;
    unnamed_function_8982
              (&pppppuStack_58,&pppppuStack_1dc,iVar3,dVar15,dVar10,(double)iVar18,(double)iVar17,
               dVar9,&dStack_1c8,&dStack_1d0,dVar16,0,0);
    if (uStack_1d4 < 0) {
      unnamed_function_14769(pppppuStack_1dc);
    }
    if (param7 != 0) {
      uStack_200 = 0;
      uStack_208 = 3;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      *puVar7 = 0x174328;
      *(undefined8 *)(puVar7 + 1) = 0;
      uVar4 = unnamed_function_14745(param7);
      if (0x7fffffee < uVar4) goto code_r0x808ae2ef;
      puVar14 = puVar7 + 3;
      if (uVar4 < 0xb) {
        *(char *)((int)puVar7 + 0x17) = (char)uVar4;
        puVar8 = puVar14;
      }
      else {
        puVar8 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        puVar7[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
        puVar7[4] = uVar4;
        puVar7[3] = puVar8;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,param7,puVar8);
      }
      *(undefined1 *)(uVar4 + (int)puVar8) = 0;
      auStack_1f0 = ZEXT816(0);
      auStack_3e0._1_7_ = uStack_207;
      auStack_3e0[0] = uStack_208;
      auStack_3e0._8_8_ = uStack_200;
      uStack_3d0 = CONCAT44(puVar7,puVar14);
      uStack_3c8 = 0;
      uStack_3c0 = 0;
      puStack_1f8 = puVar14;
      puStack_1f4 = puVar7;
      unnamed_function_7013(&pppppuStack_58,auStack_3e0);
    }
    auStack_408._4_4_ = uStack_54;
    auStack_408._0_4_ = pppppuStack_58;
    auStack_408._8_4_ = uStack_50;
    auStack_408._12_4_ = uStack_4c;
    uStack_220 = uStack_48;
    piStack_21c = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_218 = auStack_40;
    iStack_214 = auStack_3c._0_4_;
    if (auStack_3c._0_4_ != 0) {
      *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
    }
    uStack_210 = auStack_3c._4_4_;
    iStack_20c = auStack_3c._8_4_;
    if (auStack_3c._8_4_ != 0) {
      *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
    }
    uStack_3e8 = auStack_40._8_8_;
    auStack_3f8._4_4_ = piStack_44;
    auStack_3f8._0_4_ = uStack_48;
    auStack_3f8._8_4_ = auStack_40;
    auStack_3f8._12_4_ = auStack_3c._0_4_;
    auStack_230 = auStack_408;
    unnamed_function_7013(param1,auStack_408);
    uVar11 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_3c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar11 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar11 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_3c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar12 = *(int *)(uVar11 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar12 = piStack_44[1], piStack_44[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_44));
      iVar12 = piVar6[2];
      if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  return;
}



/* F8984   WASM index 8984  Address 0x808ae2f5 */

void unnamed_function_8984(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x50);
  *(undefined8 *)(param1 + 0x4c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F8985   WASM index 8985  Address 0x808ae368 */

undefined4 * unnamed_function_8985(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  
  *param1 = 0x1c7d40;
  if (*(uint *)(param1[0x54] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x54] + 4) * 4))(param1[0x51]);
  }
  if (*(uint *)(param1[0x50] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x50] + 4) * 4))(param1[0x4d]);
  }
  if (*(char *)((int)param1 + 0x133) < '\0') {
    unnamed_function_14769(param1[0x4a]);
  }
  if (*(char *)((int)param1 + 0xfb) < '\0') {
    unnamed_function_14769(param1[0x3c]);
  }
  if (param1[0x39] != 0) {
    param1[0x3a] = 0;
    unnamed_function_14769(param1[0x39]);
  }
  iVar2 = param1[0x38];
  param1[0x38] = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_10540(iVar2);
    unnamed_function_14769(uVar1);
  }
  if (*(char *)((int)param1 + 0xcb) < '\0') {
    unnamed_function_14769(param1[0x30]);
  }
  if (*(char *)((int)param1 + 0xbb) < '\0') {
    unnamed_function_14769(param1[0x2c]);
  }
  if (param1[0x29] != 0) {
    param1[0x2a] = 0;
    unnamed_function_14769(param1[0x29]);
  }
  iVar2 = param1[0x28];
  param1[0x28] = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_10540(iVar2);
    unnamed_function_14769(uVar1);
  }
  if (*(char *)((int)param1 + 0x8b) < '\0') {
    unnamed_function_14769(param1[0x20]);
  }
  if (*(char *)((int)param1 + 0x7b) < '\0') {
    unnamed_function_14769(param1[0x1c]);
  }
  if (param1[0x19] != 0) {
    param1[0x1a] = 0;
    unnamed_function_14769(param1[0x19]);
  }
  iVar2 = param1[0x18];
  param1[0x18] = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_10540(iVar2);
    unnamed_function_14769(uVar1);
  }
  if (*(char *)((int)param1 + 0x4b) < '\0') {
    unnamed_function_14769(param1[0x10]);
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



/* F8986   WASM index 8986  Address 0x808ae557 */

void unnamed_function_8986(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_8985(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F8987   WASM index 8987  Address 0x808ae563 */

void unnamed_function_8987(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  int *piStack_7c;
  uint auStack_74 [2];
  char cStack_69;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 *puStack_44;
  ulonglong uStack_40;
  undefined1 auStack_38 [11];
  char cStack_2d;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  auVar2 = _auStack_38;
  auVar1._13_3_ = 0;
  auVar1._0_13_ = stack0xffffffcb;
  _auStack_38 = auVar1 << 0x18;
  auStack_38._0_2_ = 0x6d6d;
  auVar1 = _auStack_38;
  uStack_2c = auVar2._12_4_;
  auStack_38 = auVar1._0_11_;
  cStack_2d = 2;
  register0x50000018 = 0x407dd00000000000;
  auStack_90._0_8_ = 0x4067600000000000;
  auStack_a0 = ZEXT816(0xc010000000000000) << 0x40;
  iVar8 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),auStack_38,auStack_a0);
  *(int *)(param1 + 0x2c) = iVar8;
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38._0_4_);
    iVar8 = *(int *)(param1 + 0x2c);
  }
  *(undefined1 *)(iVar8 + 0x100) = 1;
  unnamed_function_8892(iVar8);
  uStack_4 = 6;
  uStack_8 = 0x14414c;
  uStack_a8 = 0x60014414c;
  uVar9 = unnamed_function_7014(param2,&uStack_a8);
  iVar8 = unnamed_function_7010(uVar9);
  if (iVar8 != 0) {
    uStack_c = 10;
    uStack_10 = 0x144c11;
    uStack_b0 = 0xa00144c11;
    pcVar10 = (char *)unnamed_function_7014(param2,&uStack_b0);
    uVar16 = *(undefined8 *)(pcVar10 + 8);
    iVar8 = *(int *)(param1 + 0x2c);
    *(undefined8 *)(iVar8 + 0xf8) = 0;
    *(undefined8 *)(iVar8 + 0xf0) = 0x3ff0000000000000;
    if (1 < (byte)(*pcVar10 - 1U)) {
      uVar16 = 0x3ff0000000000000;
    }
    *(undefined8 *)(iVar8 + 0xe8) = uVar16;
    *(undefined8 *)(iVar8 + 0xe0) = uVar16;
  }
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar11 + 0xe) = 0;
  *puVar11 = CONCAT26(uRam0013b412,uRam0013b40c);
  *(ulonglong *)((int)puVar11 + 6) = CONCAT62(uRam0013b414,uRam0013b412);
  auStack_a0._0_12_ = ZEXT812(0x800000100000000e) << 0x20;
  auStack_a0._0_4_ = puVar11;
  unnamed_function_8825(param1 + 0x40,auStack_a0,176.0,176.0);
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  auStack_a0[0xb] = 5;
  auVar2._10_6_ = 0;
  auVar2._0_10_ = auStack_a0._6_10_;
  auStack_a0 = auVar2 << 0x30;
  auStack_a0[4] = uRam0013b41f;
  auStack_a0._0_4_ = uRam0013b41b;
  unnamed_function_8826(param1 + 0x40,*(undefined4 *)(param1 + 0x2c),auStack_a0,0x1c7d60);
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  auVar1 = auStack_a0;
  uVar9 = *(undefined4 *)(param1 + 0x2c);
  auStack_a0[8] = 0;
  auStack_a0._0_8_ = 0x656d6172662e6d6d;
  auVar2 = auStack_a0;
  auStack_a0._12_4_ = auVar1._12_4_;
  auStack_a0._0_11_ = auVar2._0_11_;
  auStack_a0[0xb] = 8;
  pauVar12 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauVar12[2][2] = 0;
  *pauVar12 = auRam0013e586;
  pauVar12[1] = auRam0013e596;
  *(undefined2 *)pauVar12[2] = uRam0013e5a6;
  _auStack_38 = ZEXT812(0x8000003000000022) << 0x20;
  auStack_38._0_4_ = pauVar12;
  unnamed_function_8882(uVar9,auStack_a0,0x1c7d80,auStack_38);
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38._0_4_);
  }
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar11 + 0xf) = 0;
  *puVar11 = CONCAT17(uRam00138e12,uRam00138e0b);
  *(ulonglong *)((int)puVar11 + 7) = CONCAT71(uRam00138e13,uRam00138e12);
  auStack_a0._0_12_ = ZEXT812(0x800000100000000f) << 0x20;
  auStack_a0._0_4_ = puVar11;
  unnamed_function_8825(param1 + 0x80,auStack_a0,148.0,148.0);
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  auStack_a0[0xb] = 6;
  auVar3._9_7_ = 0;
  auVar3._0_9_ = auStack_a0._7_9_;
  auStack_a0 = auVar3 << 0x38;
  auStack_a0._4_2_ = uRam00138e26;
  auStack_a0._0_4_ = uRam00138e22;
  unnamed_function_8826(param1 + 0x80,*(undefined4 *)(param1 + 0x2c),auStack_a0,0x1c7da0);
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar11 + 0xe) = 0;
  *puVar11 = CONCAT26(uRam0013851e,uRam00138518);
  *(ulonglong *)((int)puVar11 + 6) = CONCAT62(uRam00138520,uRam0013851e);
  auStack_a0._0_12_ = ZEXT812(0x800000100000000e) << 0x20;
  auStack_a0._0_4_ = puVar11;
  unnamed_function_8825(param1 + 0xc0,auStack_a0,196.0,196.0);
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  auStack_a0[0xb] = 5;
  auVar4._10_6_ = 0;
  auVar4._0_10_ = auStack_a0._6_10_;
  auStack_a0 = auVar4 << 0x30;
  auStack_a0[4] = uRam0013852b;
  auStack_a0._0_4_ = uRam00138527;
  unnamed_function_8826(param1 + 0xc0,*(undefined4 *)(param1 + 0x2c),auStack_a0,0x1c7dc0);
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  uStack_14 = 5;
  uStack_18 = 0x13d860;
  uStack_b8 = 0x50013d860;
  uVar9 = unnamed_function_7014(param2,&uStack_b8);
  iVar8 = unnamed_function_7010(uVar9);
  if (iVar8 != 0) {
    auStack_a0[0xb] = 6;
    auVar5._9_7_ = 0;
    auVar5._0_9_ = auStack_a0._7_9_;
    auStack_a0 = auVar5 << 0x38;
    auStack_a0._4_2_ = uRam00138d55;
    auStack_a0._0_4_ = uRam00138d51;
    iVar8 = unnamed_function_8881(*(undefined4 *)(param1 + 0x2c),auStack_a0,0x1c7d80);
    if (auStack_a0[0xb] < '\0') {
      unnamed_function_14769(auStack_a0._0_4_);
    }
    *(undefined4 *)(iVar8 + 0x318) = 0x26b0;
    uVar9 = *(undefined4 *)(iVar8 + 0x310);
    *(int *)(iVar8 + 0x310) = param1;
    *(undefined1 *)(iVar8 + 0x2a8) = 1;
    iVar14 = *(int *)(iVar8 + 0x31c);
    *(undefined4 *)(iVar8 + 0x31c) = 0x1c7e30;
    uVar15 = *(uint *)(iVar14 + 4);
    if (uVar15 != 0) {
      (**(code **)((ulonglong)uVar15 * 4))(uVar9);
    }
  }
  auStack_a0[0xb] = 7;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = auStack_a0._8_8_;
  auStack_a0 = auVar6 << 0x40;
  auVar1 = auStack_a0;
  auStack_a0._4_3_ = uRam001340f5;
  auStack_a0[3] = uRam001340f1._3_1_;
  auStack_a0._7_9_ = auVar1._7_9_;
  auStack_a0._0_3_ = (undefined3)uRam001340f1;
  puVar11 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)(puVar11 + 3) = 0;
  *puVar11 = uRam0013de7b;
  *(undefined1 (*) [16])(puVar11 + 1) = auRam0013de83;
  _auStack_38 = ZEXT812(0x8000002000000018) << 0x20;
  auStack_38._0_4_ = puVar11;
  iVar8 = unnamed_function_8882(*(undefined4 *)(param1 + 0x2c),auStack_a0,0x1c7de0,auStack_38);
  *(undefined8 *)(iVar8 + 0x98) = 0;
  *(undefined4 *)(iVar8 + 0x224) = 2;
  if (*(char *)(iVar8 + 699) < '\0') {
    *(undefined4 *)(iVar8 + 0x2b4) = 7;
    puVar13 = *(undefined4 **)(iVar8 + 0x2b0);
  }
  else {
    *(undefined1 *)(iVar8 + 699) = 7;
    puVar13 = (undefined4 *)(iVar8 + 0x2b0);
  }
  *(undefined1 *)((int)puVar13 + 7) = 0;
  *(uint *)((int)puVar13 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
  *puVar13 = uRam00137b79;
  *(undefined4 *)(iVar8 + 0x318) = 0x26b1;
  *(undefined4 *)(iVar8 + 0x314) = 0xffffffff;
  uVar9 = *(undefined4 *)(iVar8 + 0x310);
  *(int *)(iVar8 + 0x310) = param1;
  iVar14 = *(int *)(iVar8 + 0x31c);
  *(undefined4 *)(iVar8 + 0x31c) = 0x1c7e50;
  uVar15 = *(uint *)(iVar14 + 4);
  if (uVar15 != 0) {
    (**(code **)((ulonglong)uVar15 * 4))(uVar9);
  }
  *(int *)(param1 + 0x30) = iVar8;
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38._0_4_);
  }
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  auVar1 = auStack_a0;
  auStack_a0[8] = 0;
  auStack_a0._0_8_ = 0x73756e696d2e6d6d;
  auVar2 = auStack_a0;
  auStack_a0._12_4_ = auVar1._12_4_;
  auStack_a0._0_11_ = auVar2._0_11_;
  auStack_a0[0xb] = 8;
  puVar11 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puVar11 + 0x19) = 0;
  *puVar11 = uRam0013de61;
  *(undefined1 (*) [16])(puVar11 + 1) = auRam0013de69;
  *(undefined1 *)(puVar11 + 3) = uRam0013de79;
  _auStack_38 = ZEXT812(0x8000002000000019) << 0x20;
  auStack_38._0_4_ = puVar11;
  iVar8 = unnamed_function_8882(*(undefined4 *)(param1 + 0x2c),auStack_a0,0x1c7e00,auStack_38);
  *(undefined8 *)(iVar8 + 0x98) = 0;
  *(undefined4 *)(iVar8 + 0x224) = 2;
  if (*(char *)(iVar8 + 699) < '\0') {
    *(undefined4 *)(iVar8 + 0x2b4) = 7;
    puVar13 = *(undefined4 **)(iVar8 + 0x2b0);
  }
  else {
    *(undefined1 *)(iVar8 + 699) = 7;
    puVar13 = (undefined4 *)(iVar8 + 0x2b0);
  }
  *(undefined1 *)((int)puVar13 + 7) = 0;
  *(uint *)((int)puVar13 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
  *puVar13 = uRam00137b79;
  *(undefined4 *)(iVar8 + 0x318) = 0x26b1;
  *(undefined4 *)(iVar8 + 0x314) = 1;
  uVar9 = *(undefined4 *)(iVar8 + 0x310);
  *(int *)(iVar8 + 0x310) = param1;
  iVar14 = *(int *)(iVar8 + 0x31c);
  *(undefined4 *)(iVar8 + 0x31c) = 0x1c7e50;
  uVar15 = *(uint *)(iVar14 + 4);
  if (uVar15 != 0) {
    (**(code **)((ulonglong)uVar15 * 4))(uVar9);
  }
  *(int *)(param1 + 0x34) = iVar8;
  if (cStack_2d < '\0') {
    unnamed_function_14769(auStack_38._0_4_);
  }
  if (auStack_a0[0xb] < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  auStack_28._8_8_ = 0x4049000000000000;
  auStack_28._0_8_ = 0x405a000000000000;
  register0x50000018 = 0x405f400000000000;
  auStack_38._0_8_ = 0x404a000000000000;
  uVar9 = *(undefined4 *)(param1 + 0x2c);
  puStack_44 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_44 + 0xd) = 0;
  *puStack_44 = CONCAT35(uRam0012fba4,uRam0012fb9f);
  *(ulonglong *)((int)puStack_44 + 5) = CONCAT53(uRam0012fba7,uRam0012fba4);
  uStack_40 = 0x800000100000000d;
  auStack_58._8_8_ = 0x4049000000000000;
  auStack_58._0_8_ = 0x405a000000000000;
  auStack_68._8_8_ = 0x405f800000000000;
  auStack_68._0_8_ = 0x404a800000000000;
  auStack_74[0] = auStack_74[0] & 0xffffff00;
  cStack_69 = '\0';
  unnamed_function_8884(auStack_a0,12.0,uRam001de16c,0x16709a,0x137b8d,1);
  uVar9 = unnamed_function_8883(uVar9,&puStack_44,auStack_68,auStack_74,auStack_a0);
  piVar7 = piStack_7c;
  *(undefined4 *)(param1 + 0x3c) = uVar9;
  if ((piStack_7c != (int *)0x0) && (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar8 = piStack_84[1], piStack_84[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar9 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  if (cStack_69 < '\0') {
    unnamed_function_14769(auStack_74[0]);
  }
  if ((longlong)uStack_40 < 0) {
    unnamed_function_14769(puStack_44);
  }
  uVar9 = *(undefined4 *)(param1 + 0x2c);
  auStack_68[0xb] = 7;
  auVar1 = auStack_68;
  auStack_68._4_3_ = uRam0013f8cc;
  auStack_68[3] = uRam0013f8c8._3_1_;
  auStack_68._0_3_ = (undefined3)uRam0013f8c8;
  auStack_68._8_8_ = auVar1._8_8_;
  auStack_68[7] = 0;
  puStack_44 = (undefined8 *)((uint)puStack_44 & 0xffffff00);
  uStack_40 = uStack_40 & 0xffffffffffffff;
  unnamed_function_8884(auStack_a0,12.0,uRam001de16c,0x16c52a,0x137b8d,1);
  uVar9 = unnamed_function_8883(uVar9,auStack_68,auStack_38,&puStack_44,auStack_a0);
  *(undefined4 *)(param1 + 0x38) = uVar9;
  if ((piStack_7c != (int *)0x0) && (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar8 = piStack_7c[2];
    if ((iVar8 == 0) || (piStack_7c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  piVar7 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar8 = piStack_84[1], piStack_84[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar9 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  if ((longlong)uStack_40 < 0) {
    unnamed_function_14769(puStack_44);
  }
  if (auStack_68[0xb] < '\0') {
    unnamed_function_14769(auStack_68._0_4_);
  }
  return;
}



/* F8988   WASM index 8988  Address 0x808af14c */

void unnamed_function_8988(int *param1,undefined4 param2,int *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 *param1_00;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double dVar9;
  int aiStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  
  iVar6 = *param1;
  bVar1 = -1 < *(char *)((int)param3 + 0xb);
  iVar7 = param3[1];
  if (bVar1) {
    iVar7 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar7 == 2) {
    piVar8 = (int *)*param3;
    if (bVar1) {
      piVar8 = param3;
    }
    if (((short)*piVar8 == 0x7075) && (0.0 <= *(double *)(iVar6 + 0x110))) {
      dVar4 = import::h::now();
      dVar5 = dRam001f11d8;
      dVar9 = dRam001f11d0;
      if (dVar4 - *(double *)(iVar6 + 0x110) <= 350.0) {
        *(undefined8 *)(iVar6 + 0x110) = 0xbff0000000000000;
        dVar9 = dVar9 - *(double *)(iVar6 + 0x118);
        dVar5 = unnamed_function_14702(dVar9,dVar5 - *(double *)(iVar6 + 0x120));
        if (dVar5 <= 8.0) {
          uVar3 = (undefined4)((ulonglong)dVar9 >> 0x20);
          param1_00 = (undefined4 *)unnamed_function_547(aiStack_14,0x174302);
          unnamed_function_9296(param1_00);
          if (*(char *)((int)param1_00 + 0xb) < '\0') {
            unnamed_function_14769(*param1_00);
          }
          if (*(char *)(*(int *)(iVar6 + 0x150) + 8) == '\0') {
            iStack_8 = 0x1c7e20;
            uStack_c = 0x26b2;
            aiStack_14[0] = iVar6;
            unnamed_function_10567(aiStack_14);
            if (*(uint *)(iStack_8 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(CONCAT44(uVar3,aiStack_14[0]));
            }
          }
        }
      }
      else {
        *(undefined8 *)(iVar6 + 0x110) = 0xbff0000000000000;
      }
    }
  }
  else if (iVar7 != 3) {
    if (iVar7 == 4) {
      piVar8 = (int *)*param3;
      if (bVar1) {
        piVar8 = param3;
      }
      if (*piVar8 == 0x6e776f64) {
        dVar9 = import::h::now();
        *(double *)(iVar6 + 0x110) = dVar9;
        auVar2._8_8_ = dRam001f11d8;
        auVar2._0_8_ = dRam001f11d0;
        *(undefined1 (*) [16])(iVar6 + 0x118) = auVar2;
      }
    }
    else if ((iVar7 != 5) && (iVar7 == 6)) {
      piVar8 = (int *)*param3;
      if (bVar1) {
        piVar8 = param3;
      }
      if (*piVar8 == 0x636e6163 && (short)piVar8[1] == 0x6c65) {
        *(undefined8 *)(iVar6 + 0x110) = 0xbff0000000000000;
      }
    }
  }
  return;
}



/* F8989   WASM index 8989  Address 0x808af30a */

void unnamed_function_8989(uint *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  int iStack_4;
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (iVar1 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar4) {
      piVar2 = param3;
    }
    if ((*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') && (uVar3 = *param1, iRam001f11e0 == 0)) {
      uStack_10 = uStack_10 & 0xffffff00;
      uStack_8 = (uint)(uint3)uStack_8;
      unnamed_function_9296(&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769(uStack_10);
      }
      if (*(char *)(*(int *)(uVar3 + 0x140) + 8) == '\0') {
        iStack_4 = 0x1c7e40;
        uStack_8 = 0x26b3;
        uStack_c = param1[1];
        uStack_10 = uVar3;
        unnamed_function_10567(&uStack_10);
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
        }
      }
    }
  }
  return;
}



/* F8990   WASM index 8990  Address 0x808af3e9 */

void unnamed_function_8990(int param1,undefined4 param2,double param3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  unnamed_function_8890
            (*(int *)(param1 + 0x2c),dRam001de1b0 + -187.0,
             *(double *)(*(int *)(param1 + 0x2c) + 0x20));
  if (*(char *)(param1 + 0x100) == '\x01') {
    dVar3 = param3 / 0.12 + *(double *)(param1 + 0x108);
    if (1.0 <= dVar3) {
      dVar3 = 1.0;
    }
  }
  else {
    dVar3 = *(double *)(param1 + 0x108) - param3 / 0.12;
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
  }
  *(double *)(param1 + 0x108) = dVar3;
  iVar1 = *(int *)(param1 + 0x34);
  iVar2 = *(int *)(param1 + 0x30);
  if ((iVar2 != 0) && (*(double *)(iVar2 + 0x98) != dVar3)) {
    *(double *)(iVar2 + 0x98) = dVar3;
    uRam001f2fd8 = 0;
  }
  if (*(char *)(param1 + 0x100) != *(char *)(iVar2 + 0x2a8)) {
    *(char *)(iVar2 + 0x2a8) = *(char *)(param1 + 0x100);
    uRam001f2fd8 = 0;
  }
  if ((iVar1 != 0) && (*(double *)(iVar1 + 0x98) != *(double *)(param1 + 0x108))) {
    *(double *)(iVar1 + 0x98) = *(double *)(param1 + 0x108);
    uRam001f2fd8 = 0;
  }
  if (*(char *)(param1 + 0x100) != *(char *)(iVar1 + 0x2a8)) {
    *(char *)(iVar1 + 0x2a8) = *(char *)(param1 + 0x100);
    uRam001f2fd8 = 0;
  }
  return;
}



/* F8991   WASM index 8991  Address 0x808af520 */

void unnamed_function_8991(int param1)

{
  unnamed_function_8829(param1 + 0x40);
  unnamed_function_8829(param1 + 0x80);
  unnamed_function_8829(param1 + 0xc0);
  return;
}



/* F8992   WASM index 8992  Address 0x808af53d */

void unnamed_function_8992(int *param1)

{
  int iVar1;
  
  iVar1 = *param1;
  if (*(char *)(*(int *)(iVar1 + 0x150) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0x14c) * 4))(iVar1 + 0x144);
  }
  return;
}



/* F8993   WASM index 8993  Address 0x808af561 */

void unnamed_function_8993(int *param1)

{
  int iVar1;
  
  iVar1 = *param1;
  if (*(char *)(*(int *)(iVar1 + 0x140) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0x13c) * 4))(iVar1 + 0x134,param1[1]);
  }
  return;
}



/* F8994   WASM index 8994  Address 0x808af58d */

undefined4 * unnamed_function_8994(undefined4 param1)

{
  int iVar1;
  undefined4 *param3;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int iStack_d0;
  int iStack_cc;
  undefined8 uStack_c4;
  int iStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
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
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined1 (*pauStack_2c) [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 *puStack_8;
  undefined8 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0xf8);
  uVar6 = CONCAT31(uRam0013945a,uRam00139456._3_1_);
  *(undefined4 *)((int)param3 + 7) = uVar6;
  uVar5 = uRam00139456;
  param3[1] = uRam00139456;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 7;
  *(undefined1 *)((int)param3 + 0xb) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1c7f98;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined1 *)(param3 + 0x18) = 0;
  *(undefined8 *)(param3 + 0x15) = 0;
  *(undefined1 *)(param3 + 0x17) = 0;
  *(undefined1 (*) [16])(param3 + 0x11) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x1e) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x1a) = ZEXT816(0);
  param3[0x22] = 0x10000;
  *(undefined1 *)(param3 + 0x23) = 0;
  param3[0x30] = 0;
  *(undefined1 (*) [16])(param3 + 0x24) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x28) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x2c) = ZEXT816(0);
  *(undefined8 *)(param3 + 0x31) = 0xffffffffffffffff;
  param3[0x3b] = 0;
  *(undefined1 (*) [16])(param3 + 0x33) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x37) = ZEXT816(0);
  puVar2 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar2 + 3) = 1;
  *puVar2 = 0x1745a4;
  *(undefined8 *)(puVar2 + 1) = 0;
  param3[0x3d] = puVar2;
  param3[0x3c] = puVar2 + 3;
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  auStack_58[0] = 5;
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_5c = 6;
  uStack_60 = 0x14414c;
  piStack_38 = piStack_34 + 3;
  uStack_88 = 1;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  dStack_100 = (double)bRam001de1a4;
  uStack_e0 = 0x60014414c;
  uStack_108 = CONCAT71(uStack_87,1);
  dStack_80 = dStack_100;
  unnamed_function_7016(auStack_58,&uStack_e0,&uStack_108);
  uStack_8c = 10;
  uStack_90 = 0x144c11;
  uStack_b8 = 2;
  uStack_b0 = 0x3ff7333333333333;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_130 = 0x3ff7333333333333;
  uStack_128 = 0;
  auStack_120 = ZEXT816(0);
  uStack_110 = 0xa00144c11;
  uStack_138 = CONCAT71(uStack_b7,2);
  unnamed_function_7016(auStack_58,&uStack_110,&uStack_138);
  puVar2 = (undefined4 *)export::_Znwm(0x200);
  memory_fill(0,0x200,0,puVar2);
  *puVar2 = 0x1c8020;
  memory_fill(0,0x18c,0,puVar2 + 0xb);
  *(undefined8 *)(puVar2 + 0x78) = 0xbff0000000000000;
  *(undefined8 *)(puVar2 + 0x74) = 0x3fe0000000000000;
  *(undefined8 *)(puVar2 + 0x72) = 0x3fe0000000000000;
  *(undefined8 *)(puVar2 + 0x70) = 0x3fe0000000000000;
  *(undefined8 *)(puVar2 + 0x6e) = 0xffffffffffffffff;
  *(undefined1 (*) [16])(puVar2 + 0x7a) = ZEXT816(0);
  *(undefined1 *)(puVar2 + 0x7e) = 0;
  param3[0x12] = puVar2;
  uStack_18 = (undefined8 *)CONCAT13(7,(undefined3)uStack_18);
  uStack_20 = (ulonglong)CONCAT43(uVar6,(int3)uVar5);
  unnamed_function_12898(param3 + 10,&uStack_20,auStack_58,puVar2);
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  iStack_bc = 0;
  uStack_c4 = 0;
  iVar1 = -0x40;
  do {
    uVar6 = *(undefined4 *)(iVar1 + 0x1c7ff4);
    uVar3 = unnamed_function_14745(uVar6);
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar3 < 0xb) {
      uStack_28 = CONCAT17((char)uVar3,(undefined7)uStack_28);
      pauVar4 = (undefined1 (*) [16])&pauStack_2c;
    }
    else {
      pauVar4 = (undefined1 (*) [16])export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_28 = CONCAT44((uVar3 & 0x7ffffff0) + 0x80000010,uVar3);
      pauStack_2c = pauVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar6,pauVar4);
    }
    *(undefined1 *)((int)*pauVar4 + uVar3) = 0;
    unnamed_function_8995(&uStack_d8,&pauStack_2c);
    puStack_4 = (undefined8 *)((int)uStack_c4 + uStack_c4._4_4_ * 0xc);
    uStack_18 = &uStack_c4;
    uStack_20 = CONCAT44(&uStack_d8,&puStack_4);
    if (uStack_c4._4_4_ == iStack_bc) {
      unnamed_function_378(&uStack_20);
      puVar8 = puStack_4;
    }
    else {
      *(int *)(puStack_4 + 1) = iStack_d0;
      *puStack_4 = uStack_d8;
      uStack_d8 = 0;
      iStack_d0 = 0;
      puVar8 = (undefined8 *)((int)puStack_4 + 0xc);
    }
    uStack_c4 = CONCAT44(((int)puVar8 - (int)uStack_c4) / 0xc,(int)uStack_c4);
    if (iStack_d0 < 0) {
      unnamed_function_14769((undefined4)uStack_d8);
    }
    if (uStack_28 < 0) {
      unnamed_function_14769(pauStack_2c);
    }
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0);
  iStack_cc = 0x1743cc;
  iStack_d0 = 0x8a4;
  unnamed_function_11902(&uStack_c4,&uStack_d8,param3);
  if (*(uint *)(iStack_cc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))((undefined4)uStack_d8);
  }
  uVar6 = param3[0x3c];
  piVar7 = (int *)param3[0x3d];
  if (piVar7 != (int *)0x0) {
    piVar7[2] = piVar7[2] + 2;
  }
  uVar5 = export::_Znwm(0x180);
  iStack_14 = 0x1c8540;
  uStack_18 = (undefined8 *)0x26c3;
  puVar2 = (undefined4 *)export::_Znwm(0xc);
  puVar2[2] = piVar7;
  puVar2[1] = uVar6;
  *puVar2 = param3;
  uStack_20 = CONCAT44(uStack_20._4_4_,puVar2);
  pauStack_2c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_2c[1][4] = 0;
  *pauStack_2c = auRam001329a8;
  *(undefined4 *)pauStack_2c[1] = uRam001329b8;
  uStack_28 = -0x7fffffdfffffffec;
  uVar6 = unnamed_function_9132(uVar5,0x1c7ff8,&uStack_20,&pauStack_2c);
  if (uStack_28 < 0) {
    unnamed_function_14769(pauStack_2c);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((undefined4)uStack_20);
  }
  iVar1 = param3[0x13];
  param3[0x13] = uVar6;
  if (iVar1 != 0) {
    uVar6 = unnamed_function_9135(iVar1);
    unnamed_function_14769(uVar6);
  }
  uStack_18 = (undefined8 *)CONCAT13(9,(undefined3)uStack_18);
  uStack_20 = uRam001351da;
  uStack_18 = (undefined8 *)(CONCAT31((int3)((uint)uStack_18 >> 8),uRam001351e2) & 0xffff00ff);
  puStack_8 = &uStack_20;
  puStack_4 = (undefined8 *)(param3 + 4);
  unnamed_function_8679(&pauStack_2c,&puStack_4,puStack_8,&puStack_8);
  pauVar4 = pauStack_2c;
  *(undefined4 *)(pauStack_2c[2] + 4) = 0;
  iVar1 = *(int *)(pauStack_2c[2] + 8);
  *(undefined4 *)(pauStack_2c[2] + 8) = 0x1743cc;
  uVar3 = *(uint *)(iVar1 + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(pauStack_2c[1] + 0xc));
  }
  *(undefined4 *)(pauVar4[2] + 8) = 0x1c8550;
  *(undefined4 *)(pauVar4[2] + 4) = 0x26c4;
  *(undefined4 **)(pauVar4[1] + 0xc) = param3;
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  uStack_18 = (undefined8 *)CONCAT13(9,(undefined3)uStack_18);
  uStack_20 = uRam0014343e;
  uStack_18._0_2_ = (ushort)bRam00143446;
  puStack_8 = &uStack_20;
  puStack_4 = (undefined8 *)(param3 + 4);
  unnamed_function_8679(&pauStack_2c,&puStack_4,puStack_8,&puStack_8);
  pauVar4 = pauStack_2c;
  *(undefined4 *)(pauStack_2c[2] + 4) = 0;
  iVar1 = *(int *)(pauStack_2c[2] + 8);
  *(undefined4 *)(pauStack_2c[2] + 8) = 0x1743cc;
  uVar3 = *(uint *)(iVar1 + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(pauStack_2c[1] + 0xc));
  }
  *(undefined4 *)(pauVar4[2] + 8) = 0x1c8560;
  *(undefined4 *)(pauVar4[2] + 4) = 0x26c5;
  *(undefined4 **)(pauVar4[1] + 0xc) = param3;
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if ((piVar7 != (int *)0x0) &&
     ((iVar1 = piVar7[2], iVar1 == 0 || (piVar7[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
  iVar1 = (int)uStack_c4;
  if ((int)uStack_c4 != 0) {
    iVar9 = (int)uStack_c4;
    if (uStack_c4._4_4_ != 0) {
      iVar9 = uStack_c4._4_4_ * 0xc;
      do {
        iVar10 = iVar9 + iVar1;
        if (*(char *)(iVar10 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
        }
        iVar9 = iVar9 + -0xc;
      } while (iVar9 != 0);
      iVar9 = (int)uStack_c4;
    }
    uStack_c4 = CONCAT44((iVar1 - iVar9) / 0xc,(int)uStack_c4);
    unnamed_function_14769(iVar9);
  }
  piVar7 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar1 = piVar7[2];
    if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar1 = piVar7[2];
    if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar6 = auStack_50._12_4_;
  if (((int *)auStack_50._12_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(auStack_50._12_4_);
    iVar1 = *(int *)(uVar6 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar6 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return param3;
}



/* F8995   WASM index 8995  Address 0x808affe2 */

void unnamed_function_8995(undefined8 *param1,int *param2)

{
  undefined8 ****ppppuVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar4 = param2[1];
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  uVar2 = iVar4 + 0xc;
  if (0x7fffffee < uVar2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar3 = (int *)*param2;
  if (uVar2 < 0xb) {
    uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
    ppppuVar1 = &pppuStack_c;
  }
  else {
    ppppuVar1 = (undefined8 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
    pppuStack_c = (undefined8 ***)ppppuVar1;
    uStack_8 = uVar2;
  }
  ppppuVar1[2] = pppuRam00167268;
  *(undefined8 *)ppppuVar1 = uRam00167260;
  if (iVar4 != 0) {
    if (-1 < iVar5) {
      piVar3 = param2;
    }
    memory_copy(0,0,iVar4,piVar3,ppppuVar1 + 3);
  }
  *(undefined1 *)((int)(ppppuVar1 + 3) + iVar4) = 0;
  iVar4 = (uStack_4 & 0x7fffffff) - 1;
  uVar6 = (uint)uStack_4._3_1_;
  uVar2 = uStack_8;
  if (-1 < (int)uVar6) {
    iVar4 = 10;
    uVar2 = uVar6;
  }
  if (iVar4 - uVar2 < 4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_c,iVar4,(uVar2 - iVar4) + 4,uVar2,uVar2,0,4,0x13f8b0);
  }
  else {
    ppppuVar1 = (undefined8 ****)pppuStack_c;
    if (-1 < (int)uVar6) {
      ppppuVar1 = &pppuStack_c;
    }
    *(undefined4 *)((int)ppppuVar1 + uVar2) = 0x676e702e;
    uVar2 = uVar2 + 4;
    uVar6 = uVar2;
    if (-1 < (int)uStack_4) {
      uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4) & 0x7fffffff;
      uVar6 = uStack_8;
    }
    uStack_8 = uVar6;
    *(undefined1 *)(uVar2 + (int)ppppuVar1) = 0;
  }
  *(uint *)(param1 + 1) = uStack_4;
  *param1 = CONCAT44(uStack_8,pppuStack_c);
  return;
}



/* F8996   WASM index 8996  Address 0x808b016e */

void unnamed_function_8996(int *param1,int param2,int param3)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(byte *)(iVar1 + 0x8c) = (byte)param2;
    if (param2 != 0 || param3 != 0) {
      *(byte *)(iVar1 + 0x8b) = (byte)param2 ^ 1;
    }
    unnamed_function_9004(iVar1);
  }
  return;
}



/* F8997   WASM index 8997  Address 0x808b01b4 */

void unnamed_function_8997(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7010(uVar1);
  *(char *)(param1_00 + 0x8a) = (char)uVar1;
  if (*(int *)(param1_00 + 0x4c) != 0) {
    unnamed_function_9153(*(int *)(param1_00 + 0x4c),uVar1);
  }
  unnamed_function_9004(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F8998   WASM index 8998  Address 0x808b021e */

void unnamed_function_8998(undefined1 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 ****ppppuVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  uint param7;
  undefined8 *puVar16;
  undefined8 auStack_130 [2];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 ***pppuStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 ***pppuStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = *(int *)(*param2 + 0x4c);
  if (iVar10 == 0) {
    uStack_8 = 0;
    uStack_10 = 0;
    goto code_r0x808b1025;
  }
  iVar11 = *(int *)(iVar10 + 0x2c);
  if ((iVar11 == 0) || ((*(byte *)(iVar10 + 0x4d) & 1) == 0)) {
    uStack_10 = uRam0016a972;
    uStack_8 = CONCAT22(0xa00,uRam0016a97a);
    goto code_r0x808b1025;
  }
  if (*(char *)(iVar11 + 0xc) == '\x01') {
    unnamed_function_5760(auStack_50,(double)*(int *)(iVar11 + 0x10));
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_50,0,0x165bac,7);
    uStack_60 = *puVar5;
    *puVar5 = 0;
    uStack_58 = *(uint *)(puVar5 + 1);
    *(undefined4 *)(puVar5 + 1) = 0;
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(auStack_50._0_4_);
    }
  }
  else {
    iVar11 = unnamed_function_7010(iVar11 + 0x58);
    iVar12 = *(int *)(iVar10 + 0x2c);
    if (iVar11 == 0) {
      uStack_64 = 4;
      uStack_68 = 0x13d5b4;
      uStack_108 = 0x40013d5b4;
      uVar6 = unnamed_function_7014(iVar12 + 0x18,&uStack_108);
      unnamed_function_5014(auStack_50,uVar6);
    }
    else {
      _auStack_50 = *(undefined1 (*) [16])(iVar12 + 0x58);
      uStack_40 = *(undefined4 *)(iVar12 + 0x68);
      piStack_3c = *(int **)(iVar12 + 0x6c);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_38 = *(undefined4 *)(iVar12 + 0x70);
      piStack_34 = *(int **)(iVar12 + 0x74);
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_30 = *(undefined4 *)(iVar12 + 0x78);
      piStack_2c = *(int **)(iVar12 + 0x7c);
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
    }
    iVar11 = unnamed_function_7010(auStack_50);
    if (iVar11 == 0) {
code_r0x808b0447:
      uStack_78 = CONCAT62(uStack_78._2_6_,0x3f);
      uStack_70 = CONCAT13(1,(undefined3)uStack_70);
    }
    else {
      uStack_7c = 5;
      uStack_80 = 0x13d64e;
      uStack_110 = 0x50013d64e;
      uVar6 = unnamed_function_7014(auStack_50,&uStack_110);
      iVar11 = unnamed_function_7010(uVar6);
      if (iVar11 == 0) goto code_r0x808b0447;
      uStack_84 = 5;
      uStack_88 = 0x13d64e;
      uStack_118 = 0x50013d64e;
      uVar6 = unnamed_function_7014(auStack_50,&uStack_118);
      unnamed_function_5761(&uStack_78,uVar6);
    }
    piVar4 = piStack_2c;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    if ((piStack_2c != (int *)0x0) &&
       (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar11 = piVar4[2];
      if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  uVar3 = uStack_58;
  puVar5 = (undefined8 *)uStack_60;
  if (*(char *)(iVar10 + 0x34) == '\0') {
    iVar11 = (int)uStack_58._3_1_;
    iVar10 = uStack_60._4_4_;
    if (-1 < iVar11) {
      iVar10 = iVar11;
    }
    uVar14 = iVar10 + 9;
    if (0x7fffffee < uVar14) goto code_r0x808b1011;
    if (uVar14 < 0xb) {
      uStack_48._3_1_ = (char)uVar14;
      puVar7 = (undefined8 *)auStack_50;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_48._0_4_ = (uVar14 & 0x7ffffff0) + 0x80000010;
      auStack_50._4_4_ = uVar14;
      auStack_50._0_4_ = puVar7;
    }
    *(undefined1 *)(puVar7 + 1) = uRam0016da9c;
    *puVar7 = uRam0016da94;
    if (iVar10 != 0) {
      puVar16 = puVar5;
      if (-1 < iVar11) {
        puVar16 = &uStack_60;
      }
      memory_copy(0,0,iVar10,puVar16,(int)puVar7 + 9);
    }
    *(undefined1 *)((int)puVar7 + 9 + iVar10) = 0;
    uVar14 = (uint)uStack_48;
    iVar10 = ((uint)uStack_48 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_48._3_1_;
    if (-1 < iVar11) {
      iVar10 = 10;
    }
    iVar12 = auStack_50._4_4_;
    if (-1 < iVar11) {
      iVar12 = iVar11;
    }
    if ((uint)(iVar10 - iVar12) < 0x14) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (auStack_50,iVar10,(iVar12 - iVar10) + 0x14,iVar12,iVar12,0,0x14,0x16b6b6);
    }
    else {
      puVar13 = (undefined1 *)auStack_50._0_4_;
      if (-1 < iVar11) {
        puVar13 = auStack_50;
      }
      *(undefined1 (*) [16])(puVar13 + iVar12) = auRam0016b6b6;
      *(undefined4 *)((undefined1 (*) [16])(puVar13 + iVar12))[1] = uRam0016b6c6;
      iVar12 = iVar12 + 0x14;
      if ((int)uVar14 < 0) {
        auStack_50._4_4_ = iVar12;
      }
      else {
        uStack_48._3_1_ = (byte)iVar12 & 0x7f;
      }
      puVar13[iVar12] = 0;
    }
    uStack_8 = (uint)uStack_48;
    uStack_10 = auStack_50;
  }
  else {
    iVar12 = (int)uStack_58._3_1_;
    iVar11 = uStack_60._4_4_;
    if (-1 < iVar12) {
      iVar11 = iVar12;
    }
    uVar14 = iVar11 + 9;
    if (0x7fffffee < uVar14) {
code_r0x808b1011:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar14 < 0xb) {
      uStack_d0 = CONCAT13((char)uVar14,(undefined3)uStack_d0);
      puVar7 = &uStack_d8;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_d0 = (uVar14 & 0x7ffffff0) + 0x80000010;
      uStack_d8 = CONCAT44(uVar14,puVar7);
    }
    *(undefined1 *)(puVar7 + 1) = uRam0016da9c;
    *puVar7 = uRam0016da94;
    if (iVar11 != 0) {
      puVar16 = puVar5;
      if (-1 < iVar12) {
        puVar16 = &uStack_60;
      }
      memory_copy(0,0,iVar11,puVar16,(int)puVar7 + 9);
    }
    *(undefined1 *)((int)puVar7 + 9 + iVar11) = 0;
    iVar11 = (uStack_d0 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_d0._3_1_;
    if (-1 < iVar12) {
      iVar11 = 10;
    }
    iVar15 = uStack_d8._4_4_;
    if (-1 < iVar12) {
      iVar15 = iVar12;
    }
    if (iVar11 == iVar15) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_d8,iVar11,1,iVar11,iVar11,0,1,0x16e88f);
    }
    else {
      puVar7 = (undefined8 *)uStack_d8;
      if (-1 < iVar12) {
        puVar7 = &uStack_d8;
      }
      *(undefined1 *)((int)puVar7 + iVar15) = 0x20;
      iVar15 = iVar15 + 1;
      if ((int)uStack_d0 < 0) {
        uStack_d8 = CONCAT44(iVar15,(undefined8 *)uStack_d8);
      }
      else {
        uStack_d0 = CONCAT13((char)iVar15,(undefined3)uStack_d0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar7) = 0;
    }
    uStack_c0 = uStack_d0;
    uStack_c8 = uStack_d8;
    uStack_d8 = 0;
    uStack_d0 = 0;
    iVar12 = (int)*(char *)(iVar10 + 0x16b);
    iVar11 = *(int *)(iVar10 + 0x164);
    if (-1 < iVar12) {
      iVar11 = iVar12;
    }
    if (iVar11 == 0) {
      uStack_e8 = CONCAT62(uStack_e8._2_6_,0x3f);
      uStack_e0 = CONCAT13(1,(undefined3)uStack_e0);
    }
    else if (-1 < iVar12) {
      uStack_e0 = *(int *)(iVar10 + 0x168);
      uStack_e8 = *(undefined8 *)(iVar10 + 0x160);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_e8,*(undefined4 *)(iVar10 + 0x160),*(int *)(iVar10 + 0x164));
    }
    uVar14 = (uint)uStack_e0._3_1_;
    puVar7 = (undefined8 *)uStack_e8;
    if (-1 < (int)uVar14) {
      puVar7 = &uStack_e8;
    }
    param7 = uStack_e8._4_4_;
    if (-1 < (int)uVar14) {
      param7 = uVar14;
    }
    iVar11 = (uStack_c0 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_c0._3_1_;
    if (-1 < iVar12) {
      iVar11 = 10;
    }
    iVar15 = uStack_c8._4_4_;
    if (-1 < iVar12) {
      iVar15 = iVar12;
    }
    if ((uint)(iVar11 - iVar15) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_c8,iVar11,(param7 + iVar15) - iVar11,iVar15,iVar15,0,param7,puVar7);
    }
    else if (param7 != 0) {
      puVar16 = (undefined8 *)uStack_c8;
      if (-1 < iVar12) {
        puVar16 = &uStack_c8;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,puVar7,iVar15 + (int)puVar16);
      }
      iVar15 = param7 + iVar15;
      if ((int)uStack_c0 < 0) {
        uStack_c8 = CONCAT44(iVar15,(undefined8 *)uStack_c8);
      }
      else {
        uStack_c0 = CONCAT13((char)iVar15,(undefined3)uStack_c0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar16) = 0;
    }
    uVar14 = uStack_c0;
    uVar2 = uStack_c8;
    uStack_b0 = uStack_c0;
    uStack_b8 = uStack_c8;
    uStack_c8 = 0;
    uStack_c0 = 0;
    iVar11 = (uVar14 & 0x7fffffff) - 1;
    uStack_b0._3_1_ = (char)(uVar14 >> 0x18);
    bVar1 = -1 < uStack_b0._3_1_;
    if (bVar1) {
      iVar11 = 10;
    }
    uStack_b8._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar12 = uStack_b8._4_4_;
    if (bVar1) {
      iVar12 = (int)uStack_b0._3_1_;
    }
    uStack_b8 = uVar2;
    uStack_b0 = uVar14;
    if ((uint)(iVar11 - iVar12) < 6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_b8,iVar11,(iVar12 - iVar11) + 6,iVar12,iVar12,0,6,0x16df98);
    }
    else {
      uStack_b8._0_4_ = (undefined8 *)uVar2;
      puVar7 = (undefined8 *)uStack_b8;
      if (bVar1) {
        puVar7 = &uStack_b8;
      }
      *(undefined2 *)((undefined4 *)((int)puVar7 + iVar12) + 1) = uRam0016df9c;
      *(undefined4 *)((int)puVar7 + iVar12) = uRam0016df98;
      iVar12 = iVar12 + 6;
      if ((int)uStack_b0 < 0) {
        uStack_b8 = CONCAT44(iVar12,(undefined8 *)uStack_b8);
      }
      else {
        uStack_b0 = CONCAT13((char)iVar12,(undefined3)uStack_b0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar7) = 0;
    }
    uStack_a0 = uStack_b0;
    uStack_a8 = uStack_b8;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_120 = *(undefined8 *)(iVar10 + 0x170);
    unnamed_function_14718(auStack_50,0x40,0x140ce8,&uStack_120);
    uVar14 = unnamed_function_14745(auStack_50);
    if (0x7fffffee < uVar14) goto code_r0x808b1011;
    if (uVar14 < 0xb) {
      uStack_ec = CONCAT13((char)uVar14,(undefined3)uStack_ec);
      ppppuVar8 = &pppuStack_f4;
    }
    else {
      ppppuVar8 = (undefined4 ****)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_ec = (uVar14 & 0x7ffffff0) + 0x80000010;
      pppuStack_f4 = ppppuVar8;
      uStack_f0 = uVar14;
    }
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,auStack_50,ppppuVar8);
    }
    *(undefined1 *)(uVar14 + (int)ppppuVar8) = 0;
    uVar14 = uStack_f0;
    ppppuVar8 = (undefined4 ****)pppuStack_f4;
    if (-1 < uStack_ec._3_1_) {
      uVar14 = (int)uStack_ec._3_1_;
      ppppuVar8 = &pppuStack_f4;
    }
    iVar11 = (uStack_a0 & 0x7fffffff) - 1;
    iVar12 = (int)uStack_a0._3_1_;
    if (-1 < iVar12) {
      iVar11 = 10;
    }
    iVar15 = uStack_a8._4_4_;
    if (-1 < iVar12) {
      iVar15 = iVar12;
    }
    if ((uint)(iVar11 - iVar15) < uVar14) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_a8,iVar11,(uVar14 + iVar15) - iVar11,iVar15,iVar15,0,uVar14,ppppuVar8);
    }
    else if (uVar14 != 0) {
      puVar7 = (undefined8 *)uStack_a8;
      if (-1 < iVar12) {
        puVar7 = &uStack_a8;
      }
      if (uVar14 != 0) {
        memory_copy(0,0,uVar14,ppppuVar8,iVar15 + (int)puVar7);
      }
      iVar15 = uVar14 + iVar15;
      if ((int)uStack_a0 < 0) {
        uStack_a8 = CONCAT44(iVar15,(undefined8 *)uStack_a8);
      }
      else {
        uStack_a0 = CONCAT13((char)iVar15,(undefined3)uStack_a0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar7) = 0;
    }
    uVar14 = uStack_a0;
    uVar2 = uStack_a8;
    uStack_90 = uStack_a0;
    uStack_98 = uStack_a8;
    uStack_a8 = 0;
    uStack_a0 = 0;
    iVar11 = (uVar14 & 0x7fffffff) - 1;
    uStack_90._3_1_ = (char)(uVar14 >> 0x18);
    bVar1 = -1 < uStack_90._3_1_;
    if (bVar1) {
      iVar11 = 10;
    }
    uStack_98._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar12 = uStack_98._4_4_;
    if (bVar1) {
      iVar12 = (int)uStack_90._3_1_;
    }
    uStack_98 = uVar2;
    uStack_90 = uVar14;
    if ((uint)(iVar11 - iVar12) < 3) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_98,iVar11,(iVar12 - iVar11) + 3,iVar12,iVar12,0,3,0x16df9f);
    }
    else {
      uStack_98._0_4_ = (undefined8 *)uVar2;
      puVar7 = (undefined8 *)uStack_98;
      if (bVar1) {
        puVar7 = &uStack_98;
      }
      *(undefined1 *)((undefined2 *)((int)puVar7 + iVar12) + 1) = uRam0016dfa1;
      *(undefined2 *)((int)puVar7 + iVar12) = uRam0016df9f;
      iVar12 = iVar12 + 3;
      if ((int)uStack_90 < 0) {
        uStack_98 = CONCAT44(iVar12,(undefined8 *)uStack_98);
      }
      else {
        uStack_90 = CONCAT13((char)iVar12,(undefined3)uStack_90) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar7) = 0;
    }
    uStack_70 = uStack_90;
    uStack_78 = uStack_98;
    uStack_98 = 0;
    uStack_90 = 0;
    if (*(int *)(iVar10 + 0x80) == 0) {
      auStack_130[0] = 0;
    }
    else {
      auStack_130[0] = *(undefined8 *)(*(int *)(iVar10 + 0x80) + 0x18);
    }
    unnamed_function_14718(auStack_50,0x40,0x140ce8,auStack_130);
    uVar14 = unnamed_function_14745(auStack_50);
    if (0x7fffffee < uVar14) goto code_r0x808b1011;
    if (uVar14 < 0xb) {
      uStack_f8 = CONCAT13((char)uVar14,(undefined3)uStack_f8);
      ppppuVar8 = &pppuStack_100;
    }
    else {
      ppppuVar8 = (undefined4 ****)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_f8 = (uVar14 & 0x7ffffff0) + 0x80000010;
      pppuStack_100 = ppppuVar8;
      uStack_fc = uVar14;
    }
    if (uVar14 != 0) {
      memory_copy(0,0,uVar14,auStack_50,ppppuVar8);
    }
    *(undefined1 *)((int)ppppuVar8 + uVar14) = 0;
    uVar14 = uStack_fc;
    ppppuVar8 = (undefined4 ****)pppuStack_100;
    if (-1 < uStack_f8._3_1_) {
      uVar14 = (int)uStack_f8._3_1_;
      ppppuVar8 = &pppuStack_100;
    }
    iVar10 = (uStack_70 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_70._3_1_;
    if (-1 < iVar11) {
      iVar10 = 10;
    }
    iVar12 = uStack_78._4_4_;
    if (-1 < iVar11) {
      iVar12 = iVar11;
    }
    if ((uint)(iVar10 - iVar12) < uVar14) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_78,iVar10,(iVar12 + uVar14) - iVar10,iVar12,iVar12,0,uVar14,ppppuVar8);
    }
    else if (uVar14 != 0) {
      puVar7 = (undefined8 *)uStack_78;
      if (-1 < iVar11) {
        puVar7 = &uStack_78;
      }
      if (uVar14 != 0) {
        memory_copy(0,0,uVar14,ppppuVar8,iVar12 + (int)puVar7);
      }
      iVar12 = iVar12 + uVar14;
      if ((int)uStack_70 < 0) {
        uStack_78 = CONCAT44(iVar12,(undefined8 *)uStack_78);
      }
      else {
        uStack_70 = CONCAT13((char)iVar12,(undefined3)uStack_70) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar7) = 0;
    }
    uStack_8 = uStack_70;
    uStack_10 = uStack_78;
    uStack_78 = 0;
    uStack_70 = 0;
    if ((uStack_f8._3_1_ < '\0') && (unnamed_function_14769(pppuStack_100), (int)uStack_70 < 0)) {
      unnamed_function_14769((undefined8 *)uStack_78);
    }
    if ((int)uStack_90 < 0) {
      unnamed_function_14769((undefined8 *)uStack_98);
    }
    if (uStack_ec < 0) {
      unnamed_function_14769(pppuStack_f4);
    }
    if ((int)uStack_a0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_a8);
    }
    if ((int)uStack_b0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b8);
    }
    if (uStack_e0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_e8);
    }
    if ((int)uStack_c0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_c8);
    }
    if ((int)uStack_d0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_d8);
    }
  }
  if ((int)uVar3 < 0) {
    unnamed_function_14769(puVar5);
  }
code_r0x808b1025:
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  *puVar9 = 0x174328;
  *(undefined8 *)(puVar9 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar9;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar9 + 3) = uStack_10;
  puVar9[5] = uStack_8;
  *(undefined4 **)(param1 + 0x10) = puVar9 + 3;
  return;
}



/* F8999   WASM index 8999  Address 0x808b1090 */

undefined4 * unnamed_function_8999(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c7f98;
  piVar1 = (int *)param1[0x3d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0xef) < '\0') {
    unnamed_function_14769(param1[0x39]);
  }
  if (*(char *)((int)param1 + 0xe3) < '\0') {
    unnamed_function_14769(param1[0x36]);
  }
  if (*(char *)((int)param1 + 0xd7) < '\0') {
    unnamed_function_14769(param1[0x33]);
  }
  if (*(char *)((int)param1 + 0xc3) < '\0') {
    unnamed_function_14769(param1[0x2e]);
  }
  if (*(char *)((int)param1 + 0xb7) < '\0') {
    unnamed_function_14769(param1[0x2b]);
  }
  if (*(char *)((int)param1 + 0xab) < '\0') {
    unnamed_function_14769(param1[0x28]);
  }
  if (*(char *)((int)param1 + 0x9f) < '\0') {
    unnamed_function_14769(param1[0x25]);
  }
  piVar1 = (int *)param1[0x21];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1f];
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
  piVar1 = (int *)param1[0x16];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x13];
  param1[0x13] = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_9135(iVar2);
    unnamed_function_14769(param1_00);
  }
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


