
/* F4000   WASM index 4000  Address 0x80421c25 */

void unnamed_function_4000(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x175fb0;
  param1[1] = puVar2;
  puVar11 = puVar2 + 3;
  *param1 = puVar11;
  uVar4 = param3[2];
  uVar5 = *param3;
  uVar6 = param3[1];
  puVar7 = (uint *)param3[3];
  if (*puVar7 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar7 * 4))(uVar5);
  }
  iVar1 = 0x18ff80;
  iStack_14 = 0x18ff80;
  uStack_18 = 0x1402;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar6;
  puStack_20[2] = uVar5;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar11;
  puStack_20[5] = puVar7;
  puStack_20[4] = uVar4;
  uVar8 = puVar7[1];
  pcVar9 = (char *)*param2;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\0') {
      unnamed_function_4004(puStack_20,pcVar9 + 2);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x14) == *(int *)(pcVar9 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x10,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x10) + *(int *)(pcVar9 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x14) = (int)puVar3 - *(int *)(pcVar9 + 0x10) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar10 = puVar7;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(uVar5);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18ff90;
  iStack_24 = 0x18ff90;
  uStack_28 = 0x1403;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 4),*(undefined4 *)(pcVar9 + 8));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0xc);
        uStack_10 = *(undefined8 *)(pcVar9 + 4);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x20) == *(int *)(pcVar9 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x1c,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x1c) + *(int *)(pcVar9 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ff90;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1403;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x20) = (int)puVar3 - *(int *)(pcVar9 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F4001   WASM index 4001  Address 0x80421f4d */

void unnamed_function_4001(undefined4 *param1,undefined4 *param2,int *param3)

{
  undefined1 auVar1 [16];
  undefined4 ****param8;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *param2_00;
  uint uVar6;
  int *piVar7;
  uint param7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 uStack_58;
  uint uStack_50;
  undefined5 uStack_4c;
  undefined3 uStack_47;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 ***pppuStack_1c;
  int *piStack_18;
  char cStack_11;
  undefined8 uStack_10;
  uint uStack_8;
  
  param2_00 = (undefined8 *)*param2;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  iVar11 = param3[1];
  if (-1 < iVar10) {
    iVar11 = iVar10;
  }
  if (iVar11 == 0) {
    uStack_80 = uStack_80 & 0xffffffffffffff00;
    auStack_78[3] = 0;
    unnamed_function_4071(param1,param2_00,&uStack_80);
    if (auStack_78[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_80);
    }
  }
  else {
    uVar6 = iVar11 + 1;
    if (0x7fffffee < uVar6) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar7 = (int *)*param3;
    if (uVar6 < 0xb) {
      uStack_28 = CONCAT13((char)uVar6,(undefined3)uStack_28);
      puVar4 = &uStack_30;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_28 = (uVar6 & 0x7ffffff0) + 0x80000010;
      uStack_30 = CONCAT44(uVar6,puVar4);
    }
    if (iVar11 != 0) {
      if (-1 < iVar10) {
        piVar7 = param3;
      }
      memory_copy(0,0,iVar11,piVar7,puVar4);
    }
    *(undefined2 *)(iVar11 + (int)puVar4) = 0x23;
    unnamed_function_2461(&pppuStack_1c,(double)param2_00[4]);
    piVar7 = piStack_18;
    param8 = (undefined4 ****)pppuStack_1c;
    if (-1 < cStack_11) {
      piVar7 = (int *)(int)cStack_11;
      param8 = &pppuStack_1c;
    }
    iVar11 = (uStack_28 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_28._3_1_;
    if (-1 < iVar10) {
      iVar11 = 10;
    }
    iVar9 = uStack_30._4_4_;
    if (-1 < iVar10) {
      iVar9 = iVar10;
    }
    if ((int *)(iVar11 - iVar9) < piVar7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar11,(int)piVar7 + (iVar9 - iVar11),iVar9,iVar9,0,piVar7,param8);
    }
    else if (piVar7 != (int *)0x0) {
      puVar4 = (undefined8 *)uStack_30;
      if (-1 < iVar10) {
        puVar4 = &uStack_30;
      }
      if (piVar7 != (int *)0x0) {
        memory_copy(0,0,piVar7,param8,iVar9 + (int)puVar4);
      }
      iVar9 = (int)piVar7 + iVar9;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar9,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar9,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar9 + (int)puVar4) = 0;
    }
    uVar6 = uStack_28;
    uVar2 = uStack_30;
    auStack_78._0_4_ = uStack_28;
    uVar3 = auStack_78._0_4_;
    uStack_80 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    uVar12 = (uint)*(char *)((int)param2_00 + 0x33);
    puVar4 = *(undefined8 **)(param2_00 + 5);
    if (-1 < (int)uVar12) {
      puVar4 = param2_00 + 5;
    }
    param7 = *(uint *)((int)param2_00 + 0x2c);
    if (-1 < (int)uVar12) {
      param7 = uVar12;
    }
    iVar11 = (uVar6 & 0x7fffffff) - 1;
    auStack_78[3] = (char)(uVar6 >> 0x18);
    iVar10 = (int)auStack_78[3];
    if (-1 < iVar10) {
      iVar11 = 10;
    }
    uStack_80._4_4_ = (int *)((ulonglong)uVar2 >> 0x20);
    iVar9 = (int)uStack_80._4_4_;
    if (-1 < iVar10) {
      iVar9 = iVar10;
    }
    uStack_80 = uVar2;
    auStack_78._0_4_ = uVar3;
    if ((uint)(iVar11 - iVar9) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_80,iVar11,(param7 + iVar9) - iVar11,iVar9,iVar9,0,param7,puVar4);
    }
    else if (param7 != 0) {
      uStack_80._0_4_ = (undefined8 *)uVar2;
      puVar8 = (undefined8 *)uStack_80;
      if (-1 < iVar10) {
        puVar8 = &uStack_80;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,puVar4,iVar9 + (int)puVar8);
      }
      iVar9 = param7 + iVar9;
      if ((int)uVar6 < 0) {
        uStack_80 = CONCAT44(iVar9,(undefined8 *)uStack_80);
      }
      else {
        auStack_78._0_3_ = (undefined3)uVar6;
        auStack_78._0_4_ = CONCAT13((char)iVar9,auStack_78._0_3_) & 0x7fffffff;
      }
      *(undefined1 *)(iVar9 + (int)puVar8) = 0;
    }
    uStack_8 = auStack_78._0_4_;
    uStack_10 = uStack_80;
    uStack_80 = 0;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = auStack_78._4_12_;
    auStack_78 = auVar1 << 0x20;
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppuStack_1c);
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    if ((*(char *)((int)param2_00 + 0x34) == '\0') &&
       (iVar11 = unnamed_function_169(0x1e30e0,&uStack_10), iVar11 != 0)) {
      *param1 = *(undefined4 *)(iVar11 + 0x14);
      iVar11 = *(int *)(iVar11 + 0x18);
      param1[1] = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
    }
    else {
      iVar11 = unnamed_function_169(0x1e30f4,&uStack_10);
      if (iVar11 == 0) {
        unnamed_function_3998(&pppuStack_1c,param3);
        iVar11 = *(int *)((int)param2_00 + 4);
        uStack_80 = *param2_00;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        uStack_68 = *(undefined4 *)(param2_00 + 3);
        auStack_78 = *(undefined1 (*) [16])(param2_00 + 1);
        if (*(char *)((int)param3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_64,*param3,param3[1]);
        }
        else {
          iStack_5c = param3[2];
          uStack_64 = *(undefined8 *)param3;
        }
        if ((int)uStack_8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_58,(undefined4)uStack_10,uStack_10._4_4_);
        }
        else {
          uStack_50 = uStack_8;
          uStack_58 = uStack_10;
        }
        uStack_44 = *(undefined4 *)((int)param2_00 + 0x24);
        uStack_4c = (undefined5)*(undefined8 *)((int)param2_00 + 0x1c);
        uStack_47 = (undefined3)((ulonglong)*(undefined8 *)((int)param2_00 + 0x1c) >> 0x28);
        uStack_40 = *(undefined1 *)((int)param2_00 + 0x34);
        uStack_3c = *(undefined4 *)(param2_00 + 7);
        piStack_38 = *(int **)((int)param2_00 + 0x3c);
        if (piStack_38 != (int *)0x0) {
          piStack_38[1] = piStack_38[1] + 1;
        }
        iStack_24 = 0x1900d0;
        uStack_28 = 0x1404;
        uStack_34 = *(undefined4 *)(param2_00 + 8);
        puVar5 = (undefined4 *)export::_Znwm(0x50);
        *puVar5 = (undefined8 *)uStack_80;
        puVar5[1] = uStack_80._4_4_;
        if (uStack_80._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_80._4_4_ + 4) = *(int *)((int)uStack_80._4_4_ + 4) + 1;
        }
        puVar5[6] = uStack_68;
        *(undefined1 (*) [16])(puVar5 + 2) = auStack_78;
        if (iStack_5c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar5 + 7,(undefined4)uStack_64,uStack_64._4_4_);
        }
        else {
          puVar5[9] = iStack_5c;
          *(undefined8 *)(puVar5 + 7) = uStack_64;
        }
        puVar5[0x11] = uStack_3c;
        puVar5[0x12] = piStack_38;
        puVar5[0xc] = uStack_50;
        *(undefined8 *)(puVar5 + 10) = uStack_58;
        uStack_58 = 0;
        uStack_50 = 0;
        *(ulonglong *)(puVar5 + 0xd) = CONCAT35(uStack_47,uStack_4c);
        *(ulonglong *)((int)puVar5 + 0x39) = CONCAT17(uStack_40,CONCAT43(uStack_44,uStack_47));
        if (piStack_38 != (int *)0x0) {
          piStack_38[1] = piStack_38[1] + 1;
        }
        puVar5[0x13] = uStack_34;
        uStack_30 = CONCAT44(uStack_30._4_4_,puVar5);
        unnamed_function_4000(param1,&pppuStack_1c,&uStack_30);
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((undefined8 *)uStack_30);
        }
        piVar7 = piStack_38;
        if ((piStack_38 != (int *)0x0) &&
           (iVar11 = piStack_38[1], piStack_38[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
          iVar11 = piVar7[2];
          if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        if ((int)uStack_50 < 0) {
          unnamed_function_14769((undefined4)uStack_58);
        }
        if (iStack_5c < 0) {
          unnamed_function_14769((undefined4)uStack_64);
        }
        piVar7 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar11 = piVar7[2];
          if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        if ((piStack_18 != (int *)0x0) &&
           (iVar11 = piStack_18[1], piStack_18[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
          iVar11 = piStack_18[2];
          if ((iVar11 == 0) || (piStack_18[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
          }
        }
      }
      else {
        *param1 = *(undefined4 *)(iVar11 + 0x14);
        iVar11 = *(int *)(iVar11 + 0x18);
        param1[1] = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F4002   WASM index 4002  Address 0x8042267b */

void unnamed_function_4002(undefined4 *param1,undefined4 *param2,char *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  
  param1_00 = *param2;
  if ((*param3 == '\x01') && (iVar1 = unnamed_function_325(param1_00), iVar1 != 0)) {
    puVar2 = (undefined4 *)export::_Znwm(0x34);
    *puVar2 = 0x1746f0;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    unnamed_function_322(param1,0);
    return;
  }
  unnamed_function_3941(param1,param1_00);
  return;
}



/* F4003   WASM index 4003  Address 0x80422711 */

void unnamed_function_4003(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4004(*param1,param2);
  return;
}



/* F4004   WASM index 4004  Address 0x8042271f */

void unnamed_function_4004(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x18ff60;
  uStack_20 = 0x1409;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18ff70;
  iStack_2c = 0x18ff70;
  uStack_30 = 0x140a;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ff70;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x140a;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4005   WASM index 4005  Address 0x80422a2b */

void unnamed_function_4005(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4006(*param1,param2);
  return;
}



/* F4006   WASM index 4006  Address 0x80422a39 */

void unnamed_function_4006(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x190070;
  uStack_20 = 0x140b;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x190080;
  iStack_2c = 0x190080;
  uStack_30 = 0x140c;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x190080;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x140c;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4007   WASM index 4007  Address 0x80422d46 */

void unnamed_function_4007
               (undefined4 *param1,undefined4 param2,int param3,undefined4 param4,undefined4 param5)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (*(char *)(param3 + 0x24) == '\x03') {
    unnamed_function_3996(param1,param2,param3 + 8,param4,param5);
  }
  else {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x175fb0;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_8 = 0;
    uStack_10 = 0;
    unnamed_function_258(param1,&uStack_10);
  }
  return;
}



/* F4008   WASM index 4008  Address 0x80422e03 */

void unnamed_function_4008(undefined4 param1,undefined4 param2,undefined8 *param3,undefined4 param4)

{
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_2c;
  undefined7 uStack_2b;
  uint uStack_24;
  undefined4 auStack_20 [2];
  uint uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x1743cc;
  uStack_c = 0x170;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_30 = *(int *)(param3 + 1);
    uStack_38 = *param3;
  }
  unnamed_function_1375(&uStack_2c,&uStack_38);
  uStack_18 = uStack_24;
  auStack_20[0] = (undefined4)CONCAT71(uStack_2b,uStack_2c);
  uStack_24 = uStack_24 & 0xffffff;
  uStack_2c = 0;
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  unnamed_function_4009(param1,param2,auStack_20,1,param4);
  if ((int)uStack_18 < 0) {
    unnamed_function_14769(auStack_20[0]);
  }
  return;
}



/* F4009   WASM index 4009  Address 0x80422ed2 */

void unnamed_function_4009
               (undefined4 *param1,undefined8 *param2,undefined8 *param3,undefined4 param4,
               int *param5)

{
  undefined1 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uStack_1c8;
  int iStack_1c0;
  undefined1 uStack_1bc;
  undefined8 uStack_1b8;
  int iStack_1b0;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  uint *puStack_1a0;
  undefined8 uStack_19c;
  int iStack_194;
  int iStack_190;
  undefined1 uStack_18c;
  undefined8 uStack_188;
  undefined8 *puStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  int iStack_174;
  undefined8 uStack_16c;
  undefined8 uStack_164;
  int iStack_15c;
  undefined1 uStack_158;
  undefined8 uStack_154;
  int iStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  uint *puStack_13c;
  undefined8 uStack_138;
  int iStack_130;
  int iStack_12c;
  undefined1 uStack_128;
  undefined8 uStack_124;
  int iStack_11c;
  int iStack_118;
  undefined1 uStack_114;
  undefined8 uStack_110;
  int iStack_108;
  undefined8 uStack_104;
  int iStack_fc;
  int iStack_f8;
  undefined1 uStack_f4;
  int iStack_f0;
  undefined1 uStack_ec;
  undefined8 *puStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  int iStack_dc;
  undefined1 uStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined8 uStack_c4;
  int iStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint *puStack_ac;
  undefined1 *apuStack_a8 [2];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  int *piStack_94;
  char *pcStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined1 uStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  uint *puStack_60;
  undefined8 uStack_5c;
  int iStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = *param5;
  uVar1 = (undefined1)param5[1];
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_10 = *(int *)(param3 + 1);
    uStack_18 = *param3;
  }
  unnamed_function_1375(&uStack_c,&uStack_18);
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (iVar9 < 1) {
    iVar9 = 0;
  }
  iStack_3c = iVar9;
  uStack_38 = uVar1;
  iStack_24 = iVar9;
  uStack_20 = uVar1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    if (-1 < *(char *)((int)param2 + 0xb)) goto code_r0x80422fda;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_88,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      goto code_r0x8042306e;
    }
  }
  else {
    iStack_28 = *(int *)(param2 + 1);
    uStack_30 = *param2;
code_r0x80422fda:
    iStack_40 = *(int *)(param2 + 1);
    uStack_48 = *param2;
  }
  iStack_80 = *(int *)(param2 + 1);
  uStack_88 = *param2;
code_r0x8042306e:
  uStack_7c = (undefined1)param4;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_78,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_70 = *(int *)(param3 + 1);
    uStack_78 = *param3;
  }
  uStack_6c = *(undefined8 *)((int)param3 + 0xc);
  uStack_64 = *(undefined4 *)((int)param3 + 0x14);
  puStack_60 = *(uint **)(param3 + 3);
  if (*puStack_60 != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_60 * 4))((int)uStack_6c);
    uStack_6c = CONCAT44(uStack_6c._4_4_,uVar8);
  }
  if (uStack_4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_5c,uStack_c,uStack_8);
  }
  else {
    iStack_54 = uStack_4;
    uStack_5c = CONCAT44(uStack_8,uStack_c);
  }
  iStack_50 = iVar9;
  uStack_4c = uVar1;
  unnamed_function_3998(auStack_98,param2);
  uStack_d4 = (undefined1)param4;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c8 = *(int *)(param2 + 1);
    uStack_d0 = *param2;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c4,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_bc = *(int *)(param3 + 1);
    uStack_c4 = *param3;
  }
  uStack_b8 = *(undefined8 *)((int)param3 + 0xc);
  uStack_b0 = *(undefined4 *)((int)param3 + 0x14);
  puStack_ac = *(uint **)(param3 + 3);
  if (*puStack_ac != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_ac * 4))((int)uStack_b8);
    uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar8);
  }
  iStack_9c = 0x18fe40;
  uStack_a0 = 0x140d;
  puVar4 = (undefined1 *)export::_Znwm(0x2c);
  *puVar4 = uStack_d4;
  if (iStack_c8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar4 + 4,(undefined4)uStack_d0,uStack_d0._4_4_);
  }
  else {
    *(int *)(puVar4 + 0xc) = iStack_c8;
    *(undefined8 *)(puVar4 + 4) = uStack_d0;
  }
  if (iStack_bc < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar4 + 0x10,(undefined4)uStack_c4,uStack_c4._4_4_);
  }
  else {
    *(int *)(puVar4 + 0x18) = iStack_bc;
    *(undefined8 *)(puVar4 + 0x10) = uStack_c4;
  }
  *(undefined8 *)(puVar4 + 0x1c) = uStack_b8;
  *(undefined4 *)(puVar4 + 0x24) = uStack_b0;
  *(uint **)(puVar4 + 0x28) = puStack_ac;
  if (*puStack_ac != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_ac * 4))((int)uStack_b8);
    *(undefined4 *)(puVar4 + 0x1c) = uVar8;
  }
  apuStack_a8[0] = puVar4;
  unnamed_function_2892(&pcStack_90,auStack_98,apuStack_a8);
  if (*(uint *)(iStack_9c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(apuStack_a8[0]);
  }
  if (puStack_ac[1] != 0) {
    (**(code **)((ulonglong)puStack_ac[1] * 4))((undefined4)uStack_b8);
  }
  if (iStack_bc < 0) {
    unnamed_function_14769((undefined4)uStack_c4);
  }
  if (iStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  if ((piStack_94 != (int *)0x0) &&
     (iVar10 = piStack_94[1], piStack_94[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar10 = piStack_94[2];
    if ((iVar10 == 0) || (piStack_94[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
    }
  }
  puVar5 = (undefined4 *)export::_Znwm(0x3c);
  *puVar5 = 0x175fb0;
  *(undefined8 *)(puVar5 + 1) = 1;
  *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
  param1[1] = puVar5;
  puVar11 = puVar5 + 3;
  *param1 = puVar11;
  uStack_16c = CONCAT44(puVar5,puVar11);
  if (iStack_80 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_164,(undefined4)uStack_88,uStack_88._4_4_);
  }
  else {
    iStack_15c = iStack_80;
    uStack_164 = uStack_88;
  }
  uStack_158 = uStack_7c;
  if (iStack_70 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_154,(undefined4)uStack_78,uStack_78._4_4_);
  }
  else {
    iStack_14c = iStack_70;
    uStack_154 = uStack_78;
  }
  uStack_148 = uStack_6c;
  uStack_140 = uStack_64;
  puStack_13c = puStack_60;
  if (*puStack_60 != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_60 * 4))((int)uStack_6c);
    uStack_148 = CONCAT44(uStack_148._4_4_,uVar8);
  }
  if (iStack_54 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_138,(undefined4)uStack_5c,uStack_5c._4_4_);
  }
  else {
    iStack_130 = iStack_54;
    uStack_138 = uStack_5c;
  }
  uStack_128 = uStack_4c;
  iStack_12c = iStack_50;
  if (iStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_124,(undefined4)uStack_30,uStack_30._4_4_);
  }
  else {
    iStack_11c = iStack_28;
    uStack_124 = uStack_30;
  }
  uStack_114 = uStack_20;
  iStack_118 = iStack_24;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_110,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_108 = *(int *)(param2 + 1);
    uStack_110 = *param2;
  }
  if (iStack_40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_104,(undefined4)uStack_48,uStack_48._4_4_);
  }
  else {
    iStack_fc = iStack_40;
    uStack_104 = uStack_48;
  }
  uStack_f4 = uStack_38;
  iStack_f8 = iStack_3c;
  iStack_dc = 0x18feb0;
  uStack_e0 = 0x140e;
  iStack_f0 = iVar9;
  uStack_ec = uVar1;
  puVar6 = (undefined8 *)export::_Znwm(0x84);
  *puVar6 = uStack_16c;
  uStack_16c = 0;
  if (iStack_15c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6 + 1,(undefined4)uStack_164,uStack_164._4_4_);
  }
  else {
    *(int *)(puVar6 + 2) = iStack_15c;
    puVar6[1] = uStack_164;
  }
  *(undefined1 *)((int)puVar6 + 0x14) = uStack_158;
  if (iStack_14c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6 + 3,(undefined4)uStack_154,uStack_154._4_4_);
  }
  else {
    *(int *)(puVar6 + 4) = iStack_14c;
    puVar6[3] = uStack_154;
  }
  *(undefined8 *)((int)puVar6 + 0x24) = uStack_148;
  *(undefined4 *)((int)puVar6 + 0x2c) = uStack_140;
  *(uint **)(puVar6 + 6) = puStack_13c;
  if (*puStack_13c != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_13c * 4))((int)uStack_148);
    *(undefined4 *)((int)puVar6 + 0x24) = uVar8;
  }
  *(int *)((int)puVar6 + 0x3c) = iStack_130;
  *(undefined8 *)((int)puVar6 + 0x34) = uStack_138;
  uStack_138 = 0;
  iStack_130 = 0;
  *(int *)(puVar6 + 8) = iStack_12c;
  *(undefined1 *)((int)puVar6 + 0x44) = uStack_128;
  if (iStack_11c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6 + 9,(undefined4)uStack_124,uStack_124._4_4_);
  }
  else {
    *(int *)(puVar6 + 10) = iStack_11c;
    puVar6[9] = uStack_124;
  }
  *(undefined1 *)(puVar6 + 0xb) = uStack_114;
  *(int *)((int)puVar6 + 0x54) = iStack_118;
  if (iStack_108 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar6 + 0x5c),(undefined4)uStack_110,uStack_110._4_4_);
  }
  else {
    *(int *)((int)puVar6 + 100) = iStack_108;
    *(undefined8 *)((int)puVar6 + 0x5c) = uStack_110;
  }
  if (iStack_fc < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6 + 0xd,(undefined4)uStack_104,uStack_104._4_4_);
  }
  else {
    *(int *)(puVar6 + 0xe) = iStack_fc;
    puVar6[0xd] = uStack_104;
  }
  pcVar3 = pcStack_90;
  *(undefined1 *)(puVar6 + 0x10) = uStack_ec;
  *(int *)((int)puVar6 + 0x7c) = iStack_f0;
  *(undefined1 *)(puVar6 + 0xf) = uStack_f4;
  *(int *)((int)puVar6 + 0x74) = iStack_f8;
  puStack_e8 = puVar6;
  if (*pcStack_90 == '\x01') {
    if (pcStack_90[1] == '\0') {
      (**(code **)((ulonglong)uStack_e0 * 4))(&puStack_e8,pcStack_90 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_90 + 0x40) == *(int *)(pcStack_90 + 0x44)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_90 + 0x3c,&puStack_e8);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_90 + 0x3c) + *(int *)(pcStack_90 + 0x40) * 0x10);
      *puVar7 = CONCAT44(uStack_e4,puVar6);
      *(uint *)(puVar7 + 1) = uStack_e0;
      *(int *)((int)puVar7 + 0xc) = iStack_dc;
      if (*(int *)(iStack_dc + 4) != 0) {
        uStack_e0 = 0;
        iStack_dc = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar7 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_dc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(puStack_e8);
  }
  unnamed_function_4012(&uStack_16c);
  if (iStack_80 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1c8,(undefined4)uStack_88,uStack_88._4_4_);
  }
  else {
    iStack_1c0 = iStack_80;
    uStack_1c8 = uStack_88;
  }
  uStack_1bc = uStack_7c;
  if (iStack_70 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1b8,(undefined4)uStack_78,uStack_78._4_4_);
  }
  else {
    iStack_1b0 = iStack_70;
    uStack_1b8 = uStack_78;
  }
  uStack_1ac = uStack_6c;
  uStack_1a4 = uStack_64;
  puStack_1a0 = puStack_60;
  if (*puStack_60 != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_60 * 4))((int)uStack_6c);
    uStack_1ac = CONCAT44(uStack_1ac._4_4_,uVar8);
  }
  if (iStack_54 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_19c,(undefined4)uStack_5c,uStack_5c._4_4_);
  }
  else {
    iStack_194 = iStack_54;
    uStack_19c = uStack_5c;
  }
  puVar5[1] = puVar5[1] + 1;
  uStack_188 = CONCAT44(puVar5,puVar11);
  iStack_174 = 0x18fee0;
  uStack_178 = 0x140f;
  uStack_18c = uStack_4c;
  iStack_190 = iStack_50;
  puVar6 = (undefined8 *)export::_Znwm(0x48);
  if (iStack_1c0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6,(undefined4)uStack_1c8,uStack_1c8._4_4_);
  }
  else {
    *(int *)(puVar6 + 1) = iStack_1c0;
    *puVar6 = uStack_1c8;
  }
  *(undefined1 *)((int)puVar6 + 0xc) = uStack_1bc;
  if (iStack_1b0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6 + 2,(undefined4)uStack_1b8,uStack_1b8._4_4_);
  }
  else {
    *(int *)(puVar6 + 3) = iStack_1b0;
    puVar6[2] = uStack_1b8;
  }
  *(undefined8 *)((int)puVar6 + 0x1c) = uStack_1ac;
  *(undefined4 *)((int)puVar6 + 0x24) = uStack_1a4;
  *(uint **)(puVar6 + 5) = puStack_1a0;
  if (*puStack_1a0 != 0) {
    uVar8 = (**(code **)((ulonglong)*puStack_1a0 * 4))((int)uStack_1ac);
    *(undefined4 *)((int)puVar6 + 0x1c) = uVar8;
  }
  puVar6[8] = uStack_188;
  *(undefined1 *)((int)puVar6 + 0x3c) = uStack_18c;
  *(int *)(puVar6 + 7) = iStack_190;
  *(int *)((int)puVar6 + 0x34) = iStack_194;
  *(undefined8 *)((int)puVar6 + 0x2c) = uStack_19c;
  uStack_19c = 0;
  iStack_194 = 0;
  uStack_188 = 0;
  puStack_180 = puVar6;
  if (*pcStack_90 == '\x01') {
    if (pcStack_90[1] == '\x01') {
      (**(code **)((ulonglong)uStack_178 * 4))(&puStack_180,pcStack_90 + 0x30);
    }
  }
  else {
    if (*(int *)(pcStack_90 + 0x4c) == *(int *)(pcStack_90 + 0x50)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_90 + 0x48,&puStack_180);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_90 + 0x48) + *(int *)(pcStack_90 + 0x4c) * 0x10);
      *puVar7 = CONCAT44(uStack_17c,puVar6);
      *(uint *)(puVar7 + 1) = uStack_178;
      *(int *)((int)puVar7 + 0xc) = iStack_174;
      if (*(int *)(iStack_174 + 4) != 0) {
        uStack_178 = 0;
        iStack_174 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_90 + 0x4c) = (int)puVar7 - *(int *)(pcStack_90 + 0x48) >> 4;
  }
  if (*(uint *)(iStack_174 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_174 + 4) * 4))(puStack_180);
  }
  piVar2 = uStack_188._4_4_;
  if ((uStack_188._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (iStack_194 < 0) {
    unnamed_function_14769((undefined4)uStack_19c);
  }
  if (puStack_1a0[1] != 0) {
    (**(code **)((ulonglong)puStack_1a0[1] * 4))((undefined4)uStack_1ac);
  }
  if (iStack_1b0 < 0) {
    unnamed_function_14769((undefined4)uStack_1b8);
  }
  if (iStack_1c0 < 0) {
    unnamed_function_14769((undefined4)uStack_1c8);
  }
  if ((piStack_8c != (int *)0x0) && (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar9 = piStack_8c[2];
    if ((iVar9 == 0) || (piStack_8c[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
    }
  }
  if (iStack_54 < 0) {
    unnamed_function_14769((undefined4)uStack_5c);
  }
  if (puStack_60[1] != 0) {
    (**(code **)((ulonglong)puStack_60[1] * 4))((undefined4)uStack_6c);
  }
  if (iStack_70 < 0) {
    unnamed_function_14769((undefined4)uStack_78);
  }
  if (iStack_80 < 0) {
    unnamed_function_14769((undefined4)uStack_88);
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F4010   WASM index 4010  Address 0x80423e49 */

void unnamed_function_4010(undefined4 *param1,undefined4 *param2,char *param3)

{
  uint3 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  longlong lStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (*param3 == '\0') {
    iStack_28._1_3_ = 0;
    uStack_24 = 0;
    puVar2 = (undefined4 *)export::_Znwm(0x68);
    uVar1 = iStack_28._1_3_;
    *puVar2 = 0x17430c;
    *(undefined8 *)(puVar2 + 1) = 0;
    memory_fill(0,0x58,0,puVar2 + 4);
    param1[1] = puVar2;
    *param1 = puVar2 + 4;
    iStack_28 = (uint)iStack_28._1_3_ << 8;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    lStack_50 = (ulonglong)CONCAT43(uStack_24,uVar1) << 8;
    unnamed_function_178(param1,&lStack_50);
  }
  else {
    pcVar3 = (char *)*param2;
    if (*pcVar3 == '\x01') {
      unnamed_function_3936(param1,pcVar3 + 4,pcVar3 + 0x10);
    }
    else if (*(char *)(*(int *)(pcVar3 + 0x28) + 8) == '\0') {
      unnamed_function_3937(param1,pcVar3 + 4,pcVar3 + 0x1c);
    }
    else {
      unnamed_function_3933(param1,pcVar3 + 4,pcVar3 + 0x10);
    }
  }
  return;
}



/* F4011   WASM index 4011  Address 0x80423f77 */

void unnamed_function_4011(int *param1,char *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  ulonglong uVar3;
  bool bVar4;
  undefined8 uVar5;
  uint param4;
  int *piVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  uint uVar9;
  undefined4 ****param8;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  double param3;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined2 uVar17;
  uint uVar18;
  int iVar19;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  uint uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined8 uStack_7c;
  int iStack_74;
  double dStack_70;
  undefined8 uStack_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 ***pppuStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param3 = 0.0;
  puVar1 = (undefined4 *)*param1;
  uStack_34 = *puVar1;
  piVar2 = (int *)puVar1[1];
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  piStack_30 = piVar2;
  if (*param2 == '\0') {
    unnamed_function_4041(&uStack_90,puVar1 + 2);
    uStack_a8 = uStack_90;
    unnamed_function_4042(&uStack_34,&uStack_a8);
    goto code_r0x80424898;
  }
  unnamed_function_3920(&pppuStack_40,param2);
  if (*param2 == '\x02') {
    param3 = *(double *)(param2 + 8);
  }
  else if (*param2 == '\x03') {
    piVar6 = (int *)0x1c0b90;
    if (*param2 == '\x03') {
      piVar6 = *(int **)(param2 + 0x10);
    }
    piVar13 = (int *)*piVar6;
    if (-1 < *(char *)((int)piVar6 + 0xb)) {
      piVar13 = piVar6;
    }
    param3 = unnamed_function_14765(piVar13,0);
  }
  piVar6 = (int *)export::_Znwm(0x3c);
  *piVar6 = 0x175fb0;
  piVar6[1] = 0;
  piVar6[2] = 0;
  *(undefined1 (*) [16])(piVar6 + 3) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 7) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar6 + 0xb) = ZEXT216(0);
  iVar10 = CONCAT22(*(char *)((int)puVar1 + 0x53) >> 7,(short)*(char *)((int)puVar1 + 0x53));
  uVar9 = iVar10 + 1;
  if (0x7fffffee < uVar9) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar9 < 0xb) {
    uStack_8 = CONCAT13((char)uVar9,(undefined3)uStack_8);
    puVar7 = &uStack_10;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
    uStack_8 = (uVar9 & 0x7ffffff0) + 0x80000010;
    uStack_10 = CONCAT44(uVar9,puVar7);
  }
  if (iVar10 != 0) {
    memory_copy(0,0,iVar10,puVar1 + 0x12,puVar7);
  }
  *(undefined2 *)((int)puVar7 + iVar10) = 0x23;
  param8 = (undefined4 ****)pppuStack_40;
  if (-1 < uStack_38) {
    param8 = &pppuStack_40;
  }
  uVar9 = uStack_3c;
  if (-1 < uStack_38) {
    uVar9 = CONCAT22(uStack_38._3_1_ >> 7,(short)uStack_38._3_1_);
  }
  iVar10 = (uStack_8 & 0x7fffffff) - 1;
  uVar15 = (undefined1)iVar10;
  uVar16 = (undefined1)((uint)iVar10 >> 8);
  uVar17 = (undefined2)((uint)iVar10 >> 0x10);
  uVar18 = (uint)uStack_8._3_1_;
  if (-1 < (int)uVar18) {
    uVar15 = 10;
    uVar16 = 0;
    uVar17 = 0;
  }
  param4 = uStack_10._4_4_;
  if (-1 < (int)uVar18) {
    param4 = uVar18;
  }
  if (CONCAT22(uVar17,CONCAT11(uVar16,uVar15)) - param4 < uVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,CONCAT22(uVar17,CONCAT11(uVar16,uVar15)),
               (uVar9 + param4) - CONCAT22(uVar17,CONCAT11(uVar16,uVar15)),param4,param4,0,uVar9,
               param8);
  }
  else if (uVar9 != 0) {
    puVar7 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar18) {
      puVar7 = &uStack_10;
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,param8,param4 + (int)puVar7);
    }
    iVar10 = uVar9 + param4;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar10,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar10,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar10 + (int)puVar7) = 0;
  }
  uStack_48 = uStack_8;
  uStack_50 = uStack_10;
  uStack_10 = 0;
  uVar9 = 0;
  uStack_8 = 0;
  iVar10 = puVar1[0x15];
  if (iVar10 == 0) {
    uStack_20 = uStack_20 & 0xffffffffffffff00;
    uStack_18 = uStack_18 & 0xffffff;
  }
  else {
    export::_ZNSt3__29to_stringEi(auStack_2c,iVar10);
    puVar8 = (ulonglong *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_2c,0,0x1554e6,1);
    uStack_18 = (uint)puVar8[1];
    uVar3 = *puVar8;
    *puVar8 = 0;
    *(undefined4 *)(puVar8 + 1) = 0;
    uStack_20._4_4_ = (int *)(uVar3 >> 0x20);
    uVar9 = uStack_18 >> 0x18;
    param4 = (uint)uStack_20._4_4_;
    uStack_20 = uVar3;
  }
  puVar7 = (undefined8 *)uStack_20;
  if (-1 < (char)uVar9) {
    param4 = uVar9;
    puVar7 = &uStack_20;
  }
  iVar19 = (uStack_48 & 0x7fffffff) - 1;
  uVar15 = (undefined1)iVar19;
  uVar16 = (undefined1)((uint)iVar19 >> 8);
  uVar17 = (undefined2)((uint)iVar19 >> 0x10);
  iVar19 = (int)uStack_48._3_1_;
  if (-1 < iVar19) {
    uVar15 = 10;
    uVar16 = 0;
    uVar17 = 0;
  }
  iVar12 = uStack_50._4_4_;
  if (-1 < iVar19) {
    iVar12 = iVar19;
  }
  if ((uint)(CONCAT22(uVar17,CONCAT11(uVar16,uVar15)) - iVar12) < param4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,CONCAT22(uVar17,CONCAT11(uVar16,uVar15)),
               (param4 + iVar12) - CONCAT22(uVar17,CONCAT11(uVar16,uVar15)),iVar12,iVar12,0,param4,
               puVar7);
    uVar9 = uStack_18 >> 0x18;
  }
  else if (param4 != 0) {
    puVar11 = (undefined8 *)uStack_50;
    if (-1 < iVar19) {
      puVar11 = &uStack_50;
    }
    if (param4 != 0) {
      memory_copy(0,0,param4,puVar7,iVar12 + (int)puVar11);
    }
    iVar12 = param4 + iVar12;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar12,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar12,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar11) = 0;
  }
  uStack_88 = uStack_48;
  uStack_90 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  if ((char)uVar9 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((iVar10 != 0) && (cStack_21 < '\0')) {
    unnamed_function_14769(auStack_2c[0]);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((*(char *)(puVar1 + 0x16) == '\0') &&
     (iVar10 = unnamed_function_169(0x1e30e0,&uStack_90), iVar10 != 0)) {
    piVar13 = *(int **)(iVar10 + 0x14);
    piVar14 = *(int **)(iVar10 + 0x18);
    if (piVar14 != (int *)0x0) {
      piVar14[1] = piVar14[1] + 1;
    }
    iVar10 = piVar6[1];
    piVar6[1] = iVar10 + -1;
joined_r0x8042446e:
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar10 = piVar6[2];
      if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    bVar4 = true;
    piVar6 = piVar14;
  }
  else {
    iVar10 = unnamed_function_169(0x1e30f4,&uStack_90);
    if (iVar10 != 0) {
      piVar13 = *(int **)(iVar10 + 0x14);
      piVar14 = *(int **)(iVar10 + 0x18);
      if (piVar14 != (int *)0x0) {
        piVar14[1] = piVar14[1] + 1;
      }
      iVar10 = piVar6[1];
      piVar6[1] = iVar10 + -1;
      goto joined_r0x8042446e;
    }
    piVar13 = piVar6 + 3;
    bVar4 = false;
  }
  if ((int)uStack_88 < 0) {
    unnamed_function_14769((undefined4)uStack_90);
  }
  if (bVar4) {
    uStack_90 = CONCAT44(piVar6,piVar13);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    uStack_a0 = uStack_90;
    unnamed_function_4042(&uStack_34,&uStack_a0);
  }
  else {
    unnamed_function_3930(&uStack_20,puVar1 + 0x17,param3);
    if (*(char *)((int)puVar1 + 0x73) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,puVar1[0x1a],puVar1[0x1b]);
    }
    else {
      uStack_88 = puVar1[0x1c];
      uStack_90 = *(undefined8 *)(puVar1 + 0x1a);
    }
    uStack_80 = *(undefined1 *)(puVar1 + 0x1e);
    uStack_84 = puVar1[0x1d];
    if (uStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_7c,pppuStack_40,uStack_3c);
    }
    else {
      iStack_74 = uStack_38;
      uStack_7c = CONCAT44(uStack_3c,pppuStack_40);
    }
    dStack_70 = param3;
    if (*(char *)((int)puVar1 + 0x67) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,puVar1[0x17],puVar1[0x18]);
    }
    else {
      iStack_60 = puVar1[0x19];
      uStack_68 = *(undefined8 *)(puVar1 + 0x17);
    }
    iStack_44 = 0x18fea0;
    uStack_48 = 0x1410;
    uStack_5c = puVar1[0x1f];
    uStack_58 = *(undefined1 *)(puVar1 + 0x20);
    puVar7 = (undefined8 *)export::_Znwm(0x40);
    if ((int)uStack_88 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7,(undefined4)uStack_90,uStack_90._4_4_);
    }
    else {
      *(uint *)(puVar7 + 1) = uStack_88;
      *puVar7 = uStack_90;
    }
    iVar10 = iStack_74;
    uVar5 = uStack_7c;
    puVar7[4] = dStack_70;
    *(undefined1 *)(puVar7 + 2) = uStack_80;
    *(undefined4 *)((int)puVar7 + 0xc) = uStack_84;
    uStack_7c = 0;
    *(undefined8 *)((int)puVar7 + 0x14) = uVar5;
    iStack_74 = 0;
    *(int *)((int)puVar7 + 0x1c) = iVar10;
    if (iStack_60 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 5,(undefined4)uStack_68,uStack_68._4_4_);
    }
    else {
      *(int *)(puVar7 + 6) = iStack_60;
      puVar7[5] = uStack_68;
    }
    *(undefined1 *)(puVar7 + 7) = uStack_58;
    *(undefined4 *)((int)puVar7 + 0x34) = uStack_5c;
    uStack_50 = CONCAT44(uStack_50._4_4_,puVar7);
    unnamed_function_3990(&uStack_10,&uStack_20,&uStack_50);
    uStack_98 = uStack_10;
    unnamed_function_4042(&uStack_34,&uStack_98);
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((undefined8 *)uStack_50);
    }
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    if (iStack_74 < 0) {
      unnamed_function_14769((undefined4)uStack_7c);
    }
    if ((int)uStack_88 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
    }
    piVar13 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (uStack_38._3_1_ < '\0') {
    unnamed_function_14769(pppuStack_40);
  }
code_r0x80424898:
  if ((piVar2 != (int *)0x0) && (iVar10 = piVar2[1], piVar2[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar10 = piVar2[2];
    if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F4012   WASM index 4012  Address 0x804248f7 */

int unnamed_function_4012(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)(param1 + 0x73) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x68));
  }
  if (*(char *)(param1 + 0x67) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x5c));
  }
  if (*(char *)(param1 + 0x53) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x48));
  }
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x30) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  if (*(char *)(param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F4013   WASM index 4013  Address 0x80424a01 */

void unnamed_function_4013(int *param1,undefined4 param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 *param1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar5 = *param1;
  unnamed_function_4041(&pcStack_18,iVar5);
  uVar3 = *(undefined4 *)(iVar5 + 0x40);
  iVar4 = *(int *)(iVar5 + 0x44);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_1c = 0x18fec0;
  uStack_20 = 0x1411;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar4;
  *puStack_28 = uVar3;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      puStack_38 = *(undefined4 **)(pcStack_18 + 4);
      iStack_34 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar2 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar2 + 1) = uStack_20;
      *(int *)((int)puVar2 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar2 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar3 = *(undefined4 *)(iVar5 + 0x40);
  iVar4 = *(int *)(iVar5 + 0x44);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar5 = 0x18fed0;
  iStack_2c = 0x18fed0;
  uStack_30 = 0x1412;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar4;
  *param1_00 = uVar3;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18fed0;
      *puVar2 = CONCAT44(iStack_34,param1_00);
      *(undefined4 *)(puVar2 + 1) = 0x1412;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar2 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar5 = iStack_2c;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4014   WASM index 4014  Address 0x80424d09 */

void unnamed_function_4014(int *param1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  bVar1 = false;
  iVar2 = *param1;
  if (((iVar2 != 0) && (*(char *)(iVar2 + 0x10) == '\x01')) && (*(int *)(iVar2 + 0x30) != 0)) {
    sStack_6 = 0xa00;
    uStack_10 = uRam001431c2;
    uStack_8 = uRam001431ca;
    iVar2 = unnamed_function_172(iVar2 + 0x108,&uStack_10);
    if ((iVar2 == 0) || (*(double *)(iVar2 + 0x18) == 0.0)) {
      cStack_15 = '\t';
      uStack_20 = uRam00130622;
      uStack_18 = uRam0013062a;
      uStack_17 = 0;
      iVar2 = unnamed_function_172(*param1 + 0x108,&uStack_20);
      if (iVar2 != 0) {
        bVar1 = *(double *)(iVar2 + 0x18) != 0.0;
      }
      if (cStack_15 < '\0') {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
    else {
      bVar1 = true;
    }
    if (sStack_6 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (!bVar1) {
      unnamed_function_4015(*param1);
      iVar2 = *param1;
      *(undefined4 *)(iVar2 + 0x14c) = 0x1413;
      uVar3 = *(undefined4 *)(iVar2 + 0x144);
      *(undefined4 *)(iVar2 + 0x144) = 0x1414;
      iVar4 = *(int *)(iVar2 + 0x150);
      *(undefined4 *)(iVar2 + 0x150) = 0x1900f0;
      uVar5 = *(uint *)(iVar4 + 4);
      if (uVar5 != 0) {
        (**(code **)((ulonglong)uVar5 * 4))(uVar3);
      }
    }
  }
  return;
}



/* F4015   WASM index 4015  Address 0x80424e54 */

void unnamed_function_4015(int param1)

{
  uint3 uVar1;
  int iVar2;
  uint param1_00;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined8 *puStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_c;
  
  iVar7 = 0;
  iVar2 = 0;
  uStack_18 = uRam001431c2;
  uStack_10 = CONCAT22(0xa00,uRam001431ca);
  puStack_20 = &uStack_18;
  iStack_1c = param1 + 0x108;
  unnamed_function_605(&iStack_30,&iStack_1c,puStack_20,&puStack_20);
  *(undefined8 *)(iStack_30 + 0x18) = 0x3ff0000000000000;
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((int)uStack_18);
  }
  iStack_28 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  if (*(int *)(param1 + 0x30) != 0) {
    iVar8 = *(int *)(param1 + 0x30) * 0x14;
    puVar4 = *(undefined4 **)(param1 + 0x2c);
    do {
      if (((puVar4[1] != 0) && ((int)puVar4[3] < 5)) && ((int)puVar4[4] < 5)) {
        if (iStack_28 == iVar7) {
          iVar2 = unnamed_function_4018(&iStack_30,puVar4);
        }
        else {
          puVar5 = (undefined8 *)(iVar2 + iVar7 * 0x14);
          *puVar5 = 0;
          *(undefined4 *)(puVar5 + 1) = 0;
          iVar2 = puVar4[1];
          if (iVar2 != 0) {
            if (iVar2 < 0) goto code_r0x804251a9;
            uVar6 = *puVar4;
            uVar3 = export::_Znwm(iVar2);
            *(int *)(puVar5 + 1) = iVar2;
            *(undefined4 *)((int)puVar5 + 4) = 0;
            *(undefined4 *)puVar5 = uVar3;
            if (iVar2 != 0) {
              memory_copy(0,0,iVar2,uVar6,uVar3);
            }
            *(int *)((int)puVar5 + 4) = iVar2;
          }
          *(undefined8 *)((int)puVar5 + 0xc) = *(undefined8 *)(puVar4 + 3);
          iVar2 = (int)puVar5 + 0x14;
        }
        iVar7 = (iVar2 - iStack_30) / 0x14;
        iVar2 = iStack_30;
        iStack_2c = iVar7;
      }
      puVar4 = puVar4 + 5;
      iVar8 = iVar8 + -0x14;
    } while (iVar8 != 0);
    if (iVar7 != 0) goto code_r0x80425100;
  }
  uVar1 = (uint3)uStack_10;
  uStack_18 = 0x74616d726f466666;
  uStack_10 = CONCAT13(8,uVar1 & 0xffff00);
  iVar2 = unnamed_function_172(param1 + 0x108,&uStack_18);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)*(double *)(iVar2 + 0x18);
  }
  param1_00 = unnamed_function_2506(4,4,iVar2);
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((int)uStack_18);
  }
  if (param1_00 == 0) {
    param1_00 = 8;
  }
  if ((int)param1_00 < 0) {
code_r0x804251a9:
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar3 = export::_Znwm(param1_00);
  if (param1_00 != 0) {
    memory_fill(0,param1_00,0,uVar3);
  }
  uStack_c = 0x400000004;
  uStack_18 = CONCAT44(param1_00,uVar3);
  if (iStack_2c == iStack_28) {
    uStack_10 = param1_00;
    puVar4 = (undefined4 *)unnamed_function_1233(&iStack_30,&uStack_18);
  }
  else {
    puVar4 = (undefined4 *)(iStack_30 + iStack_2c * 0x14);
    puVar4[1] = param1_00;
    uStack_18 = (ulonglong)param1_00 << 0x20;
    *puVar4 = uVar3;
    uStack_10 = 0;
    puVar4[2] = param1_00;
    *(undefined8 *)(puVar4 + 3) = 0x400000004;
    puVar4 = puVar4 + 5;
  }
  iStack_2c = ((int)puVar4 - iStack_30) / 0x14;
  iVar2 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    uStack_18 = uStack_18 & 0xffffffff;
    unnamed_function_14769(iVar2);
  }
code_r0x80425100:
  iVar2 = *(int *)(param1 + 0x2c);
  if (iVar2 != 0) {
    iVar7 = iVar2;
    if (*(int *)(param1 + 0x30) != 0) {
      iVar7 = *(int *)(param1 + 0x30) * 0x14;
      do {
        iVar8 = *(int *)(iVar7 + iVar2 + -0x14);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar7 + iVar2 + -0x10) = 0;
          unnamed_function_14769(iVar8);
        }
        iVar7 = iVar7 + -0x14;
      } while (iVar7 != 0);
      iVar7 = *(int *)(param1 + 0x2c);
    }
    *(int *)(param1 + 0x30) = (iVar2 - iVar7) / 0x14;
    unnamed_function_14769(iVar7);
  }
  *(int *)(param1 + 0x2c) = iStack_30;
  *(ulonglong *)(param1 + 0x30) = CONCAT44(iStack_28,iStack_2c);
  *(undefined1 *)(param1 + 0x68) = 0;
  iVar2 = *(int *)(param1 + 0x154);
  if (*(int *)(param1 + 0x154) == 0) {
    iVar2 = param1;
  }
  *(undefined1 *)(iVar2 + 0x174) = 1;
  return;
}



/* F4016   WASM index 4016  Address 0x804251af */

void unnamed_function_4016(uint *param1,undefined4 param2)

{
  (**(code **)((ulonglong)*param1 * 4))(param2);
  return;
}



/* F4017   WASM index 4017  Address 0x804251bd */

void unnamed_function_4017(int param1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int iStack_1c;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  iVar3 = iRam001e3184 + 1;
  bVar1 = iRam001e3184 < 5;
  iRam001e3184 = iVar3;
  if (bVar1) {
    uStack_8 = 0;
    uStack_10 = 0x656c646e75426666;
    cStack_5 = '\b';
    iVar3 = unnamed_function_169(param1 + 0x11c,&uStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    iStack_1c = 0x155650;
    iStack_20 = 0x155650;
    iVar4 = (int)*(char *)(param1 + 0xf);
    iVar2 = *(int *)(param1 + 8);
    if (-1 < iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 != 0) {
      iStack_20 = *(int *)(param1 + 4);
      if (-1 < iVar4) {
        iStack_20 = param1 + 4;
      }
    }
    if (iVar3 != 0) {
      iVar4 = (int)*(char *)(iVar3 + 0x1f);
      iVar2 = *(int *)(iVar3 + 0x18);
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      if (iVar2 != 0) {
        iStack_1c = *(int *)(iVar3 + 0x14);
        if (-1 < iVar4) {
          iStack_1c = iVar3 + 0x14;
        }
      }
    }
    unnamed_function_7048(2,0x12f915,&iStack_20);
  }
  return;
}



/* F4018   WASM index 4018  Address 0x804252b3 */

int unnamed_function_4018(int *param1,undefined4 *param2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *param1_00;
  int *piVar11;
  uint uVar12;
  int iVar13;
  
  iVar5 = param1[1];
  uVar6 = iVar5 + 1;
  if (0xccccccc < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar12 = param1[2] << 1;
  if (uVar12 <= uVar6) {
    uVar12 = uVar6;
  }
  uVar7 = 0xccccccc;
  if ((uint)param1[2] < 0x6666666) {
    uVar7 = uVar12;
  }
  if (uVar7 < 0xccccccd) {
    puVar3 = (undefined8 *)export::_Znwm(uVar7 * 0x14);
    iVar13 = iVar5 * 0x14;
    puVar8 = (undefined8 *)((int)puVar3 + iVar13);
    *(undefined4 *)(puVar8 + 1) = 0;
    *puVar8 = 0;
    iVar9 = param2[1];
    if (iVar9 != 0) {
      if (iVar9 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar10 = *param2;
      uVar4 = export::_Znwm(iVar9);
      *(int *)(puVar8 + 1) = iVar9;
      *(undefined4 *)puVar8 = uVar4;
      if (iVar9 != 0) {
        memory_copy(0,0,iVar9,uVar10,uVar4);
      }
      *(int *)((int)puVar8 + 4) = iVar9;
    }
    *(undefined8 *)((int)puVar8 + 0xc) = *(undefined8 *)(param2 + 3);
    param1_00 = (int *)*param1;
    if (iVar5 != 0) {
      piVar1 = param1_00;
      puVar2 = puVar3;
      if (((iVar13 - 0x14U) / 0x14 & 1) == 0) {
        param1_00[0] = 0;
        param1_00[1] = 0;
        *puVar3 = *(undefined8 *)param1_00;
        iVar9 = param1_00[2];
        param1_00[2] = 0;
        *(int *)(puVar3 + 1) = iVar9;
        *(undefined8 *)((int)puVar3 + 0xc) = *(undefined8 *)(param1_00 + 3);
        piVar1 = param1_00 + 5;
        puVar2 = (undefined8 *)((int)puVar3 + 0x14);
      }
      if (0x13 < iVar13 - 0x14U) {
        do {
          piVar1[0] = 0;
          piVar1[1] = 0;
          *puVar2 = *(undefined8 *)piVar1;
          iVar9 = piVar1[2];
          piVar1[2] = 0;
          *(int *)(puVar2 + 1) = iVar9;
          *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)(piVar1 + 3);
          piVar11 = piVar1 + 5;
          piVar11[0] = 0;
          piVar11[1] = 0;
          *(undefined8 *)((int)puVar2 + 0x14) = *(undefined8 *)piVar11;
          iVar9 = piVar1[7];
          piVar1[7] = 0;
          *(int *)((int)puVar2 + 0x1c) = iVar9;
          puVar2[4] = *(undefined8 *)(piVar1 + 8);
          puVar2 = puVar2 + 5;
          piVar1 = piVar1 + 10;
        } while (piVar1 != param1_00 + iVar5 * 5);
      }
      do {
        if (*param1_00 != 0) {
          param1_00[1] = 0;
          unnamed_function_14769(*param1_00);
        }
        param1_00 = param1_00 + 5;
        iVar13 = iVar13 + -0x14;
      } while (iVar13 != 0);
      param1_00 = (int *)*param1;
    }
    param1[2] = uVar7;
    param1[1] = uVar6;
    *param1 = (int)puVar3;
    if (param1_00 != (int *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return (int)puVar8 + 0x14;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F4019   WASM index 4019  Address 0x804254fd */

void unnamed_function_4019(undefined4 param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar1 = puRam001e3178;
  if (puRam001e3178 != (undefined4 *)0x0) {
    if (iRam001e317c != 0) {
      puVar3 = puRam001e3178 + iRam001e317c * 4;
      uVar4 = iRam001e317c * 0x10 - 0x10;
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
    iRam001e317c = (int)puVar1 - (int)puRam001e3178 >> 4;
    unnamed_function_14769(puRam001e3178);
  }
  return;
}



/* F4020   WASM index 4020  Address 0x804255de */

void unnamed_function_4020(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (*(char *)(*(int *)((int)param1 + 0xc) + 8) == '\0') {
    if (iRam001e317c == iRam001e3180) {
      puVar1 = (undefined8 *)unnamed_function_180(0x1e3178,param1);
    }
    else {
      puVar1 = (undefined8 *)(iRam001e3178 + iRam001e317c * 0x10);
      *puVar1 = *param1;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
      iVar2 = *(int *)((int)param1 + 0xc);
      *(int *)((int)puVar1 + 0xc) = iVar2;
      if (*(int *)(iVar2 + 4) != 0) {
        *(undefined4 *)(param1 + 1) = 0;
        *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    iRam001e317c = (int)puVar1 - iRam001e3178 >> 4;
  }
  return;
}



/* F4021   WASM index 4021  Address 0x80425675 */

void unnamed_function_4021(int *param1)

{
  undefined4 *****pppppuVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *param1_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 ****ppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  iVar5 = (int)*(char *)((int)param1 + 0xb);
  iVar2 = param1[1];
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  uVar3 = iVar2 + 1;
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar4 = (int *)*param1;
  if (uVar3 < 0xb) {
    uStack_10 = CONCAT13((char)uVar3,(undefined3)uStack_10);
    pppppuVar1 = &ppppuStack_18;
  }
  else {
    pppppuVar1 = (undefined4 *****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_10 = (uVar3 & 0x7ffffff0) + 0x80000010;
    ppppuStack_18 = pppppuVar1;
    uStack_14 = uVar3;
  }
  if (iVar2 != 0) {
    if (-1 < iVar5) {
      piVar4 = param1;
    }
    memory_copy(0,0,iVar2,piVar4,pppppuVar1);
  }
  *(undefined2 *)((int)pppppuVar1 + iVar2) = 0x23;
  for (piVar4 = (int *)iRam001e30fc; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    while( true ) {
      uVar6 = (uint)uStack_10._3_1_;
      uVar3 = uStack_14;
      if (-1 < (int)uVar6) {
        uVar3 = uVar6;
      }
      if (uVar3 == 0xffffffff) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar7 = (uint)*(char *)((int)piVar4 + 0x13);
      param1_00 = (int *)piVar4[2];
      if (-1 < (int)uVar7) {
        param1_00 = piVar4 + 2;
      }
      pppppuVar1 = (undefined4 *****)ppppuStack_18;
      if (-1 < (int)uVar6) {
        pppppuVar1 = &ppppuStack_18;
      }
      uVar6 = piVar4[3];
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      uVar7 = uVar6;
      if (uVar3 <= uVar6) {
        uVar7 = uVar3;
      }
      iVar2 = unnamed_function_14743(param1_00,pppppuVar1,uVar7);
      if (iVar2 != 0 || uVar6 < uVar3) break;
      iVar2 = unnamed_function_169(0x1e3108,piVar4 + 2);
      if (iVar2 != 0) {
        unnamed_function_170(aiStack_c,0x1e3108,iVar2);
        iVar2 = aiStack_c[0];
        aiStack_c[0] = 0;
        if (iVar2 != 0) {
          if ((cStack_4 == '\x01') && (*(char *)(iVar2 + 0x13) < '\0')) {
            unnamed_function_14769(*(undefined4 *)(iVar2 + 8));
          }
          unnamed_function_14769(iVar2);
        }
      }
      piVar4 = (int *)unnamed_function_175(0x1e30f4,piVar4);
      if (piVar4 == (int *)0x0) goto code_r0x80425811;
    }
  }
code_r0x80425811:
  if (uStack_10 < 0) {
    unnamed_function_14769(ppppuStack_18);
  }
  return;
}



/* F4022   WASM index 4022  Address 0x80425834 */

void unnamed_function_4022(undefined4 param1,int *param2)

{
  double dVar1;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  if (*param2 != 0) {
    dVar1 = import::h::now();
    cStack_15 = '\t';
    uStack_17 = 0;
    uStack_20 = uRam00147059;
    uStack_18 = uRam00147061;
    iStack_4 = *param2 + 0x108;
    puStack_10 = &uStack_20;
    unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
    *(double *)(aiStack_c[0] + 0x18) = dVar1;
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return;
}



/* F4023   WASM index 4023  Address 0x804258d0 */

void unnamed_function_4023(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4024(*param1,param2);
  return;
}



/* F4024   WASM index 4024  Address 0x804258de */

void unnamed_function_4024(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x18fcd8;
  uStack_20 = 0x1415;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18fce8;
  iStack_2c = 0x18fce8;
  uStack_30 = 0x1416;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fce8;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1416;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4025   WASM index 4025  Address 0x80425beb */

void unnamed_function_4025(int *param1,int *param2,int param3,int *param4,int param5)

{
  undefined4 *param1_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  ulonglong uStack_20;
  ushort uStack_18;
  undefined2 uStack_16;
  ulonglong *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iStack_4 = *param2;
  *(undefined1 *)(iStack_4 + 0x61) = 0;
  *(undefined4 *)(iStack_4 + 0x48) = 0x3ee;
  *(undefined8 *)(iStack_4 + 0x3c) = 0x3e8000003e8;
  *(undefined4 *)(iStack_4 + 0x5c) = uRam001ddf08;
  uStack_16 = 0xa00;
  uStack_20 = uRam001484d0;
  uStack_18 = uRam001484d8;
  iStack_4 = iStack_4 + 0x108;
  puStack_10 = &uStack_20;
  unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
  uVar8 = 0x3ff0000000000000;
  if (param5 != 1) {
    uVar8 = 0;
  }
  uVar7 = 0x3ff0000000000000;
  if ((0x40dU >> (param5 - 2U & 0x1f) & 1) == 0) {
    uVar7 = uVar8;
  }
  if (10 < param5 - 2U) {
    uVar7 = uVar8;
  }
  *(undefined8 *)(aiStack_c[0] + 0x18) = uVar7;
  if (uStack_16 < 0) {
    unnamed_function_14769((undefined4 *)uStack_20);
  }
  if (*(char *)(param3 + 0x24) == '\x04') {
    piVar1 = *(int **)(param3 + 0x1c);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x1786ec;
    }
    if (piVar1[1] != 0) {
      iVar9 = piVar1[1] * 0x30;
      piVar1 = (int *)*piVar1;
      do {
        piVar2 = (int *)*piVar1;
        iVar6 = (int)*(char *)((int)piVar2 + 0xb);
        iVar5 = piVar2[1];
        if (-1 < iVar6) {
          iVar5 = iVar6;
        }
        if (iVar5 == 6) {
          piVar3 = (int *)*piVar2;
          if (-1 < iVar6) {
            piVar3 = piVar2;
          }
          if (*piVar3 == 0x614e5f6d && (short)piVar3[1] == 0x656d) {
            piVar1 = piVar1 + 2;
            goto code_r0x80425d69;
          }
        }
        piVar1 = piVar1 + 0xc;
        iVar9 = iVar9 + -0x30;
      } while (iVar9 != 0);
    }
  }
  piVar1 = (int *)unnamed_function_2521();
code_r0x80425d69:
  if ((char)piVar1[9] == '\x02') {
    puVar4 = (undefined8 *)piVar1[5];
    if (puVar4 == (undefined8 *)0x0) {
      piVar1 = (int *)0x0;
      uStack_20 = uStack_20 & 0xffffffff00000000;
    }
    else {
      piVar1 = (int *)export::_Znwm(0xc);
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar1,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
        uStack_20 = CONCAT44(uStack_20._4_4_,piVar1);
      }
      else {
        piVar1[2] = *(int *)(puVar4 + 1);
        *(undefined8 *)piVar1 = *puVar4;
        uStack_20 = CONCAT44(uStack_20._4_4_,piVar1);
      }
    }
  }
  else {
    piVar1 = (int *)unnamed_function_1902(&uStack_20);
    piVar1 = (int *)*piVar1;
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x1786f8;
  }
  iVar9 = (int)*(char *)((int)piVar1 + 0xb);
  piVar2 = (int *)*piVar1;
  if (-1 < iVar9) {
    piVar2 = piVar1;
  }
  iVar5 = piVar1[1];
  if (-1 < iVar9) {
    iVar5 = iVar9;
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
            (*param2 + 4,piVar2,iVar5);
  param1_00 = (undefined4 *)uStack_20;
  if ((undefined4 *)uStack_20 != (undefined4 *)0x0) {
    if (*(char *)((int)(undefined4 *)uStack_20 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)uStack_20);
    }
    unnamed_function_14769(param1_00);
  }
  uStack_18 = uStack_18 & 0xff00;
  uStack_20 = 0x74616d726f466666;
  uStack_16._1_1_ = '\b';
  iStack_4 = *param2 + 0x108;
  puStack_10 = &uStack_20;
  unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
  *(double *)(aiStack_c[0] + 0x18) = (double)param5;
  if (uStack_16._1_1_ < '\0') {
    unnamed_function_14769((undefined4 *)uStack_20);
  }
  uStack_18 = uStack_18 & 0xff00;
  uStack_20 = 0x656c646e75426666;
  uStack_16 = CONCAT11(8,(undefined1)uStack_16);
  iStack_4 = *param2 + 0x11c;
  puStack_10 = &uStack_20;
  unnamed_function_684(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
  piVar1 = (int *)(aiStack_c[0] + 0x14);
  if (piVar1 != param4) {
    iVar9 = (int)*(char *)((int)param4 + 0xb);
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      piVar2 = (int *)*param4;
      if (-1 < iVar9) {
        piVar2 = param4;
      }
      iVar5 = param4[1];
      if (-1 < iVar9) {
        iVar5 = iVar9;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar1,piVar2,iVar5);
    }
    else if (iVar9 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar1,*param4,param4[1]);
    }
    else {
      *(int *)(aiStack_c[0] + 0x1c) = param4[2];
      *(undefined8 *)piVar1 = *(undefined8 *)param4;
    }
  }
  if (uStack_16 < 0) {
    unnamed_function_14769((undefined4 *)uStack_20);
  }
  uVar8 = *(undefined8 *)(param4 + 4);
  uStack_18 = uStack_18 & 0xff00;
  uStack_20 = 0x6449687461506666;
  uStack_16._1_1_ = '\b';
  iStack_4 = *param2 + 0x108;
  puStack_10 = &uStack_20;
  unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = uVar8;
  if (uStack_16._1_1_ < '\0') {
    unnamed_function_14769((undefined4 *)uStack_20);
  }
  iVar5 = *param2;
  *(int *)(iVar5 + 0xfc) = *(int *)(iVar5 + 0xfc) + 1;
  iVar9 = *(int *)(iVar5 + 0x154);
  if (*(int *)(iVar5 + 0x154) == 0) {
    iVar9 = iVar5;
  }
  if (*(char *)(iVar9 + 0x174) == '\0') {
    *(int *)(iVar9 + 0x15c) = *(int *)(iVar9 + 0x15c) + 1;
  }
  *param1 = iVar5;
  iVar9 = param2[1];
  param1[1] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  return;
}



/* F4026   WASM index 4026  Address 0x80426060 */

void unnamed_function_4026(undefined4 param1,int param2)

{
  bool bVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  bVar1 = false;
  sStack_6 = 0xa00;
  uStack_10 = uRam001431c2;
  uStack_8 = uRam001431ca;
  iVar2 = unnamed_function_172(param2 + 0x108,&uStack_10);
  if (iVar2 != 0) {
    bVar1 = *(double *)(iVar2 + 0x18) != 0.0;
  }
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (bVar1) {
    unnamed_function_4017(param2);
  }
  else {
    unnamed_function_4015(param2);
  }
  return;
}



/* F4027   WASM index 4027  Address 0x804260e5 */

void unnamed_function_4027(int *param1,int param2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_2034
            (*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],*(undefined4 *)puVar1[5],param2,
             param2 + 1);
  return;
}



/* F4028   WASM index 4028  Address 0x80426119 */

void unnamed_function_4028(int *param1,int *param2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint param6;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  int param1_00;
  uint uVar17;
  uint param6_00;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  int iStack_68;
  int *piStack_64;
  int *piStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined8 uStack_54;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puVar9 = (uint *)*param1;
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x12f4d5,7,2);
  }
  piStack_18 = (int *)0x0;
  iStack_20 = 0;
  piStack_1c = (int *)0x0;
  piVar10 = (int *)((undefined4 *)*param2)[1];
  if (piVar10 != (int *)0x0) {
    if ((int)piVar10 < 0) goto code_r0x80426a00;
    uVar12 = *(undefined4 *)*param2;
    iStack_20 = export::_Znwm(piVar10);
    piStack_18 = piVar10;
    if (piVar10 != (int *)0x0) {
      memory_copy(0,0,piVar10,uVar12,iStack_20);
    }
  }
  param6 = puVar9[1];
  uVar11 = *puVar9;
  piVar7 = piVar10;
  piStack_1c = piStack_18;
  if (puVar9[2] != 0) {
    uVar6 = uVar11;
    if ((int)uVar11 <= (int)param6) {
      uVar6 = param6;
    }
    uVar3 = uVar11;
    uVar17 = param6;
    if ((int)puVar9[2] < (int)uVar6) {
      do {
        iVar8 = iStack_20;
        uVar11 = 1;
        if (1 < (int)uVar3 >> 1) {
          uVar11 = (int)uVar3 >> 1;
        }
        param6 = 1;
        if (1 < (int)uVar17 >> 1) {
          param6 = (int)uVar17 >> 1;
        }
        unnamed_function_4031(&iStack_48,&iStack_20,uVar3,uVar17,uVar11,param6);
        if (iVar8 != 0) {
          unnamed_function_14769(iVar8);
        }
        iStack_20 = iStack_48;
        piStack_1c = piStack_44;
        piStack_18 = piStack_40;
        uVar6 = uVar11;
        if (uVar11 <= param6) {
          uVar6 = param6;
        }
        uVar3 = uVar11;
        uVar17 = param6;
        piVar10 = piStack_40;
        piVar7 = piStack_44;
      } while ((int)puVar9[2] < (int)uVar6);
    }
  }
  iVar8 = iStack_20;
  uStack_28 = 0;
  if (((char)puVar9[3] == '\x01') && ((bRam001e3139 & 1) != 0)) {
    piStack_2c = (int *)0x0;
    puStack_34 = (undefined4 *)0x0;
    piStack_30 = (int *)0x0;
    uStack_38 = 0;
    iStack_48 = 0;
    piStack_44 = (int *)0x0;
    piStack_40 = (int *)0x0;
    uStack_3c = 0;
    unnamed_function_4032(&iStack_68,&iStack_20,uVar11,param6);
    if (iStack_48 != 0) {
      unnamed_function_14769(iStack_48);
    }
    piVar10 = piStack_64;
    iVar15 = iStack_68;
    iStack_48 = iStack_68;
    piStack_44 = piStack_64;
    piStack_40 = piStack_60;
    uStack_3c = uVar11;
    uStack_38 = param6;
    if (piStack_30 == piStack_2c) {
      iVar15 = unnamed_function_4018(&puStack_34,&iStack_48);
    }
    else {
      puVar14 = (undefined8 *)(puStack_34 + (int)piStack_30 * 5);
      *puVar14 = 0;
      *(undefined4 *)(puVar14 + 1) = 0;
      if (piStack_64 != (int *)0x0) {
        if ((int)piStack_64 < 0) goto code_r0x80426a00;
        uVar12 = export::_Znwm(piStack_64);
        *(int **)(puVar14 + 1) = piVar10;
        *(undefined4 *)((int)puVar14 + 4) = 0;
        *(undefined4 *)puVar14 = uVar12;
        if (piVar10 != (int *)0x0) {
          memory_copy(0,0,piVar10,iVar15,uVar12);
        }
        *(int **)((int)puVar14 + 4) = piVar10;
      }
      *(ulonglong *)((int)puVar14 + 0xc) = CONCAT44(uStack_38,uStack_3c);
      iVar15 = (int)puVar14 + 0x14;
    }
    puVar4 = puStack_34;
    piStack_30 = (int *)((iVar15 - (int)puStack_34) / 0x14);
    iVar15 = 0;
    piStack_4c = (int *)0x0;
    uStack_54 = 0;
    if (piVar7 != (int *)0x0) {
      if ((int)piVar7 < 0) goto code_r0x80426a00;
      iVar15 = export::_Znwm(piVar7);
      if (piVar7 != (int *)0x0) {
        memory_copy(0,0,piVar7,iVar8,iVar15);
      }
      uStack_54 = CONCAT44(piVar7,iVar15);
      piStack_4c = piVar7;
    }
    uVar6 = uVar11;
    uVar3 = param6;
    if (1 < (int)param6 || 1 < (int)uVar11) {
      do {
        uVar17 = (int)uVar6 >> 1;
        bVar1 = (int)uVar17 < 2;
        if (bVar1) {
          uVar17 = 1;
        }
        param6_00 = (int)uVar3 >> 1;
        bVar2 = (int)param6_00 < 2;
        if (bVar2) {
          param6_00 = 1;
        }
        unnamed_function_4031(&iStack_68,&uStack_54,uVar6,uVar3,uVar17,param6_00);
        if (iVar15 != 0) {
          uStack_54 = uStack_54 & 0xffffffff;
          unnamed_function_14769(iVar15);
        }
        iVar15 = iStack_68;
        uStack_54 = CONCAT44(piStack_64,iStack_68);
        piStack_4c = piStack_60;
        uStack_58 = 0;
        iStack_68 = 0;
        piStack_64 = (int *)0x0;
        piStack_60 = (int *)0x0;
        uStack_5c = 0;
        unnamed_function_4032(&uStack_74,&uStack_54,uVar17,param6_00);
        if (iStack_68 != 0) {
          piStack_64 = (int *)0x0;
          unnamed_function_14769(iStack_68);
        }
        iStack_68 = (int)uStack_74;
        piStack_64 = uStack_74._4_4_;
        piStack_60 = uStack_6c;
        uStack_5c = uVar17;
        uStack_58 = param6_00;
        if (piStack_30 == piStack_2c) {
          piVar10 = (int *)unnamed_function_1233(&puStack_34,&iStack_68);
        }
        else {
          piVar10 = puStack_34 + (int)piStack_30 * 5;
          piVar10[1] = (int)uStack_74._4_4_;
          iStack_68 = 0;
          *piVar10 = (int)uStack_74;
          piStack_60 = (int *)0x0;
          piVar10[2] = (int)uStack_6c;
          *(ulonglong *)(piVar10 + 3) = CONCAT44(param6_00,uVar17);
          piVar10 = piVar10 + 5;
        }
        piStack_30 = (int *)(((int)piVar10 - (int)puStack_34) / 0x14);
        if (iStack_68 != 0) {
          piStack_64 = (int *)0x0;
          unnamed_function_14769(iStack_68);
        }
        uVar6 = uVar17;
        uVar3 = param6_00;
      } while ((!bVar1) || (puVar4 = puStack_34, !bVar2));
    }
    piStack_64 = (int *)0x0;
    piStack_60 = (int *)0x0;
    iStack_68 = 0;
    piVar10 = (int *)puVar4[1];
    if (piVar10 != (int *)0x0) {
      if ((int)piVar10 < 0) {
code_r0x80426a00:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar12 = *puVar4;
      iStack_68 = export::_Znwm(piVar10);
      piStack_60 = piVar10;
      if (piVar10 != (int *)0x0) {
        memory_copy(0,0,piVar10,uVar12,iStack_68);
      }
    }
    piStack_64 = piStack_60;
    unnamed_function_6946(&uStack_74,&iStack_68,uVar11,param6,0x3ff,0x3f9);
    iVar5 = (int)uStack_74;
    piVar10 = uStack_74._4_4_;
    uStack_74 = 0;
    if (iStack_68 != 0) {
      piStack_64 = (int *)0x0;
      unnamed_function_14769(iStack_68);
    }
    iVar13 = *(int *)(iVar5 + 0x2c);
    if (iVar13 != 0) {
      iVar16 = iVar13;
      if (*(int *)(iVar5 + 0x30) != 0) {
        iVar16 = *(int *)(iVar5 + 0x30) * 0x14;
        do {
          param1_00 = *(int *)(iVar16 + iVar13 + -0x14);
          if (param1_00 != 0) {
            *(undefined4 *)(iVar16 + iVar13 + -0x10) = 0;
            unnamed_function_14769(param1_00);
          }
          iVar16 = iVar16 + -0x14;
        } while (iVar16 != 0);
        iVar16 = *(int *)(iVar5 + 0x2c);
      }
      *(int *)(iVar5 + 0x30) = (iVar13 - iVar16) / 0x14;
      unnamed_function_14769(iVar16);
    }
    *(undefined4 **)(iVar5 + 0x2c) = puStack_34;
    *(ulonglong *)(iVar5 + 0x30) = CONCAT44(piStack_2c,piStack_30);
    *(undefined4 *)(iVar5 + 100) = 2;
    *(undefined1 *)(iVar5 + 0x60) = 0;
    piStack_2c = (int *)0x0;
    puStack_34 = (undefined4 *)0x0;
    piStack_30 = (int *)0x0;
    uStack_74._4_4_ = (int *)((uint)((ulonglong)uStack_74 >> 0x20) & 0xffffff00);
    uStack_74 = CONCAT44(uStack_74._4_4_,0x36316666);
    uStack_6c = (int *)CONCAT13(4,(undefined3)uStack_6c);
    puStack_10 = &uStack_74;
    iStack_4 = iVar5 + 0x108;
    unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
    *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
    if ((int)uStack_6c < 0) {
      unnamed_function_14769((int)uStack_74);
    }
    if (iVar15 != 0) {
      uStack_54 = uStack_54 & 0xffffffff;
      unnamed_function_14769(iVar15);
    }
    if (iStack_48 != 0) {
      piStack_44 = (int *)0x0;
      unnamed_function_14769(iStack_48);
    }
    puVar4 = puStack_34;
    if (puStack_34 != (undefined4 *)0x0) {
      if (piStack_30 != (int *)0x0) {
        iVar15 = (int)piStack_30 * 0x14;
        do {
          iVar13 = *(int *)((int)puVar4 + iVar15 + -0x14);
          if (iVar13 != 0) {
            *(undefined4 *)((int)puVar4 + iVar15 + -0x10) = 0;
            unnamed_function_14769(iVar13);
          }
          iVar15 = iVar15 + -0x14;
        } while (iVar15 != 0);
      }
      piStack_30 = (int *)(((int)puVar4 - (int)puStack_34) / 0x14);
      unnamed_function_14769(puStack_34);
    }
  }
  else {
    iStack_20 = 0;
    piStack_1c = (int *)0x0;
    piStack_18 = (int *)0x0;
    iStack_48 = iVar8;
    piStack_44 = piVar7;
    piStack_40 = piVar10;
    unnamed_function_6946(&iStack_68,&iStack_48,uVar11,param6,0x3ff,0x3f1);
    piVar10 = piStack_64;
    iVar5 = iStack_68;
    iStack_68 = 0;
    piStack_64 = (int *)0x0;
    if (iStack_48 != 0) {
      piStack_44 = (int *)0x0;
      unnamed_function_14769(iStack_48);
    }
    *(undefined1 *)(iVar5 + 0x60) = 1;
    iVar8 = 0;
  }
  *(undefined4 *)(iVar5 + 0x4c) = 0x3f0;
  unnamed_function_4025(&puStack_34,&uStack_28,puVar9[4],puVar9 + 6,puVar9[0xc]);
  piVar7 = piStack_30;
  if ((piStack_30 != (int *)0x0) &&
     (iVar15 = piStack_30[1], piStack_30[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
    iVar15 = piVar7[2];
    if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (((char)puVar9[3] == '\x01') && (cRam001e3138 != '\0')) {
    *(undefined4 *)(iVar5 + 0x14c) = 0x1417;
    *(undefined1 *)(iVar5 + 0x68) = 0;
    iVar15 = *(int *)(iVar5 + 0x150);
    *(undefined4 *)(iVar5 + 0x150) = 0x18fd80;
    uVar11 = *(uint *)(iVar15 + 4);
    if (uVar11 != 0) {
      (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(iVar5 + 0x144));
    }
  }
  uStack_54 = CONCAT44(piVar10,iVar5);
  if (piVar10 == (int *)0x0) {
    uStack_88 = uStack_54;
    unnamed_function_258(puVar9 + 0xd,&uStack_88);
  }
  else {
    piVar10[1] = piVar10[1] + 1;
    uStack_80 = uStack_54;
    unnamed_function_258(puVar9 + 0xd,&uStack_80);
    iVar15 = piVar10[1];
    piVar10[1] = iVar15 + -1;
    if (iVar15 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar15 = piVar10[2];
      if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  if (iVar8 != 0) {
    piStack_1c = (int *)0x0;
    unnamed_function_14769(iVar8);
  }
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F4029   WASM index 4029  Address 0x80426a07 */

undefined1 (*) [16] unnamed_function_4029(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x2c);
  *pauVar1 = *param1;
  *(undefined8 *)pauVar1[1] = *(undefined8 *)param1[1];
  iVar2 = *(int *)(param1[1] + 8);
  *(int *)(pauVar1[1] + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 0xc) = *(undefined4 *)(param1[1] + 0xc);
  iVar2 = *(int *)param1[2];
  *(int *)pauVar1[2] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[2] + 4) = *(undefined4 *)(param1[2] + 4);
  iVar2 = *(int *)(param1[2] + 8);
  *(int *)(pauVar1[2] + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F4030   WASM index 4030  Address 0x80426a98 */

void unnamed_function_4030(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x28);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x20);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x18);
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



/* F4031   WASM index 4031  Address 0x80426ba7 */

void unnamed_function_4031
               (int *param1,undefined4 *param2,int param3,int param4,int param5,int param6)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  puVar5 = (undefined1 *)0x0;
  iVar7 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar3 = param5 * 4 * param6;
  if (iVar3 != 0) {
    if (iVar3 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar5 = (undefined1 *)export::_Znwm(iVar3);
    param1[2] = iVar3;
    *param1 = (int)puVar5;
    if (iVar3 != 0) {
      memory_fill(0,iVar3,0,puVar5);
    }
    param1[1] = iVar3;
  }
  if ((0 < param6) && (0 < param5)) {
    iVar3 = param3 << 2;
    if (param4 < 2) {
      iVar3 = 0;
    }
    iVar8 = 4;
    if (param3 < 2) {
      iVar8 = 0;
    }
    pbVar4 = (byte *)*param2;
    iVar6 = param5;
    puVar2 = puVar5;
    pbVar1 = pbVar4;
    do {
      do {
        pbVar9 = pbVar4 + iVar3 + iVar8;
        pbVar10 = pbVar4 + iVar3;
        pbVar11 = pbVar4 + iVar8;
        *puVar5 = (char)((uint)*pbVar9 + (uint)*pbVar10 + (uint)*pbVar11 + (uint)*pbVar4 >> 2);
        puVar5[1] = (char)((uint)pbVar9[1] + (uint)pbVar10[1] + (uint)pbVar11[1] + (uint)pbVar4[1]
                          >> 2);
        puVar5[2] = (char)((uint)pbVar9[2] + (uint)pbVar10[2] + (uint)pbVar11[2] + (uint)pbVar4[2]
                          >> 2);
        puVar5[3] = (char)((uint)pbVar9[3] + (uint)pbVar10[3] + (uint)pbVar11[3] + (uint)pbVar4[3]
                          >> 2);
        pbVar4 = pbVar4 + 8;
        puVar5 = puVar5 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      pbVar4 = pbVar1 + param3 * 8;
      puVar5 = puVar2 + param5 * 4;
      iVar7 = iVar7 + 1;
      iVar6 = param5;
      puVar2 = puVar5;
      pbVar1 = pbVar4;
    } while (iVar7 != param6);
  }
  return;
}



/* F4032   WASM index 4032  Address 0x80426d3b */

void unnamed_function_4032(undefined8 *param1,uint *param2,int param3,int param4)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  ushort *puVar3;
  undefined1 (*param1_00) [16];
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  uVar8 = 0;
  uVar5 = param3 * param4;
  if (uVar5 == 0) {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    return;
  }
  if ((int)uVar5 < 0) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  iVar6 = uVar5 * 2;
  param1_00 = (undefined1 (*) [16])export::_Znwm(iVar6);
  if (iVar6 != 0) {
    memory_fill(0,iVar6,0,param1_00);
  }
  pauVar7 = (undefined1 (*) [16])*param2;
  if ((7 < uVar5) &&
     ((undefined1 (*) [16])(*param1_00 + iVar6) <= pauVar7 ||
      (undefined1 (*) [16])(*pauVar7 + uVar5 * 4) <= param1_00)) {
    uVar8 = uVar5 & 0x7ffffff8;
    uVar9 = uVar8;
    pauVar1 = pauVar7;
    pauVar2 = param1_00;
    do {
      auVar12 = *pauVar1;
      auVar14 = pauVar1[1];
      uVar11 = auVar12[0];
      auVar13[1] = auVar12[5];
      auVar13[0] = auVar12[1];
      auVar13[2] = auVar12[9];
      auVar13[3] = auVar12[0xd];
      auVar13[4] = auVar14[1];
      auVar13[5] = auVar14[5];
      auVar13[6] = auVar14[9];
      auVar13[7] = auVar14[0xd];
      auVar13[8] = uVar11;
      auVar13[9] = uVar11;
      auVar13[10] = uVar11;
      auVar13[0xb] = uVar11;
      auVar13[0xc] = uVar11;
      auVar13[0xd] = uVar11;
      auVar13[0xe] = uVar11;
      auVar13[0xf] = uVar11;
      auVar13 = i8x16_shr_u(4,auVar13);
      auVar13 = i16x8_extend_low_i8x16_u(auVar13);
      auVar13 = i16x8_shl(8,auVar13);
      auVar15[1] = auVar12[4];
      auVar15[0] = uVar11;
      auVar15[2] = auVar12[8];
      auVar15[3] = auVar12[0xc];
      auVar15[4] = auVar14[0];
      auVar15[5] = auVar14[4];
      auVar15[6] = auVar14[8];
      auVar15[7] = auVar14[0xc];
      auVar15[8] = uVar11;
      auVar15[9] = uVar11;
      auVar15[10] = uVar11;
      auVar15[0xb] = uVar11;
      auVar15[0xc] = uVar11;
      auVar15[0xd] = uVar11;
      auVar15[0xe] = uVar11;
      auVar15[0xf] = uVar11;
      auVar15 = i8x16_shr_u(4,auVar15);
      auVar15 = i16x8_extend_low_i8x16_u(auVar15);
      auVar15 = i16x8_shl(0xc,auVar15);
      auVar16[1] = auVar12[6];
      auVar16[0] = auVar12[2];
      auVar16[2] = auVar12[10];
      auVar16[3] = auVar12[0xe];
      auVar16[4] = auVar14[2];
      auVar16[5] = auVar14[6];
      auVar16[6] = auVar14[10];
      auVar16[7] = auVar14[0xe];
      auVar16[8] = uVar11;
      auVar16[9] = uVar11;
      auVar16[10] = uVar11;
      auVar16[0xb] = uVar11;
      auVar16[0xc] = uVar11;
      auVar16[0xd] = uVar11;
      auVar16[0xe] = uVar11;
      auVar16[0xf] = uVar11;
      auVar18._8_8_ = 0xf0f0f0f0f0f0f0f0;
      auVar18._0_8_ = 0xf0f0f0f0f0f0f0f0;
      auVar16 = i16x8_extend_low_i8x16_u(auVar16 & auVar18);
      auVar17[1] = auVar12[7];
      auVar17[0] = auVar12[3];
      auVar17[2] = auVar12[0xb];
      auVar17[3] = auVar12[0xf];
      auVar17[4] = auVar14[3];
      auVar17[5] = auVar14[7];
      auVar17[6] = auVar14[0xb];
      auVar17[7] = auVar14[0xf];
      auVar17[8] = uVar11;
      auVar17[9] = uVar11;
      auVar17[10] = uVar11;
      auVar17[0xb] = uVar11;
      auVar17[0xc] = uVar11;
      auVar17[0xd] = uVar11;
      auVar17[0xe] = uVar11;
      auVar17[0xf] = uVar11;
      auVar17 = i8x16_shr_u(4,auVar17);
      auVar17 = i16x8_extend_low_i8x16_u(auVar17);
      *pauVar2 = auVar13 | auVar15 | auVar16 | auVar17;
      pauVar1 = pauVar1 + 2;
      pauVar2 = pauVar2 + 1;
      uVar9 = uVar9 - 8;
    } while (uVar9 != 0);
    if (uVar5 == uVar8) goto code_r0x80426ee4;
  }
  iVar6 = uVar5 - uVar8;
  puVar3 = (ushort *)(*param1_00 + uVar8 * 2);
  pbVar10 = *pauVar7 + uVar8 * 4;
  do {
    *puVar3 = pbVar10[2] & 0xf0 | (pbVar10[1] & 0xf0) << 4 | (*pbVar10 & 0xf0) << 8 |
              (ushort)(pbVar10[3] >> 4);
    puVar3 = puVar3 + 1;
    pbVar10 = pbVar10 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
code_r0x80426ee4:
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  iVar6 = uVar5 * 2;
  if (-1 < iVar6) {
    uVar4 = export::_Znwm(iVar6);
    *(int *)(param1 + 1) = iVar6;
    *(undefined4 *)param1 = uVar4;
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,uVar4);
    }
    *(int *)((int)param1 + 4) = iVar6;
    if (iVar6 != 0) {
      memory_copy(0,0,iVar6,param1_00,uVar4);
    }
    unnamed_function_14769(param1_00);
    return;
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F4033   WASM index 4033  Address 0x80426f5e */

void unnamed_function_4033(undefined4 param1,int param2)

{
  int param1_00;
  int *piVar1;
  int *piVar2;
  
  param1_00 = *(int *)(param2 + 0x14);
  *(undefined8 *)(param2 + 0x14) = 0;
  *(undefined4 *)(param2 + 0x1c) = 0;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  if (*(int *)(param2 + 0x30) != 0) {
    piVar1 = *(int **)(param2 + 0x2c);
    piVar2 = piVar1 + *(int *)(param2 + 0x30) * 5;
    do {
      piVar1[0] = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      if (*piVar1 != 0) {
        unnamed_function_14769(*piVar1);
      }
      piVar1 = piVar1 + 5;
    } while (piVar1 != piVar2);
  }
  return;
}



/* F4034   WASM index 4034  Address 0x80426fdb */

undefined8 * unnamed_function_4034(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x40);
  *(undefined8 *)((int)puVar1 + 5) = *(undefined8 *)((int)param1 + 5);
  *puVar1 = *param1;
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
  iVar2 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 3,*(undefined4 *)(param1 + 3),*(undefined4 *)((int)param1 + 0x1c));
  }
  else {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
    puVar1[3] = param1[3];
  }
  puVar1[5] = param1[5];
  puVar1[6] = param1[6];
  iVar2 = *(int *)(param1 + 7);
  *(int *)(puVar1 + 7) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F4035   WASM index 4035  Address 0x80427096 */

void unnamed_function_4035(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x38);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x23) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
    }
    piVar1 = *(int **)(param1 + 0x14);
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



/* F4036   WASM index 4036  Address 0x80427168 */

undefined8 * unnamed_function_4036(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x20);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  param1_00[2] = param1[2];
  param1_00[3] = param1[3];
  return param1_00;
}



/* F4037   WASM index 4037  Address 0x804271bd */

void unnamed_function_4037(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4038(*param1,param2);
  return;
}



/* F4038   WASM index 4038  Address 0x804271cb */

void unnamed_function_4038(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x18fdf0;
  uStack_20 = 0x1418;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_322(puStack_28,(uint)(byte)pcStack_18[2]);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18fe00;
  iStack_2c = 0x18fe00;
  uStack_30 = 0x1419;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 4),*(undefined4 *)(pcStack_18 + 8));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0xc);
        uStack_10 = *(undefined8 *)(pcStack_18 + 4);
      }
      unnamed_function_193(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fe00;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1419;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar3 - *(int *)(pcStack_18 + 0x1c) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4039   WASM index 4039  Address 0x804274a9 */

undefined1 * unnamed_function_4039(undefined1 *param1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined1 *)export::_Znwm(0x2c);
  *puVar1 = *param1;
  if ((char)param1[0xf] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 4,*(undefined4 *)(param1 + 4),*(undefined4 *)(param1 + 8));
  }
  else {
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param1 + 0xc);
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  }
  if ((char)param1[0x1b] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x10,*(undefined4 *)(param1 + 0x10),*(undefined4 *)(param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(param1 + 0x18);
    *(undefined8 *)(puVar1 + 0x10) = *(undefined8 *)(param1 + 0x10);
  }
  uVar5 = *(undefined8 *)(param1 + 0x1c);
  *(undefined8 *)(puVar1 + 0x1c) = uVar5;
  *(undefined4 *)(puVar1 + 0x24) = *(undefined4 *)(param1 + 0x24);
  puVar4 = *(uint **)(param1 + 0x28);
  *(uint **)(puVar1 + 0x28) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)(puVar1 + 0x1c) = uVar2;
  }
  return puVar1;
}



/* F4040   WASM index 4040  Address 0x80427578 */

void unnamed_function_4040(int param1)

{
  uint uVar1;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x28) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1c));
    }
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    }
    if (*(char *)(param1 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F4041   WASM index 4041  Address 0x804275d1 */

void unnamed_function_4041(undefined4 *param1,int param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined8 uStack_58;
  undefined1 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  iVar1 = unnamed_function_3980(param2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x175fb0;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    uStack_8 = 0;
    uStack_58 = 0;
    unnamed_function_258(param1,&uStack_58);
  }
  else {
    unnamed_function_2470(&uStack_8,param2,0);
    uStack_4c = *(undefined1 *)(param2 + 0xc);
    if (*(char *)(param2 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,*(undefined4 *)(param2 + 0x10),*(undefined4 *)(param2 + 0x14));
    }
    else {
      iStack_40 = *(int *)(param2 + 0x18);
      uStack_48 = *(undefined8 *)(param2 + 0x10);
    }
    uStack_3c = *(undefined8 *)(param2 + 0x1c);
    uStack_34 = *(undefined4 *)(param2 + 0x24);
    puStack_30 = *(uint **)(param2 + 0x28);
    if (*puStack_30 != 0) {
      uVar4 = (**(code **)((ulonglong)*puStack_30 * 4))((int)uStack_3c);
      uStack_3c = CONCAT44(uStack_3c._4_4_,uVar4);
    }
    if (*(char *)(param2 + 0x37) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2c,*(undefined4 *)(param2 + 0x2c),*(undefined4 *)(param2 + 0x30));
    }
    else {
      iStack_24 = *(undefined4 *)(param2 + 0x34);
      uStack_2c = *(undefined8 *)(param2 + 0x2c);
    }
    iStack_c = 0x18fe70;
    uStack_10 = 0x141a;
    uStack_20 = *(undefined4 *)(param2 + 0x38);
    uStack_1c = *(undefined1 *)(param2 + 0x3c);
    puVar3 = (undefined1 *)export::_Znwm(0x34);
    *puVar3 = uStack_4c;
    if (iStack_40 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar3 + 4,(undefined4)uStack_48,uStack_48._4_4_);
    }
    else {
      *(int *)(puVar3 + 0xc) = iStack_40;
      *(undefined8 *)(puVar3 + 4) = uStack_48;
    }
    *(undefined8 *)(puVar3 + 0x10) = uStack_3c;
    *(undefined4 *)(puVar3 + 0x18) = uStack_34;
    *(uint **)(puVar3 + 0x1c) = puStack_30;
    if (*puStack_30 != 0) {
      uVar4 = (**(code **)((ulonglong)*puStack_30 * 4))((int)uStack_3c);
      *(undefined4 *)(puVar3 + 0x10) = uVar4;
    }
    *(int *)(puVar3 + 0x28) = iStack_24;
    *(undefined8 *)(puVar3 + 0x20) = uStack_2c;
    uStack_2c = 0;
    iStack_24 = 0;
    *(undefined4 *)(puVar3 + 0x2c) = uStack_20;
    puVar3[0x30] = uStack_1c;
    apuStack_18[0] = puVar3;
    unnamed_function_3104(param1,&uStack_8,apuStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
    }
    if (iStack_24 < 0) {
      unnamed_function_14769((undefined4)uStack_2c);
    }
    if (puStack_30[1] != 0) {
      (**(code **)((ulonglong)puStack_30[1] * 4))((undefined4)uStack_3c);
    }
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar1 = uStack_8._4_4_[2];
      if ((iVar1 == 0) || (uStack_8._4_4_[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 0x10) * 4))(uStack_8._4_4_);
      }
    }
  }
  return;
}



/* F4042   WASM index 4042  Address 0x804278fe */

void unnamed_function_4042(undefined4 *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *param1_00;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar3 = *param1;
  iVar4 = param1[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iStack_14 = 0x18fe50;
  uStack_18 = 0x141b;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = iVar4;
  *puStack_20 = uVar3;
  pcVar5 = (char *)*param2;
  if (*pcVar5 == '\x01') {
    if (pcVar5[1] == '\0') {
      iVar4 = *(int *)(pcVar5 + 8);
      uStack_38 = *(undefined8 *)(pcVar5 + 4);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      uStack_10 = uStack_38;
      unnamed_function_258(puStack_20,&uStack_38);
    }
  }
  else {
    if (*(int *)(pcVar5 + 0x1c) == *(int *)(pcVar5 + 0x20)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar5 + 0x18,&puStack_20);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar5 + 0x18) + *(int *)(pcVar5 + 0x1c) * 0x10);
      *puVar2 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar2 + 1) = uStack_18;
      *(int *)((int)puVar2 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar5 + 0x1c) = (int)puVar2 - *(int *)(pcVar5 + 0x18) >> 4;
  }
  uVar3 = *param1;
  iVar4 = param1[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar1 = 0x18fe60;
  iStack_24 = 0x18fe60;
  uStack_28 = 0x141c;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar4;
  *param1_00 = uVar3;
  puStack_30 = param1_00;
  if (*pcVar5 == '\x01') {
    if (pcVar5[1] == '\x01') {
      if (pcVar5[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar5 + 0xc),*(undefined4 *)(pcVar5 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar5 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar5 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar5 + 0x28) == *(int *)(pcVar5 + 0x2c)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar5 + 0x24,&puStack_30);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar5 + 0x24) + *(int *)(pcVar5 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18fe60;
      *puVar2 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar2 + 1) = 0x141c;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar5 + 0x28) = (int)puVar2 - *(int *)(pcVar5 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  piVar6 = (int *)param2[1];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F4043   WASM index 4043  Address 0x80427bf5 */

void unnamed_function_4043(undefined4 param1,undefined4 *param2,int *param3)

{
  byte bVar1;
  uint param4;
  ulonglong *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint param7;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  ulonglong uVar14;
  int iVar15;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  piVar4 = (int *)*param2;
  iVar5 = *param3;
  if (iVar5 == 0) {
    piVar6 = piVar4 + 10;
    uStack_10 = CONCAT44(uStack_10._4_4_,piVar6);
    uStack_58 = CONCAT44(uStack_58._4_4_,0x1e3150);
    unnamed_function_167(&uStack_48,&uStack_58,piVar6,&uStack_10);
    *(int *)((int)(undefined8 *)uStack_48 + 0x14) =
         *(int *)((int)(undefined8 *)uStack_48 + 0x14) + 1;
    unnamed_function_2470(&uStack_58,piVar6,0);
    iStack_3c = 0x18fe90;
    uStack_40 = 0x141e;
    uVar12 = *(undefined8 *)(piVar4 + 8);
    iVar11 = piVar4[0xd];
    iVar5 = piVar4[0xe];
    puVar3 = (undefined8 *)export::_Znwm(0x10);
    *(char *)((int)puVar3 + 0xc) = (char)iVar5;
    *(int *)(puVar3 + 1) = iVar11;
    *puVar3 = uVar12;
    uStack_48 = CONCAT44(uStack_48._4_4_,puVar3);
    unnamed_function_3104(param1,&uStack_58,&uStack_48);
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))((undefined8 *)uStack_48);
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
  }
  else {
    uVar12 = *(undefined8 *)(piVar4 + 8);
    piVar6 = (int *)param3[1];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar13 = (int)*(char *)((int)piVar4 + 0xb);
    iVar11 = piVar4[1];
    if (-1 < iVar13) {
      iVar11 = iVar13;
    }
    uVar7 = iVar11 + 1;
    if (0x7fffffee < uVar7) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar8 = (int *)*piVar4;
    if (uVar7 < 0xb) {
      uStack_50 = CONCAT13((char)uVar7,(undefined3)uStack_50);
      puVar3 = &uStack_58;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_50 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_58 = CONCAT44(uVar7,puVar3);
    }
    if (iVar11 != 0) {
      if (-1 < iVar13) {
        piVar8 = piVar4;
      }
      memory_copy(0,0,iVar11,piVar8,puVar3);
    }
    *(undefined2 *)((int)puVar3 + iVar11) = 0x23;
    uVar7 = (uint)*(char *)((int)piVar4 + 0x1f);
    piVar8 = (int *)piVar4[5];
    if (-1 < (int)uVar7) {
      piVar8 = piVar4 + 5;
    }
    param7 = piVar4[6];
    if (-1 < (int)uVar7) {
      param7 = uVar7;
    }
    iVar11 = (uStack_50 & 0x7fffffff) - 1;
    uVar7 = (uint)uStack_50._3_1_;
    if (-1 < (int)uVar7) {
      iVar11 = 10;
    }
    param4 = (uint)uStack_58._4_4_;
    if (-1 < (int)uVar7) {
      param4 = uVar7;
    }
    if (iVar11 - param4 < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_58,iVar11,(param7 + param4) - iVar11,param4,param4,0,param7,piVar8);
    }
    else if (param7 != 0) {
      puVar3 = (undefined8 *)uStack_58;
      if (-1 < (int)uVar7) {
        puVar3 = &uStack_58;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,piVar8,param4 + (int)puVar3);
      }
      iVar11 = param7 + param4;
      if ((int)uStack_50 < 0) {
        uStack_58 = CONCAT44(iVar11,(undefined8 *)uStack_58);
      }
      else {
        uStack_50 = CONCAT13((char)iVar11,(undefined3)uStack_50) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar3) = 0;
    }
    uStack_40 = uStack_50;
    uStack_48 = uStack_58;
    uStack_58 = 0;
    uVar7 = 0;
    uStack_50 = 0;
    iVar11 = piVar4[3];
    if (iVar11 == 0) {
      uStack_20 = uStack_20 & 0xffffffffffffff00;
      uStack_18 = uStack_18 & 0xffffff;
    }
    else {
      export::_ZNSt3__29to_stringEi(auStack_2c,iVar11);
      puVar2 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_2c,0,0x1554e6,1);
      uStack_18 = (uint)puVar2[1];
      uVar14 = *puVar2;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      uStack_20._4_4_ = (uint)(uVar14 >> 0x20);
      uVar7 = uStack_18 >> 0x18;
      param4 = uStack_20._4_4_;
      uStack_20 = uVar14;
    }
    puVar3 = (undefined8 *)uStack_20;
    if (-1 < (char)uVar7) {
      param4 = uVar7;
      puVar3 = &uStack_20;
    }
    iVar13 = (uStack_40 & 0x7fffffff) - 1;
    iVar15 = (int)uStack_40._3_1_;
    if (-1 < iVar15) {
      iVar13 = 10;
    }
    iVar10 = uStack_48._4_4_;
    if (-1 < iVar15) {
      iVar10 = iVar15;
    }
    if ((uint)(iVar13 - iVar10) < param4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_48,iVar13,(param4 + iVar10) - iVar13,iVar10,iVar10,0,param4,puVar3);
      uVar7 = uStack_18 >> 0x18;
    }
    else if (param4 != 0) {
      puVar9 = (undefined8 *)uStack_48;
      if (-1 < iVar15) {
        puVar9 = &uStack_48;
      }
      if (param4 != 0) {
        memory_copy(0,0,param4,puVar3,iVar10 + (int)puVar9);
      }
      iVar10 = param4 + iVar10;
      if ((int)uStack_40 < 0) {
        uStack_48 = CONCAT44(iVar10,(undefined8 *)uStack_48);
      }
      else {
        uStack_40 = CONCAT13((char)iVar10,(undefined3)uStack_40) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar9) = 0;
    }
    uStack_8 = uStack_40;
    uStack_10 = uStack_48;
    uStack_48 = 0;
    uStack_40 = 0;
    if ((char)uVar7 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    if ((iVar11 != 0) && (cStack_21 < '\0')) {
      unnamed_function_14769(auStack_2c[0]);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
    if ((int)uStack_50 < 0) {
      unnamed_function_14769((undefined8 *)uStack_58);
    }
    if (*(char *)((int)piVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,*piVar4,piVar4[1]);
    }
    else {
      uStack_40 = piVar4[2];
      uStack_48 = *(undefined8 *)piVar4;
    }
    bVar1 = *(byte *)(piVar4 + 4);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_4c = 0x18fe80;
    uStack_50 = 0x141d;
    uStack_38 = uVar12;
    piVar8 = (int *)export::_Znwm(8);
    piVar8[1] = (int)piVar6;
    *piVar8 = iVar5;
    uStack_58 = CONCAT44(uStack_58._4_4_,piVar8);
    unnamed_function_3987(param1,&uStack_10,&uStack_48,bVar1 & 1,&uStack_58,piVar4[3]);
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))((undefined8 *)uStack_58);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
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



/* F4044   WASM index 4044  Address 0x804281d8 */

void unnamed_function_4044(undefined4 *param1,undefined4 *param2,int *param3)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *******param1_00;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *param2_00;
  int iVar13;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined1 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 ******ppppppuStack_10;
  int iStack_c;
  char cStack_5;
  char cStack_1;
  
  uVar10 = 0;
  iVar6 = *param3;
  if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x175fb0;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    puStack_48 = (undefined8 *)0x0;
    piStack_44 = (int *)0x0;
    uStack_58 = 0;
    unnamed_function_258(param1,&uStack_58);
  }
  else {
    pcVar7 = (char *)*param2;
    if (*pcVar7 == '\x01') {
      iVar4 = unnamed_function_172(iVar6 + 0x20,pcVar7 + 4);
      if (iVar4 != 0) {
        uStack_40 = (undefined8 *)
                    unnamed_function_1653
                              (*(undefined4 *)(*param3 + 0xc),
                               *(double *)
                                (*(int *)(iVar6 + 0x14) + *(int *)(iVar4 + 0x14) * 0x18 + 0x10));
code_r0x8042857d:
        if (uStack_40 != (undefined8 *)0x0) {
          puStack_48 = (undefined8 *)*param3;
          piStack_44 = (int *)param3[1];
          if (piStack_44 != (int *)0x0) {
            piStack_44[1] = piStack_44[1] + 1;
          }
          piStack_28 = (int *)0x0;
          uStack_2c = 0;
          uStack_24 = 1;
          uStack_30 = *(undefined4 *)((int)uStack_40 + 0xc);
          uStack_38 = *uStack_40;
          if (*(int *)(pcVar7 + 0x2c) == 0) {
            unnamed_function_3985(param1,&puStack_48,(uint)(byte)pcVar7[0x30]);
          }
          else {
            unnamed_function_3994(param1,&puStack_48,*(int *)(pcVar7 + 0x2c));
          }
          piVar3 = piStack_28;
          if ((piStack_28 != (int *)0x0) &&
             (iVar6 = piStack_28[1], piStack_28[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
            iVar6 = piVar3[2];
            if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = piStack_44;
          if (piStack_44 == (int *)0x0) {
            return;
          }
          iVar6 = piStack_44[1];
          piStack_44[1] = iVar6 + -1;
          if (iVar6 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar6 = piVar3[2];
          if ((iVar6 != 0) && (piVar3[2] = iVar6 + -1, iVar6 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          return;
        }
      }
    }
    else {
      piVar3 = (int *)unnamed_function_2504(*(int *)(iVar6 + 0xc));
      uVar8 = piVar3[1];
      if (uVar8 != 0) {
        iVar6 = 0;
        do {
          if (*(int *)(*piVar3 + iVar6 + 0xc) == 0x1c) {
            iVar4 = unnamed_function_2466(*(undefined4 *)(*param3 + 0xc),*piVar3 + iVar6);
            if (iVar4 == 0) {
              puVar5 = (undefined8 *)export::_Znwm(0x10);
              *(undefined1 *)((int)puVar5 + 0xc) = 0;
              *(undefined4 *)(puVar5 + 1) = uRam00144f8e;
              *puVar5 = uRam00144f86;
              puVar2 = (undefined4 *)export::_Znwm(0x3c);
              *puVar2 = 0x175fb0;
              *(undefined8 *)(puVar2 + 1) = 0;
              *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
              *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
              *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
              param1[1] = puVar2;
              *param1 = puVar2 + 3;
              piStack_44 = (int *)0xc;
              uStack_40 = (undefined8 *)0x80000010;
              puStack_48 = puVar5;
              unnamed_function_275(param1,&puStack_48);
              if (-1 < (int)uStack_40) {
                return;
              }
              unnamed_function_14769(puStack_48);
              return;
            }
            cStack_1 = '\0';
            unnamed_function_2503
                      (&puStack_48,iVar4,*piVar3 + iVar6,
                       (uint)*(byte *)(*(int *)(*param3 + 0xc) + 4),&cStack_1);
            if (cStack_1 == '\x01') {
              iVar4 = (int)uStack_40._3_1_;
              piVar9 = piStack_44;
              if (-1 < iVar4) {
                piVar9 = (int *)iVar4;
              }
              if (piVar9 != (int *)0x0) {
                if (*(char *)(*(int *)(pcVar7 + 0x1c) + 8) == '\x01') {
                  if (-1 < iVar4) {
                    iStack_18 = (int)uStack_40;
                    uStack_20 = CONCAT44(piStack_44,puStack_48);
                  }
                  else {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_20,puStack_48,piStack_44);
                  }
                  unnamed_function_1375(&ppppppuStack_10,&uStack_20);
                  bVar1 = false;
                  iVar11 = (int)cStack_5;
                  iVar4 = iStack_c;
                  if (-1 < iVar11) {
                    iVar4 = iVar11;
                  }
                  iVar13 = (int)pcVar7[0x2b];
                  iVar12 = *(int *)(pcVar7 + 0x24);
                  if (-1 < iVar13) {
                    iVar12 = iVar13;
                  }
                  if (iVar4 == iVar12) {
                    param1_00 = (undefined4 *******)ppppppuStack_10;
                    if (-1 < iVar11) {
                      param1_00 = &ppppppuStack_10;
                    }
                    param2_00 = *(char **)(pcVar7 + 0x20);
                    if (-1 < iVar13) {
                      param2_00 = pcVar7 + 0x20;
                    }
                    iVar4 = unnamed_function_14743(param1_00,param2_00,iVar4);
                    bVar1 = iVar4 == 0;
                  }
                  if (iVar11 < 0) {
                    unnamed_function_14769(ppppppuStack_10);
                  }
                  if (iStack_18 < 0) {
                    unnamed_function_14769((undefined4)uStack_20);
                  }
                  if (bVar1) goto code_r0x80428557;
                }
                else {
                  iVar4 = (**(code **)((ulonglong)*(uint *)(pcVar7 + 0x18) * 4))
                                    (pcVar7 + 0x10,&puStack_48);
                  if (iVar4 != 0) {
code_r0x80428557:
                    iVar4 = *piVar3;
                    if ((int)uStack_40 < 0) {
                      unnamed_function_14769(puStack_48);
                    }
                    uStack_40 = (undefined8 *)(iVar6 + iVar4);
                    goto code_r0x8042857d;
                  }
                }
              }
            }
            if ((int)uStack_40 < 0) {
              unnamed_function_14769(puStack_48);
            }
            uVar8 = piVar3[1];
          }
          iVar6 = iVar6 + 0x28;
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar8);
      }
    }
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x175fb0;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    puStack_48 = (undefined8 *)0x0;
    piStack_44 = (int *)0x0;
    uStack_50 = 0;
    unnamed_function_258(param1,&uStack_50);
  }
  return;
}



/* F4045   WASM index 4045  Address 0x80428747 */

undefined1 * unnamed_function_4045(undefined1 *param1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined1 *)export::_Znwm(0x34);
  *puVar1 = *param1;
  if ((char)param1[0xf] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 4,*(undefined4 *)(param1 + 4),*(undefined4 *)(param1 + 8));
  }
  else {
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param1 + 0xc);
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  }
  uVar5 = *(undefined8 *)(param1 + 0x10);
  *(undefined8 *)(puVar1 + 0x10) = uVar5;
  *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(param1 + 0x18);
  puVar4 = *(uint **)(param1 + 0x1c);
  *(uint **)(puVar1 + 0x1c) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)(puVar1 + 0x10) = uVar2;
  }
  if ((char)param1[0x2b] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x20,*(undefined4 *)(param1 + 0x20),*(undefined4 *)(param1 + 0x24));
  }
  else {
    *(undefined4 *)(puVar1 + 0x28) = *(undefined4 *)(param1 + 0x28);
    *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(param1 + 0x20);
  }
  puVar1[0x30] = param1[0x30];
  *(undefined4 *)(puVar1 + 0x2c) = *(undefined4 *)(param1 + 0x2c);
  return puVar1;
}



/* F4046   WASM index 4046  Address 0x8042882a */

void unnamed_function_4046(int param1)

{
  uint uVar1;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x2b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x1c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x10));
    }
    if (*(char *)(param1 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F4047   WASM index 4047  Address 0x80428883 */

void unnamed_function_4047(undefined4 *param1,undefined4 *param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined8 *)*param2;
  uVar4 = *(undefined4 *)puVar3;
  iVar5 = *(int *)((int)puVar3 + 4);
  uVar1 = *puVar3;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *puVar2 = 0x18fa80;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  uStack_10 = uVar1;
  uStack_8 = uVar4;
  iStack_4 = iVar5;
  unnamed_function_258(param1,&uStack_10);
  return;
}



/* F4048   WASM index 4048  Address 0x8042894a */

void unnamed_function_4048(undefined4 *param1,undefined4 *param2,int *param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  double *pdVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  undefined1 uStack_4;
  
  if ((*param3 == 0) || (iVar3 = *(int *)(*param3 + 0xc), iVar3 == 0)) {
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x175fb0;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    uStack_28 = 0;
    uStack_38 = 0;
    unnamed_function_258(param1,&uStack_38);
  }
  else {
    pdVar4 = (double *)*param2;
    puStack_20 = (undefined8 *)unnamed_function_1653(iVar3,*pdVar4);
    if (puStack_20 == (undefined8 *)0x0) {
      puVar2 = (undefined4 *)export::_Znwm(0x3c);
      *puVar2 = 0x175fb0;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
      param1[1] = puVar2;
      *param1 = puVar2 + 3;
      uStack_28 = 0;
      uStack_30 = 0;
      unnamed_function_258(param1,&uStack_30);
    }
    else {
      iVar3 = param3[1];
      uStack_28 = *(undefined8 *)param3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      piStack_8 = (int *)0x0;
      uStack_c = 0;
      uStack_4 = 1;
      uStack_10 = *(undefined4 *)((int)puStack_20 + 0xc);
      uStack_18 = *puStack_20;
      if (*(int *)(pdVar4 + 1) == 0) {
        unnamed_function_3985(param1,&uStack_28,(uint)*(byte *)((int)pdVar4 + 0xc));
      }
      else {
        unnamed_function_3994(param1,&uStack_28,*(int *)(pdVar4 + 1));
      }
      piVar1 = piStack_8;
      if ((piStack_8 != (int *)0x0) && (iVar3 = piStack_8[1], piStack_8[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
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
  }
  return;
}



/* F4049   WASM index 4049  Address 0x80428bd2 */

undefined1 (*) [16] unnamed_function_4049(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x10);
  *pauVar1 = *param1;
  return pauVar1;
}



/* F4050   WASM index 4050  Address 0x80428beb */

undefined8 * unnamed_function_4050(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x40);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined1 *)(param1_00 + 2) = *(undefined1 *)(param1 + 2);
  *(undefined4 *)((int)param1_00 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x14),*(undefined4 *)((int)param1 + 0x14),
               *(undefined4 *)(param1 + 3));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
    *(undefined8 *)((int)param1_00 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
  }
  param1_00[4] = param1[4];
  if (*(char *)((int)param1 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 5,*(undefined4 *)(param1 + 5),*(undefined4 *)((int)param1 + 0x2c));
  }
  else {
    *(undefined4 *)(param1_00 + 6) = *(undefined4 *)(param1 + 6);
    param1_00[5] = param1[5];
  }
  *(undefined1 *)(param1_00 + 7) = *(undefined1 *)(param1 + 7);
  *(undefined4 *)((int)param1_00 + 0x34) = *(undefined4 *)((int)param1 + 0x34);
  return param1_00;
}



/* F4051   WASM index 4051  Address 0x80428cdd */

void unnamed_function_4051(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0x33) < '\0') {
      unnamed_function_14769(param1[10]);
    }
    if (*(char *)((int)param1 + 0x1f) < '\0') {
      unnamed_function_14769(param1[5]);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F4052   WASM index 4052  Address 0x80428d36 */

undefined4 * unnamed_function_4052(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x84);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param1 + 5);
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,param1[6],param1[7]);
  }
  else {
    puVar1[8] = param1[8];
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
  }
  uVar6 = *(undefined8 *)(param1 + 9);
  *(undefined8 *)(puVar1 + 9) = uVar6;
  puVar1[0xb] = param1[0xb];
  puVar5 = (uint *)param1[0xc];
  puVar1[0xc] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[9] = uVar2;
  }
  if (*(char *)((int)param1 + 0x3f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xd,param1[0xd],param1[0xe]);
  }
  else {
    puVar1[0xf] = param1[0xf];
    *(undefined8 *)(puVar1 + 0xd) = *(undefined8 *)(param1 + 0xd);
  }
  *(undefined1 *)(puVar1 + 0x11) = *(undefined1 *)(param1 + 0x11);
  puVar1[0x10] = param1[0x10];
  if (*(char *)((int)param1 + 0x53) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x12,param1[0x12],param1[0x13]);
  }
  else {
    puVar1[0x14] = param1[0x14];
    *(undefined8 *)(puVar1 + 0x12) = *(undefined8 *)(param1 + 0x12);
  }
  *(undefined1 *)(puVar1 + 0x16) = *(undefined1 *)(param1 + 0x16);
  puVar1[0x15] = param1[0x15];
  if (*(char *)((int)param1 + 0x67) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x17,param1[0x17],param1[0x18]);
  }
  else {
    puVar1[0x19] = param1[0x19];
    *(undefined8 *)(puVar1 + 0x17) = *(undefined8 *)(param1 + 0x17);
  }
  if (*(char *)((int)param1 + 0x73) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x1a,param1[0x1a],param1[0x1b]);
  }
  else {
    puVar1[0x1c] = param1[0x1c];
    *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(param1 + 0x1a);
  }
  *(undefined1 *)(puVar1 + 0x1e) = *(undefined1 *)(param1 + 0x1e);
  puVar1[0x1d] = param1[0x1d];
  puVar1[0x1f] = param1[0x1f];
  *(undefined1 *)(puVar1 + 0x20) = *(undefined1 *)(param1 + 0x20);
  return puVar1;
}



/* F4053   WASM index 4053  Address 0x80428f82 */

void unnamed_function_4053(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_4012(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4054   WASM index 4054  Address 0x80428f93 */

undefined8 * unnamed_function_4054(undefined8 *param1)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  param1_00 = (undefined8 *)export::_Znwm(0x48);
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
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(param1_00 + 3) = *(undefined4 *)(param1 + 3);
    param1_00[2] = param1[2];
  }
  uVar5 = *(undefined8 *)((int)param1 + 0x1c);
  *(undefined8 *)((int)param1_00 + 0x1c) = uVar5;
  *(undefined4 *)((int)param1_00 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
  puVar3 = *(uint **)(param1 + 5);
  *(uint **)(param1_00 + 5) = puVar3;
  uVar2 = *puVar3;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))((int)uVar5);
    *(undefined4 *)((int)param1_00 + 0x1c) = uVar1;
  }
  if (*(char *)((int)param1 + 0x37) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x2c),*(undefined4 *)((int)param1 + 0x2c),
               *(undefined4 *)(param1 + 6));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x34) = *(undefined4 *)((int)param1 + 0x34);
    *(undefined8 *)((int)param1_00 + 0x2c) = *(undefined8 *)((int)param1 + 0x2c);
  }
  *(undefined1 *)((int)param1_00 + 0x3c) = *(undefined1 *)((int)param1 + 0x3c);
  *(undefined4 *)(param1_00 + 7) = *(undefined4 *)(param1 + 7);
  *(undefined4 *)(param1_00 + 8) = *(undefined4 *)(param1 + 8);
  iVar4 = *(int *)((int)param1 + 0x44);
  *(int *)((int)param1_00 + 0x44) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return param1_00;
}



/* F4055   WASM index 4055  Address 0x804290d5 */

void unnamed_function_4055(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    piVar1 = (int *)param1[0x11];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)((int)param1 + 0x37) < '\0') {
      unnamed_function_14769(param1[0xb]);
    }
    if (*(uint *)(param1[10] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[10] + 4) * 4))(param1[7]);
    }
    if (*(char *)((int)param1 + 0x1b) < '\0') {
      unnamed_function_14769(param1[4]);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F4056   WASM index 4056  Address 0x8042919b */

void unnamed_function_4056(undefined4 param1,int *param2,undefined4 param3)

{
  unnamed_function_2465(param1,*(int *)*param2 + 0xc,((int *)*param2)[2]);
  return;
}



/* F4057   WASM index 4057  Address 0x804291b6 */

void unnamed_function_4057(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x18fa80;
  param1[1] = puVar2;
  puVar12 = puVar2 + 3;
  *param1 = puVar12;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iStack_14 = 0x18fef0;
  uStack_18 = 0x141f;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar7;
  puVar3[2] = uVar6;
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  puVar3[5] = puVar8;
  puVar3[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  puStack_20 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      (**(code **)((ulonglong)uVar5 * 4))(&uStack_10,puVar3 + 2,pcVar10 + 2);
      uStack_38 = uStack_10;
      unnamed_function_258(puVar3,&uStack_38);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x14) == *(int *)(pcVar10 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x10,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x10) + *(int *)(pcVar10 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x14) = (int)puVar4 - *(int *)(pcVar10 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18ff00;
  iStack_24 = 0x18ff00;
  uStack_28 = 0x1420;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 4),*(undefined4 *)(pcVar10 + 8));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0xc);
        uStack_10 = *(undefined8 *)(pcVar10 + 4);
      }
      unnamed_function_275(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x20) == *(int *)(pcVar10 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x1c,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x1c) + *(int *)(pcVar10 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18ff00;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x1420;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x20) = (int)puVar4 - *(int *)(pcVar10 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F4058   WASM index 4058  Address 0x804294f4 */

void unnamed_function_4058(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = *param2;
  unnamed_function_3930(auStack_18,iVar3,*(double *)(iVar3 + 0x10));
  uVar1 = *(undefined4 *)(iVar3 + 0x18);
  piVar2 = *(int **)(iVar3 + 0x1c);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  uStack_20 = 0x1421;
  uStack_8 = *(undefined4 *)(iVar3 + 0x14);
  uStack_10 = *(undefined8 *)(iVar3 + 0xc);
  iStack_1c = 0x190040;
  apuStack_28[0] = (undefined4 *)export::_Znwm(0x14);
  apuStack_28[0][1] = piVar2;
  *apuStack_28[0] = uVar1;
  if (piVar2 == (int *)0x0) {
    apuStack_28[0][4] = *(undefined4 *)(iVar3 + 0x14);
    *(undefined8 *)(apuStack_28[0] + 2) = *(undefined8 *)(iVar3 + 0xc);
  }
  else {
    piVar2[1] = piVar2[1] + 1;
    apuStack_28[0][4] = uStack_8;
    *(undefined8 *)(apuStack_28[0] + 2) = uStack_10;
    iVar3 = piVar2[1];
    piVar2[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  unnamed_function_4060(param1,auStack_18,apuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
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



/* F4059   WASM index 4059  Address 0x8042968b */

void unnamed_function_4059(undefined4 *param1,int *param2,int *param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_20;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  iVar2 = *param3;
  if (iVar2 == 0) {
    unnamed_function_2483(auStack_8,*param2,*param2 + 8);
    iStack_c = 0x190030;
    uStack_10 = 0x1422;
    iStack_18 = 0x1423;
    unnamed_function_4064(param1,auStack_8,&iStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(iStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    iVar3 = param3[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x18fa80;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_20 = CONCAT44(iVar3,iVar2);
    iStack_18 = iVar2;
    iStack_14 = iVar3;
    unnamed_function_258(param1,&uStack_20);
  }
  return;
}



/* F4060   WASM index 4060  Address 0x804297fa */

void unnamed_function_4060(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x18fa80;
  param1[1] = puVar2;
  puVar11 = puVar2 + 3;
  *param1 = puVar11;
  uVar4 = param3[2];
  uVar5 = *param3;
  uVar6 = param3[1];
  puVar7 = (uint *)param3[3];
  if (*puVar7 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar7 * 4))(uVar5);
  }
  iVar1 = 0x18ffc0;
  iStack_14 = 0x18ffc0;
  uStack_18 = 0x1424;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar6;
  puStack_20[2] = uVar5;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar11;
  puStack_20[5] = puVar7;
  puStack_20[4] = uVar4;
  uVar8 = puVar7[1];
  pcVar9 = (char *)*param2;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\0') {
      unnamed_function_4062(puStack_20,pcVar9 + 4);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x1c) == *(int *)(pcVar9 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x18,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x18) + *(int *)(pcVar9 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x1c) = (int)puVar3 - *(int *)(pcVar9 + 0x18) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar10 = puVar7;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(uVar5);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18ffd0;
  iStack_24 = 0x18ffd0;
  uStack_28 = 0x1425;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 0xc),*(undefined4 *)(pcVar9 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar9 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x28) == *(int *)(pcVar9 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x24,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x24) + *(int *)(pcVar9 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ffd0;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1425;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x28) = (int)puVar3 - *(int *)(pcVar9 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F4061   WASM index 4061  Address 0x80429b21 */

void unnamed_function_4061(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4062(*param1,param2);
  return;
}



/* F4062   WASM index 4062  Address 0x80429b2f */

void unnamed_function_4062(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x18ffa0;
  uStack_20 = 0x1426;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18ffb0;
  iStack_2c = 0x18ffb0;
  uStack_30 = 0x1427;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ffb0;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1427;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4063   WASM index 4063  Address 0x80429e3c */

void unnamed_function_4063(undefined4 *param1,int *param2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_38;
  int *apiStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  if ((((char)param2[9] == '\x01') && (*param2 != 0)) && (param2[2] != 0)) {
    unnamed_function_2515(&uStack_20,param2[2]);
    iVar3 = *param2;
    piVar4 = (int *)param2[1];
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    iStack_8 = param2[6];
    auStack_18 = *(undefined1 (*) [16])(param2 + 2);
    iVar5 = param2[7];
    piVar6 = (int *)param2[8];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_24 = 0x190020;
    uStack_28 = 0x1428;
    iVar1 = param2[9];
    apiStack_30[0] = (int *)export::_Znwm(0x28);
    apiStack_30[0][1] = (int)piVar4;
    *apiStack_30[0] = iVar3;
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    apiStack_30[0][6] = iStack_8;
    *(undefined1 (*) [16])(apiStack_30[0] + 2) = auStack_18;
    apiStack_30[0][8] = (int)piVar6;
    apiStack_30[0][7] = iVar5;
    if (piVar6 == (int *)0x0) {
      *(char *)(apiStack_30[0] + 9) = (char)iVar1;
    }
    else {
      piVar6[1] = piVar6[1] + 1;
      *(char *)(apiStack_30[0] + 9) = (char)iVar1;
      iVar3 = piVar6[1];
      piVar6[1] = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    unnamed_function_4057(param1,&uStack_20,apiStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apiStack_30[0]);
    }
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar3 = uStack_20._4_4_[2];
      if ((iVar3 == 0) || (uStack_20._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 0x10) * 4))(uStack_20._4_4_);
      }
    }
  }
  else {
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x18fa80;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    uStack_20 = 0;
    uStack_38 = 0;
    unnamed_function_258(param1,&uStack_38);
  }
  return;
}



/* F4064   WASM index 4064  Address 0x8042a109 */

void unnamed_function_4064(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x18fa80;
  param1[1] = puVar2;
  puVar11 = puVar2 + 3;
  *param1 = puVar11;
  uVar4 = param3[2];
  uVar5 = *param3;
  uVar6 = param3[1];
  puVar7 = (uint *)param3[3];
  if (*puVar7 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar7 * 4))(uVar5);
  }
  iVar1 = 0x190000;
  iStack_14 = 0x190000;
  uStack_18 = 0x1429;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar6;
  puStack_20[2] = uVar5;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar11;
  puStack_20[5] = puVar7;
  puStack_20[4] = uVar4;
  uVar8 = puVar7[1];
  pcVar9 = (char *)*param2;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\0') {
      unnamed_function_4066(puStack_20,pcVar9 + 8);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x40) == *(int *)(pcVar9 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x3c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x3c) + *(int *)(pcVar9 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x40) = (int)puVar3 - *(int *)(pcVar9 + 0x3c) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar10 = puVar7;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(uVar5);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x190010;
  iStack_24 = 0x190010;
  uStack_28 = 0x142a;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 0x30),*(undefined4 *)(pcVar9 + 0x34));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0x38);
        uStack_10 = *(undefined8 *)(pcVar9 + 0x30);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x4c) == *(int *)(pcVar9 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x48,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x48) + *(int *)(pcVar9 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x190010;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x142a;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x4c) = (int)puVar3 - *(int *)(pcVar9 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F4065   WASM index 4065  Address 0x8042a431 */

void unnamed_function_4065(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4066(*param1,param2);
  return;
}



/* F4066   WASM index 4066  Address 0x8042a43f */

void unnamed_function_4066(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x18ffe0;
  uStack_20 = 0x142b;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18fff0;
  iStack_2c = 0x18fff0;
  uStack_30 = 0x142c;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18fff0;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x142c;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4067   WASM index 4067  Address 0x8042a74b */

undefined8 * unnamed_function_4067(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x20);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined1 (*) [16])((int)param1_00 + 0xc) = *(undefined1 (*) [16])((int)param1 + 0xc);
  iVar1 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)param1_00 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1_00;
}



/* F4068   WASM index 4068  Address 0x8042a7b6 */

void unnamed_function_4068(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    piVar1 = (int *)param1[7];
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F4069   WASM index 4069  Address 0x8042a834 */

undefined4 * unnamed_function_4069(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x3c);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[6] = param1[6];
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 7,param1[7],param1[8]);
  }
  else {
    puVar1[9] = param1[9];
    *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
  }
  if (*(char *)((int)param1 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 10,param1[10],param1[0xb]);
  }
  else {
    puVar1[0xc] = param1[0xc];
    *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param1 + 10);
  }
  *(undefined8 *)(puVar1 + 0xd) = *(undefined8 *)(param1 + 0xd);
  return puVar1;
}



/* F4070   WASM index 4070  Address 0x8042a907 */

void unnamed_function_4070(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x33) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
    }
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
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



/* F4071   WASM index 4071  Address 0x8042a99e */

void unnamed_function_4071(undefined4 *param1,int param2,int param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  iVar2 = *(int *)(param3 + 4);
  if (-1 < *(char *)(param3 + 0xb)) {
    iVar2 = (int)*(char *)(param3 + 0xb);
  }
  if ((iVar2 == 0) || (iVar2 = unnamed_function_3980(param3), iVar2 != 0)) {
    unnamed_function_2483(&uStack_8,param2,param2 + 8);
    iStack_c = 0x18ff50;
    uStack_10 = 0x13fd;
    uStack_18 = *(undefined8 *)(param2 + 0x14);
    unnamed_function_3853(param1,&uStack_8,&uStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))((undefined4)uStack_18);
    }
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar2 = uStack_8._4_4_[2];
      if ((iVar2 == 0) || (uStack_8._4_4_[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 0x10) * 4))(uStack_8._4_4_);
      }
    }
  }
  else {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x175fb0;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_8 = 0;
    uStack_20 = 0;
    unnamed_function_258(param1,&uStack_20);
  }
  return;
}



/* F4072   WASM index 4072  Address 0x8042ab01 */

void unnamed_function_4072(undefined4 param1,int *param2,char *param3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_8;
  
  iVar2 = *param2;
  if (*param3 == '\0') {
    unnamed_function_4071(param1,iVar2,iVar2 + 0x1c);
    return;
  }
  if (*(char *)(iVar2 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
    uStack_8 = *(undefined8 *)(iVar2 + 0x38);
    uVar3 = (uint)*(byte *)(iVar2 + 0x40);
    if (*(char *)(iVar2 + 0x27) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
      goto code_r0x8042abd3;
    }
  }
  else {
    iStack_10 = *(int *)(iVar2 + 0x24);
    uStack_18 = *(undefined8 *)(iVar2 + 0x1c);
    uStack_8 = *(undefined8 *)(iVar2 + 0x38);
    uVar3 = (uint)*(byte *)(iVar2 + 0x40);
  }
  iStack_40 = *(int *)(iVar2 + 0x24);
  uStack_48 = *(undefined8 *)(iVar2 + 0x1c);
code_r0x8042abd3:
  uStack_34 = *(undefined4 *)(iVar2 + 0x3c);
  uStack_3c = *(undefined8 *)(iVar2 + 0x34);
  uStack_30 = *(undefined4 *)(iVar2 + 0x44);
  piStack_2c = *(int **)(iVar2 + 0x48);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  iStack_1c = 0x1900c0;
  uStack_20 = 0x142d;
  apuStack_28[0] = (undefined8 *)export::_Znwm(0x20);
  if (iStack_40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_28[0],(undefined4)uStack_48,uStack_48._4_4_);
  }
  else {
    *(int *)(apuStack_28[0] + 1) = iStack_40;
    *apuStack_28[0] = uStack_48;
  }
  *(undefined4 *)(apuStack_28[0] + 3) = uStack_30;
  *(int **)((int)apuStack_28[0] + 0x1c) = piStack_2c;
  *(undefined4 *)((int)apuStack_28[0] + 0x14) = uStack_34;
  *(undefined8 *)((int)apuStack_28[0] + 0xc) = uStack_3c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  unnamed_function_3987
            (param1,iVar2 + 0x28,&uStack_18,uVar3 & 1,apuStack_28,*(undefined4 *)(iVar2 + 0x4c));
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F4073   WASM index 4073  Address 0x8042ad6c */

void unnamed_function_4073(undefined4 param1,int *param2)

{
  int *piVar1;
  undefined8 *param2_00;
  int iVar2;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined8 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  param2_00 = (undefined8 *)*param2;
  unnamed_function_3930(auStack_8,param2_00,(double)param2_00[2]);
  if (*(char *)((int)param2_00 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param2_00,*(undefined4 *)((int)param2_00 + 4));
  }
  else {
    iStack_30 = *(int *)(param2_00 + 1);
    uStack_38 = *param2_00;
  }
  uStack_2c = *(undefined4 *)(param2_00 + 3);
  piStack_28 = *(int **)((int)param2_00 + 0x1c);
  if (piStack_28 != (int *)0x0) {
    piStack_28[1] = piStack_28[1] + 1;
  }
  uStack_10 = 0x142e;
  uStack_1c = *(undefined4 *)((int)param2_00 + 0x14);
  uStack_24 = *(undefined8 *)((int)param2_00 + 0xc);
  iStack_c = 0x1900b0;
  apuStack_18[0] = (undefined8 *)export::_Znwm(0x20);
  if (iStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_18[0],(undefined4)uStack_38,uStack_38._4_4_);
  }
  else {
    *(int *)(apuStack_18[0] + 1) = iStack_30;
    *apuStack_18[0] = uStack_38;
  }
  *(undefined4 *)((int)apuStack_18[0] + 0xc) = uStack_2c;
  *(int **)(apuStack_18[0] + 2) = piStack_28;
  if (piStack_28 != (int *)0x0) {
    piStack_28[1] = piStack_28[1] + 1;
  }
  *(undefined4 *)((int)apuStack_18[0] + 0x1c) = uStack_1c;
  *(undefined8 *)((int)apuStack_18[0] + 0x14) = uStack_24;
  unnamed_function_4060(param1,auStack_8,apuStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
  }
  piVar1 = piStack_28;
  if ((piStack_28 != (int *)0x0) && (iVar2 = piStack_28[1], piStack_28[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F4074   WASM index 4074  Address 0x8042af8a */

void unnamed_function_4074(undefined4 *param1,int *param2,int *param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_4;
  
  iVar2 = *param3;
  if (iVar2 == 0) {
    iVar2 = *param2;
    uStack_10 = 0x1e3150;
    iStack_4 = iVar2;
    unnamed_function_167(&iStack_20,&uStack_10,iVar2,&iStack_4);
    *(int *)(iStack_20 + 0x14) = *(int *)(iStack_20 + 0x14) + 1;
    unnamed_function_2483(&uStack_10,iVar2 + 0xc,iVar2 + 0x14);
    iStack_14 = 0x190030;
    uStack_18 = 0x1422;
    iStack_20 = 0x1423;
    unnamed_function_4064(param1,&uStack_10,&iStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(iStack_20);
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  else {
    iVar3 = param3[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x18fa80;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_28 = CONCAT44(iVar3,iVar2);
    iStack_20 = iVar2;
    iStack_1c = iVar3;
    unnamed_function_258(param1,&uStack_28);
  }
  return;
}



/* F4075   WASM index 4075  Address 0x8042b131 */

undefined8 * unnamed_function_4075(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x20);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined4 *)((int)param1_00 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar1 = *(int *)(param1 + 2);
  *(int *)(param1_00 + 2) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)((int)param1_00 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  *(undefined8 *)((int)param1_00 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
  return param1_00;
}



/* F4076   WASM index 4076  Address 0x8042b1af */

undefined4 * unnamed_function_4076(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[6] = param1[6];
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 7,param1[7],param1[8]);
  }
  else {
    puVar1[9] = param1[9];
    *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
  }
  if (*(char *)((int)param1 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 10,param1[10],param1[0xb]);
  }
  else {
    puVar1[0xc] = param1[0xc];
    *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param1 + 10);
  }
  *(undefined8 *)((int)puVar1 + 0x39) = *(undefined8 *)((int)param1 + 0x39);
  *(undefined8 *)(puVar1 + 0xd) = *(undefined8 *)(param1 + 0xd);
  puVar1[0x11] = param1[0x11];
  iVar2 = param1[0x12];
  puVar1[0x12] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x13] = param1[0x13];
  return puVar1;
}



/* F4077   WASM index 4077  Address 0x8042b2bf */

void unnamed_function_4077(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x48);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x33) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
    }
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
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



/* F4078   WASM index 4078  Address 0x8042b3ab */

undefined4 * unnamed_function_4078(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x44);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[6] = param1[6];
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
  puVar1[9] = param1[9];
  if (*(char *)((int)param1 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 10,param1[10],param1[0xb]);
  }
  else {
    puVar1[0xc] = param1[0xc];
    *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param1 + 10);
  }
  *(undefined1 *)(puVar1 + 0xd) = *(undefined1 *)(param1 + 0xd);
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x10] = param1[0x10];
  return puVar1;
}



/* F4079   WASM index 4079  Address 0x8042b486 */

void unnamed_function_4079(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x3c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x33) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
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



/* F4080   WASM index 4080  Address 0x8042b558 */

void unnamed_function_4080(int param1)

{
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  return;
}



/* F4081   WASM index 4081  Address 0x8042b57a */

void unnamed_function_4081(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e3188;
  if (iRam001e3188 != 0) {
    if (iRam001e318c != 0) {
      iVar2 = iRam001e3188 + -4;
      iVar3 = iRam001e318c << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iRam001e318c = iVar1 - iRam001e3188 >> 3;
    unnamed_function_14769(iRam001e3188);
  }
  return;
}



/* F4082   WASM index 4082  Address 0x8042b633 */

void unnamed_function_4082(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  puRam001e31b8 = puVar1 + 4;
  memory_fill(0,0xc0,0,puRam001e31b8);
  puRam001e31bc = puVar1;
  *(undefined1 *)(puVar1 + 4) = 0xf;
  uVar2 = *param1;
  *param1 = 0;
  puVar1[0x29] = uVar2;
  uVar3 = *(undefined8 *)(param1 + 1);
  *(undefined8 *)(param1 + 1) = 0;
  *(undefined8 *)(puVar1 + 0x2a) = uVar3;
  return;
}



/* F4083   WASM index 4083  Address 0x8042b6a7 */

void unnamed_function_4083(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e31bc;
  if ((piRam001e31bc != (int *)0x0) &&
     (iVar2 = piRam001e31bc[1], piRam001e31bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4084   WASM index 4084  Address 0x8042b705 */

void unnamed_function_4084(int param1,double param2,double param3,double param4)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  undefined1 (*pauStack_c) [16];
  ulonglong uStack_8;
  
  if (cRam001e31c0 == '\0') {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x40);
    *pauStack_c = ZEXT816(0);
    pauStack_c[1] = ZEXT816(0);
    pauStack_c[2] = ZEXT816(0);
    pauStack_c[3] = ZEXT816(0);
    uStack_8 = 0x1000000010;
    unnamed_function_4082(&pauStack_c);
    if (pauStack_c != (undefined1 (*) [16])0x0) {
      uStack_8 = uStack_8 & 0xffffffff00000000;
      unnamed_function_14769(pauStack_c);
    }
    unnamed_function_14685(0x14b2);
    cRam001e31c0 = '\x01';
  }
  piVar2 = piRam001e31bc;
  iVar1 = iRam001e31b8;
  if (piRam001e31bc != (int *)0x0) {
    piRam001e31bc[1] = piRam001e31bc[1] + 1;
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  pfVar3 = (float *)(*(int *)(iVar1 + 0x94) + param1 * 0x10);
  pfVar3[3] = 0.0;
  pfVar3[2] = (float)param4;
  pfVar3[1] = (float)param3;
  *pfVar3 = (float)param2;
  return;
}



/* F4085   WASM index 4085  Address 0x8042b870 */

undefined4 unnamed_function_4085(undefined4 param1,undefined4 param2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 ******param1_00;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined4 *****pppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  uVar11 = 0;
  iVar4 = unnamed_function_2524(param1);
  do {
    bVar1 = *(byte *)(iVar4 + 0x24);
    if (bVar1 == 5) {
      if (*(int *)(iVar4 + 0x20) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(int *)(iVar4 + 0x20) + 4);
      }
    }
    else if (bVar1 < 6) {
      uVar3 = 0;
      if ((bVar1 == 2) && (iVar5 = *(int *)(iVar4 + 0x14), iVar5 != 0)) {
        uVar3 = *(uint *)(iVar5 + 4);
        if (-1 < *(char *)(iVar5 + 0xb)) {
          uVar3 = (int)*(char *)(iVar5 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar4 + 0x18) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(int *)(iVar4 + 0x18) + 8) & 0x7fffffff;
      }
      uVar3 = uVar3 >> (*(byte *)((char)bVar1 + 0x19024a) & 0x1f);
    }
    if (uVar3 <= uVar11) {
      return 0;
    }
    if (((bVar1 == 5) && (piVar6 = *(int **)(iVar4 + 0x20), piVar6 != (int *)0x0)) &&
       (uVar11 < (uint)piVar6[1])) {
      iVar5 = *piVar6 + uVar11 * 0x28;
    }
    else {
      iVar5 = unnamed_function_2521();
    }
    if (*(char *)(iVar5 + 0x24) == '\x04') {
      piVar6 = *(int **)(iVar5 + 0x1c);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x1786ec;
      }
      if (piVar6[1] != 0) {
        iVar5 = piVar6[1] * 0x30;
        piVar6 = (int *)*piVar6;
        do {
          piVar9 = (int *)*piVar6;
          iVar12 = (int)*(char *)((int)piVar9 + 0xb);
          iVar7 = piVar9[1];
          if (-1 < iVar12) {
            iVar7 = iVar12;
          }
          if (iVar7 == 5) {
            piVar10 = (int *)*piVar9;
            if (-1 < iVar12) {
              piVar10 = piVar9;
            }
            if (*piVar10 == 0x73726966 && (char)piVar10[1] == 't') {
              piVar6 = piVar6 + 2;
              goto code_r0x8042b9f0;
            }
          }
          piVar6 = piVar6 + 0xc;
          iVar5 = iVar5 + -0x30;
        } while (iVar5 != 0);
      }
    }
    piVar6 = (int *)unnamed_function_2521();
code_r0x8042b9f0:
    unnamed_function_2841(&pppppuStack_c,piVar6);
    iVar7 = unnamed_function_14745(param2);
    bVar2 = cStack_1 < 0;
    iVar5 = iStack_8;
    if (!bVar2) {
      iVar5 = (int)cStack_1;
    }
    if (iVar7 == iVar5) {
      if (iVar7 == -1) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      param1_00 = (undefined4 ******)pppppuStack_c;
      if (!bVar2) {
        param1_00 = &pppppuStack_c;
      }
      iVar5 = unnamed_function_14743(param1_00,param2,iVar7);
      if (bVar2) {
        unnamed_function_14769(pppppuStack_c);
      }
      if (iVar5 == 0) {
        if (((*(char *)(iVar4 + 0x24) == '\x05') &&
            (piVar6 = *(int **)(iVar4 + 0x20), piVar6 != (int *)0x0)) && (uVar11 < (uint)piVar6[1]))
        {
          iVar4 = *piVar6 + uVar11 * 0x28;
        }
        else {
          iVar4 = unnamed_function_2521();
        }
        if (*(char *)(iVar4 + 0x24) == '\x04') {
          piVar6 = *(int **)(iVar4 + 0x1c);
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x1786ec;
          }
          if (piVar6[1] != 0) {
            iVar4 = piVar6[1] * 0x30;
            piVar6 = (int *)*piVar6;
            do {
              piVar9 = (int *)*piVar6;
              iVar7 = (int)*(char *)((int)piVar9 + 0xb);
              iVar5 = piVar9[1];
              if (-1 < iVar7) {
                iVar5 = iVar7;
              }
              if (iVar5 == 6) {
                piVar10 = (int *)*piVar9;
                if (-1 < iVar7) {
                  piVar10 = piVar9;
                }
                if (*piVar10 == 0x6f636573 && (short)piVar10[1] == 0x646e) {
                  return piVar6 + 2;
                }
              }
              piVar6 = piVar6 + 0xc;
              iVar4 = iVar4 + -0x30;
            } while (iVar4 != 0);
          }
        }
        uVar8 = unnamed_function_2521();
        return uVar8;
      }
    }
    else if (bVar2) {
      unnamed_function_14769(pppppuStack_c);
    }
    uVar11 = uVar11 + 1;
  } while( true );
}



/* F4086   WASM index 4086  Address 0x8042bb3e */

void unnamed_function_4086
               (double *param1,double *param2,double param3,double param4,double param5,
               double param6,double *param7)

{
  char cVar1;
  double *pdVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  double dVar9;
  
  if ((param2 != (double *)0x0) && (cVar1 = *(char *)((int)param2 + 0x24), cVar1 != '\0')) {
    if (cVar1 == '\x01') {
      if (0.0 < *param2 || *param2 < 0.0) {
code_r0x8042bc4f:
        pdVar2 = (double *)unnamed_function_2521();
        dVar9 = *pdVar2;
        if (*(char *)((int)pdVar2 + 0x24) != '\x01') {
          dVar9 = NAN;
        }
        *param7 = dVar9;
        if (*(char *)((int)param2 + 0x24) == '\x04') {
code_r0x8042bc79:
          puVar5 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x1786ec;
          }
          if (puVar5[1] != 0) {
            iVar6 = puVar5[1] * 0x30;
            puVar5 = (undefined4 *)*puVar5;
            do {
              pcVar7 = (char *)*puVar5;
              iVar8 = (int)pcVar7[0xb];
              iVar3 = *(int *)(pcVar7 + 4);
              if (-1 < iVar8) {
                iVar3 = iVar8;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar7;
                if (-1 < iVar8) {
                  pcVar4 = pcVar7;
                }
                if (*pcVar4 == 'r') {
                  param3 = *(double *)(puVar5 + 2);
                  if (*(char *)(puVar5 + 0xb) != '\x01') {
                    param3 = NAN;
                  }
                  goto code_r0x8042bd2f;
                }
              }
              puVar5 = puVar5 + 0xc;
              iVar6 = iVar6 + -0x30;
            } while (iVar6 != 0);
          }
        }
        pdVar2 = (double *)unnamed_function_2521();
        param3 = *pdVar2;
        if (*(char *)((int)pdVar2 + 0x24) != '\x01') {
          param3 = NAN;
        }
        if (*(char *)((int)param2 + 0x24) == '\x04') {
code_r0x8042bd2f:
          puVar5 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x1786ec;
          }
          if (puVar5[1] != 0) {
            iVar6 = puVar5[1] * 0x30;
            puVar5 = (undefined4 *)*puVar5;
            do {
              pcVar7 = (char *)*puVar5;
              iVar8 = (int)pcVar7[0xb];
              iVar3 = *(int *)(pcVar7 + 4);
              if (-1 < iVar8) {
                iVar3 = iVar8;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar7;
                if (-1 < iVar8) {
                  pcVar4 = pcVar7;
                }
                if (*pcVar4 == 'g') {
                  param4 = *(double *)(puVar5 + 2);
                  if (*(char *)(puVar5 + 0xb) != '\x01') {
                    param4 = NAN;
                  }
                  goto code_r0x8042bde5;
                }
              }
              puVar5 = puVar5 + 0xc;
              iVar6 = iVar6 + -0x30;
            } while (iVar6 != 0);
          }
        }
        pdVar2 = (double *)unnamed_function_2521();
        param4 = *pdVar2;
        if (*(char *)((int)pdVar2 + 0x24) != '\x01') {
          param4 = NAN;
        }
        if (*(char *)((int)param2 + 0x24) == '\x04') {
code_r0x8042bde5:
          puVar5 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x1786ec;
          }
          if (puVar5[1] != 0) {
            iVar6 = puVar5[1] * 0x30;
            puVar5 = (undefined4 *)*puVar5;
            do {
              pcVar7 = (char *)*puVar5;
              iVar8 = (int)pcVar7[0xb];
              iVar3 = *(int *)(pcVar7 + 4);
              if (-1 < iVar8) {
                iVar3 = iVar8;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar7;
                if (-1 < iVar8) {
                  pcVar4 = pcVar7;
                }
                if (*pcVar4 == 'b') {
                  pdVar2 = (double *)(puVar5 + 2);
                  goto code_r0x8042be5e;
                }
              }
              puVar5 = puVar5 + 0xc;
              iVar6 = iVar6 + -0x30;
            } while (iVar6 != 0);
          }
        }
        pdVar2 = (double *)unnamed_function_2521();
code_r0x8042be5e:
        param5 = *pdVar2;
        if (*(char *)((int)pdVar2 + 0x24) != '\x01') {
          param5 = NAN;
        }
        goto code_r0x8042be82;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
          puVar5 = *(undefined4 **)((int)param2 + 0x1c);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x1786ec;
          }
          if (puVar5[1] != 0) {
            iVar6 = puVar5[1] * 0x30;
            puVar5 = (undefined4 *)*puVar5;
            do {
              pcVar7 = (char *)*puVar5;
              iVar8 = (int)pcVar7[0xb];
              iVar3 = *(int *)(pcVar7 + 4);
              if (-1 < iVar8) {
                iVar3 = iVar8;
              }
              if (iVar3 == 1) {
                pcVar4 = *(char **)pcVar7;
                if (-1 < iVar8) {
                  pcVar4 = pcVar7;
                }
                if (*pcVar4 == 'a') {
                  dVar9 = *(double *)(puVar5 + 2);
                  if (*(char *)(puVar5 + 0xb) != '\x01') {
                    dVar9 = NAN;
                  }
                  *param7 = dVar9;
                  goto code_r0x8042bc79;
                }
              }
              puVar5 = puVar5 + 0xc;
              iVar6 = iVar6 + -0x30;
            } while (iVar6 != 0);
          }
        }
        goto code_r0x8042bc4f;
      }
      iVar6 = *(int *)((int)param2 + 0x14);
      if (iVar6 != 0) {
        iVar3 = *(int *)(iVar6 + 4);
        if (-1 < *(char *)(iVar6 + 0xb)) {
          iVar3 = (int)*(char *)(iVar6 + 0xb);
        }
        if (iVar3 != 0) goto code_r0x8042bc4f;
      }
    }
  }
  *param7 = param6;
code_r0x8042be82:
  param1[2] = param5;
  param1[1] = param4;
  *param1 = param3;
  return;
}



/* F4087   WASM index 4087  Address 0x8042be9a */

void unnamed_function_4087(undefined4 *param1,int param2,undefined4 param3,undefined4 param4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined8 *param1_00;
  double *pdVar4;
  int iVar5;
  undefined4 param1_01;
  int iVar6;
  int *piVar7;
  int iVar8;
  double *pdVar9;
  undefined4 *puVar10;
  longlong *plVar11;
  uint uVar12;
  undefined8 *param1_02;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  longlong *plVar17;
  undefined8 uStack_18;
  undefined8 uStack_c;
  char cStack_1;
  
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar7 = *(int **)(param2 + 0x1c);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x1786ec;
    }
    if (piVar7[1] != 0) {
      iVar5 = piVar7[1] * 0x30;
      piVar7 = (int *)*piVar7;
      do {
        plVar17 = (longlong *)*piVar7;
        iVar8 = (int)*(char *)((int)plVar17 + 0xb);
        iVar6 = *(int *)((int)plVar17 + 4);
        if (-1 < iVar8) {
          iVar6 = iVar8;
        }
        if (iVar6 == 0x11) {
          plVar11 = *(longlong **)plVar17;
          if (-1 < iVar8) {
            plVar11 = plVar17;
          }
          if ((*plVar11 == 0x5064657661535f6d && (char)plVar11[2] == 's') &&
              plVar11[1] == 0x6569747265706f72) {
            pdVar4 = (double *)(piVar7 + 2);
            goto code_r0x8042bf67;
          }
        }
        piVar7 = piVar7 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  pdVar4 = (double *)unnamed_function_2521();
code_r0x8042bf67:
  cVar1 = *(char *)((int)pdVar4 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *pdVar4 || *pdVar4 < 0.0) {
code_r0x8042c051:
        param1_01 = unnamed_function_2521();
        iVar5 = unnamed_function_2524(param1_01);
        goto code_r0x8042c058;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
          piVar7 = *(int **)((int)pdVar4 + 0x1c);
          if (piVar7 == (int *)0x0) {
            piVar7 = (int *)0x1786ec;
          }
          if (piVar7[1] != 0) {
            iVar5 = piVar7[1] * 0x30;
            piVar7 = (int *)*piVar7;
            do {
              plVar17 = (longlong *)*piVar7;
              iVar8 = (int)*(char *)((int)plVar17 + 0xb);
              iVar6 = *(int *)((int)plVar17 + 4);
              if (-1 < iVar8) {
                iVar6 = iVar8;
              }
              if (iVar6 == 9) {
                plVar11 = *(longlong **)plVar17;
                if (-1 < iVar8) {
                  plVar11 = plVar17;
                }
                if (*plVar11 == 0x766e457865545f6d && (char)plVar11[1] == 's') {
                  iVar5 = unnamed_function_2524(piVar7 + 2);
                  goto code_r0x8042c058;
                }
              }
              piVar7 = piVar7 + 0xc;
              iVar5 = iVar5 + -0x30;
            } while (iVar5 != 0);
          }
        }
        goto code_r0x8042c051;
      }
      iVar5 = *(int *)((int)pdVar4 + 0x14);
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar5 + 4);
        if (-1 < *(char *)(iVar5 + 0xb)) {
          iVar6 = (int)*(char *)(iVar5 + 0xb);
        }
        if (iVar6 != 0) goto code_r0x8042c051;
      }
    }
  }
  iVar5 = unnamed_function_2521();
code_r0x8042c058:
  uVar14 = 0;
  do {
    bVar2 = *(byte *)(iVar5 + 0x24);
    if (bVar2 == 5) {
      if (*(int *)(iVar5 + 0x20) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)(*(int *)(iVar5 + 0x20) + 4);
      }
    }
    else if (bVar2 < 6) {
      uVar12 = 0;
      if ((bVar2 == 2) && (iVar6 = *(int *)(iVar5 + 0x14), uVar12 = 0, iVar6 != 0)) {
        uVar12 = *(uint *)(iVar6 + 4);
        if (-1 < *(char *)(iVar6 + 0xb)) {
          uVar12 = (int)*(char *)(iVar6 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar5 + 0x18) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)(*(int *)(iVar5 + 0x18) + 8) & 0x7fffffff;
      }
      uVar12 = uVar12 >> (*(byte *)((char)bVar2 + 0x19024a) & 0x1f);
    }
    if (uVar12 <= uVar14) goto code_r0x8042c500;
    if (((bVar2 == 5) && (piVar7 = *(int **)(iVar5 + 0x20), piVar7 != (int *)0x0)) &&
       (uVar14 < (uint)piVar7[1])) {
      iVar6 = *piVar7 + uVar14 * 0x28;
    }
    else {
      iVar6 = unnamed_function_2521();
    }
    if (*(char *)(iVar6 + 0x24) == '\x04') {
      piVar7 = *(int **)(iVar6 + 0x1c);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x1786ec;
      }
      if (piVar7[1] != 0) {
        iVar6 = piVar7[1] * 0x30;
        piVar7 = (int *)*piVar7;
        do {
          piVar13 = (int *)*piVar7;
          iVar16 = (int)*(char *)((int)piVar13 + 0xb);
          iVar8 = piVar13[1];
          if (-1 < iVar16) {
            iVar8 = iVar16;
          }
          if (iVar8 == 5) {
            piVar15 = (int *)*piVar13;
            if (-1 < iVar16) {
              piVar15 = piVar13;
            }
            if (*piVar15 == 0x73726966 && (char)piVar15[1] == 't') {
              piVar7 = piVar7 + 2;
              goto code_r0x8042c1e0;
            }
          }
          piVar7 = piVar7 + 0xc;
          iVar6 = iVar6 + -0x30;
        } while (iVar6 != 0);
      }
    }
    piVar7 = (int *)unnamed_function_2521();
code_r0x8042c1e0:
    unnamed_function_2841(&uStack_c,piVar7);
    iVar8 = unnamed_function_14745(param4);
    bVar3 = cStack_1 < 0;
    iVar6 = uStack_c._4_4_;
    if (!bVar3) {
      iVar6 = (int)cStack_1;
    }
    param1_00 = (undefined8 *)uStack_c;
    if (iVar8 == iVar6) {
      if (iVar8 == -1) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      param1_02 = (undefined8 *)uStack_c;
      if (!bVar3) {
        param1_02 = &uStack_c;
      }
      iVar6 = unnamed_function_14743(param1_02,param4,iVar8);
      if (bVar3) {
        unnamed_function_14769(param1_00);
      }
      if (iVar6 == 0) break;
    }
    else if (bVar3) {
      unnamed_function_14769((undefined8 *)uStack_c);
    }
    uVar14 = uVar14 + 1;
  } while( true );
  if (((*(char *)(iVar5 + 0x24) == '\x05') &&
      (piVar7 = *(int **)(iVar5 + 0x20), piVar7 != (int *)0x0)) && (uVar14 < (uint)piVar7[1])) {
    iVar5 = *piVar7 + uVar14 * 0x28;
  }
  else {
    iVar5 = unnamed_function_2521();
  }
  if (*(char *)(iVar5 + 0x24) == '\x04') {
    piVar7 = *(int **)(iVar5 + 0x1c);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x1786ec;
    }
    if (piVar7[1] != 0) {
      iVar5 = piVar7[1] * 0x30;
      piVar7 = (int *)*piVar7;
      do {
        piVar13 = (int *)*piVar7;
        iVar8 = (int)*(char *)((int)piVar13 + 0xb);
        iVar6 = piVar13[1];
        if (-1 < iVar8) {
          iVar6 = iVar8;
        }
        if (iVar6 == 6) {
          piVar15 = (int *)*piVar13;
          if (-1 < iVar8) {
            piVar15 = piVar13;
          }
          if (*piVar15 == 0x6f636573 && (short)piVar15[1] == 0x646e) {
            pdVar4 = (double *)(piVar7 + 2);
            goto code_r0x8042c31d;
          }
        }
        piVar7 = piVar7 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  pdVar4 = (double *)unnamed_function_2521();
code_r0x8042c31d:
  cVar1 = *(char *)((int)pdVar4 + 0x24);
  if (cVar1 == '\0') goto code_r0x8042c500;
  if (cVar1 == '\x01') {
    if (*pdVar4 <= 0.0 && 0.0 <= *pdVar4) goto code_r0x8042c500;
  }
  else if (cVar1 == '\x02') {
    iVar5 = *(int *)((int)pdVar4 + 0x14);
    if (iVar5 == 0) goto code_r0x8042c500;
    iVar6 = *(int *)(iVar5 + 4);
    if (-1 < *(char *)(iVar5 + 0xb)) {
      iVar6 = (int)*(char *)(iVar5 + 0xb);
    }
    if (iVar6 == 0) goto code_r0x8042c500;
  }
  else if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
    piVar7 = *(int **)((int)pdVar4 + 0x1c);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x1786ec;
    }
    if (piVar7[1] != 0) {
      iVar5 = piVar7[1] * 0x30;
      piVar7 = (int *)*piVar7;
      do {
        plVar17 = (longlong *)*piVar7;
        iVar8 = (int)*(char *)((int)plVar17 + 0xb);
        iVar6 = *(int *)((int)plVar17 + 4);
        if (-1 < iVar8) {
          iVar6 = iVar8;
        }
        if (iVar6 == 9) {
          plVar11 = *(longlong **)plVar17;
          if (-1 < iVar8) {
            plVar11 = plVar17;
          }
          if (*plVar11 == 0x7275747865545f6d && (char)plVar11[1] == 'e') {
            pdVar9 = (double *)(piVar7 + 2);
            goto code_r0x8042c400;
          }
        }
        piVar7 = piVar7 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  pdVar9 = (double *)unnamed_function_2521();
code_r0x8042c400:
  cVar1 = *(char *)((int)pdVar9 + 0x24);
  if (cVar1 == '\0') goto code_r0x8042c500;
  if (cVar1 == '\x01') {
    if (*pdVar9 <= 0.0 && 0.0 <= *pdVar9) goto code_r0x8042c500;
  }
  else if (cVar1 == '\x02') {
    iVar5 = *(int *)((int)pdVar9 + 0x14);
    if (iVar5 == 0) goto code_r0x8042c500;
    iVar6 = *(int *)(iVar5 + 4);
    if (-1 < *(char *)(iVar5 + 0xb)) {
      iVar6 = (int)*(char *)(iVar5 + 0xb);
    }
    if (iVar6 == 0) goto code_r0x8042c500;
  }
  if (*(char *)((int)pdVar4 + 0x24) == '\x04') {
    piVar7 = *(int **)((int)pdVar4 + 0x1c);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x1786ec;
    }
    if (piVar7[1] != 0) {
      iVar5 = piVar7[1] * 0x30;
      piVar7 = (int *)*piVar7;
      do {
        plVar17 = (longlong *)*piVar7;
        iVar8 = (int)*(char *)((int)plVar17 + 0xb);
        iVar6 = *(int *)((int)plVar17 + 4);
        if (-1 < iVar8) {
          iVar6 = iVar8;
        }
        if (iVar6 == 9) {
          plVar11 = *(longlong **)plVar17;
          if (-1 < iVar8) {
            plVar11 = plVar17;
          }
          if (*plVar11 == 0x7275747865545f6d && (char)plVar11[1] == 'e') {
            piVar7 = piVar7 + 2;
            goto code_r0x8042c4f0;
          }
        }
        piVar7 = piVar7 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  piVar7 = (int *)unnamed_function_2521();
code_r0x8042c4f0:
  if (*(double *)(piVar7 + 3) != 0.0) {
    if (*(char *)((int)pdVar4 + 0x24) == '\x04') {
      piVar7 = *(int **)((int)pdVar4 + 0x1c);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x1786ec;
      }
      if (piVar7[1] != 0) {
        iVar5 = piVar7[1] * 0x30;
        piVar7 = (int *)*piVar7;
        do {
          plVar17 = (longlong *)*piVar7;
          iVar8 = (int)*(char *)((int)plVar17 + 0xb);
          iVar6 = *(int *)((int)plVar17 + 4);
          if (-1 < iVar8) {
            iVar6 = iVar8;
          }
          if (iVar6 == 9) {
            plVar11 = *(longlong **)plVar17;
            if (-1 < iVar8) {
              plVar11 = plVar17;
            }
            if (*plVar11 == 0x7275747865545f6d && (char)plVar11[1] == 'e') {
              piVar7 = piVar7 + 2;
              goto code_r0x8042c632;
            }
          }
          piVar7 = piVar7 + 0xc;
          iVar5 = iVar5 + -0x30;
        } while (iVar5 != 0);
      }
    }
    piVar7 = (int *)unnamed_function_2521();
code_r0x8042c632:
    unnamed_function_4007(param1,param3,piVar7,0,0);
    return;
  }
code_r0x8042c500:
  puVar10 = (undefined4 *)export::_Znwm(0x3c);
  *puVar10 = 0x175fb0;
  *(undefined8 *)(puVar10 + 1) = 0;
  *(undefined1 (*) [16])(puVar10 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar10 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar10 + 0xb) = ZEXT816(0);
  param1[1] = puVar10;
  *param1 = puVar10 + 3;
  uStack_c = 0;
  uStack_18 = 0;
  unnamed_function_258(param1,&uStack_18);
  return;
}



/* F4088   WASM index 4088  Address 0x8042c64a */

void unnamed_function_4088(int *param1,int *param2,int *param3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int iVar19;
  int iVar20;
  undefined1 (*param2_00) [16];
  int iStack_54;
  longlong lStack_50;
  undefined1 (**ppauStack_48) [16];
  longlong lStack_44;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int aiStack_2c [3];
  undefined1 (**ppauStack_20) [16];
  int *apiStack_1c [2];
  int iStack_14;
  undefined1 (*pauStack_10) [16];
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  piVar5 = (int *)*param2;
  puVar6 = (undefined4 *)*param3;
  uVar7 = *puVar6;
  piVar8 = (int *)puVar6[1];
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
    puVar6 = (undefined4 *)*param3;
  }
  iVar9 = puVar6[2];
  piVar10 = (int *)puVar6[3];
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  if (iVar9 != 0) {
    *(undefined1 *)(iVar9 + 0x60) = 0;
    *(undefined4 *)(iVar9 + 0x4c) = 0x3ee;
    *(undefined8 *)(iVar9 + 0x3c) = 0x3e9000003e9;
    *(int *)(iVar9 + 0xfc) = *(int *)(iVar9 + 0xfc) + 1;
    iVar19 = *(int *)(iVar9 + 0x154);
    if (*(int *)(iVar9 + 0x154) == 0) {
      iVar19 = iVar9;
    }
    if (*(char *)(iVar19 + 0x174) == '\0') {
      *(int *)(iVar19 + 0x15c) = *(int *)(iVar19 + 0x15c) + 1;
    }
  }
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  piStack_30 = aiStack_2c;
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  puVar6[0x28] = piVar8;
  puVar6[0x27] = uVar7;
  *(undefined1 *)(puVar6 + 4) = 10;
  cStack_5 = '\x05';
  pauStack_10 = pauRam00138a99;
  uStack_c = uRam00138a9d;
  uStack_b = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar19 = piVar11[1], piVar11[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar19 = piVar11[2];
    if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  puVar6[0x28] = piVar10;
  puVar6[0x27] = iVar9;
  *(undefined1 *)(puVar6 + 4) = 10;
  cStack_5 = '\x05';
  pauStack_10 = pauRam00138ad2;
  uStack_c = uRam00138ad6;
  uStack_b = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  auVar17 = *(undefined1 (*) [16])(piVar5 + 10);
  auVar18 = *(undefined1 (*) [16])(piVar5 + 0xe);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 (*) [16])(puVar6 + 10) = auVar18;
  *(undefined1 (*) [16])(puVar6 + 6) = auVar17;
  *(undefined1 *)(puVar6 + 4) = 6;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xd] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT35(uRam00137432,uRam0013742d);
  *(ulonglong *)(*pauStack_10 + 5) = CONCAT53(uRam00137435,uRam00137432);
  uStack_c = 0xd;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  auVar17 = *(undefined1 (*) [16])(piVar5 + 0x12);
  uVar16 = *(undefined8 *)(piVar5 + 0x16);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 10) = uVar16;
  *(undefined1 (*) [16])(puVar6 + 6) = auVar17;
  *(undefined1 *)(puVar6 + 4) = 5;
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam00137480;
  uStack_c = (undefined1)((ulonglong)uRam00137480 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam00137480 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam00137480 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam00137480 >> 0x38);
  uStack_8 = (undefined1)uRam00137488;
  uStack_7 = (undefined1)((ushort)uRam00137488 >> 8);
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  auVar17 = *(undefined1 (*) [16])(piVar5 + 2);
  auVar18 = *(undefined1 (*) [16])(piVar5 + 6);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 (*) [16])(puVar6 + 10) = auVar18;
  *(undefined1 (*) [16])(puVar6 + 6) = auVar17;
  *(undefined1 *)(puVar6 + 4) = 6;
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam00147161;
  uStack_c = (undefined1)((ulonglong)uRam00147161 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam00147161 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam00147161 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam00147161 >> 0x38);
  uStack_8 = (undefined1)uRam00147169;
  uStack_7 = (undefined1)((ushort)uRam00147169 >> 8);
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar16 = *(undefined8 *)(piVar5 + 0x18);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 6) = uVar16;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam00144ba8;
  uStack_c = (undefined1)((ulonglong)uRam00144ba8 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam00144ba8 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam00144ba8 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam00144ba8 >> 0x38);
  uStack_8 = (undefined1)uRam00144bb0;
  uStack_7 = (undefined1)((ushort)uRam00144bb0 >> 8);
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\a';
  pauStack_10 = pauRam00167029;
  uStack_c = (undefined1)uRam0016702d;
  uStack_b = (undefined1)((uint3)uRam0016702d >> 8);
  uStack_a = (undefined1)((uint3)uRam0016702d >> 0x10);
  uStack_9 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  bVar1 = bRam001ddf40;
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = (double)bVar1;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x61755175;
  uStack_c = 0x6c;
  uStack_b = 0x69;
  uStack_a = 0x74;
  uStack_9 = 0x79;
  cStack_5 = '\b';
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar16 = uRam001ddf48;
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 6) = uVar16;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x76615775;
  uStack_c = 0x65;
  uStack_b = 0x41;
  uStack_a = 0x6d;
  uStack_9 = 0x70;
  cStack_5 = '\b';
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 6) = 0x4028000000000000;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam00146328;
  uStack_c = (undefined1)((ulonglong)uRam00146328 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam00146328 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam00146328 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam00146328 >> 0x38);
  uStack_8 = (undefined1)uRam00146330;
  uStack_7 = (undefined1)((ushort)uRam00146330 >> 8);
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x138b0b);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam00138b14;
  uStack_c = (undefined1)((ulonglong)uRam00138b14 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam00138b14 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam00138b14 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam00138b14 >> 0x38);
  uStack_8 = uRam00138b1c;
  uStack_7 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x1384c9);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam001384d3;
  uStack_c = (undefined1)((ulonglong)uRam001384d3 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam001384d3 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam001384d3 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam001384d3 >> 0x38);
  uStack_8 = (undefined1)uRam001384db;
  uStack_7 = (undefined1)((ushort)uRam001384db >> 8);
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x14716c);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xb] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT17((undefined1)uRam0014717e,uRam00147177);
  *(undefined4 *)(*pauStack_10 + 7) = uRam0014717e;
  uStack_c = 0xb;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x13b0e4);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam0013b0ed;
  uStack_c = (undefined1)((ulonglong)uRam0013b0ed >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam0013b0ed >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam0013b0ed >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam0013b0ed >> 0x38);
  uStack_8 = uRam0013b0f5;
  uStack_7 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x13d259);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam0013d263;
  uStack_c = (undefined1)((ulonglong)uRam0013d263 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam0013d263 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam0013d263 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam0013d263 >> 0x38);
  uStack_8 = (undefined1)uRam0013d26b;
  uStack_7 = (undefined1)((ushort)uRam0013d26b >> 8);
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x13a589);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam0013a592;
  uStack_c = (undefined1)((ulonglong)uRam0013a592 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam0013a592 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam0013a592 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam0013a592 >> 0x38);
  uStack_8 = uRam0013a59a;
  uStack_7 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x1455f5);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam001455fe;
  uStack_c = (undefined1)((ulonglong)uRam001455fe >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam001455fe >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam001455fe >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam001455fe >> 0x38);
  uStack_8 = uRam00145606;
  uStack_7 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (cRam001e31c0 == '\0') {
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x40);
    *pauStack_10 = ZEXT816(0);
    pauStack_10[1] = ZEXT816(0);
    pauStack_10[2] = ZEXT816(0);
    pauStack_10[3] = ZEXT816(0);
    uStack_c = 0x10;
    uStack_b = 0;
    uStack_a = 0;
    uStack_9 = 0;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = 0;
    unnamed_function_4082(&pauStack_10);
    if (pauStack_10 != (undefined1 (*) [16])0x0) {
      uStack_c = 0;
      uStack_b = 0;
      uStack_a = 0;
      uStack_9 = 0;
      unnamed_function_14769(pauStack_10);
    }
    unnamed_function_14685(0x14b2);
    cRam001e31c0 = '\x01';
  }
  iVar19 = iRam001e31bc;
  iVar9 = iRam001e31b8;
  if (iRam001e31bc != 0) {
    *(int *)(iRam001e31bc + 4) = *(int *)(iRam001e31bc + 4) + 1;
  }
  uStack_c = 0;
  pauStack_10 = (undefined1 (*) [16])0x70695275;
  cStack_5 = '\x04';
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = iVar9;
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = iVar19;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\x06';
  pauStack_10 = pauRam0013ac10;
  uStack_c = (undefined1)uRam0013ac14;
  uStack_b = (undefined1)((ushort)uRam0013ac14 >> 8);
  uStack_a = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x1384aa);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x70695275;
  uStack_c = 0x46;
  uStack_b = 0x72;
  uStack_a = 0x65;
  uStack_9 = 0x71;
  cStack_5 = '\b';
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x1470c8);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam001470d1;
  uStack_c = (undefined1)((ulonglong)uRam001470d1 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam001470d1 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam001470d1 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam001470d1 >> 0x38);
  uStack_8 = uRam001470d9;
  uStack_7 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x13bc9d);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x70695275;
  uStack_c = 0x46;
  uStack_b = 0x61;
  uStack_a = 0x6c;
  uStack_9 = 0x6c;
  cStack_5 = '\b';
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x13b0d5);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\a';
  pauStack_10 = pauRam0013b0dc;
  uStack_c = (undefined1)uRam0013b0e0;
  uStack_b = (undefined1)((uint3)uRam0013b0e0 >> 8);
  uStack_a = (undefined1)((uint3)uRam0013b0e0 >> 0x10);
  uStack_9 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x139842);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam0013984b;
  uStack_c = (undefined1)((ulonglong)uRam0013984b >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam0013984b >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam0013984b >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam0013984b >> 0x38);
  uStack_8 = uRam00139853;
  uStack_7 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x13b759);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x70695275;
  uStack_c = 0x46;
  uStack_b = 0x6f;
  uStack_a = 0x61;
  uStack_9 = 0x6d;
  cStack_5 = '\b';
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x132ae0);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\a';
  pauStack_10 = pauRam00132ae7;
  uStack_c = (undefined1)uRam00132aeb;
  uStack_b = (undefined1)((uint3)uRam00132aeb >> 8);
  uStack_a = (undefined1)((uint3)uRam00132aeb >> 0x10);
  uStack_9 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x14251e);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam00142527;
  uStack_c = (undefined1)((ulonglong)uRam00142527 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam00142527 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam00142527 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam00142527 >> 0x38);
  uStack_8 = uRam0014252f;
  uStack_7 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  dVar4 = unnamed_function_4094(0x1554c2);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(double *)(puVar6 + 6) = dVar4;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\x06';
  pauStack_10 = pauRam001554c8;
  uStack_c = (undefined1)uRam001554cc;
  uStack_b = (undefined1)((ushort)uRam001554cc >> 8);
  uStack_a = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar3 = uRam001e31a8;
  uVar2 = uRam001e31a0;
  uVar16 = uRam001e3198;
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 10) = uVar3;
  *(undefined8 *)(puVar6 + 8) = uVar2;
  *(undefined8 *)(puVar6 + 6) = uVar16;
  *(undefined1 *)(puVar6 + 4) = 5;
  cStack_5 = '\a';
  pauStack_10 = pauRam0013775b;
  uStack_c = (undefined1)uRam0013775f;
  uStack_b = (undefined1)((uint3)uRam0013775f >> 8);
  uStack_a = (undefined1)((uint3)uRam0013775f >> 0x10);
  uStack_9 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar16 = uRam001ddf38;
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 6) = uVar16;
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam001381a8;
  uStack_c = (undefined1)((ulonglong)uRam001381a8 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam001381a8 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam001381a8 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam001381a8 >> 0x38);
  uStack_8 = uRam001381b0;
  uStack_7 = 0;
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 10) = 0x3fe0000000000000;
  *(undefined8 *)(puVar6 + 8) = 0x3fe0000000000000;
  *(undefined8 *)(puVar6 + 6) = 0x3fe0000000000000;
  *(undefined1 *)(puVar6 + 4) = 7;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x43676f66;
  uStack_c = 0x6f;
  uStack_b = 0x6c;
  uStack_a = 0x6f;
  uStack_9 = 0x72;
  cStack_5 = '\b';
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam0012e3bb;
  uStack_c = (undefined1)((ulonglong)uRam0012e3bb >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam0012e3bb >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam0012e3bb >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam0012e3bb >> 0x38);
  uStack_8 = (undefined1)uRam0012e3c3;
  uStack_7 = (undefined1)((ushort)uRam0012e3c3 >> 8);
  ppauStack_48 = &pauStack_10;
  unnamed_function_945(&piStack_3c,&piStack_30,&ppauStack_48);
  piStack_3c[7] = (int)(puVar6 + 4);
  piVar11 = (int *)piStack_3c[8];
  piStack_3c[8] = (int)puVar6;
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  unnamed_function_3627(&piStack_30);
  piStack_3c = piStack_30;
  iStack_38 = aiStack_2c[0];
  iStack_34 = aiStack_2c[1];
  piVar11 = &iStack_38;
  if (aiStack_2c[1] != 0) {
    *(int **)(aiStack_2c[0] + 8) = &iStack_38;
    aiStack_2c[0] = 0;
    aiStack_2c[1] = 0;
    piVar11 = piStack_3c;
    piStack_30 = aiStack_2c;
  }
  piStack_3c = piVar11;
  ppauStack_48 = (undefined1 (**) [16])export::_Znwm(0x890);
  lStack_44 = -0x7ffff76ffffff77f;
  memory_copy(0,0,0x881,0x120fb4,ppauStack_48);
  *(undefined1 *)((int)ppauStack_48 + 0x881) = 0;
  iStack_54 = export::_Znwm(0x1a40);
  lStack_50 = -0x7fffe5bfffffe5cd;
  memory_copy(0,0,0x1a33,0x1261fe,iStack_54);
  *(undefined1 *)(iStack_54 + 0x1a33) = 0;
  unnamed_function_6783(param1,&piStack_3c,&ppauStack_48,&iStack_54);
  if (lStack_50 < 0) {
    unnamed_function_14769(iStack_54);
  }
  if (lStack_44 < 0) {
    unnamed_function_14769(ppauStack_48);
  }
  pauStack_10 = (undefined1 (*) [16])&piStack_3c;
  unnamed_function_947(&pauStack_10,iStack_38);
  iVar9 = *param1;
  *(undefined1 *)(iVar9 + 0x72) = 1;
  *(undefined8 *)(iVar9 + 0x40) = 0xc9000000c8;
  *(undefined4 *)(iVar9 + 0x38) = 0xcd;
  *(undefined8 *)(iVar9 + 0x30) = 0xcc00000005;
  *(undefined1 *)(iVar9 + 0x20) = 1;
  *(undefined4 *)(iVar9 + 0x18) = 0;
  if (*(char *)(*piVar5 + 0x24) == '\x04') {
    piVar11 = *(int **)(*piVar5 + 0x1c);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x1786ec;
    }
    if (piVar11[1] != 0) {
      iVar9 = piVar11[1] * 0x30;
      piVar11 = (int *)*piVar11;
      do {
        piVar12 = (int *)*piVar11;
        iVar20 = (int)*(char *)((int)piVar12 + 0xb);
        iVar19 = piVar12[1];
        if (-1 < iVar20) {
          iVar19 = iVar20;
        }
        if (iVar19 == 6) {
          piVar13 = (int *)*piVar12;
          if (-1 < iVar20) {
            piVar13 = piVar12;
          }
          if (*piVar13 == 0x614e5f6d && (short)piVar13[1] == 0x656d) {
            piVar11 = piVar11 + 2;
            goto code_r0x8042ea80;
          }
        }
        piVar11 = piVar11 + 0xc;
        iVar9 = iVar9 + -0x30;
      } while (iVar9 != 0);
    }
  }
  piVar11 = (int *)unnamed_function_2521();
code_r0x8042ea80:
  if ((char)piVar11[9] == '\x02') {
    puVar14 = (undefined8 *)piVar11[5];
    if (puVar14 == (undefined8 *)0x0) {
      pauVar15 = (undefined1 (*) [16])0x0;
      pauStack_10 = (undefined1 (*) [16])0x0;
    }
    else {
      pauVar15 = (undefined1 (*) [16])export::_Znwm(0xc);
      if (*(char *)((int)puVar14 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pauVar15,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
        pauStack_10 = pauVar15;
      }
      else {
        *(int **)((int)*pauVar15 + 8) = *(int **)(puVar14 + 1);
        *(undefined8 *)*pauVar15 = *puVar14;
        pauStack_10 = pauVar15;
      }
    }
  }
  else {
    puVar6 = (undefined4 *)unnamed_function_1902(&pauStack_10);
    pauVar15 = (undefined1 (*) [16])*puVar6;
  }
  if (pauVar15 == (undefined1 (*) [16])0x0) {
    pauVar15 = (undefined1 (*) [16])0x1786f8;
  }
  piVar11 = (int *)(int)*(char *)((int)*pauVar15 + 0xb);
  param2_00 = *(undefined1 (**) [16])*pauVar15;
  if (-1 < (int)piVar11) {
    param2_00 = pauVar15;
  }
  piVar12 = *(int **)((int)*pauVar15 + 4);
  if (-1 < (int)piVar11) {
    piVar12 = piVar11;
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
            (*param1 + 0xc,param2_00,piVar12);
  pauVar15 = pauStack_10;
  if (pauStack_10 != (undefined1 (*) [16])0x0) {
    if (*(char *)((int)*pauStack_10 + 0xb) < '\0') {
      unnamed_function_14769(*(int **)*pauStack_10);
    }
    unnamed_function_14769(pauVar15);
  }
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x68536666;
  uStack_c = 0x61;
  uStack_b = 100;
  uStack_a = 0x65;
  uStack_9 = 0x72;
  cStack_5 = '\b';
  ppauStack_20 = &pauStack_10;
  iStack_14 = *param1 + 0xe8;
  unnamed_function_684(apiStack_1c,&iStack_14,ppauStack_20,&ppauStack_20);
  if (*(char *)((int)apiStack_1c[0] + 0x1f) < '\0') {
    apiStack_1c[0][6] = 7;
    piVar11 = (int *)apiStack_1c[0][5];
  }
  else {
    *(undefined1 *)((int)apiStack_1c[0] + 0x1f) = 7;
    piVar11 = apiStack_1c[0] + 5;
  }
  *(undefined1 *)((int)piVar11 + 7) = 0;
  *(uint *)((int)piVar11 + 3) = CONCAT31(uRam00137cc9,iRam00137cc5._3_1_);
  *piVar11 = iRam00137cc5;
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar9 = *param1;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xd] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)(*pauStack_10 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  uStack_c = 0xd;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  ppauStack_20 = &pauStack_10;
  iStack_14 = iVar9 + 0xd4;
  unnamed_function_605(apiStack_1c,&iStack_14,ppauStack_20,&ppauStack_20);
  apiStack_1c[0][6] = 0;
  apiStack_1c[0][7] = 0x40000000;
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x75426666;
  uStack_c = 0x6e;
  uStack_b = 100;
  uStack_a = 0x6c;
  uStack_9 = 0x65;
  cStack_5 = '\b';
  ppauStack_20 = &pauStack_10;
  iStack_14 = *param1 + 0xe8;
  unnamed_function_684(apiStack_1c,&iStack_14,ppauStack_20,&ppauStack_20);
  piVar11 = apiStack_1c[0] + 5;
  piVar12 = piVar5 + 0x1a;
  if (piVar11 != piVar12) {
    iVar9 = (int)*(char *)((int)piVar5 + 0x73);
    if (*(char *)((int)apiStack_1c[0] + 0x1f) < '\0') {
      piVar13 = (int *)piVar5[0x1a];
      if (-1 < iVar9) {
        piVar13 = piVar12;
      }
      iVar19 = piVar5[0x1b];
      if (-1 < iVar9) {
        iVar19 = iVar9;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar11,piVar13,iVar19);
    }
    else if (iVar9 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar11,piVar5[0x1a],piVar5[0x1b]);
    }
    else {
      apiStack_1c[0][7] = piVar5[0x1c];
      *(undefined8 *)piVar11 = *(undefined8 *)piVar12;
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar16 = *(undefined8 *)(piVar5 + 0x1e);
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x61506666;
  uStack_c = 0x74;
  uStack_b = 0x68;
  uStack_a = 0x49;
  uStack_9 = 100;
  cStack_5 = '\b';
  ppauStack_20 = &pauStack_10;
  iStack_14 = *param1 + 0xd4;
  unnamed_function_605(apiStack_1c,&iStack_14,ppauStack_20,&ppauStack_20);
  *(undefined8 *)(apiStack_1c[0] + 6) = uVar16;
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  apiStack_1c[0] = (int *)(iRam001e3188 + iRam001e318c * 8);
  uStack_8 = 0x88;
  uStack_7 = 0x31;
  uStack_6 = 0x1e;
  cStack_5 = 0;
  uStack_c = SUB41(param1,0);
  uStack_b = (undefined1)((uint)param1 >> 8);
  uStack_a = (undefined1)((uint)param1 >> 0x10);
  uStack_9 = (undefined1)((uint)param1 >> 0x18);
  pauStack_10 = (undefined1 (*) [16])apiStack_1c;
  if (iRam001e3190 == iRam001e318c) {
    unnamed_function_509(&pauStack_10);
    piVar5 = apiStack_1c[0];
  }
  else {
    *apiStack_1c[0] = *param1;
    iVar9 = param1[1];
    apiStack_1c[0][1] = iVar9;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    piVar5 = apiStack_1c[0] + 2;
  }
  iRam001e318c = (int)piVar5 - iRam001e3188 >> 3;
  pauStack_10 = (undefined1 (*) [16])&piStack_30;
  unnamed_function_947(&pauStack_10,aiStack_2c[0]);
  if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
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
  return;
}



/* F4089   WASM index 4089  Address 0x8042ef77 */

void unnamed_function_4089(int *param1,int *param2,undefined4 param3)

{
  char cVar1;
  undefined8 *param1_00;
  char *pcVar2;
  char *param1_01;
  char *param1_02;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 *puStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  char cStack_2d;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 **ppuStack_c;
  int aiStack_8 [2];
  
  iVar8 = *param2;
  if (iVar8 == 0) {
    *param1 = 0;
  }
  else {
    param1_00 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)param1_00 + 0xd) = 0;
    *(ulonglong *)((int)param1_00 + 5) = CONCAT53(uRam00137435,uRam00137432);
    *param1_00 = CONCAT35(uRam00137432,uRam0013742d);
    for (piVar9 = *(int **)(iVar8 + 0x1b4); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      uVar12 = (uint)*(char *)((int)piVar9 + 0x1b);
      iVar8 = piVar9[4];
      if (-1 < (int)uVar12) {
        iVar8 = (int)(piVar9 + 4);
      }
      uVar13 = piVar9[5];
      if (-1 < (int)uVar12) {
        uVar13 = uVar12;
      }
      uVar12 = 0xd;
      if (uVar13 < 0xd) {
        uVar12 = uVar13;
      }
      iVar8 = unnamed_function_14743(param1_00,iVar8,uVar12);
      if (iVar8 == 0) {
        if (uVar13 == 0xd) {
          iVar8 = unnamed_function_7010(param3);
          unnamed_function_14769(param1_00);
          iVar11 = *param2;
          if (iVar8 == 0) {
            *param1 = iVar11;
          }
          else {
            uStack_14 = 7;
            uStack_18 = 0x139878;
            uStack_58 = 0x700139878;
            pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
            uStack_20 = 0x13b754;
            uStack_1c = 4;
            uStack_60 = 0x40013b754;
            param1_01 = (char *)unnamed_function_7014(param3,&uStack_60);
            uStack_24 = 5;
            uStack_28 = 0x14708f;
            uStack_68 = 0x50014708f;
            iVar11 = iVar11 + 0x1b0;
            param1_02 = (char *)unnamed_function_7014(param3,&uStack_68);
            if ((*pcVar2 == '\x04') && (uVar12 = unnamed_function_7011(pcVar2), 2 < uVar12)) {
              puStack_38 = (undefined8 *)export::_Znwm(0x10);
              *(undefined1 *)((int)puStack_38 + 0xd) = 0;
              *puStack_38 = CONCAT35(uRam00137432,uRam0013742d);
              *(ulonglong *)((int)puStack_38 + 5) = CONCAT53(uRam00137435,uRam00137432);
              uStack_34 = 0xd;
              uStack_30 = 0x10;
              uStack_2e = 0;
              cStack_2d = -0x80;
              ppuStack_c = &puStack_38;
              unnamed_function_945(aiStack_8,iVar11,&ppuStack_c);
              iVar8 = *(int *)(aiStack_8[0] + 0x1c);
              if (cStack_2d < '\0') {
                unnamed_function_14769(puStack_38);
              }
              uVar12 = unnamed_function_7011(pcVar2);
              if (uVar12 < 4) {
                dVar4 = *(double *)(iVar8 + 0x20);
              }
              else {
                uVar3 = unnamed_function_7012(pcVar2,3);
                dVar4 = unnamed_function_4090(uVar3);
              }
              uVar3 = unnamed_function_7012(pcVar2,0);
              dVar5 = unnamed_function_4090(uVar3);
              *(double *)(iVar8 + 8) = dVar5;
              uVar3 = unnamed_function_7012(pcVar2,1);
              dVar5 = unnamed_function_4090(uVar3);
              *(double *)(iVar8 + 0x10) = dVar5;
              uVar3 = unnamed_function_7012(pcVar2,2);
              dVar5 = unnamed_function_4090(uVar3);
              *(double *)(iVar8 + 0x20) = dVar4;
              *(double *)(iVar8 + 0x18) = dVar5;
            }
            if ((*param1_01 == '\x04') && (uVar12 = unnamed_function_7011(param1_01), 2 < uVar12)) {
              uStack_2e = 0;
              cStack_2d = '\n';
              puStack_38 = (undefined8 *)uRam00137480;
              uStack_34 = (undefined4)((ulonglong)uRam00137480 >> 0x20);
              uStack_30 = uRam00137488;
              ppuStack_c = &puStack_38;
              unnamed_function_945(aiStack_8,iVar11,&ppuStack_c);
              iVar8 = *(int *)(aiStack_8[0] + 0x1c);
              uVar3 = unnamed_function_7012(param1_01,0);
              dVar4 = unnamed_function_4090(uVar3);
              uVar3 = unnamed_function_7012(param1_01,1);
              dVar5 = unnamed_function_4090(uVar3);
              uVar3 = unnamed_function_7012(param1_01,2);
              dVar6 = unnamed_function_4090(uVar3);
              *(double *)(iVar8 + 8) = dVar4;
              *(double *)(iVar8 + 0x18) = dVar6;
              *(double *)(iVar8 + 0x10) = dVar5;
              if (cStack_2d < '\0') {
                unnamed_function_14769(puStack_38);
              }
            }
            uStack_3c = 5;
            uStack_40 = 0x144a02;
            uStack_70 = 0x500144a02;
            pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
            if (*pcVar2 == '\x02') {
              uStack_44 = 5;
              uStack_48 = 0x144a02;
              uStack_78 = 0x500144a02;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_78);
              if (((byte)(*pcVar2 - 1U) < 2) && (0.0 < *(double *)(pcVar2 + 8))) {
                uStack_4c = 5;
                uStack_50 = 0x144a02;
                uStack_80 = 0x500144a02;
                pcVar2 = (char *)unnamed_function_7014(param3,&uStack_80);
                uVar10 = *(undefined8 *)(pcVar2 + 8);
                cVar1 = *pcVar2;
                uStack_2e = 0;
                cStack_2d = '\n';
                puStack_38 = (undefined8 *)uRam00144ba8;
                uStack_34 = (undefined4)((ulonglong)uRam00144ba8 >> 0x20);
                uStack_30 = uRam00144bb0;
                ppuStack_c = &puStack_38;
                unnamed_function_945(aiStack_8,iVar11,&ppuStack_c);
                if (1 < (byte)(cVar1 - 1U)) {
                  uVar10 = 0;
                }
                *(undefined8 *)(*(int *)(aiStack_8[0] + 0x1c) + 8) = uVar10;
                if (cStack_2d < '\0') {
                  unnamed_function_14769(puStack_38);
                }
              }
            }
            if ((*param1_02 == '\x04') && (uVar12 = unnamed_function_7011(param1_02), 3 < uVar12)) {
              uStack_2e = 0;
              cStack_2d = '\n';
              puStack_38 = (undefined8 *)uRam00147161;
              uStack_34 = (undefined4)((ulonglong)uRam00147161 >> 0x20);
              uStack_30 = uRam00147169;
              ppuStack_c = &puStack_38;
              unnamed_function_945(aiStack_8,iVar11,&ppuStack_c);
              iVar8 = *(int *)(aiStack_8[0] + 0x1c);
              uVar3 = unnamed_function_7012(param1_02,0);
              dVar4 = unnamed_function_4090(uVar3);
              uVar3 = unnamed_function_7012(param1_02,1);
              dVar5 = unnamed_function_4090(uVar3);
              uVar3 = unnamed_function_7012(param1_02,2);
              dVar6 = unnamed_function_4090(uVar3);
              uVar3 = unnamed_function_7012(param1_02,3);
              dVar7 = unnamed_function_4090(uVar3);
              *(double *)(iVar8 + 8) = dVar4;
              *(double *)(iVar8 + 0x20) = dVar7;
              *(double *)(iVar8 + 0x18) = dVar6;
              *(double *)(iVar8 + 0x10) = dVar5;
              if (cStack_2d < '\0') {
                unnamed_function_14769(puStack_38);
              }
            }
            *param1 = *param2;
          }
          goto code_r0x8042f46d;
        }
        if (uVar13 < 0xe) goto code_r0x8042f022;
      }
      else if (-1 < iVar8) {
code_r0x8042f022:
        piVar9 = piVar9 + 1;
      }
    }
    unnamed_function_14769(param1_00);
    *param1 = *param2;
  }
code_r0x8042f46d:
  iVar8 = param2[1];
  param1[1] = iVar8;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  return;
}



/* F4090   WASM index 4090  Address 0x8042f496 */

double unnamed_function_4090(char *param1)

{
  char cVar1;
  longlong *******ppppppplVar2;
  int iVar3;
  double dVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcStack_10;
  longlong ******pppppplStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar9 = 0;
  cVar1 = *param1;
  if (cVar1 == '\0') {
    return 0.0;
  }
  if (cVar1 == '\x01') {
    if (*(double *)(param1 + 8) != 0.0) {
      return 1.0;
    }
    return 0.0;
  }
  if (cVar1 == '\x02') {
    return *(double *)(param1 + 8);
  }
  if (cVar1 != '\x03') {
    return NAN;
  }
  puVar5 = (undefined4 *)0x1c0b90;
  if (*param1 == '\x03') {
    puVar5 = *(undefined4 **)(param1 + 0x10);
  }
  uVar11 = (uint)*(char *)((int)puVar5 + 0xb);
  puVar6 = (undefined4 *)*puVar5;
  if (-1 < (int)uVar11) {
    puVar6 = puVar5;
  }
  iVar3 = -1;
  uVar8 = puVar5[1];
  if (-1 < (int)uVar11) {
    uVar8 = uVar11;
  }
  if (uVar8 == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    do {
      if ((0x3f < (ulonglong)*(byte *)(uVar9 + (int)puVar6)) ||
         ((1L << ((ulonglong)*(byte *)(uVar9 + (int)puVar6) & 0x3f) & 0x100003e00U) == 0))
      goto code_r0x8042f569;
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
    uVar9 = 0xffffffff;
  }
code_r0x8042f569:
  if (uVar8 != 0) {
    iVar7 = uVar8 - 1;
    do {
      iVar3 = iVar7;
      if ((0x3f < (ulonglong)*(byte *)(iVar3 + (int)puVar6)) ||
         ((1L << ((ulonglong)*(byte *)(iVar3 + (int)puVar6) & 0x3f) & 0x100003e00U) == 0)) break;
      iVar7 = iVar3 + -1;
      iVar3 = -1;
    } while (iVar7 != -1);
  }
  if (uVar9 == 0xffffffff) {
    return 0.0;
  }
  if (uVar8 < uVar9) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = (iVar3 - uVar9) + 1;
  uVar11 = uVar8 - uVar9;
  if (uVar10 <= uVar8 - uVar9) {
    uVar11 = uVar10;
  }
  if (0x7fffffee < uVar11) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar11 < 0xb) {
    uStack_4 = CONCAT13((char)uVar11,(undefined3)uStack_4);
    ppppppplVar2 = &pppppplStack_c;
  }
  else {
    ppppppplVar2 = (longlong *******)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar11 & 0x7ffffff0) + 0x80000010;
    pppppplStack_c = (longlong ******)ppppppplVar2;
    uStack_8 = uVar11;
  }
  if (uVar11 != 0) {
    memory_copy(0,0,uVar11,uVar9 + (int)puVar6,ppppppplVar2);
  }
  *(undefined1 *)((int)ppppppplVar2 + uVar11) = 0;
  pcStack_10 = (char *)0x0;
  ppppppplVar2 = (longlong *******)pppppplStack_c;
  if (-1 < uStack_4) {
    ppppppplVar2 = &pppppplStack_c;
  }
  dVar4 = unnamed_function_14765(ppppppplVar2,&pcStack_10);
  if ((((pcStack_10 == (char *)0x0) || (*pcStack_10 != '\0')) ||
      (iVar3 = unnamed_function_677(&pppppplStack_c,0x1404a3), iVar3 != 0)) ||
     (iVar3 = unnamed_function_677(&pppppplStack_c,0x13ab93), iVar3 != 0)) {
    uVar11 = (uint)uStack_4._3_1_;
    uVar9 = uStack_8;
    if (-1 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if (uVar9 == 8) {
      ppppppplVar2 = (longlong *******)pppppplStack_c;
      if (-1 < (int)uVar11) {
        ppppppplVar2 = &pppppplStack_c;
      }
      if (*(longlong *)ppppppplVar2 == 0x7974696e69666e49) {
        dVar4 = INFINITY;
        goto code_r0x8042f71f;
      }
    }
    iVar3 = unnamed_function_677(&pppppplStack_c,0x12e3ed);
    if (iVar3 == 0) {
      dVar4 = -INFINITY;
      iVar3 = unnamed_function_677(&pppppplStack_c,0x12e3e3);
      if (iVar3 == 0) {
        dVar4 = NAN;
      }
    }
    else {
      dVar4 = INFINITY;
    }
  }
code_r0x8042f71f:
  if (uStack_4 < 0) {
    unnamed_function_14769(pppppplStack_c);
  }
  return dVar4;
}



/* F4091   WASM index 4091  Address 0x8042f75d */

void unnamed_function_4091(int *param1,int *param2,undefined4 param3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  int *piVar9;
  undefined8 *param1_00;
  undefined8 *param2_00;
  undefined1 auStack_34 [4];
  int *piStack_30;
  undefined1 (*pauStack_2c) [16];
  undefined1 uStack_28;
  undefined1 uStack_27;
  char cStack_21;
  undefined1 (**appauStack_20 [3]) [16];
  undefined1 (**ppauStack_14) [16];
  undefined1 (*pauStack_10) [16];
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  unnamed_function_6792(param1,*param2);
  uVar1 = uRam00138a9d;
  pauVar8 = pauRam00138a99;
  iVar4 = *param1;
  iVar5 = *param2;
  cStack_5 = '\x05';
  pauStack_10 = pauRam00138a99;
  uStack_c = uRam00138a9d;
  uStack_b = 0;
  appauStack_20[0] = &pauStack_10;
  unnamed_function_945(&pauStack_2c,iVar5 + 0x1b0,appauStack_20);
  iVar6 = *(int *)(pauStack_2c[1] + 0xc);
  cStack_21 = '\x05';
  pauStack_2c = pauVar8;
  uStack_28 = uVar1;
  uStack_27 = 0;
  iVar4 = iVar4 + 0x1b0;
  ppauStack_14 = &pauStack_2c;
  unnamed_function_945(appauStack_20,iVar4,&ppauStack_14);
  uVar7 = *(undefined4 *)(iVar6 + 0x8c);
  pauVar8 = appauStack_20[0][7];
  iVar6 = *(int *)(iVar6 + 0x90);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(pauVar8[8] + 0xc) = uVar7;
  piVar9 = *(int **)pauVar8[9];
  *(int *)pauVar8[9] = iVar6;
  if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar6 = piVar9[2];
    if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(pauStack_2c);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar1 = uRam00138ad6;
  pauVar8 = pauRam00138ad2;
  cStack_5 = '\x05';
  pauStack_10 = pauRam00138ad2;
  uStack_c = uRam00138ad6;
  uStack_b = 0;
  appauStack_20[0] = &pauStack_10;
  unnamed_function_945(&pauStack_2c,iVar5 + 0x1b0,appauStack_20);
  iVar5 = *(int *)(pauStack_2c[1] + 0xc);
  cStack_21 = '\x05';
  pauStack_2c = pauVar8;
  uStack_28 = uVar1;
  uStack_27 = 0;
  ppauStack_14 = &pauStack_2c;
  unnamed_function_945(appauStack_20,iVar4,&ppauStack_14);
  uVar7 = *(undefined4 *)(iVar5 + 0x8c);
  pauVar8 = appauStack_20[0][7];
  iVar5 = *(int *)(iVar5 + 0x90);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(pauVar8[8] + 0xc) = uVar7;
  piVar9 = *(int **)pauVar8[9];
  *(int *)pauVar8[9] = iVar5;
  if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(pauStack_2c);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (cRam001e31c0 == '\0') {
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x40);
    *pauStack_10 = ZEXT816(0);
    pauStack_10[1] = ZEXT816(0);
    pauStack_10[2] = ZEXT816(0);
    pauStack_10[3] = ZEXT816(0);
    uStack_c = 0x10;
    uStack_b = 0;
    uStack_a = 0;
    uStack_9 = 0;
    uStack_8 = 0x10;
    uStack_7 = 0;
    uStack_6 = 0;
    cStack_5 = 0;
    unnamed_function_4082(&pauStack_10);
    if (pauStack_10 != (undefined1 (*) [16])0x0) {
      uStack_c = 0;
      uStack_b = 0;
      uStack_a = 0;
      uStack_9 = 0;
      unnamed_function_14769(pauStack_10);
    }
    unnamed_function_14685(0x14b2);
    cRam001e31c0 = '\x01';
  }
  iVar5 = iRam001e31bc;
  uVar7 = uRam001e31b8;
  if (iRam001e31bc != 0) {
    *(int *)(iRam001e31bc + 4) = *(int *)(iRam001e31bc + 4) + 1;
  }
  uStack_c = 0;
  pauStack_10 = (undefined1 (*) [16])0x70695275;
  cStack_5 = '\x04';
  appauStack_20[0] = &pauStack_10;
  unnamed_function_945(&pauStack_2c,iVar4,appauStack_20);
  *(undefined4 *)(pauStack_2c[1] + 0xc) = uVar7;
  piVar9 = *(int **)pauStack_2c[2];
  *(int *)pauStack_2c[2] = iVar5;
  if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  unnamed_function_3627(iVar4);
  cStack_5 = '\a';
  uStack_9 = 0;
  pauStack_10 = pauRam0013775b;
  uStack_c = (undefined1)uRam0013775f;
  uStack_b = (undefined1)((uint3)uRam0013775f >> 8);
  uStack_a = (undefined1)((uint3)uRam0013775f >> 0x10);
  appauStack_20[0] = &pauStack_10;
  unnamed_function_945(&pauStack_2c,iVar4,appauStack_20);
  iVar5 = *(int *)(pauStack_2c[1] + 0xc);
  *(undefined8 *)(iVar5 + 8) = uRam001e3198;
  *(undefined8 *)(iVar5 + 0x10) = uRam001e31a0;
  *(undefined8 *)(iVar5 + 0x18) = uRam001e31a8;
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar2 = uRam001ddf38;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam001381a8;
  uStack_c = (undefined1)((ulonglong)uRam001381a8 >> 0x20);
  uStack_b = (undefined1)((ulonglong)uRam001381a8 >> 0x28);
  uStack_a = (undefined1)((ulonglong)uRam001381a8 >> 0x30);
  uStack_9 = (undefined1)((ulonglong)uRam001381a8 >> 0x38);
  uStack_8 = uRam001381b0;
  uStack_7 = 0;
  appauStack_20[0] = &pauStack_10;
  unnamed_function_945(&pauStack_2c,iVar4,appauStack_20);
  *(undefined8 *)(*(int *)(pauStack_2c[1] + 0xc) + 8) = uVar2;
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  bVar3 = bRam001ddf40;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x61755175;
  uStack_c = 0x6c;
  uStack_b = 0x69;
  uStack_a = 0x74;
  uStack_9 = 0x79;
  cStack_5 = '\b';
  appauStack_20[0] = &pauStack_10;
  unnamed_function_945(&pauStack_2c,iVar4,appauStack_20);
  *(double *)(*(int *)(pauStack_2c[1] + 0xc) + 8) = (double)bVar3;
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  uVar2 = uRam001ddf48;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x76615775;
  uStack_c = 0x65;
  uStack_b = 0x41;
  uStack_a = 0x6d;
  uStack_9 = 0x70;
  cStack_5 = '\b';
  appauStack_20[0] = &pauStack_10;
  unnamed_function_945(&pauStack_2c,iVar4,appauStack_20);
  *(undefined8 *)(*(int *)(pauStack_2c[1] + 0xc) + 8) = uVar2;
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar4 = *param1;
  iVar5 = *param2;
  unnamed_function_3160(iVar4 + 0xd4,iVar5 + 0xd4);
  unnamed_function_1130(iVar4 + 0xe8,iVar5 + 0xe8);
  unnamed_function_3161(iVar4 + 0xfc,iVar5 + 0xfc);
  iVar4 = *param1;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xc] = 0;
  *(undefined8 *)*pauStack_10 = uRam001430e2;
  *(undefined4 *)(*pauStack_10 + 8) = uRam001430ea;
  uStack_c = 0xc;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  ppauStack_14 = &pauStack_10;
  appauStack_20[0] = (undefined1 (**) [16])(iVar4 + 0xd4);
  unnamed_function_605(&pauStack_2c,appauStack_20,ppauStack_14,&ppauStack_14);
  *(undefined8 *)(pauStack_2c[1] + 8) = 0x3ff0000000000000;
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  iVar4 = *param1;
  iVar5 = *param2;
  if (iVar4 != iVar5) {
    param1_00 = (undefined8 *)(iVar4 + 0xc);
    iVar6 = (int)*(char *)(iVar5 + 0x17);
    if (*(char *)(iVar4 + 0x17) < '\0') {
      param2_00 = *(undefined8 **)(iVar5 + 0xc);
      if (-1 < iVar6) {
        param2_00 = (undefined8 *)(iVar5 + 0xc);
      }
      iVar4 = *(int *)(iVar5 + 0x10);
      if (-1 < iVar6) {
        iVar4 = iVar6;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,iVar4);
    }
    else if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10));
    }
    else {
      *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *param1_00 = *(undefined8 *)(iVar5 + 0xc);
    }
  }
  pauStack_2c = (undefined1 (*) [16])(iRam001e3188 + iRam001e318c * 8);
  uStack_8 = 0x88;
  uStack_7 = 0x31;
  uStack_6 = 0x1e;
  cStack_5 = 0;
  uStack_c = SUB41(param1,0);
  uStack_b = (undefined1)((uint)param1 >> 8);
  uStack_a = (undefined1)((uint)param1 >> 0x10);
  uStack_9 = (undefined1)((uint)param1 >> 0x18);
  pauStack_10 = (undefined1 (*) [16])&pauStack_2c;
  if (iRam001e318c == iRam001e3190) {
    unnamed_function_509(&pauStack_10);
    pauVar8 = pauStack_2c;
  }
  else {
    *(int *)*pauStack_2c = *param1;
    iVar4 = param1[1];
    *(int *)(*pauStack_2c + 4) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    pauVar8 = (undefined1 (*) [16])(*pauStack_2c + 8);
  }
  iRam001e318c = (int)pauVar8 - iRam001e3188 >> 3;
  iVar4 = unnamed_function_7010(param3);
  if (((iVar4 != 0) && (unnamed_function_4089(auStack_34,param1,param3), piStack_30 != (int *)0x0))
     && (iVar4 = piStack_30[1], piStack_30[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
    iVar4 = piStack_30[2];
    if ((iVar4 == 0) || (piStack_30[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30);
    }
  }
  return;
}



/* F4092   WASM index 4092  Address 0x8042ffdf */

void unnamed_function_4092(int param1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  if (iRam001e318c != 0) {
    iVar5 = iRam001e318c * 8;
    piVar2 = piRam001e3188;
    piVar3 = piRam001e3188;
    iVar7 = iRam001e318c;
    do {
      iVar5 = iVar5 + -8;
      if (param1 == *piVar2) {
        piVar4 = piVar3;
        if (iVar7 != 1) {
          piVar4 = piRam001e3188 + iRam001e318c * 2 + -2;
          piVar1 = piVar2;
          do {
            piVar8 = piVar1 + 2;
            piVar8[0] = 0;
            piVar8[1] = 0;
            piVar6 = (int *)piVar1[1];
            *(undefined8 *)piVar1 = *(undefined8 *)piVar8;
            if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar7 = piVar6[2];
              if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            iVar5 = iVar5 + -8;
            piVar1 = piVar8;
          } while (iVar5 != 0);
        }
        for (piVar1 = piRam001e3188 + iRam001e318c * 2;
            (int *)((int)piVar2 + ((int)piVar4 - (int)piVar3)) != piVar1; piVar1 = piVar1 + -2) {
          piVar8 = (int *)piVar1[-1];
          if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar5 = piVar8[2];
            if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
        }
        iRam001e318c = (int)piVar4 - (int)piRam001e3188 >> 3;
        return;
      }
      piVar2 = piVar2 + 2;
      piVar3 = piVar3 + 2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}



/* F4093   WASM index 4093  Address 0x80430189 */

/* WARNING: Removing unreachable block (ram,0x804302e0) */

void unnamed_function_4093(double *param1,double param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  uVar2 = uRam0013775b;
  if (param1 != (double *)0x0) {
    dRam001e3198 = *param1;
    dVar8 = param1[1];
    dVar10 = param1[2];
    dVar9 = dVar8 * dVar8 + dRam001e3198 * dRam001e3198 + dVar10 * dVar10;
    dRam001e31a8 = 1.0 / SQRT(dVar9);
    if (dVar9 == 0.0) {
      dRam001e31a8 = 1.0;
    }
    dRam001e3198 = dRam001e3198 * dRam001e31a8;
    dRam001e31a0 = dRam001e31a8 * -dVar10;
    dRam001e31a8 = dRam001e31a8 * -dVar8;
    if (iRam001e318c != 0) {
      iVar7 = iRam001e318c << 3;
      uVar1 = CONCAT31(uRam0013775f,uRam0013775b._3_1_);
      piVar5 = piRam001e3188;
      do {
        cStack_15 = '\a';
        uStack_20 = (ulonglong)CONCAT43(uVar1,(int3)uVar2);
        puStack_c = &uStack_20;
        unnamed_function_945(aiStack_8,*piVar5 + 0x1b0,&puStack_c);
        iVar6 = *(int *)(aiStack_8[0] + 0x1c);
        *(double *)(iVar6 + 8) = dRam001e3198;
        *(double *)(iVar6 + 0x10) = dRam001e31a0;
        *(double *)(iVar6 + 0x18) = dRam001e31a8;
        if (cStack_15 < '\0') {
          unnamed_function_14769((undefined4)uStack_20);
        }
        piVar5 = piVar5 + 2;
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
    }
  }
  uVar4 = uRam001381b0;
  uVar3 = uRam001381a8;
  if (1.0 <= param2) {
    param2 = 1.0;
  }
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  dRam001ddf38 = dRam001ddf50 * (param2 * -0.8 + 1.0);
  dRam001e31b0 = param2;
  if (iRam001e318c != 0) {
    iVar7 = iRam001e318c << 3;
    piVar5 = piRam001e3188;
    do {
      dVar8 = dRam001ddf38;
      cStack_15 = '\t';
      uStack_20 = uVar3;
      uStack_18 = uVar4;
      uStack_17 = 0;
      puStack_c = &uStack_20;
      unnamed_function_945(aiStack_8,*piVar5 + 0x1b0,&puStack_c);
      *(double *)(*(int *)(aiStack_8[0] + 0x1c) + 8) = dVar8;
      if (cStack_15 < '\0') {
        unnamed_function_14769((undefined4)uStack_20);
      }
      piVar5 = piVar5 + 2;
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
  }
  return;
}



/* F4094   WASM index 4094  Address 0x8043040b */

double unnamed_function_4094(undefined4 param1)

{
  int iVar1;
  
  iVar1 = unnamed_function_14744(0x138b0b,param1);
  if (iVar1 == 0) {
    iVar1 = 0x190160;
  }
  else {
    iVar1 = unnamed_function_14744(0x1384c9,param1);
    if (iVar1 == 0) {
      iVar1 = 0x19016c;
    }
    else {
      iVar1 = unnamed_function_14744(0x14716c,param1);
      if (iVar1 == 0) {
        iVar1 = 0x190178;
      }
      else {
        iVar1 = unnamed_function_14744(0x13b0e4,param1);
        if (iVar1 == 0) {
          iVar1 = 0x190184;
        }
        else {
          iVar1 = unnamed_function_14744(0x13d259,param1);
          if (iVar1 == 0) {
            iVar1 = 0x190190;
          }
          else {
            iVar1 = unnamed_function_14744(0x13a589,param1);
            if (iVar1 == 0) {
              iVar1 = 0x19019c;
            }
            else {
              iVar1 = unnamed_function_14744(0x1455f5,param1);
              if (iVar1 == 0) {
                iVar1 = 0x1901a8;
              }
              else {
                iVar1 = unnamed_function_14744(0x1384aa,param1);
                if (iVar1 == 0) {
                  iVar1 = 0x1901b4;
                }
                else {
                  iVar1 = unnamed_function_14744(0x1470c8,param1);
                  if (iVar1 == 0) {
                    iVar1 = 0x1901c0;
                  }
                  else {
                    iVar1 = unnamed_function_14744(0x13bc9d,param1);
                    if (iVar1 == 0) {
                      iVar1 = 0x1901cc;
                    }
                    else {
                      iVar1 = unnamed_function_14744(0x13b0d5,param1);
                      if (iVar1 == 0) {
                        iVar1 = 0x1901d8;
                      }
                      else {
                        iVar1 = unnamed_function_14744(0x139842,param1);
                        if (iVar1 == 0) {
                          iVar1 = 0x1901e4;
                        }
                        else {
                          iVar1 = unnamed_function_14744(0x13b759,param1);
                          if (iVar1 == 0) {
                            iVar1 = 0x1901f0;
                          }
                          else {
                            iVar1 = unnamed_function_14744(0x132ae0,param1);
                            if (iVar1 == 0) {
                              iVar1 = 0x1901fc;
                            }
                            else {
                              iVar1 = unnamed_function_14744(0x14251e,param1);
                              if (iVar1 == 0) {
                                iVar1 = 0x190208;
                              }
                              else {
                                iVar1 = unnamed_function_14744(0x1554c2,param1);
                                if (iVar1 != 0) {
                                  return 0.0;
                                }
                                iVar1 = 0x190214;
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
      }
    }
  }
  return **(double **)(iVar1 + 8);
}



/* F4095   WASM index 4095  Address 0x80430553 */

undefined4 * unnamed_function_4095(undefined4 *param1)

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
  memory_copy(0,0,0x60,param1 + 2,puVar1 + 2);
  if (*(char *)((int)param1 + 0x73) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x1a,param1[0x1a],param1[0x1b]);
  }
  else {
    puVar1[0x1c] = param1[0x1c];
    *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(param1 + 0x1a);
  }
  *(undefined8 *)(puVar1 + 0x1e) = *(undefined8 *)(param1 + 0x1e);
  return puVar1;
}



/* F4096   WASM index 4096  Address 0x804305e4 */

void unnamed_function_4096(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x73) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x68));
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



/* F4097   WASM index 4097  Address 0x80430661 */

void unnamed_function_4097(undefined4 param1)

{
  if (iRam001e31d0 < 0) {
    unnamed_function_14769(uRam001e31c8);
  }
  return;
}



/* F4098   WASM index 4098  Address 0x80430686 */

void unnamed_function_4098(undefined4 param1)

{
  if (iRam001e31e8 < 0) {
    unnamed_function_14769(uRam001e31e0);
  }
  return;
}



/* F4099   WASM index 4099  Address 0x804306ac */

void unnamed_function_4099(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e321c;
  if ((piRam001e321c != (int *)0x0) &&
     (iVar2 = piRam001e321c[1], piRam001e321c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3214;
  if ((piRam001e3214 != (int *)0x0) &&
     (iVar2 = piRam001e3214[1], piRam001e3214[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e320c;
  if ((piRam001e320c != (int *)0x0) &&
     (iVar2 = piRam001e320c[1], piRam001e320c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}


