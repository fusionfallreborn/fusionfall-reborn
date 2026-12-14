
/* F1600   WASM index 1600  Address 0x801ba64e */

void unnamed_function_1600(undefined1 *param1,char *param2,uint param3,int param4)

{
  byte bVar1;
  bool bVar2;
  ushort *param5;
  char cVar3;
  undefined1 *param1_00;
  uint param1_01;
  undefined4 param2_00;
  char *param4_00;
  uint uVar4;
  int iVar5;
  undefined1 auStack_28 [32];
  char acStack_8 [3];
  char cStack_5;
  
  *(undefined4 *)(param1 + 0x1c) = 0;
  *(undefined8 *)(param1 + 0x14) = 0;
  *param1 = 0;
  *(undefined8 *)(param1 + 4) = 0;
  *(undefined8 *)(param1 + 9) = 0;
  param1_00 = param1 + 4;
  if (param3 < 0x1c) {
    if (0xf < param3) {
      cVar3 = *param2;
code_r0x801ba6b5:
      if (cVar3 == '\x02') {
        bVar2 = false;
        goto code_r0x801ba6bf;
      }
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param1_00,0x145625);
  }
  else {
    cVar3 = *param2;
    if (cVar3 != '\x03') goto code_r0x801ba6b5;
    bVar2 = true;
code_r0x801ba6bf:
    if (param4 == 0) {
      param2_00 = 0x12ea6d;
      if (!bVar2) {
        param2_00 = 0x144097;
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param1_00,param2_00);
    }
    else {
      unnamed_function_1599(auStack_28,param4,0x20);
      unnamed_function_1598(param4,auStack_28,0,0,acStack_8,8);
      uVar4 = 0x1c;
      if (!bVar2) {
        uVar4 = 0x10;
      }
      param4_00 = param2 + uVar4;
      if ((acStack_8[0] == param4_00[-2]) && (param4_00[-1] == cStack_5)) {
        param5 = (ushort *)0x0;
        iVar5 = 0xe;
        if (!bVar2) {
          iVar5 = 2;
        }
        unnamed_function_1598(param4,param2 + iVar5,0,0,auStack_28,0x20);
        *param1 = 1;
        bVar1 = param2[1];
        param1[0x10] = bVar1;
        param1_01 = param3 - uVar4;
        if (param3 != uVar4) {
          if ((int)param1_01 < 0) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          param5 = (ushort *)export::_Znwm(param1_01);
          if (param1_01 != 0) {
            memory_fill(0,param1_01,0,param5);
          }
        }
        unnamed_function_1598(auStack_28,param2 + iVar5,1,param4_00,param5,param1_01);
        *(uint *)(param1 + 0x1c) = param1_01;
        *(uint *)(param1 + 0x18) = param1_01;
        *(ushort **)(param1 + 0x14) = param5;
        if ((bVar1 & 2) != 0) {
          if (1 < param1_01) {
            uVar4 = *param5 + 2;
            if (uVar4 <= param1_01) {
              iVar5 = (param1_01 - *param5) + -2;
              if (iVar5 != 0) {
                memory_copy(0,0,iVar5,uVar4 + (int)param5,param5);
              }
              *(int *)(param1 + 0x18) = iVar5;
              return;
            }
          }
          *(undefined4 *)(param1 + 0x18) = 0;
          *param1 = 0;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                    (param1_00,0x145625);
        }
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (param1_00,0x141ed3);
      }
    }
  }
  return;
}



/* F1601   WASM index 1601  Address 0x801ba83f */

uint unnamed_function_1601(char *param1,uint param2)

{
  if (param2 < 0x11) {
    return 0;
  }
  if (*param1 != '\x02') {
    return (uint)(*param1 == '\x03' && 0x1b < param2);
  }
  return 1;
}



/* F1602   WASM index 1602  Address 0x801ba868 */

void unnamed_function_1602(undefined4 param1)

{
  if (*(uint *)(iRam001e188c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e188c + 4) * 4))(uRam001e1880);
  }
  return;
}



/* F1603   WASM index 1603  Address 0x801ba888 */

void unnamed_function_1603(undefined4 param1)

{
  if (*(uint *)(iRam001e18a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e18a4 + 4) * 4))(uRam001e1898);
  }
  return;
}



/* F1604   WASM index 1604  Address 0x801ba8a9 */

void unnamed_function_1604(void)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  puVar3 = puRam001e1870;
  while (iRam001e1874 != 0) {
    uStack_8 = *(undefined4 *)puVar3;
    piStack_4 = *(int **)((int)puVar3 + 4);
    puRam001e1870 = puVar3;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iVar4 = 1;
    puVar5 = puVar3;
    if (iRam001e1874 != 1) {
      iVar6 = iRam001e1874 * 8 + -8;
      puVar5 = puVar3 + iRam001e1874 + -1;
      puVar2 = puVar3;
      do {
        puVar7 = puVar2 + 1;
        uVar9 = *puVar7;
        *puVar7 = 0;
        piVar8 = *(int **)((int)puVar2 + 4);
        *puVar2 = uVar9;
        if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar4 = piVar8[2];
          if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        iVar6 = iVar6 + -8;
        puVar3 = puRam001e1870;
        puVar2 = puVar7;
        iVar4 = iRam001e1874;
      } while (iVar6 != 0);
    }
    puVar2 = puVar3 + iVar4;
    uVar1 = uRam001e1868;
    iVar4 = iRam001e186c;
    for (; uRam001e1868 = uVar1, iRam001e186c = iVar4, puVar2 != puVar5; puVar2 = puVar2 + -1) {
      piVar8 = *(int **)((int)puVar2 + -4);
      if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar4 = piVar8[2];
        if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      puVar3 = puRam001e1870;
      uVar1 = uRam001e1868;
      iVar4 = iRam001e186c;
    }
    iRam001e1874 = (int)puVar5 - (int)puVar3 >> 3;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    uStack_18 = CONCAT44(iVar4,uVar1);
    uStack_10 = uVar1;
    iStack_c = iVar4;
    unnamed_function_258(&uStack_8,&uStack_18);
    piVar8 = piStack_4;
    puVar3 = puRam001e1870;
    if ((piStack_4 != (int *)0x0) &&
       (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, puVar3 = puRam001e1870, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar8[2];
      if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, puVar3 = puRam001e1870, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        puVar3 = puRam001e1870;
      }
    }
  }
  puRam001e1870 = puVar3;
  return;
}



/* F1605   WASM index 1605  Address 0x801baafb */

void unnamed_function_1605(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  iVar2 = iRam001e186c;
  iVar1 = iRam001e1868;
  if (iRam001e1868 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x1784d8;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    if (iRam001e1874 == iRam001e1878) {
      puVar4 = (undefined4 *)unnamed_function_711(0x1e1870,param1);
    }
    else {
      puVar4 = (undefined4 *)(iRam001e1870 + iRam001e1874 * 8);
      puVar4[1] = puVar3;
      *puVar4 = puVar3 + 3;
      puVar3[1] = puVar3[1] + 1;
      puVar4 = puVar4 + 2;
    }
    iRam001e1874 = (int)puVar4 - iRam001e1870 >> 3;
  }
  else {
    if (iRam001e186c != 0) {
      *(int *)(iRam001e186c + 4) = *(int *)(iRam001e186c + 4) + 1;
    }
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x1784d8;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    iStack_4 = iVar2;
    iStack_8 = iVar1;
    uStack_10 = CONCAT44(iVar2,iVar1);
    unnamed_function_258(param1,&uStack_10);
  }
  return;
}



/* F1606   WASM index 1606  Address 0x801baca3 */

void unnamed_function_1606(undefined4 *param1,char *param2,uint param3,int param4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined8 uStack_60;
  uint uStack_58;
  undefined1 (*pauStack_50) [16];
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  byte bStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((param3 < 0x1c) || (*param2 != '\x03')) {
    if (param4 == 0) {
      param4 = iRam001e1868;
    }
    unnamed_function_1600(&pauStack_50,param2,param3,param4);
    if ((char)pauStack_50 == '\0') {
      if ((int)uStack_44 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,uStack_4c,iStack_48);
      }
      else {
        uStack_58 = uStack_44;
        uStack_60 = CONCAT44(iStack_48,uStack_4c);
      }
      puVar8 = (undefined4 *)export::_Znwm(0x3c);
      uStack_8 = uStack_58;
      uStack_10 = uStack_60;
      *puVar8 = 0x17470c;
      *(undefined8 *)(puVar8 + 1) = 0;
      *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
      param1[1] = puVar8;
      *param1 = puVar8 + 3;
      uStack_60 = 0;
      uStack_58 = 0;
      unnamed_function_275(param1,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if ((int)uStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
    }
    else if ((bStack_40 & 1) == 0) {
      unnamed_function_7003(&uStack_7c,iStack_3c,uStack_38);
      puVar8 = (undefined4 *)export::_Znwm(0x3c);
      *puVar8 = 0x17470c;
      *(undefined8 *)(puVar8 + 1) = 0;
      *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
      param1[1] = puVar8;
      *param1 = puVar8 + 3;
      uStack_10 = uStack_7c;
      uStack_90 = uStack_7c;
      unnamed_function_258(param1,&uStack_90);
    }
    else {
      uStack_64 = 0;
      uStack_6c = 0;
      iVar7 = unnamed_function_1594(iStack_3c,uStack_38,&uStack_6c);
      if (iVar7 == 0) {
        puVar8 = (undefined4 *)export::_Znwm(0x3c);
        *puVar8 = 0x17470c;
        *(undefined8 *)(puVar8 + 1) = 0;
        *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
        param1[1] = puVar8;
        *param1 = puVar8 + 3;
        uStack_8 = CONCAT13(8,(undefined3)uStack_8);
        uStack_8 = uStack_8 & 0xffffff00;
        uStack_10 = 0x70697a6720646162;
        unnamed_function_275(param1,&uStack_10);
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
      else {
        unnamed_function_7003(&uStack_74,(char *)uStack_6c,uStack_6c._4_4_);
        puVar8 = (undefined4 *)export::_Znwm(0x3c);
        *puVar8 = 0x17470c;
        *(undefined8 *)(puVar8 + 1) = 0;
        *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
        param1[1] = puVar8;
        *param1 = puVar8 + 3;
        uStack_10 = uStack_74;
        uStack_88 = uStack_74;
        unnamed_function_258(param1,&uStack_88);
      }
      iVar7 = (int)(char *)uStack_6c;
      if ((char *)uStack_6c != (char *)0x0) {
        uStack_6c = uStack_6c & 0xffffffff;
        unnamed_function_14769(iVar7);
      }
    }
    if (iStack_3c != 0) {
      uStack_38 = 0;
      unnamed_function_14769(iStack_3c);
    }
    if (uStack_44._3_1_ < '\0') {
      unnamed_function_14769(uStack_4c);
    }
  }
  else {
    if (cRam001e1890 == '\0') {
      iRam001e188c = 0x1743cc;
      uRam001e1888 = 0x5ae;
      unnamed_function_14685(0x5af);
      cRam001e1890 = '\x01';
    }
    if (*(char *)(iRam001e188c + 8) == '\x01') {
      pauVar5 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar5[1][5] = 0;
      *(ulonglong *)(*pauVar5 + 0xd) = CONCAT53(uRam00142bc2,uRam00142bbf);
      auVar1._13_3_ = uRam00142bbf;
      auVar1._0_13_ = auRam00142bb2;
      *pauVar5 = auVar1;
      puVar8 = (undefined4 *)export::_Znwm(0x3c);
      *puVar8 = 0x17470c;
      *(undefined8 *)(puVar8 + 1) = 0;
      *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
      param1[1] = puVar8;
      *param1 = puVar8 + 3;
      uStack_4c = 0x15;
      iStack_48 = -0x7fffffe0;
      pauStack_50 = pauVar5;
      unnamed_function_275(param1,&pauStack_50);
      if (iStack_48 < 0) {
        unnamed_function_14769(pauStack_50);
      }
    }
    else {
      puVar8 = (undefined4 *)export::_Znwm(0x3c);
      *puVar8 = 0x17470c;
      *(undefined8 *)(puVar8 + 1) = 0;
      *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
      param1[1] = puVar8;
      *param1 = puVar8 + 3;
      unnamed_function_7003(&uStack_10,param2,param3);
      if (cRam001e1890 == '\0') {
        iRam001e188c = 0x1743cc;
        uRam001e1888 = 0x5ae;
        unnamed_function_14685(0x5af);
        cRam001e1890 = '\x01';
      }
      (**(code **)((ulonglong)uRam001e1888 * 4))(&uStack_6c,0x1e1880,param2 + 2);
      uVar9 = *param1;
      iVar7 = param1[1];
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      uVar3 = (undefined4)uStack_10;
      iVar4 = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      iStack_14 = 0x178508;
      uStack_18 = 0x5b2;
      puStack_20 = (undefined4 *)export::_Znwm(0x10);
      puStack_20[3] = iVar4;
      puStack_20[2] = uVar3;
      puStack_20[1] = iVar7;
      *puStack_20 = uVar9;
      pcVar2 = (char *)uStack_6c;
      if (*(char *)uStack_6c == '\x01') {
        if (((char *)uStack_6c)[1] == '\0') {
          unnamed_function_1607(&puStack_20,(char *)uStack_6c + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_6c + 0x1c) == *(int *)((char *)uStack_6c + 0x20)) {
          puVar6 = (undefined8 *)unnamed_function_180((char *)uStack_6c + 0x18,&puStack_20);
        }
        else {
          puVar6 = (undefined8 *)
                   (*(int *)((char *)uStack_6c + 0x18) + *(int *)((char *)uStack_6c + 0x1c) * 0x10);
          *puVar6 = CONCAT44(uStack_1c,puStack_20);
          *(undefined4 *)(puVar6 + 1) = uStack_18;
          *(int *)((int)puVar6 + 0xc) = iStack_14;
          if (*(int *)(iStack_14 + 4) != 0) {
            uStack_18 = 0;
            iStack_14 = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar2 + 0x1c) = (int)puVar6 - *(int *)(pcVar2 + 0x18) >> 4;
      }
      uVar9 = *param1;
      iVar7 = param1[1];
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      iVar4 = 0x178518;
      iStack_24 = 0x178518;
      uStack_28 = 0x5b3;
      puVar8 = (undefined4 *)export::_Znwm(8);
      puVar8[1] = iVar7;
      *puVar8 = uVar9;
      pcVar2 = (char *)uStack_6c;
      puStack_30 = puVar8;
      if (*(char *)uStack_6c == '\x01') {
        if (((char *)uStack_6c)[1] == '\x01') {
          if (((char *)uStack_6c)[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&pauStack_50,*(undefined4 *)((char *)uStack_6c + 0xc),
                       *(undefined4 *)((char *)uStack_6c + 0x10));
          }
          else {
            iStack_48 = *(int *)((char *)uStack_6c + 0x14);
            pauStack_50 = (undefined1 (*) [16])*(undefined8 *)((char *)uStack_6c + 0xc);
            uStack_4c = (undefined4)((ulonglong)*(undefined8 *)((char *)uStack_6c + 0xc) >> 0x20);
          }
          unnamed_function_275(puVar8,&pauStack_50);
          if (iStack_48 < 0) {
            unnamed_function_14769(pauStack_50);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_6c + 0x28) == *(int *)((char *)uStack_6c + 0x2c)) {
          puVar6 = (undefined8 *)unnamed_function_180((char *)uStack_6c + 0x24,&puStack_30);
        }
        else {
          puVar6 = (undefined8 *)
                   (*(int *)((char *)uStack_6c + 0x24) + *(int *)((char *)uStack_6c + 0x28) * 0x10);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x178518;
          *puVar6 = CONCAT44(uStack_2c,puVar8);
          *(undefined4 *)(puVar6 + 1) = 0x5b3;
          iStack_24 = 0x1743cc;
          uStack_28 = 0;
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar2 + 0x28) = (int)puVar6 - *(int *)(pcVar2 + 0x24) >> 4;
        iVar4 = iStack_24;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_30);
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
      }
      if ((uStack_6c._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_6c._4_4_[1], uStack_6c._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
        iVar7 = uStack_6c._4_4_[2];
        if ((iVar7 == 0) || (uStack_6c._4_4_[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_6c._4_4_ + 0x10) * 4))(uStack_6c._4_4_);
        }
      }
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar7 = uStack_10._4_4_[2];
        if ((iVar7 == 0) || (uStack_10._4_4_[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
        }
      }
    }
  }
  return;
}



/* F1607   WASM index 1607  Address 0x801bb5b0 */

void unnamed_function_1607(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  ulonglong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  char cStack_35;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 (*pauStack_20) [16];
  undefined8 uStack_1c;
  undefined4 uStack_14;
  byte bStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  iVar2 = *param1;
  if (*param2 == 0) {
    pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_20[1][4] = 0;
    *pauStack_20 = auRam001468c8;
    *(undefined4 *)pauStack_20[1] = uRam001468d8;
    uStack_1c = -0x7fffffdfffffffec;
    unnamed_function_275(iVar2,&pauStack_20);
    if ((longlong)uStack_1c < 0) {
      unnamed_function_14769(pauStack_20);
    }
  }
  else {
    unnamed_function_1600
              (&pauStack_20,**(undefined4 **)(iVar2 + 8),(*(undefined4 **)(iVar2 + 8))[1],*param2);
    if ((char)pauStack_20 == '\0') {
      if (uStack_14 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,(undefined4)uStack_1c,uStack_1c._4_4_);
      }
      else {
        iStack_28 = uStack_14;
        uStack_30 = uStack_1c;
      }
      unnamed_function_275(iVar2,&uStack_30);
      if (iStack_28 < 0) {
        unnamed_function_14769((int)uStack_30);
      }
    }
    else if ((bStack_10 & 1) == 0) {
      unnamed_function_7003(&uStack_30,iStack_c,uStack_8);
      uStack_50 = uStack_30;
      unnamed_function_258(iVar2,&uStack_50);
    }
    else {
      iStack_28 = 0;
      uStack_30 = 0;
      iVar1 = unnamed_function_1594(iStack_c,uStack_8,&uStack_30);
      if (iVar1 == 0) {
        uStack_38 = 0;
        uStack_40 = 0x70697a6720646162;
        cStack_35 = '\b';
        unnamed_function_275(iVar2,&uStack_40);
        if (cStack_35 < '\0') {
          unnamed_function_14769((undefined4)uStack_40);
        }
      }
      else {
        unnamed_function_7003(&uStack_40,(int)uStack_30,uStack_30._4_4_);
        uStack_48 = uStack_40;
        unnamed_function_258(iVar2,&uStack_48);
      }
      iVar2 = (int)uStack_30;
      if ((int)uStack_30 != 0) {
        uStack_30 = uStack_30 & 0xffffffff;
        unnamed_function_14769(iVar2);
      }
    }
    if (iStack_c != 0) {
      uStack_8 = 0;
      unnamed_function_14769(iStack_c);
    }
    if (uStack_14._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_1c);
    }
  }
  return;
}



/* F1608   WASM index 1608  Address 0x801bb7d3 */

void unnamed_function_1608(undefined4 *param1,undefined8 *param2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 *puVar5;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar3 = (undefined4 *)export::_Znwm(0x3c);
  *puVar3 = 0x17470c;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  param1[1] = puVar3;
  puVar5 = puVar3 + 3;
  *param1 = puVar5;
  uStack_48 = *param2;
  uStack_20 = uStack_48;
  unnamed_function_7005(&pcStack_18,&uStack_48);
  puVar3[1] = puVar3[1] + 1;
  iStack_24 = 0x178598;
  uStack_28 = 0x5b4;
  puStack_30 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_30[1] = puVar3;
  *puStack_30 = puVar5;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_1609(&puStack_30,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar4 + 1) = uStack_28;
      *(int *)((int)puVar4 + 0xc) = iStack_24;
      if (*(int *)(iStack_24 + 4) != 0) {
        uStack_28 = 0;
        iStack_24 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  puVar3[1] = puVar3[1] + 1;
  iVar2 = 0x1785a8;
  iStack_34 = 0x1785a8;
  uStack_38 = 0x5b5;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar3;
  *param1_00 = puVar5;
  puStack_40 = param1_00;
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
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_40);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x1785a8;
      *puVar4 = CONCAT44(uStack_3c,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x5b5;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar4 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_34;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_40);
  }
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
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



/* F1609   WASM index 1609  Address 0x801bbb11 */

void unnamed_function_1609(int *param1,undefined4 *param2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 in_register_20000014;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *param1_00;
  uint param3;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar6 = iRam001e186c;
  puVar2 = puRam001e1868;
  param1_00 = (undefined4 *)*param1;
  puStack_18 = (undefined4 *)*param2;
  if ((puStack_18 != (undefined4 *)0x0) && (param3 = puStack_18[1], 0x10 < param3)) {
    cVar1 = *(char *)*puStack_18;
    if (cVar1 == '\x02') {
      if (puRam001e1868 == (undefined4 *)0x0) {
        piVar7 = (int *)export::_Znwm(0x3c);
        *piVar7 = 0x1784d8;
        piVar7[1] = 0;
        piVar7[2] = 0;
        *(undefined1 (*) [16])(piVar7 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar7 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar7 + 0xb) = ZEXT816(0);
        piStack_30 = piVar7 + 3;
        piStack_2c = piVar7;
        unnamed_function_1605(&pcStack_8);
        piVar7[1] = piVar7[1] + 1;
        iVar6 = 0x178548;
        iStack_c = 0x178548;
        uStack_10 = 0x5b8;
        puStack_18 = (undefined4 *)export::_Znwm(8);
        puStack_18[1] = piVar7;
        *puStack_18 = piVar7 + 3;
        if (*pcStack_8 == '\x01') {
          if (pcStack_8[1] == '\0') {
            puStack_28 = *(undefined4 **)(pcStack_8 + 4);
            iStack_24 = *(int *)(pcStack_8 + 8);
            uStack_48 = *(undefined8 *)(pcStack_8 + 4);
            if (iStack_24 != 0) {
              *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
            }
            unnamed_function_258(puStack_18,&uStack_48);
          }
        }
        else {
          if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
            puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
          }
          else {
            puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
            *(undefined4 *)((int)puVar8 + 0xc) = 0x178548;
            *puVar8 = CONCAT44(iStack_14,puStack_18);
            *(undefined4 *)(puVar8 + 1) = 0x5b8;
            iStack_c = 0x1743cc;
            uStack_10 = 0;
            puVar8 = puVar8 + 2;
          }
          *(int *)(pcStack_8 + 0x1c) = (int)puVar8 - *(int *)(pcStack_8 + 0x18) >> 4;
          iVar6 = iStack_c;
        }
        if (*(uint *)(iVar6 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_18);
        }
        if ((piStack_4 != (int *)0x0) &&
           (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar6 = piStack_4[2];
          if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
        piVar3 = piStack_2c;
        piVar7 = piStack_30;
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = piStack_2c[1] + 1;
        }
        iStack_1c = 0x178558;
        uStack_20 = 0x5b9;
        puStack_28 = (undefined4 *)export::_Znwm(8);
        puStack_28[1] = piVar3;
        *puStack_28 = piVar7;
        in_register_20000014 = 0x40c77000;
        unnamed_function_6984(&puStack_28,12000.0);
        if (*(uint *)(iStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
        }
      }
      else {
        if (iRam001e186c != 0) {
          *(int *)(iRam001e186c + 4) = *(int *)(iRam001e186c + 4) + 1;
        }
        piStack_2c = (int *)export::_Znwm(0x3c);
        *(undefined1 (*) [16])(piStack_2c + 0xb) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_2c + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_2c + 3) = ZEXT816(0);
        *piStack_2c = 0x1784d8;
        piStack_2c[1] = 0;
        piStack_2c[2] = 0;
        iStack_14 = iVar6;
        puStack_18 = puVar2;
        piStack_30 = piStack_2c + 3;
        uStack_40 = CONCAT44(iVar6,puVar2);
        unnamed_function_258(&piStack_30,&uStack_40);
      }
      uVar9 = *param1_00;
      iVar6 = param1_00[1];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      uVar10 = *param2;
      piVar7 = (int *)param2[1];
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      iStack_c = 0x178588;
      uStack_10 = 0x5ba;
      puStack_18 = (undefined4 *)export::_Znwm(0x10);
      puStack_18[3] = piVar7;
      puStack_18[2] = uVar10;
      puStack_18[1] = iVar6;
      *puStack_18 = uVar9;
      if ((piVar7 != (int *)0x0) && (piVar7[1] == -1)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_30;
      if ((char)*piStack_30 == '\x01') {
        if (*(char *)((int)piStack_30 + 1) == '\0') {
          (**(code **)((ulonglong)uStack_10 * 4))
                    (&puStack_18,CONCAT44(in_register_20000014,piStack_30 + 1));
        }
      }
      else {
        if (piStack_30[7] == piStack_30[8]) {
          puVar8 = (undefined8 *)unnamed_function_180(piStack_30 + 6,&puStack_18);
        }
        else {
          puVar8 = (undefined8 *)(piStack_30[6] + piStack_30[7] * 0x10);
          *puVar8 = CONCAT44(iStack_14,puStack_18);
          *(uint *)(puVar8 + 1) = uStack_10;
          *(int *)((int)puVar8 + 0xc) = iStack_c;
          if (*(int *)(iStack_c + 4) != 0) {
            uStack_10 = 0;
            iStack_c = 0x1743cc;
          }
          puVar8 = puVar8 + 2;
        }
        piVar7[7] = (int)puVar8 - piVar7[6] >> 4;
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
      }
      piVar7 = piStack_2c;
      if (piStack_2c == (int *)0x0) {
        return;
      }
      iVar6 = piStack_2c[1];
      piStack_2c[1] = iVar6 + -1;
      if (iVar6 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar6 = piVar7[2];
      if ((iVar6 != 0) && (piVar7[2] = iVar6 + -1, iVar6 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      return;
    }
    if ((0x1b < param3) && (cVar1 == '\x03')) {
      unnamed_function_1606(&pcStack_8,(char *)*puStack_18,param3,0);
      uVar9 = *param1_00;
      iVar6 = param1_00[1];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      iStack_c = 0x178528;
      uStack_10 = 0x5b6;
      puStack_18 = (undefined4 *)export::_Znwm(8);
      pcVar4 = pcStack_8;
      puStack_18[1] = iVar6;
      *puStack_18 = uVar9;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          puStack_28 = *(undefined4 **)(pcStack_8 + 4);
          iStack_24 = *(int *)(pcStack_8 + 8);
          uStack_38 = *(undefined8 *)(pcStack_8 + 4);
          if (iStack_24 != 0) {
            *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
          }
          unnamed_function_258(puStack_18,&uStack_38);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
          puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
          *puVar8 = CONCAT44(iStack_14,puStack_18);
          *(uint *)(puVar8 + 1) = uStack_10;
          *(int *)((int)puVar8 + 0xc) = iStack_c;
          if (*(int *)(iStack_c + 4) != 0) {
            uStack_10 = 0;
            iStack_c = 0x1743cc;
          }
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcVar4 + 0x1c) = (int)puVar8 - *(int *)(pcVar4 + 0x18) >> 4;
      }
      uVar9 = *param1_00;
      iVar6 = param1_00[1];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      iVar5 = 0x178538;
      iStack_1c = 0x178538;
      uStack_20 = 0x5b7;
      puStack_28 = (undefined4 *)export::_Znwm(8);
      puStack_28[1] = iVar6;
      *puStack_28 = uVar9;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          unnamed_function_329(&puStack_28,pcStack_8 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
          puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_28);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar8 + 0xc) = 0x178538;
          *puVar8 = CONCAT44(iStack_24,puStack_28);
          *(undefined4 *)(puVar8 + 1) = 0x5b7;
          iStack_1c = 0x1743cc;
          uStack_20 = 0;
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcStack_8 + 0x28) = (int)puVar8 - *(int *)(pcStack_8 + 0x24) >> 4;
        iVar5 = iStack_1c;
      }
      if (*(uint *)(iVar5 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_28);
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
      }
      if (piStack_4 == (int *)0x0) {
        return;
      }
      iVar6 = piStack_4[1];
      piStack_4[1] = iVar6 + -1;
      if (iVar6 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 != 0) && (piStack_4[2] = iVar6 + -1, iVar6 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      return;
    }
  }
  iStack_14 = param2[1];
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_50 = CONCAT44(iStack_14,puStack_18);
  unnamed_function_258(param1_00,&uStack_50);
  return;
}



/* F1610   WASM index 1610  Address 0x801bc34d */

void unnamed_function_1610(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = iRam001e186c;
  uVar1 = uRam001e1868;
  param1_00 = *param1;
  uStack_8 = uRam001e1868;
  iStack_4 = iRam001e186c;
  if (iRam001e186c != 0) {
    *(int *)(iRam001e186c + 4) = *(int *)(iRam001e186c + 4) + 1;
  }
  uStack_10 = CONCAT44(iVar2,uVar1);
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1611   WASM index 1611  Address 0x801bc3a5 */

void unnamed_function_1611(int *param1,undefined4 param2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 (*pauStack_28) [16];
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar1 = piRam001e186c;
  iVar7 = iRam001e1868;
  puVar5 = (undefined4 *)*param1;
  if (iRam001e1868 == 0) {
    pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_28[1][2] = 0;
    *pauStack_28 = auRam00144097;
    *(undefined2 *)pauStack_28[1] = uRam001440a7;
    uStack_24 = 0x12;
    iStack_20 = -0x7fffffe0;
    unnamed_function_275(puVar5,&pauStack_28);
    if (iStack_20 < 0) {
      unnamed_function_14769(pauStack_28);
    }
  }
  else {
    if (piRam001e186c != (int *)0x0) {
      piRam001e186c[1] = piRam001e186c[1] + 1;
    }
    unnamed_function_1606(&pcStack_18,*(undefined4 *)puVar5[2],((undefined4 *)puVar5[2])[1],iVar7);
    uVar6 = *puVar5;
    iVar7 = puVar5[1];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iStack_1c = 0x178568;
    iStack_20 = 0x5bb;
    pauStack_28 = (undefined1 (*) [16])export::_Znwm(8);
    pcVar2 = pcStack_18;
    *(int *)(*pauStack_28 + 4) = iVar7;
    *(undefined4 *)*pauStack_28 = uVar6;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        puStack_38 = *(undefined4 **)(pcStack_18 + 4);
        iStack_34 = *(int *)(pcStack_18 + 8);
        uStack_40 = *(undefined8 *)(pcStack_18 + 4);
        if (iStack_34 != 0) {
          *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
        }
        unnamed_function_258(pauStack_28,&uStack_40);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&pauStack_28);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
        *puVar4 = CONCAT44(uStack_24,pauStack_28);
        *(int *)(puVar4 + 1) = iStack_20;
        *(int *)((int)puVar4 + 0xc) = iStack_1c;
        if (*(int *)(iStack_1c + 4) != 0) {
          iStack_20 = 0;
          iStack_1c = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar4 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    uVar6 = *puVar5;
    iVar7 = puVar5[1];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iVar3 = 0x178578;
    iStack_2c = 0x178578;
    uStack_30 = 0x5bc;
    puVar5 = (undefined4 *)export::_Znwm(8);
    puVar5[1] = iVar7;
    *puVar5 = uVar6;
    puStack_38 = puVar5;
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
        unnamed_function_275(puVar5,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x178578;
        *puVar4 = CONCAT44(iStack_34,puVar5);
        *(undefined4 *)(puVar4 + 1) = 0x5bc;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_18 + 0x28) = (int)puVar4 - *(int *)(pcStack_18 + 0x24) >> 4;
      iVar3 = iStack_2c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_38);
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(pauStack_28);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piStack_14[2];
      if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F1612   WASM index 1612  Address 0x801bc798 */

void unnamed_function_1612(undefined4 param1)

{
  unnamed_function_154(0x1e18ac);
  return;
}



/* F1613   WASM index 1613  Address 0x801bc7a4 */

void unnamed_function_1613(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e18c8;
  iVar3 = iRam001e18c0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e18c0 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e18c0;
  }
  iRam001e18c0 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1614   WASM index 1614  Address 0x801bc848 */

void unnamed_function_1614
               (undefined4 *param1,int *param2,int *param3,undefined8 *param4,int *param5)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *param1_01;
  uint uVar11;
  
  uVar8 = 0;
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  piVar7 = (int *)*param3;
  if (-1 < iVar9) {
    piVar7 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar9) {
    param2_00 = iVar9;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar7,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1 & uVar1;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar8 = uVar1, uVar4 <= uVar1)) {
      uVar8 = uVar1 % uVar4;
    }
    puVar6 = *(undefined4 **)(*param1_00 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar6, piVar2 != (int *)0x0)) {
      do {
        uVar11 = piVar2[1];
        if (uVar1 == uVar11) {
          iVar10 = (int)*(char *)((int)piVar2 + 0x13);
          iVar9 = piVar2[3];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (iVar9 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar10) {
              param1_01 = piVar2 + 2;
            }
            iVar9 = unnamed_function_14743(param1_01,piVar7,param2_00);
            if (iVar9 == 0) {
              uVar3 = 0;
              goto code_r0x801bcb6d;
            }
          }
        }
        else {
          if (uVar5 < 2) {
            uVar11 = uVar11 & uVar4 - 1;
          }
          else if (uVar4 <= uVar11) {
            uVar11 = uVar11 % uVar4;
          }
          if (uVar11 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x1c);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    piVar2[4] = *(int *)(param4 + 1);
    *(undefined8 *)(piVar2 + 2) = *param4;
  }
  piVar2[5] = *param5;
  iVar9 = param5[1];
  piVar2[6] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x801bcad0;
  uVar8 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  if (uVar8 == 1) {
    uVar8 = 2;
  }
  else if ((uVar8 & uVar8 - 1) != 0) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar8);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar8) {
code_r0x801bca94:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar11 = popcnt(uVar4), 1 < uVar11)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar9 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar9 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar4) goto code_r0x801bca94;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar8 = uVar4 - 1 & uVar1;
  }
  else {
    uVar8 = uVar1;
    if (uVar4 <= uVar1) {
      uVar8 = uVar1 % uVar4;
    }
  }
code_r0x801bcad0:
  iVar9 = *param1_00;
  puVar6 = (undefined4 *)(iVar9 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar6 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar8 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 % uVar4;
      }
      *(int **)(iVar9 + uVar8 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar7;
    *piVar7 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x801bcb6d:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F1615   WASM index 1615  Address 0x801bcb7a */

void unnamed_function_1615(undefined4 *param1,undefined4 param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint *puStack_1c;
  char *pcStack_18;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  puVar5 = (undefined8 *)*param1;
  uStack_28 = puVar5[1];
  uStack_20 = *(undefined4 *)(puVar5 + 2);
  puVar6 = *(uint **)((int)puVar5 + 0x14);
  uVar3 = (undefined4)uStack_28;
  puStack_1c = puVar6;
  if (*puVar6 != 0) {
    uVar3 = (**(code **)((ulonglong)*puVar6 * 4))(uVar3);
    uStack_28 = CONCAT44(uStack_28._4_4_,uVar3);
  }
  unnamed_function_1617(&pcStack_18,param2,&uStack_28,*(undefined4 *)((int)puVar5 + 0x2c));
  uVar7 = *(undefined4 *)puVar5;
  iVar8 = *(int *)((int)puVar5 + 4);
  auStack_60 = (undefined1  [8])*puVar5;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uStack_58._0_4_ = *(undefined4 *)(puVar5 + 3);
  uStack_58._4_4_ = *(int **)((int)puVar5 + 0x1c);
  if (uStack_58._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
  }
  if (*(char *)((int)puVar5 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)(puVar5 + 4),*(undefined4 *)((int)puVar5 + 0x24));
    uVar7 = auStack_60._0_4_;
  }
  else {
    iStack_48 = *(int *)(puVar5 + 5);
    uStack_50 = puVar5[4];
  }
  iVar2 = 0x1785d4;
  iStack_2c = 0x1785d4;
  uStack_30 = 0x5dd;
  puStack_38 = (undefined4 *)export::_Znwm(0x1c);
  iVar8 = iStack_48;
  uVar1 = uStack_50;
  uStack_50 = 0;
  *(undefined8 *)(puStack_38 + 4) = uVar1;
  iStack_48 = 0;
  puStack_38[6] = iVar8;
  *puStack_38 = uVar7;
  puStack_38[1] = auStack_60._4_4_;
  *(undefined8 *)(puStack_38 + 2) = uStack_58;
  _auStack_60 = ZEXT816(0);
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar8 = *(int *)(pcStack_18 + 4);
      if (iVar8 == 0) {
        piVar4 = puStack_38 + 2;
        iVar8 = unnamed_function_169(0x1e18ac,puStack_38 + 4);
        if ((iVar8 != 0) && (*(int *)(iVar8 + 0x14) == *piVar4)) {
          unnamed_function_175(0x1e18ac,iVar8);
        }
        uStack_70 = 0;
        uStack_8 = 0;
        unnamed_function_258(piVar4,&uStack_70);
      }
      else {
        iStack_c = *(int *)(pcStack_18 + 8);
        if (iStack_c != 0) {
          *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
        }
        uStack_68 = CONCAT44(iStack_c,iVar8);
        iStack_10 = iVar8;
        unnamed_function_258(puStack_38,&uStack_68);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_38);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x1785d4;
      *puVar5 = CONCAT44(uStack_34,puStack_38);
      *(undefined4 *)(puVar5 + 1) = 0x5dd;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_18 + 0x1c) = (int)puVar5 - *(int *)(pcStack_18 + 0x18) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  piVar4 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar8 = piVar4[2];
    if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar7 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piStack_14[2];
    if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (puVar6[1] != 0) {
    (**(code **)((ulonglong)puVar6[1] * 4))(uVar3);
  }
  return;
}



/* F1616   WASM index 1616  Address 0x801bcf6d */

void unnamed_function_1616(int *param1,undefined4 param2)

{
  int param2_00;
  int *param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = (int *)*param1;
  param2_00 = unnamed_function_169(0x1e18ac,param1_00 + 2);
  if ((param2_00 != 0) && (*(int *)(param2_00 + 0x14) == *param1_00)) {
    unnamed_function_175(0x1e18ac,param2_00);
  }
  uStack_10 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F1617   WASM index 1617  Address 0x801bcfca */

void unnamed_function_1617(undefined4 *param1,int *param2,undefined4 *param3,undefined4 param4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_24;
  int *piStack_20;
  undefined8 uStack_1c;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined4 **ppuStack_c;
  char *pcStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *puVar2 = 0x175fb0;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  if ((*param2 == 0) || (*(int *)(*param2 + 4) == 0)) {
    uStack_40 = 0;
    uStack_1c = 0;
    unnamed_function_258(param1,&uStack_40);
  }
  else {
    unnamed_function_1618(&pcStack_24,param2,1,param4);
    puVar2[1] = puVar2[1] + 1;
    uVar3 = param3[2];
    uVar4 = *param3;
    uVar5 = param3[1];
    puVar6 = (uint *)param3[3];
    if (*puVar6 != 0) {
      uVar4 = (**(code **)((ulonglong)*puVar6 * 4))(uVar4);
    }
    iVar1 = 0x178604;
    iStack_2c = 0x178604;
    uStack_30 = 0x5de;
    puStack_38 = (undefined4 *)export::_Znwm(0x18);
    puStack_38[3] = uVar5;
    puStack_38[2] = uVar4;
    puStack_38[1] = puVar2;
    *puStack_38 = puVar2 + 3;
    puStack_38[5] = puVar6;
    puStack_38[4] = uVar3;
    uVar7 = puVar6[1];
    if (*pcStack_24 == '\x01') {
      if (pcStack_24[1] == '\0') {
        unnamed_function_1619(&puStack_38,pcStack_24 + 4);
      }
    }
    else {
      puStack_14 = (undefined8 *)(*(int *)(pcStack_24 + 0x1c) + *(int *)(pcStack_24 + 0x20) * 0x10);
      pcStack_8 = pcStack_24 + 0x1c;
      ppuStack_c = &puStack_38;
      ppuStack_10 = &puStack_14;
      if (*(int *)(pcStack_24 + 0x24) == *(int *)(pcStack_24 + 0x20)) {
        unnamed_function_1620(&ppuStack_10);
      }
      else {
        *(undefined4 *)((int)puStack_14 + 0xc) = 0x178604;
        *puStack_14 = CONCAT44(uStack_34,puStack_38);
        *(undefined4 *)(puStack_14 + 1) = 0x5de;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puStack_14 = puStack_14 + 2;
      }
      *(int *)(pcStack_24 + 0x20) = (int)puStack_14 - *(int *)(pcStack_24 + 0x1c) >> 4;
      iVar1 = iStack_2c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_38);
    }
    puVar8 = (uint *)0x1743cc;
    if (uVar7 == 0) {
      puVar8 = puVar6;
    }
    if (puVar8[1] != 0) {
      (**(code **)((ulonglong)puVar8[1] * 4))(uVar4);
    }
    if ((piStack_20 != (int *)0x0) &&
       (iVar1 = piStack_20[1], piStack_20[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar1 = piStack_20[2];
      if ((iVar1 == 0) || (piStack_20[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
      }
    }
  }
  return;
}



/* F1618   WASM index 1618  Address 0x801bd26d */

void unnamed_function_1618(undefined4 *param1,int *param2,undefined4 param3,int param4)

{
  bool bVar1;
  bool bVar2;
  int param1_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint param1_01;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 param3_00;
  undefined4 param2_00;
  
  uVar10 = 0;
  puVar3 = (undefined4 *)export::_Znwm(0x40);
  *puVar3 = 0x1785c0;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  puVar3[0xf] = 0;
  param1[1] = puVar3;
  *param1 = puVar3 + 3;
  uVar6 = uRam001e18c4;
  iVar11 = uRam001dd788 + 1;
  if (uRam001dd788 == 0) {
    iVar11 = 2;
  }
  param1_01 = 1;
  if (1 < uRam001dd788) {
    param1_01 = uRam001dd788;
  }
  uRam001dd788 = iVar11;
  if (uRam001e18c4 != 0) {
    uVar5 = popcnt(uRam001e18c4);
    if (uVar5 < 2) {
      uVar10 = uRam001e18c4 - 1 & param1_01;
    }
    else {
      uVar10 = param1_01;
      if (uRam001e18c4 <= param1_01) {
        uVar10 = param1_01 % uRam001e18c4;
      }
    }
    piVar7 = *(int **)(iRam001e18c0 + uVar10 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar12 = piVar7[1];
        if (param1_01 == uVar12) {
          if (piVar7[2] == param1_01) goto code_r0x801bd72c;
        }
        else {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uRam001e18c4 - 1;
          }
          else if (uRam001e18c4 <= uVar12) {
            uVar12 = uVar12 % uRam001e18c4;
          }
          if (uVar10 != uVar12) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  puVar4 = (undefined4 *)export::_Znwm(0x14);
  puVar4[4] = puVar3;
  puVar4[3] = puVar3 + 3;
  puVar4[2] = param1_01;
  puVar4[1] = param1_01;
  *puVar4 = 0;
  puVar3[1] = puVar3[1] + 1;
  if ((float)(uRam001e18cc + 1) <= fRam001e18d0 * (float)uVar6) goto code_r0x801bd685;
  uVar10 = 2;
  uVar5 = (uint)((uVar6 & uVar6 - 1) != 0 || uVar6 < 3) | uVar6 << 1;
  uVar12 = (uint)CEIL((float)(uRam001e18cc + 1) / fRam001e18d0);
  if (uVar5 <= uVar12) {
    uVar5 = uVar12;
  }
  if ((uVar5 != 1) && (uVar10 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar10 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar6 = uRam001e18c4;
  }
  if (uVar6 < uVar10) {
code_r0x801bd4fa:
    if (0x3fffffff < uVar10) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = export::_Znwm(uVar10 << 2);
    bVar2 = false;
code_r0x801bd512:
    param1_00 = iRam001e18c0;
    bVar1 = iRam001e18c0 != 0;
    iRam001e18c0 = iVar11;
    if (bVar1) {
      unnamed_function_14769(param1_00);
    }
    puVar3 = puRam001e18c8;
    iVar11 = iRam001e18c0;
    uRam001e18c4 = uVar10;
    if (!bVar2) {
      if (uVar10 << 2 != 0) {
        memory_fill(0,uVar10 << 2,0,iRam001e18c0);
      }
      if (puRam001e18c8 != (undefined4 *)0x0) {
        uVar6 = puRam001e18c8[1];
        uVar5 = popcnt(uVar10);
        if (uVar5 < 2) {
          uVar6 = uVar6 & uVar10 - 1;
        }
        else if (uVar10 <= uVar6) {
          uVar6 = uVar6 % uVar10;
        }
        *(undefined4 *)(iRam001e18c0 + uVar6 * 4) = 0x1e18c8;
        puVar8 = (undefined4 *)*puVar3;
        if (puVar8 != (undefined4 *)0x0) {
          do {
            uVar12 = puVar8[1];
            if (uVar5 < 2) {
              uVar12 = uVar12 & uVar10 - 1;
            }
            else if (uVar10 <= uVar12) {
              uVar12 = uVar12 % uVar10;
            }
            if (uVar12 != uVar6) {
              piVar7 = (int *)(iVar11 + uVar12 * 4);
              if (*piVar7 == 0) {
                *piVar7 = (int)puVar3;
                uVar6 = uVar12;
              }
              else {
                *puVar3 = *puVar8;
                *puVar8 = *(undefined4 *)*piVar7;
                *(undefined4 **)*piVar7 = puVar8;
                puVar8 = puVar3;
              }
            }
            puVar9 = (undefined4 *)*puVar8;
            puVar3 = puVar8;
            puVar8 = puVar9;
          } while (puVar9 != (undefined4 *)0x0);
        }
      }
    }
  }
  else if (uVar10 < uVar6) {
    uVar5 = (uint)CEIL((float)uRam001e18cc / fRam001e18d0);
    if ((uVar6 < 3) || (uVar12 = popcnt(uVar6), 1 < uVar12)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar11 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar11 & 0x1f);
      }
    }
    if (uVar10 <= uVar5) {
      uVar10 = uVar5;
    }
    if (uVar10 < uVar6) {
      if (uVar10 != 0) goto code_r0x801bd4fa;
      uVar10 = 0;
      iVar11 = 0;
      bVar2 = true;
      goto code_r0x801bd512;
    }
  }
  uVar6 = uRam001e18c4;
  if ((uRam001e18c4 & uRam001e18c4 - 1) == 0) {
    uVar10 = uRam001e18c4 - 1 & param1_01;
  }
  else {
    uVar10 = param1_01;
    if (uRam001e18c4 <= param1_01) {
      uVar10 = param1_01 % uRam001e18c4;
    }
  }
code_r0x801bd685:
  puVar3 = puRam001e18c8;
  iVar11 = iRam001e18c0;
  puVar8 = (undefined4 *)(iRam001e18c0 + uVar10 * 4);
  puVar9 = (undefined4 *)*puVar8;
  if (puVar9 == (undefined4 *)0x0) {
    *puVar4 = puRam001e18c8;
    puRam001e18c8 = puVar4;
    *puVar8 = 0x1e18c8;
    if (puVar3 != (undefined4 *)0x0) {
      uVar10 = puVar3[1];
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar10 = uVar10 & uVar6 - 1;
      }
      else if (uVar6 <= uVar10) {
        uVar10 = uVar10 % uVar6;
      }
      *(undefined4 **)(iVar11 + uVar10 * 4) = puVar4;
    }
  }
  else {
    *puVar4 = *puVar9;
    *puVar9 = puVar4;
  }
  uRam001e18cc = uRam001e18cc + 1;
code_r0x801bd72c:
  puVar3 = (undefined4 *)*param2;
  if (puVar3 == (undefined4 *)0x0) {
    param3_00 = 0;
    param2_00 = 0;
  }
  else {
    param3_00 = puVar3[1];
    param2_00 = *puVar3;
  }
  if (param4 < 1) {
    param4 = 0;
  }
  import::h::img_dec(param1_01,param2_00,param3_00,param3,param4);
  return;
}



/* F1619   WASM index 1619  Address 0x801bd769 */

void unnamed_function_1619(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar1 = *param1;
  if (*param2 == 0) {
    uStack_20 = 0;
    uStack_8 = 0;
    unnamed_function_258(iVar1,&uStack_20);
  }
  else {
    unnamed_function_6949(&uStack_8,*param2,param2[1],param2[2]);
    *(undefined1 *)((int)uStack_8 + 0x61) = 0;
    *(undefined8 *)((int)uStack_8 + 0x3c) = 0x3e8000003e8;
    *(int *)((int)uStack_8 + 0xfc) = *(int *)((int)uStack_8 + 0xfc) + 1;
    iVar2 = *(int *)((int)uStack_8 + 0x154);
    if (*(int *)((int)uStack_8 + 0x154) == 0) {
      iVar2 = (int)uStack_8;
    }
    if (*(char *)(iVar2 + 0x174) == '\0') {
      *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) + 1;
    }
    if (*(char *)(*(int *)(iVar1 + 0x14) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 0x10) * 4))(iVar1 + 8,(int)uStack_8);
    }
    piStack_c = uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      uStack_8._4_4_[1] = uStack_8._4_4_[1] + 1;
    }
    uStack_18 = CONCAT44(uStack_8._4_4_,(int)uStack_8);
    iStack_10 = (int)uStack_8;
    unnamed_function_258(iVar1,&uStack_18);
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



/* F1620   WASM index 1620  Address 0x801bd8b8 */

void unnamed_function_1620(undefined4 *param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  int iVar16;
  
  iVar16 = 0;
  piVar4 = (int *)param1[2];
  iVar5 = piVar4[1];
  uVar6 = iVar5 + 1;
  if (0xfffffff < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar13 = piVar4[2] << 1;
  if (uVar13 <= uVar6) {
    uVar13 = uVar6;
  }
  uVar7 = 0xfffffff;
  if ((uint)piVar4[2] < 0x7ffffff) {
    uVar7 = uVar13;
  }
  if (uVar7 < 0x10000000) {
    puVar8 = (undefined8 *)param1[1];
    puVar3 = (undefined8 *)export::_Znwm(uVar7 << 4);
    puVar9 = puVar3 + iVar5 * 2;
    *puVar9 = *puVar8;
    *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar8 + 1);
    iVar14 = *(int *)((int)puVar8 + 0xc);
    *(int *)((int)puVar9 + 0xc) = iVar14;
    if (*(int *)(iVar14 + 4) != 0) {
      *(undefined4 *)(puVar8 + 1) = 0;
      *(undefined4 *)((int)puVar8 + 0xc) = 0x1743cc;
    }
    puVar8 = (undefined8 *)*piVar4;
    if (iVar5 != 0) {
      uVar13 = iVar5 * 0x10 - 0x10;
      puVar1 = puVar8;
      puVar2 = puVar3;
      if ((uVar13 & 0x10) == 0) {
        *puVar3 = *puVar8;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar8 + 1);
        iVar14 = *(int *)((int)puVar8 + 0xc);
        *(int *)((int)puVar3 + 0xc) = iVar14;
        if (*(int *)(iVar14 + 4) != 0) {
          *(undefined4 *)(puVar8 + 1) = 0;
          *(undefined4 *)((int)puVar8 + 0xc) = 0x1743cc;
        }
        puVar1 = puVar8 + 2;
        puVar2 = puVar3 + 2;
      }
      puVar10 = puVar8 + iVar5 * 2;
      if (uVar13 != 0) {
        do {
          puVar11 = (undefined8 *)((int)puVar2 + iVar16);
          puVar15 = (undefined8 *)((int)puVar1 + iVar16);
          *puVar11 = *puVar15;
          *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar15 + 1);
          iVar5 = *(int *)((int)puVar15 + 0xc);
          *(int *)((int)puVar11 + 0xc) = iVar5;
          if (*(int *)(iVar5 + 4) != 0) {
            *(undefined4 *)(puVar15 + 1) = 0;
            *(int *)((int)puVar15 + 0xc) = 0x1743cc;
          }
          puVar11[2] = puVar15[2];
          *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar15 + 3);
          iVar5 = *(int *)((int)puVar15 + 0x1c);
          *(int *)((int)puVar11 + 0x1c) = iVar5;
          if (*(int *)(iVar5 + 4) != 0) {
            *(undefined4 *)(puVar15 + 3) = 0;
            *(int *)((int)puVar15 + 0x1c) = 0x1743cc;
          }
          iVar16 = iVar16 + 0x20;
        } while ((undefined8 *)((int)puVar1 + iVar16) != puVar10);
      }
      if ((uVar13 & 0x10) == 0) {
        uVar12 = *(uint *)(*(int *)((int)puVar8 + 0xc) + 4);
        if (uVar12 != 0) {
          (**(code **)((ulonglong)uVar12 * 4))(*(undefined4 *)puVar8);
        }
        puVar8 = puVar8 + 2;
      }
      if (uVar13 != 0) {
        do {
          uVar13 = *(uint *)(*(int *)((int)puVar8 + 0xc) + 4);
          if (uVar13 != 0) {
            (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)puVar8);
          }
          uVar13 = *(uint *)(*(int *)((int)puVar8 + 0x1c) + 4);
          if (uVar13 != 0) {
            (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(puVar8 + 2));
          }
          puVar8 = puVar8 + 4;
        } while (puVar8 != puVar10);
      }
      puVar8 = (undefined8 *)*piVar4;
    }
    piVar4[1] = uVar6;
    *piVar4 = (int)puVar3;
    piVar4[2] = uVar7;
    if (puVar8 != (undefined8 *)0x0) {
      unnamed_function_14769(puVar8);
    }
    *(undefined8 **)*param1 = puVar9 + 2;
    return;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F1621   WASM index 1621  Address 0x801bdb39 */

void unnamed_function_1621(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *param1_00;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 uStack_48;
  char *pcStack_40;
  char *pcStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  char *pcStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  unnamed_function_1618(&pcStack_38,param2,param3,0);
  puVar2 = (undefined4 *)export::_Znwm(0x40);
  *puVar2 = 0x17861c;
  *(undefined8 *)(puVar2 + 1) = 1;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  puVar2[0xf] = 0;
  param1[1] = puVar2;
  puVar3 = puVar2 + 3;
  *param1 = puVar3;
  iStack_14 = 0x178630;
  uStack_18 = 0x5df;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[5] = 0x178650;
  puStack_20[4] = 0x5e0;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar3;
  if (*pcStack_38 == '\x01') {
    if (pcStack_38[1] == '\0') {
      uStack_48 = *(undefined8 *)(pcStack_38 + 4);
      pcStack_40 = *(char **)(pcStack_38 + 0xc);
      uStack_30 = uStack_48;
      pcStack_28 = pcStack_40;
      unnamed_function_1624(puStack_20,&uStack_48);
    }
  }
  else {
    puVar4 = (undefined8 *)(*(int *)(pcStack_38 + 0x1c) + *(int *)(pcStack_38 + 0x20) * 0x10);
    uStack_10 = CONCAT44(uStack_10._4_4_,puVar4);
    pcStack_28 = pcStack_38 + 0x1c;
    uStack_30 = CONCAT44(&puStack_20,&uStack_10);
    if (*(int *)(pcStack_38 + 0x20) == *(int *)(pcStack_38 + 0x24)) {
      unnamed_function_1620(&uStack_30);
    }
    else {
      *puVar4 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      uStack_10 = CONCAT44(uStack_10._4_4_,puVar4 + 2);
    }
    *(int *)(pcStack_38 + 0x20) = (int)uStack_10 - *(int *)(pcStack_38 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x178640;
  iStack_24 = 0x178640;
  pcStack_28 = (char *)0x5e1;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar3;
  uStack_30 = CONCAT44(uStack_30._4_4_,param1_00);
  if (*pcStack_38 == '\x01') {
    if (pcStack_38[1] == '\x01') {
      if (pcStack_38[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_38 + 0x10),*(undefined4 *)(pcStack_38 + 0x14))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_38 + 0x18);
        uStack_10 = *(undefined8 *)(pcStack_38 + 0x10);
      }
      unnamed_function_255(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((int)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_38 + 0x2c) == *(int *)(pcStack_38 + 0x30)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x28,&uStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_38 + 0x28) + *(int *)(pcStack_38 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x178640;
      *puVar4 = uStack_30;
      *(undefined4 *)(puVar4 + 1) = 0x5e1;
      iStack_24 = 0x1743cc;
      pcStack_28 = (char *)0x0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_38 + 0x2c) = (int)puVar4 - *(int *)(pcStack_38 + 0x28) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uStack_30);
  }
  if ((piStack_34 != (int *)0x0) && (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar1 = piStack_34[2];
    if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  return;
}



/* F1622   WASM index 1622  Address 0x801bdebf */

void unnamed_function_1622(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(&uStack_c,param1_00 + 8,param2);
  uStack_10 = uStack_4;
  uStack_18 = uStack_c;
  unnamed_function_1624(param1_00,&uStack_18);
  return;
}



/* F1623   WASM index 1623  Address 0x801bdf0b */

void unnamed_function_1623(undefined4 *param1,undefined4 param2,undefined4 *param3)

{
  *param1 = *param3;
  *(undefined8 *)(param1 + 1) = *(undefined8 *)(param3 + 1);
  return;
}



/* F1624   WASM index 1624  Address 0x801bdf23 */

void unnamed_function_1624(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *param1_00;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *(undefined8 *)(pcVar2 + 4) = *param2;
    *(undefined4 *)(pcVar2 + 0xc) = *(undefined4 *)(param2 + 1);
    *pcVar2 = '\x01';
    iVar3 = *param1;
    param1_00 = *(undefined4 **)(iVar3 + 0x1c);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    iVar4 = *(int *)(iVar3 + 0x20);
    *(undefined8 *)(iVar3 + 0x20) = 0;
    puVar5 = *(undefined4 **)(iVar3 + 0x28);
    iVar8 = *(int *)(iVar3 + 0x2c);
    puVar1 = puVar5;
    if (iVar8 != 0) {
      puVar9 = puVar5 + iVar8 * 4;
      uVar6 = iVar8 * 0x10 - 0x10;
      puVar1 = puVar9;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar9 + -4;
        if (*(uint *)(puVar9[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar9[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar9 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar9);
          }
          puVar1 = puVar9;
        } while (puVar9 != puVar5);
      }
      puVar1 = *(undefined4 **)(iVar3 + 0x28);
    }
    *(int *)(iVar3 + 0x2c) = (int)puVar5 - (int)puVar1 >> 4;
    if (iVar4 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x801be19b:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar6 = iVar4 * 0x10 - 0x10;
      uVar7 = (uVar6 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar7 != 0) {
        iVar3 = uVar7 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar3 = iVar3 + -0x10;
        } while (iVar3 != 0);
      }
      puVar5 = param1_00 + iVar4 * 4;
      if (0x2f < uVar6) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar5);
      }
      if (param1_00 != (undefined4 *)0x0) {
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
          } while (puVar5 != param1_00);
        }
        goto code_r0x801be19b;
      }
    }
  }
  return;
}



/* F1625   WASM index 1625  Address 0x801be1a2 */

void unnamed_function_1625(undefined4 *param1,undefined8 *param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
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



/* F1626_Image_decode_completion   WASM index 1626  Address 0x801be20e */

void export::_81ec8d7a(uint param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *param1_00;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *param1_01;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  
  iVar11 = iRam001e18c0;
  if ((uRam001e18c4 != 0) && (iRam001e18cc != 0)) {
    uVar9 = uRam001e18c4 - 1 & param1;
    uVar12 = popcnt(uRam001e18c4);
    if ((1 < uVar12) && (uVar9 = param1, uRam001e18c4 <= param1)) {
      uVar9 = param1 % uRam001e18c4;
    }
    puVar2 = *(undefined4 **)(iRam001e18c0 + uVar9 * 4);
    if ((puVar2 != (undefined4 *)0x0) && (param1_00 = (int *)*puVar2, param1_00 != (int *)0x0)) {
      do {
        uVar10 = param1_00[1];
        if (param1 == uVar10) {
          if (param1_00[2] == param1) {
            pcVar3 = (char *)param1_00[3];
            piVar4 = (int *)param1_00[4];
            if (piVar4 != (int *)0x0) {
              piVar4[1] = piVar4[1] + 1;
              uVar12 = popcnt(uRam001e18c4);
              param1 = param1_00[1];
            }
            uVar9 = uRam001e18c4;
            iVar5 = *param1_00;
            if (uVar12 < 2) {
              param1 = uRam001e18c4 - 1 & param1;
            }
            else if (uRam001e18c4 <= param1) {
              param1 = param1 % uRam001e18c4;
            }
            puVar2 = (undefined4 *)(iVar11 + param1 * 4);
            piVar7 = (int *)*puVar2;
            do {
              piVar1 = piVar7;
              piVar7 = (int *)*piVar1;
            } while ((int *)*piVar1 != param1_00);
            if (piVar1 == (int *)0x1e18c8) {
code_r0x801be396:
              if (iVar5 == 0) {
code_r0x801be3c7:
                *puVar2 = 0;
                iVar5 = *param1_00;
                goto code_r0x801be3d6;
              }
              uVar6 = *(uint *)(iVar5 + 4);
              uVar10 = uVar6 & uRam001e18c4 - 1;
              if ((1 < uVar12) && (uVar10 = uVar6, uRam001e18c4 <= uVar6)) {
                uVar10 = uVar6 % uRam001e18c4;
              }
              if (uVar10 != param1) goto code_r0x801be3c7;
code_r0x801be3ec:
              if (uVar12 < 2) {
                uVar6 = uVar6 & uVar9 - 1;
              }
              else if (uVar9 <= uVar6) {
                uVar6 = uVar6 % uVar9;
              }
              if (param1 != uVar6) {
                *(int **)(iVar11 + uVar6 * 4) = piVar1;
                iVar5 = *param1_00;
              }
            }
            else {
              uVar10 = piVar1[1];
              if (uVar12 < 2) {
                uVar10 = uVar10 & uRam001e18c4 - 1;
              }
              else if (uRam001e18c4 <= uVar10) {
                uVar10 = uVar10 % uRam001e18c4;
              }
              if (param1 != uVar10) goto code_r0x801be396;
code_r0x801be3d6:
              if (iVar5 != 0) {
                uVar6 = *(uint *)(iVar5 + 4);
                goto code_r0x801be3ec;
              }
              iVar5 = 0;
            }
            *piVar1 = iVar5;
            *param1_00 = 0;
            iRam001e18cc = iRam001e18cc + -1;
            piVar7 = (int *)param1_00[4];
            if ((piVar7 != (int *)0x0) && (iVar11 = piVar7[1], piVar7[1] = iVar11 + -1, iVar11 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar11 = piVar7[2];
              if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            unnamed_function_14769(param1_00);
            if (*pcVar3 == '\0') {
              *(undefined4 *)(pcVar3 + 0xc) = param4;
              *(undefined4 *)(pcVar3 + 8) = param3;
              *(undefined4 *)(pcVar3 + 4) = param2;
              *pcVar3 = '\x01';
              param1_01 = *(undefined4 **)(pcVar3 + 0x1c);
              pcVar3[0x1c] = '\0';
              pcVar3[0x1d] = '\0';
              pcVar3[0x1e] = '\0';
              pcVar3[0x1f] = '\0';
              iVar11 = *(int *)(pcVar3 + 0x20);
              pcVar3[0x20] = '\0';
              pcVar3[0x21] = '\0';
              pcVar3[0x22] = '\0';
              pcVar3[0x23] = '\0';
              pcVar3[0x24] = '\0';
              pcVar3[0x25] = '\0';
              pcVar3[0x26] = '\0';
              pcVar3[0x27] = '\0';
              puVar8 = *(undefined4 **)(pcVar3 + 0x28);
              iVar5 = *(int *)(pcVar3 + 0x2c);
              puVar2 = puVar8;
              if (iVar5 != 0) {
                puVar13 = puVar8 + iVar5 * 4;
                uVar9 = iVar5 * 0x10 - 0x10;
                puVar2 = puVar13;
                if ((uVar9 & 0x10) == 0) {
                  puVar2 = puVar13 + -4;
                  if (*(uint *)(puVar13[-1] + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(puVar13[-1] + 4) * 4))(*puVar2);
                  }
                }
                if (uVar9 != 0) {
                  do {
                    puVar13 = puVar2 + -8;
                    if (*(uint *)(puVar2[-1] + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(puVar2[-1] + 4) * 4))(puVar2[-4]);
                    }
                    if (*(uint *)(puVar2[-5] + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(puVar2[-5] + 4) * 4))(*puVar13);
                    }
                    puVar2 = puVar13;
                  } while (puVar13 != puVar8);
                }
                puVar2 = *(undefined4 **)(pcVar3 + 0x28);
              }
              *(int *)(pcVar3 + 0x2c) = (int)puVar8 - (int)puVar2 >> 4;
              if (iVar11 == 0) {
                if (param1_01 == (undefined4 *)0x0) goto code_r0x801be700;
              }
              else {
                pcVar3 = pcVar3 + 4;
                uVar9 = iVar11 * 0x10 - 0x10;
                uVar12 = (uVar9 >> 4) + 1 & 3;
                puVar2 = param1_01;
                if (uVar12 != 0) {
                  iVar5 = uVar12 << 4;
                  do {
                    (**(code **)((ulonglong)(uint)puVar2[2] * 4))(puVar2,pcVar3);
                    puVar2 = puVar2 + 4;
                    iVar5 = iVar5 + -0x10;
                  } while (iVar5 != 0);
                }
                puVar8 = param1_01 + iVar11 * 4;
                if (0x2f < uVar9) {
                  do {
                    (**(code **)((ulonglong)(uint)puVar2[2] * 4))(puVar2,pcVar3);
                    (**(code **)((ulonglong)(uint)puVar2[6] * 4))(puVar2 + 4,pcVar3);
                    (**(code **)((ulonglong)(uint)puVar2[10] * 4))(puVar2 + 8,pcVar3);
                    (**(code **)((ulonglong)(uint)puVar2[0xe] * 4))(puVar2 + 0xc,pcVar3);
                    puVar2 = puVar2 + 0x10;
                  } while (puVar2 != puVar8);
                }
                if (param1_01 == (undefined4 *)0x0) goto code_r0x801be700;
                uVar9 = iVar11 * 0x10 - 0x10;
                puVar2 = puVar8;
                if ((uVar9 & 0x10) == 0) {
                  puVar2 = puVar8 + -4;
                  if (*(uint *)(puVar8[-1] + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(puVar8[-1] + 4) * 4))(*puVar2);
                  }
                }
                if (uVar9 != 0) {
                  do {
                    puVar8 = puVar2 + -8;
                    if (*(uint *)(puVar2[-1] + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(puVar2[-1] + 4) * 4))(puVar2[-4]);
                    }
                    if (*(uint *)(puVar2[-5] + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(puVar2[-5] + 4) * 4))(*puVar8);
                    }
                    puVar2 = puVar8;
                  } while (param1_01 != puVar8);
                }
              }
              unnamed_function_14769(param1_01);
            }
code_r0x801be700:
            if (piVar4 == (int *)0x0) {
              return;
            }
            iVar11 = piVar4[1];
            piVar4[1] = iVar11 + -1;
            if (iVar11 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar11 = piVar4[2];
            if ((iVar11 != 0) && (piVar4[2] = iVar11 + -1, iVar11 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            return;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uRam001e18c4 - 1;
          }
          else if (uRam001e18c4 <= uVar10) {
            uVar10 = uVar10 % uRam001e18c4;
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



/* F1627   WASM index 1627  Address 0x801be751 */

void unnamed_function_1627(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x38);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  return;
}



/* F1628   WASM index 1628  Address 0x801be908 */

void unnamed_function_1628(int *param1,int *param2)

{
  int param1_00;
  int iVar1;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (*param2 == 0) {
    iVar1 = unnamed_function_169(0x1e18ac,param1_00 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == *(int *)(param1_00 + 8))) {
      unnamed_function_175(0x1e18ac,iVar1);
    }
    uStack_18 = 0;
    uStack_8 = 0;
    unnamed_function_258((int *)(param1_00 + 8),&uStack_18);
  }
  else {
    iVar1 = param2[1];
    uStack_8 = CONCAT44(iVar1,*param2);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uStack_10 = uStack_8;
    unnamed_function_258(param1_00,&uStack_10);
  }
  return;
}



/* F1629   WASM index 1629  Address 0x801be9ba */

undefined4 * unnamed_function_1629(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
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
  puVar1[6] = param1[6];
  iVar4 = param1[7];
  puVar1[7] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 8,param1[8],param1[9]);
  }
  else {
    puVar1[10] = param1[10];
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  }
  puVar1[0xb] = param1[0xb];
  return puVar1;
}



/* F1630   WASM index 1630  Address 0x801bea9b */

void unnamed_function_1630(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x2b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
    }
    piVar1 = *(int **)(param1 + 0x1c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x14) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 8));
    }
    piVar1 = *(int **)(param1 + 4);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1631   WASM index 1631  Address 0x801beb84 */

void unnamed_function_1631(int param1)

{
  unnamed_function_787(param1 + 0xc);
  return;
}



/* F1632   WASM index 1632  Address 0x801beb90 */

void unnamed_function_1632(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)export::_Znwm(0x10);
  uRam001e18dc = 0x800000100000000e;
  puRam001e18d8 = puVar1;
  *(undefined1 *)((int)puVar1 + 0xe) = 0;
  uRam001e18f0 = 0;
  auRam001e18f8 = ZEXT816(0);
  uRam001e18e8 = 5;
  *puVar1 = CONCAT26(uRam0013db55,uRam0013db4f);
  *(ulonglong *)((int)puVar1 + 6) = CONCAT62(uRam0013db57,uRam0013db55);
  puRam001e190c = (undefined4 *)export::_Znwm(0x18);
  puRam001e190c[5] = 0;
  *puRam001e190c = 0x174360;
  *(undefined1 (*) [16])(puRam001e190c + 1) = ZEXT816(0);
  uRam001e1910 = 0;
  auRam001e1918 = ZEXT816(0);
  auRam001e1928 = ZEXT816(0);
  auRam001e193c = ZEXT816(0);
  uRam001e1938 = 0x1e193c;
  puRam001e1908 = puRam001e190c + 3;
  uRam001e194c = 0;
  return;
}



/* F1633   WASM index 1633  Address 0x801becc1 */

void unnamed_function_1633(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_4;
  
  if (iRam001e1944 != 0) {
    unnamed_function_211(0x1e1944,iRam001e1944);
    unnamed_function_14769(iRam001e1944);
  }
  uStack_4 = 0x1e1938;
  unnamed_function_1648(&uStack_4,uRam001e193c);
  unnamed_function_307(0x1e1920);
  piVar1 = piRam001e190c;
  if ((piRam001e190c != (int *)0x0) &&
     (iVar2 = piRam001e190c[1], piRam001e190c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e1904;
  if ((piRam001e1904 != (int *)0x0) &&
     (iVar2 = piRam001e1904[1], piRam001e1904[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e18fc;
  if ((piRam001e18fc != (int *)0x0) &&
     (iVar2 = piRam001e18fc[1], piRam001e18fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iRam001e18e0 < 0) {
    unnamed_function_14769(uRam001e18d8);
  }
  return;
}



/* F1634   WASM index 1634  Address 0x801bee52 */

void unnamed_function_1634(int param1,undefined8 *param2)

{
  undefined8 uVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  if (cRam001e1913 == '\0') {
    uVar1 = *param2;
    uStack_30 = uVar1;
    uStack_8 = uVar1;
    unnamed_function_1635(param1,&uStack_30);
    if (1 < param1) {
      uStack_c = 4;
      uStack_10 = 0x142ab7;
      uStack_1c = 0;
      uStack_20 = 0x174302;
      uStack_24 = 0;
      uStack_28 = 0x174302;
      uStack_38 = 0x400142ab7;
      uStack_48 = 0x174302;
      uStack_50 = 0x174302;
      uStack_40 = uVar1;
      uStack_18 = uVar1;
      unnamed_function_1636(&uStack_38,&uStack_40,&uStack_48,&uStack_50);
    }
  }
  return;
}



/* F1635   WASM index 1635  Address 0x801bef2f */

void unnamed_function_1635(int param1,ulonglong *param2)

{
  undefined4 *****pppppuVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  double dStack_40;
  undefined4 uStack_38;
  undefined4 ****ppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [32];
  
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  dVar4 = import::h::now();
  uStack_38 = 0x1510c1;
  if (param1 < 2) {
    uStack_38 = 0x174302;
  }
  dStack_40 = (dVar4 - dRam001e1918) / 1000.0;
  unnamed_function_14718(auStack_20,0x20,0x16dfd3,&dStack_40);
  uVar11 = *param2;
  uVar7 = 400;
  if (uVar11 >> 0x20 < 400) {
    uVar7 = (uint)(uVar11 >> 0x20);
  }
  if (uVar11 < 0xb00000000) {
    uStack_24 = CONCAT13((char)uVar7,(undefined3)uStack_24);
    pppppuVar1 = &ppppuStack_2c;
  }
  else {
    pppppuVar1 = (undefined4 *****)export::_Znwm((uVar7 & 0x1f0) + 0x10);
    uStack_24 = (uVar7 & 0x1f0) + 0x80000010;
    ppppuStack_2c = pppppuVar1;
    uStack_28 = uVar7;
  }
  if (uVar7 != 0) {
    memory_copy(0,0,uVar7,(int)uVar11,pppppuVar1);
  }
  *(undefined1 *)((int)pppppuVar1 + uVar7) = 0;
  uVar2 = unnamed_function_14745(auStack_20);
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&ppppuStack_2c,0,auStack_20,uVar2);
  uVar2 = *(undefined4 *)((int)puVar3 + 4);
  uVar5 = *(undefined4 *)puVar3;
  *puVar3 = 0;
  uVar6 = *(undefined4 *)(puVar3 + 1);
  *(undefined4 *)(puVar3 + 1) = 0;
  uVar7 = uRam001e1934 + uRam001e1930;
  uVar10 = ((int)puRam001e1928 - (int)puRam001e1924 >> 2) * 0x2a - 1;
  if (puRam001e1924 == puRam001e1928) {
    uVar10 = 0;
  }
  if (uVar7 == uVar10) {
    unnamed_function_385(0x1e1920);
    uVar7 = uRam001e1930 + uRam001e1934;
  }
  puVar8 = (undefined4 *)(puRam001e1924[uVar7 / 0x2a] + (uVar7 % 0x2a) * 0xc);
  puVar8[2] = uVar6;
  puVar8[1] = uVar2;
  *puVar8 = uVar5;
  uRam001e1934 = uRam001e1934 + 1;
  puVar8 = puRam001e1924;
  if (uStack_24 < 0) {
    unnamed_function_14769(ppppuStack_2c);
    puVar8 = puRam001e1924;
  }
  while (0x28 < uRam001e1934) {
    puVar9 = (undefined4 *)(puVar8[uRam001e1930 / 0x2a] + (uRam001e1930 % 0x2a) * 0xc);
    if (*(char *)((int)puVar9 + 0xb) < '\0') {
      unnamed_function_14769(*puVar9);
      puVar8 = puRam001e1924;
    }
    uRam001e1930 = uRam001e1930 + 1;
    uRam001e1934 = uRam001e1934 - 1;
    if (0x53 < uRam001e1930) {
      unnamed_function_14769(*puVar8);
      puVar8 = puRam001e1924 + 1;
      uRam001e1930 = uRam001e1930 - 0x2a;
      puRam001e1924 = puVar8;
    }
  }
  return;
}



/* F1636   WASM index 1636  Address 0x801bf20d */

void unnamed_function_1636(undefined4 *param1,ulonglong *param2,ulonglong *param3,ulonglong *param4)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  uint uVar18;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  int iStack_210;
  undefined1 uStack_208;
  undefined7 uStack_207;
  undefined8 uStack_200;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [12];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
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
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  if (cRam001e1913 != '\0') {
    return;
  }
  uVar9 = *(uint *)((int)param2 + 4);
  if (uVar9 == 0) {
    return;
  }
  if (0x18 < iRam001e1914) {
    return;
  }
  pbVar10 = *(byte **)param2;
  if (uVar9 == 1) {
    bVar2 = false;
    uVar15 = 0x14650fb0739d0383;
  }
  else {
    uVar11 = 300;
    if (uVar9 < 300) {
      uVar11 = uVar9;
    }
    uVar9 = uVar11 & 0x1fe;
    bVar2 = false;
    uVar15 = 0x14650fb0739d0383;
    do {
      bVar1 = 9 < (*pbVar10 - 0x30 & 0xff);
      uVar18 = 0x23;
      if (bVar1) {
        uVar18 = (uint)*pbVar10;
      }
      uVar17 = (uVar15 ^ uVar18) * 0x100000001b3;
      if (bVar1) {
        uVar15 = uVar17;
      }
      if (!bVar2) {
        uVar15 = uVar17;
      }
      bVar2 = (pbVar10[1] - 0x30 & 0xff) < 10;
      uVar18 = 0x23;
      if (!bVar2) {
        uVar18 = (uint)pbVar10[1];
      }
      uVar17 = (uVar15 ^ uVar18) * 0x100000001b3;
      if (!bVar2) {
        uVar15 = uVar17;
      }
      if (bVar1) {
        uVar15 = uVar17;
      }
      pbVar10 = pbVar10 + 2;
      uVar9 = uVar9 - 2;
    } while (uVar9 != 0);
    if ((uVar11 & 1) == 0) goto code_r0x801bf36e;
  }
  bVar1 = 9 < (*pbVar10 - 0x30 & 0xff);
  uVar9 = 0x23;
  if (bVar1) {
    uVar9 = (uint)*pbVar10;
  }
  uVar17 = (uVar15 ^ uVar9) * 0x100000001b3;
  if (bVar1) {
    uVar15 = uVar17;
  }
  if (!bVar2) {
    uVar15 = uVar17;
  }
code_r0x801bf36e:
  puVar7 = puRam001e193c;
  if (puRam001e193c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x1e193c;
    puVar5 = (undefined4 *)0x1e193c;
  }
  else {
    do {
      while (puVar4 = puVar7, uVar15 < *(ulonglong *)(puVar4 + 4)) {
        puVar7 = (undefined4 *)*puVar4;
        puVar5 = puVar4;
        if ((undefined4 *)*puVar4 == (undefined4 *)0x0) goto code_r0x801bf3c3;
      }
      if (uVar15 == *(ulonglong *)(puVar4 + 4)) {
        return;
      }
      puVar7 = (undefined4 *)puVar4[1];
    } while ((undefined4 *)puVar4[1] != (undefined4 *)0x0);
    puVar5 = puVar4 + 1;
  }
code_r0x801bf3c3:
  puVar6 = (undefined8 *)export::_Znwm(0x18);
  *puVar6 = 0;
  *puVar5 = puVar6;
  puVar6[2] = uVar15;
  *(undefined4 **)(puVar6 + 1) = puVar4;
  piVar13 = (int *)*piRam001e1938;
  if ((int *)*piRam001e1938 == (int *)0x0) {
    piVar13 = piRam001e1938;
  }
  piRam001e1938 = piVar13;
  unnamed_function_395(puRam001e193c,puVar6);
  cRam001e1913 = 1;
  iRam001e1940 = iRam001e1940 + 1;
  iRam001e1914 = iRam001e1914 + 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x174360;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x1460d2;
  uStack_8 = CONCAT44(puVar7,puVar7 + 3);
  uVar9 = param1[1];
  if (uVar9 < 0x7fffffef) {
    uVar12 = *param1;
    if (uVar9 < 0xb) {
      uStack_60 = CONCAT13((char)uVar9,(undefined3)uStack_60);
      puVar6 = &uStack_68;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_60 = (uVar9 & 0x7ffffff0) + 0x80000010;
      uStack_68 = CONCAT44(uVar9,puVar6);
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,uVar12,puVar6);
    }
    *(undefined1 *)((int)puVar6 + uVar9) = 0;
    uStack_50 = 0;
    uStack_58 = 3;
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    puStack_44[5] = uStack_60;
    *(undefined8 *)(puStack_44 + 3) = uStack_68;
    auStack_288 = ZEXT816(0);
    puStack_48 = puStack_44 + 3;
    uStack_68 = 0;
    uStack_60 = 0;
    auStack_2a0._1_7_ = uStack_57;
    auStack_2a0[0] = uStack_58;
    auStack_2a0._8_8_ = uStack_50;
    uStack_278 = CONCAT44(uStack_2c,uStack_30);
    uStack_290 = CONCAT44(puStack_44,puStack_48);
    auStack_40 = auStack_288;
    unnamed_function_7016(&uStack_28,&uStack_278,auStack_2a0);
    uStack_6c = 7;
    uStack_70 = 0x144e53;
    uVar15 = *param2;
    uVar9 = 2000;
    if (uVar15 >> 0x20 < 2000) {
      uVar9 = (uint)(uVar15 >> 0x20);
    }
    if (uVar15 < 0xb00000000) {
      uStack_a0 = CONCAT13((char)uVar9,(undefined3)uStack_a0);
      puVar6 = &uStack_a8;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar9 & 0x7f0) + 0x10);
      uStack_a0 = (uVar9 & 0x7f0) + 0x80000010;
      uStack_a8 = CONCAT44(uVar9,puVar6);
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,(int)uVar15,puVar6);
    }
    *(undefined1 *)(uVar9 + (int)puVar6) = 0;
    uStack_90 = 0;
    uStack_98 = 3;
    puStack_84 = (undefined4 *)export::_Znwm(0x18);
    *puStack_84 = 0x174328;
    *(undefined8 *)(puStack_84 + 1) = 0;
    puStack_84[5] = uStack_a0;
    *(undefined8 *)(puStack_84 + 3) = uStack_a8;
    auStack_2b8 = ZEXT816(0);
    puStack_88 = puStack_84 + 3;
    uStack_a8 = 0;
    uStack_a0 = 0;
    auStack_2d0._1_7_ = uStack_97;
    auStack_2d0[0] = uStack_98;
    auStack_2d0._8_8_ = uStack_90;
    uStack_2a8 = CONCAT44(uStack_6c,uStack_70);
    uStack_2c0 = CONCAT44(puStack_84,puStack_88);
    auStack_80 = auStack_2b8;
    unnamed_function_7016(&uStack_28,&uStack_2a8,auStack_2d0);
    if (*(int *)((int)param3 + 4) != 0) {
      uStack_ac = 5;
      uStack_b0 = 0x13cd1e;
      uVar15 = *param3;
      uVar9 = 10000;
      if (uVar15 >> 0x20 < 10000) {
        uVar9 = (uint)(uVar15 >> 0x20);
      }
      if (uVar15 < 0xb00000000) {
        uStack_e0 = CONCAT13((char)uVar9,(undefined3)uStack_e0);
        puVar6 = &uStack_e8;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar9 & 0x3ff0) + 0x10);
        uStack_e0 = (uVar9 & 0x3ff0) + 0x80000010;
        uStack_e8 = CONCAT44(uVar9,puVar6);
      }
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,(int)uVar15,puVar6);
      }
      *(undefined1 *)(uVar9 + (int)puVar6) = 0;
      uStack_d0 = 0;
      uStack_d8 = 3;
      puStack_c4 = (undefined4 *)export::_Znwm(0x18);
      *puStack_c4 = 0x174328;
      *(undefined8 *)(puStack_c4 + 1) = 0;
      puStack_c4[5] = uStack_e0;
      *(undefined8 *)(puStack_c4 + 3) = uStack_e8;
      auStack_2e8 = ZEXT816(0);
      puStack_c8 = puStack_c4 + 3;
      uStack_e8 = 0;
      uStack_e0 = 0;
      auStack_300._1_7_ = uStack_d7;
      auStack_300[0] = uStack_d8;
      auStack_300._8_8_ = uStack_d0;
      uStack_2d8 = CONCAT44(uStack_ac,uStack_b0);
      uStack_2f0 = CONCAT44(puStack_c4,puStack_c8);
      auStack_c0 = auStack_2e8;
      unnamed_function_7016(&uStack_28,&uStack_2d8,auStack_300);
    }
    if (*(int *)((int)param4 + 4) != 0) {
      uStack_ec = 6;
      uStack_f0 = 0x14565c;
      uVar15 = *param4;
      uVar9 = 300;
      if (uVar15 >> 0x20 < 300) {
        uVar9 = (uint)(uVar15 >> 0x20);
      }
      if (uVar15 < 0xb00000000) {
        uStack_120 = CONCAT13((char)uVar9,(undefined3)uStack_120);
        puVar6 = &uStack_128;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar9 & 0x1f0) + 0x10);
        uStack_120 = (uVar9 & 0x1f0) + 0x80000010;
        uStack_128 = CONCAT44(uVar9,puVar6);
      }
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,(int)uVar15,puVar6);
      }
      *(undefined1 *)(uVar9 + (int)puVar6) = 0;
      uStack_110 = 0;
      uStack_118 = 3;
      puStack_104 = (undefined4 *)export::_Znwm(0x18);
      *puStack_104 = 0x174328;
      *(undefined8 *)(puStack_104 + 1) = 0;
      puStack_104[5] = uStack_120;
      *(undefined8 *)(puStack_104 + 3) = uStack_128;
      auStack_318 = ZEXT816(0);
      puStack_108 = puStack_104 + 3;
      uStack_128 = 0;
      uStack_120 = 0;
      auStack_330._1_7_ = uStack_117;
      auStack_330[0] = uStack_118;
      auStack_330._8_8_ = uStack_110;
      uStack_308 = CONCAT44(uStack_ec,uStack_f0);
      uStack_320 = CONCAT44(puStack_104,puStack_108);
      auStack_100 = auStack_318;
      unnamed_function_7016(&uStack_28,&uStack_308,auStack_330);
    }
    unnamed_function_1637(auStack_150);
    uStack_184 = 6;
    uStack_188 = 0x1435d0;
    uStack_154 = 6;
    uStack_158 = 0x1435d0;
    uStack_338 = 0x6001435d0;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_150,&uStack_338);
    uStack_180 = SUB168(*pauVar8,0);
    uStack_178 = SUB168(*pauVar8,8);
    uStack_170 = *(undefined4 *)pauVar8[1];
    iStack_16c = *(int *)(pauVar8[1] + 4);
    if (iStack_16c != 0) {
      *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
    }
    uStack_168 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_164 = *(int *)(pauVar8[1] + 0xc);
    uVar3 = *(undefined8 *)(pauVar8[1] + 8);
    if (iStack_164 != 0) {
      *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
    }
    uStack_160 = *(undefined4 *)pauVar8[2];
    iStack_15c = *(int *)(pauVar8[2] + 4);
    if (iStack_15c != 0) {
      *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
    }
    uStack_340 = CONCAT44(uStack_154,uStack_158);
    uStack_368 = uStack_180;
    auStack_360._8_4_ = uStack_170;
    auStack_360._0_8_ = uStack_178;
    auStack_360._12_4_ = iStack_16c;
    auStack_350._8_4_ = uStack_160;
    auStack_350._0_8_ = uVar3;
    auStack_350._12_4_ = iStack_15c;
    unnamed_function_7016(&uStack_28,&uStack_340,&uStack_368);
    uStack_18c = 3;
    uStack_190 = 0x12f076;
    uStack_1b8 = auStack_150._0_8_;
    uStack_1b0 = auStack_150._8_8_;
    uStack_1a8 = uStack_140;
    piStack_1a4 = piStack_13c;
    if (piStack_13c != (int *)0x0) {
      piStack_13c[1] = piStack_13c[1] + 1;
    }
    uStack_1a0 = uStack_138;
    piStack_19c = piStack_134;
    if (piStack_134 != (int *)0x0) {
      piStack_134[1] = piStack_134[1] + 1;
    }
    uStack_198 = uStack_130;
    piStack_194 = piStack_12c;
    if (piStack_12c != (int *)0x0) {
      piStack_12c[1] = piStack_12c[1] + 1;
    }
    uStack_370 = 0x30012f076;
    uStack_398 = uStack_1b8;
    auStack_390._8_4_ = uStack_140;
    auStack_390._0_8_ = uStack_1b0;
    auStack_390._12_4_ = piStack_13c;
    unnamed_function_7016(&uStack_28,&uStack_370,&uStack_398);
    _auStack_1c8 = ZEXT816(0);
    uStack_1d8 = 0;
    uStack_1d0 = 0;
    piStack_1cc = (int *)0x0;
    uStack_1e0 = 4;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_1c4._0_4_ = puVar7;
    auStack_1c8 = (undefined1  [4])(puVar7 + 3);
    if (iRam001e1924 == iRam001e1928) {
      piStack_234 = (int *)0x0;
      uStack_238 = 0;
    }
    else {
      piVar13 = (int *)(iRam001e1924 + (uRam001e1930 / 0x2a) * 4);
      puVar6 = (undefined8 *)(*piVar13 + (uRam001e1930 % 0x2a) * 0xc);
      puVar16 = (undefined8 *)
                (*(int *)(iRam001e1924 + ((iRam001e1934 + uRam001e1930) / 0x2a) * 4) +
                ((iRam001e1934 + uRam001e1930) % 0x2a) * 0xc);
      if (puVar6 == puVar16) {
        piStack_234 = (int *)0x0;
        uStack_238 = 0;
      }
      else {
        do {
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_218,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
          }
          else {
            iStack_210 = *(int *)(puVar6 + 1);
            uStack_218 = *puVar6;
          }
          uStack_200 = 0;
          uStack_208 = 3;
          puStack_1f4 = (undefined4 *)export::_Znwm(0x18);
          *puStack_1f4 = 0x174328;
          *(undefined8 *)(puStack_1f4 + 1) = 0;
          uStack_1f0 = 0;
          uStack_1e8 = 0;
          puStack_1f4[5] = iStack_210;
          *(undefined8 *)(puStack_1f4 + 3) = uStack_218;
          puStack_1f8 = puStack_1f4 + 3;
          uStack_218 = 0;
          iStack_210 = 0;
          uStack_3a0 = 0;
          auStack_3c0._1_7_ = uStack_207;
          auStack_3c0[0] = uStack_208;
          auStack_3c0._8_8_ = uStack_200;
          auStack_3b0._4_4_ = puStack_1f4;
          auStack_3b0._0_4_ = puStack_1f8;
          auStack_3b0._8_8_ = 0;
          unnamed_function_7013(&uStack_1e0,auStack_3c0);
          if (iStack_210 < 0) {
            unnamed_function_14769((undefined4)uStack_218);
          }
          puVar6 = (undefined8 *)((int)puVar6 + 0xc);
          if ((int)puVar6 - *piVar13 == 0x1f8) {
            puVar6 = (undefined8 *)piVar13[1];
            piVar13 = piVar13 + 1;
          }
          piStack_234 = piStack_1cc;
          uStack_238 = uStack_1d0;
        } while (puVar16 != puVar6);
      }
    }
    uStack_21c = 3;
    uStack_220 = 0x13db96;
    uStack_3f0 = CONCAT71(uStack_1df,uStack_1e0);
    uStack_240 = uStack_1d8;
    if (piStack_234 != (int *)0x0) {
      piStack_234[1] = piStack_234[1] + 1;
    }
    uStack_230 = auStack_1c8;
    iStack_22c = auStack_1c4._0_4_;
    if (auStack_1c4._0_4_ != 0) {
      *(int *)(auStack_1c4._0_4_ + 4) = *(int *)(auStack_1c4._0_4_ + 4) + 1;
    }
    uStack_228 = auStack_1c4._4_4_;
    iStack_224 = auStack_1c4._8_4_;
    if (auStack_1c4._8_4_ != 0) {
      *(int *)(auStack_1c4._8_4_ + 4) = *(int *)(auStack_1c4._8_4_ + 4) + 1;
    }
    uStack_3c8 = 0x30013db96;
    auStack_3e8._8_4_ = uStack_238;
    auStack_3e8._0_8_ = uStack_1d8;
    auStack_3e8._12_4_ = piStack_234;
    auStack_3d8 = _auStack_1c8;
    uStack_248 = uStack_3f0;
    unnamed_function_7016(&uStack_28,&uStack_3c8,&uStack_3f0);
    uStack_3f8 = uStack_8;
    uStack_268 = uStack_20;
    uStack_418 = CONCAT71(uStack_27,uStack_28);
    auStack_408._4_4_ = piStack_14;
    auStack_408._0_4_ = uStack_18;
    auStack_408._8_4_ = uStack_10;
    auStack_408._12_4_ = piStack_c;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_250 = uStack_8;
    uStack_8 = 0;
    uStack_410 = uStack_20;
    uStack_270 = uStack_418;
    auStack_260 = auStack_408;
    unnamed_function_1638(&uStack_418);
    cRam001e1913 = 0;
    uVar12 = auStack_1c4._8_4_;
    if (((int *)auStack_1c4._8_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_1c4._8_4_ + 4), *(int *)(auStack_1c4._8_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c4._8_4_ + 8) * 4))(auStack_1c4._8_4_);
      iVar14 = *(int *)(uVar12 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar12 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
      }
    }
    uVar12 = auStack_1c4._0_4_;
    if (((int *)auStack_1c4._0_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_1c4._0_4_ + 4), *(int *)(auStack_1c4._0_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c4._0_4_ + 8) * 4))(auStack_1c4._0_4_);
      iVar14 = *(int *)(uVar12 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar12 + 8) = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
      }
    }
    piVar13 = piStack_1cc;
    if ((piStack_1cc != (int *)0x0) &&
       (iVar14 = piStack_1cc[1], piStack_1cc[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((piStack_12c != (int *)0x0) &&
       (iVar14 = piStack_12c[1], piStack_12c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar14 = piStack_12c[2];
      if ((iVar14 == 0) || (piStack_12c[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(piStack_12c);
      }
    }
    if ((piStack_134 != (int *)0x0) &&
       (iVar14 = piStack_134[1], piStack_134[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar14 = piStack_134[2];
      if ((iVar14 == 0) || (piStack_134[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(piStack_134);
      }
    }
    if ((piStack_13c != (int *)0x0) &&
       (iVar14 = piStack_13c[1], piStack_13c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
      iVar14 = piStack_13c[2];
      if ((iVar14 == 0) || (piStack_13c[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
      }
    }
    piVar13 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1637   WASM index 1637  Address 0x801c02e0 */

void unnamed_function_1637(undefined1 *param1)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 ****ppppuVar4;
  undefined8 *puVar5;
  double dVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  int *piVar9;
  undefined1 (*pauVar10) [16];
  uint param3;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [16];
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  double dStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  double dStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  double dStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined8 uStack_318;
  double dStack_310;
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  int iStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  uint uStack_1f0;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  undefined8 uStack_1e0;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ***pppuStack_1b4;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined8 uStack_190;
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
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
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
  int iStack_68;
  int *piStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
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
  uStack_4 = 6;
  uStack_8 = 0x1435d0;
  dVar6 = import::h::now();
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_2f0 = CONCAT44(uStack_4,uStack_8);
  uStack_308 = 0;
  auStack_300 = ZEXT816(0);
  uStack_318 = CONCAT71(uStack_2f,2);
  dStack_310 = (dVar6 - dRam001e1918) / 1000.0;
  dStack_28 = dStack_310;
  unnamed_function_7016(param1,&uStack_2f0,&uStack_318);
  uStack_34 = 9;
  uStack_38 = 0x15534c;
  uVar7 = memory_size(0);
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_338 = 0;
  auStack_330 = ZEXT816(0);
  uStack_320 = 0x90015534c;
  uStack_348 = CONCAT71(uStack_5f,2);
  dStack_340 = (double)uVar7 * 65536.0 * 9.5367431640625e-07;
  dStack_58 = dStack_340;
  unnamed_function_7016(param1,&uStack_320,&uStack_348);
  iVar13 = iRam001e442c;
  iStack_68 = iRam001e442c;
  piStack_64 = piRam001e4430;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar13 != 0) {
    uStack_6c = 7;
    uStack_70 = 0x139f90;
    if (*(char *)(iVar13 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a8,*(undefined4 *)(iVar13 + 0x10),*(undefined4 *)(iVar13 + 0x14));
    }
    else {
      iStack_a0 = *(int *)(iVar13 + 0x18);
      uStack_a8 = *(undefined8 *)(iVar13 + 0x10);
    }
    uStack_90 = 0;
    uStack_98 = 3;
    puStack_84 = (undefined4 *)export::_Znwm(0x18);
    *puStack_84 = 0x174328;
    *(undefined8 *)(puStack_84 + 1) = 0;
    puStack_84[5] = iStack_a0;
    *(undefined8 *)(puStack_84 + 3) = uStack_a8;
    auStack_360 = ZEXT816(0);
    puStack_88 = puStack_84 + 3;
    uStack_a8 = 0;
    iStack_a0 = 0;
    auStack_378._1_7_ = uStack_97;
    auStack_378[0] = uStack_98;
    auStack_378._8_8_ = uStack_90;
    uStack_350 = CONCAT44(uStack_6c,uStack_70);
    uStack_368 = CONCAT44(puStack_84,puStack_88);
    auStack_80 = auStack_360;
    unnamed_function_7016(param1,&uStack_350,auStack_378);
    if (iStack_a0 < 0) {
      unnamed_function_14769((undefined4)uStack_a8);
    }
    uStack_d8 = 1;
    uStack_ac = 5;
    uStack_b0 = 0x14124f;
    uStack_c8 = 0;
    auStack_c0 = ZEXT816(0);
    auStack_390 = ZEXT816(0);
    uStack_398 = 0;
    dStack_3a0 = (double)*(byte *)(iStack_68 + 0x24);
    uStack_3a8 = CONCAT71(uStack_d7,1);
    uStack_380 = 0x50014124f;
    dStack_d0 = dStack_3a0;
    unnamed_function_7016(param1,&uStack_380,&uStack_3a8);
    dVar6 = *(double *)(iStack_68 + 0x28);
    if (dVar6 != 0.0) {
      uStack_dc = 8;
      uStack_e0 = 0x1478dc;
      uStack_108 = 2;
      uStack_f8 = 0;
      auStack_f0 = ZEXT816(0);
      uStack_3c8 = 0;
      auStack_3c0 = ZEXT816(0);
      uStack_3b0 = 0x8001478dc;
      uStack_3d8 = CONCAT71(uStack_107,2);
      dStack_3d0 = dVar6;
      dStack_100 = dVar6;
      unnamed_function_7016(param1,&uStack_3b0,&uStack_3d8);
    }
    if (*(char *)(iStack_68 + 0x60) != '\0') {
      uStack_10c = 8;
      uStack_110 = 0x1456bd;
      uStack_138 = SUB168(*(undefined1 (*) [16])(iStack_68 + 0x60),0);
      uStack_130 = SUB168(*(undefined1 (*) [16])(iStack_68 + 0x60),8);
      uStack_128 = *(undefined4 *)(iStack_68 + 0x70);
      iStack_124 = *(int *)(iStack_68 + 0x74);
      if (iStack_124 != 0) {
        *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
      }
      uStack_120 = *(undefined4 *)(iStack_68 + 0x78);
      iStack_11c = *(int *)(iStack_68 + 0x7c);
      uVar1 = *(undefined8 *)(iStack_68 + 0x78);
      if (iStack_11c != 0) {
        *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
      }
      uStack_118 = *(undefined4 *)(iStack_68 + 0x80);
      iStack_114 = *(int *)(iStack_68 + 0x84);
      if (iStack_114 != 0) {
        *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
      }
      uStack_3e0 = 0x8001456bd;
      uStack_408 = uStack_138;
      auStack_400._8_4_ = uStack_128;
      auStack_400._0_8_ = uStack_130;
      auStack_400._12_4_ = iStack_124;
      auStack_3f0._8_4_ = uStack_118;
      auStack_3f0._0_8_ = uVar1;
      auStack_3f0._12_4_ = iStack_114;
      unnamed_function_7016(param1,&uStack_3e0,&uStack_408);
    }
    if (*(char *)(iStack_68 + 0x30) == '\x01') {
      uStack_13c = 4;
      uStack_140 = 0x147778;
      uStack_168 = 1;
      uStack_158 = 0;
      uStack_160 = 0x3ff0000000000000;
      auStack_150 = ZEXT816(0);
      uStack_430 = 0x3ff0000000000000;
      uStack_428 = 0;
      auStack_420 = ZEXT816(0);
      uStack_410 = 0x400147778;
      uStack_438 = CONCAT71(uStack_167,1);
      unnamed_function_7016(param1,&uStack_410,&uStack_438);
    }
    if (*(char *)(iStack_68 + 0x31) == '\x01') {
      uStack_16c = 8;
      uStack_170 = 0x133daa;
      uStack_198 = 1;
      uStack_188 = 0;
      uStack_190 = 0x3ff0000000000000;
      auStack_180 = ZEXT816(0);
      uStack_460 = 0x3ff0000000000000;
      uStack_458 = 0;
      auStack_450 = ZEXT816(0);
      uStack_440 = 0x800133daa;
      uStack_468 = CONCAT71(uStack_197,1);
      unnamed_function_7016(param1,&uStack_440,&uStack_468);
    }
    pauVar8 = *(undefined1 (**) [16])(iStack_68 + 0x1c);
    piVar9 = *(int **)(iStack_68 + 0x20);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    if (pauVar8 != (undefined1 (*) [16])0x0) {
      if ((char)pauVar8[3][0xb] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1a8,*(undefined4 *)pauVar8[3],*(undefined4 *)(pauVar8[3] + 4));
      }
      else {
        uStack_1a0 = *(uint *)(pauVar8[3] + 8);
        uStack_1a8 = *(undefined8 *)pauVar8[3];
      }
      uVar11 = (uint)uStack_1a0._3_1_;
      uVar7 = uStack_1a8._4_4_;
      if (-1 < (int)uVar11) {
        uVar7 = uVar11;
      }
      param3 = uStack_1a8._4_4_;
      cVar2 = uStack_1a0._3_1_;
      if ((uVar7 == 0) && (pauVar8[0xd][0xc] == '\x01')) {
        if (pauVar8[0xe][0xc] == '\x01') {
          iVar12 = (int)(char)pauVar8[0xe][0xb];
          iVar13 = *(int *)(pauVar8[0xe] + 4);
          if (-1 < iVar12) {
            iVar13 = iVar12;
          }
          uVar7 = iVar13 + 1;
          if (0x7fffffee < uVar7) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          pauVar10 = *(undefined1 (**) [16])pauVar8[0xe];
          if (uVar7 < 0xb) {
            uStack_1ac = CONCAT13((char)uVar7,(undefined3)uStack_1ac);
            ppppuVar4 = &pppuStack_1b4;
          }
          else {
            ppppuVar4 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
            uStack_1ac = (uVar7 & 0x7ffffff0) + 0x80000010;
            pppuStack_1b4 = ppppuVar4;
            uStack_1b0 = uVar7;
          }
          *(undefined1 *)ppppuVar4 = 0x20;
          if (iVar13 != 0) {
            if (-1 < iVar12) {
              pauVar10 = pauVar8 + 0xe;
            }
            memory_copy(0,0,iVar13,pauVar10,(undefined1 *)((int)ppppuVar4 + 1));
          }
          ((undefined1 *)((int)ppppuVar4 + 1))[iVar13] = 0;
        }
        else {
          pppuStack_1b4 = (undefined4 ***)((uint)pppuStack_1b4 & 0xffffff00);
          uStack_1ac = uStack_1ac & 0xffffff;
        }
        iVar13 = (int)(char)pauVar8[0xd][0xb];
        pauVar10 = *(undefined1 (**) [16])pauVar8[0xd];
        if (-1 < iVar13) {
          pauVar10 = pauVar8 + 0xd;
        }
        iVar12 = *(int *)(pauVar8[0xd] + 4);
        if (-1 < iVar13) {
          iVar12 = iVar13;
        }
        puVar5 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&pppuStack_1b4,0,pauVar10,iVar12);
        param3 = *(uint *)((int)puVar5 + 4);
        uVar1 = *puVar5;
        *puVar5 = 0;
        uVar7 = *(uint *)(puVar5 + 1);
        *(undefined4 *)(puVar5 + 1) = 0;
        if ((int)uStack_1a0 < 0) {
          unnamed_function_14769((undefined4)uStack_1a8);
        }
        uStack_1a8 = uVar1;
        uStack_1a0 = uVar7;
        if ((int)uStack_1ac < 0) {
          unnamed_function_14769(pppuStack_1b4);
          param3 = uStack_1a8._4_4_;
        }
        uVar11 = uStack_1a0 >> 0x18;
        cVar2 = (char)(uStack_1a0 >> 0x18);
      }
      uVar7 = param3;
      if (-1 < cVar2) {
        uVar7 = uVar11;
      }
      if (uVar7 != 0) {
        uStack_1b8 = 4;
        uStack_1bc = 0x1381ba;
        if (cVar2 < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1f8,(undefined4)uStack_1a8,param3);
        }
        else {
          uStack_1f0 = uStack_1a0;
          uStack_1f8 = uStack_1a8;
        }
        uStack_1e0 = 0;
        uStack_1e8 = 3;
        puStack_1d4 = (undefined4 *)export::_Znwm(0x18);
        *puStack_1d4 = 0x174328;
        *(undefined8 *)(puStack_1d4 + 1) = 0;
        puStack_1d4[5] = uStack_1f0;
        *(undefined8 *)(puStack_1d4 + 3) = uStack_1f8;
        auStack_480 = ZEXT816(0);
        puStack_1d8 = puStack_1d4 + 3;
        uStack_1f8 = 0;
        uStack_1f0 = 0;
        auStack_498._1_7_ = uStack_1e7;
        auStack_498[0] = uStack_1e8;
        auStack_498._8_8_ = uStack_1e0;
        uStack_470 = CONCAT44(uStack_1b8,uStack_1bc);
        uStack_488 = CONCAT44(puStack_1d4,puStack_1d8);
        auStack_1d0 = auStack_480;
        unnamed_function_7016(param1,&uStack_470,auStack_498);
        if ((int)uStack_1f0 < 0) {
          unnamed_function_14769((undefined4)uStack_1f8);
        }
      }
      if ((*pauVar8)[0] != '\0') {
        uStack_1fc = 7;
        uStack_200 = 0x146607;
        uStack_228 = SUB168(*pauVar8,0);
        uStack_220 = SUB168(*pauVar8,8);
        uStack_218 = *(undefined4 *)pauVar8[1];
        iStack_214 = *(int *)(pauVar8[1] + 4);
        if (iStack_214 != 0) {
          *(int *)(iStack_214 + 4) = *(int *)(iStack_214 + 4) + 1;
        }
        uStack_210 = *(undefined4 *)(pauVar8[1] + 8);
        iStack_20c = *(int *)(pauVar8[1] + 0xc);
        uVar1 = *(undefined8 *)(pauVar8[1] + 8);
        if (iStack_20c != 0) {
          *(int *)(iStack_20c + 4) = *(int *)(iStack_20c + 4) + 1;
        }
        uStack_208 = *(undefined4 *)pauVar8[2];
        iStack_204 = *(int *)(pauVar8[2] + 4);
        if (iStack_204 != 0) {
          *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
        }
        uStack_4a0 = 0x700146607;
        uStack_4c8 = uStack_228;
        auStack_4c0._8_4_ = uStack_218;
        auStack_4c0._0_8_ = uStack_220;
        auStack_4c0._12_4_ = iStack_214;
        auStack_4b0._8_4_ = uStack_208;
        auStack_4b0._0_8_ = uVar1;
        auStack_4b0._12_4_ = iStack_204;
        unnamed_function_7016(param1,&uStack_4a0,&uStack_4c8);
      }
      if (pauVar8[0x47][8] == '\x01') {
        uStack_22c = 5;
        uStack_230 = 0x13bfeb;
        uStack_258 = SUB168(pauVar8[0x48],0);
        uStack_250 = SUB168(pauVar8[0x48],8);
        uStack_248 = *(undefined4 *)pauVar8[0x49];
        iStack_244 = *(int *)(pauVar8[0x49] + 4);
        if (iStack_244 != 0) {
          *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
        }
        uStack_240 = *(undefined4 *)(pauVar8[0x49] + 8);
        iStack_23c = *(int *)(pauVar8[0x49] + 0xc);
        uVar1 = *(undefined8 *)(pauVar8[0x49] + 8);
        if (iStack_23c != 0) {
          *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
        }
        uStack_238 = *(undefined4 *)pauVar8[0x4a];
        iStack_234 = *(int *)(pauVar8[0x4a] + 4);
        if (iStack_234 != 0) {
          *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
        }
        uStack_500 = 0x50013bfeb;
        uStack_528 = uStack_258;
        auStack_520._8_4_ = uStack_248;
        auStack_520._0_8_ = uStack_250;
        auStack_520._12_4_ = iStack_244;
        auStack_510._8_4_ = uStack_238;
        auStack_510._0_8_ = uVar1;
        auStack_510._12_4_ = iStack_234;
        unnamed_function_7016(param1,&uStack_500,&uStack_528);
      }
      else if (pauVar8[4][0] == '\x01') {
        uStack_25c = 5;
        uStack_260 = 0x13bfeb;
        uStack_288 = SUB168(*(undefined1 (*) [16])(pauVar8[4] + 8),0);
        uStack_280 = SUB168(*(undefined1 (*) [16])(pauVar8[4] + 8),8);
        uStack_278 = *(undefined4 *)(pauVar8[5] + 8);
        iStack_274 = *(int *)(pauVar8[5] + 0xc);
        if (iStack_274 != 0) {
          *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
        }
        uStack_270 = *(undefined4 *)pauVar8[6];
        iStack_26c = *(int *)(pauVar8[6] + 4);
        uVar1 = *(undefined8 *)pauVar8[6];
        if (iStack_26c != 0) {
          *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
        }
        uStack_268 = *(undefined4 *)(pauVar8[6] + 8);
        iStack_264 = *(int *)(pauVar8[6] + 0xc);
        if (iStack_264 != 0) {
          *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
        }
        uStack_4d0 = 0x50013bfeb;
        uStack_4f8 = uStack_288;
        auStack_4f0._8_4_ = uStack_278;
        auStack_4f0._0_8_ = uStack_280;
        auStack_4f0._12_4_ = iStack_274;
        auStack_4e0._8_4_ = uStack_268;
        auStack_4e0._0_8_ = uVar1;
        auStack_4e0._12_4_ = iStack_264;
        unnamed_function_7016(param1,&uStack_4d0,&uStack_4f8);
      }
      if ((pauVar8[0xa9][0] == '\x01') && (pauVar8[0xa9][8] != '\0')) {
        uStack_28c = 7;
        uStack_290 = 0x139f36;
        uStack_2b8 = SUB168(*(undefined1 (*) [16])(pauVar8[0xa9] + 8),0);
        uStack_2b0 = SUB168(*(undefined1 (*) [16])(pauVar8[0xa9] + 8),8);
        uStack_2a8 = *(undefined4 *)(pauVar8[0xaa] + 8);
        iStack_2a4 = *(int *)(pauVar8[0xaa] + 0xc);
        if (iStack_2a4 != 0) {
          *(int *)(iStack_2a4 + 4) = *(int *)(iStack_2a4 + 4) + 1;
        }
        uStack_2a0 = *(undefined4 *)pauVar8[0xab];
        iStack_29c = *(int *)(pauVar8[0xab] + 4);
        uVar1 = *(undefined8 *)pauVar8[0xab];
        if (iStack_29c != 0) {
          *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
        }
        uStack_298 = *(undefined4 *)(pauVar8[0xab] + 8);
        iStack_294 = *(int *)(pauVar8[0xab] + 0xc);
        if (iStack_294 != 0) {
          *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
        }
        uStack_530 = 0x700139f36;
        uStack_558 = uStack_2b8;
        auStack_550._8_4_ = uStack_2a8;
        auStack_550._0_8_ = uStack_2b0;
        auStack_550._12_4_ = iStack_2a4;
        auStack_540._8_4_ = uStack_298;
        auStack_540._0_8_ = uVar1;
        auStack_540._12_4_ = iStack_294;
        unnamed_function_7016(param1,&uStack_530,&uStack_558);
      }
      if (pauVar8[0x9b][0] == '\x01') {
        iVar13 = unnamed_function_7010((undefined1 (*) [16])(pauVar8[0x9b] + 8));
        if (iVar13 != 0) {
          uStack_2bc = 6;
          uStack_2c0 = 0x13fd94;
          auVar14 = *(undefined1 (*) [16])(pauVar8[0x9b] + 8);
          uStack_2e8 = auVar14._0_8_;
          uStack_2e0 = auVar14._8_8_;
          uStack_2d8 = *(undefined4 *)(pauVar8[0x9c] + 8);
          iStack_2d4 = *(int *)(pauVar8[0x9c] + 0xc);
          if (iStack_2d4 != 0) {
            *(int *)(iStack_2d4 + 4) = *(int *)(iStack_2d4 + 4) + 1;
          }
          uStack_2d0 = *(undefined4 *)pauVar8[0x9d];
          iStack_2cc = *(int *)(pauVar8[0x9d] + 4);
          uVar1 = *(undefined8 *)pauVar8[0x9d];
          if (iStack_2cc != 0) {
            *(int *)(iStack_2cc + 4) = *(int *)(iStack_2cc + 4) + 1;
          }
          uStack_2c8 = *(undefined4 *)(pauVar8[0x9d] + 8);
          iStack_2c4 = *(int *)(pauVar8[0x9d] + 0xc);
          if (iStack_2c4 != 0) {
            *(int *)(iStack_2c4 + 4) = *(int *)(iStack_2c4 + 4) + 1;
          }
          uStack_560 = 0x60013fd94;
          uStack_588 = uStack_2e8;
          auStack_580._8_4_ = uStack_2d8;
          auStack_580._0_8_ = uStack_2e0;
          auStack_580._12_4_ = iStack_2d4;
          auStack_570._8_4_ = uStack_2c8;
          auStack_570._0_8_ = uVar1;
          auStack_570._12_4_ = iStack_2c4;
          unnamed_function_7016(param1,&uStack_560,&uStack_588);
        }
      }
      if ((int)uStack_1a0 < 0) {
        unnamed_function_14769((undefined4)uStack_1a8);
      }
    }
    if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar13 = piVar9[2];
      if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  piVar9 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar13 = piStack_64[1], piStack_64[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar13 = piVar9[2];
    if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F1638   WASM index 1638  Address 0x801c130c */

void unnamed_function_1638(undefined1 (*param1) [16])

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  undefined8 *puVar12;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 auStack_e0 [2];
  undefined4 uStack_d8;
  int iStack_d4;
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
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [11];
  undefined1 uStack_79;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  iVar11 = iRam001e18fc;
  uVar1 = uRam001e18f8;
  uStack_4 = 5;
  uStack_8 = 0x1361e2;
  uStack_30 = auRam001e18e8._0_8_;
  uStack_28 = auRam001e18e8._8_8_;
  uStack_20 = uRam001e18f8;
  iStack_1c = iRam001e18fc;
  if (iRam001e18fc != 0) {
    *(int *)(iRam001e18fc + 4) = *(int *)(iRam001e18fc + 4) + 1;
  }
  iVar3 = iRam001e1904;
  uVar2 = uRam001e1900;
  uStack_18 = uRam001e1900;
  iStack_14 = iRam001e1904;
  if (iRam001e1904 != 0) {
    *(int *)(iRam001e1904 + 4) = *(int *)(iRam001e1904 + 4) + 1;
  }
  iVar5 = iRam001e190c;
  uVar4 = uRam001e1908;
  uStack_10 = uRam001e1908;
  iStack_c = iRam001e190c;
  if (iRam001e190c != 0) {
    *(int *)(iRam001e190c + 4) = *(int *)(iRam001e190c + 4) + 1;
  }
  uStack_e8 = 0x5001361e2;
  uStack_110 = uStack_30;
  auStack_108._8_4_ = uVar1;
  auStack_108._0_8_ = uStack_28;
  auStack_108._12_4_ = iVar11;
  auStack_f8._4_4_ = iVar3;
  auStack_f8._0_4_ = uVar2;
  auStack_f8._8_4_ = uVar4;
  auStack_f8._12_4_ = iVar5;
  unnamed_function_7016(param1,&uStack_e8,&uStack_110);
  uStack_74 = 5;
  uStack_78 = 0x146503;
  uStack_34 = 5;
  uStack_38 = 0x146503;
  uStack_118 = 0x500146503;
  pcVar6 = (char *)unnamed_function_7014(0x1e18e8,&uStack_118);
  uStack_79 = 0;
  auStack_84[0] = 0;
  puVar8 = *(undefined8 **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    puVar8 = (undefined8 *)auStack_84;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_70,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    iStack_68 = *(undefined4 *)(puVar8 + 1);
    uStack_70 = *puVar8;
  }
  uStack_58 = 0;
  uStack_60 = 3;
  puStack_4c = (undefined4 *)export::_Znwm(0x18);
  *puStack_4c = 0x174328;
  *(undefined8 *)(puStack_4c + 1) = 0;
  puStack_4c[5] = iStack_68;
  *(undefined8 *)(puStack_4c + 3) = uStack_70;
  auStack_130 = ZEXT816(0);
  puStack_50 = puStack_4c + 3;
  uStack_70 = 0;
  iStack_68 = 0;
  auStack_148._1_7_ = uStack_5f;
  auStack_148[0] = uStack_60;
  auStack_148._8_8_ = uStack_58;
  uStack_120 = CONCAT44(uStack_34,uStack_38);
  uStack_138 = CONCAT44(puStack_4c,puStack_50);
  auStack_48 = auStack_130;
  unnamed_function_7016(param1,&uStack_120,auStack_148);
  if (iStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  uStack_cc = 4;
  uStack_d0 = 0x144eb1;
  uStack_8c = 0x13b87d;
  uStack_150 = 0x400144eb1;
  uStack_88 = 3;
  pcVar6 = (char *)unnamed_function_7014(0x1e18e8,&uStack_150);
  uStack_79 = 0;
  auStack_84[0] = 0;
  puVar8 = *(undefined8 **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    puVar8 = (undefined8 *)auStack_84;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    puVar12 = *(undefined8 **)(pcVar6 + 0x10);
    if (*pcVar6 != '\x03') {
      puVar12 = (undefined8 *)auStack_84;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar12 + 4));
  }
  else {
    iStack_c0 = *(int *)(puVar8 + 1);
    uStack_c8 = *puVar8;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_168 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_180._1_7_ = uStack_b7;
  auStack_180[0] = uStack_b8;
  auStack_180._8_8_ = uStack_b0;
  uStack_158 = CONCAT44(uStack_88,uStack_8c);
  uStack_170 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_168;
  unnamed_function_7016(param1,&uStack_158,auStack_180);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  if (cRam001e1910 == '\0') {
    if (iRam001e1948 == iRam001e194c) {
      puVar7 = (undefined1 *)unnamed_function_1639(0x1e1944,param1);
    }
    else {
      pauVar10 = (undefined1 (*) [16])(iRam001e1944 + iRam001e1948 * 0x28);
      *pauVar10 = *param1;
      pauVar10[1] = param1[1];
      param1[1] = ZEXT816(0);
      *(undefined4 *)(pauVar10[2] + 4) = *(undefined4 *)(param1[2] + 4);
      *(undefined4 *)pauVar10[2] = *(undefined4 *)param1[2];
      *(undefined4 *)(param1[2] + 4) = 0;
      *(undefined4 *)param1[2] = 0;
      puVar7 = pauVar10[2] + 8;
    }
    iRam001e1948 = ((int)puVar7 - iRam001e1944) / 0x28;
    if (cRam001e1911 == '\0') {
      cRam001e1911 = '\x01';
      iStack_d4 = 0x178660;
      uStack_d8 = 0x5f7;
      unnamed_function_6984(auStack_e0,8000.0);
      if (*(uint *)(iStack_d4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(auStack_e0[0]);
      }
    }
  }
  else {
    unnamed_function_1641(param1);
  }
  piVar9 = *(int **)(param1[2] + 4);
  if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = *(int **)(param1[1] + 0xc);
  if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = *(int **)(param1[1] + 4);
  if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F1639   WASM index 1639  Address 0x801c1932 */

undefined1 * unnamed_function_1639(int param1,undefined1 (*param2) [16])

{
  int iVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  undefined8 uVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int iStack_10;
  undefined1 (*pauStack_c) [16];
  undefined4 uStack_8;
  uint uStack_4;
  
  iVar1 = *(int *)(param1 + 4);
  uVar2 = iVar1 + 1;
  if (0x6666666 < uVar2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = *(uint *)(param1 + 8) << 1;
  if (uVar6 <= uVar2) {
    uVar6 = uVar2;
  }
  uVar2 = 0x6666666;
  if (*(uint *)(param1 + 8) < 0x3333333) {
    uVar2 = uVar6;
  }
  if (uVar2 < 0x6666667) {
    iStack_10 = export::_Znwm(uVar2 * 0x28);
    pauVar3 = (undefined1 (*) [16])(iStack_10 + iVar1 * 0x28);
    *pauVar3 = *param2;
    auVar5 = param2[1];
    param2[1] = ZEXT816(0);
    pauVar3[1] = auVar5;
    uVar4 = *(undefined8 *)param2[2];
    *(undefined8 *)param2[2] = 0;
    *(undefined8 *)pauVar3[2] = uVar4;
    uStack_8 = 1;
    pauStack_c = pauVar3;
    uStack_4 = uVar2;
    unnamed_function_762(&iStack_10,param1,param1 + 4,param1 + 8);
    unnamed_function_763(&iStack_10,pauStack_c);
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
    return pauVar3[2] + 8;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F1640   WASM index 1640  Address 0x801c1a42 */

void unnamed_function_1640(undefined4 param1)

{
  int iVar1;
  int param1_00;
  
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  if (iRam001e1948 != 0) {
    iVar1 = iRam001e1948 * 0x28;
    param1_00 = iRam001e1944;
    do {
      unnamed_function_1641(param1_00);
      param1_00 = param1_00 + 0x28;
      iVar1 = iVar1 + -0x28;
    } while (iVar1 != 0);
  }
  unnamed_function_211(0x1e1944,iRam001e1944);
  return;
}



/* F1641   WASM index 1641  Address 0x801c1ab0 */

void unnamed_function_1641(undefined4 param1)

{
  undefined4 ****param4;
  int iVar1;
  undefined8 uStack_38;
  undefined4 auStack_2c [2];
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  char *pcStack_14;
  int *piStack_10;
  undefined4 ***pppuStack_c;
  int iStack_8;
  char cStack_1;
  
  unnamed_function_7024(&pppuStack_c,param1);
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  uStack_1c = uRam001e18d8;
  iStack_18 = iRam001e18dc;
  if (-1 < cRam001e18e3) {
    uStack_1c = 0x1e18d8;
    iStack_18 = (int)cRam001e18e3;
  }
  uStack_38 = CONCAT44(iStack_18,uStack_1c);
  param4 = (undefined4 ****)pppuStack_c;
  if (-1 < cStack_1) {
    iStack_8 = (int)cStack_1;
    param4 = &pppuStack_c;
  }
  unnamed_function_7004(&pcStack_14,0x17,&uStack_38,param4,iStack_8);
  iStack_20 = 0x178670;
  uStack_24 = 0x5f8;
  if (*pcStack_14 == '\0') {
    if (*(int *)(pcStack_14 + 0x28) == *(int *)(pcStack_14 + 0x2c)) {
      iVar1 = unnamed_function_180(pcStack_14 + 0x24,auStack_2c);
    }
    else {
      iVar1 = *(int *)(pcStack_14 + 0x24) + *(int *)(pcStack_14 + 0x28) * 0x10;
      *(undefined4 *)(iVar1 + 0xc) = 0x178670;
      *(undefined4 *)(iVar1 + 8) = 0x5f8;
      iVar1 = iVar1 + 0x10;
    }
    *(int *)(pcStack_14 + 0x28) = iVar1 - *(int *)(pcStack_14 + 0x24) >> 4;
  }
  if (*(uint *)(iStack_20 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(auStack_2c[0]);
  }
  if ((piStack_10 != (int *)0x0) && (iVar1 = piStack_10[1], piStack_10[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar1 = piStack_10[2];
    if ((iVar1 == 0) || (piStack_10[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F1642_diag_configure   WASM index 1642  Address 0x801c1c5d */

void unnamed_function_1642(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *param2_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x13b87d;
  uStack_4 = 3;
  uStack_20 = 0x30013b87d;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  if (*pcVar1 == '\x03') {
    uStack_c = 3;
    uStack_10 = 0x13b87d;
    uStack_28 = 0x30013b87d;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
    iVar4 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      iVar4 = *(int *)(pcVar1 + 0x10);
    }
    iVar2 = *(int *)(iVar4 + 4);
    if (-1 < *(char *)(iVar4 + 0xb)) {
      iVar2 = (int)*(char *)(iVar4 + 0xb);
    }
    if (iVar2 != 0) {
      uStack_14 = 3;
      uStack_18 = 0x13b87d;
      uStack_30 = 0x30013b87d;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
      puVar3 = (undefined8 *)0x1c0b90;
      if (*pcVar1 == '\x03') {
        puVar3 = *(undefined8 **)(pcVar1 + 0x10);
      }
      if (cRam001e1950 == '\0') {
        unnamed_function_1632();
        unnamed_function_14685(0x5f6);
        cRam001e1950 = '\x01';
      }
      if (puVar3 != (undefined8 *)0x1e18d8) {
        iVar4 = (int)*(char *)((int)puVar3 + 0xb);
        if (iRam001e18e0 < 0) {
          param2_00 = *(undefined8 **)puVar3;
          if (-1 < iVar4) {
            param2_00 = puVar3;
          }
          iVar2 = *(int *)((int)puVar3 + 4);
          if (-1 < iVar4) {
            iVar2 = iVar4;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (0x1e18d8,param2_00,iVar2);
        }
        else if (iVar4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (0x1e18d8,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
        }
        else {
          iRam001e18e0 = *(int *)(puVar3 + 1);
          uRam001e18d8 = *puVar3;
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1643_diag_specs   WASM index 1643  Address 0x801c1df7 */

void unnamed_function_1643(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  char *pcVar8;
  int iVar9;
  uint *puVar10;
  int param1_00;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  uint auStack_d0 [2];
  uint uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  uint uStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  uint uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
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
  
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  if (*param3 == '\x05') {
    unnamed_function_241(0x1e18e8,param3);
  }
  bVar7 = bRam001e1910;
  bRam001e1910 = 1;
  if (iRam001e1948 != 0) {
    iVar9 = iRam001e1948 * 0x28;
    param1_00 = iRam001e1944;
    do {
      iVar2 = iRam001e18fc;
      uVar1 = uRam001e18f8;
      uStack_4 = 5;
      uStack_8 = 0x1361e2;
      uStack_30 = auRam001e18e8._0_8_;
      uStack_28 = auRam001e18e8._8_8_;
      uStack_20 = uRam001e18f8;
      iStack_1c = iRam001e18fc;
      if (iRam001e18fc != 0) {
        *(int *)(iRam001e18fc + 4) = *(int *)(iRam001e18fc + 4) + 1;
      }
      iVar4 = iRam001e1904;
      uVar3 = uRam001e1900;
      uStack_18 = uRam001e1900;
      iStack_14 = iRam001e1904;
      if (iRam001e1904 != 0) {
        *(int *)(iRam001e1904 + 4) = *(int *)(iRam001e1904 + 4) + 1;
      }
      iVar6 = iRam001e190c;
      uVar5 = uRam001e1908;
      uStack_10 = uRam001e1908;
      iStack_c = iRam001e190c;
      if (iRam001e190c != 0) {
        *(int *)(iRam001e190c + 4) = *(int *)(iRam001e190c + 4) + 1;
      }
      uStack_d8 = 0x5001361e2;
      uStack_100 = uStack_30;
      auStack_f8._8_4_ = uVar1;
      auStack_f8._0_8_ = uStack_28;
      auStack_f8._12_4_ = iVar2;
      auStack_e8._4_4_ = iVar4;
      auStack_e8._0_4_ = uVar3;
      auStack_e8._8_4_ = uVar5;
      auStack_e8._12_4_ = iVar6;
      unnamed_function_7016(param1_00,&uStack_d8,&uStack_100);
      uStack_74 = 5;
      uStack_78 = 0x146503;
      uStack_34 = 5;
      uStack_38 = 0x146503;
      uStack_108 = 0x500146503;
      pcVar8 = (char *)unnamed_function_7014(0x1e18e8,&uStack_108);
      uStack_c8 = uStack_c8 & 0xffffff;
      auStack_d0[0] = auStack_d0[0] & 0xffffff00;
      puVar10 = *(uint **)(pcVar8 + 0x10);
      if (*pcVar8 != '\x03') {
        puVar10 = auStack_d0;
      }
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_70,*puVar10,puVar10[1]);
      }
      else {
        uStack_68 = puVar10[2];
        uStack_70 = *(undefined8 *)puVar10;
      }
      uStack_58 = 0;
      uStack_60 = 3;
      puStack_4c = (undefined4 *)export::_Znwm(0x18);
      *puStack_4c = 0x174328;
      *(undefined8 *)(puStack_4c + 1) = 0;
      auStack_120 = ZEXT816(0);
      puStack_4c[5] = uStack_68;
      *(undefined8 *)(puStack_4c + 3) = uStack_70;
      puStack_50 = puStack_4c + 3;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_110 = CONCAT44(uStack_34,uStack_38);
      auStack_130._8_4_ = puStack_50;
      auStack_130._0_8_ = uStack_58;
      auStack_130._12_4_ = puStack_4c;
      uStack_138 = CONCAT71(uStack_5f,uStack_60);
      auStack_48 = auStack_120;
      unnamed_function_7016(param1_00,&uStack_110,&uStack_138);
      if ((int)uStack_68 < 0) {
        unnamed_function_14769((undefined4)uStack_70);
      }
      uStack_bc = 4;
      uStack_c0 = 0x144eb1;
      uStack_80 = 0x13b87d;
      uStack_140 = 0x400144eb1;
      uStack_7c = 3;
      pcVar8 = (char *)unnamed_function_7014(0x1e18e8,&uStack_140);
      uStack_c8 = uStack_c8 & 0xffffff;
      auStack_d0[0] = auStack_d0[0] & 0xffffff00;
      puVar10 = *(uint **)(pcVar8 + 0x10);
      if (*pcVar8 != '\x03') {
        puVar10 = auStack_d0;
      }
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b8,*puVar10,puVar10[1]);
      }
      else {
        uStack_b0 = puVar10[2];
        uStack_b8 = *(undefined8 *)puVar10;
      }
      uStack_a0 = 0;
      uStack_a8 = 3;
      puStack_94 = (undefined4 *)export::_Znwm(0x18);
      *puStack_94 = 0x174328;
      *(undefined8 *)(puStack_94 + 1) = 0;
      auStack_158 = ZEXT816(0);
      puStack_94[5] = uStack_b0;
      *(undefined8 *)(puStack_94 + 3) = uStack_b8;
      puStack_98 = puStack_94 + 3;
      uStack_b8 = 0;
      uStack_b0 = 0;
      uStack_148 = CONCAT44(uStack_7c,uStack_80);
      auStack_168._8_4_ = puStack_98;
      auStack_168._0_8_ = uStack_a0;
      auStack_168._12_4_ = puStack_94;
      uStack_170 = CONCAT71(uStack_a7,uStack_a8);
      auStack_90 = auStack_158;
      unnamed_function_7016(param1_00,&uStack_148,&uStack_170);
      if ((int)uStack_b0 < 0) {
        unnamed_function_14769((undefined4)uStack_b8);
      }
      unnamed_function_1641(param1_00);
      param1_00 = param1_00 + 0x28;
      iVar9 = iVar9 + -0x28;
    } while (iVar9 != 0);
  }
  unnamed_function_211(0x1e1944,iRam001e1944);
  if ((bVar7 & 1) == 0) {
    iStack_c4 = 0x1778a4;
    uStack_c8 = 0x549;
    auStack_d0[0] = 0x5f9;
    unnamed_function_6984(auStack_d0,90000.0);
    if (*(uint *)(iStack_c4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(auStack_d0[0]);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1644   WASM index 1644  Address 0x801c2310 */

void unnamed_function_1644(void)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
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
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if (cRam001e1950 == '\0') {
    unnamed_function_1632();
    unnamed_function_14685(0x5f6);
    cRam001e1950 = '\x01';
  }
  if (cRam001e1912 == '\0') {
    cRam001e1912 = '\x01';
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x174360;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    uStack_2c = 4;
    uStack_30 = 0x1460d2;
    uStack_50 = 0;
    uStack_58 = 3;
    uStack_8 = CONCAT44(puVar3,puVar3 + 3);
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_44 + 0x17) = 7;
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    *(undefined1 *)((int)puStack_44 + 0x13) = 0;
    *(uint *)((int)puStack_44 + 0xf) = CONCAT31(uRam00139f94,uRam00139f90._3_1_);
    puStack_44[3] = uRam00139f90;
    puStack_48 = puStack_44 + 3;
    auStack_40 = ZEXT816(0);
    auStack_128 = ZEXT816(0);
    uStack_118 = CONCAT44(uStack_2c,uStack_30);
    auStack_140._1_7_ = uStack_57;
    auStack_140[0] = uStack_58;
    auStack_140._8_8_ = uStack_50;
    uStack_130 = CONCAT44(puStack_44,puStack_48);
    unnamed_function_7016(&uStack_28,&uStack_118,auStack_140);
    unnamed_function_1637(auStack_80);
    uStack_b4 = 6;
    uStack_b8 = 0x1435d0;
    uStack_84 = 6;
    uStack_88 = 0x1435d0;
    uStack_148 = 0x6001435d0;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_80,&uStack_148);
    uStack_b0 = SUB168(*pauVar4,0);
    uStack_a8 = SUB168(*pauVar4,8);
    uStack_a0 = *(undefined4 *)pauVar4[1];
    iStack_9c = *(int *)(pauVar4[1] + 4);
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_98 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_94 = *(int *)(pauVar4[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar4[1] + 8);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    uStack_90 = *(undefined4 *)pauVar4[2];
    iStack_8c = *(int *)(pauVar4[2] + 4);
    if (iStack_8c != 0) {
      *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
    }
    uStack_150 = CONCAT44(uStack_84,uStack_88);
    uStack_178 = uStack_b0;
    auStack_170._8_4_ = uStack_a0;
    auStack_170._0_8_ = uStack_a8;
    auStack_170._12_4_ = iStack_9c;
    auStack_160._8_4_ = uStack_90;
    auStack_160._0_8_ = uVar1;
    auStack_160._12_4_ = iStack_8c;
    unnamed_function_7016(&uStack_28,&uStack_150,&uStack_178);
    uStack_bc = 3;
    uStack_c0 = 0x12f076;
    uStack_e8 = auStack_80._0_8_;
    uStack_e0 = auStack_80._8_8_;
    uStack_d8 = uStack_70;
    piStack_d4 = piStack_6c;
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_d0 = uStack_68;
    piStack_cc = piStack_64;
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_c8 = uStack_60;
    piStack_c4 = piStack_5c;
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_180 = 0x30012f076;
    uStack_1a8 = uStack_e8;
    auStack_1a0._8_4_ = uStack_70;
    auStack_1a0._0_8_ = uStack_e0;
    auStack_1a0._12_4_ = piStack_6c;
    unnamed_function_7016(&uStack_28,&uStack_180,&uStack_1a8);
    uStack_1b0 = uStack_8;
    uStack_108 = uStack_20;
    uStack_1d0 = CONCAT71(uStack_27,uStack_28);
    auStack_1c0._4_4_ = piStack_14;
    auStack_1c0._0_4_ = uStack_18;
    auStack_1c0._8_4_ = uStack_10;
    auStack_1c0._12_4_ = piStack_c;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_f0 = uStack_8;
    uStack_8 = 0;
    uStack_1c8 = uStack_20;
    uStack_110 = uStack_1d0;
    auStack_100 = auStack_1c0;
    unnamed_function_1638(&uStack_1d0);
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
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piStack_6c[2];
      if ((iVar5 == 0) || (piStack_6c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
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
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F1645_diag_error   WASM index 1645  Address 0x801c2932 */

void unnamed_function_1645(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  char *pcVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_9c [11];
  undefined1 uStack_91;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 *puStack_7c;
  int iStack_78;
  undefined1 auStack_74 [11];
  undefined1 uStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 *puStack_60;
  int iStack_5c;
  undefined8 *puStack_58;
  int iStack_54;
  undefined8 *puStack_50;
  int iStack_4c;
  undefined8 *puStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1460d2;
  uStack_a8 = 0x4001460d2;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_a8);
  uStack_20 = CONCAT13(5,(undefined3)uStack_20);
  uStack_28 = (ulonglong)uStack_28._6_2_ << 0x30;
  uStack_28._0_5_ = CONCAT14(uRam00137206,iRam00137202);
  plVar3 = *(longlong **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    plVar3 = &uStack_28;
  }
  if (*(char *)((int)plVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*plVar3,*(undefined4 *)((int)plVar3 + 4));
  }
  else {
    uStack_8 = (int)plVar3[1];
    uStack_10 = *plVar3;
  }
  iVar6 = (int)uStack_8._3_1_;
  bVar1 = -1 < iVar6;
  iVar7 = uStack_10._4_4_;
  if (bVar1) {
    iVar7 = iVar6;
  }
  if (iVar7 == 2) {
    plVar3 = (longlong *)uStack_10;
    if (bVar1) {
      plVar3 = &uStack_10;
    }
    if ((short)*plVar3 == 0x6c67) goto code_r0x801c2ad9;
  }
  else if ((iVar7 != 3) && (iVar7 != 4)) {
    if (iVar7 == 5) {
      plVar3 = (longlong *)uStack_10;
      if (bVar1) {
        plVar3 = &uStack_10;
      }
      if ((int)*plVar3 == 0x6f727265 && *(char *)((int)plVar3 + 4) == 'r') goto code_r0x801c2ad9;
    }
    else if ((((iVar7 != 6) && (iVar7 != 7)) && (iVar7 != 8)) && (iVar7 == 9)) {
      plVar3 = (longlong *)uStack_10;
      if (bVar1) {
        plVar3 = &uStack_10;
      }
      if (*plVar3 == 0x6f697463656a6572 && (char)plVar3[1] == 'n') goto code_r0x801c2ad9;
    }
  }
  if (iVar6 < 0) {
    uStack_10 = CONCAT44(5,(longlong *)uStack_10);
    plVar3 = (longlong *)uStack_10;
  }
  else {
    uStack_8 = CONCAT13(5,(undefined3)uStack_8);
    plVar3 = &uStack_10;
  }
  *(undefined1 *)((int)plVar3 + 5) = 0;
  *(undefined1 *)((int)plVar3 + 4) = uRam00137206;
  *(int *)plVar3 = iRam00137202;
code_r0x801c2ad9:
  uStack_2c = 7;
  uStack_30 = 0x144e53;
  uStack_b0 = 0x700144e53;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_b0);
  uStack_38 = uStack_38 & 0xffffff;
  uStack_40 = uStack_40 & 0xffffffffffffff00;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = &uStack_40;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_20 = *(int *)(puVar4 + 1);
    uStack_28 = *puVar4;
  }
  iVar7 = (int)uStack_20._3_1_;
  iStack_44 = uStack_28._4_4_;
  if (-1 < iVar7) {
    iStack_44 = iVar7;
  }
  puStack_48 = (undefined8 *)uStack_28;
  if (-1 < iVar7) {
    puStack_48 = &uStack_28;
  }
  uStack_b8 = CONCAT44(iStack_44,puStack_48);
  unnamed_function_1635(2,&uStack_b8);
  uStack_64 = 5;
  uStack_68 = 0x13cd1e;
  iVar7 = (int)uStack_8._3_1_;
  iStack_4c = uStack_10._4_4_;
  if (-1 < iVar7) {
    iStack_4c = iVar7;
  }
  puStack_50 = (longlong *)uStack_10;
  if (-1 < iVar7) {
    puStack_50 = &uStack_10;
  }
  iVar7 = (int)uStack_20._3_1_;
  iStack_54 = uStack_28._4_4_;
  if (-1 < iVar7) {
    iStack_54 = iVar7;
  }
  puStack_58 = (undefined8 *)uStack_28;
  if (-1 < iVar7) {
    puStack_58 = &uStack_28;
  }
  uStack_c0 = 0x50013cd1e;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c0);
  uStack_69 = 0;
  auStack_74[0] = 0;
  puVar5 = *(ulonglong **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar5 = (ulonglong *)auStack_74;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    uStack_38 = (uint)puVar5[1];
    uStack_40 = *puVar5;
  }
  uStack_8c = 6;
  uStack_90 = 0x14565c;
  iVar7 = (int)uStack_38._3_1_;
  iStack_5c = uStack_40._4_4_;
  if (-1 < iVar7) {
    iStack_5c = iVar7;
  }
  puStack_60 = (undefined8 *)uStack_40;
  if (-1 < iVar7) {
    puStack_60 = &uStack_40;
  }
  uStack_c8 = 0x60014565c;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c8);
  uStack_91 = 0;
  auStack_9c[0] = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)auStack_9c;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_80 = *(int *)(puVar4 + 1);
    uStack_88 = *puVar4;
  }
  iVar7 = (int)uStack_80._3_1_;
  iStack_78 = uStack_88._4_4_;
  if (-1 < iVar7) {
    iStack_78 = iVar7;
  }
  puStack_7c = (undefined8 *)uStack_88;
  if (-1 < iVar7) {
    puStack_7c = &uStack_88;
  }
  uStack_d0 = CONCAT44(iStack_4c,puStack_50);
  uStack_d8 = CONCAT44(iStack_54,puStack_58);
  uStack_e0 = CONCAT44(iStack_5c,puStack_60);
  uStack_e8 = CONCAT44(iStack_78,puStack_7c);
  unnamed_function_1636(&uStack_d0,&uStack_d8,&uStack_e0,&uStack_e8);
  if (uStack_80 < 0) {
    unnamed_function_14769((undefined8 *)uStack_88);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if (uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((longlong *)uStack_10);
  }
  return;
}



/* F1646_diag_log   WASM index 1646  Address 0x801c2e5c */

void unnamed_function_1646(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  ulonglong *puVar4;
  int iVar5;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [11];
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 *puStack_50;
  int iStack_4c;
  undefined8 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (iRam001e508c < 1) {
    if (cRam001e1950 == '\0') {
      unnamed_function_1632();
      unnamed_function_14685(0x5f6);
      cRam001e1950 = '\x01';
    }
    if (cRam001e1913 != '\x01') {
      uStack_14 = 4;
      uStack_18 = 0x130738;
      uStack_78 = 0x400130738;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_78);
      uStack_20 = uStack_20 & 0xffffff;
      uStack_28 = uStack_28 & 0xffffffffffffff00;
      puVar2 = *(undefined8 **)(pcVar1 + 0x10);
      if (*pcVar1 != '\x03') {
        puVar2 = &uStack_28;
      }
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar2 + 1);
        uStack_10 = *puVar2;
      }
      uStack_2c = 5;
      uStack_30 = 0x13bfeb;
      uStack_80 = 0x50013bfeb;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_80);
      iVar5 = (int)uStack_8._3_1_;
      iStack_34 = uStack_10._4_4_;
      if (-1 < iVar5) {
        iStack_34 = iVar5;
      }
      puStack_38 = (undefined8 *)uStack_10;
      if (-1 < iVar5) {
        puStack_38 = &uStack_10;
      }
      uStack_88 = CONCAT44(iStack_34,puStack_38);
      iVar5 = 2;
      if ((byte)(*pcVar1 - 1U) < 2) {
        iVar5 = (int)*(double *)(pcVar1 + 8);
      }
      unnamed_function_1635(iVar5,&uStack_88);
      iVar3 = (int)uStack_8._3_1_;
      if (1 < iVar5) {
        uStack_54 = 5;
        uStack_58 = 0x13cd1e;
        uStack_40 = 0x13db96;
        iStack_44 = uStack_10._4_4_;
        if (-1 < iVar3) {
          iStack_44 = iVar3;
        }
        puStack_48 = (undefined8 *)uStack_10;
        if (-1 < iVar3) {
          puStack_48 = &uStack_10;
        }
        uStack_90 = 0x50013cd1e;
        uStack_3c = 3;
        pcVar1 = (char *)unnamed_function_7014(param3,&uStack_90);
        uStack_59 = 0;
        auStack_64[0] = 0;
        puVar4 = *(ulonglong **)(pcVar1 + 0x10);
        if (*pcVar1 != '\x03') {
          puVar4 = (ulonglong *)auStack_64;
        }
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,(int)*puVar4,*(undefined4 *)((int)puVar4 + 4));
        }
        else {
          uStack_20 = (uint)puVar4[1];
          uStack_28 = *puVar4;
        }
        uStack_6c = 0x174302;
        uStack_68 = 0;
        iVar5 = (int)uStack_20._3_1_;
        iStack_4c = uStack_28._4_4_;
        if (-1 < iVar5) {
          iStack_4c = iVar5;
        }
        puStack_50 = (undefined8 *)uStack_28;
        if (-1 < iVar5) {
          puStack_50 = &uStack_28;
        }
        uStack_98 = CONCAT44(uStack_3c,uStack_40);
        uStack_a0 = CONCAT44(iStack_44,puStack_48);
        uStack_b0 = 0x174302;
        uStack_a8 = CONCAT44(iStack_4c,puStack_50);
        unnamed_function_1636(&uStack_98,&uStack_a0,&uStack_a8,&uStack_b0);
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined8 *)uStack_28);
        }
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      if (-1 < uStack_8._3_1_) {
        return;
      }
      unnamed_function_14769((undefined8 *)uStack_10);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1647_diag_context   WASM index 1647  Address 0x801c31bc */

void unnamed_function_1647(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_1637(param1);
  return;
}



/* F1648   WASM index 1648  Address 0x801c31c4 */

void unnamed_function_1648(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1648(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1649   WASM index 1649  Address 0x801c31ea */

/* WARNING: Removing unreachable block (ram,0x801c349b) */
/* WARNING: Removing unreachable block (ram,0x801c4812) */
/* WARNING: Removing unreachable block (ram,0x801c481b) */
/* WARNING: Removing unreachable block (ram,0x801c482d) */
/* WARNING: Removing unreachable block (ram,0x801c482b) */
/* WARNING: Removing unreachable block (ram,0x801c4842) */
/* WARNING: Removing unreachable block (ram,0x801c484f) */
/* WARNING: Removing unreachable block (ram,0x801c484d) */
/* WARNING: Removing unreachable block (ram,0x801c4864) */
/* WARNING: Removing unreachable block (ram,0x801c4878) */
/* WARNING: Removing unreachable block (ram,0x801c4875) */

void unnamed_function_1649(undefined4 *param1,int *param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulonglong uVar12;
  double *pdVar13;
  double *pdVar14;
  uint uVar15;
  double *pdVar16;
  double dVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  byte bVar21;
  bool bVar22;
  undefined4 param1_00;
  int iVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  char *pcVar26;
  longlong *plVar27;
  ulonglong *puVar28;
  undefined4 *puVar29;
  longlong *plVar30;
  int *piVar31;
  int *piVar32;
  int iVar33;
  undefined8 *puVar34;
  double dVar35;
  uint uVar36;
  int iVar38;
  int iVar39;
  double *pdVar40;
  double *pdVar41;
  undefined8 *puVar42;
  undefined1 unaff_s1o [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  int *piVar37;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar70 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  uint uVar71;
  undefined8 *apuStack_90 [2];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined8 *puStack_44;
  uint uStack_40;
  uint uStack_3c;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  undefined2 uStack_20;
  undefined8 uStack_14;
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar33 = 0;
  iVar18 = 0;
  param1_00 = *param1;
  uStack_4 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = unaff_s1o._8_8_;
  uStack_c = 0;
  iVar23 = *param2;
  auVar44._4_12_ = SUB1612(auVar2 << 0x40,4);
  if (iVar23 == 0) {
    uStack_50 = 0;
    uStack_58 = 0.0;
    unnamed_function_1652(param1_00,&uStack_58);
  }
  else {
    if (*(int *)(iVar23 + 0x18) == 0) {
      uVar71 = 0;
    }
    else {
      puVar24 = *(undefined8 **)(iVar23 + 0x14);
      puVar25 = puVar24 + *(int *)(iVar23 + 0x18) * 3;
      do {
        uVar71 = (uint)*(char *)((int)puVar24 + 0xb);
        puVar34 = *(undefined8 **)puVar24;
        if (-1 < (int)uVar71) {
          puVar34 = puVar24;
        }
        uVar20 = *(uint *)((int)puVar24 + 4);
        if (-1 < (int)uVar71) {
          uVar20 = uVar71;
        }
        uVar71 = uVar20;
        if (0x21 < uVar20) {
          uVar71 = 0x22;
        }
        iVar18 = unnamed_function_14743(puVar34,0x14fd6c,uVar71);
        if ((0x21 < uVar20) && (iVar18 == 0)) {
          uVar20 = uVar20 - 0x22;
          if (0x7fffffee < uVar20) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar20 < 0xb) {
            uStack_50 = CONCAT13((char)uVar20,(undefined3)uStack_50);
            puVar42 = &uStack_58;
          }
          else {
            puVar42 = (undefined8 *)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
            uStack_50 = (uVar20 & 0x7ffffff0) + 0x80000010;
            uStack_58 = (double)CONCAT44(uVar20,puVar42);
          }
          if (uVar20 != 0) {
            memory_copy(0,0,uVar20,(int)puVar34 + 0x22,puVar42);
          }
          auVar44._0_4_ = 0;
          *(undefined1 *)((int)puVar42 + uVar20) = 0;
          uVar20 = (uint)uStack_50._3_1_;
          uVar71 = (uint)uStack_58._4_4_;
          if (-1 < (int)uVar20) {
            uVar71 = uVar20;
          }
          if (uVar71 == 0) {
            bVar22 = false;
code_r0x801c33ed:
            auVar45._4_12_ = auVar44._4_12_;
            auVar45._0_4_ = uVar71;
            if (uVar71 <= auVar44._0_4_) goto code_r0x801c3474;
            puVar34 = (undefined8 *)uStack_58;
            if (-1 < (int)uVar20) {
              puVar34 = &uStack_58;
            }
            dVar17 = 0.0;
            uVar36 = auVar44._0_4_;
            do {
              uVar15 = uVar36;
              if ((*(char *)(uVar15 + (int)puVar34) < '0') ||
                 (iVar18 = (int)*(char *)(uVar15 + (int)puVar34), 0x39 < iVar18)) break;
              auVar46._8_8_ = auVar44._8_8_;
              auVar46._0_8_ = (double)(iVar18 + -0x30);
              dVar17 = dVar17 * 10.0 + auVar46._0_8_;
              auVar44._4_12_ = auVar46._4_12_;
              uVar36 = uVar15 + 1;
              uVar15 = uVar71;
            } while (uVar71 != uVar36);
            auVar45._4_12_ = auVar44._4_12_;
            auVar45._0_4_ = uVar15;
            if (auVar44._0_4_ == uVar15) goto code_r0x801c3474;
            auVar45._8_8_ = auVar44._8_8_;
            auVar45._0_8_ = dVar17;
            dVar35 = -dVar17;
            if (!bVar22) {
              dVar35 = dVar17;
            }
          }
          else {
            auVar43._0_4_ = &uStack_58;
            auVar43._4_12_ = auVar44._4_12_;
            puVar34 = (undefined8 *)uStack_58;
            if (-1 < (int)uVar20) {
              puVar34 = auVar43._0_4_;
            }
            do {
              auVar44._4_12_ = auVar43._4_12_;
              if ((((*(char *)(auVar44._0_4_ + (int)puVar34) != ' ') &&
                   (cVar1 = *(char *)(auVar44._0_4_ + (int)puVar34), cVar1 != '\t')) &&
                  (cVar1 != '\n')) && (cVar1 != '\r')) {
                puVar34 = (undefined8 *)uStack_58;
                if (-1 < (int)uVar20) {
                  puVar34 = &uStack_58;
                }
                pcVar26 = (char *)((int)puVar34 + auVar44._0_4_);
                if ((*pcVar26 == '+') || (*pcVar26 == '-')) {
                  auVar44._0_4_ = auVar44._0_4_ + 1;
                  bVar22 = *pcVar26 == '-';
                }
                else {
                  bVar22 = false;
                }
                goto code_r0x801c33ed;
              }
              auVar44._0_4_ = auVar44._0_4_ + 1;
              auVar45 = auVar44;
              auVar43 = auVar44;
            } while (uVar71 != auVar44._0_4_);
code_r0x801c3474:
            dVar35 = NAN;
          }
          if ((int)uVar20 < 0) {
            unnamed_function_14769((undefined8 *)uStack_58);
          }
          auVar47._8_8_ = auVar45._8_8_;
          auVar47._0_8_ = (double)puVar24[2];
          iVar18 = unnamed_function_1653(*(undefined4 *)(*param2 + 0xc),auVar47._0_8_);
          if (iVar18 == 0) {
            uStack_14 = 0;
          }
          else {
            auVar44._4_12_ = auVar47._4_12_;
            auVar50._0_4_ = (undefined4 *)(*param2 + 0xc);
            unnamed_function_2465(&uStack_58,auVar50._0_4_,iVar18);
            if ((undefined8 *)uStack_58 != (undefined8 *)0x0) {
              if (*(char *)((int)(undefined8 *)uStack_58 + 0x24) == '\x04') {
                piVar31 = *(int **)((int)(undefined8 *)uStack_58 + 0x1c);
                if (piVar31 == (int *)0x0) {
                  piVar31 = (int *)0x1786ec;
                }
                if (piVar31[1] != 0) {
                  iVar18 = piVar31[1] * 0x30;
                  piVar31 = (int *)*piVar31;
                  do {
                    plVar30 = (longlong *)*piVar31;
                    iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                    iVar33 = *(int *)((int)plVar30 + 4);
                    if (-1 < iVar23) {
                      iVar33 = iVar23;
                    }
                    if (iVar33 == 0xb) {
                      plVar27 = *(longlong **)plVar30;
                      if (-1 < iVar23) {
                        plVar27 = plVar30;
                      }
                      auVar48._8_8_ = auVar44._8_8_;
                      auVar48._0_8_ = *(ulonglong *)((int)plVar27 + 3) ^ 0x746e656e6f706d6f;
                      auVar44._4_12_ = auVar48._4_12_;
                      if (*plVar27 == 0x6e6f706d6f435f6d && auVar48._0_8_ == 0) {
                        piVar31 = piVar31 + 2;
                        goto code_r0x801c357e;
                      }
                    }
                    piVar31 = piVar31 + 0xc;
                    iVar18 = iVar18 + -0x30;
                  } while (iVar18 != 0);
                }
              }
              piVar31 = (int *)unnamed_function_2521();
code_r0x801c357e:
              iVar18 = unnamed_function_2524(piVar31);
              if (*(char *)(iVar18 + 0x24) == '\x05') {
                uVar71 = 0;
code_r0x801c3591:
                piVar31 = *(int **)(iVar18 + 0x20);
                if ((piVar31 != (int *)0x0) && (uVar71 < (uint)piVar31[1])) {
                  uVar19 = *auVar50._0_4_;
                  iVar33 = *piVar31 + uVar71 * 0x28;
                  if (*(char *)(iVar33 + 0x24) == '\x04') {
                    piVar31 = *(int **)(iVar33 + 0x1c);
                    if (piVar31 == (int *)0x0) {
                      piVar31 = (int *)0x1786ec;
                    }
                    if (piVar31[1] != 0) {
                      iVar33 = piVar31[1] * 0x30;
                      piVar31 = (int *)*piVar31;
                      do {
                        piVar32 = (int *)*piVar31;
                        iVar39 = (int)*(char *)((int)piVar32 + 0xb);
                        iVar23 = piVar32[1];
                        if (-1 < iVar39) {
                          iVar23 = iVar39;
                        }
                        if (iVar23 == 6) {
                          piVar37 = (int *)*piVar32;
                          if (-1 < iVar39) {
                            piVar37 = piVar32;
                          }
                          if (*piVar37 == 0x6f636573 && (short)piVar37[1] == 0x646e) {
                            piVar31 = piVar31 + 2;
                            goto code_r0x801c3660;
                          }
                        }
                        piVar31 = piVar31 + 0xc;
                        iVar33 = iVar33 + -0x30;
                      } while (iVar33 != 0);
                    }
                  }
                  piVar31 = (int *)unnamed_function_2521();
code_r0x801c3660:
                  auVar49._8_8_ = auVar44._8_8_;
                  if ((char)piVar31[9] == '\x03') {
                    auVar49._0_8_ = *(ulonglong *)(piVar31 + 3);
                  }
                  else {
                    if ((char)piVar31[9] == '\x04') {
                      piVar31 = (int *)piVar31[7];
                      if (piVar31 == (int *)0x0) {
                        piVar31 = (int *)0x1786ec;
                      }
                      if (piVar31[1] != 0) {
                        iVar33 = piVar31[1] * 0x30;
                        piVar31 = (int *)*piVar31;
                        do {
                          piVar32 = (int *)*piVar31;
                          iVar39 = (int)*(char *)((int)piVar32 + 0xb);
                          iVar23 = piVar32[1];
                          if (-1 < iVar39) {
                            iVar23 = iVar39;
                          }
                          if (iVar23 == 6) {
                            piVar37 = (int *)*piVar32;
                            if (-1 < iVar39) {
                              piVar37 = piVar32;
                            }
                            if (*piVar37 == 0x68746170 && (short)piVar37[1] == 0x6449) {
                              piVar31 = piVar31 + 2;
                              goto code_r0x801c3703;
                            }
                          }
                          piVar31 = piVar31 + 0xc;
                          iVar33 = iVar33 + -0x30;
                        } while (iVar33 != 0);
                      }
                    }
                    piVar31 = (int *)unnamed_function_2521();
code_r0x801c3703:
                    auVar49._0_8_ = *(ulonglong *)piVar31;
                    if ((char)piVar31[9] != '\x01') {
                      auVar10._8_8_ = 0;
                      auVar10._0_8_ = auVar49._8_8_;
                      auVar49 = auVar10 << 0x40;
                    }
                  }
                  iVar33 = unnamed_function_1653(uVar19,auVar49._0_8_);
                  if (iVar33 != 0) {
                    auVar49._0_4_ = 0x72;
                    if (*(int *)(iVar33 + 0xc) != 0x72) goto code_r0x801c3880;
                    auVar50._4_12_ = auVar49._4_12_;
                    unnamed_function_2465(&uStack_14,auVar50._0_4_,iVar33);
                    auVar49 = auVar50;
                    if (((int)uStack_14 != 0) &&
                       (auVar49._0_4_ = 4, *(char *)((int)uStack_14 + 0x24) == '\x04')) {
                      piVar31 = *(int **)((int)uStack_14 + 0x1c);
                      auVar49._0_4_ = 0x1786ec;
                      if (piVar31 == (int *)0x0) {
                        piVar31 = (int *)0x1786ec;
                      }
                      if (piVar31[1] != 0) {
                        auVar49._0_4_ = 0x30;
                        iVar23 = piVar31[1] * 0x30;
                        piVar31 = (int *)*piVar31;
                        piVar32 = piVar31;
                        iVar33 = iVar23;
                        do {
                          plVar30 = (longlong *)*piVar32;
                          auVar44._4_12_ = auVar49._4_12_;
                          iVar38 = (int)*(char *)((int)plVar30 + 0xb);
                          iVar39 = *(int *)((int)plVar30 + 4);
                          if (-1 < iVar38) {
                            iVar39 = iVar38;
                          }
                          if (iVar39 == 9) {
                            plVar27 = *(longlong **)plVar30;
                            if (-1 < iVar38) {
                              plVar27 = plVar30;
                            }
                            auVar49._0_8_ = (ulonglong)*(byte *)(plVar27 + 1) ^ 0x73;
                            auVar44._4_12_ = auVar49._4_12_;
                            if (*plVar27 == 0x656c636974726170 && auVar49._0_8_ == 0)
                            goto code_r0x801c37e0;
                          }
                          piVar32 = piVar32 + 0xc;
                          auVar49._4_12_ = auVar44._4_12_;
                          auVar49._0_4_ = 0x30;
                          iVar33 = iVar33 + -0x30;
                        } while (iVar33 != 0);
                      }
                    }
                    goto code_r0x801c382c;
                  }
                  goto code_r0x801c3880;
                }
              }
            }
code_r0x801c3893:
            uStack_14 = 0;
code_r0x801c389b:
            piVar31 = uStack_58._4_4_;
            if ((uStack_58._4_4_ != (int *)0x0) &&
               (iVar18 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
              iVar18 = piVar31[2];
              if ((iVar18 == 0) || (piVar31[2] = iVar18 + -1, iVar18 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
              }
            }
          }
          uStack_20 = 0;
          dStack_30 = 0.0;
          dStack_28 = 0.0;
          uStack_40 = 0;
          uStack_3c = 0;
          dStack_38 = 0.0;
          uStack_50 = 0;
          uStack_4c = 0;
          iStack_48 = 0;
          puStack_44 = (undefined8 *)0x0;
          uVar71 = (uint)((ulonglong)dVar35 >> 0x20);
          auVar70._4_8_ = 0;
          auVar70._0_4_ = uVar71;
          uStack_58 = dVar35;
          if (puVar24 != (undefined8 *)&uStack_50) {
            if (*(char *)((int)puVar24 + 0xb) < '\0') {
              auVar70._4_8_ = 0;
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (&uStack_50,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
            }
            else {
              iStack_48 = *(int *)(puVar24 + 1);
              uStack_4c = (uint)((ulonglong)*puVar24 >> 0x20);
              auVar70._4_8_ = 0;
              auVar70._0_4_ = uStack_4c;
              uStack_50 = (uint)*puVar24;
            }
          }
          if ((int)uStack_14 == 0) {
code_r0x801c3a96:
            uStack_68 = uStack_68 & 0xffffffffffffff00;
            uStack_60 = uStack_60 & 0xffffff;
            bVar21 = 0;
code_r0x801c3d97:
            if ((int)uStack_3c < 0) {
              puVar34 = (undefined8 *)uStack_68;
              if (-1 < (char)bVar21) {
                puVar34 = &uStack_68;
              }
              uVar71 = uStack_68._4_4_;
              if (-1 < (char)bVar21) {
                uVar71 = (uint)bVar21;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (&puStack_44,puVar34,uVar71);
            }
            else {
              if (-1 < (char)bVar21) {
                uStack_3c = uStack_60;
                auVar57._8_8_ = auVar70._4_8_;
                auVar57._0_8_ = uStack_68;
                puStack_44 = (undefined8 *)uStack_68;
                uStack_40 = uStack_68._4_4_;
                goto code_r0x801c3f30;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (&puStack_44,(undefined8 *)uStack_68,uStack_68._4_4_);
            }
            auVar6._12_4_ = 0;
            auVar6._0_12_ = auVar70;
            auVar57 = auVar6 << 0x20;
            if ((int)uStack_60 < 0) {
              unnamed_function_14769((undefined8 *)uStack_68);
            }
          }
          else {
            if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
              piVar31 = *(int **)((int)uStack_14 + 0x1c);
              if (piVar31 == (int *)0x0) {
                piVar31 = (int *)0x1786ec;
              }
              if (piVar31[1] != 0) {
                iVar18 = piVar31[1] * 0x30;
                piVar31 = (int *)*piVar31;
                do {
                  plVar30 = (longlong *)*piVar31;
                  iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                  iVar33 = *(int *)((int)plVar30 + 4);
                  if (-1 < iVar23) {
                    iVar33 = iVar23;
                  }
                  if (iVar33 == 10) {
                    plVar27 = *(longlong **)plVar30;
                    if (-1 < iVar23) {
                      plVar27 = plVar30;
                    }
                    auVar52._8_8_ = auVar70._4_8_;
                    auVar52._0_8_ = (ulonglong)*(ushort *)(plVar27 + 1) ^ 0x656d;
                    auVar70 = auVar52._4_12_;
                    if (*plVar27 == 0x614e746365666665 && auVar52._0_8_ == 0) {
                      pdVar40 = (double *)(piVar31 + 2);
                      goto code_r0x801c3a47;
                    }
                  }
                  piVar31 = piVar31 + 0xc;
                  iVar18 = iVar18 + -0x30;
                } while (iVar18 != 0);
              }
            }
            pdVar40 = (double *)unnamed_function_2521();
code_r0x801c3a47:
            cVar1 = *(char *)((int)pdVar40 + 0x24);
            if (cVar1 == '\0') goto code_r0x801c3a96;
            if (cVar1 != '\x01') {
              if (cVar1 != '\x02') goto code_r0x801c3ab3;
              iVar18 = *(int *)((int)pdVar40 + 0x14);
              if (iVar18 != 0) {
                iVar33 = *(int *)(iVar18 + 4);
                if (-1 < *(char *)(iVar18 + 0xb)) {
                  iVar33 = (int)*(char *)(iVar18 + 0xb);
                }
                if (iVar33 != 0) goto code_r0x801c3ab3;
              }
              goto code_r0x801c3a96;
            }
            dVar17 = *pdVar40;
            auVar53._8_8_ = auVar70._4_8_;
            auVar53._0_8_ = dVar17;
            auVar70 = auVar53._4_12_;
            if (dVar17 <= 0.0 && 0.0 <= dVar17) goto code_r0x801c3a96;
code_r0x801c3ab3:
            if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
              piVar31 = *(int **)((int)uStack_14 + 0x1c);
              if (piVar31 == (int *)0x0) {
                piVar31 = (int *)0x1786ec;
              }
              if (piVar31[1] != 0) {
                iVar18 = piVar31[1] * 0x30;
                piVar31 = (int *)*piVar31;
                do {
                  plVar30 = (longlong *)*piVar31;
                  iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                  iVar33 = *(int *)((int)plVar30 + 4);
                  if (-1 < iVar23) {
                    iVar33 = iVar23;
                  }
                  if (iVar33 == 10) {
                    plVar27 = *(longlong **)plVar30;
                    if (-1 < iVar23) {
                      plVar27 = plVar30;
                    }
                    auVar54._8_8_ = auVar70._4_8_;
                    auVar54._0_8_ = (ulonglong)*(ushort *)(plVar27 + 1) ^ 0x656d;
                    auVar70 = auVar54._4_12_;
                    if (*plVar27 == 0x614e746365666665 && auVar54._0_8_ == 0) {
                      piVar31 = piVar31 + 2;
                      goto code_r0x801c3b54;
                    }
                  }
                  piVar31 = piVar31 + 0xc;
                  iVar18 = iVar18 + -0x30;
                } while (iVar18 != 0);
              }
            }
            piVar31 = (int *)unnamed_function_2521();
code_r0x801c3b54:
            if ((char)piVar31[9] == '\x02') {
              if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
                piVar31 = *(int **)((int)uStack_14 + 0x1c);
                if (piVar31 == (int *)0x0) {
                  piVar31 = (int *)0x1786ec;
                }
                if (piVar31[1] != 0) {
                  iVar18 = piVar31[1] * 0x30;
                  piVar31 = (int *)*piVar31;
                  do {
                    plVar30 = (longlong *)*piVar31;
                    iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                    iVar33 = *(int *)((int)plVar30 + 4);
                    if (-1 < iVar23) {
                      iVar33 = iVar23;
                    }
                    if (iVar33 == 10) {
                      plVar27 = *(longlong **)plVar30;
                      if (-1 < iVar23) {
                        plVar27 = plVar30;
                      }
                      auVar55._8_8_ = auVar70._4_8_;
                      auVar55._0_8_ = (ulonglong)*(ushort *)(plVar27 + 1) ^ 0x656d;
                      auVar70 = auVar55._4_12_;
                      if (*plVar27 == 0x614e746365666665 && auVar55._0_8_ == 0) {
                        piVar31 = piVar31 + 2;
                        goto code_r0x801c3c03;
                      }
                    }
                    piVar31 = piVar31 + 0xc;
                    iVar18 = iVar18 + -0x30;
                  } while (iVar18 != 0);
                }
              }
              piVar31 = (int *)unnamed_function_2521();
code_r0x801c3c03:
              puVar28 = (ulonglong *)piVar31[5];
              if (puVar28 == (ulonglong *)0x0) {
                puVar28 = (ulonglong *)0x1786f8;
              }
              if (*(char *)((int)puVar28 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_68,(int)*puVar28,*(undefined4 *)((int)puVar28 + 4));
              }
              else {
                uStack_60 = (uint)puVar28[1];
                auVar56._8_8_ = auVar70._4_8_;
                auVar56._0_8_ = *puVar28;
                auVar70 = auVar56._4_12_;
                uStack_68 = auVar56._0_8_;
              }
              bVar21 = uStack_60._3_1_;
              goto code_r0x801c3d97;
            }
            if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
              piVar31 = *(int **)((int)uStack_14 + 0x1c);
              if (piVar31 == (int *)0x0) {
                piVar31 = (int *)0x1786ec;
              }
              if (piVar31[1] != 0) {
                iVar18 = piVar31[1] * 0x30;
                piVar31 = (int *)*piVar31;
                do {
                  plVar30 = (longlong *)*piVar31;
                  iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                  iVar33 = *(int *)((int)plVar30 + 4);
                  if (-1 < iVar23) {
                    iVar33 = iVar23;
                  }
                  if (iVar33 == 10) {
                    plVar27 = *(longlong **)plVar30;
                    if (-1 < iVar23) {
                      plVar27 = plVar30;
                    }
                    if (*plVar27 == 0x614e746365666665 && (short)plVar27[1] == 0x656d) {
                      piVar31 = piVar31 + 2;
                      goto code_r0x801c3cd8;
                    }
                  }
                  piVar31 = piVar31 + 0xc;
                  iVar18 = iVar18 + -0x30;
                } while (iVar18 != 0);
              }
            }
            piVar31 = (int *)unnamed_function_2521();
code_r0x801c3cd8:
            uStack_88 = *(undefined8 *)piVar31;
            uStack_80 = 0;
            _auStack_78 = ZEXT816(0);
            apuStack_90[0] = (undefined8 *)CONCAT31(apuStack_90[0]._1_3_,2);
            uVar12 = (ulonglong)uStack_88 >> 0x20;
            unnamed_function_7024(&uStack_68,apuStack_90);
            uVar71 = (uint)(char)uStack_60._3_1_;
            if ((int)uStack_3c < 0) {
              uVar20 = uStack_68._4_4_;
              puVar34 = (undefined8 *)uStack_68;
              if (-1 < (int)uVar71) {
                uVar20 = uVar71;
                puVar34 = &uStack_68;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (&puStack_44,puVar34,uVar20);
code_r0x801c3d63:
              auVar57 = ZEXT416((uint)uVar12) << 0x20;
              if ((int)uStack_60 < 0) {
                unnamed_function_14769((undefined8 *)uStack_68);
              }
            }
            else {
              if ((int)uVar71 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&puStack_44,(undefined8 *)uStack_68,uStack_68._4_4_);
                goto code_r0x801c3d63;
              }
              uStack_3c = uStack_60;
              auVar57._8_8_ = 0;
              auVar57._0_8_ = uStack_68;
              puStack_44 = (undefined8 *)uStack_68;
              uStack_40 = uStack_68._4_4_;
            }
            piVar31 = piStack_6c;
            if (piStack_6c != (int *)0x0) {
              iVar18 = piStack_6c[1];
              auVar57._0_4_ = iVar18 + -1;
              piStack_6c[1] = auVar57._0_4_;
              if (iVar18 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
                iVar18 = piVar31[2];
                if (iVar18 != 0) {
                  auVar57._0_4_ = iVar18 + -1;
                  piVar31[2] = auVar57._0_4_;
                  if (iVar18 != 0) goto code_r0x801c3e88;
                }
                auVar57._0_4_ = *(uint *)(*piVar31 + 0x10);
                (**(code **)((ulonglong)auVar57._0_4_ * 4))(piVar31);
              }
            }
code_r0x801c3e88:
            uVar19 = auStack_78._4_4_;
            if ((int *)auStack_78._4_4_ != (int *)0x0) {
              iVar18 = *(int *)(auStack_78._4_4_ + 4);
              auVar57._0_4_ = iVar18 + -1;
              *(uint *)(auStack_78._4_4_ + 4) = auVar57._0_4_;
              if (iVar18 == 0) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))
                          (auStack_78._4_4_);
                iVar18 = *(int *)(uVar19 + 8);
                if (iVar18 != 0) {
                  auVar57._0_4_ = iVar18 + -1;
                  *(uint *)(uVar19 + 8) = auVar57._0_4_;
                  if (iVar18 != 0) goto code_r0x801c3edb;
                }
                auVar57._0_4_ = *(uint *)(*(int *)uVar19 + 0x10);
                (**(code **)((ulonglong)auVar57._0_4_ * 4))(uVar19);
              }
            }
code_r0x801c3edb:
            piVar31 = uStack_80._4_4_;
            if (uStack_80._4_4_ != (int *)0x0) {
              iVar18 = uStack_80._4_4_[1];
              auVar57._0_4_ = iVar18 + -1;
              uStack_80._4_4_[1] = auVar57._0_4_;
              if (iVar18 == 0) {
                (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
                iVar18 = piVar31[2];
                if (iVar18 != 0) {
                  auVar57._0_4_ = iVar18 + -1;
                  piVar31[2] = auVar57._0_4_;
                  if (iVar18 != 0) goto code_r0x801c3f30;
                }
                auVar57._0_4_ = *(uint *)(*piVar31 + 0x10);
                (**(code **)((ulonglong)auVar57._0_4_ * 4))(piVar31);
              }
            }
          }
code_r0x801c3f30:
          if ((int)uStack_14 == 0) {
            iVar18 = unnamed_function_2521();
          }
          else {
            auVar57._0_4_ = 4;
            if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
              piVar31 = *(int **)((int)uStack_14 + 0x1c);
              auVar57._0_4_ = 0x1786ec;
              if (piVar31 == (int *)0x0) {
                piVar31 = (int *)0x1786ec;
              }
              if (piVar31[1] != 0) {
                auVar57._0_4_ = 0x30;
                iVar18 = piVar31[1] * 0x30;
                piVar31 = (int *)*piVar31;
                do {
                  plVar30 = (longlong *)*piVar31;
                  iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                  iVar33 = *(int *)((int)plVar30 + 4);
                  if (-1 < iVar23) {
                    iVar33 = iVar23;
                  }
                  if (iVar33 == 9) {
                    plVar27 = *(longlong **)plVar30;
                    if (-1 < iVar23) {
                      plVar27 = plVar30;
                    }
                    auVar58._8_8_ = auVar57._8_8_;
                    auVar58._0_8_ = (ulonglong)*(byte *)(plVar27 + 1) ^ 0x73;
                    auVar57._4_12_ = auVar58._4_12_;
                    if (*plVar27 == 0x656c636974726170 && auVar58._0_8_ == 0) {
                      auVar57._0_4_ = 8;
                      iVar18 = unnamed_function_2524(piVar31 + 2);
                      goto code_r0x801c3fe4;
                    }
                  }
                  piVar31 = piVar31 + 0xc;
                  auVar57._0_4_ = 0x30;
                  iVar18 = iVar18 + -0x30;
                } while (iVar18 != 0);
              }
            }
            uVar19 = unnamed_function_2521();
            iVar18 = unnamed_function_2524(uVar19);
          }
code_r0x801c3fe4:
          if ((int)uStack_14 == 0) {
            auVar62 = ZEXT816(0);
            dStack_38 = 0.0;
            dStack_30 = 0.0;
code_r0x801c41a5:
            auVar3._8_8_ = 0;
            auVar3._0_8_ = auVar62._8_8_;
            dStack_28 = 0.0;
            bVar22 = false;
            auVar44._4_12_ = SUB1612(auVar3 << 0x40,4);
          }
          else {
            bVar21 = *(byte *)(iVar18 + 0x24);
            if (bVar21 == 5) {
              if (*(int *)(iVar18 + 0x20) == 0) {
                uVar71 = 0;
              }
              else {
                uVar71 = *(uint *)(*(int *)(iVar18 + 0x20) + 4);
              }
            }
            else if (bVar21 < 6) {
              uVar71 = 0;
              if ((bVar21 == 2) && (iVar18 = *(int *)(iVar18 + 0x14), uVar71 = 0, iVar18 != 0)) {
                uVar71 = *(uint *)(iVar18 + 4);
                if (-1 < *(char *)(iVar18 + 0xb)) {
                  uVar71 = (int)*(char *)(iVar18 + 0xb);
                }
              }
            }
            else {
              if (*(int *)(iVar18 + 0x18) == 0) {
                uVar71 = 0;
              }
              else {
                uVar71 = *(uint *)(*(int *)(iVar18 + 0x18) + 8) & 0x7fffffff;
              }
              uVar71 = uVar71 >> (*(byte *)((char)bVar21 + 0x17871e) & 0x1f);
            }
            auVar59._8_8_ = auVar57._8_8_;
            auVar59._0_8_ = (double)uVar71;
            dVar17 = NAN;
            auVar44._4_12_ = auVar59._4_12_;
            dStack_38 = auVar59._0_8_;
            if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
              piVar31 = *(int **)((int)uStack_14 + 0x1c);
              if (piVar31 == (int *)0x0) {
                piVar31 = (int *)0x1786ec;
              }
              if (piVar31[1] != 0) {
                iVar18 = piVar31[1] * 0x30;
                puVar29 = (undefined4 *)*piVar31;
                do {
                  plVar30 = (longlong *)*puVar29;
                  iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                  iVar33 = *(int *)((int)plVar30 + 4);
                  if (-1 < iVar23) {
                    iVar33 = iVar23;
                  }
                  if (iVar33 == 8) {
                    plVar27 = *(longlong **)plVar30;
                    if (-1 < iVar23) {
                      plVar27 = plVar30;
                    }
                    auVar60._8_8_ = auVar44._8_8_;
                    auVar60._0_8_ = 0x72656d695478616d;
                    auVar44._4_12_ = auVar60._4_12_;
                    if (*plVar27 == 0x72656d695478616d) {
                      pdVar40 = (double *)(puVar29 + 2);
                      goto code_r0x801c4144;
                    }
                  }
                  puVar29 = puVar29 + 0xc;
                  iVar18 = iVar18 + -0x30;
                } while (iVar18 != 0);
              }
            }
            pdVar40 = (double *)unnamed_function_2521();
code_r0x801c4144:
            auVar61._4_12_ = auVar44._4_12_;
            auVar61._0_4_ = 1;
            if (*(char *)((int)pdVar40 + 0x24) == '\x01') {
              dVar17 = *pdVar40;
            }
            else if (*(char *)((int)pdVar40 + 0x24) == '\x02') {
              iVar18 = *(int *)((int)pdVar40 + 0x14);
              auVar61._0_4_ = 0x1786f8;
              if (iVar18 == 0) {
                iVar18 = 0x1786f8;
              }
              dVar17 = unnamed_function_1654(iVar18);
            }
            auVar62._8_8_ = auVar61._8_8_;
            if (0.0 <= dVar17 && dVar17 <= 0.0) {
              dVar17 = 0.0;
            }
            auVar62._0_8_ = dVar17;
            dStack_30 = dVar17;
            if ((int)uStack_14 == 0) goto code_r0x801c41a5;
            dVar17 = NAN;
            auVar44._4_12_ = auVar62._4_12_;
            if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
              piVar31 = *(int **)((int)uStack_14 + 0x1c);
              if (piVar31 == (int *)0x0) {
                piVar31 = (int *)0x1786ec;
              }
              if (piVar31[1] != 0) {
                iVar18 = piVar31[1] * 0x30;
                piVar31 = (int *)*piVar31;
                do {
                  plVar30 = (longlong *)*piVar31;
                  iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                  iVar33 = *(int *)((int)plVar30 + 4);
                  if (-1 < iVar23) {
                    iVar33 = iVar23;
                  }
                  if (iVar33 == 0xf) {
                    plVar27 = *(longlong **)plVar30;
                    if (-1 < iVar23) {
                      plVar27 = plVar30;
                    }
                    auVar63._8_8_ = auVar44._8_8_;
                    auVar63._0_8_ = *(ulonglong *)((int)plVar27 + 7) ^ 0x656d69546566694c;
                    auVar44._4_12_ = auVar63._4_12_;
                    if (*plVar27 == 0x4c747365676e6f6c && auVar63._0_8_ == 0) {
                      pdVar40 = (double *)(piVar31 + 2);
                      goto code_r0x801c426d;
                    }
                  }
                  piVar31 = piVar31 + 0xc;
                  iVar18 = iVar18 + -0x30;
                } while (iVar18 != 0);
              }
            }
            pdVar40 = (double *)unnamed_function_2521();
code_r0x801c426d:
            auVar64._4_12_ = auVar44._4_12_;
            auVar64._0_4_ = 1;
            if (*(char *)((int)pdVar40 + 0x24) == '\x01') {
              dVar17 = *pdVar40;
            }
            else if (*(char *)((int)pdVar40 + 0x24) == '\x02') {
              iVar18 = *(int *)((int)pdVar40 + 0x14);
              auVar64._0_4_ = 0x1786f8;
              if (iVar18 == 0) {
                iVar18 = 0x1786f8;
              }
              dVar17 = unnamed_function_1654(iVar18);
            }
            auVar65._8_8_ = auVar64._8_8_;
            if (0.0 <= dVar17 && dVar17 <= 0.0) {
              dVar17 = 0.0;
            }
            auVar65._0_8_ = dVar17;
            auVar66._4_12_ = auVar65._4_12_;
            bVar22 = false;
            dStack_28 = dVar17;
            auVar44._4_12_ = auVar66._4_12_;
            if ((int)uStack_14 != 0) {
              auVar66._0_4_ = 4;
              if (*(char *)((int)uStack_14 + 0x24) == '\x04') {
                piVar31 = *(int **)((int)uStack_14 + 0x1c);
                auVar66._0_4_ = 0x1786ec;
                if (piVar31 == (int *)0x0) {
                  piVar31 = (int *)0x1786ec;
                }
                if (piVar31[1] != 0) {
                  auVar66._0_4_ = 0x30;
                  iVar18 = piVar31[1] * 0x30;
                  piVar31 = (int *)*piVar31;
                  do {
                    plVar30 = (longlong *)*piVar31;
                    iVar23 = (int)*(char *)((int)plVar30 + 0xb);
                    iVar33 = *(int *)((int)plVar30 + 4);
                    if (-1 < iVar23) {
                      iVar33 = iVar23;
                    }
                    if (iVar33 == 9) {
                      plVar27 = *(longlong **)plVar30;
                      if (-1 < iVar23) {
                        plVar27 = plVar30;
                      }
                      auVar67._8_8_ = auVar66._8_8_;
                      auVar67._0_8_ = (ulonglong)*(byte *)(plVar27 + 1) ^ 0x74;
                      auVar66._4_12_ = auVar67._4_12_;
                      if (*plVar27 == 0x63656a624f66696e && auVar67._0_8_ == 0) {
                        auVar66._0_4_ = 8;
                        pdVar40 = (double *)(piVar31 + 2);
                        goto code_r0x801c4383;
                      }
                    }
                    piVar31 = piVar31 + 0xc;
                    auVar66._0_4_ = 0x30;
                    iVar18 = iVar18 + -0x30;
                  } while (iVar18 != 0);
                }
              }
              pdVar40 = (double *)unnamed_function_2521();
code_r0x801c4383:
              cVar1 = *(char *)((int)pdVar40 + 0x24);
              auVar44._4_12_ = auVar66._4_12_;
              if (cVar1 != '\0') {
                if (cVar1 == '\x01') {
                  dVar17 = *pdVar40;
                  auVar68._8_8_ = auVar66._8_8_;
                  auVar68._0_8_ = dVar17;
                  auVar11._12_4_ = 0;
                  auVar11._0_12_ = auVar68._4_12_;
                  auVar66 = auVar11 << 0x20;
                  auVar44._4_12_ = auVar68._4_12_;
                  if (0.0 < dVar17 || dVar17 < 0.0) {
code_r0x801c445e:
                    pdVar40 = (double *)unnamed_function_2521();
code_r0x801c446a:
                    dVar17 = *pdVar40;
                    auVar4._8_8_ = 0;
                    auVar4._0_8_ = auVar66._8_8_;
                    auVar66 = auVar4 << 0x40;
                    if (*(char *)((int)pdVar40 + 0x24) != '\x01') {
                      dVar17 = 0.0;
                    }
code_r0x801c4482:
                    auVar5._8_8_ = 0;
                    auVar5._0_8_ = auVar66._8_8_;
                    bVar22 = dVar17 != 0.0;
                    auVar44._4_12_ = SUB1612(auVar5 << 0x40,4);
                  }
                }
                else {
                  if (cVar1 != '\x02') {
                    if (cVar1 != '\x03') {
                      if (cVar1 == '\x04') {
                        piVar31 = *(int **)((int)pdVar40 + 0x1c);
                        auVar66._0_4_ = 0x1786ec;
                        if (piVar31 == (int *)0x0) {
                          piVar31 = (int *)0x1786ec;
                        }
                        if (piVar31[1] != 0) {
                          auVar66._0_4_ = 0x30;
                          iVar18 = piVar31[1] * 0x30;
                          piVar31 = (int *)*piVar31;
                          do {
                            piVar32 = (int *)*piVar31;
                            iVar23 = (int)*(char *)((int)piVar32 + 0xb);
                            iVar33 = piVar32[1];
                            if (-1 < iVar23) {
                              iVar33 = iVar23;
                            }
                            if (iVar33 == 6) {
                              piVar37 = (int *)*piVar32;
                              if (-1 < iVar23) {
                                piVar37 = piVar32;
                              }
                              if (*piVar37 == 0x68746170 && (short)piVar37[1] == 0x6449) {
                                auVar66._0_4_ = 8;
                                pdVar40 = (double *)(piVar31 + 2);
                                goto code_r0x801c446a;
                              }
                            }
                            piVar31 = piVar31 + 0xc;
                            auVar66._0_4_ = 0x30;
                            iVar18 = iVar18 + -0x30;
                          } while (iVar18 != 0);
                        }
                      }
                      goto code_r0x801c445e;
                    }
                    dVar17 = *(double *)((int)pdVar40 + 0xc);
                    goto code_r0x801c4482;
                  }
                  iVar18 = *(int *)((int)pdVar40 + 0x14);
                  if (iVar18 != 0) {
                    auVar66._0_4_ = (int)*(char *)(iVar18 + 0xb);
                    iVar18 = *(int *)(iVar18 + 4);
                    if (-1 < auVar66._0_4_) {
                      iVar18 = auVar66._0_4_;
                    }
                    if (iVar18 != 0) goto code_r0x801c445e;
                  }
                }
              }
            }
          }
          uStack_20 = CONCAT11((int)uStack_14 != 0,bVar22);
          uVar71 = uStack_c._4_4_;
          if (uStack_c._4_4_ == uStack_4) {
            uVar20 = uStack_c._4_4_ + 1;
            if (0x3ffffff < uVar20) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            auVar44._0_4_ = uStack_4 << 1;
            if (uStack_4 << 1 <= uVar20) {
              auVar44._0_4_ = uVar20;
            }
            uVar20 = 0x3ffffff;
            if (uStack_4 < 0x1ffffff) {
              uVar20 = auVar44._0_4_;
            }
            if (0x3ffffff < uVar20) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar33 = export::_Znwm(uVar20 << 6);
            auVar44._0_4_ = uStack_3c;
            iVar18 = iStack_48;
            pdVar40 = (double *)(iVar33 + uVar71 * 0x40);
            *pdVar40 = uStack_58;
            auVar69._8_8_ = auVar44._8_8_;
            dVar17 = (double)CONCAT44(uStack_4c,uStack_50);
            uStack_50 = 0;
            uStack_4c = 0;
            pdVar40[1] = dVar17;
            iStack_48 = 0;
            *(int *)(pdVar40 + 2) = iVar18;
            uVar7 = CONCAT44(uStack_40,puStack_44);
            auVar69._0_8_ = uVar7;
            auVar44._4_12_ = auVar69._4_12_;
            puStack_44 = (undefined8 *)0x0;
            uStack_40 = 0;
            *(undefined8 *)((int)pdVar40 + 0x14) = uVar7;
            uStack_3c = 0;
            *(uint *)((int)pdVar40 + 0x1c) = auVar44._0_4_;
            pdVar40[6] = dStack_28;
            *(undefined2 *)(pdVar40 + 7) = uStack_20;
            auVar9._8_8_ = dStack_30;
            auVar9._0_8_ = dStack_38;
            *(undefined1 (*) [16])(pdVar40 + 4) = auVar9;
            iVar18 = uStack_c._4_4_ * 0x40;
            pdVar41 = pdVar40 + uStack_c._4_4_ * -8;
            if (uStack_c._4_4_ != 0) {
              pdVar13 = (double *)uStack_c;
              pdVar14 = pdVar41;
              pdVar16 = (double *)uStack_c;
              do {
                *pdVar14 = *pdVar16;
                *(undefined4 *)(pdVar14 + 2) = *(undefined4 *)(pdVar16 + 2);
                pdVar14[1] = pdVar16[1];
                pdVar16[1] = 0.0;
                *(undefined4 *)(pdVar16 + 2) = 0;
                *(undefined4 *)((int)pdVar14 + 0x1c) = *(undefined4 *)((int)pdVar16 + 0x1c);
                *(undefined8 *)((int)pdVar14 + 0x14) = *(undefined8 *)((int)pdVar16 + 0x14);
                *(undefined8 *)((int)pdVar16 + 0x14) = 0;
                *(undefined4 *)((int)pdVar16 + 0x1c) = 0;
                *(undefined2 *)(pdVar14 + 7) = *(undefined2 *)(pdVar16 + 7);
                *(undefined1 (*) [16])(pdVar14 + 4) = *(undefined1 (*) [16])(pdVar16 + 4);
                pdVar14[6] = pdVar16[6];
                pdVar14 = pdVar14 + 8;
                pdVar16 = pdVar16 + 8;
              } while (pdVar16 != (double *)uStack_c + uStack_c._4_4_ * 8);
              iVar33 = 0;
              do {
                if (*(char *)((int)pdVar13 + iVar33 + 0x1f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)((int)pdVar13 + iVar33 + 0x14));
                }
                if (*(char *)((int)pdVar13 + iVar33 + 0x13) < '\0') {
                  unnamed_function_14769(*(undefined4 *)((int)pdVar13 + iVar33 + 8));
                }
                iVar33 = iVar33 + 0x40;
              } while (iVar18 != iVar33);
            }
            iVar18 = (int)uStack_c;
            uStack_c = CONCAT44((int)pdVar40 + (0x40 - (int)pdVar41) >> 6,pdVar41);
            uStack_4 = uVar20;
            if (iVar18 != 0) {
              unnamed_function_14769(iVar18);
            }
          }
          else {
            pdVar40 = (double *)((int)(double *)uStack_c + uStack_c._4_4_ * 0x40);
            *pdVar40 = uStack_58;
            *(int *)(pdVar40 + 2) = iStack_48;
            pdVar40[1] = (double)CONCAT44(uStack_4c,uStack_50);
            iStack_48 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            *(uint *)((int)pdVar40 + 0x1c) = uStack_3c;
            *(ulonglong *)((int)pdVar40 + 0x14) = CONCAT44(uStack_40,puStack_44);
            puStack_44 = (undefined8 *)0x0;
            uStack_40 = 0;
            uStack_3c = 0;
            auVar8._8_8_ = dStack_30;
            auVar8._0_8_ = dStack_38;
            *(undefined1 (*) [16])(pdVar40 + 4) = auVar8;
            *(undefined2 *)(pdVar40 + 7) = uStack_20;
            pdVar40[6] = dStack_28;
          }
          uStack_c = CONCAT44((int)pdVar40 + (0x40 - (int)(double *)uStack_c) >> 6,
                              (double *)uStack_c);
          if ((int)uStack_3c < 0) {
            unnamed_function_14769(puStack_44);
          }
          if (iStack_48 < 0) {
            unnamed_function_14769(uStack_50);
          }
          piVar31 = uStack_14._4_4_;
          if ((uStack_14._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_14._4_4_[1], uStack_14._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_14._4_4_ + 8) * 4))(uStack_14._4_4_);
            iVar18 = piVar31[2];
            if ((iVar18 == 0) || (piVar31[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
            }
          }
        }
        puVar24 = puVar24 + 3;
      } while (puVar24 != puVar25);
      iVar18 = (int)(double *)uStack_c;
      uVar71 = uStack_c._4_4_;
      iVar33 = (int)(double *)uStack_c + uStack_c._4_4_ * 0x40;
      uVar20 = uStack_c._4_4_;
      if (0 < (int)uStack_c._4_4_) {
        do {
          iVar23 = export::_ZnwmRKSt9nothrow_t(uVar20 << 6,0x1d7f6e);
          if (iVar23 != 0) {
            unnamed_function_1655(iVar18,iVar33,uVar71,iVar23,uVar20);
            unnamed_function_14769(iVar23);
            goto code_r0x801c49ba;
          }
          uVar20 = uVar20 >> 1;
        } while (uVar20 != 0);
      }
    }
    unnamed_function_1655(iVar18,iVar33,uVar71,0,0);
code_r0x801c49ba:
    uStack_50 = 0;
    uStack_58 = 0.0;
    puVar24 = (double *)uStack_c;
    uVar71 = uStack_c._4_4_;
    puVar25 = (double *)uStack_c + uStack_c._4_4_ * 8;
    iVar18 = 0;
    if (uStack_c._4_4_ != 0) {
      if (0x3ffffff < uStack_c._4_4_) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar20 = export::_Znwm(uStack_c._4_4_ << 6);
      uStack_50 = uVar71;
      uStack_58 = (double)(ulonglong)uVar20;
      uVar71 = uVar20;
      if (puVar24 != puVar25) {
        do {
          puVar34 = (undefined8 *)(uVar20 + iVar18);
          puVar42 = (undefined8 *)(iVar18 + (int)puVar24);
          *puVar34 = *puVar42;
          if (*(char *)((int)puVar42 + 0x13) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar34 + 1,*(undefined4 *)(puVar42 + 1),*(undefined4 *)((int)puVar42 + 0xc))
            ;
          }
          else {
            *(undefined4 *)(puVar34 + 2) = *(undefined4 *)(puVar42 + 2);
            puVar34[1] = puVar42[1];
          }
          if (*(char *)((int)puVar42 + 0x1f) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      ((undefined8 *)((int)puVar34 + 0x14),*(undefined4 *)((int)puVar42 + 0x14),
                       *(undefined4 *)(puVar42 + 3));
          }
          else {
            *(undefined4 *)((int)puVar34 + 0x1c) = *(undefined4 *)((int)puVar42 + 0x1c);
            *(undefined8 *)((int)puVar34 + 0x14) = *(undefined8 *)((int)puVar42 + 0x14);
          }
          *(undefined2 *)(puVar34 + 7) = *(undefined2 *)(puVar42 + 7);
          puVar34[6] = puVar42[6];
          *(undefined1 (*) [16])(puVar34 + 4) = *(undefined1 (*) [16])(puVar42 + 4);
          iVar18 = iVar18 + 0x40;
        } while (puVar42 + 8 != puVar25);
        uVar71 = uVar20 + iVar18;
        uVar20 = (uint)(undefined8 *)uStack_58;
      }
      uStack_58 = (double)CONCAT44((int)(uVar71 - uVar20) >> 6,(undefined8 *)uStack_58);
    }
    unnamed_function_1652(param1_00,&uStack_58);
  }
  apuStack_90[0] = &uStack_58;
  unnamed_function_1651(apuStack_90);
  apuStack_90[0] = &uStack_c;
  unnamed_function_1651(apuStack_90);
  return;
code_r0x801c37e0:
  do {
    plVar30 = (longlong *)*piVar31;
    auVar44._4_12_ = auVar49._4_12_;
    iVar39 = (int)*(char *)((int)plVar30 + 0xb);
    iVar33 = *(int *)((int)plVar30 + 4);
    if (-1 < iVar39) {
      iVar33 = iVar39;
    }
    if (iVar33 == 8) {
      plVar27 = *(longlong **)plVar30;
      if (-1 < iVar39) {
        plVar27 = plVar30;
      }
      auVar51._8_8_ = auVar49._8_8_;
      auVar51._0_8_ = 0x72656d695478616d;
      auVar44._4_12_ = auVar51._4_12_;
      if (*plVar27 == 0x72656d695478616d) goto code_r0x801c389b;
    }
    piVar31 = piVar31 + 0xc;
    auVar49._4_12_ = auVar44._4_12_;
    auVar49._0_4_ = 0x30;
    iVar23 = iVar23 + -0x30;
  } while (iVar23 != 0);
code_r0x801c382c:
  piVar31 = uStack_14._4_4_;
  if (uStack_14._4_4_ != (int *)0x0) {
    iVar33 = uStack_14._4_4_[1];
    auVar49._0_4_ = iVar33 + -1;
    uStack_14._4_4_[1] = auVar49._0_4_;
    if (iVar33 == 0) {
      (**(code **)((ulonglong)*(uint *)(*uStack_14._4_4_ + 8) * 4))(uStack_14._4_4_);
      iVar33 = piVar31[2];
      if (iVar33 != 0) {
        auVar49._0_4_ = iVar33 + -1;
        piVar31[2] = auVar49._0_4_;
        if (iVar33 != 0) goto code_r0x801c3880;
      }
      auVar49._0_4_ = *(uint *)(*piVar31 + 0x10);
      (**(code **)((ulonglong)auVar49._0_4_ * 4))(piVar31);
    }
  }
code_r0x801c3880:
  auVar44._4_12_ = auVar49._4_12_;
  uVar71 = uVar71 + 1;
  if (*(char *)(iVar18 + 0x24) != '\x05') goto code_r0x801c3893;
  goto code_r0x801c3591;
}



/* F1650   WASM index 1650  Address 0x801c4b6a */

void unnamed_function_1650(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iStack_4;
  
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x38);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  iStack_4 = param1 + 0x10;
  unnamed_function_1651(&iStack_4);
  return;
}



/* F1651   WASM index 1651  Address 0x801c4d48 */

void unnamed_function_1651(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar6 = iVar3;
    iVar1 = iVar3;
    if (piVar2[1] != 0) {
      iVar4 = piVar2[1] * 0x40;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -0x21) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x2c));
        }
        if (*(char *)(iVar5 + -0x2d) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x38));
        }
        iVar6 = iVar6 + -0x40;
        iVar1 = iVar1 + 0x40;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = iVar3 - iVar1 >> 6;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F1652   WASM index 1652  Address 0x801c4e0a */

void unnamed_function_1652(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *param1_00;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  
  iVar5 = 0;
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    piVar3 = (int *)(pcVar2 + 4);
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      iVar11 = iVar4;
      if (*(int *)(pcVar2 + 8) != 0) {
        iVar9 = *(int *)(pcVar2 + 8) * 0x40;
        do {
          iVar10 = iVar11 + iVar9;
          if (*(char *)(iVar10 + -0x21) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar10 + -0x2c));
          }
          if (*(char *)(iVar10 + -0x2d) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar10 + -0x38));
          }
          iVar11 = iVar11 + -0x40;
          iVar5 = iVar5 + 0x40;
        } while (iVar9 != iVar5);
        iVar11 = *piVar3;
      }
      *(int *)(pcVar2 + 8) = iVar4 - iVar11 >> 6;
      unnamed_function_14769(iVar11);
      pcVar2[0xc] = '\0';
      pcVar2[0xd] = '\0';
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = '\0';
      piVar3[0] = 0;
      piVar3[1] = 0;
    }
    *(undefined8 *)(pcVar2 + 4) = *param2;
    *(undefined4 *)(pcVar2 + 0xc) = *(undefined4 *)(param2 + 1);
    *(undefined4 *)((int)param2 + 4) = 0;
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)param2 = 0;
    iVar5 = *param1;
    param1_00 = *(undefined4 **)(iVar5 + 0x1c);
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    iVar4 = *(int *)(iVar5 + 0x20);
    *(undefined8 *)(iVar5 + 0x20) = 0;
    puVar6 = *(undefined4 **)(iVar5 + 0x28);
    iVar11 = *(int *)(iVar5 + 0x2c);
    puVar1 = puVar6;
    if (iVar11 != 0) {
      puVar12 = puVar6 + iVar11 * 4;
      uVar7 = iVar11 * 0x10 - 0x10;
      puVar1 = puVar12;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar12 + -4;
        if (*(uint *)(puVar12[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar12[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar12 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar12);
          }
          puVar1 = puVar12;
        } while (puVar12 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar5 + 0x28);
    }
    *(int *)(iVar5 + 0x2c) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar4 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x801c5143:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar4 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar5 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar5 = iVar5 + -0x10;
        } while (iVar5 != 0);
      }
      puVar6 = param1_00 + iVar4 * 4;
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
        uVar7 = iVar4 * 0x10 - 0x10;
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
        goto code_r0x801c5143;
      }
    }
  }
  return;
}



/* F1653   WASM index 1653  Address 0x801c514b */

int * unnamed_function_1653(int param1,double param2)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  float fVar16;
  int iVar17;
  uint uVar18;
  longlong lVar19;
  uint uVar20;
  undefined4 uStack_24;
  double dStack_8;
  
  uVar7 = 0;
  if (*(char *)(param1 + 0x58) != '\x01') {
    uVar10 = *(uint *)(param1 + 0x2c);
    if (uVar10 == 0) {
      return (int *)0;
    }
    if (*(int *)(param1 + 0x34) == 0) {
      return (int *)0;
    }
    if (param2 != 0.0) {
      dStack_8 = param2;
      uVar7 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_8,8);
    }
    uVar18 = uVar7 & uVar10 - 1;
    uVar20 = popcnt(uVar10);
    if ((1 < uVar20) && (uVar18 = uVar7, uVar10 <= uVar7)) {
      uVar18 = uVar7 % uVar10;
    }
    piVar11 = *(int **)(*(int *)(param1 + 0x28) + uVar18 * 4);
    if (piVar11 == (int *)0x0) {
      return (int *)0;
    }
    piVar11 = (int *)*piVar11;
    if (piVar11 == (int *)0x0) {
      return (int *)0;
    }
    do {
      uVar12 = piVar11[1];
      if (uVar12 == uVar7) {
        if (*(double *)(piVar11 + 2) == param2) {
          return (int *)(*(int *)(param1 + 0x1c) + piVar11[4] * 0x28);
        }
      }
      else {
        if (uVar20 < 2) {
          uVar12 = uVar12 & uVar10 - 1;
        }
        else if (uVar10 <= uVar12) {
          uVar12 = uVar12 % uVar10;
        }
        if (uVar12 != uVar18) {
          return (int *)0;
        }
      }
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) {
        return (int *)0;
      }
    } while( true );
  }
  if (0.0 <= param2) {
    dVar13 = FLOOR(param2);
  }
  else {
    dVar13 = CEIL(param2);
  }
  if (dVar13 != param2) {
    return (int *)0;
  }
  if (9.2e+18 < ABS(param2)) {
    return (int *)0;
  }
  piVar11 = *(int **)(param1 + 0x50);
  if (piVar11 == (int *)0x0) {
    return (int *)0;
  }
  plVar6 = (longlong *)unnamed_function_2062(piVar11,(longlong)param2);
  if (plVar6 == (longlong *)0x0) {
    return (int *)0;
  }
  uVar7 = ((int)plVar6 - piVar11[9]) / 0x18;
  if ((uint)piVar11[10] <= uVar7) {
    return (int *)0;
  }
  piVar8 = (int *)(param1 + 0x5c);
  uVar10 = *(uint *)(param1 + 0x60);
  if ((uVar10 != 0) && (*(int *)(param1 + 0x68) != 0)) {
    uVar18 = uVar10 - 1 & uVar7;
    uVar20 = popcnt(uVar10);
    if ((1 < uVar20) && (uVar18 = uVar7, uVar10 <= uVar7)) {
      uVar18 = uVar7 % uVar10;
    }
    piVar9 = *(int **)(*piVar8 + uVar18 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar12 = piVar9[1];
        if (uVar7 == uVar12) {
          if (piVar9[2] == uVar7) {
            return piVar9 + 4;
          }
        }
        else {
          if (uVar20 < 2) {
            uVar12 = uVar10 - 1 & uVar12;
          }
          else if (uVar10 <= uVar12) {
            uVar12 = uVar12 % uVar10;
          }
          if (uVar12 != uVar18) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  if (*(char *)(param1 + 0x70) == '\x01') {
    return (int *)(*(int *)(param1 + 0x1c) + uVar7 * 0x28);
  }
  lVar4 = plVar6[2];
  sVar1 = *(short *)((int)plVar6 + 0x14);
  lVar19 = *plVar6;
  iVar17 = 0;
  iVar5 = 0;
  piVar9 = (int *)*piVar11;
  if ((((piVar9 != (int *)0x0) && (iVar17 = iVar5, piVar9[2] == 0)) && (piVar9[3] == 0)) &&
     (*piVar9 != 0)) {
    iVar17 = *piVar9 + (int)plVar6[1];
  }
  uVar14 = *(undefined4 *)((int)plVar6 + 0xc);
  uVar10 = 0;
  uVar18 = *(uint *)(param1 + 0x60);
  if (uVar18 != 0) {
    uVar10 = uVar18 - 1 & uVar7;
    uVar20 = popcnt(uVar18);
    if ((1 < uVar20) && (uVar10 = uVar7, uVar18 <= uVar7)) {
      uVar10 = uVar7 % uVar18;
    }
    puVar15 = *(undefined4 **)(*piVar8 + uVar10 * 4);
    if ((puVar15 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar15, piVar9 != (int *)0x0)) {
      do {
        uVar12 = piVar9[1];
        if (uVar7 == uVar12) {
          if (piVar9[2] == uVar7) goto code_r0x801c55d9;
        }
        else {
          if (uVar20 < 2) {
            uVar12 = uVar12 & uVar18 - 1;
          }
          else if (uVar18 <= uVar12) {
            uVar12 = uVar12 % uVar18;
          }
          if (uVar12 != uVar10) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  piVar9 = (int *)export::_Znwm(0x38);
  auVar3._4_4_ = plVar6;
  auVar3._0_4_ = piVar11;
  auVar3._8_4_ = uStack_24;
  auVar3._12_4_ = 0;
  *(undefined1 (*) [16])(piVar9 + 10) = auVar3 << 0x20;
  auVar2._4_4_ = (int)sVar1;
  auVar2._0_4_ = (int)lVar4;
  auVar2._8_4_ = iVar17;
  auVar2._12_4_ = uVar14;
  *(undefined1 (*) [16])(piVar9 + 6) = auVar2;
  *(double *)(piVar9 + 4) = (double)lVar19;
  piVar9[1] = uVar7;
  piVar9[2] = uVar7;
  *piVar9 = 0;
  fVar16 = (float)(*(int *)(param1 + 0x68) + 1);
  if (fVar16 <= *(float *)(param1 + 0x6c) * (float)uVar18) goto code_r0x801c553c;
  uVar10 = 2;
  uVar20 = (uint)((uVar18 & uVar18 - 1) != 0 || uVar18 < 3) | uVar18 << 1;
  uVar12 = (uint)CEIL(fVar16 / *(float *)(param1 + 0x6c));
  if (uVar20 <= uVar12) {
    uVar20 = uVar12;
  }
  if ((uVar20 != 1) && (uVar10 = uVar20, (uVar20 & uVar20 - 1) != 0)) {
    uVar10 = export::_ZNSt3__212__next_primeEm(uVar20);
    uVar18 = *(uint *)(param1 + 0x60);
  }
  if (uVar18 < uVar10) {
code_r0x801c5500:
    unnamed_function_207(piVar8,uVar10);
  }
  else if (uVar10 < uVar18) {
    uVar20 = (uint)CEIL((float)*(uint *)(param1 + 0x68) / *(float *)(param1 + 0x6c));
    if ((uVar18 < 3) || (uVar12 = popcnt(uVar18), 1 < uVar12)) {
      uVar20 = export::_ZNSt3__212__next_primeEm(uVar20);
    }
    else {
      iVar17 = clz(uVar20 - 1);
      if (1 < uVar20) {
        uVar20 = 1 << (0x20U - iVar17 & 0x1f);
      }
    }
    if (uVar10 <= uVar20) {
      uVar10 = uVar20;
    }
    if (uVar10 < uVar18) goto code_r0x801c5500;
  }
  uVar18 = *(uint *)(param1 + 0x60);
  if ((uVar18 & uVar18 - 1) == 0) {
    uVar10 = uVar18 - 1 & uVar7;
  }
  else {
    uVar10 = uVar7;
    if (uVar18 <= uVar7) {
      uVar10 = uVar7 % uVar18;
    }
  }
code_r0x801c553c:
  iVar17 = *piVar8;
  piVar11 = (int *)(iVar17 + uVar10 * 4);
  piVar8 = (int *)*piVar11;
  if (piVar8 == (int *)0x0) {
    *piVar9 = *(int *)(param1 + 100);
    *(int **)(param1 + 100) = piVar9;
    *piVar11 = param1 + 100;
    if (*piVar9 != 0) {
      uVar7 = *(uint *)(*piVar9 + 4);
      if ((uVar18 & uVar18 - 1) == 0) {
        uVar7 = uVar18 - 1 & uVar7;
      }
      else if (uVar18 <= uVar7) {
        uVar7 = uVar7 % uVar18;
      }
      *(int **)(iVar17 + uVar7 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar8;
    *piVar8 = (int)piVar9;
  }
  *(int *)(param1 + 0x68) = *(int *)(param1 + 0x68) + 1;
code_r0x801c55d9:
  return piVar9 + 4;
}



/* F1654   WASM index 1654  Address 0x801c56fb */

/* WARNING: Type propagation algorithm not settling */

double unnamed_function_1654(undefined4 *param1)

{
  longlong *******ppppppplVar1;
  ulonglong uVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  longlong *******ppppppplVar8;
  double dVar9;
  uint uVar10;
  uint uVar11;
  char *pcStack_10;
  longlong *******ppppppplStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar11 = 0;
  uVar10 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar10) {
    uVar4 = uVar10;
  }
  if (uVar4 == 0) {
    return 0.0;
  }
  puVar7 = (undefined4 *)*param1;
  if (-1 < (int)uVar10) {
    puVar7 = param1;
  }
  while (*(byte *)((int)puVar7 + uVar11) - 9 < 5 || *(byte *)((int)puVar7 + uVar11) == 0x20) {
    uVar11 = uVar11 + 1;
    if (uVar4 == uVar11) {
      return 0.0;
    }
  }
  uVar6 = uVar4;
  if (uVar11 < uVar4) {
    puVar7 = (undefined4 *)*param1;
    if (-1 < (int)uVar10) {
      puVar7 = param1;
    }
    while (uVar5 = (uint)*(byte *)((int)puVar7 + (uVar6 - 1)), uVar5 - 9 < 5 || uVar5 == 0x20) {
      uVar6 = uVar6 - 1;
      if (uVar6 <= uVar11) {
        return 0.0;
      }
    }
  }
  if (uVar6 == uVar11) {
    return 0.0;
  }
  if (uVar4 < uVar11) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar5 = uVar4 - uVar11;
  if (uVar6 - uVar11 <= uVar4 - uVar11) {
    uVar5 = uVar6 - uVar11;
  }
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar7 = (undefined4 *)*param1;
  if (uVar5 < 0xb) {
    uStack_4 = CONCAT13((char)uVar5,(undefined3)uStack_4);
    ppppppplVar1 = (longlong *******)&ppppppplStack_c;
  }
  else {
    ppppppplVar1 = (longlong *******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar5 & 0x7ffffff0) + 0x80000010;
    uStack_8 = uVar5;
    ppppppplStack_c = ppppppplVar1;
  }
  if (uVar5 != 0) {
    if (-1 < (int)uVar10) {
      puVar7 = param1;
    }
    memory_copy(0,0,uVar5,(int)puVar7 + uVar11,ppppppplVar1);
  }
  *(char *)((int)ppppppplVar1 + uVar5) = '\0';
  uVar11 = (uint)uStack_4._3_1_;
  uVar4 = uStack_8;
  if (-1 < (int)uVar11) {
    uVar4 = uVar11;
  }
  ppppppplVar1 = ppppppplStack_c;
  if (uVar4 == 8) {
    ppppppplVar8 = ppppppplStack_c;
    if (-1 < (int)uVar11) {
      ppppppplVar8 = (longlong *******)&ppppppplStack_c;
    }
    if (*(longlong *)ppppppplVar8 == 0x7974696e69666e49) {
      dVar9 = INFINITY;
      goto code_r0x801c59fd;
    }
code_r0x801c5914:
    if (-1 < (int)uVar11) {
      ppppppplVar1 = (longlong *******)&ppppppplStack_c;
    }
    if (*(char *)ppppppplVar1 == '0') {
      ppppppplVar8 = ppppppplStack_c;
      if (-1 < (int)uVar11) {
        ppppppplVar8 = (longlong *******)&ppppppplStack_c;
      }
      if ((*(byte *)((int)ppppppplVar8 + 1) | 0x20) == 0x78) {
        pcStack_10 = (char *)0x0;
        uVar2 = unnamed_function_14735((char *)((int)ppppppplVar8 + 2),&pcStack_10,0x10);
        dVar9 = NAN;
        if (*pcStack_10 == '\0') {
          dVar9 = (double)uVar2;
        }
        goto code_r0x801c59fd;
      }
    }
code_r0x801c5982:
    uVar11 = 0;
    do {
      uVar10 = (uint)*(byte *)((int)ppppppplVar1 + uVar11);
      if (((9 < (uVar10 - 0x30 & 0xff)) &&
          ((1 << (uVar10 - 0x2b & 0x1f) & 0x400000dU) == 0 || 0x1a < uVar10 - 0x2b)) &&
         (uVar10 != 0x65)) {
        dVar9 = NAN;
        goto code_r0x801c59fd;
      }
      uVar11 = uVar11 + 1;
    } while (uVar4 != uVar11);
  }
  else {
    if (uVar4 == 9) {
      ppppppplVar8 = ppppppplStack_c;
      if (-1 < (int)uVar11) {
        ppppppplVar8 = (longlong *******)&ppppppplStack_c;
      }
      if (*(longlong *)ppppppplVar8 == 0x74696e69666e492b && *(char *)(ppppppplVar8 + 2) == 'y') {
        dVar9 = INFINITY;
        goto code_r0x801c59fd;
      }
      if (*(longlong *)ppppppplVar8 == 0x74696e69666e492d && *(char *)(ppppppplVar8 + 2) == 'y') {
        dVar9 = -INFINITY;
        goto code_r0x801c59fd;
      }
      goto code_r0x801c5914;
    }
    if (2 < uVar4) goto code_r0x801c5914;
    if (-1 < (int)uVar11) {
      ppppppplVar1 = (longlong *******)&ppppppplStack_c;
    }
    if (uVar4 != 0) goto code_r0x801c5982;
  }
  pcStack_10 = (char *)0x0;
  dVar3 = unnamed_function_14765(ppppppplVar1,&pcStack_10);
  dVar9 = NAN;
  if (*pcStack_10 == '\0') {
    dVar9 = dVar3;
  }
code_r0x801c59fd:
  if (-1 < uStack_4) {
    return dVar9;
  }
  unnamed_function_14769(ppppppplStack_c);
  return dVar9;
}



/* F1655   WASM index 1655  Address 0x801c5a2f */

void unnamed_function_1655(double *param1,double *param2,uint param3,double *param4,int param5)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  double *pdVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  double *pdVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  double dVar15;
  double dVar16;
  undefined1 (*pauVar17) [16];
  double *pdVar18;
  double *pdVar19;
  uint param3_00;
  undefined8 *puVar20;
  double *param4_00;
  double *pdStack_28;
  double *pdStack_24;
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined2 uStack_8;
  
  if ((param3 != 0) && (param3 != 1)) {
    pdStack_24 = param1;
    if (param3 == 2) {
      pdStack_28 = param2 + -8;
      if (*pdStack_28 < *param1) {
        unnamed_function_1656(&pdStack_24,&pdStack_28);
      }
    }
    else {
      pdStack_28 = param2;
      if ((int)param3 < 1) {
        if ((param1 != param2) && (param1 + 8 != param2)) {
          iVar11 = 0;
          pdVar18 = param1;
          pdVar4 = param1 + 8;
          do {
            dVar15 = pdVar18[8];
            if (dVar15 < *pdVar18) {
              uVar5 = *(undefined4 *)((int)pdVar18 + 0x4c);
              uVar6 = *(undefined4 *)(pdVar18 + 9);
              pdVar18[9] = 0.0;
              uVar7 = *(undefined4 *)(pdVar18 + 10);
              *(undefined4 *)(pdVar18 + 10) = 0;
              uVar8 = *(undefined4 *)((int)pdVar18 + 0x54);
              uVar9 = *(undefined4 *)(pdVar18 + 0xb);
              *(undefined8 *)((int)pdVar18 + 0x54) = 0;
              uVar10 = *(undefined4 *)((int)pdVar18 + 0x5c);
              *(undefined4 *)((int)pdVar18 + 0x5c) = 0;
              uStack_8 = *(undefined2 *)(pdVar18 + 0xf);
              uStack_18 = SUB168(*(undefined1 (*) [16])(pdVar18 + 0xd),0);
              uStack_10 = SUB168(*(undefined1 (*) [16])(pdVar18 + 0xd),8);
              dStack_20 = pdVar18[0xc];
              dVar16 = *pdVar18;
              iVar2 = iVar11;
              do {
                iVar3 = iVar2;
                *(double *)((int)param1 + iVar3 + 0x40) = dVar16;
                puVar13 = (undefined8 *)((int)param1 + iVar3 + 8);
                puVar14 = (undefined8 *)((int)param1 + iVar3 + 0x48);
                if (*(char *)((int)param1 + iVar3 + 0x53) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar14);
                }
                *(undefined4 *)((int)param1 + iVar3 + 0x50) =
                     *(undefined4 *)((int)param1 + iVar3 + 0x10);
                *puVar14 = *puVar13;
                *(undefined1 *)puVar13 = 0;
                *(undefined1 *)((int)param1 + iVar3 + 0x13) = 0;
                puVar14 = (undefined8 *)((int)param1 + iVar3 + 0x54);
                if (*(char *)((int)param1 + iVar3 + 0x5f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar14);
                }
                *(undefined4 *)((int)param1 + iVar3 + 0x5c) =
                     *(undefined4 *)((int)param1 + iVar3 + 0x1c);
                puVar20 = (undefined8 *)((int)param1 + iVar3 + 0x14);
                *puVar14 = *puVar20;
                *(undefined1 *)((int)param1 + iVar3 + 0x1f) = 0;
                *(undefined1 *)puVar20 = 0;
                pauVar17 = (undefined1 (*) [16])((int)param1 + iVar3 + 0x20);
                *(undefined8 *)((int)param1 + iVar3 + 0x60) = *(undefined8 *)*pauVar17;
                *(undefined1 (*) [16])((int)param1 + iVar3 + 0x68) =
                     *(undefined1 (*) [16])((int)param1 + iVar3 + 0x28);
                *(undefined2 *)((int)param1 + iVar3 + 0x78) =
                     *(undefined2 *)((int)param1 + iVar3 + 0x38);
                pdVar18 = param1;
                if (iVar3 == 0) goto code_r0x801c5c42;
                pdVar18 = (double *)(iVar3 + -0x40 + (int)param1);
                dVar16 = *pdVar18;
                iVar2 = iVar3 + -0x40;
              } while (dVar15 < dVar16);
              pdVar18 = pdVar18 + 8;
code_r0x801c5c42:
              *pdVar18 = dVar15;
              if (*(char *)((int)pdVar18 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)((int)param1 + iVar3 + 0x10) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)puVar13 = uVar6;
              *(undefined4 *)(pdVar18 + 2) = uVar7;
              *(undefined4 *)((int)pdVar18 + 0xc) = uVar5;
              if (*(char *)((int)pdVar18 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar20);
              }
              *(undefined4 *)puVar20 = uVar8;
              *(undefined4 *)((int)pdVar18 + 0x1c) = uVar10;
              *(undefined4 *)(pdVar18 + 3) = uVar9;
              *(undefined2 *)((int)param1 + iVar3 + 0x38) = uStack_8;
              *(undefined8 *)((int)param1 + iVar3 + 0x30) = uStack_10;
              auVar1._8_8_ = uStack_18;
              auVar1._0_8_ = dStack_20;
              *pauVar17 = auVar1;
            }
            iVar11 = iVar11 + 0x40;
            pdVar19 = pdVar4 + 8;
            pdVar18 = pdVar4;
            pdVar4 = pdVar19;
          } while (param2 != pdVar19);
        }
      }
      else {
        param3_00 = param3 >> 1;
        iVar11 = param3 - param3_00;
        pdVar18 = param1 + param3_00 * 8;
        if (param5 < (int)param3) {
          unnamed_function_1655(param1,pdVar18,param3_00,param4,param5);
          unnamed_function_1655(pdVar18,param2,iVar11,param4,param5);
          unnamed_function_1658(param1,pdVar18,param2,param3_00,iVar11,param4,param5);
        }
        else {
          unnamed_function_1657(param1,pdVar18,param3_00,param4);
          param4_00 = param4 + param3_00 * 8;
          unnamed_function_1657(pdVar18,param2,iVar11,param4_00);
          pdVar19 = param4 + param3 * 8;
          pdVar18 = param4_00;
          pdVar4 = param4;
          do {
            if (pdVar18 == pdVar19) {
              if (pdVar4 != param4_00) {
                iVar11 = 0;
                do {
                  puVar13 = (undefined8 *)((int)param1 + iVar11);
                  puVar20 = (undefined8 *)(iVar11 + (int)pdVar4);
                  *puVar13 = *puVar20;
                  puVar14 = puVar13 + 1;
                  if (*(char *)((int)puVar13 + 0x13) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar14);
                    *(undefined4 *)(puVar13 + 2) = 0;
                    *puVar14 = 0;
                  }
                  *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar20 + 2);
                  *puVar14 = puVar20[1];
                  *(undefined1 *)((int)puVar20 + 0x13) = 0;
                  *(undefined1 *)(puVar20 + 1) = 0;
                  puVar14 = (undefined8 *)((int)puVar13 + 0x14);
                  if (*(char *)((int)puVar13 + 0x1f) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar14);
                    *(undefined4 *)((int)puVar13 + 0x1c) = 0;
                    *puVar14 = 0;
                  }
                  *(undefined4 *)((int)puVar13 + 0x1c) = *(undefined4 *)((int)puVar20 + 0x1c);
                  *puVar14 = *(undefined8 *)((int)puVar20 + 0x14);
                  *(undefined1 *)((int)puVar20 + 0x1f) = 0;
                  *(undefined1 *)((int)puVar20 + 0x14) = 0;
                  *(undefined2 *)(puVar13 + 7) = *(undefined2 *)(puVar20 + 7);
                  puVar13[6] = puVar20[6];
                  *(undefined1 (*) [16])(puVar13 + 4) = *(undefined1 (*) [16])(puVar20 + 4);
                  iVar11 = iVar11 + 0x40;
                } while ((double *)(puVar20 + 8) != param4_00);
              }
              goto code_r0x801c61b8;
            }
            pdVar12 = param1 + 1;
            if (*pdVar18 < *pdVar4) {
              *param1 = *pdVar18;
              if (*(char *)((int)param1 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)pdVar12);
                *(undefined4 *)(param1 + 2) = 0;
                *pdVar12 = 0.0;
              }
              *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar18 + 2);
              *pdVar12 = pdVar18[1];
              *(undefined1 *)((int)pdVar18 + 0x13) = 0;
              *(undefined1 *)(pdVar18 + 1) = 0;
              puVar13 = (undefined8 *)((int)param1 + 0x14);
              if (*(char *)((int)param1 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)((int)param1 + 0x1c) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar18 + 0x1c);
              *puVar13 = *(undefined8 *)((int)pdVar18 + 0x14);
              *(undefined1 *)((int)pdVar18 + 0x1f) = 0;
              *(undefined1 *)((int)pdVar18 + 0x14) = 0;
              *(undefined2 *)(param1 + 7) = *(undefined2 *)(pdVar18 + 7);
              param1[6] = pdVar18[6];
              *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(pdVar18 + 4);
              pdVar18 = pdVar18 + 8;
            }
            else {
              *param1 = *pdVar4;
              if (*(char *)((int)param1 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)pdVar12);
                *(undefined4 *)(param1 + 2) = 0;
                *pdVar12 = 0.0;
              }
              *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar4 + 2);
              *pdVar12 = pdVar4[1];
              *(undefined1 *)((int)pdVar4 + 0x13) = 0;
              *(undefined1 *)(pdVar4 + 1) = 0;
              puVar13 = (undefined8 *)((int)param1 + 0x14);
              if (*(char *)((int)param1 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)((int)param1 + 0x1c) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar4 + 0x1c);
              *puVar13 = *(undefined8 *)((int)pdVar4 + 0x14);
              *(undefined1 *)((int)pdVar4 + 0x1f) = 0;
              *(undefined1 *)((int)pdVar4 + 0x14) = 0;
              *(undefined2 *)(param1 + 7) = *(undefined2 *)(pdVar4 + 7);
              param1[6] = pdVar4[6];
              *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(pdVar4 + 4);
              pdVar4 = pdVar4 + 8;
            }
            param1 = param1 + 8;
          } while (pdVar4 != param4_00);
          if (pdVar18 != pdVar19) {
            iVar11 = 0;
            do {
              puVar13 = (undefined8 *)((int)param1 + iVar11);
              puVar20 = (undefined8 *)(iVar11 + (int)pdVar18);
              *puVar13 = *puVar20;
              puVar14 = puVar13 + 1;
              if (*(char *)((int)puVar13 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar14);
                *(undefined4 *)(puVar13 + 2) = 0;
                *puVar14 = 0;
              }
              *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar20 + 2);
              *puVar14 = puVar20[1];
              *(undefined1 *)((int)puVar20 + 0x13) = 0;
              *(undefined1 *)(puVar20 + 1) = 0;
              puVar14 = (undefined8 *)((int)puVar13 + 0x14);
              if (*(char *)((int)puVar13 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar14);
                *(undefined4 *)((int)puVar13 + 0x1c) = 0;
                *puVar14 = 0;
              }
              *(undefined4 *)((int)puVar13 + 0x1c) = *(undefined4 *)((int)puVar20 + 0x1c);
              *puVar14 = *(undefined8 *)((int)puVar20 + 0x14);
              *(undefined1 *)((int)puVar20 + 0x1f) = 0;
              *(undefined1 *)((int)puVar20 + 0x14) = 0;
              *(undefined2 *)(puVar13 + 7) = *(undefined2 *)(puVar20 + 7);
              puVar13[6] = puVar20[6];
              *(undefined1 (*) [16])(puVar13 + 4) = *(undefined1 (*) [16])(puVar20 + 4);
              iVar11 = iVar11 + 0x40;
            } while ((double *)(puVar20 + 8) != pdVar19);
          }
code_r0x801c61b8:
          if (param4 != (double *)0x0) {
            pdVar18 = param4 + 2;
            do {
              if (*(char *)((int)pdVar18 + 0xf) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)pdVar18 + 4));
              }
              if (*(char *)((int)pdVar18 + 3) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar18 + -1));
              }
              pdVar18 = pdVar18 + 8;
              param3 = param3 - 1;
            } while (param3 != 0);
          }
        }
      }
    }
  }
  return;
}



/* F1656   WASM index 1656  Address 0x801c6223 */

void unnamed_function_1656(int *param1,int *param2)

{
  undefined2 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  
  puVar2 = (undefined8 *)*param2;
  puVar3 = (undefined8 *)*param1;
  uVar4 = *(undefined4 *)((int)puVar3 + 0xc);
  uVar5 = *(undefined4 *)(puVar3 + 1);
  puVar3[1] = 0;
  uVar6 = *(undefined4 *)(puVar3 + 2);
  *(undefined4 *)(puVar3 + 2) = 0;
  uVar7 = *(undefined4 *)((int)puVar3 + 0x14);
  uVar8 = *(undefined4 *)(puVar3 + 3);
  *(undefined8 *)((int)puVar3 + 0x14) = 0;
  uVar9 = *(undefined4 *)((int)puVar3 + 0x1c);
  *(undefined4 *)((int)puVar3 + 0x1c) = 0;
  uVar10 = *puVar3;
  *puVar3 = *puVar2;
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar2 + 2);
  puVar3[1] = puVar2[1];
  uVar1 = *(undefined2 *)(puVar3 + 7);
  auVar12 = *(undefined1 (*) [16])(puVar3 + 5);
  uVar11 = puVar3[4];
  *(undefined1 *)((int)puVar2 + 0x13) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  if (*(char *)((int)puVar3 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)((int)puVar3 + 0x14));
    *(undefined4 *)((int)puVar3 + 0x1c) = 0;
    *(undefined8 *)((int)puVar3 + 0x14) = 0;
  }
  *(undefined4 *)((int)puVar3 + 0x1c) = *(undefined4 *)((int)puVar2 + 0x1c);
  *(undefined8 *)((int)puVar3 + 0x14) = *(undefined8 *)((int)puVar2 + 0x14);
  *(undefined1 *)((int)puVar2 + 0x1f) = 0;
  *(undefined1 *)((int)puVar2 + 0x14) = 0;
  *(undefined2 *)(puVar3 + 7) = *(undefined2 *)(puVar2 + 7);
  puVar3[6] = puVar2[6];
  *(undefined1 (*) [16])(puVar3 + 4) = *(undefined1 (*) [16])(puVar2 + 4);
  *puVar2 = uVar10;
  if (*(char *)((int)puVar2 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(puVar2 + 1));
  }
  *(undefined4 *)(puVar2 + 2) = uVar6;
  *(undefined4 *)((int)puVar2 + 0xc) = uVar4;
  *(undefined4 *)(puVar2 + 1) = uVar5;
  if (*(char *)((int)puVar2 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)((int)puVar2 + 0x14));
  }
  *(undefined4 *)((int)puVar2 + 0x1c) = uVar9;
  *(undefined4 *)(puVar2 + 3) = uVar8;
  *(undefined4 *)((int)puVar2 + 0x14) = uVar7;
  puVar2[4] = uVar11;
  *(undefined1 (*) [16])(puVar2 + 5) = auVar12;
  *(undefined2 *)(puVar2 + 7) = uVar1;
  return;
}



/* F1657   WASM index 1657  Address 0x801c63ed */

void unnamed_function_1657(double *param1,double *param2,uint param3,double *param4)

{
  undefined1 (*pauVar1) [16];
  double *pdVar2;
  undefined4 uVar3;
  double *pdVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  double dVar8;
  undefined8 uVar9;
  double *pdVar10;
  undefined8 *puVar11;
  uint param3_00;
  
  iVar7 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
      param4[1] = param1[1];
      *(undefined4 *)(param1 + 2) = 0;
      param1[1] = 0.0;
      *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
      *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
      *(undefined8 *)((int)param1 + 0x14) = 0;
      *(undefined4 *)((int)param1 + 0x1c) = 0;
      *(undefined2 *)(param4 + 7) = *(undefined2 *)(param1 + 7);
      *(undefined1 (*) [16])(param4 + 4) = *(undefined1 (*) [16])(param1 + 4);
      param4[6] = param1[6];
    }
    else {
      if (param3 == 2) {
        dVar8 = param2[-8];
        if (dVar8 < *param1) {
          *param4 = dVar8;
          *(undefined4 *)(param4 + 2) = *(undefined4 *)(param2 + -6);
          param4[1] = param2[-7];
          *(undefined4 *)(param2 + -6) = 0;
          param2[-7] = 0.0;
          *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param2 + -0x24);
          *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param2 + -0x2c);
          *(undefined8 *)((int)param2 + -0x2c) = 0;
          *(undefined4 *)((int)param2 + -0x24) = 0;
          param4[6] = param2[-2];
          *(undefined2 *)(param4 + 7) = *(undefined2 *)(param2 + -1);
          *(undefined1 (*) [16])(param4 + 4) = *(undefined1 (*) [16])(param2 + -4);
          param4[8] = *param1;
          *(undefined4 *)(param4 + 10) = *(undefined4 *)(param1 + 2);
          param4[9] = param1[1];
          param1[1] = 0.0;
          *(undefined4 *)(param1 + 2) = 0;
          *(undefined4 *)((int)param4 + 0x5c) = *(undefined4 *)((int)param1 + 0x1c);
          *(undefined8 *)((int)param4 + 0x54) = *(undefined8 *)((int)param1 + 0x14);
          *(undefined8 *)((int)param1 + 0x14) = 0;
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *(undefined2 *)(param4 + 0xf) = *(undefined2 *)(param1 + 7);
          *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param1 + 4);
          param4[0xe] = param1[6];
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
        param4[1] = param1[1];
        *(undefined4 *)(param1 + 2) = 0;
        param1[1] = 0.0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
        *(undefined8 *)((int)param1 + 0x14) = 0;
        *(undefined4 *)((int)param1 + 0x1c) = 0;
        param4[6] = param1[6];
        *(undefined2 *)(param4 + 7) = *(undefined2 *)(param1 + 7);
        *(undefined1 (*) [16])(param4 + 4) = *(undefined1 (*) [16])(param1 + 4);
        param4[8] = param2[-8];
        *(undefined4 *)(param4 + 10) = *(undefined4 *)(param2 + -6);
        param4[9] = param2[-7];
        *(undefined4 *)(param2 + -6) = 0;
        param2[-7] = 0.0;
        *(undefined4 *)((int)param4 + 0x5c) = *(undefined4 *)((int)param2 + -0x24);
        *(undefined8 *)((int)param4 + 0x54) = *(undefined8 *)((int)param2 + -0x2c);
        *(undefined8 *)((int)param2 + -0x2c) = 0;
        *(undefined4 *)((int)param2 + -0x24) = 0;
        param4[0xe] = param2[-2];
        *(undefined2 *)(param4 + 0xf) = *(undefined2 *)(param2 + -1);
        *(undefined1 (*) [16])(param4 + 0xc) = *(undefined1 (*) [16])(param2 + -4);
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
          param4[1] = param1[1];
          param1[1] = 0.0;
          *(undefined4 *)(param1 + 2) = 0;
          *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
          *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
          *(undefined8 *)((int)param1 + 0x14) = 0;
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *(undefined2 *)(param4 + 7) = *(undefined2 *)(param1 + 7);
          *(undefined1 (*) [16])(param4 + 4) = *(undefined1 (*) [16])(param1 + 4);
          param4[6] = param1[6];
          pdVar2 = param4;
          while (pdVar10 = param1 + 8, pdVar10 != param2) {
            pauVar1 = (undefined1 (*) [16])(pdVar2 + 0xc);
            if (param1[8] < *pdVar2) {
              pdVar2[8] = *pdVar2;
              dVar8 = pdVar2[1];
              pdVar2[1] = 0.0;
              pdVar2[9] = dVar8;
              uVar3 = *(undefined4 *)(pdVar2 + 2);
              *(undefined4 *)(pdVar2 + 2) = 0;
              *(undefined4 *)(pdVar2 + 10) = uVar3;
              uVar9 = *(undefined8 *)((int)pdVar2 + 0x14);
              *(undefined8 *)((int)pdVar2 + 0x14) = 0;
              *(undefined8 *)((int)pdVar2 + 0x54) = uVar9;
              uVar3 = *(undefined4 *)((int)pdVar2 + 0x1c);
              *(undefined4 *)((int)pdVar2 + 0x1c) = 0;
              *(undefined4 *)((int)pdVar2 + 0x5c) = uVar3;
              *(double *)*pauVar1 = pdVar2[4];
              *(undefined1 (*) [16])(pdVar2 + 0xd) = *(undefined1 (*) [16])(pdVar2 + 5);
              *(undefined2 *)(pdVar2 + 0xf) = *(undefined2 *)(pdVar2 + 7);
              pdVar4 = param4;
              iVar5 = iVar7;
              if (pdVar2 != param4) {
                do {
                  pdVar4 = (double *)((int)param4 + iVar5);
                  if (pdVar4[-8] <= *pdVar10) break;
                  *pdVar4 = pdVar4[-8];
                  if (*(char *)((int)pdVar4 + 0x13) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(pdVar4 + 1));
                  }
                  *(undefined4 *)(pdVar4 + 2) = *(undefined4 *)(pdVar4 + -6);
                  pdVar4[1] = pdVar4[-7];
                  *(undefined1 *)(pdVar4 + -7) = 0;
                  *(undefined1 *)((int)param4 + iVar5 + -0x2d) = 0;
                  puVar6 = (undefined8 *)((int)param4 + iVar5 + 0x14);
                  if (*(char *)((int)param4 + iVar5 + 0x1f) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar6);
                  }
                  puVar11 = (undefined8 *)((int)param4 + iVar5 + -0x2c);
                  *(undefined4 *)((int)param4 + iVar5 + 0x1c) =
                       *(undefined4 *)((int)param4 + iVar5 + -0x24);
                  *puVar6 = *puVar11;
                  *(undefined1 *)((int)param4 + iVar5 + -0x21) = 0;
                  *(undefined1 *)puVar11 = 0;
                  *(undefined8 *)((int)param4 + iVar5 + 0x20) =
                       *(undefined8 *)((int)param4 + iVar5 + -0x20);
                  *(undefined1 (*) [16])((int)param4 + iVar5 + 0x28) =
                       *(undefined1 (*) [16])((int)param4 + iVar5 + -0x18);
                  *(undefined2 *)((int)param4 + iVar5 + 0x38) =
                       *(undefined2 *)((int)param4 + iVar5 + -8);
                  iVar5 = iVar5 + -0x40;
                  pdVar4 = param4;
                } while (iVar5 != 0);
              }
              *pdVar4 = *pdVar10;
              if (*(char *)((int)pdVar4 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar4 + 1));
                *(undefined4 *)(pdVar4 + 2) = 0;
                pdVar4[1] = 0.0;
              }
              *(undefined4 *)(pdVar4 + 2) = *(undefined4 *)(param1 + 10);
              pdVar4[1] = param1[9];
              *(undefined1 *)((int)param1 + 0x53) = 0;
              *(undefined1 *)(param1 + 9) = 0;
              if (*(char *)((int)pdVar4 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)pdVar4 + 0x14));
                *(undefined4 *)((int)pdVar4 + 0x1c) = 0;
                *(undefined8 *)((int)pdVar4 + 0x14) = 0;
              }
              *(undefined4 *)((int)pdVar4 + 0x1c) = *(undefined4 *)((int)param1 + 0x5c);
              *(undefined8 *)((int)pdVar4 + 0x14) = *(undefined8 *)((int)param1 + 0x54);
              *(undefined1 *)((int)param1 + 0x5f) = 0;
              *(undefined1 *)((int)param1 + 0x54) = 0;
              pauVar1 = (undefined1 (*) [16])(pdVar4 + 4);
            }
            else {
              pdVar2[8] = param1[8];
              *(undefined4 *)(pdVar2 + 10) = *(undefined4 *)(param1 + 10);
              pdVar2[9] = param1[9];
              *(undefined4 *)(param1 + 10) = 0;
              param1[9] = 0.0;
              *(undefined4 *)((int)pdVar2 + 0x5c) = *(undefined4 *)((int)param1 + 0x5c);
              *(undefined8 *)((int)pdVar2 + 0x54) = *(undefined8 *)((int)param1 + 0x54);
              *(undefined8 *)((int)param1 + 0x54) = 0;
              *(undefined4 *)((int)param1 + 0x5c) = 0;
            }
            *(undefined2 *)((int)pauVar1[1] + 8) = *(undefined2 *)(param1 + 0xf);
            *(double *)pauVar1[1] = param1[0xe];
            *pauVar1 = *(undefined1 (*) [16])(param1 + 0xc);
            iVar7 = iVar7 + 0x40;
            param1 = pdVar10;
            pdVar2 = pdVar2 + 8;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pdVar10 = param1 + param3_00 * 8;
        unnamed_function_1655(param1,pdVar10,param3_00,param4,param3_00);
        unnamed_function_1655
                  (pdVar10,param2,param3 - param3_00,param4 + param3_00 * 8,param3 - param3_00);
        pdVar2 = pdVar10;
        do {
          if (param2 == pdVar2) {
            if (param1 == pdVar10) {
              return;
            }
            iVar7 = 0;
            do {
              puVar6 = (undefined8 *)((int)param4 + iVar7);
              puVar11 = (undefined8 *)((int)param1 + iVar7);
              *puVar6 = *puVar11;
              *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar11 + 2);
              puVar6[1] = puVar11[1];
              puVar11[1] = 0;
              *(undefined4 *)(puVar11 + 2) = 0;
              *(undefined4 *)((int)puVar6 + 0x1c) = *(undefined4 *)((int)puVar11 + 0x1c);
              *(undefined8 *)((int)puVar6 + 0x14) = *(undefined8 *)((int)puVar11 + 0x14);
              *(undefined8 *)((int)puVar11 + 0x14) = 0;
              *(undefined4 *)((int)puVar11 + 0x1c) = 0;
              *(undefined2 *)(puVar6 + 7) = *(undefined2 *)(puVar11 + 7);
              *(undefined1 (*) [16])(puVar6 + 4) = *(undefined1 (*) [16])(puVar11 + 4);
              puVar6[6] = puVar11[6];
              iVar7 = iVar7 + 0x40;
            } while ((double *)(puVar11 + 8) != pdVar10);
            return;
          }
          if (*pdVar2 < *param1) {
            *param4 = *pdVar2;
            *(undefined4 *)(param4 + 2) = *(undefined4 *)(pdVar2 + 2);
            param4[1] = pdVar2[1];
            *(undefined4 *)(pdVar2 + 2) = 0;
            pdVar2[1] = 0.0;
            *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)pdVar2 + 0x1c);
            *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)pdVar2 + 0x14);
            *(undefined8 *)((int)pdVar2 + 0x14) = 0;
            *(undefined4 *)((int)pdVar2 + 0x1c) = 0;
            *(undefined2 *)(param4 + 7) = *(undefined2 *)(pdVar2 + 7);
            *(undefined1 (*) [16])(param4 + 4) = *(undefined1 (*) [16])(pdVar2 + 4);
            param4[6] = pdVar2[6];
            pdVar2 = pdVar2 + 8;
          }
          else {
            *param4 = *param1;
            *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
            param4[1] = param1[1];
            *(undefined4 *)(param1 + 2) = 0;
            param1[1] = 0.0;
            *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
            *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
            *(undefined8 *)((int)param1 + 0x14) = 0;
            *(undefined4 *)((int)param1 + 0x1c) = 0;
            *(undefined2 *)(param4 + 7) = *(undefined2 *)(param1 + 7);
            *(undefined1 (*) [16])(param4 + 4) = *(undefined1 (*) [16])(param1 + 4);
            param4[6] = param1[6];
            param1 = param1 + 8;
          }
          param4 = param4 + 8;
        } while (param1 != pdVar10);
        if (param2 != pdVar2) {
          iVar7 = 0;
          do {
            puVar6 = (undefined8 *)((int)param4 + iVar7);
            puVar11 = (undefined8 *)((int)pdVar2 + iVar7);
            *puVar6 = *puVar11;
            *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar11 + 2);
            puVar6[1] = puVar11[1];
            puVar11[1] = 0;
            *(undefined4 *)(puVar11 + 2) = 0;
            *(undefined4 *)((int)puVar6 + 0x1c) = *(undefined4 *)((int)puVar11 + 0x1c);
            *(undefined8 *)((int)puVar6 + 0x14) = *(undefined8 *)((int)puVar11 + 0x14);
            *(undefined8 *)((int)puVar11 + 0x14) = 0;
            *(undefined4 *)((int)puVar11 + 0x1c) = 0;
            *(undefined2 *)(puVar6 + 7) = *(undefined2 *)(puVar11 + 7);
            *(undefined1 (*) [16])(puVar6 + 4) = *(undefined1 (*) [16])(puVar11 + 4);
            puVar6[6] = puVar11[6];
            iVar7 = iVar7 + 0x40;
          } while ((double *)(puVar11 + 8) != param2);
        }
      }
    }
  }
  return;
}



/* F1658   WASM index 1658  Address 0x801c6d1c */

void unnamed_function_1658
               (double *param1,double *param2,double *param3,int param4,int param5,double *param6,
               int param7)

{
  char cVar1;
  bool bVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  double dVar12;
  double *pdVar13;
  double *pdVar14;
  uint uVar15;
  int param4_00;
  uint uVar16;
  double *pdVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  double dVar20;
  double *pdStack_18;
  double *apdStack_14 [3];
  double *pdStack_8;
  double *pdStack_4;
  
  pdStack_4 = param1;
  pdStack_8 = param2;
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar10 = 0;
    iVar9 = -param4;
    while (pdVar13 = (double *)((int)param1 + iVar10), *pdVar13 <= *param2) {
      iVar10 = iVar10 + 0x40;
      iVar9 = iVar9 + 1;
      if (iVar9 == 0) {
        return;
      }
    }
    pdStack_4 = pdVar13;
    if (-iVar9 < param5) {
      iVar6 = param5 / 2;
      pdVar5 = param2 + iVar6 * 8;
      pdVar11 = pdVar13;
      if (param2 != pdVar13) {
        uVar7 = (int)param2 + (-iVar10 - (int)param1) >> 6;
        do {
          uVar16 = uVar7 >> 1;
          bVar2 = pdVar11[uVar16 * 8] <= *pdVar5;
          if (bVar2) {
            pdVar11 = pdVar11 + uVar16 * 8 + 8;
          }
          uVar15 = uVar7 + (uVar16 ^ 0xffffffff);
          uVar7 = uVar16;
          if (bVar2) {
            uVar7 = uVar15;
          }
        } while (uVar7 != 0);
      }
      param4_00 = (int)pdVar11 + (-iVar10 - (int)param1) >> 6;
    }
    else {
      if (iVar9 == -1) {
        pdStack_8 = param2;
        unnamed_function_1656(&pdStack_4,&pdStack_8);
        return;
      }
      param4_00 = -iVar9 / 2;
      pdVar11 = (double *)((int)param1 + iVar10 + param4_00 * 0x40);
      pdVar5 = param2;
      if (param2 != param3) {
        uVar7 = (int)param3 - (int)param2 >> 6;
        do {
          uVar16 = uVar7 >> 1;
          bVar2 = *pdVar11 <= pdVar5[uVar16 * 8];
          pdVar14 = pdVar5 + uVar16 * 8 + 8;
          if (bVar2) {
            pdVar14 = pdVar5;
          }
          pdVar5 = pdVar14;
          uVar7 = uVar7 + (uVar16 ^ 0xffffffff);
          if (bVar2) {
            uVar7 = uVar16;
          }
        } while (uVar7 != 0);
      }
      iVar6 = (int)pdVar5 - (int)param2 >> 6;
    }
    pdVar14 = pdVar5;
    pdVar17 = pdStack_18;
    if ((param2 != pdVar11) && (pdVar14 = pdVar11, param2 != pdVar5)) {
      pdStack_18 = param2;
      apdStack_14[0] = pdVar11;
      unnamed_function_1656(apdStack_14,&pdStack_18);
      while( true ) {
        pdVar3 = param2;
        pdVar17 = pdStack_18 + 8;
        pdVar14 = apdStack_14[0] + 8;
        apdStack_14[0] = pdVar14;
        if (pdVar17 == pdVar5) break;
        pdStack_18 = pdVar17;
        unnamed_function_1656(apdStack_14,&pdStack_18);
        param2 = pdVar17;
        if (pdVar3 != pdVar14) {
          param2 = pdVar3;
        }
      }
      pdStack_18 = pdVar3;
      if (pdVar14 != pdVar3) {
        do {
          while( true ) {
            pdVar4 = pdVar3;
            unnamed_function_1656(apdStack_14,&pdStack_18);
            apdStack_14[0] = apdStack_14[0] + 8;
            pdVar17 = pdStack_18 + 8;
            if (pdVar17 == pdVar5) break;
            pdVar3 = pdVar17;
            pdStack_18 = pdVar17;
            if (pdVar4 != apdStack_14[0]) {
              pdVar3 = pdVar4;
            }
          }
          pdVar3 = pdVar4;
          pdStack_18 = pdVar4;
        } while (pdVar4 != apdStack_14[0]);
      }
    }
    pdStack_18 = pdVar17;
    param4 = -(iVar9 + param4_00);
    if (param4_00 + iVar6 < (param5 - (param4_00 + iVar6)) - iVar9) {
      unnamed_function_1658(pdVar13,pdVar11,pdVar14,param4_00,iVar6,param6,param7);
      param1 = pdVar14;
      pdStack_4 = pdVar14;
      param2 = pdVar5;
      param5 = param5 - iVar6;
    }
    else {
      unnamed_function_1658(pdVar14,pdVar5,param3,param4,param5 - iVar6,param6,param7);
      param1 = pdVar13;
      param2 = pdVar11;
      param3 = pdVar14;
      param4 = param4_00;
      param5 = iVar6;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar9 = 0;
    iVar10 = 0;
    do {
      puVar8 = (undefined8 *)((int)param6 + iVar9);
      puVar18 = (undefined8 *)((int)param2 + iVar9);
      *puVar8 = *puVar18;
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar18 + 2);
      puVar8[1] = puVar18[1];
      puVar18[1] = 0;
      *(undefined4 *)(puVar18 + 2) = 0;
      *(undefined4 *)((int)puVar8 + 0x1c) = *(undefined4 *)((int)puVar18 + 0x1c);
      *(undefined8 *)((int)puVar8 + 0x14) = *(undefined8 *)((int)puVar18 + 0x14);
      *(undefined8 *)((int)puVar18 + 0x14) = 0;
      *(undefined4 *)((int)puVar18 + 0x1c) = 0;
      *(undefined2 *)(puVar8 + 7) = *(undefined2 *)(puVar18 + 7);
      *(undefined1 (*) [16])(puVar8 + 4) = *(undefined1 (*) [16])(puVar18 + 4);
      puVar8[6] = puVar18[6];
      iVar9 = iVar9 + 0x40;
      iVar10 = iVar10 + 1;
    } while ((double *)(puVar18 + 8) != param3);
    pdVar11 = (double *)((int)param6 + iVar9);
    pdVar13 = param3;
    pdStack_8 = param2;
    do {
      pdVar5 = pdVar13 + -8;
      if (param1 == param2) {
        iVar9 = 0;
        do {
          puVar8 = (undefined8 *)(iVar9 + (int)pdVar5);
          *puVar8 = *(undefined8 *)((int)pdVar11 + iVar9 + -0x40);
          puVar18 = puVar8 + 1;
          if (*(char *)((int)puVar8 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar18);
            *(undefined4 *)(puVar8 + 2) = 0;
            *puVar18 = 0;
          }
          puVar19 = (undefined8 *)((int)pdVar11 + iVar9 + -0x38);
          *(undefined4 *)(puVar8 + 2) = *(undefined4 *)((int)pdVar11 + iVar9 + -0x30);
          *puVar18 = *puVar19;
          *(undefined1 *)((int)pdVar11 + iVar9 + -0x2d) = 0;
          *(undefined1 *)puVar19 = 0;
          puVar18 = (undefined8 *)((int)puVar8 + 0x14);
          if (*(char *)((int)puVar8 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar18);
            *(undefined4 *)((int)puVar8 + 0x1c) = 0;
            *puVar18 = 0;
          }
          puVar19 = (undefined8 *)((int)pdVar11 + iVar9 + -0x2c);
          *(undefined4 *)((int)puVar8 + 0x1c) = *(undefined4 *)((int)pdVar11 + iVar9 + -0x24);
          *puVar18 = *puVar19;
          *(undefined1 *)((int)pdVar11 + iVar9 + -0x21) = 0;
          *(undefined1 *)puVar19 = 0;
          *(undefined2 *)(puVar8 + 7) = *(undefined2 *)((int)pdVar11 + iVar9 + -8);
          puVar8[6] = *(undefined8 *)((int)pdVar11 + iVar9 + -0x10);
          *(undefined1 (*) [16])(puVar8 + 4) = *(undefined1 (*) [16])((int)pdVar11 + iVar9 + -0x20);
          iVar9 = iVar9 + -0x40;
        } while (param6 != (double *)((int)pdVar11 + iVar9));
        break;
      }
      pdVar14 = pdVar13 + -7;
      dVar12 = pdVar11[-8];
      dVar20 = param2[-8];
      if (dVar12 < dVar20) {
        *pdVar5 = dVar20;
        if (*(char *)((int)pdVar13 + -0x2d) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar14);
          *(undefined4 *)(pdVar13 + -6) = 0;
          *pdVar14 = 0.0;
        }
        *(undefined4 *)(pdVar13 + -6) = *(undefined4 *)(param2 + -6);
        *pdVar14 = param2[-7];
        *(undefined1 *)((int)param2 + -0x2d) = 0;
        *(undefined1 *)(param2 + -7) = 0;
        cVar1 = *(char *)((int)pdVar13 + -0x21);
        pdVar3 = param2 + -8;
        pdVar14 = param2;
        pdVar17 = pdVar13;
      }
      else {
        *pdVar5 = dVar12;
        if (*(char *)((int)pdVar13 + -0x2d) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar14);
          *(undefined4 *)(pdVar13 + -6) = 0;
          *pdVar14 = 0.0;
        }
        *(undefined4 *)(pdVar13 + -6) = *(undefined4 *)(pdVar11 + -6);
        *pdVar14 = pdVar11[-7];
        *(undefined1 *)((int)pdVar11 + -0x2d) = 0;
        *(undefined1 *)(pdVar11 + -7) = 0;
        cVar1 = *(char *)((int)pdVar13 + -0x21);
        pdVar3 = param2;
        pdVar14 = pdVar11;
        pdVar11 = pdVar11 + -8;
        pdVar17 = param3;
      }
      param2 = pdVar3;
      puVar8 = (undefined8 *)((int)pdVar17 + -0x2c);
      if (cVar1 < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar8);
        *(undefined4 *)(puVar8 + 1) = 0;
        *puVar8 = 0;
      }
      param3 = param3 + -8;
      *(undefined4 *)(puVar8 + 1) = *(undefined4 *)((int)pdVar14 + -0x24);
      *puVar8 = *(undefined8 *)((int)pdVar14 + -0x2c);
      *(undefined1 *)((int)pdVar14 + -0x21) = 0;
      *(undefined1 *)((int)pdVar14 + -0x2c) = 0;
      *(undefined2 *)(pdVar13 + -1) = *(undefined2 *)(pdVar14 + -1);
      pdVar13[-2] = pdVar14[-2];
      *(undefined1 (*) [16])(pdVar13 + -4) = *(undefined1 (*) [16])(pdVar14 + -4);
      pdVar13 = pdVar5;
    } while (param6 != pdVar11);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar9 = 0;
    iVar10 = 0;
    do {
      puVar8 = (undefined8 *)((int)param6 + iVar9);
      puVar18 = (undefined8 *)((int)param1 + iVar9);
      *puVar8 = *puVar18;
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar18 + 2);
      puVar8[1] = puVar18[1];
      puVar18[1] = 0;
      *(undefined4 *)(puVar18 + 2) = 0;
      *(undefined4 *)((int)puVar8 + 0x1c) = *(undefined4 *)((int)puVar18 + 0x1c);
      *(undefined8 *)((int)puVar8 + 0x14) = *(undefined8 *)((int)puVar18 + 0x14);
      *(undefined8 *)((int)puVar18 + 0x14) = 0;
      *(undefined4 *)((int)puVar18 + 0x1c) = 0;
      *(undefined2 *)(puVar8 + 7) = *(undefined2 *)(puVar18 + 7);
      *(undefined1 (*) [16])(puVar8 + 4) = *(undefined1 (*) [16])(puVar18 + 4);
      puVar8[6] = puVar18[6];
      iVar9 = iVar9 + 0x40;
      iVar10 = iVar10 + 1;
    } while ((double *)(puVar18 + 8) != param2);
    pdVar13 = param6;
    pdStack_8 = param2;
    do {
      if (param2 == param3) {
        iVar6 = 0;
        do {
          pdVar11 = (double *)((int)param1 + iVar6);
          pdVar14 = (double *)(iVar6 + (int)pdVar13);
          *pdVar11 = *pdVar14;
          pdVar5 = pdVar11 + 1;
          if (*(char *)((int)pdVar11 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)pdVar5);
            *(undefined4 *)(pdVar11 + 2) = 0;
            *pdVar5 = 0.0;
          }
          *(undefined4 *)(pdVar11 + 2) = *(undefined4 *)(pdVar14 + 2);
          *pdVar5 = pdVar14[1];
          *(undefined1 *)((int)pdVar14 + 0x13) = 0;
          *(undefined1 *)(pdVar14 + 1) = 0;
          puVar8 = (undefined8 *)((int)pdVar11 + 0x14);
          if (*(char *)((int)pdVar11 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar8);
            *(undefined4 *)((int)pdVar11 + 0x1c) = 0;
            *puVar8 = 0;
          }
          *(undefined4 *)((int)pdVar11 + 0x1c) = *(undefined4 *)((int)pdVar14 + 0x1c);
          *puVar8 = *(undefined8 *)((int)pdVar14 + 0x14);
          *(undefined1 *)((int)pdVar14 + 0x1f) = 0;
          *(undefined1 *)((int)pdVar14 + 0x14) = 0;
          *(undefined2 *)(pdVar11 + 7) = *(undefined2 *)(pdVar14 + 7);
          pdVar11[6] = pdVar14[6];
          *(undefined1 (*) [16])(pdVar11 + 4) = *(undefined1 (*) [16])(pdVar14 + 4);
          iVar6 = iVar6 + 0x40;
        } while (pdVar14 != (double *)((int)param6 + iVar9) + -8);
        break;
      }
      pdVar11 = param1 + 1;
      if (*param2 < *pdVar13) {
        *param1 = *param2;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar11);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar11 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
        *pdVar11 = param2[1];
        *(undefined1 *)((int)param2 + 0x13) = 0;
        *(undefined1 *)(param2 + 1) = 0;
        puVar8 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar8);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar8 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)param2 + 0x1c);
        *puVar8 = *(undefined8 *)((int)param2 + 0x14);
        *(undefined1 *)((int)param2 + 0x1f) = 0;
        *(undefined1 *)((int)param2 + 0x14) = 0;
        *(undefined2 *)(param1 + 7) = *(undefined2 *)(param2 + 7);
        param1[6] = param2[6];
        *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(param2 + 4);
        param2 = param2 + 8;
      }
      else {
        *param1 = *pdVar13;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar11);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar11 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar13 + 2);
        *pdVar11 = pdVar13[1];
        *(undefined1 *)((int)pdVar13 + 0x13) = 0;
        *(undefined1 *)(pdVar13 + 1) = 0;
        puVar8 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar8);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar8 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar13 + 0x1c);
        *puVar8 = *(undefined8 *)((int)pdVar13 + 0x14);
        *(undefined1 *)((int)pdVar13 + 0x1f) = 0;
        *(undefined1 *)((int)pdVar13 + 0x14) = 0;
        *(undefined2 *)(param1 + 7) = *(undefined2 *)(pdVar13 + 7);
        param1[6] = pdVar13[6];
        *(undefined1 (*) [16])(param1 + 4) = *(undefined1 (*) [16])(pdVar13 + 4);
        pdVar13 = pdVar13 + 8;
      }
      param1 = param1 + 8;
    } while ((double *)((int)param6 + iVar9) != pdVar13);
  }
  if (param6 != (double *)0x0) {
    pdVar13 = param6 + 2;
    do {
      if (*(char *)((int)pdVar13 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)pdVar13 + 4));
      }
      if (*(char *)((int)pdVar13 + 3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(pdVar13 + -1));
      }
      pdVar13 = pdVar13 + 8;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return;
}



/* F1659   WASM index 1659  Address 0x801c7896 */

void unnamed_function_1659(undefined4 param1)

{
  if (iRam001e195c < 0) {
    unnamed_function_14769(uRam001e1954);
  }
  return;
}



/* F1660   WASM index 1660  Address 0x801c78bb */

void unnamed_function_1660(undefined4 param1)

{
  if (iRam001e1968 < 0) {
    unnamed_function_14769(uRam001e1960);
  }
  return;
}



/* F1661   WASM index 1661  Address 0x801c78e0 */

void unnamed_function_1661(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e196c;
  unnamed_function_1201(&uStack_4,uRam001e1970);
  return;
}



/* F1662   WASM index 1662  Address 0x801c7913 */

void unnamed_function_1662(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e1978;
  unnamed_function_1558(&uStack_4,uRam001e197c);
  return;
}



/* F1663   WASM index 1663  Address 0x801c7947 */

void unnamed_function_1663(int *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar6 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_1c = param3;
  uStack_18 = unnamed_function_14745(param3);
  uStack_30 = CONCAT44(uStack_18,uStack_1c);
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_30);
  puVar3 = (undefined4 *)0x1c0b78;
  if (*pcVar2 == '\x04') {
    puVar3 = *(undefined4 **)(pcVar2 + 0x18);
  }
  if (puVar3[1] != 0) {
    iVar4 = puVar3[1] * 0x28;
    pbVar5 = (byte *)*puVar3;
    iVar1 = 0;
    do {
      if (*pbVar5 == 0) {
        uStack_28 = 0;
      }
      else {
        uStack_28 = *(undefined8 *)(pbVar5 + 8);
        if (2 < *pbVar5) {
          uStack_28 = 0x7ff8000000000000;
        }
      }
      puStack_14 = (undefined8 *)(iVar6 + iVar1 * 8);
      puStack_c = &uStack_28;
      ppuStack_10 = &puStack_14;
      if (iVar1 == param1[2]) {
        piStack_8 = param1;
        unnamed_function_566(&ppuStack_10);
      }
      else {
        *puStack_14 = uStack_28;
        puStack_14 = puStack_14 + 1;
      }
      iVar6 = *param1;
      iVar1 = (int)puStack_14 - iVar6 >> 3;
      param1[1] = iVar1;
      pbVar5 = pbVar5 + 0x28;
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
  }
  return;
}



/* F1664   WASM index 1664  Address 0x801c7a6c */

void unnamed_function_1664(int *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int param1_00;
  undefined1 (*pauVar9) [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_1c = param3;
  uStack_18 = unnamed_function_14745(param3);
  uStack_38 = CONCAT44(uStack_18,uStack_1c);
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_38);
  piVar7 = (int *)0x1c0b78;
  if (*pcVar3 == '\x04') {
    piVar7 = *(int **)(pcVar3 + 0x18);
  }
  if (piVar7[1] != 0) {
    iVar8 = piVar7[1] * 0x28;
    param1_00 = *piVar7;
    do {
      pcVar3 = (char *)unnamed_function_7012(param1_00,0);
      pcVar4 = (char *)unnamed_function_7012(param1_00,1);
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        iVar5 = unnamed_function_7011(param1_00);
        if (iVar5 == 0) {
          cVar1 = *pcVar3;
          goto code_r0x801c7b10;
        }
        uStack_30 = 0;
      }
      else {
code_r0x801c7b10:
        uStack_30 = *(undefined8 *)(pcVar3 + 8);
        if (1 < (byte)(cVar1 - 1U)) {
          uStack_30 = 0x7ff8000000000000;
        }
      }
      cVar1 = *pcVar4;
      if (cVar1 == '\0') {
        uVar6 = unnamed_function_7011(param1_00);
        if (uVar6 < 2) {
          cVar1 = *pcVar4;
          goto code_r0x801c7b59;
        }
        uStack_28 = 0;
      }
      else {
code_r0x801c7b59:
        uStack_28 = *(undefined8 *)(pcVar4 + 8);
        if (1 < (byte)(cVar1 - 1U)) {
          uStack_28 = 0x7ff8000000000000;
        }
      }
      pauStack_14 = (undefined1 (*) [16])(*param1 + param1[1] * 0x10);
      puStack_c = &uStack_30;
      ppauStack_10 = &pauStack_14;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_319(&ppauStack_10);
        pauVar9 = pauStack_14;
      }
      else {
        auVar2._8_8_ = uStack_28;
        auVar2._0_8_ = uStack_30;
        *pauStack_14 = auVar2;
        pauVar9 = pauStack_14 + 1;
      }
      param1[1] = (int)pauVar9 - *param1 >> 4;
      param1_00 = param1_00 + 0x28;
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
  }
  return;
}



/* F1665   WASM index 1665  Address 0x801c7c06 */

void unnamed_function_1665(undefined8 *param1,undefined4 param2)

{
  undefined8 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1[4] = 0;
  param1[3] = 0x3ff0000000000000;
  param1[2] = 0x3ff0000000000000;
  param1[1] = 0x3ff0000000000000;
  uStack_4 = 4;
  uStack_8 = 0x140d53;
  uStack_18 = 0x400140d53;
  uVar1 = 0x3ff0000000000000;
  iVar2 = unnamed_function_7015(param2,&uStack_18);
  if (iVar2 == 0) {
    uVar4 = 0x3ff0000000000000;
  }
  else {
    uStack_c = 4;
    uStack_10 = 0x140d53;
    uStack_20 = 0x400140d53;
    pbVar3 = (byte *)unnamed_function_7014(param2,&uStack_20);
    if (*pbVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(pbVar3 + 8);
      if (2 < *pbVar3) {
        uVar4 = 0x7ff8000000000000;
      }
    }
  }
  *param1 = uVar4;
  uStack_4 = 10;
  uStack_8 = 0x13472e;
  uStack_28 = 0xa0013472e;
  iVar2 = unnamed_function_7015(param2,&uStack_28);
  if (iVar2 != 0) {
    uStack_c = 10;
    uStack_10 = 0x13472e;
    uStack_30 = 0xa0013472e;
    pbVar3 = (byte *)unnamed_function_7014(param2,&uStack_30);
    if (*pbVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined8 *)(pbVar3 + 8);
      if (2 < *pbVar3) {
        uVar1 = 0x7ff8000000000000;
      }
    }
  }
  param1[1] = uVar1;
  uStack_4 = 7;
  uStack_8 = 0x12e3b3;
  uStack_38 = 0x70012e3b3;
  uVar1 = 0x3ff0000000000000;
  iVar2 = unnamed_function_7015(param2,&uStack_38);
  if (iVar2 == 0) {
    uVar4 = 0x3ff0000000000000;
  }
  else {
    uStack_c = 7;
    uStack_10 = 0x12e3b3;
    uStack_40 = 0x70012e3b3;
    pbVar3 = (byte *)unnamed_function_7014(param2,&uStack_40);
    if (*pbVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(pbVar3 + 8);
      if (2 < *pbVar3) {
        uVar4 = 0x7ff8000000000000;
      }
    }
  }
  param1[2] = uVar4;
  uStack_4 = 5;
  uStack_8 = 0x14708f;
  uStack_48 = 0x50014708f;
  iVar2 = unnamed_function_7015(param2,&uStack_48);
  if (iVar2 != 0) {
    uStack_c = 5;
    uStack_10 = 0x14708f;
    uStack_50 = 0x50014708f;
    pbVar3 = (byte *)unnamed_function_7014(param2,&uStack_50);
    if (*pbVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined8 *)(pbVar3 + 8);
      if (2 < *pbVar3) {
        uVar1 = 0x7ff8000000000000;
      }
    }
  }
  param1[3] = uVar1;
  return;
}



/* F1666   WASM index 1666  Address 0x801c7e7f */

void unnamed_function_1666(double *param1,double *param2,uint param3,double *param4,int param5)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  double dVar8;
  uint uVar9;
  double *pdVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double *param4_00;
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      dVar8 = param2[-1];
      dVar13 = *param1;
      if (dVar8 < dVar13) {
        *param1 = dVar8;
        param2[-1] = dVar13;
        return;
      }
    }
    else if ((int)param3 < 0x81) {
      if ((param1 != param2) && (param1 + 1 != param2)) {
        iVar4 = 0;
        pdVar2 = param1;
        pdVar10 = param1 + 1;
        do {
          dVar8 = pdVar2[1];
          if (dVar8 < *pdVar2) {
            pdVar2[1] = *pdVar2;
            iVar7 = iVar4;
            pdVar6 = param1;
            if (param1 != pdVar2) {
              do {
                pdVar6 = (double *)((int)param1 + iVar7);
                if (pdVar6[-1] <= dVar8) break;
                *pdVar6 = pdVar6[-1];
                iVar7 = iVar7 + -8;
                pdVar6 = param1;
              } while (iVar7 != 0);
            }
            *pdVar6 = dVar8;
          }
          iVar4 = iVar4 + 8;
          pdVar6 = pdVar10 + 1;
          pdVar2 = pdVar10;
          pdVar10 = pdVar6;
        } while (pdVar6 != param2);
      }
    }
    else {
      uVar9 = param3 >> 1;
      iVar4 = param3 - uVar9;
      pdVar2 = param1 + uVar9;
      if (param5 < (int)param3) {
        unnamed_function_1666(param1,pdVar2,uVar9,param4,param5);
        unnamed_function_1666(pdVar2,param2,iVar4,param4,param5);
        unnamed_function_1681(param1,pdVar2,param2,uVar9,iVar4,param4,param5);
        return;
      }
      unnamed_function_1680(param1,pdVar2,uVar9,param4);
      param4_00 = param4 + uVar9;
      unnamed_function_1680(pdVar2,param2,iVar4,param4_00);
      pdVar5 = param4 + param3;
      pdVar2 = param1;
      pdVar6 = param4_00;
      pdVar10 = param4;
      while (pdVar3 = pdVar6, pdVar5 != pdVar3) {
        bVar1 = *pdVar10 <= *pdVar3;
        dVar8 = *pdVar3;
        if (bVar1) {
          dVar8 = *pdVar10;
        }
        *param1 = dVar8;
        pdVar2 = pdVar2 + 1;
        param1 = param1 + 1;
        iVar4 = 8;
        if (bVar1) {
          iVar4 = 0;
        }
        pdVar6 = (double *)((int)pdVar3 + iVar4);
        iVar7 = 0;
        if (bVar1) {
          iVar7 = 8;
        }
        pdVar10 = (double *)((int)pdVar10 + iVar7);
        if (param4_00 == pdVar10) {
          if (pdVar6 == pdVar5) {
            return;
          }
          iVar4 = (int)pdVar3 + iVar4;
          uVar9 = (int)param4 + (param3 * 8 - iVar4) + -8;
          if ((0x57 < uVar9) && ((uint)(iVar4 - (int)pdVar2) < 0xfffffff1)) {
            uVar11 = (uVar9 >> 3) + 1;
            uVar12 = uVar11 & 0x3ffffffe;
            pdVar6 = pdVar6 + uVar12;
            iVar7 = 0;
            uVar9 = uVar12;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar9 = uVar9 - 2;
            } while (uVar9 != 0);
            param1 = param1 + uVar12;
            if (uVar12 == uVar11) {
              return;
            }
          }
          do {
            *param1 = *pdVar6;
            param1 = param1 + 1;
            pdVar6 = pdVar6 + 1;
          } while (pdVar6 != pdVar5);
          return;
        }
      }
      if (pdVar10 == param4_00) {
        return;
      }
      uVar9 = (int)param4 + (uVar9 * 8 - (int)pdVar10) + -8;
      if ((0x47 < uVar9) && ((uint)((int)pdVar10 - (int)pdVar2) < 0xfffffff1)) {
        uVar11 = (uVar9 >> 3) + 1;
        uVar12 = uVar11 & 0x3ffffffe;
        iVar4 = 0;
        uVar9 = uVar12;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + (int)pdVar10)
          ;
          iVar4 = iVar4 + 0x10;
          uVar9 = uVar9 - 2;
        } while (uVar9 != 0);
        param1 = param1 + uVar12;
        pdVar10 = pdVar10 + uVar12;
        if (uVar12 == uVar11) {
          return;
        }
      }
      do {
        *param1 = *pdVar10;
        param1 = param1 + 1;
        pdVar10 = pdVar10 + 1;
      } while (pdVar10 != param4_00);
    }
  }
  return;
}



/* F1667   WASM index 1667  Address 0x801c8194 */

void unnamed_function_1667
               (int *param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5,
               undefined4 param6)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double *pdVar6;
  undefined1 (*pauVar7) [16];
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int param1_00;
  int iVar16;
  double *pdVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined1 (*pauVar22) [16];
  undefined8 *puVar23;
  undefined8 *puVar24;
  uint uVar25;
  uint uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  int iVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  double dVar39;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar50;
  undefined1 auVar49 [16];
  uint uVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  undefined1 auVar55 [16];
  double dVar56;
  double dVar57;
  double dVar59;
  undefined1 auVar58 [16];
  undefined1 auStack_178 [16];
  double dStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  double dStack_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  undefined1 auStack_120 [16];
  double dStack_110;
  double dStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  double dStack_f0;
  double dStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  double dStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  undefined1 auStack_90 [16];
  double dStack_80;
  undefined1 auStack_70 [16];
  double dStack_60;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  undefined1 auStack_20 [12];
  int iStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  dVar28 = 0.0;
  dVar32 = 0.0;
  dVar33 = 0.0;
  dVar45 = 0.0;
  dVar53 = 0.0;
  dVar54 = 0.0;
  dVar57 = 0.0;
  uVar26 = 0;
  if (*(char *)(param4 + 0x10) != '\n') {
    return;
  }
  param1_00 = *param1;
  dVar9 = import::h::now();
  dVar27 = *(double *)(param1_00 + 0x588);
  if (dVar27 < 0.0) {
    *(double *)(param1_00 + 0x588) = dVar9;
    goto code_r0x801ca4dd;
  }
  *(double *)(param1_00 + 0x588) = dVar9;
  dVar39 = 0.1;
  dVar9 = (dVar9 - dVar27) / 1000.0;
  if ((dVar9 < 0.1) && (dVar39 = dVar9, dVar9 <= 0.0)) goto code_r0x801ca4dd;
  iVar35 = 0;
  if (*(char *)(param1_00 + 0x558) == '\0') {
    dVar39 = *(double *)(param1_00 + 0x550) - dVar39;
    *(double *)(param1_00 + 0x550) = dVar39;
    if (dVar39 <= 0.0) {
      *(undefined1 *)(param1_00 + 0x558) = 1;
    }
    goto code_r0x801ca4dd;
  }
  dVar9 = dVar39 + *(double *)(param1_00 + 0x548);
  *(double *)(param1_00 + 0x548) = dVar9;
  if (*(double *)(param1_00 + 0x3c8) <= dVar9) {
    if (*(char *)(param1_00 + 0x3f0) == '\x01') {
      dVar27 = *(double *)(param1_00 + 0x560) + -1.0;
      *(double *)(param1_00 + 0x560) = dVar27;
      if (dVar27 != 0.0) {
        if (dVar27 < 0.0) {
          *(undefined8 *)(param1_00 + 0x560) = 0;
        }
        dVar9 = dVar9 - *(double *)(param1_00 + 0x3c8);
        *(double *)(param1_00 + 0x548) = dVar9;
        bVar3 = true;
        goto code_r0x801c82f2;
      }
    }
    *(undefined8 *)(param1_00 + 0x560) = 0x3ff0000000000000;
    if (*(int *)(param1_00 + 0x574) == 0) {
      *(undefined1 *)(param1_00 + 0x5a8) = 1;
      goto code_r0x801ca4dd;
    }
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
code_r0x801c82f2:
  iVar16 = *(int *)(param1_00 + 0x41c);
  if (iVar16 != 0) {
    if (iVar16 == 1) {
      dVar28 = *(double *)(*(int *)(param1_00 + 0x418) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x418);
      if (dVar9 < *pdVar8) {
        dVar28 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar16 * 2 + -2]) {
        pdVar8 = pdVar8 + -2;
        do {
          dVar28 = pdVar8[2];
          if (dVar9 <= dVar28) {
            if (dVar28 == dVar9) {
              dVar28 = pdVar8[3];
            }
            else if (iVar35 == 0) {
              dVar28 = NAN;
            }
            else {
              dVar28 = (pdVar8[1] - pdVar8[3]) * ((dVar28 - dVar9) / (dVar28 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c83e8;
          }
          iVar35 = iVar35 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar16 != iVar35);
        dVar28 = NAN;
      }
      else {
        dVar28 = pdVar8[iVar16 * 2 + -1];
      }
    }
  }
code_r0x801c83e8:
  iVar35 = *(int *)(param1_00 + 0x540);
  dVar28 = dVar39 * dVar28 * 60.0 * *(double *)(iVar35 + 0x398);
  if ((0.0 < dVar28 || dVar28 < 0.0) && (*(char *)(param1_00 + 0x4c0) == '\0')) {
    *(undefined1 (*) [16])(param1_00 + 0x590) = ZEXT816(0);
    *(undefined8 *)(param1_00 + 0x5a0) = 0x3ff0000000000000;
    dVar9 = *(double *)(iVar35 + 0x158) +
            *(double *)(iVar35 + 0x118) * 0.0 + *(double *)(iVar35 + 0x138) * 0.0;
    *(double *)(param1_00 + 0x590) = dVar9;
    dVar27 = *(double *)(iVar35 + 0x160) +
             *(double *)(iVar35 + 0x120) * 0.0 + *(double *)(iVar35 + 0x140) * 0.0;
    *(double *)(param1_00 + 0x598) = dVar27;
    dVar40 = *(double *)(iVar35 + 0x168) +
             *(double *)(iVar35 + 0x128) * 0.0 + *(double *)(iVar35 + 0x148) * 0.0;
    dVar30 = dVar40 * dVar40 + dVar9 * dVar9 + dVar27 * dVar27;
    dVar29 = 1.0 / SQRT(dVar30);
    if (dVar30 == 0.0) {
      dVar29 = 1.0;
    }
    *(double *)(param1_00 + 0x5a0) = dVar40 * dVar29;
    *(double *)(param1_00 + 0x598) = dVar27 * dVar29;
    *(double *)(param1_00 + 0x590) = dVar9 * dVar29;
  }
  iVar35 = *(int *)(param1_00 + 0x574);
  if (0 < iVar35) {
    iVar16 = -iVar35;
    uVar25 = iVar35 + 1;
    iVar35 = iVar35 * 0xe8;
    do {
      iVar35 = iVar35 + -0xe8;
      pdVar8 = (double *)(*(int *)(param1_00 + 0x570) + iVar35);
      bVar2 = false;
      dVar9 = pdVar8[1] - dVar39;
      pdVar8[1] = dVar9;
      if (dVar9 < 0.0) {
        if ((*(char *)(param1_00 + 0x4c4) == '\x01') &&
           (dVar27 = *pdVar8, bVar2 = false, 0.0 < dVar27)) {
          dVar9 = unnamed_function_14700(-dVar9,dVar27);
          dVar9 = dVar27 - dVar9;
          pdVar8[1] = dVar9;
          goto code_r0x801c85ce;
        }
      }
      else {
        dVar27 = *pdVar8;
code_r0x801c85ce:
        dVar27 = (dVar27 - dVar9) / dVar27;
        if (pdVar8[0x18] == 1.0) {
          if (*(int *)(param1_00 + 0x52c) == 0) {
            dVar9 = 0.0;
          }
          else {
            pdVar17 = *(double **)(param1_00 + 0x528);
            if (*pdVar17 <= dVar27) {
              iVar37 = *(int *)(param1_00 + 0x52c) + -1;
              pdVar6 = pdVar17;
              for (iVar18 = iVar37; iVar18 != 0; iVar18 = iVar18 + -1) {
                dVar9 = pdVar6[2];
                if (dVar27 < dVar9) {
                  dVar9 = (dVar27 - *pdVar6) / (dVar9 - *pdVar6);
                  dVar9 = pdVar6[1] * (1.0 - dVar9) + pdVar6[3] * dVar9;
                  goto code_r0x801c869b;
                }
                pdVar6 = pdVar6 + 2;
              }
              dVar9 = pdVar17[iVar37 * 2 + 1];
            }
            else {
              dVar9 = pdVar17[1];
            }
          }
code_r0x801c869b:
          pdVar8[0x17] = dVar9;
        }
        if (pdVar8[0x18] != 0.0) {
          pdVar8[0x16] = dVar39 * pdVar8[0x17] * *(double *)(*(int *)(param1_00 + 0x540) + 0x398) +
                         pdVar8[0x16];
        }
        uVar20 = *(uint *)(param1_00 + 0x580);
        if (uVar20 == 0) {
          *(undefined1 (*) [16])(pdVar8 + 0x14) = ZEXT816(0);
          *(undefined1 (*) [16])(pdVar8 + 0x12) = ZEXT816(0);
        }
        else {
          iVar18 = 0;
          pdVar17 = *(double **)(param1_00 + 0x57c);
          if ((*pdVar17 <= dVar27) && (iVar37 = uVar20 - 1, iVar18 = iVar37, iVar37 != 0)) {
            iVar38 = 0;
            pdVar6 = pdVar17;
            do {
              pdVar6 = pdVar6 + 5;
              iVar18 = iVar38;
              if (dVar27 < *pdVar6) break;
              iVar38 = iVar38 + 1;
              iVar18 = iVar37;
            } while (iVar38 != iVar37);
          }
          pdVar6 = pdVar17 + iVar18 * 5;
          if ((dVar27 < *pdVar17) || (uVar20 <= iVar18 + 1U)) {
            pdVar8[0x12] = pdVar6[1];
            pdVar8[0x13] = pdVar6[2];
            pdVar8[0x14] = pdVar6[3];
            pdVar8[0x15] = pdVar6[4];
          }
          else {
            pdVar17 = pdVar17 + (iVar18 + 1U) * 5;
            dVar40 = (dVar27 - *pdVar6) / (*pdVar17 - *pdVar6);
            dVar9 = 1.0 - dVar40;
            pdVar8[0x12] = pdVar6[1] * dVar9 + dVar40 * pdVar17[1];
            pdVar8[0x13] = pdVar6[2] * dVar9 + dVar40 * pdVar17[2];
            pdVar8[0x14] = pdVar6[3] * dVar9 + dVar40 * pdVar17[3];
            pdVar8[0x15] = pdVar6[4] * dVar9 + dVar40 * pdVar17[4];
          }
        }
        dVar9 = 0.0;
        if (*(int *)(param1_00 + 0x4e4) == 0) {
          dVar40 = 0.0;
        }
        else {
          pdVar17 = *(double **)(param1_00 + 0x4e0);
          if (*pdVar17 <= dVar27) {
            iVar37 = *(int *)(param1_00 + 0x4e4) + -1;
            pdVar6 = pdVar17;
            for (iVar18 = iVar37; iVar18 != 0; iVar18 = iVar18 + -1) {
              dVar40 = pdVar6[2];
              if (dVar27 < dVar40) {
                dVar40 = (dVar27 - *pdVar6) / (dVar40 - *pdVar6);
                dVar40 = pdVar6[1] * (1.0 - dVar40) + pdVar6[3] * dVar40;
                goto code_r0x801c88fa;
              }
              pdVar6 = pdVar6 + 2;
            }
            dVar40 = pdVar17[iVar37 * 2 + 1];
          }
          else {
            dVar40 = pdVar17[1];
          }
        }
code_r0x801c88fa:
        pdVar8[0x10] = dVar40;
        if (*(int *)(param1_00 + 0x4f0) != 0) {
          pdVar17 = *(double **)(param1_00 + 0x4ec);
          if (*pdVar17 <= dVar27) {
            iVar37 = *(int *)(param1_00 + 0x4f0) + -1;
            pdVar6 = pdVar17;
            for (iVar18 = iVar37; iVar18 != 0; iVar18 = iVar18 + -1) {
              dVar9 = pdVar6[2];
              if (dVar27 < dVar9) {
                dVar9 = (dVar27 - *pdVar6) / (dVar9 - *pdVar6);
                dVar9 = pdVar6[1] * (1.0 - dVar9) + pdVar6[3] * dVar9;
                goto code_r0x801c89a7;
              }
              pdVar6 = pdVar6 + 2;
            }
            dVar9 = pdVar17[iVar37 * 2 + 1];
          }
          else {
            dVar9 = pdVar17[1];
          }
        }
code_r0x801c89a7:
        pdVar8[0x11] = dVar9;
        iVar18 = *(int *)(param1_00 + 0x4cc);
        if (iVar18 != 0) {
          if (iVar18 == 1) {
            dVar9 = *(double *)(*(int *)(param1_00 + 0x4c8) + 8);
          }
          else {
            pdVar17 = *(double **)(param1_00 + 0x4c8);
            if (*pdVar17 <= dVar27) {
              pdVar6 = pdVar17;
              for (iVar37 = iVar18 + -1; iVar37 != 0; iVar37 = iVar37 + -1) {
                dVar9 = pdVar6[2];
                if (dVar27 < dVar9) {
                  dVar9 = (dVar27 - *pdVar6) / (dVar9 - *pdVar6);
                  dVar9 = pdVar6[1] * (1.0 - dVar9) + pdVar6[3] * dVar9;
                  goto code_r0x801c8a67;
                }
                pdVar6 = pdVar6 + 2;
              }
              dVar9 = pdVar17[(iVar18 + -1) * 2 + 1];
            }
            else {
              dVar9 = pdVar17[1];
            }
          }
code_r0x801c8a67:
          dVar40 = 1.0;
          if (*(char *)(param1_00 + 0x4c0) == '\0') {
            dStack_30 = 0.0;
            dStack_40 = 0.0;
            dStack_38 = 0.0;
            pdVar17 = (double *)
                      unnamed_function_4129(&dStack_40,*(int *)(param1_00 + 0x540) + 0x118,0);
            dVar40 = SQRT(pdVar17[2] * pdVar17[2] + *pdVar17 * *pdVar17 + pdVar17[1] * pdVar17[1]);
          }
          pdVar8[0xd] = pdVar8[0xd] - dVar9 * dVar39 * dVar40;
        }
        iVar18 = *(int *)(param1_00 + 0x4d8);
        if (iVar18 != 0) {
          if (iVar18 == 1) {
            dVar9 = *(double *)(*(int *)(param1_00 + 0x4d4) + 8);
          }
          else {
            pdVar17 = *(double **)(param1_00 + 0x4d4);
            if (*pdVar17 <= dVar27) {
              pdVar6 = pdVar17;
              for (iVar37 = iVar18 + -1; iVar37 != 0; iVar37 = iVar37 + -1) {
                dVar9 = pdVar6[2];
                if (dVar27 < dVar9) {
                  dVar9 = (dVar27 - *pdVar6) / (dVar9 - *pdVar6);
                  dVar9 = pdVar6[1] * (1.0 - dVar9) + pdVar6[3] * dVar9;
                  goto code_r0x801c8ba8;
                }
                pdVar6 = pdVar6 + 2;
              }
              dVar9 = pdVar17[(iVar18 + -1) * 2 + 1];
            }
            else {
              dVar9 = pdVar17[1];
            }
          }
code_r0x801c8ba8:
          dVar9 = 1.0 - dVar9;
          pdVar8[0xb] = dVar9 * pdVar8[0xb];
          pdVar8[0xc] = dVar9 * pdVar8[0xc];
          pdVar8[0xd] = dVar9 * pdVar8[0xd];
        }
        pdVar8[7] = pdVar8[4];
        *(undefined1 (*) [16])(pdVar8 + 5) = *(undefined1 (*) [16])(pdVar8 + 2);
        pauVar22 = (undefined1 (*) [16])(pdVar8 + 2);
        if (*(char *)(param1_00 + 0x4c3) == '\x01') {
          unnamed_function_1668(auStack_20,param1_00 + 0x3b0,*(double *)(param1_00 + 0x548));
          dStack_30 = uStack_10 + pdVar8[0x1c];
          dStack_40 = auStack_20._0_8_ + SUB168(*(undefined1 (*) [16])(pdVar8 + 0x1a),0);
          dStack_38 = auStack_20._8_8_ + SUB168(*(undefined1 (*) [16])(pdVar8 + 0x1a),8);
          if (*(char *)(param1_00 + 0x4c0) == '\0') {
            unnamed_function_644(&dStack_40,*(int *)(param1_00 + 0x540) + 0x118);
          }
          if (0.0 < dVar39) {
            dVar9 = 1.0 / dVar39;
            pdVar8[0xd] = dVar9 * (dStack_30 - pdVar8[7]);
            auVar58._0_8_ = dVar9 * (dStack_40 - SUB168(*(undefined1 (*) [16])(pdVar8 + 5),0));
            auVar58._8_8_ = dVar9 * (dStack_38 - SUB168(*(undefined1 (*) [16])(pdVar8 + 5),8));
            *(undefined1 (*) [16])(pdVar8 + 0xb) = auVar58;
          }
          pdVar8[4] = dStack_30;
          auVar4._8_8_ = dStack_38;
          auVar4._0_8_ = dStack_40;
          *pauVar22 = auVar4;
        }
        else {
          auVar46._0_8_ =
               SUB168(*(undefined1 (*) [16])(pdVar8 + 0xb),0) * dVar39 +
               SUB168(*(undefined1 (*) [16])(pdVar8 + 2),0);
          auVar46._8_8_ =
               SUB168(*(undefined1 (*) [16])(pdVar8 + 0xb),8) * dVar39 +
               SUB168(*(undefined1 (*) [16])(pdVar8 + 2),8);
          *(undefined1 (*) [16])(pdVar8 + 2) = auVar46;
          pdVar8[4] = pdVar8[0xd] * dVar39 + pdVar8[4];
        }
        bVar2 = true;
        if (*(char *)(param1_00 + 0x4c0) == '\x01') {
          piVar19 = *(int **)(*(int *)(param1_00 + 0x540) + 0x3a8);
          if (*(double *)(param1_00 + 0x3d8) != 2.0) {
            if ((piVar19 != (int *)0x0) && ((char)piVar19[1] != '\0')) goto code_r0x801c8d2b;
            goto code_r0x801c8d77;
          }
          if (piVar19 == (int *)0x0) goto code_r0x801c8d77;
code_r0x801c8d2b:
          bVar2 = false;
          iVar18 = (**(code **)((ulonglong)*(uint *)(*piVar19 + 4) * 4))
                             (piVar19,pauVar22,*(double *)(param1_00 + 0x3d8) != 2.0);
          if (((iVar18 == 0) || (bVar2 = true, 0.0 <= dVar28 && dVar28 <= 0.0)) ||
             (*(char *)((int)piVar19 + 5) != '\0')) goto code_r0x801c8eb2;
        }
        else {
code_r0x801c8d77:
          if (0.0 <= dVar28 && dVar28 <= 0.0) goto code_r0x801c8eb2;
        }
        bVar2 = true;
        if (*(char *)(param1_00 + 0x4c0) == '\x01') {
          dVar40 = pdVar8[8];
          dVar29 = pdVar8[2];
          dVar9 = unnamed_function_14710(dVar28 * 0.017453292519943295);
          dVar30 = pdVar8[3];
          dVar31 = pdVar8[9];
          dVar27 = unnamed_function_14698(dVar28 * 0.017453292519943295);
          dVar30 = dVar30 - dVar31;
          dVar29 = dVar29 - dVar40;
          pdVar8[3] = dVar31 + (dVar27 * dVar30 - dVar9 * dVar29);
          pdVar8[2] = dVar40 + dVar27 * dVar29 + dVar9 * dVar30;
        }
        else {
          dVar9 = *(double *)(param1_00 + 0x5a0);
          dVar27 = *(double *)(param1_00 + 0x598);
          dVar40 = *(double *)(param1_00 + 0x590);
          auVar47._0_8_ =
               SUB168(*(undefined1 (*) [16])(pdVar8 + 2),0) -
               SUB168(*(undefined1 (*) [16])(pdVar8 + 8),0);
          auVar47._8_8_ =
               SUB168(*(undefined1 (*) [16])(pdVar8 + 2),8) -
               SUB168(*(undefined1 (*) [16])(pdVar8 + 8),8);
          *(undefined1 (*) [16])(pdVar8 + 2) = auVar47;
          pdVar8[4] = pdVar8[4] - pdVar8[10];
          dVar29 = dVar28 * -0.017453292519943295 * 0.5;
          dStack_28 = unnamed_function_14698(dVar29);
          dStack_30 = unnamed_function_14710(dVar29);
          dStack_40 = dVar40 * dStack_30;
          dStack_38 = dStack_30 * dVar27;
          dStack_30 = dStack_30 * dVar9;
          unnamed_function_4128(pauVar22,&dStack_40);
          auVar48._0_8_ =
               SUB168(*(undefined1 (*) [16])(pdVar8 + 8),0) +
               SUB168(*(undefined1 (*) [16])(pdVar8 + 2),0);
          auVar48._8_8_ =
               SUB168(*(undefined1 (*) [16])(pdVar8 + 8),8) +
               SUB168(*(undefined1 (*) [16])(pdVar8 + 2),8);
          *(undefined1 (*) [16])(pdVar8 + 2) = auVar48;
          pdVar8[4] = pdVar8[10] + pdVar8[4];
        }
      }
code_r0x801c8eb2:
      if (!bVar2) {
        iVar18 = (iVar16 + *(int *)(param1_00 + 0x574)) * 0xe8;
        if (iVar18 != 0) {
          iVar37 = *(int *)(param1_00 + 0x570) + iVar35;
          memory_copy(0,0,iVar18,iVar37 + 0xe8,iVar37);
        }
        *(int *)(param1_00 + 0x574) =
             (iVar35 + ((*(int *)(param1_00 + 0x570) + iVar18) - *(int *)(param1_00 + 0x570))) /
             0xe8;
      }
      iVar16 = iVar16 + 1;
      uVar25 = uVar25 - 1;
    } while (1 < uVar25);
  }
  if (!bVar3) goto code_r0x801ca4dd;
  iVar35 = 0;
  dVar28 = 0.0;
  dVar9 = *(double *)(param1_00 + 0x548);
  iVar16 = *(int *)(param1_00 + 0x540);
  dVar27 = *(double *)(iVar16 + 0x390);
  iVar18 = *(int *)(param1_00 + 0x458);
  if (iVar18 != 0) {
    if (iVar18 == 1) {
      dVar28 = *(double *)(*(int *)(param1_00 + 0x454) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x454);
      if (dVar9 < *pdVar8) {
        dVar28 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar18 * 2 + -2]) {
        pdVar8 = pdVar8 + -2;
        do {
          dVar28 = pdVar8[2];
          if (dVar9 <= dVar28) {
            if (dVar9 == dVar28) {
              dVar28 = pdVar8[3];
            }
            else if (iVar35 == 0) {
              dVar28 = NAN;
            }
            else {
              dVar28 = (pdVar8[1] - pdVar8[3]) * ((dVar28 - dVar9) / (dVar28 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c9044;
          }
          iVar35 = iVar35 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar18 != iVar35);
        dVar28 = NAN;
      }
      else {
        dVar28 = pdVar8[iVar18 * 2 + -1];
      }
    }
  }
code_r0x801c9044:
  dVar40 = dVar27 * dVar28 * dVar39 + *(double *)(param1_00 + 0x568);
  dVar28 = FLOOR(dVar40);
  *(double *)(param1_00 + 0x568) = dVar40 - dVar28;
  dVar27 = (dVar28 + (double)*(uint *)(param1_00 + 0x574)) -
           FLOOR(dVar27 * *(double *)(param1_00 + 0x3c0) + 0.5);
  if (dVar27 <= 0.0) {
    dVar27 = 0.0;
  }
  dVar28 = dVar28 - dVar27;
  if ((dVar28 <= 0.0) || (iVar35 = *(int *)(param1_00 + 0x464), iVar35 == 0)) goto code_r0x801ca4dd;
  if (iVar35 == 1) {
    dVar27 = *(double *)(*(int *)(param1_00 + 0x460) + 8);
code_r0x801c9191:
    if (dVar27 == 0.0) goto code_r0x801ca4dd;
  }
  else {
    pdVar8 = *(double **)(param1_00 + 0x460);
    if (dVar9 < *pdVar8) {
      dVar27 = pdVar8[1];
      goto code_r0x801c9191;
    }
    if (pdVar8[iVar35 * 2 + -2] < dVar9) {
      dVar27 = pdVar8[iVar35 * 2 + -1];
      goto code_r0x801c9191;
    }
    iVar18 = 0;
    pdVar8 = pdVar8 + -2;
    do {
      dVar27 = pdVar8[2];
      if (dVar9 <= dVar27) {
        if (dVar9 == dVar27) {
          dVar27 = pdVar8[3];
          goto code_r0x801c9191;
        }
        if (iVar18 == 0) {
          dVar27 = NAN;
          goto code_r0x801c91a6;
        }
        dVar27 = (pdVar8[1] - pdVar8[3]) * ((dVar27 - dVar9) / (dVar27 - *pdVar8)) + pdVar8[3];
        goto code_r0x801c9191;
      }
      iVar18 = iVar18 + 1;
      pdVar8 = pdVar8 + 2;
    } while (iVar35 != iVar18);
    dVar27 = NAN;
  }
code_r0x801c91a6:
  iVar35 = *(int *)(param1_00 + 0x410);
  if (iVar35 != 0) {
    if (iVar35 == 1) {
      dVar32 = *(double *)(*(int *)(param1_00 + 0x40c) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x40c);
      if (dVar9 < *pdVar8) {
        dVar32 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar35 * 2 + -2]) {
        iVar18 = 0;
        pdVar8 = pdVar8 + -2;
        do {
          dVar32 = pdVar8[2];
          if (dVar9 <= dVar32) {
            if (dVar9 == dVar32) {
              dVar32 = pdVar8[3];
            }
            else if (iVar18 == 0) {
              dVar32 = NAN;
            }
            else {
              dVar32 = (pdVar8[1] - pdVar8[3]) * ((dVar32 - dVar9) / (dVar32 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c928e;
          }
          iVar18 = iVar18 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar35 != iVar18);
        dVar32 = NAN;
      }
      else {
        dVar32 = pdVar8[iVar35 * 2 + -1];
      }
    }
  }
code_r0x801c928e:
  unnamed_function_1668(&dStack_30,param1_00 + 0x3b0,dVar9);
  iVar35 = *(int *)(param1_00 + 0x428);
  if (iVar35 != 0) {
    if (iVar35 == 1) {
      dVar33 = *(double *)(*(int *)(param1_00 + 0x424) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x424);
      if (dVar9 < *pdVar8) {
        dVar33 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar35 * 2 + -2]) {
        iVar18 = 0;
        pdVar8 = pdVar8 + -2;
        do {
          dVar33 = pdVar8[2];
          if (dVar9 <= dVar33) {
            if (dVar9 == dVar33) {
              dVar33 = pdVar8[3];
            }
            else if (iVar18 == 0) {
              dVar33 = NAN;
            }
            else {
              dVar33 = (pdVar8[1] - pdVar8[3]) * ((dVar33 - dVar9) / (dVar33 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c938d;
          }
          iVar18 = iVar18 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar35 != iVar18);
        dVar33 = NAN;
      }
      else {
        dVar33 = pdVar8[iVar35 * 2 + -1];
      }
    }
  }
code_r0x801c938d:
  dVar40 = 0.0;
  iVar35 = *(int *)(param1_00 + 0x434);
  if (iVar35 != 0) {
    if (iVar35 == 1) {
      dVar45 = *(double *)(*(int *)(param1_00 + 0x430) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x430);
      if (dVar9 < *pdVar8) {
        dVar45 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar35 * 2 + -2]) {
        iVar18 = 0;
        pdVar8 = pdVar8 + -2;
        do {
          dVar45 = pdVar8[2];
          if (dVar9 <= dVar45) {
            if (dVar9 == dVar45) {
              dVar45 = pdVar8[3];
            }
            else if (iVar18 == 0) {
              dVar45 = NAN;
            }
            else {
              dVar45 = (pdVar8[1] - pdVar8[3]) * ((dVar45 - dVar9) / (dVar45 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c948c;
          }
          iVar18 = iVar18 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar35 != iVar18);
        dVar45 = NAN;
      }
      else {
        dVar45 = pdVar8[iVar35 * 2 + -1];
      }
    }
  }
code_r0x801c948c:
  iVar35 = *(int *)(param1_00 + 0x440);
  if (iVar35 != 0) {
    if (iVar35 == 1) {
      dVar40 = *(double *)(*(int *)(param1_00 + 0x43c) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x43c);
      if (dVar9 < *pdVar8) {
        dVar40 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar35 * 2 + -2]) {
        iVar18 = 0;
        pdVar8 = pdVar8 + -2;
        do {
          dVar40 = pdVar8[2];
          if (dVar9 <= dVar40) {
            if (dVar9 == dVar40) {
              dVar40 = pdVar8[3];
            }
            else if (iVar18 == 0) {
              dVar40 = NAN;
            }
            else {
              dVar40 = (pdVar8[1] - pdVar8[3]) * ((dVar40 - dVar9) / (dVar40 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c957a;
          }
          iVar18 = iVar18 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar35 != iVar18);
        dVar40 = NAN;
      }
      else {
        dVar40 = pdVar8[iVar35 * 2 + -1];
      }
    }
  }
code_r0x801c957a:
  iVar35 = *(int *)(param1_00 + 0x44c);
  if (iVar35 != 0) {
    if (iVar35 == 1) {
      dVar53 = *(double *)(*(int *)(param1_00 + 0x448) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x448);
      if (dVar9 < *pdVar8) {
        dVar53 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar35 * 2 + -2]) {
        iVar18 = 0;
        pdVar8 = pdVar8 + -2;
        do {
          dVar53 = pdVar8[2];
          if (dVar9 <= dVar53) {
            if (dVar9 == dVar53) {
              dVar53 = pdVar8[3];
            }
            else if (iVar18 == 0) {
              dVar53 = NAN;
            }
            else {
              dVar53 = (pdVar8[1] - pdVar8[3]) * ((dVar53 - dVar9) / (dVar53 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c9668;
          }
          iVar18 = iVar18 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar35 != iVar18);
        dVar53 = NAN;
      }
      else {
        dVar53 = pdVar8[iVar35 * 2 + -1];
      }
    }
  }
code_r0x801c9668:
  iVar35 = *(int *)(param1_00 + 0x470);
  if (iVar35 != 0) {
    if (iVar35 == 1) {
      dVar54 = *(double *)(*(int *)(param1_00 + 0x46c) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x46c);
      if (dVar9 < *pdVar8) {
        dVar54 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar35 * 2 + -2]) {
        iVar18 = 0;
        pdVar8 = pdVar8 + -2;
        do {
          dVar54 = pdVar8[2];
          if (dVar9 <= dVar54) {
            if (dVar9 == dVar54) {
              dVar54 = pdVar8[3];
            }
            else if (iVar18 == 0) {
              dVar54 = NAN;
            }
            else {
              dVar54 = (pdVar8[1] - pdVar8[3]) * ((dVar54 - dVar9) / (dVar54 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c9756;
          }
          iVar18 = iVar18 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar35 != iVar18);
        dVar54 = NAN;
      }
      else {
        dVar54 = pdVar8[iVar35 * 2 + -1];
      }
    }
  }
code_r0x801c9756:
  iVar35 = *(int *)(param1_00 + 0x47c);
  if (iVar35 != 0) {
    if (iVar35 == 1) {
      dVar57 = *(double *)(*(int *)(param1_00 + 0x478) + 8);
    }
    else {
      pdVar8 = *(double **)(param1_00 + 0x478);
      if (dVar9 < *pdVar8) {
        dVar57 = pdVar8[1];
      }
      else if (dVar9 <= pdVar8[iVar35 * 2 + -2]) {
        iVar18 = 0;
        pdVar8 = pdVar8 + -2;
        do {
          dVar57 = pdVar8[2];
          if (dVar9 <= dVar57) {
            if (dVar9 == dVar57) {
              dVar57 = pdVar8[3];
            }
            else if (iVar18 == 0) {
              dVar57 = NAN;
            }
            else {
              dVar57 = (pdVar8[1] - pdVar8[3]) * ((dVar57 - dVar9) / (dVar57 - *pdVar8)) + pdVar8[3]
              ;
            }
            goto code_r0x801c983e;
          }
          iVar18 = iVar18 + 1;
          pdVar8 = pdVar8 + 2;
        } while (iVar35 != iVar18);
        dVar57 = NAN;
      }
      else {
        dVar57 = pdVar8[iVar35 * 2 + -1];
      }
    }
  }
code_r0x801c983e:
  iVar35 = iVar16 + 0x118;
  dVar9 = 1.0;
  if (*(char *)(param1_00 + 0x4c0) == '\0') {
    dStack_168 = 0.0;
    auStack_178 = ZEXT816(0);
    pdVar8 = (double *)unnamed_function_4129(auStack_178,iVar35,0);
    dVar9 = SQRT(pdVar8[2] * pdVar8[2] + *pdVar8 * *pdVar8 + pdVar8[1] * pdVar8[1]);
  }
  if (0.0 < dVar28) {
    piVar19 = (int *)(param1_00 + 0x570);
    auVar13[8] = SUB81(dVar45,0);
    auVar13._0_8_ = dVar45;
    auVar13[9] = (char)((ulonglong)dVar45 >> 8);
    auVar13[10] = (char)((ulonglong)dVar45 >> 0x10);
    auVar13[0xb] = (char)((ulonglong)dVar45 >> 0x18);
    auVar13[0xc] = (char)((ulonglong)dVar45 >> 0x20);
    auVar13[0xd] = (char)((ulonglong)dVar45 >> 0x28);
    auVar13[0xe] = (char)((ulonglong)dVar45 >> 0x30);
    auVar13[0xf] = (char)((ulonglong)dVar45 >> 0x38);
    dVar29 = dVar9 * -100.0;
    dVar30 = dVar9 * 100.0;
    dVar31 = SQRT(dVar40 * dVar40 + dVar33 * dVar33 + dVar45 * dVar45) * dVar9;
    uVar20 = *(uint *)(param1_00 + 0x574);
    uVar25 = 1;
    do {
      if (0xff < uVar20) break;
      dStack_40 = 0.0;
      dStack_50 = 0.0;
      dStack_48 = 0.0;
      dVar41 = *(double *)(param1_00 + 0x3d8);
      if (dVar41 == 1.0 || dVar41 == 3.0) {
        dVar41 = unnamed_function_2003();
        dVar42 = dVar41 * 1000.0 + -500.0;
        dVar41 = unnamed_function_2003();
        dVar41 = dVar41 * 1000.0 + -500.0;
        if (*(double *)(param1_00 + 0x3d8) == 3.0) {
          dVar43 = unnamed_function_2003();
          dStack_40 = dVar43 * 1000.0 + -500.0;
        }
        else {
          dStack_40 = 0.0;
        }
        dVar43 = dStack_40 * dStack_40 + dVar42 * dVar42 + dVar41 * dVar41;
        dStack_50 = 1.0 / SQRT(dVar43);
        if (dVar43 == 0.0) {
          dStack_50 = 1.0;
        }
        dStack_40 = dStack_40 * dStack_50;
        dStack_48 = dVar41 * dStack_50;
        dStack_50 = dVar42 * dStack_50;
        dVar41 = *(double *)(param1_00 + 1000);
        if (*(char *)(param1_00 + 0x3f1) == '\0') {
          dVar42 = unnamed_function_2003();
          dVar41 = dVar42 * dVar41 + 0.0;
        }
        dVar41 = dVar32 + dVar41;
        dStack_48 = dVar41 * dStack_48;
        dStack_50 = dVar41 * dStack_50;
        dStack_40 = dVar41 * dStack_40;
      }
      else if (dVar41 == 2.0) {
        dVar43 = NAN;
        dVar41 = NAN;
        dVar42 = NAN;
        if (*(int *)(param1_00 + 0x3f8) != 0) {
          dVar42 = **(double **)(param1_00 + 0x3f4) * 0.5;
          dVar41 = **(double **)(param1_00 + 0x3f4) * -0.5;
        }
        dVar10 = unnamed_function_2003();
        dVar44 = NAN;
        if (1 < *(uint *)(param1_00 + 0x3f8)) {
          dVar43 = *(double *)(*(int *)(param1_00 + 0x3f4) + 8);
          dVar44 = dVar43 * 0.5;
          dVar43 = dVar43 * -0.5;
        }
        dVar11 = unnamed_function_2003();
        dVar50 = NAN;
        dVar52 = NAN;
        if (2 < *(uint *)(param1_00 + 0x3f8)) {
          dVar50 = *(double *)(*(int *)(param1_00 + 0x3f4) + 0x10);
          dVar52 = dVar50 * 0.5;
          dVar50 = dVar50 * -0.5;
        }
        dVar12 = unnamed_function_2003();
        dStack_40 = dVar32 + dVar12 * (dVar52 - dVar50) + dVar50;
        dStack_50 = dVar32 + dVar10 * (dVar42 - dVar41) + dVar41;
        dStack_48 = dVar32 + dVar11 * (dVar44 - dVar43) + dVar43;
      }
      dVar43 = dStack_40;
      dVar42 = dStack_48;
      dVar41 = dStack_50;
      dStack_40 = (double)auStack_20._0_8_ + dStack_40;
      dStack_48 = dStack_28 + dStack_48;
      dStack_50 = dStack_30 + dStack_50;
      dStack_60 = (double)auStack_20._0_8_;
      auStack_70._8_8_ = dStack_28;
      auStack_70._0_8_ = dStack_30;
      if (*(char *)(param1_00 + 0x4c0) == '\0') {
        unnamed_function_644(&dStack_50,iVar35);
        unnamed_function_644(auStack_70,iVar35);
      }
      dStack_80 = 0.0;
      auStack_90 = ZEXT816(0);
      if (*(double *)(param1_00 + 0x3e0) == 2.0) {
        dVar44 = dStack_50 - auStack_70._0_8_;
        dVar50 = dStack_48 - auStack_70._8_8_;
        dVar10 = dStack_40 - dStack_60;
        dVar11 = dVar10 * dVar10 + dVar44 * dVar44 + dVar50 * dVar50;
        dVar52 = 1.0 / SQRT(dVar11);
        if (dVar11 == 0.0) {
          dVar52 = 1.0;
        }
        dVar10 = dVar29 * dVar10 * dVar52;
        dVar44 = dVar29 * dVar44 * dVar52;
        dVar50 = dVar29 * dVar50 * dVar52;
      }
      else if (*(double *)(param1_00 + 0x3e0) == 1.0) {
        if (*(double *)(param1_00 + 0x3d8) == 0.0) {
          dVar44 = unnamed_function_2003();
          dVar50 = unnamed_function_2003();
          dVar10 = unnamed_function_2003();
          dVar10 = dVar9 * (dVar10 * 200.0 + -100.0);
          dVar44 = dVar9 * (dVar44 * 200.0 + -100.0);
          dVar50 = dVar9 * (dVar50 * 200.0 + -100.0);
        }
        else {
          dVar44 = dStack_50 - auStack_70._0_8_;
          dVar50 = dStack_48 - auStack_70._8_8_;
          dVar10 = dStack_40 - dStack_60;
          dVar11 = dVar10 * dVar10 + dVar44 * dVar44 + dVar50 * dVar50;
          dVar52 = 1.0 / SQRT(dVar11);
          if (dVar11 == 0.0) {
            dVar52 = 1.0;
          }
          dVar10 = dVar30 * dVar10 * dVar52;
          dVar44 = dVar30 * dVar44 * dVar52;
          dVar50 = dVar30 * dVar50 * dVar52;
        }
      }
      else {
        dVar10 = 0.0;
        dVar44 = 0.0;
        dVar50 = 0.0;
      }
      dStack_80 = dVar40;
      auStack_90._0_8_ = dVar33;
      auStack_90._8_8_ = dVar45;
      if (*(char *)(param1_00 + 0x4c0) == '\0') {
        dVar52 = *(double *)(iVar16 + 0x168) * dVar40 +
                 *(double *)(iVar16 + 0x128) * dVar33 + dVar45 * *(double *)(iVar16 + 0x148);
        dVar56 = SUB168(*(undefined1 (*) [16])(iVar16 + 0x158),0) * dVar40 +
                 SUB168(*(undefined1 (*) [16])(iVar16 + 0x118),0) * dVar33 +
                 dVar45 * SUB168(*(undefined1 (*) [16])(iVar16 + 0x138),0);
        dVar59 = SUB168(*(undefined1 (*) [16])(iVar16 + 0x158),8) * dVar40 +
                 SUB168(*(undefined1 (*) [16])(iVar16 + 0x118),8) * dVar33 +
                 auVar13._8_8_ * SUB168(*(undefined1 (*) [16])(iVar16 + 0x138),8);
        dVar12 = dVar52 * dVar52 + dVar56 * dVar56 + dVar59 * dVar59;
        dVar11 = 1.0 / SQRT(dVar12);
        if (dVar12 == 0.0) {
          dVar11 = 1.0;
        }
        dStack_80 = dVar31 * dVar52 * dVar11;
        auStack_90._0_8_ = dVar31 * dVar56 * dVar11;
        auStack_90._8_8_ = dVar31 * dVar59 * dVar11;
      }
      dStack_80 = dStack_80 + dVar10;
      auStack_90._0_8_ = (double)auStack_90._0_8_ + dVar44;
      auStack_90._8_8_ = (double)auStack_90._8_8_ + dVar50;
      uVar20 = *(uint *)(param1_00 + 0x404);
      if (uVar20 != 0) {
        dVar44 = **(double **)(param1_00 + 0x400);
        if (0.0 < dVar44) {
          dVar10 = unnamed_function_2003();
          auStack_90._0_8_ =
               (dVar10 * (dVar44 * 0.5 - dVar44 * -0.5) + dVar44 * -0.5) * 1000.0 * dVar9 +
               (double)auStack_90._0_8_;
          uVar20 = *(uint *)(param1_00 + 0x404);
        }
        if (1 < uVar20) {
          dVar44 = *(double *)(*(int *)(param1_00 + 0x400) + 8);
          if (0.0 < dVar44) {
            dVar10 = unnamed_function_2003();
            auStack_90._8_8_ =
                 (dVar10 * (dVar44 * 0.5 - dVar44 * -0.5) + dVar44 * -0.5) * 1000.0 * dVar9 +
                 (double)auStack_90._8_8_;
            uVar20 = *(uint *)(param1_00 + 0x404);
          }
          if ((2 < uVar20) &&
             (dVar44 = *(double *)(*(int *)(param1_00 + 0x400) + 0x10), 0.0 < dVar44)) {
            dVar10 = unnamed_function_2003();
            dStack_80 = (dVar10 * (dVar44 * 0.5 - dVar44 * -0.5) + dVar44 * -0.5) * 1000.0 * dVar9 +
                        dStack_80;
          }
        }
      }
      dVar44 = dVar53 * *(double *)(*(int *)(param1_00 + 0x540) + 0x398);
      auStack_90._8_8_ = dVar44 * (double)auStack_90._8_8_;
      auStack_90._0_8_ = dVar44 * (double)auStack_90._0_8_;
      dStack_80 = dVar44 * dStack_80;
      puVar21 = *(undefined4 **)(*(int *)(param1_00 + 0x540) + 0x3a8);
      if (((puVar21 != (undefined4 *)0x0) && (*(char *)(param1_00 + 0x4c0) == '\x01')) &&
         ((*(double *)(param1_00 + 0x3d8) == 2.0 || (*(char *)(puVar21 + 1) == '\x01')))) {
        (**(code **)((ulonglong)*(uint *)*puVar21 * 4))
                  (puVar21,&dStack_50,auStack_70,auStack_90,*(double *)(param1_00 + 0x3d8) != 2.0);
      }
      dVar44 = 0.0;
      dVar10 = *(double *)(param1_00 + 0x4a0);
      if ((*(double *)(param1_00 + 0x4a8) != 0.0 || dVar10 == 1.0) &&
         (dVar44 = dVar10, dVar10 == 4.0)) {
        dVar10 = unnamed_function_2003();
        dVar44 = 2.0;
        if (0.5 <= dVar10) {
          dVar44 = 3.0;
        }
      }
      if (*(int *)(param1_00 + 0x580) == 0) {
        puVar23 = (undefined8 *)0x178760;
      }
      else {
        puVar23 = (undefined8 *)(*(int *)(param1_00 + 0x57c) + 8);
      }
      dStack_a0 = 0.0;
      dStack_98 = 0.0;
      uStack_b0 = 0;
      dStack_a8 = 0.0;
      dStack_168 = dStack_50;
      auStack_160._8_8_ = dStack_40;
      auStack_160._0_8_ = dStack_48;
      dStack_138 = auStack_70._0_8_;
      dStack_130 = auStack_70._8_8_;
      dStack_128 = dStack_60;
      auStack_178._8_8_ = dVar27;
      auStack_178._0_8_ = dVar27;
      dStack_140 = dStack_40 - dVar39 * dStack_80;
      auStack_150._0_8_ = dStack_50 - dVar39 * auStack_90._0_8_;
      auStack_150._8_8_ = dStack_48 - dVar39 * auStack_90._8_8_;
      dStack_110 = dStack_80;
      auStack_120 = auStack_90;
      if (*(int *)(param1_00 + 0x4e4) == 0) {
        uStack_f8 = 0x3ff0000000000000;
      }
      else {
        uStack_f8 = *(undefined8 *)(*(int *)(param1_00 + 0x4e0) + 8);
      }
      if (*(int *)(param1_00 + 0x4f0) == 0) {
        dStack_f0 = 1.0;
      }
      else {
        dStack_f0 = *(double *)(*(int *)(param1_00 + 0x4ec) + 8);
      }
      dStack_e8 = (double)*puVar23;
      dStack_e0 = (double)puVar23[1];
      uStack_d8 = puVar23[2];
      auStack_d0._0_8_ = puVar23[3];
      dVar50 = *(double *)(param1_00 + 0x4b8);
      dVar52 = *(double *)(param1_00 + 0x4b0);
      dStack_108 = dVar54;
      dStack_100 = dVar57;
      dVar10 = unnamed_function_2003();
      auStack_d0._8_8_ = dVar52 + dVar10 * (dVar50 - dVar52);
      if (dVar44 == 2.0) {
        dStack_c0 = *(double *)(param1_00 + 0x4a8);
      }
      else {
        dStack_c0 = 0.0;
        if (dVar44 == 3.0) {
          dStack_c0 = -*(double *)(param1_00 + 0x4a8);
        }
      }
      dStack_98 = dVar43;
      dStack_a8 = dVar41;
      dStack_a0 = dVar42;
      iVar18 = *(int *)(param1_00 + 0x570) + *(int *)(param1_00 + 0x574) * 0xe8;
      iStack_14 = iVar18;
      uStack_10 = (double)CONCAT44(auStack_178,auStack_20 + 0xc);
      dStack_b8 = dVar44;
      piStack_8 = piVar19;
      if (*(int *)(param1_00 + 0x574) == *(int *)(param1_00 + 0x578)) {
        iVar18 = *(int *)(param1_00 + 0x574);
        uVar20 = iVar18 + 1;
        if (0x11a7b96 < uVar20) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar51 = *(uint *)(param1_00 + 0x578) << 1;
        if (uVar51 <= uVar20) {
          uVar51 = uVar20;
        }
        uVar36 = 0x11a7b96;
        if (*(uint *)(param1_00 + 0x578) < 0x8d3dcb) {
          uVar36 = uVar51;
        }
        if (uVar36 == 0) {
          iVar37 = 0;
        }
        else {
          if (0x11a7b96 < uVar36) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar37 = export::_Znwm(uVar36 * 0xe8);
        }
        iVar18 = iVar18 * 0xe8;
        memory_copy(0,0,0xe8,auStack_178,iVar37 + iVar18);
        iVar38 = *piVar19;
        if (iVar18 != 0) {
          memory_copy(0,0,iVar18,iVar38,iVar37);
        }
        *(uint *)(param1_00 + 0x578) = uVar36;
        *(uint *)(param1_00 + 0x574) = uVar20;
        *piVar19 = iVar37;
        if (iVar38 != 0) {
          unnamed_function_14769(iVar38);
        }
        *(int *)uStack_10 = iVar37 + iVar18 + 0xe8;
        iVar18 = iStack_14;
      }
      else {
        memory_copy(0,0,0xe8,auStack_178,iVar18);
        iVar18 = iVar18 + 0xe8;
      }
      uVar20 = (iVar18 - *(int *)(param1_00 + 0x570)) / 0xe8;
      *(uint *)(param1_00 + 0x574) = uVar20;
      uVar1 = (ulonglong)uVar25;
      uVar25 = uVar25 + 1;
    } while ((double)uVar1 < dVar28);
  }
code_r0x801ca4dd:
  pauVar22 = *(undefined1 (**) [16])(*(int *)(param1_00 + 0x5b4) + 4);
  puVar23 = *(undefined8 **)(*(int *)(param1_00 + 0x5ac) + 4);
  iVar35 = *(int *)(param1_00 + 0x540);
  dStack_c0 = 0.0;
  auStack_d0 = ZEXT816(0);
  pdVar8 = (double *)unnamed_function_4129(auStack_d0,iVar35 + 0x118,0);
  dVar28 = pdVar8[2];
  dVar32 = *pdVar8;
  dVar33 = pdVar8[1];
  uStack_10 = 0.0;
  _auStack_20 = ZEXT816(0);
  dStack_28 = 0.0;
  dStack_38 = 0.0;
  dStack_30 = 0.0;
  dStack_40 = 0.0;
  dStack_50 = 0.0;
  dStack_48 = 0.0;
  iVar16 = param4 + 0x118;
  pdVar8 = (double *)unnamed_function_4129(auStack_20,iVar16,0);
  dVar45 = pdVar8[2];
  dVar57 = *pdVar8;
  dVar9 = pdVar8[1];
  dVar54 = dVar45 * dVar45 + dVar57 * dVar57 + dVar9 * dVar9;
  dVar53 = 1.0 / SQRT(dVar54);
  if (dVar54 == 0.0) {
    dVar53 = 1.0;
  }
  pdVar8[2] = dVar45 * dVar53;
  pdVar8[1] = dVar9 * dVar53;
  *pdVar8 = dVar57 * dVar53;
  pdVar8 = (double *)unnamed_function_4129(&dStack_38,iVar16,1);
  dVar45 = pdVar8[2];
  dVar57 = *pdVar8;
  dVar9 = pdVar8[1];
  dVar54 = dVar45 * dVar45 + dVar57 * dVar57 + dVar9 * dVar9;
  dVar53 = 1.0 / SQRT(dVar54);
  if (dVar54 == 0.0) {
    dVar53 = 1.0;
  }
  pdVar8[2] = dVar45 * dVar53;
  pdVar8[1] = dVar9 * dVar53;
  *pdVar8 = dVar57 * dVar53;
  pdVar8 = (double *)unnamed_function_4129(&dStack_50,iVar16,2);
  dVar45 = pdVar8[2];
  dVar57 = *pdVar8;
  dVar9 = pdVar8[1];
  dVar54 = dVar45 * dVar45 + dVar57 * dVar57 + dVar9 * dVar9;
  dVar53 = 1.0 / SQRT(dVar54);
  if (dVar54 == 0.0) {
    dVar53 = 1.0;
  }
  pdVar8[2] = dVar45 * dVar53;
  pdVar8[1] = dVar9 * dVar53;
  *pdVar8 = dVar57 * dVar53;
  dStack_40 = -(dVar45 * dVar53);
  dStack_48 = -(dVar9 * dVar53);
  dStack_50 = -(dVar57 * dVar53);
  unnamed_function_6811(param1_00,0);
  memory_copy(0,0,0x80,param1_00 + 0x118,auStack_d0);
  unnamed_function_3199(auStack_d0);
  dVar45 = *(double *)(*(int *)(param1_00 + 0x540) + 0x380);
  dStack_e0 = 0.0;
  dStack_f0 = 0.0;
  dStack_e8 = 0.0;
  dStack_100 = 0.0;
  dStack_110 = 0.0;
  dStack_108 = 0.0;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = auStack_120._8_8_;
  auStack_120 = auVar5 << 0x40;
  dStack_130 = 0.0;
  dStack_128 = 0.0;
  iVar16 = 0;
  if (*(int *)(param1_00 + 0x574) != 0) {
    dVar28 = SQRT(dVar28 * dVar28 + dVar32 * dVar32 + dVar33 * dVar33);
    do {
      iVar16 = *(int *)(param1_00 + 0x570) + uVar26 * 0xe8;
      if (*(char *)(param1_00 + 0x4c1) == '\0') {
        dVar32 = *(double *)(param1_00 + 0x498);
        if (((5.0 < dVar32) || (dVar32 == 1.0)) || (dVar32 == 0.0)) {
          dStack_108 = dStack_30;
          dStack_100 = dStack_28;
          dStack_110 = dStack_38;
          dStack_e0 = -uStack_10;
          dStack_f0 = -auStack_20._0_8_;
          dStack_e8 = -auStack_20._8_8_;
          if (*(double *)(iVar16 + 0xb0) != 0.0) {
            dStack_140 = 0.0;
            auStack_150 = ZEXT816(0);
            dVar33 = *(double *)(iVar16 + 0xb0) * 0.017453292519943295 * 0.5;
            dStack_138 = unnamed_function_14698(dVar33);
            dVar32 = dStack_50;
            dStack_140 = unnamed_function_14710(dVar33);
            auStack_150._8_8_ = dStack_140 * dStack_48;
            auStack_150._0_8_ = dVar32 * dStack_140;
            dStack_140 = dStack_140 * dStack_40;
            unnamed_function_4128(&dStack_f0,auStack_150);
            unnamed_function_4128(&dStack_110,auStack_150);
          }
          dVar32 = dStack_f0;
          if (*(char *)(param1_00 + 0x4c2) != '\0') {
            dVar53 = *(double *)(iVar16 + 0x68);
            dVar33 = *(double *)(iVar16 + 0x60);
            dVar54 = *(double *)(iVar16 + 0x58);
            if (*(char *)(param1_00 + 0x4c0) == '\x01') {
              dVar9 = *(double *)(iVar35 + 0x160) * dVar53;
              dVar57 = *(double *)(iVar35 + 0x158) * dVar53;
              dVar53 = *(double *)(iVar35 + 0x168) * dVar53 +
                       *(double *)(iVar35 + 0x128) * dVar54 + dVar33 * *(double *)(iVar35 + 0x148);
              dVar57 = dVar57 + *(double *)(iVar35 + 0x118) * dVar54 +
                                dVar33 * *(double *)(iVar35 + 0x138);
              dVar33 = dVar9 + *(double *)(iVar35 + 0x120) * dVar54 +
                               dVar33 * *(double *)(iVar35 + 0x140);
              dVar9 = dVar53 * dVar53 + dVar57 * dVar57 + dVar33 * dVar33;
            }
            else {
              dVar9 = dVar53 * dVar53 + dVar54 * dVar54 + dVar33 * dVar33;
              dVar57 = dVar54;
            }
            dVar54 = 1.0 / SQRT(dVar9);
            if (dVar9 == 0.0) {
              dVar54 = 1.0;
            }
            dVar33 = dVar53 * dVar54 * uStack_10 +
                     dVar57 * dVar54 * (double)auStack_20._0_8_ + dVar33 * dVar54 * stack0xffffffe8;
            if (0.12 < dVar33) {
              *(undefined8 *)(iVar16 + 200) = 0x3ff0000000000000;
code_r0x801caa6c:
              dStack_e0 = -dStack_e0;
              dStack_e8 = -dStack_e8;
              dVar32 = -dStack_f0;
            }
            else if (dVar33 < -0.12) {
              *(undefined8 *)(iVar16 + 200) = 0xbff0000000000000;
            }
            else if (0.0 < *(double *)(iVar16 + 200)) goto code_r0x801caa6c;
          }
        }
        else if (dVar32 == 3.0) {
          dStack_100 = 0.0;
          dVar33 = *(double *)(iVar16 + 0xb0) * 0.017453292519943295;
          dVar32 = unnamed_function_14698(dVar33);
          dStack_108 = dVar32;
          dStack_110 = unnamed_function_14710(dVar33);
          dStack_e8 = -dStack_110;
          dStack_e0 = 0.0;
          if (*(char *)(param1_00 + 0x4c0) == '\x01') {
            dStack_e0 = *(double *)(iVar35 + 0x168) * 0.0;
            dStack_100 = dStack_e0 +
                         *(double *)(iVar35 + 0x128) * dStack_110 +
                         dVar32 * *(double *)(iVar35 + 0x148);
            dStack_e0 = dStack_e0 +
                        *(double *)(iVar35 + 0x128) * dVar32 +
                        dStack_e8 * *(double *)(iVar35 + 0x148);
            dVar33 = *(double *)(iVar35 + 0x158) * 0.0;
            dVar53 = dVar33 + *(double *)(iVar35 + 0x118) * dStack_110 +
                              dVar32 * *(double *)(iVar35 + 0x138);
            dVar33 = dVar33 + *(double *)(iVar35 + 0x118) * dVar32 +
                              dStack_e8 * *(double *)(iVar35 + 0x138);
            dVar54 = *(double *)(iVar35 + 0x160) * 0.0;
            dStack_108 = dVar54 + *(double *)(iVar35 + 0x120) * dStack_110 +
                                  dVar32 * *(double *)(iVar35 + 0x140);
            dVar54 = dVar54 + *(double *)(iVar35 + 0x120) * dVar32 +
                              dStack_e8 * *(double *)(iVar35 + 0x140);
            auVar55._0_8_ = dStack_100 * dStack_100 + dVar53 * dVar53 + dStack_108 * dStack_108;
            auVar55._8_8_ = dStack_e0 * dStack_e0 + dVar33 * dVar33 + dVar54 * dVar54;
            dVar32 = 1.0 / SQRT(auVar55._8_8_);
            auVar58 = f64x2_ne(ZEXT816(0),auVar55);
            if ((auVar58._8_4_ & 1) == 0) {
              dVar32 = 1.0;
            }
            dStack_e0 = dStack_e0 * dVar32;
            dStack_e8 = dVar54 * dVar32;
            dVar32 = dVar33 * dVar32;
            dStack_110 = 1.0 / SQRT(auVar55._0_8_);
            if ((auVar58._0_4_ & 1) == 0) {
              dStack_110 = 1.0;
            }
            dStack_100 = dStack_100 * dStack_110;
            dStack_108 = dStack_108 * dStack_110;
            dStack_110 = dVar53 * dStack_110;
          }
        }
        else {
          dStack_e8 = 0.0;
          dStack_e0 = 1.0;
          if (dStack_48 * 0.0 + dStack_50 * -0.0 < 0.0) {
            dStack_e0 = -1.0;
            dStack_e8 = -0.0;
          }
          dStack_100 = dStack_e8 * dStack_48 + dStack_e8 * -dStack_50;
          dStack_110 = dStack_e8 * 0.0 - dStack_e0 * dStack_48;
          dStack_108 = dStack_e0 * dStack_50 + (double)((ulonglong)-dStack_e8 & 0x8000000000000000);
          dVar33 = dStack_100 * dStack_100 + dStack_110 * dStack_110 + dStack_108 * dStack_108;
          dVar32 = 1.0 / SQRT(dVar33);
          if (dVar33 == 0.0) {
            dVar32 = 1.0;
          }
          dStack_100 = dStack_100 * dVar32;
          dStack_108 = dStack_108 * dVar32;
          dStack_110 = dStack_110 * dVar32;
          dVar32 = dStack_e8;
        }
      }
      else {
        dStack_e8 = SUB168(*(undefined1 (*) [16])(iVar16 + 0x18),0) -
                    SUB168(*(undefined1 (*) [16])(iVar16 + 0x30),0);
        dStack_e0 = SUB168(*(undefined1 (*) [16])(iVar16 + 0x18),8) -
                    SUB168(*(undefined1 (*) [16])(iVar16 + 0x30),8);
        dVar33 = *(double *)(iVar16 + 0x10) - *(double *)(iVar16 + 0x28);
        if (*(char *)(param1_00 + 0x4c0) == '\x01') {
          dVar32 = *(double *)(iVar16 + 0x20) - *(double *)(iVar16 + 0x38);
          dVar53 = *(double *)(iVar16 + 0x10) - *(double *)(iVar16 + 0x28);
          dVar54 = *(double *)(iVar16 + 0x18) - *(double *)(iVar16 + 0x30);
          dVar32 = dVar28 * SQRT(dVar32 * dVar32 + dVar53 * dVar53 + dVar54 * dVar54);
          dVar53 = *(double *)(iVar35 + 0x158) * dStack_e0 +
                   *(double *)(iVar35 + 0x118) * dVar33 + dStack_e8 * *(double *)(iVar35 + 0x138);
          auVar14[8] = SUB81(dStack_e0,0);
          auVar14._0_8_ = dStack_e0;
          auVar14[9] = (char)((ulonglong)dStack_e0 >> 8);
          auVar14[10] = (char)((ulonglong)dStack_e0 >> 0x10);
          auVar14[0xb] = (char)((ulonglong)dStack_e0 >> 0x18);
          auVar14[0xc] = (char)((ulonglong)dStack_e0 >> 0x20);
          auVar14[0xd] = (char)((ulonglong)dStack_e0 >> 0x28);
          auVar14[0xe] = (char)((ulonglong)dStack_e0 >> 0x30);
          auVar14[0xf] = (char)((ulonglong)dStack_e0 >> 0x38);
          auVar15[8] = SUB81(dStack_e8,0);
          auVar15._0_8_ = dStack_e8;
          auVar15[9] = (char)((ulonglong)dStack_e8 >> 8);
          auVar15[10] = (char)((ulonglong)dStack_e8 >> 0x10);
          auVar15[0xb] = (char)((ulonglong)dStack_e8 >> 0x18);
          auVar15[0xc] = (char)((ulonglong)dStack_e8 >> 0x20);
          auVar15[0xd] = (char)((ulonglong)dStack_e8 >> 0x28);
          auVar15[0xe] = (char)((ulonglong)dStack_e8 >> 0x30);
          auVar15[0xf] = (char)((ulonglong)dStack_e8 >> 0x38);
          dVar57 = SUB168(*(undefined1 (*) [16])(iVar35 + 0x160),0) * dStack_e0 +
                   SUB168(*(undefined1 (*) [16])(iVar35 + 0x120),0) * dVar33 +
                   dStack_e8 * SUB168(*(undefined1 (*) [16])(iVar35 + 0x140),0);
          dVar9 = SUB168(*(undefined1 (*) [16])(iVar35 + 0x160),8) * auVar14._8_8_ +
                  SUB168(*(undefined1 (*) [16])(iVar35 + 0x120),8) * dVar33 +
                  auVar15._8_8_ * SUB168(*(undefined1 (*) [16])(iVar35 + 0x140),8);
          dVar33 = dVar9 * dVar9 + dVar53 * dVar53 + dVar57 * dVar57;
          dVar54 = 1.0 / SQRT(dVar33);
          if (dVar33 == 0.0) {
            dVar54 = 1.0;
          }
          dVar33 = dVar32 * dVar53 * dVar54;
          dStack_e8 = dVar32 * dVar57 * dVar54;
          dStack_e0 = dVar32 * dVar9 * dVar54;
        }
        dVar54 = dStack_e0;
        dVar53 = dStack_e8;
        dVar32 = 0.0;
        dVar57 = dStack_e0 * dStack_e0 + dVar33 * dVar33 + dStack_e8 * dStack_e8;
        if (dVar57 == 0.0) {
          auVar34 = ZEXT816(0x3ff0000000000000) << 0x40;
        }
        else {
          dVar57 = SQRT(dVar57);
          dStack_f0 = dVar33;
          dVar32 = unnamed_function_14704(dVar57 / dVar28 + 1.0);
          dVar57 = (dVar32 + 1.0) / dVar57;
          dVar32 = dVar33 * dVar57;
          auVar34._0_8_ = dVar53 * dVar57;
          auVar34._8_8_ = dVar54 * dVar57;
        }
        dStack_e8 = auVar34._0_8_;
        dStack_e0 = auVar34._8_8_;
        dStack_100 = dVar32 * dStack_48 - dStack_e8 * dStack_50;
        dStack_110 = dStack_e8 * dStack_40 - dStack_e0 * dStack_48;
        dStack_108 = dStack_e0 * dStack_50 - dVar32 * dStack_40;
        dVar53 = dStack_100 * dStack_100 + dStack_110 * dStack_110 + dStack_108 * dStack_108;
        dVar33 = 1.0 / SQRT(dVar53);
        if (dVar53 == 0.0) {
          dVar33 = 1.0;
        }
        dStack_100 = dStack_100 * dVar33;
        dStack_110 = dStack_110 * dVar33;
        dStack_108 = dStack_108 * dVar33;
      }
      dStack_f0 = dVar45 * dVar28 * *(double *)(iVar16 + 0x78) * *(double *)(iVar16 + 0x88);
      dStack_e0 = dStack_f0 * dStack_e0;
      dStack_e8 = dStack_f0 * dStack_e8;
      dStack_f0 = dVar32 * dStack_f0;
      dVar32 = dVar45 * dVar28 * *(double *)(iVar16 + 0x70) * -*(double *)(iVar16 + 0x80);
      dStack_110 = dStack_110 * dVar32;
      dStack_108 = dVar32 * dStack_108;
      dStack_100 = dVar32 * dStack_100;
      dStack_140 = *(double *)(iVar16 + 0x20);
      auStack_150 = *(undefined1 (*) [16])(iVar16 + 0x10);
      if (*(char *)(param1_00 + 0x4c0) == '\x01') {
        unnamed_function_644(auStack_150,iVar35 + 0x118);
      }
      uVar25 = 0;
      puVar24 = puVar23;
      pauVar7 = pauVar22;
      do {
        dStack_130 = auStack_150._0_8_ - dStack_f0;
        dStack_128 = auStack_150._8_8_ - dStack_e8;
        if (1 < uVar25) {
          dStack_130 = dStack_f0 + auStack_150._0_8_;
          dStack_128 = dStack_e8 + auStack_150._8_8_;
        }
        auStack_120._0_8_ = dStack_140 - dStack_e0;
        if (1 < uVar25) {
          auStack_120._0_8_ = dStack_e0 + dStack_140;
        }
        if ((uVar25 & 1) == 0) {
          dStack_130 = dStack_110 + dStack_130;
          dStack_128 = dStack_108 + dStack_128;
          auStack_120._0_8_ = dStack_100 + (double)auStack_120._0_8_;
        }
        else {
          dStack_130 = dStack_130 - dStack_110;
          dStack_128 = dStack_128 - dStack_108;
          auStack_120._0_8_ = (double)auStack_120._0_8_ - dStack_100;
        }
        unnamed_function_644(&dStack_130,auStack_d0);
        *(float *)(puVar24 + 1) = (float)(double)auStack_120._0_8_;
        *puVar24 = CONCAT44((float)dStack_128,(float)dStack_130);
        auVar49._0_4_ = (float)SUB168(*(undefined1 (*) [16])(iVar16 + 0x90),0);
        auVar49._4_4_ = (float)SUB168(*(undefined1 (*) [16])(iVar16 + 0x90),8);
        auVar49._8_4_ = (float)SUB168(*(undefined1 (*) [16])(iVar16 + 0xa0),0);
        auVar49._12_4_ = (float)SUB168(*(undefined1 (*) [16])(iVar16 + 0xa0),8);
        *pauVar7 = auVar49;
        pauVar7 = pauVar7 + 1;
        puVar24 = (undefined8 *)((int)puVar24 + 0xc);
        uVar25 = uVar25 + 1;
      } while (uVar25 != 4);
      pauVar22 = pauVar22 + 4;
      puVar23 = puVar23 + 6;
      uVar26 = uVar26 + 1;
    } while (uVar26 < *(uint *)(param1_00 + 0x574));
    iVar16 = uVar26 * 6;
  }
  *(int *)(*(int *)(param1_00 + 0x5ac) + 0x24) = *(int *)(*(int *)(param1_00 + 0x5ac) + 0x24) + 1;
  iVar35 = *(int *)(param1_00 + 0x380);
  *(int *)(iVar35 + 0x34) = iVar16;
  *(undefined4 *)(iVar35 + 0x30) = 0;
  *(int *)(*(int *)(param1_00 + 0x5b4) + 0x24) = *(int *)(*(int *)(param1_00 + 0x5b4) + 0x24) + 1;
  return;
}



/* F1668   WASM index 1668  Address 0x801cb26e */

void unnamed_function_1668(undefined1 (*param1) [16],int *param2,double param3)

{
  double dVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  double *pdVar7;
  uint uVar8;
  undefined8 *puVar9;
  double *pdVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  int iVar18;
  undefined4 uVar19;
  double *pdVar20;
  undefined4 uVar21;
  double dVar22;
  double dVar23;
  
  iVar18 = 0;
  iVar6 = param2[1];
  if (iVar6 == 0) {
    *(undefined8 *)param1[1] = 0;
    *param1 = ZEXT816(0);
    return;
  }
  if (iVar6 == 1) {
    pdVar7 = (double *)*param2;
  }
  else {
    pdVar7 = (double *)*param2;
    if (*pdVar7 <= param3) {
      pdVar10 = pdVar7;
      if (param3 <= pdVar7[iVar6 * 5 + -5]) {
        while (*pdVar10 < param3) {
          pdVar10 = pdVar10 + 5;
          iVar18 = iVar18 + 1;
          if (iVar6 == iVar18) {
            pdVar10 = pdVar7 + iVar6 * 5;
            iVar18 = iVar6;
code_r0x801cb469:
            if (pdVar7[iVar18 * 5 + -4] == 1.0) {
              dVar14 = pdVar7[iVar18 * 5 + -5];
              dVar3 = NAN;
              dVar4 = NAN;
              dVar5 = NAN;
              uVar19 = 0;
              uVar21 = 0x7ff80000;
              uVar8 = *(uint *)((int)pdVar7 + iVar18 * 0x28 + -0x14);
              if (uVar8 != 0) {
                pdVar20 = *(double **)(pdVar7 + iVar18 * 5 + -3);
                dVar5 = *pdVar20;
                if (uVar8 == 1) {
                  uVar19 = 0;
                  uVar21 = 0x7ff80000;
                }
                else {
                  dVar4 = pdVar20[1];
                  if (uVar8 < 3) {
                    uVar19 = 0;
                    uVar21 = 0x7ff80000;
                  }
                  else {
                    uVar19 = SUB84(pdVar20[2],0);
                    uVar21 = (undefined4)((ulonglong)pdVar20[2] >> 0x20);
                  }
                }
              }
              uVar8 = *(uint *)(pdVar7 + iVar18 * 5 + -1);
              if (uVar8 == 0) {
                dVar15 = NAN;
                dVar17 = NAN;
              }
              else {
                pdVar20 = *(double **)((int)pdVar7 + iVar18 * 0x28 + -0xc);
                dVar17 = *pdVar20;
                if (uVar8 == 1) {
                  dVar15 = NAN;
                }
                else {
                  dVar15 = pdVar20[1];
                  if (2 < uVar8) {
                    dVar3 = (double)CONCAT44(uVar21,uVar19) + pdVar20[2];
                  }
                }
              }
              dVar16 = (param3 - dVar14) / (*pdVar10 - dVar14);
              dVar14 = NAN;
              uVar8 = *(uint *)((int)pdVar7 + iVar18 * 0x28 + 0x14);
              if (uVar8 == 0) {
                dVar23 = NAN;
                dVar13 = NAN;
              }
              else {
                pdVar7 = *(double **)(pdVar7 + iVar18 * 5 + 2);
                dVar13 = *pdVar7;
                if (uVar8 == 1) {
                  dVar23 = NAN;
                }
                else {
                  dVar23 = pdVar7[1];
                  if (2 < uVar8) {
                    dVar14 = pdVar7[2];
                  }
                }
              }
              dVar22 = 1.0 - dVar16;
              dVar1 = dVar22 * dVar22;
              dVar22 = dVar16 * dVar22 + dVar16 * dVar22;
              dVar16 = dVar16 * dVar16;
              *(double *)param1[1] =
                   dVar1 * (double)CONCAT44(uVar21,uVar19) + dVar22 * dVar3 + dVar16 * dVar14;
              *(double *)(*param1 + 8) = dVar1 * dVar4 + dVar22 * (dVar4 + dVar15) + dVar16 * dVar23
              ;
              *(double *)*param1 = dVar1 * dVar5 + dVar22 * (dVar5 + dVar17) + dVar16 * dVar13;
              return;
            }
            dVar14 = ABS((*pdVar10 - param3) / (*pdVar10 - pdVar7[iVar18 * 5 + -5]));
            dVar5 = NAN;
            dVar3 = NAN;
            dVar4 = NAN;
            uVar8 = *(uint *)((int)pdVar7 + iVar18 * 0x28 + -0x14);
            if (uVar8 == 0) {
              dVar15 = NAN;
            }
            else {
              pdVar10 = *(double **)(pdVar7 + iVar18 * 5 + -3);
              dVar4 = *pdVar10;
              if (uVar8 == 1) {
                dVar15 = NAN;
              }
              else {
                dVar3 = pdVar10[1];
                if (uVar8 < 3) {
                  dVar15 = NAN;
                }
                else {
                  dVar15 = dVar14 * pdVar10[2];
                }
              }
            }
            uVar8 = *(uint *)((int)pdVar7 + iVar18 * 0x28 + 0x14);
            if (uVar8 == 0) {
              dVar17 = NAN;
              dVar16 = NAN;
            }
            else {
              pdVar7 = *(double **)(pdVar7 + iVar18 * 5 + 2);
              dVar16 = *pdVar7;
              if (uVar8 == 1) {
                dVar17 = NAN;
              }
              else {
                dVar17 = pdVar7[1];
                if (2 < uVar8) {
                  dVar5 = pdVar7[2];
                }
              }
            }
            dVar23 = 1.0 - dVar14;
            *(double *)param1[1] = dVar15 + dVar23 * dVar5;
            *(double *)(*param1 + 8) = dVar14 * dVar3 + dVar23 * dVar17;
            *(double *)*param1 = dVar14 * dVar4 + dVar23 * dVar16;
            return;
          }
        }
        if (iVar18 != 0) goto code_r0x801cb469;
        uVar2 = 0x7ff8000000000000;
        uVar8 = *(uint *)((int)pdVar10 + 0x14);
        if (uVar8 == 0) {
          uVar12 = 0x7ff8000000000000;
          uVar11 = 0x7ff8000000000000;
        }
        else {
          puVar9 = *(undefined8 **)(pdVar10 + 2);
          uVar11 = *puVar9;
          if (uVar8 == 1) {
            uVar12 = 0x7ff8000000000000;
          }
          else {
            uVar12 = puVar9[1];
            if (2 < uVar8) {
              uVar2 = puVar9[2];
            }
          }
        }
      }
      else {
        uVar2 = 0x7ff8000000000000;
        uVar8 = *(uint *)((int)pdVar7 + iVar6 * 0x28 + -0x14);
        if (uVar8 == 0) {
          uVar12 = 0x7ff8000000000000;
          uVar11 = 0x7ff8000000000000;
        }
        else {
          puVar9 = *(undefined8 **)(pdVar7 + iVar6 * 5 + -3);
          uVar11 = *puVar9;
          if (uVar8 == 1) {
            uVar12 = 0x7ff8000000000000;
          }
          else {
            uVar12 = puVar9[1];
            if (2 < uVar8) {
              uVar2 = puVar9[2];
            }
          }
        }
      }
      goto code_r0x801cb795;
    }
  }
  uVar2 = 0x7ff8000000000000;
  uVar8 = *(uint *)((int)pdVar7 + 0x14);
  if (uVar8 == 0) {
    uVar12 = 0x7ff8000000000000;
    uVar11 = 0x7ff8000000000000;
  }
  else {
    puVar9 = *(undefined8 **)(pdVar7 + 2);
    uVar11 = *puVar9;
    if (uVar8 == 1) {
      uVar12 = 0x7ff8000000000000;
    }
    else {
      uVar12 = puVar9[1];
      if (2 < uVar8) {
        uVar2 = puVar9[2];
      }
    }
  }
code_r0x801cb795:
  *(undefined8 *)param1[1] = uVar2;
  *(undefined8 *)(*param1 + 8) = uVar12;
  *(undefined8 *)*param1 = uVar11;
  return;
}



/* F1669   WASM index 1669  Address 0x801cb7ae */

/* WARNING: Removing unreachable block (ram,0x801d0156) */
/* WARNING: Removing unreachable block (ram,0x801cc27e) */
/* WARNING: Removing unreachable block (ram,0x801cc28b) */
/* WARNING: Removing unreachable block (ram,0x801cc29c) */
/* WARNING: Removing unreachable block (ram,0x801cc29a) */
/* WARNING: Removing unreachable block (ram,0x801cc2b5) */
/* WARNING: Removing unreachable block (ram,0x801cc2c1) */
/* WARNING: Removing unreachable block (ram,0x801cc2bf) */
/* WARNING: Removing unreachable block (ram,0x801cc2da) */
/* WARNING: Removing unreachable block (ram,0x801cc2ee) */
/* WARNING: Removing unreachable block (ram,0x801cc2eb) */
/* WARNING: Removing unreachable block (ram,0x801cee04) */
/* WARNING: Removing unreachable block (ram,0x801cf106) */

undefined4 *
unnamed_function_1669(undefined4 *param1,undefined4 param2,int param3,undefined1 (*param4) [16])

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 (**ppauVar15) [16];
  undefined1 (*pauVar16) [16];
  double *param1_00;
  undefined1 (*pauVar17) [16];
  double *pdVar18;
  double *pdVar19;
  char cVar20;
  undefined1 auVar21 [16];
  char *pcVar22;
  int iVar23;
  undefined4 uVar24;
  byte *pbVar25;
  int *piVar26;
  undefined8 *puVar27;
  int *piVar28;
  undefined4 *puVar29;
  int *piVar30;
  undefined4 *******pppppppuVar31;
  undefined8 *******pppppppuVar32;
  undefined8 *puVar33;
  int iVar34;
  int *piVar35;
  int *piVar36;
  int iVar37;
  int *piVar38;
  int iVar39;
  undefined1 (*pauVar40) [16];
  int *piVar41;
  uint param1_01;
  undefined8 *****pppppuVar42;
  double *pdVar43;
  uint uVar44;
  uint uVar45;
  double *pdVar46;
  undefined8 uVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  undefined1 auVar51 [16];
  int iVar52;
  undefined4 uVar53;
  undefined1 (*pauVar54) [16];
  int iVar55;
  undefined8 ******ppppppuVar56;
  uint uVar57;
  undefined1 (*pauVar58) [16];
  undefined8 ****ppppuVar59;
  int *piVar60;
  int *piVar61;
  undefined8 uVar62;
  double dVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  int iVar71;
  uint uVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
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
  double dStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  int iStack_290;
  int iStack_28c;
  int iStack_288;
  undefined4 uStack_284;
  int *piStack_280;
  int iStack_27c;
  int iStack_278;
  undefined8 ******ppppppuStack_274;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 ******ppppppuStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 (*pauStack_220) [16];
  uint uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 (*pauStack_210) [16];
  uint uStack_20c;
  undefined4 uStack_208;
  undefined8 *puStack_204;
  undefined4 uStack_200;
  undefined2 uStack_1fc;
  undefined1 uStack_1fa;
  undefined1 uStack_1f9;
  undefined1 uStack_1f8;
  undefined1 uStack_1f7;
  undefined1 uStack_1f6;
  char cStack_1f5;
  int *piStack_1f4;
  undefined8 **ppuStack_1f0;
  undefined4 uStack_1ec;
  undefined8 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  uint uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined2 uStack_170;
  int iStack_16c;
  ulonglong uStack_168;
  int iStack_160;
  ulonglong uStack_15c;
  int iStack_154;
  ulonglong uStack_150;
  int iStack_148;
  ulonglong uStack_144;
  int iStack_13c;
  ulonglong uStack_138;
  int iStack_130;
  ulonglong uStack_12c;
  int iStack_124;
  ulonglong uStack_120;
  int iStack_118;
  ulonglong uStack_114;
  int iStack_10c;
  ulonglong uStack_108;
  int iStack_100;
  ulonglong uStack_fc;
  int iStack_f4;
  ulonglong uStack_f0;
  int iStack_e8;
  ulonglong uStack_e4;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined5 uStack_a8;
  undefined4 uStack_a3;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined1 uStack_9c;
  int iStack_98;
  ulonglong uStack_94;
  int iStack_8c;
  ulonglong uStack_88;
  int iStack_80;
  ulonglong uStack_7c;
  int iStack_74;
  ulonglong uStack_70;
  int iStack_68;
  ulonglong uStack_64;
  int iStack_5c;
  ulonglong uStack_58;
  int iStack_50;
  ulonglong uStack_4c;
  int iStack_44;
  ulonglong uStack_40;
  int iStack_38;
  ulonglong uStack_34;
  undefined8 *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  int *piStack_c;
  int *piStack_8;
  undefined8 *puStack_4;
  
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  param1[3] = iRam001e4880;
  memory_fill(0,0x4c,0,param1 + 5);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar70._8_8_ = 0x3ff0000000000000;
  auVar70._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x1c) = auVar70;
  auVar64._8_8_ = 0x3ff0000000000000;
  auVar64._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x18) = auVar64;
  *(undefined8 *)(param1 + 0x24) = 0;
  memory_copy(0,0,0x80,0x1787d8,param1 + 0x26);
  memory_copy(0,0,0x80,0x1787d8,param1 + 0x46);
  param1[0x66] = 0x101;
  memory_fill(0,0x50,0,param1 + 0x68);
  param1[0x80] = 1;
  *(undefined8 *)(param1 + 0x7e) = 0;
  param1[0x7c] = 0x1000001;
  *(undefined1 (*) [16])(param1 + 0x81) = ZEXT816(0);
  param1[0x85] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x86) = ZEXT816(0);
  param1[0x8a] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x8b) = ZEXT816(0);
  param1[0x97] = 0x1743cc;
  param1[0x96] = 0x173;
  param1[0x93] = 0x1743cc;
  param1[0x92] = 0x173;
  param1[0x8f] = 0x3f800000;
  memory_copy(0,0,0x80,0x1787d8,param1 + 0x98);
  memory_copy(0,0,0x48,0x178790,param1 + 0xb8);
  param1[0xcf] = 0;
  *(undefined1 (*) [16])(param1 + 0xca) = ZEXT816(0);
  *(undefined1 *)(param1 + 0xce) = 0;
  *(undefined8 *)(param1 + 0xd0) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xd4) = ZEXT816(0);
  *(undefined8 *)(param1 + 0xd2) = 0;
  param1[0xdf] = 0x1743cc;
  param1[0xde] = 0x174;
  *(undefined8 *)(param1 + 0xda) = 0;
  *(undefined8 *)(param1 + 0xd8) = 0x3ff0000000000000;
  *(undefined1 *)(param1 + 4) = 1;
  *param1 = 0x178788;
  *(undefined1 (*) [16])(param1 + 0xe0) = *param4;
  *(undefined1 (*) [16])(param1 + 0xe4) = param4[1];
  iVar52 = *(int *)(param4[2] + 4);
  param1[0xe9] = iVar52;
  uVar53 = *(undefined4 *)param4[2];
  param1[0xe8] = uVar53;
  puStack_4 = (undefined8 *)(param1 + 0x81);
  if (iVar52 == 0) {
    param1[0xeb] = 0;
    param1[0xea] = uVar53;
  }
  else {
    *(int *)(iVar52 + 4) = *(int *)(iVar52 + 4) + 1;
    iVar52 = *(int *)(param4[2] + 4);
    param1[0xeb] = iVar52;
    param1[0xea] = *(undefined4 *)param4[2];
    if (iVar52 != 0) {
      *(int *)(iVar52 + 4) = *(int *)(iVar52 + 4) + 1;
    }
  }
  param1[0xee] = 0;
  *(undefined8 *)(param1 + 0xec) = 0;
  uStack_1b0 = CONCAT44(uStack_1b0._4_4_,0xa000000);
  uStack_1b8 = uRam0012f7cf;
  uStack_1b0 = CONCAT62(uStack_1b0._2_6_,uRam0012f7d7);
  puStack_10 = &uStack_1b8;
  unnamed_function_605(&piStack_c,&puStack_4,puStack_10,&puStack_10);
  piStack_c[6] = 0;
  piStack_c[7] = 0x3ff00000;
  if (uStack_1b0._3_1_ < '\0') {
    unnamed_function_14769((int *)uStack_1b8);
  }
  uStack_18 = 9;
  uStack_1c = 0x135bbb;
  uStack_1c0 = 0x900135bbb;
  pcVar22 = (char *)unnamed_function_7014(param2,&uStack_1c0);
  piVar26 = (int *)0x1c0b78;
  if (*pcVar22 == '\x04') {
    piVar26 = *(int **)(pcVar22 + 0x18);
  }
  if (piVar26[1] != 0) {
    iVar34 = piVar26[1] * 0x28;
    iVar52 = *piVar26;
    do {
      auStack_180._8_8_ = 0x7ff8000000000000;
      auStack_180._0_8_ = 0x7ff8000000000000;
      auStack_190._8_8_ = 0x7ff8000000000000;
      auStack_190._0_8_ = 0x7ff8000000000000;
      auStack_1a0._8_8_ = 0x7ff8000000000000;
      auStack_1a0._0_8_ = 0x7ff8000000000000;
      uStack_170 = 0;
      uStack_1a8 = 0;
      uStack_1b0 = 0;
      uStack_1b8 = 0x7ff8000000000000;
      memory_fill(0,0x90,0,&iStack_16c);
      auStack_b8._8_8_ = 0x7ff8000000000000;
      auStack_b8._0_8_ = 0x7ff8000000000000;
      auStack_c8._8_8_ = 0x7ff8000000000000;
      auStack_c8._0_8_ = 0x7ff8000000000000;
      auStack_d8._8_8_ = 0x7ff8000000000000;
      auStack_d8._0_8_ = 0x7ff8000000000000;
      uStack_9f = 0;
      uStack_9e = 0;
      uStack_9d = 0;
      uStack_a8 = 0;
      uStack_a3 = 0x7ff800;
      uStack_9c = 0;
      memory_fill(0,0x78,0,&iStack_98);
      piStack_1f4 = (int *)0x9;
      uStack_1f8 = 0x4f;
      uStack_1f7 = 0x36;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_228 = 0x90014364f;
      iVar23 = unnamed_function_7015(iVar52,&uStack_228);
      if (iVar23 == 0) {
        uStack_1b8 = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 9;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x14364f;
        uStack_230 = 0x90014364f;
        pbVar25 = (byte *)unnamed_function_7014(iVar52,&uStack_230);
        if (*pbVar25 == 0) {
          uStack_1b8 = 0;
        }
        else {
          uStack_1b8 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uStack_1b8 = 0x7ff8000000000000;
          }
        }
      }
      uStack_1d0 = 0x800139b95;
      uStack_238 = 0x800139b95;
      pcVar22 = (char *)unnamed_function_7014(iVar52,&uStack_238);
      piVar26 = (int *)0x1c0b78;
      if (*pcVar22 == '\x04') {
        piVar26 = *(int **)(pcVar22 + 0x18);
      }
      if (piVar26[1] != 0) {
        iVar37 = piVar26[1] * 0x28;
        iVar23 = *piVar26;
        do {
          puStack_1e8 = (undefined8 *)0x0;
          uStack_1e4 = 0;
          uStack_1e0 = 0;
          puStack_1dc = (undefined8 *)0x0;
          uStack_1d8 = 0;
          uStack_1d4 = 0;
          ppuStack_1f0 = (undefined8 **)0x0;
          uStack_1ec = 0x7ff80000;
          uStack_1f8 = 0;
          uStack_1f7 = 0;
          uStack_1f6 = 0;
          cStack_1f5 = 0;
          piStack_1f4 = (int *)0x7ff80000;
          uStack_200._0_2_ = 4;
          uStack_200._2_1_ = 0;
          uStack_200._3_1_ = 0;
          puStack_204 = (undefined8 *)0x143620;
          uStack_240 = 0x400143620;
          iVar39 = unnamed_function_7015(iVar23,&uStack_240);
          if (iVar39 == 0) {
            uVar47 = 0x7ff8000000000000;
          }
          else {
            uStack_1c4 = 4;
            uStack_1c8 = (undefined1 (**) [16])0x143620;
            uStack_248 = 0x400143620;
            pbVar25 = (byte *)unnamed_function_7014(iVar23,&uStack_248);
            if (*pbVar25 == 0) {
              uVar47 = 0;
            }
            else {
              uVar47 = *(undefined8 *)(pbVar25 + 8);
              if (2 < *pbVar25) {
                uVar47 = 0x7ff8000000000000;
              }
            }
          }
          uStack_1f8 = (undefined1)uVar47;
          uStack_1f7 = (undefined1)((ulonglong)uVar47 >> 8);
          uStack_1f6 = (undefined1)((ulonglong)uVar47 >> 0x10);
          cStack_1f5 = (char)((ulonglong)uVar47 >> 0x18);
          piStack_1f4 = (int *)((ulonglong)uVar47 >> 0x20);
          uStack_200._0_2_ = 6;
          uStack_200._2_1_ = 0;
          uStack_200._3_1_ = 0;
          puStack_204 = (undefined8 *)0x13f9d5;
          uStack_250 = 0x60013f9d5;
          iVar39 = unnamed_function_7015(iVar23,&uStack_250);
          if (iVar39 == 0) {
            uVar47 = 0x7ff8000000000000;
          }
          else {
            uStack_1c4 = 6;
            uStack_1c8 = (undefined1 (**) [16])0x13f9d5;
            uStack_258 = 0x13f9d5;
            uStack_254 = 6;
            pbVar25 = (byte *)unnamed_function_7014(iVar23,&uStack_258);
            if (*pbVar25 == 0) {
              uVar47 = 0;
            }
            else {
              uVar47 = *(undefined8 *)(pbVar25 + 8);
              if (2 < *pbVar25) {
                uVar47 = 0x7ff8000000000000;
              }
            }
          }
          ppuStack_1f0 = (undefined8 **)uVar47;
          uStack_1ec = (undefined4)((ulonglong)uVar47 >> 0x20);
          unnamed_function_1663(&puStack_204,iVar23,0x139b95);
          if (puStack_1e8 != (undefined8 *)0x0) {
            uStack_1e4 = 0;
            unnamed_function_14769(puStack_1e8);
          }
          puStack_1e8 = puStack_204;
          uStack_1e4 = CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200));
          uStack_1e0 = (undefined4)
                       (CONCAT17(uStack_1f9,CONCAT16(uStack_1fa,CONCAT24(uStack_1fc,uStack_1e4))) >>
                       0x20);
          unnamed_function_1663(&puStack_204,iVar23,0x13b8a5);
          if (puStack_1dc != (undefined8 *)0x0) {
            uStack_1d8 = 0;
            unnamed_function_14769(puStack_1dc);
          }
          uVar53 = uStack_1e0;
          puStack_1dc = puStack_204;
          uStack_1d8 = CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200));
          uStack_1d4 = (undefined4)
                       (CONCAT17(uStack_1f9,CONCAT16(uStack_1fa,CONCAT24(uStack_1fc,uStack_1d8))) >>
                       0x20);
          uVar24 = uStack_1d4;
          uVar45 = uStack_1b0._4_4_;
          if (uStack_1b0._4_4_ == uStack_1a8) {
            uVar44 = uStack_1b0._4_4_ + 1;
            if (0x6666666 < uVar44) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar72 = uStack_1a8 << 1;
            if (uStack_1a8 << 1 <= uVar44) {
              uVar72 = uVar44;
            }
            uVar44 = 0x6666666;
            if (uStack_1a8 < 0x3333333) {
              uVar44 = uVar72;
            }
            if (0x6666666 < uVar44) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar39 = export::_Znwm(uVar44 * 0x28);
            pauVar54 = (undefined1 (*) [16])(iVar39 + uVar45 * 0x28);
            auVar10[1] = uStack_1f7;
            auVar10[0] = uStack_1f8;
            auVar10[2] = uStack_1f6;
            auVar10[3] = cStack_1f5;
            auVar10._4_4_ = piStack_1f4;
            auVar10._8_4_ = ppuStack_1f0;
            auVar10._12_4_ = uStack_1ec;
            *pauVar54 = auVar10;
            auVar12._4_4_ = uStack_1e4;
            auVar12._0_4_ = puStack_1e8;
            auVar12._8_4_ = uStack_1e0;
            auVar12._12_4_ = puStack_1dc;
            puStack_1e8 = (undefined8 *)0x0;
            uStack_1e4 = 0;
            pauVar54[1] = auVar12;
            uVar47 = CONCAT44(uStack_1d4,uStack_1d8);
            uStack_1e0 = 0;
            puStack_1dc = (undefined8 *)0x0;
            uStack_1d8 = 0;
            uStack_1d4 = 0;
            *(undefined8 *)pauVar54[2] = uVar47;
            pauVar40 = (undefined1 (*) [16])((int)pauVar54 + uStack_1b0._4_4_ * -0x28);
            if (uStack_1b0._4_4_ != 0) {
              pauVar58 = (undefined1 (*) [16])uStack_1b0;
              iVar39 = uStack_1b0._4_4_ * 0x28;
              pauVar16 = (undefined1 (*) [16])uStack_1b0;
              pauVar17 = pauVar40;
              do {
                *pauVar17 = *pauVar16;
                uVar47 = *(undefined8 *)pauVar16[1];
                *(undefined8 *)pauVar16[1] = 0;
                *(undefined8 *)pauVar17[1] = uVar47;
                uVar53 = *(undefined4 *)(pauVar16[1] + 8);
                *(undefined4 *)(pauVar16[1] + 8) = 0;
                *(undefined4 *)(pauVar17[1] + 8) = uVar53;
                uVar47 = *(undefined8 *)(pauVar16[1] + 0xc);
                *(undefined8 *)(pauVar16[1] + 0xc) = 0;
                *(undefined8 *)(pauVar17[1] + 0xc) = uVar47;
                uVar53 = *(undefined4 *)(pauVar16[2] + 4);
                *(undefined4 *)(pauVar16[2] + 4) = 0;
                *(undefined4 *)(pauVar17[2] + 4) = uVar53;
                pauVar17 = (undefined1 (*) [16])(pauVar17[2] + 8);
                pauVar16 = (undefined1 (*) [16])(pauVar16[2] + 8);
              } while (pauVar16 !=
                       (undefined1 (*) [16])((int)(undefined1 (*) [16])uStack_1b0 + iVar39));
              iVar71 = 0;
              do {
                iVar55 = *(int *)(pauVar58[1] + iVar71 + 0xc);
                if (iVar55 != 0) {
                  *(undefined4 *)(pauVar58[2] + iVar71) = 0;
                  unnamed_function_14769(iVar55);
                }
                iVar55 = *(int *)(pauVar58[1] + iVar71);
                if (iVar55 != 0) {
                  *(undefined4 *)(pauVar58[1] + iVar71 + 4) = 0;
                  unnamed_function_14769(iVar55);
                }
                iVar71 = iVar71 + 0x28;
              } while (iVar39 != iVar71);
            }
            iVar39 = (int)uStack_1b0;
            uStack_1b0 = CONCAT44(((int)pauVar54 + (0x28 - (int)pauVar40)) / 0x28,pauVar40);
            uStack_1a8 = uVar44;
            if (iVar39 != 0) {
              unnamed_function_14769(iVar39);
            }
          }
          else {
            pauVar54 = (undefined1 (*) [16])
                       ((int)(undefined1 (*) [16])uStack_1b0 + uStack_1b0._4_4_ * 0x28);
            auVar9[1] = uStack_1f7;
            auVar9[0] = uStack_1f8;
            auVar9[2] = uStack_1f6;
            auVar9[3] = cStack_1f5;
            auVar9._4_4_ = piStack_1f4;
            auVar9._8_4_ = ppuStack_1f0;
            auVar9._12_4_ = uStack_1ec;
            *pauVar54 = auVar9;
            uVar47 = CONCAT44(uStack_1e4,puStack_1e8);
            puStack_1e8 = (undefined8 *)0x0;
            uStack_1e4 = 0;
            *(undefined8 *)pauVar54[1] = uVar47;
            uStack_1e0 = 0;
            *(undefined4 *)(pauVar54[1] + 8) = uVar53;
            uVar47 = CONCAT44(uStack_1d8,puStack_204);
            puStack_1dc = (undefined8 *)0x0;
            uStack_1d8 = 0;
            *(undefined8 *)(pauVar54[1] + 0xc) = uVar47;
            uStack_1d4 = 0;
            *(undefined4 *)(pauVar54[2] + 4) = uVar24;
          }
          uStack_1b0 = CONCAT44(((int)pauVar54 + (0x28 - (int)(undefined1 (*) [16])uStack_1b0)) /
                                0x28,(undefined1 (*) [16])uStack_1b0);
          if (puStack_1dc != (undefined8 *)0x0) {
            uStack_1d8 = 0;
            unnamed_function_14769(puStack_1dc);
          }
          if (puStack_1e8 != (undefined8 *)0x0) {
            uStack_1e4 = 0;
            unnamed_function_14769(puStack_1e8);
          }
          iVar23 = iVar23 + 0x28;
          iVar37 = iVar37 + -0x28;
        } while (iVar37 != 0);
      }
      uStack_208 = (undefined1 (**) [16])0x7;
      uStack_20c = 0x137a76;
      uStack_260 = 0x137a76;
      ppppppuStack_25c = (undefined4 *******)0x7;
      uVar53 = unnamed_function_7014(iVar52,&uStack_260);
      piStack_1f4 = (int *)0x10;
      uStack_1f8 = 0x65;
      uStack_1f7 = 0x19;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      uStack_268 = 0x1000131965;
      uVar47 = 0x7ff8000000000000;
      iVar23 = unnamed_function_7015(uVar53,&uStack_268);
      if (iVar23 == 0) {
        uVar62 = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 0x10;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x131965;
        uStack_270 = 0x1000131965;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_270);
        if (*pbVar25 == 0) {
          uVar62 = 0;
        }
        else {
          uVar62 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar62 = 0x7ff8000000000000;
          }
        }
      }
      auStack_1a0._0_8_ = uVar62;
      piStack_1f4 = (int *)0xb;
      uStack_1f8 = 0xdf;
      uStack_1f7 = 0xd3;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      iStack_278 = 0x13d3df;
      ppppppuStack_274 = (undefined8 ******)0xb;
      iVar23 = unnamed_function_7015(uVar53,&iStack_278);
      if (iVar23 != 0) {
        uStack_200._0_2_ = 0xb;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x13d3df;
        piStack_280 = (int *)0x13d3df;
        iStack_27c = 0xb;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&piStack_280);
        if (*pbVar25 == 0) {
          uVar47 = 0;
        }
        else {
          uVar47 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar47 = 0x7ff8000000000000;
          }
        }
      }
      auStack_1a0._8_8_ = uVar47;
      piStack_1f4 = (int *)0x9;
      uStack_1f8 = 0xba;
      uStack_1f7 = 0x89;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      iStack_288 = 0x1389ba;
      uStack_284 = 9;
      uVar24 = unnamed_function_7014(uVar53,&iStack_288);
      uVar24 = unnamed_function_7010(uVar24);
      uStack_170 = CONCAT11(uStack_170._1_1_,(char)uVar24);
      piStack_1f4 = (int *)0x9;
      uStack_1f8 = 0x4a;
      uStack_1f7 = 0x19;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      iStack_290 = 0x13194a;
      iStack_28c = 9;
      uVar47 = 0x7ff8000000000000;
      iVar23 = unnamed_function_7015(uVar53,&iStack_290);
      if (iVar23 == 0) {
        uVar62 = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 9;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x13194a;
        uStack_298 = 0x90013194a;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_298);
        if (*pbVar25 == 0) {
          uVar62 = 0;
        }
        else {
          uVar62 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar62 = 0x7ff8000000000000;
          }
        }
      }
      auStack_190._0_8_ = uVar62;
      piStack_1f4 = (int *)0x5;
      uStack_1f8 = 0x94;
      uStack_1f7 = 0x2f;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_2a0 = 0x500142f94;
      iVar23 = unnamed_function_7015(uVar53,&uStack_2a0);
      if (iVar23 != 0) {
        uStack_200._0_2_ = 5;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x142f94;
        uStack_2a8 = 0x500142f94;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_2a8);
        if (*pbVar25 == 0) {
          uVar47 = 0;
        }
        else {
          uVar47 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar47 = 0x7ff8000000000000;
          }
        }
      }
      auStack_190._8_8_ = uVar47;
      piStack_1f4 = (int *)0xc;
      uStack_1f8 = 0xa7;
      uStack_1f7 = 0x2e;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_2b0 = 0xc00142ea7;
      iVar23 = unnamed_function_7015(uVar53,&uStack_2b0);
      if (iVar23 == 0) {
        uVar47 = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 0xc;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x142ea7;
        uStack_2b8 = 0xc00142ea7;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_2b8);
        if (*pbVar25 == 0) {
          uVar47 = 0;
        }
        else {
          uVar47 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar47 = 0x7ff8000000000000;
          }
        }
      }
      auStack_180._0_8_ = uVar47;
      unnamed_function_1663(&uStack_1f8,uVar53,0x140e99);
      if (iStack_16c != 0) {
        uStack_168 = uStack_168 & 0xffffffff00000000;
        unnamed_function_14769(iStack_16c);
      }
      iStack_16c = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_168 = CONCAT44(ppuStack_1f0,piStack_1f4);
      piStack_1f4 = (int *)0xe;
      uStack_1f8 = 100;
      uStack_1f7 = 0x41;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      uStack_2c0 = 0xe00134164;
      iVar23 = unnamed_function_7015(uVar53,&uStack_2c0);
      if (iVar23 == 0) {
        auStack_180._8_8_ = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 0xe;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x134164;
        uStack_2c8 = 0xe00134164;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_2c8);
        if (*pbVar25 == 0) {
          auStack_180._8_8_ = 0;
        }
        else {
          auStack_180._8_8_ = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            auStack_180._8_8_ = 0x7ff8000000000000;
          }
        }
      }
      piStack_1f4 = (int *)0xc;
      uStack_1f8 = 0xf3;
      uStack_1f7 = 0x4d;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      dStack_2d0 = 2.54646069323865e-313;
      uVar24 = unnamed_function_7014(uVar53,&dStack_2d0);
      uVar24 = unnamed_function_7010(uVar24);
      uStack_170 = CONCAT11((char)uVar24,(undefined1)uStack_170);
      unnamed_function_1663(&uStack_1f8,uVar53,0x139c18);
      if (iStack_160 != 0) {
        uStack_15c = uStack_15c & 0xffffffff00000000;
        unnamed_function_14769(iStack_160);
      }
      iStack_160 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_15c = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x13435f);
      if (iStack_154 != 0) {
        uStack_150 = uStack_150 & 0xffffffff00000000;
        unnamed_function_14769(iStack_154);
      }
      iStack_154 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_150 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x12e492);
      if (iStack_148 != 0) {
        uStack_144 = uStack_144 & 0xffffffff00000000;
        unnamed_function_14769(iStack_148);
      }
      iStack_148 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_144 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x15026b);
      if (iStack_13c != 0) {
        uStack_138 = uStack_138 & 0xffffffff00000000;
        unnamed_function_14769(iStack_13c);
      }
      iStack_13c = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_138 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x14fe96);
      if (iStack_130 != 0) {
        uStack_12c = uStack_12c & 0xffffffff00000000;
        unnamed_function_14769(iStack_130);
      }
      iStack_130 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_12c = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x14fde0);
      if (iStack_124 != 0) {
        uStack_120 = uStack_120 & 0xffffffff00000000;
        unnamed_function_14769(iStack_124);
      }
      iStack_124 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_120 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x12e46c);
      if (iStack_118 != 0) {
        uStack_114 = uStack_114 & 0xffffffff00000000;
        unnamed_function_14769(iStack_118);
      }
      iStack_118 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_114 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x146089);
      if (iStack_10c != 0) {
        uStack_108 = uStack_108 & 0xffffffff00000000;
        unnamed_function_14769(iStack_10c);
      }
      iStack_10c = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_108 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x14379b);
      if (iStack_100 != 0) {
        uStack_fc = uStack_fc & 0xffffffff00000000;
        unnamed_function_14769(iStack_100);
      }
      iStack_100 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_fc = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x1502b3);
      if (iStack_f4 != 0) {
        uStack_f0 = uStack_f0 & 0xffffffff00000000;
        unnamed_function_14769(iStack_f4);
      }
      iStack_f4 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_f0 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x14fedf);
      if (iStack_e8 != 0) {
        uStack_e4 = uStack_e4 & 0xffffffff00000000;
        unnamed_function_14769(iStack_e8);
      }
      iStack_e8 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_e4 = CONCAT44(ppuStack_1f0,piStack_1f4);
      pauStack_210 = (undefined1 (*) [16])0x8;
      uStack_214 = 0x1445df;
      uStack_2d8 = 0x8001445df;
      uVar53 = unnamed_function_7014(iVar52,&uStack_2d8);
      piStack_1f4 = (int *)0x8;
      uStack_1f8 = 0x11;
      uStack_1f7 = 0x62;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_2e0 = 0x800146211;
      uVar47 = 0x7ff8000000000000;
      iVar23 = unnamed_function_7015(uVar53,&uStack_2e0);
      if (iVar23 == 0) {
        uVar62 = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 8;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x146211;
        uStack_2e8 = 0x800146211;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_2e8);
        if (*pbVar25 == 0) {
          uVar62 = 0;
        }
        else {
          uVar62 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar62 = 0x7ff8000000000000;
          }
        }
      }
      auStack_d8._0_8_ = uVar62;
      piStack_1f4 = (int *)0x9;
      uStack_1f8 = 0xfb;
      uStack_1f7 = 0x61;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_2f0 = 0x9001461fb;
      iVar23 = unnamed_function_7015(uVar53,&uStack_2f0);
      if (iVar23 != 0) {
        uStack_200._0_2_ = 9;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x1461fb;
        uStack_2f8 = 0x9001461fb;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_2f8);
        if (*pbVar25 == 0) {
          uVar47 = 0;
        }
        else {
          uVar47 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar47 = 0x7ff8000000000000;
          }
        }
      }
      auStack_d8._8_8_ = uVar47;
      piStack_1f4 = (int *)0x9;
      uStack_1f8 = 1;
      uStack_1f7 = 0x5d;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_300 = 0x900145d01;
      uVar47 = 0x7ff8000000000000;
      iVar23 = unnamed_function_7015(uVar53,&uStack_300);
      if (iVar23 == 0) {
        uVar62 = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 9;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x145d01;
        uStack_308 = 0x900145d01;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_308);
        if (*pbVar25 == 0) {
          uVar62 = 0;
        }
        else {
          uVar62 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar62 = 0x7ff8000000000000;
          }
        }
      }
      auStack_c8._0_8_ = uVar62;
      piStack_1f4 = (int *)0xc;
      uStack_1f8 = 0x27;
      uStack_1f7 = 0x2d;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_310 = 0xc00142d27;
      iVar23 = unnamed_function_7015(uVar53,&uStack_310);
      if (iVar23 != 0) {
        uStack_200._0_2_ = 0xc;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x142d27;
        uStack_318 = 0xc00142d27;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_318);
        if (*pbVar25 == 0) {
          uVar47 = 0;
        }
        else {
          uVar47 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar47 = 0x7ff8000000000000;
          }
        }
      }
      auStack_c8._8_8_ = uVar47;
      piStack_1f4 = (int *)0xd;
      uStack_1f8 = 0xf5;
      uStack_1f7 = 0x70;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_320 = 0xd001470f5;
      uVar47 = 0x7ff8000000000000;
      iVar23 = unnamed_function_7015(uVar53,&uStack_320);
      if (iVar23 == 0) {
        uVar62 = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 0xd;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x1470f5;
        uStack_328 = 0xd001470f5;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_328);
        if (*pbVar25 == 0) {
          uVar62 = 0;
        }
        else {
          uVar62 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar62 = 0x7ff8000000000000;
          }
        }
      }
      auStack_b8._0_8_ = uVar62;
      piStack_1f4 = (int *)0x12;
      uStack_1f8 = 0x98;
      uStack_1f7 = 0xa3;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      uStack_330 = 0x120013a398;
      iVar23 = unnamed_function_7015(uVar53,&uStack_330);
      if (iVar23 != 0) {
        uStack_200._0_2_ = 0x12;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x13a398;
        uStack_338 = 0x120013a398;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_338);
        if (*pbVar25 == 0) {
          uVar47 = 0;
        }
        else {
          uVar47 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar47 = 0x7ff8000000000000;
          }
        }
      }
      auStack_b8._8_8_ = uVar47;
      piStack_1f4 = (int *)0x10;
      uStack_1f8 = 0x3b;
      uStack_1f7 = 99;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_340 = 0x100014633b;
      iVar23 = unnamed_function_7015(uVar53,&uStack_340);
      if (iVar23 == 0) {
        uVar47 = 0x7ff8000000000000;
      }
      else {
        uStack_200._0_2_ = 0x10;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        puStack_204 = (undefined8 *)0x14633b;
        uStack_348 = 0x100014633b;
        pbVar25 = (byte *)unnamed_function_7014(uVar53,&uStack_348);
        if (*pbVar25 == 0) {
          uVar47 = 0;
        }
        else {
          uVar47 = *(undefined8 *)(pbVar25 + 8);
          if (2 < *pbVar25) {
            uVar47 = 0x7ff8000000000000;
          }
        }
      }
      uStack_a8 = (undefined5)uVar47;
      uStack_a3._0_3_ = (undefined3)((ulonglong)uVar47 >> 0x28);
      piStack_1f4 = (int *)0x6;
      uStack_1f8 = 0x38;
      uStack_1f7 = 0xda;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      uStack_350 = 0x60013da38;
      uVar24 = unnamed_function_7014(uVar53,&uStack_350);
      uVar24 = unnamed_function_7010(uVar24);
      uStack_a3 = CONCAT13((char)uVar24,(undefined3)uStack_a3);
      piStack_1f4 = (int *)0x7;
      uStack_1f8 = 0x7f;
      uStack_1f7 = 0x77;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      uStack_358 = 0x70013777f;
      uVar24 = unnamed_function_7014(uVar53,&uStack_358);
      uVar24 = unnamed_function_7010(uVar24);
      uStack_9e = (undefined1)uVar24;
      piStack_1f4 = (int *)0x4;
      uStack_1f8 = 0xaf;
      uStack_1f7 = 0x53;
      uStack_1f6 = 0x14;
      cStack_1f5 = 0;
      uStack_360 = 0x4001453af;
      uVar24 = unnamed_function_7014(uVar53,&uStack_360);
      uVar24 = unnamed_function_7010(uVar24);
      uStack_9d = (undefined1)uVar24;
      piStack_1f4 = (int *)0x4;
      uStack_1f8 = 0xac;
      uStack_1f7 = 0x89;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      uStack_368 = 0x4001389ac;
      uVar24 = unnamed_function_7014(uVar53,&uStack_368);
      uVar24 = unnamed_function_7010(uVar24);
      uStack_9c = (undefined1)uVar24;
      piStack_1f4 = (int *)0x7;
      uStack_1f8 = 0x99;
      uStack_1f7 = 0xd8;
      uStack_1f6 = 0x13;
      cStack_1f5 = 0;
      uStack_370 = 0x70013d899;
      uVar24 = unnamed_function_7014(uVar53,&uStack_370);
      uVar24 = unnamed_function_7010(uVar24);
      uStack_9f = (undefined1)uVar24;
      unnamed_function_1664(&uStack_1f8,uVar53,0x12e289);
      if (iStack_98 != 0) {
        uStack_94 = uStack_94 & 0xffffffff00000000;
        unnamed_function_14769(iStack_98);
      }
      iStack_98 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_94 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x145706);
      if (iStack_8c != 0) {
        uStack_88 = uStack_88 & 0xffffffff00000000;
        unnamed_function_14769(iStack_8c);
      }
      iStack_8c = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_88 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x1502bf);
      if (iStack_80 != 0) {
        uStack_7c = uStack_7c & 0xffffffff00000000;
        unnamed_function_14769(iStack_80);
      }
      iStack_80 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_7c = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x14feeb);
      if (iStack_74 != 0) {
        uStack_70 = uStack_70 & 0xffffffff00000000;
        unnamed_function_14769(iStack_74);
      }
      iStack_74 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_70 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x146a7a);
      if (iStack_68 != 0) {
        uStack_64 = uStack_64 & 0xffffffff00000000;
        unnamed_function_14769(iStack_68);
      }
      iStack_68 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_64 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x13a9e2);
      if (iStack_5c != 0) {
        uStack_58 = uStack_58 & 0xffffffff00000000;
        unnamed_function_14769(iStack_5c);
      }
      iStack_5c = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_58 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x141472);
      if (iStack_50 != 0) {
        uStack_4c = uStack_4c & 0xffffffff00000000;
        unnamed_function_14769(iStack_50);
      }
      iStack_50 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_4c = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x14848b);
      if (iStack_44 != 0) {
        uStack_40 = uStack_40 & 0xffffffff00000000;
        unnamed_function_14769(iStack_44);
      }
      iStack_44 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_40 = CONCAT44(ppuStack_1f0,piStack_1f4);
      unnamed_function_1664(&uStack_1f8,uVar53,0x139d33);
      if (iStack_38 != 0) {
        uStack_34 = uStack_34 & 0xffffffff00000000;
        unnamed_function_14769(iStack_38);
      }
      iStack_38 = CONCAT13(cStack_1f5,CONCAT12(uStack_1f6,CONCAT11(uStack_1f7,uStack_1f8)));
      uStack_34 = CONCAT44(ppuStack_1f0,piStack_1f4);
      uStack_218 = (undefined1 (**) [16])0x8;
      uStack_21c = 0x135813;
      uStack_378 = 0x800135813;
      pcVar22 = (char *)unnamed_function_7014(uVar53,&uStack_378);
      puVar29 = (undefined4 *)0x1c0b78;
      if (*pcVar22 == '\x04') {
        puVar29 = *(undefined4 **)(pcVar22 + 0x18);
      }
      if (puVar29[1] != 0) {
        iVar23 = puVar29[1] * 0x28;
        pcVar22 = (char *)*puVar29;
        do {
          piStack_1f4 = (int *)0x1c0b90;
          if (*pcVar22 == '\x03') {
            piStack_1f4 = *(int **)(pcVar22 + 0x10);
          }
          puStack_204 = (undefined8 *)((int)puStack_2c + uStack_28 * 0xc);
          uStack_1f8 = SUB41(&puStack_204,0);
          uStack_1f7 = (undefined1)((uint)&puStack_204 >> 8);
          uStack_1f6 = (undefined1)((uint)&puStack_204 >> 0x10);
          cStack_1f5 = (char)((uint)&puStack_204 >> 0x18);
          ppuStack_1f0 = &puStack_2c;
          if (uStack_28 == uStack_24) {
            unnamed_function_174(&uStack_1f8);
          }
          else {
            if (*(char *)((int)piStack_1f4 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_204,*piStack_1f4,piStack_1f4[1]);
            }
            else {
              *(int *)(puStack_204 + 1) = piStack_1f4[2];
              *puStack_204 = *(undefined8 *)piStack_1f4;
            }
            puStack_204 = (undefined8 *)((int)puStack_204 + 0xc);
          }
          uStack_28 = ((int)puStack_204 - (int)puStack_2c) / 0xc;
          pcVar22 = pcVar22 + 0x28;
          iVar23 = iVar23 + -0x28;
        } while (iVar23 != 0);
      }
      piVar26 = (int *)export::_Znwm(0x5d0);
      *piVar26 = 0x178870;
      piVar26[1] = 0;
      piVar26[2] = 0;
      piVar35 = piVar26 + 4;
      piVar26[5] = 0;
      piVar26[6] = 0;
      *piVar35 = 0x197fec;
      iRam001e4880 = iRam001e4880 + 1;
      piVar26[7] = iRam001e4880;
      memory_fill(0,0x4c,0,piVar26 + 9);
      *(undefined1 (*) [16])(piVar26 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
      auVar65._8_8_ = 0x3ff0000000000000;
      auVar65._0_8_ = 0x3ff0000000000000;
      *(undefined1 (*) [16])(piVar26 + 0x20) = auVar65;
      auVar66._8_8_ = 0x3ff0000000000000;
      auVar66._0_8_ = 0x3ff0000000000000;
      *(undefined1 (*) [16])(piVar26 + 0x1c) = auVar66;
      piVar26[0x28] = 0;
      piVar26[0x29] = 0;
      memory_copy(0,0,0x80,0x1787d8,piVar26 + 0x2a);
      memory_copy(0,0,0x80,0x1787d8,piVar26 + 0x4a);
      piVar26[0x6a] = 0x101;
      memory_fill(0,0x50,0,piVar26 + 0x6c);
      piVar26[0x84] = 1;
      piVar26[0x82] = 0;
      piVar26[0x83] = 0;
      piVar26[0x80] = 0x1000001;
      *(undefined1 (*) [16])(piVar26 + 0x85) = ZEXT816(0);
      piVar26[0x89] = 0x3f800000;
      *(undefined1 (*) [16])(piVar26 + 0x8a) = ZEXT816(0);
      piVar26[0x8e] = 0x3f800000;
      *(undefined1 (*) [16])(piVar26 + 0x8f) = ZEXT816(0);
      piVar26[0x9b] = 0x1743cc;
      piVar26[0x9a] = 0x173;
      piVar26[0x97] = 0x1743cc;
      piVar26[0x96] = 0x173;
      piVar26[0x93] = 0x3f800000;
      memory_copy(0,0,0x80,0x1787d8,piVar26 + 0x9c);
      memory_copy(0,0,0x48,0x178790,piVar26 + 0xbc);
      *(undefined1 (*) [16])(piVar26 + 0xce) = ZEXT816(0);
      *(undefined1 *)(piVar26 + 0xd2) = 0;
      piVar26[0xd6] = 0;
      piVar26[0xd7] = 0;
      *(undefined1 (*) [16])(piVar26 + 0xd8) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar26 + 0xe4) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar26 + 0xe8) = ZEXT816(0);
      *(undefined1 *)(piVar26 + 0xec) = 0;
      piVar26[0xd3] = 0;
      piVar26[0xd4] = 0;
      piVar26[0xd5] = 0x3ff00000;
      piVar26[0xe3] = 0x1743cc;
      piVar26[0xe2] = 0x174;
      piVar26[0xde] = 0;
      piVar26[0xdf] = 0;
      piVar26[0xdc] = 0;
      piVar26[0xdd] = 0x3ff00000;
      *(undefined1 *)(piVar26 + 8) = 3;
      *piVar35 = 0x178734;
      piVar26[0xf0] = 0;
      *(undefined8 *)(piVar26 + 0xee) = uStack_1b8;
      piVar26[0xf1] = 0;
      piVar26[0xf2] = 0;
      uVar45 = uStack_1b0._4_4_;
      if (uStack_1b0._4_4_ != 0) {
        if (0x6666666 < uStack_1b0._4_4_) goto code_r0x801d08c0;
        pauVar54 = (undefined1 (*) [16])uStack_1b0;
        iVar37 = uStack_1b0._4_4_ * 0x28;
        pauVar40 = (undefined1 (*) [16])export::_Znwm(iVar37);
        piVar26[0xf2] = uVar45;
        piVar26[0xf1] = 0;
        piVar26[0xf0] = (int)pauVar40;
        iVar23 = -(int)pauVar40;
        do {
          auVar70 = *pauVar54;
          *(undefined8 *)(pauVar40[1] + 4) = 0;
          *pauVar40 = auVar70;
          *(undefined4 *)pauVar40[1] = 0;
          uVar45 = *(uint *)(pauVar54[1] + 4);
          if (uVar45 != 0) {
            if (0x1fffffff < uVar45) goto code_r0x801d08c0;
            uVar24 = *(undefined4 *)pauVar54[1];
            iVar39 = uVar45 << 3;
            uVar53 = export::_Znwm(iVar39);
            *(uint *)(pauVar40[1] + 8) = uVar45;
            *(undefined4 *)(pauVar40[1] + 4) = 0;
            *(undefined4 *)pauVar40[1] = uVar53;
            if (iVar39 != 0) {
              memory_copy(0,0,iVar39,uVar24,uVar53);
            }
            *(uint *)(pauVar40[1] + 4) = uVar45;
          }
          *(undefined8 *)(pauVar40[1] + 0xc) = 0;
          *(undefined4 *)(pauVar40[2] + 4) = 0;
          uVar45 = *(uint *)pauVar54[2];
          if (uVar45 != 0) {
            if (0x1fffffff < uVar45) goto code_r0x801d08c0;
            uVar24 = *(undefined4 *)(pauVar54[1] + 0xc);
            iVar39 = uVar45 << 3;
            uVar53 = export::_Znwm(iVar39);
            *(uint *)(pauVar40[2] + 4) = uVar45;
            *(undefined4 *)pauVar40[2] = 0;
            *(undefined4 *)(pauVar40[1] + 0xc) = uVar53;
            if (iVar39 != 0) {
              memory_copy(0,0,iVar39,uVar24,uVar53);
            }
            *(uint *)pauVar40[2] = uVar45;
          }
          iVar23 = iVar23 + -0x28;
          pauVar40 = (undefined1 (*) [16])(pauVar40[2] + 8);
          pauVar54 = (undefined1 (*) [16])(pauVar54[2] + 8);
          iVar37 = iVar37 + -0x28;
        } while (iVar37 != 0);
        piVar26[0xf1] = -(piVar26[0xf0] + iVar23) / 0x28;
      }
      iVar23 = iStack_16c;
      piVar26[0x102] = 0;
      piVar26[0x103] = 0;
      *(undefined2 *)(piVar26 + 0x100) = uStack_170;
      *(undefined1 (*) [16])(piVar26 + 0xfc) = auStack_180;
      *(undefined1 (*) [16])(piVar26 + 0xf8) = auStack_190;
      *(undefined1 (*) [16])(piVar26 + 0xf4) = auStack_1a0;
      piVar26[0x101] = 0;
      uVar45 = (uint)uStack_168;
      if ((uint)uStack_168 != 0) {
        if (0x1fffffff < (uint)uStack_168) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_168 << 3;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x103] = uVar45;
        piVar26[0x102] = 0;
        piVar26[0x101] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x102] = uVar45;
      }
      iVar23 = iStack_160;
      piVar26[0x104] = 0;
      piVar26[0x105] = 0;
      piVar26[0x106] = 0;
      uVar45 = (uint)uStack_15c;
      if ((uint)uStack_15c != 0) {
        if (0x1fffffff < (uint)uStack_15c) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_15c << 3;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x106] = uVar45;
        piVar26[0x105] = 0;
        piVar26[0x104] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x105] = uVar45;
      }
      iVar23 = iStack_154;
      piVar26[0x107] = 0;
      piVar26[0x108] = 0;
      piVar26[0x109] = 0;
      uVar45 = (uint)uStack_150;
      if ((uint)uStack_150 != 0) {
        if (0xfffffff < (uint)uStack_150) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_150 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x109] = uVar45;
        piVar26[0x108] = 0;
        piVar26[0x107] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x108] = uVar45;
      }
      iVar23 = iStack_148;
      piVar26[0x10a] = 0;
      piVar26[0x10b] = 0;
      piVar26[0x10c] = 0;
      uVar45 = (uint)uStack_144;
      if ((uint)uStack_144 != 0) {
        if (0xfffffff < (uint)uStack_144) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_144 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x10c] = uVar45;
        piVar26[0x10b] = 0;
        piVar26[0x10a] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x10b] = uVar45;
      }
      iVar23 = iStack_13c;
      piVar26[0x10d] = 0;
      piVar26[0x10e] = 0;
      piVar26[0x10f] = 0;
      uVar45 = (uint)uStack_138;
      if ((uint)uStack_138 != 0) {
        if (0xfffffff < (uint)uStack_138) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_138 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x10f] = uVar45;
        piVar26[0x10e] = 0;
        piVar26[0x10d] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x10e] = uVar45;
      }
      iVar23 = iStack_130;
      piVar26[0x110] = 0;
      piVar26[0x111] = 0;
      piVar26[0x112] = 0;
      uVar45 = (uint)uStack_12c;
      if ((uint)uStack_12c != 0) {
        if (0xfffffff < (uint)uStack_12c) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_12c << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x112] = uVar45;
        piVar26[0x111] = 0;
        piVar26[0x110] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x111] = uVar45;
      }
      iVar23 = iStack_124;
      piVar26[0x113] = 0;
      piVar26[0x114] = 0;
      piVar26[0x115] = 0;
      uVar45 = (uint)uStack_120;
      if ((uint)uStack_120 != 0) {
        if (0xfffffff < (uint)uStack_120) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_120 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x115] = uVar45;
        piVar26[0x114] = 0;
        piVar26[0x113] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x114] = uVar45;
      }
      iVar23 = iStack_118;
      piVar26[0x116] = 0;
      piVar26[0x117] = 0;
      piVar26[0x118] = 0;
      uVar45 = (uint)uStack_114;
      if ((uint)uStack_114 != 0) {
        if (0xfffffff < (uint)uStack_114) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_114 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x118] = uVar45;
        piVar26[0x117] = 0;
        piVar26[0x116] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x117] = uVar45;
      }
      iVar23 = iStack_10c;
      piVar26[0x119] = 0;
      piVar26[0x11a] = 0;
      piVar26[0x11b] = 0;
      uVar45 = (uint)uStack_108;
      if ((uint)uStack_108 != 0) {
        if (0xfffffff < (uint)uStack_108) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_108 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x11b] = uVar45;
        piVar26[0x11a] = 0;
        piVar26[0x119] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x11a] = uVar45;
      }
      iVar23 = iStack_100;
      piVar26[0x11c] = 0;
      piVar26[0x11d] = 0;
      piVar26[0x11e] = 0;
      uVar45 = (uint)uStack_fc;
      if ((uint)uStack_fc != 0) {
        if (0xfffffff < (uint)uStack_fc) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_fc << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x11e] = uVar45;
        piVar26[0x11d] = 0;
        piVar26[0x11c] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x11d] = uVar45;
      }
      iVar23 = iStack_f4;
      piVar26[0x11f] = 0;
      piVar26[0x120] = 0;
      piVar26[0x121] = 0;
      uVar45 = (uint)uStack_f0;
      if ((uint)uStack_f0 != 0) {
        if (0xfffffff < (uint)uStack_f0) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_f0 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x121] = uVar45;
        piVar26[0x120] = 0;
        piVar26[0x11f] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x120] = uVar45;
      }
      iVar23 = iStack_e8;
      piVar26[0x122] = 0;
      piVar26[0x123] = 0;
      piVar26[0x124] = 0;
      uVar45 = (uint)uStack_e4;
      if ((uint)uStack_e4 != 0) {
        if (0xfffffff < (uint)uStack_e4) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_e4 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x124] = uVar45;
        piVar26[0x123] = 0;
        piVar26[0x122] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x123] = uVar45;
      }
      iVar23 = iStack_98;
      pauVar54 = (undefined1 (*) [16])(piVar26 + 0x126);
      piVar26[0x137] = 0;
      piVar26[0x138] = 0;
      *(ulonglong *)((int)piVar26 + 0x4cd) =
           CONCAT17(uStack_9c,CONCAT16(uStack_9d,CONCAT15(uStack_9e,CONCAT14(uStack_9f,uStack_a3))))
      ;
      *(ulonglong *)(piVar26 + 0x132) = CONCAT35((undefined3)uStack_a3,uStack_a8);
      *(undefined1 (*) [16])(piVar26 + 0x12e) = auStack_b8;
      *(undefined1 (*) [16])(piVar26 + 0x12a) = auStack_c8;
      *pauVar54 = auStack_d8;
      piVar26[0x136] = 0;
      uVar45 = (uint)uStack_94;
      if ((uint)uStack_94 != 0) {
        if (0xfffffff < (uint)uStack_94) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_94 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x138] = uVar45;
        piVar26[0x137] = 0;
        piVar26[0x136] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x137] = uVar45;
      }
      iVar23 = iStack_8c;
      piVar26[0x139] = 0;
      piVar26[0x13a] = 0;
      piVar26[0x13b] = 0;
      uVar45 = (uint)uStack_88;
      if ((uint)uStack_88 != 0) {
        if (0xfffffff < (uint)uStack_88) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_88 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x13b] = uVar45;
        piVar26[0x13a] = 0;
        piVar26[0x139] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x13a] = uVar45;
      }
      iVar23 = iStack_80;
      piVar26[0x13c] = 0;
      piVar26[0x13d] = 0;
      piVar26[0x13e] = 0;
      uVar45 = (uint)uStack_7c;
      if ((uint)uStack_7c != 0) {
        if (0xfffffff < (uint)uStack_7c) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_7c << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x13e] = uVar45;
        piVar26[0x13d] = 0;
        piVar26[0x13c] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x13d] = uVar45;
      }
      iVar23 = iStack_74;
      piVar26[0x13f] = 0;
      piVar26[0x140] = 0;
      piVar26[0x141] = 0;
      uVar45 = (uint)uStack_70;
      if ((uint)uStack_70 != 0) {
        if (0xfffffff < (uint)uStack_70) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_70 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x141] = uVar45;
        piVar26[0x140] = 0;
        piVar26[0x13f] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x140] = uVar45;
      }
      iVar23 = iStack_68;
      piVar26[0x142] = 0;
      piVar26[0x143] = 0;
      piVar26[0x144] = 0;
      uVar45 = (uint)uStack_64;
      if ((uint)uStack_64 != 0) {
        if (0xfffffff < (uint)uStack_64) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_64 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x144] = uVar45;
        piVar26[0x143] = 0;
        piVar26[0x142] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x143] = uVar45;
      }
      iVar23 = iStack_5c;
      piVar26[0x145] = 0;
      piVar26[0x146] = 0;
      piVar26[0x147] = 0;
      uVar45 = (uint)uStack_58;
      if ((uint)uStack_58 != 0) {
        if (0xfffffff < (uint)uStack_58) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_58 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x147] = uVar45;
        piVar26[0x146] = 0;
        piVar26[0x145] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x146] = uVar45;
      }
      iVar23 = iStack_50;
      piVar26[0x148] = 0;
      piVar26[0x149] = 0;
      piVar26[0x14a] = 0;
      uVar45 = (uint)uStack_4c;
      if ((uint)uStack_4c != 0) {
        if (0xfffffff < (uint)uStack_4c) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_4c << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x14a] = uVar45;
        piVar26[0x149] = 0;
        piVar26[0x148] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x149] = uVar45;
      }
      iVar23 = iStack_44;
      piVar26[0x14b] = 0;
      piVar26[0x14c] = 0;
      piVar26[0x14d] = 0;
      uVar45 = (uint)uStack_40;
      if ((uint)uStack_40 != 0) {
        if (0xfffffff < (uint)uStack_40) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_40 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x14d] = uVar45;
        piVar26[0x14c] = 0;
        piVar26[0x14b] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x14c] = uVar45;
      }
      iVar23 = iStack_38;
      piVar26[0x14e] = 0;
      piVar26[0x14f] = 0;
      piVar26[0x150] = 0;
      uVar45 = (uint)uStack_34;
      if ((uint)uStack_34 != 0) {
        if (0xfffffff < (uint)uStack_34) goto code_r0x801d08c0;
        iVar39 = (uint)uStack_34 << 4;
        iVar37 = export::_Znwm(iVar39);
        piVar26[0x150] = uVar45;
        piVar26[0x14f] = 0;
        piVar26[0x14e] = iVar37;
        if (iVar39 != 0) {
          memory_copy(0,0,iVar39,iVar23,iVar37);
        }
        piVar26[0x14f] = uVar45;
      }
      uVar45 = uStack_28;
      puVar33 = puStack_2c;
      piVar26[0x151] = 0;
      piVar26[0x152] = 0;
      piVar26[0x153] = 0;
      if (uStack_28 != 0) {
        if (0x15555555 < uStack_28) {
code_r0x801d08c0:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar37 = uStack_28 * 0xc;
        puVar27 = (undefined8 *)export::_Znwm(iVar37);
        piVar26[0x153] = uVar45;
        piVar26[0x152] = 0;
        piVar26[0x151] = (int)puVar27;
        iVar23 = -(int)puVar27;
        do {
          if (*(char *)((int)puVar33 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar27,*(undefined4 *)puVar33,*(undefined4 *)((int)puVar33 + 4));
          }
          else {
            *(undefined4 *)(puVar27 + 1) = *(undefined4 *)(puVar33 + 1);
            *puVar27 = *puVar33;
          }
          iVar23 = iVar23 + -0xc;
          puVar27 = (undefined8 *)((int)puVar27 + 0xc);
          puVar33 = (undefined8 *)((int)puVar33 + 0xc);
          iVar37 = iVar37 + -0xc;
        } while (iVar37 != 0);
        piVar26[0x152] = -(piVar26[0x151] + iVar23) / 0xc;
      }
      piVar26[0x156] = 0;
      piVar26[0x157] = 0;
      piVar26[0x154] = (int)param1;
      *(undefined1 (*) [16])(piVar26 + 0x15e) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar26 + 0x162) = ZEXT816(0);
      piVar26[0x166] = 0;
      piVar26[0x167] = -0x40100000;
      *(undefined1 (*) [16])(piVar26 + 0x168) = ZEXT816(0);
      *(undefined1 *)(piVar26 + 0x16e) = 0;
      piVar26[0x16c] = 0;
      piVar26[0x16d] = 0x3ff00000;
      *(undefined1 (*) [16])(piVar26 + 0x16f) = ZEXT816(0);
      piVar28 = (int *)export::_Znwm(0xf0);
      *piVar28 = 0x175754;
      piVar28[1] = 0;
      piVar28[2] = 0;
      memory_fill(0,0xa8,0,piVar28 + 0x12);
      iVar23 = iRam001e4880 + 1;
      auVar67._8_8_ = 0xfff0000000000000;
      auVar67._0_8_ = 0xfff0000000000000;
      iRam001e4880 = iVar23;
      *(undefined1 (*) [16])(piVar28 + 0x1c) = auVar67;
      auVar68._8_8_ = 0xfff0000000000000;
      auVar68._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piVar28 + 0x18) = auVar68;
      auVar69._8_8_ = 0x7ff0000000000000;
      auVar69._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piVar28 + 0x14) = auVar69;
      piVar28[4] = iVar23;
      *(undefined1 (*) [16])(piVar28 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar28 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar28 + 0xd) = ZEXT816(0);
      piVar28[0x20] = 0;
      piVar28[0x21] = 0;
      *(undefined2 *)(piVar28 + 0x12) = 0;
      piVar28[0x11] = -1;
      *(undefined1 (*) [16])(piVar28 + 0x22) = ZEXT816(0);
      piVar28[0x29] = 0x7fffffff;
      piVar28[0x2a] = -1;
      *(undefined1 *)(piVar28 + 0x28) = 0;
      piVar28[0x26] = 0;
      piVar28[0x27] = -0x40100000;
      piVar28[0x2f] = 0;
      piVar28[0x30] = 0x3f800000;
      *(undefined1 (*) [16])(piVar28 + 0x2b) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar28 + 0x36) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar28 + 0x31) = ZEXT816(0);
      piVar28[0x35] = 0x3f800000;
      piVar28[0x3a] = 0x3f800000;
      puVar29 = (undefined4 *)export::_Znwm(0x90);
      *puVar29 = 0x175164;
      *(undefined8 *)(puVar29 + 1) = 0;
      iVar23 = unnamed_function_686(puVar29 + 4,0,3,0x400,0);
      piVar26[0x16f] = iVar23;
      piVar36 = (int *)piVar26[0x170];
      piVar26[0x170] = (int)puVar29;
      if ((piVar36 != (int *)0x0) && (iVar23 = piVar36[1], piVar36[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
        iVar23 = piVar36[2];
        if ((iVar23 == 0) || (piVar36[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
        }
      }
      iStack_27c = piVar26[0x16f];
      *(undefined4 *)(iStack_27c + 0x1c) = 0x88e8;
      uStack_1f8 = 0;
      uStack_200._0_2_ = 0x6f70;
      uStack_200._2_1_ = 0x73;
      uStack_200._3_1_ = 0x69;
      uStack_1fc = 0x6974;
      uStack_1fa = 0x6f;
      uStack_1f9 = 0x6e;
      cStack_1f5 = '\b';
      iStack_278 = piVar26[0x170];
      if (iStack_278 != 0) {
        *(int *)(iStack_278 + 4) = *(int *)(iStack_278 + 4) + 1;
      }
      uStack_2b8 = CONCAT44(iStack_278,iStack_27c);
      piVar36 = piVar28 + 4;
      unnamed_function_6758(piVar36,&uStack_200,&uStack_2b8);
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)));
      }
      piVar30 = (int *)export::_Znwm(0x90);
      *piVar30 = 0x175164;
      piVar30[1] = 0;
      piVar30[2] = 0;
      uStack_284 = unnamed_function_686(piVar30 + 4,0,2,0x400,0);
      iVar23 = 0;
      do {
        iVar37 = piVar30[5];
        ((undefined1 (*) [16])(iVar37 + iVar23))[1] = auRam00178750;
        *(undefined1 (*) [16])(iVar37 + iVar23) = auRam00178740;
        iVar37 = piVar30[5];
        *(undefined1 (*) [16])(iVar37 + iVar23 + 0x20) = auRam00178740;
        *(undefined1 (*) [16])(iVar37 + iVar23 + 0x30) = auRam00178750;
        iVar23 = iVar23 + 0x40;
      } while (iVar23 != 0x2000);
      piVar30[1] = piVar30[1] + 1;
      uStack_200._2_1_ = 0;
      uStack_200._0_2_ = 0x7675;
      cStack_1f5 = '\x02';
      uStack_2c0 = CONCAT44(piVar30,uStack_284);
      piStack_280 = piVar30;
      unnamed_function_6758(piVar36,&uStack_200,&uStack_2c0);
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)));
      }
      puVar29 = (undefined4 *)export::_Znwm(0x90);
      *puVar29 = 0x175164;
      *(undefined8 *)(puVar29 + 1) = 0;
      iVar23 = unnamed_function_686(puVar29 + 4,0,4,0x400,0);
      piVar26[0x171] = iVar23;
      piVar38 = (int *)piVar26[0x172];
      piVar26[0x172] = (int)puVar29;
      if ((piVar38 != (int *)0x0) && (iVar23 = piVar38[1], piVar38[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
        iVar23 = piVar38[2];
        if ((iVar23 == 0) || (piVar38[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
        }
      }
      iStack_28c = piVar26[0x171];
      *(undefined4 *)(iStack_28c + 0x1c) = 0x88e8;
      cStack_1f5 = '\x06';
      iStack_288 = piVar26[0x172];
      uStack_1fa = 0;
      uStack_200._0_2_ = (undefined2)uRam00136f0b;
      uStack_200._2_1_ = (undefined1)((uint)uRam00136f0b >> 0x10);
      uStack_200._3_1_ = (undefined1)((uint)uRam00136f0b >> 0x18);
      uStack_1fc = uRam00136f0f;
      if (iStack_288 != 0) {
        *(int *)(iStack_288 + 4) = *(int *)(iStack_288 + 4) + 1;
      }
      uStack_2c8 = CONCAT44(iStack_288,iStack_28c);
      unnamed_function_6758(piVar36,&uStack_200,&uStack_2c8);
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)));
      }
      piVar38 = (int *)export::_Znwm(0x90);
      *piVar38 = 0x175164;
      piVar38[1] = 0;
      piVar38[2] = 0;
      iVar23 = 0;
      iVar37 = unnamed_function_686(piVar38 + 4,3,1,0x600,0);
      iVar39 = piVar38[5];
      auVar21._8_8_ = 0x7000600050004;
      auVar21._0_8_ = 0x3000200010000;
      do {
        pauVar40 = (undefined1 (*) [16])(iVar23 + iVar39);
        auVar70 = i16x8_shl(2,auVar21);
        auVar73._8_8_ = 0x1000100010001;
        auVar73._0_8_ = 0x1000100010001;
        auVar73 = auVar70 | auVar73;
        auVar74._8_8_ = 0x2000200020002;
        auVar74._0_8_ = 0x2000200020002;
        auVar74 = auVar70 | auVar74;
        auVar75._8_8_ = 0x3000300030003;
        auVar75._0_8_ = 0x3000300030003;
        auVar75 = auVar70 | auVar75;
        auVar2[2] = auVar75[0xc];
        auVar2._0_2_ = auVar73._12_2_;
        auVar2[3] = auVar75[0xd];
        auVar2[4] = auVar70[0xe];
        auVar2[5] = auVar70[0xf];
        auVar2[6] = auVar73[0xe];
        auVar2[7] = auVar73[0xf];
        auVar2[8] = auVar74[0xe];
        auVar2[9] = auVar74[0xf];
        auVar2[10] = auVar74[0xe];
        auVar2[0xb] = auVar74[0xf];
        auVar2[0xc] = auVar73[0xe];
        auVar2[0xd] = auVar73[0xf];
        auVar2[0xe] = auVar75[0xe];
        auVar2[0xf] = auVar75[0xf];
        pauVar40[5] = auVar2;
        auVar3[2] = auVar74[10];
        auVar3._0_2_ = auVar74._10_2_;
        auVar3[3] = auVar74[0xb];
        auVar3[4] = auVar73[10];
        auVar3[5] = auVar73[0xb];
        auVar3[6] = auVar75[10];
        auVar3[7] = auVar75[0xb];
        auVar3[8] = auVar70[0xc];
        auVar3[9] = auVar70[0xd];
        auVar3[10] = auVar73[0xc];
        auVar3[0xb] = auVar73[0xd];
        auVar3[0xc] = auVar74[0xc];
        auVar3[0xd] = auVar74[0xd];
        auVar3[0xe] = auVar74[0xc];
        auVar3[0xf] = auVar74[0xd];
        pauVar40[4] = auVar3;
        auVar4[2] = auVar73[8];
        auVar4._0_2_ = auVar70._8_2_;
        auVar4[3] = auVar73[9];
        auVar4[4] = auVar74[8];
        auVar4[5] = auVar74[9];
        auVar4[6] = auVar74[8];
        auVar4[7] = auVar74[9];
        auVar4[8] = auVar73[8];
        auVar4[9] = auVar73[9];
        auVar4[10] = auVar75[8];
        auVar4[0xb] = auVar75[9];
        auVar4[0xc] = auVar70[10];
        auVar4[0xd] = auVar70[0xb];
        auVar4[0xe] = auVar73[10];
        auVar4[0xf] = auVar73[0xb];
        pauVar40[3] = auVar4;
        auVar5[2] = auVar75[4];
        auVar5._0_2_ = auVar73._4_2_;
        auVar5[3] = auVar75[5];
        auVar5[4] = auVar70[6];
        auVar5[5] = auVar70[7];
        auVar5[6] = auVar73[6];
        auVar5[7] = auVar73[7];
        auVar5[8] = auVar74[6];
        auVar5[9] = auVar74[7];
        auVar5[10] = auVar74[6];
        auVar5[0xb] = auVar74[7];
        auVar5[0xc] = auVar73[6];
        auVar5[0xd] = auVar73[7];
        auVar5[0xe] = auVar75[6];
        auVar5[0xf] = auVar75[7];
        pauVar40[2] = auVar5;
        auVar6[2] = auVar74[2];
        auVar6._0_2_ = auVar74._2_2_;
        auVar6[3] = auVar74[3];
        auVar6[4] = auVar73[2];
        auVar6[5] = auVar73[3];
        auVar6[6] = auVar75[2];
        auVar6[7] = auVar75[3];
        auVar6[8] = auVar70[4];
        auVar6[9] = auVar70[5];
        auVar6[10] = auVar73[4];
        auVar6[0xb] = auVar73[5];
        auVar6[0xc] = auVar74[4];
        auVar6[0xd] = auVar74[5];
        auVar6[0xe] = auVar74[4];
        auVar6[0xf] = auVar74[5];
        pauVar40[1] = auVar6;
        auVar7[2] = auVar73[0];
        auVar7._0_2_ = auVar70._0_2_;
        auVar7[3] = auVar73[1];
        auVar7[4] = auVar74[0];
        auVar7[5] = auVar74[1];
        auVar7[6] = auVar74[0];
        auVar7[7] = auVar74[1];
        auVar7[8] = auVar73[0];
        auVar7[9] = auVar73[1];
        auVar7[10] = auVar75[0];
        auVar7[0xb] = auVar75[1];
        auVar7[0xc] = auVar70[2];
        auVar7[0xd] = auVar70[3];
        auVar7[0xe] = auVar73[2];
        auVar7[0xf] = auVar73[3];
        *pauVar40 = auVar7;
        auVar51._0_2_ = auVar21._0_2_ + 8;
        auVar51._2_2_ = auVar21._2_2_ + 8;
        auVar51._4_2_ = auVar21._4_2_ + 8;
        auVar51._6_2_ = auVar21._6_2_ + 8;
        auVar51._8_2_ = auVar21._8_2_ + 8;
        auVar51._10_2_ = auVar21._10_2_ + 8;
        auVar51._12_2_ = auVar21._12_2_ + 8;
        auVar51._14_2_ = auVar21._14_2_ + 8;
        iVar23 = iVar23 + 0x60;
        auVar21 = auVar51;
      } while (iVar23 != 0xc00);
      piVar28[0xb] = iVar37;
      piVar41 = (int *)piVar28[0xc];
      piVar28[0xc] = (int)piVar38;
      piVar38[1] = piVar38[1] + 1;
      if ((piVar41 != (int *)0x0) && (iVar23 = piVar41[1], piVar41[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar41 + 8) * 4))(piVar41);
        iVar23 = piVar41[2];
        if ((iVar23 == 0) || (piVar41[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar41 + 0x10) * 4))(piVar41);
        }
      }
      piVar28[0x10] = 0;
      piVar28[0x11] = 0;
      piVar26[0xe4] = (int)piVar36;
      piVar36 = (int *)piVar26[0xe5];
      piVar26[0xe5] = (int)piVar28;
      piVar28[1] = piVar28[1] + 1;
      if ((piVar36 != (int *)0x0) && (iVar23 = piVar36[1], piVar36[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
        iVar23 = piVar36[2];
        if ((iVar23 == 0) || (piVar36[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
        }
      }
      if (cRam001e1984 == '\0') {
        if (piVar26[0x152] == 0) {
          iStack_290 = 0;
          uStack_298 = 0;
        }
        else {
          puVar33 = (undefined8 *)piVar26[0x151];
          if (*(char *)((int)puVar33 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_298,*(undefined4 *)puVar33,*(undefined4 *)((int)puVar33 + 4));
          }
          else {
            iStack_290 = *(int *)(puVar33 + 1);
            uStack_298 = *puVar33;
          }
        }
        (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))((int)&uStack_2b0 + 4,param3,&uStack_298)
        ;
        iVar37 = (int)uStack_2a8._7_1_;
        iVar23 = (uint)uStack_2a8;
        if (-1 < iVar37) {
          iVar23 = iVar37;
        }
        uVar45 = iVar23 + 1;
        if (0x7fffffee < uVar45) {
code_r0x801d022c:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar47 = *(undefined8 *)(piVar26[0x154] + 0x388);
        iVar39 = uStack_2b0._4_4_;
        if (uVar45 < 0xb) {
          uStack_248._0_4_ = CONCAT13((char)uVar45,(undefined3)uStack_248);
          puVar33 = &uStack_250;
        }
        else {
          puVar33 = (undefined8 *)export::_Znwm((uVar45 & 0x7ffffff0) + 0x10);
          uStack_248 = CONCAT44(uStack_248._4_4_,(uVar45 & 0x7ffffff0) + 0x80000010);
          uStack_250 = CONCAT44(uVar45,puVar33);
        }
        if (iVar23 != 0) {
          if (-1 < iVar37) {
            iVar39 = (int)&uStack_2b0 + 4;
          }
          memory_copy(0,0,iVar23,iVar39,puVar33);
        }
        *(undefined2 *)(iVar23 + (int)puVar33) = 0x7c;
        dStack_2d0 = *(double *)*pauVar54;
        unnamed_function_14718(&uStack_200,0x28,0x14044e,&dStack_2d0);
        uVar45 = unnamed_function_14745(&uStack_200);
        if (0x7fffffee < uVar45) goto code_r0x801d022c;
        if (uVar45 < 0xb) {
          uStack_254 = CONCAT13((char)uVar45,(undefined3)uStack_254);
          pppppppuVar31 = &ppppppuStack_25c;
        }
        else {
          pppppppuVar31 = (undefined4 *******)export::_Znwm((uVar45 & 0x7ffffff0) + 0x10);
          uStack_254 = (uVar45 & 0x7ffffff0) + 0x80000010;
          ppppppuStack_25c = pppppppuVar31;
          uStack_258 = uVar45;
        }
        if (uVar45 != 0) {
          memory_copy(0,0,uVar45,&uStack_200,pppppppuVar31);
        }
        *(undefined1 *)((int)pppppppuVar31 + uVar45) = 0;
        uVar45 = uStack_258;
        pppppppuVar31 = (undefined4 *******)ppppppuStack_25c;
        if (-1 < uStack_254._3_1_) {
          uVar45 = (int)uStack_254._3_1_;
          pppppppuVar31 = &ppppppuStack_25c;
        }
        iVar23 = ((uint)uStack_248 & 0x7fffffff) - 1;
        iVar37 = (int)uStack_248._3_1_;
        if (-1 < iVar37) {
          iVar23 = 10;
        }
        iVar39 = uStack_250._4_4_;
        if (-1 < iVar37) {
          iVar39 = iVar37;
        }
        if ((uint)(iVar23 - iVar39) < uVar45) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_250,iVar23,(uVar45 + iVar39) - iVar23,iVar39,iVar39,0,uVar45,
                     pppppppuVar31);
        }
        else if (uVar45 != 0) {
          puVar33 = (undefined8 *)uStack_250;
          if (-1 < iVar37) {
            puVar33 = &uStack_250;
          }
          if (uVar45 != 0) {
            memory_copy(0,0,uVar45,pppppppuVar31,iVar39 + (int)puVar33);
          }
          iVar39 = uVar45 + iVar39;
          if (uStack_248._3_1_ < '\0') {
            uStack_250 = CONCAT44(iVar39,(undefined8 *)uStack_250);
          }
          else {
            uStack_248 = CONCAT44(uStack_248._4_4_,CONCAT13((char)iVar39,(undefined3)uStack_248)) &
                         0xffffffff7fffffff;
          }
          *(undefined1 *)(iVar39 + (int)puVar33) = 0;
        }
        uVar13 = uStack_248;
        uVar62 = uStack_250;
        uVar45 = (uint)uStack_248;
        uStack_238 = CONCAT44(uStack_238._4_4_,(uint)uStack_248);
        uVar14 = uStack_238;
        uStack_240 = uStack_250;
        uStack_250 = 0;
        uStack_248 = uStack_248 & 0xffffffff00000000;
        uVar45 = (uVar45 & 0x7fffffff) - 1;
        uStack_238._3_1_ = (char)(uVar13 >> 0x18);
        uVar44 = (uint)uStack_238._3_1_;
        bVar1 = -1 < (int)uVar44;
        if (bVar1) {
          uVar45 = 10;
        }
        uStack_240._4_4_ = (uint)((ulonglong)uVar62 >> 0x20);
        uVar72 = uStack_240._4_4_;
        if (bVar1) {
          uVar72 = uVar44;
        }
        uStack_240 = uVar62;
        uStack_238 = uVar14;
        if (uVar45 == uVar72) {
          if (0x7fffffed < (int)uVar45) goto code_r0x801d022c;
          uVar57 = uVar45 + 1;
          uVar72 = uVar57;
          if (uVar57 <= uVar45 << 1) {
            uVar72 = uVar45 << 1;
          }
          iVar23 = 0x7ffffff0;
          if (uVar45 < 0x3fffffe8) {
            iVar23 = (uVar72 & 0x7ffffff0) + 0x10;
          }
          iVar37 = export::_Znwm(iVar23);
          if (uVar45 != 0) {
            ppppppuVar56 = (undefined8 ******)uStack_240;
            if (-1 < (int)uVar44) {
              ppppppuVar56 = (undefined8 ******)&uStack_240;
            }
            memory_copy(0,0,uVar45,ppppppuVar56,iVar37);
          }
          *(undefined1 *)(iVar37 + uVar57) = 0;
          *(undefined1 *)(uVar45 + iVar37) = 0x7c;
          if ((int)uVar44 < 0) {
            unnamed_function_14769((undefined8 ******)uStack_240);
          }
          uStack_240 = CONCAT44(uVar57,iVar37);
          uStack_238 = CONCAT44(uStack_238._4_4_,iVar23) | 0x80000000;
        }
        else {
          uStack_240._0_4_ = (undefined8 ******)uVar62;
          ppppppuVar56 = (undefined8 ******)uStack_240;
          if (bVar1) {
            ppppppuVar56 = (undefined8 ******)&uStack_240;
          }
          *(undefined1 *)((int)ppppppuVar56 + uVar72) = 0x7c;
          iVar23 = uVar72 + 1;
          if (uStack_238._3_1_ < '\0') {
            uStack_240 = CONCAT44(iVar23,(undefined8 ******)uStack_240);
          }
          else {
            uStack_238 = CONCAT44(uStack_238._4_4_,CONCAT13((char)iVar23,(uint3)uStack_238)) &
                         0xffffffff7fffffff;
          }
          *(undefined1 *)(iVar23 + (int)ppppppuVar56) = 0;
        }
        uStack_228 = CONCAT44(uStack_228._4_4_,(undefined4)uStack_238);
        uStack_230 = uStack_240;
        uStack_240 = 0;
        uStack_238 = uStack_238 & 0xffffffff00000000;
        uStack_2e0 = *(undefined8 *)(piVar26 + 0x128);
        unnamed_function_14718(&uStack_200,0x28,0x14044e,&uStack_2e0);
        uVar45 = unnamed_function_14745(&uStack_200);
        if (0x7fffffee < uVar45) goto code_r0x801d022c;
        if (uVar45 < 0xb) {
          uStack_260 = CONCAT13((char)uVar45,(undefined3)uStack_260);
          puVar33 = &uStack_268;
        }
        else {
          puVar33 = (undefined8 *)export::_Znwm((uVar45 & 0x7ffffff0) + 0x10);
          uStack_260 = (uVar45 & 0x7ffffff0) + 0x80000010;
          uStack_268 = CONCAT44(uVar45,puVar33);
        }
        if (uVar45 != 0) {
          memory_copy(0,0,uVar45,&uStack_200,puVar33);
        }
        *(undefined1 *)((int)puVar33 + uVar45) = 0;
        uVar45 = (uint)uStack_260._3_1_;
        puVar33 = (undefined8 *)uStack_268;
        if (-1 < (int)uVar45) {
          puVar33 = &uStack_268;
        }
        uVar44 = uStack_268._4_4_;
        if (-1 < (int)uVar45) {
          uVar44 = uVar45;
        }
        iVar23 = ((uint)(undefined1 (**) [16])uStack_228 & 0x7fffffff) - 1;
        iVar37 = (int)uStack_228._3_1_;
        if (-1 < iVar37) {
          iVar23 = 10;
        }
        iVar39 = uStack_230._4_4_;
        if (-1 < iVar37) {
          iVar39 = iVar37;
        }
        if ((uint)(iVar23 - iVar39) < uVar44) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_230,iVar23,(uVar44 + iVar39) - iVar23,iVar39,iVar39,0,uVar44,puVar33);
        }
        else if (uVar44 != 0) {
          puVar27 = (undefined8 *)uStack_230;
          if (-1 < iVar37) {
            puVar27 = &uStack_230;
          }
          if (uVar44 != 0) {
            memory_copy(0,0,uVar44,puVar33,iVar39 + (int)puVar27);
          }
          iVar39 = uVar44 + iVar39;
          if (uStack_228._3_1_ < '\0') {
            uStack_230 = CONCAT44(iVar39,(undefined8 *)uStack_230);
          }
          else {
            uStack_228 = CONCAT44(uStack_228._4_4_,CONCAT13((char)iVar39,(undefined3)uStack_228)) &
                         0xffffffff7fffffff;
          }
          *(undefined1 *)(iVar39 + (int)puVar27) = 0;
        }
        uVar13 = uStack_228;
        ppauVar15 = (undefined1 (**) [16])uStack_228;
        uStack_218 = (undefined1 (**) [16])uStack_228;
        pauStack_220 = (undefined1 (*) [16])uStack_230;
        uStack_21c = (uint)((ulonglong)uStack_230 >> 0x20);
        uStack_230 = 0;
        uStack_228 = uStack_228 & 0xffffffff00000000;
        uVar45 = ((uint)ppauVar15 & 0x7fffffff) - 1;
        uStack_218._3_1_ = (char)(uVar13 >> 0x18);
        uVar72 = (uint)uStack_218._3_1_;
        uVar44 = uStack_21c;
        if (-1 < (int)uVar72) {
          uVar45 = 10;
          uVar44 = uVar72;
        }
        uStack_218 = ppauVar15;
        if (uVar45 == uVar44) {
          if (0x7fffffed < (int)uVar45) goto code_r0x801d022c;
          uVar57 = uVar45 + 1;
          uVar44 = uVar57;
          if (uVar57 <= uVar45 << 1) {
            uVar44 = uVar45 << 1;
          }
          param1_01 = 0x7ffffff0;
          if (uVar45 < 0x3fffffe8) {
            param1_01 = (uVar44 & 0x7ffffff0) + 0x10;
          }
          pauVar40 = (undefined1 (*) [16])export::_Znwm(param1_01);
          if (uVar45 != 0) {
            pauVar58 = pauStack_220;
            if (-1 < (int)uVar72) {
              pauVar58 = (undefined1 (*) [16])&pauStack_220;
            }
            memory_copy(0,0,uVar45,pauVar58,pauVar40);
          }
          *(undefined1 *)((int)*pauVar40 + uVar57) = 0;
          *(undefined1 *)((int)*pauVar40 + uVar45) = 0x7c;
          if ((int)uVar72 < 0) {
            unnamed_function_14769(pauStack_220);
          }
          uStack_218 = (undefined1 (**) [16])(param1_01 | 0x80000000);
          pauStack_220 = pauVar40;
          uStack_21c = uVar57;
        }
        else {
          pauVar40 = pauStack_220;
          if (-1 < (int)uVar72) {
            pauVar40 = (undefined1 (*) [16])&pauStack_220;
          }
          *(undefined1 *)((int)*pauVar40 + uVar44) = 0x7c;
          uVar44 = uVar44 + 1;
          uVar45 = uVar44;
          if (-1 < (int)uStack_218) {
            uStack_218 = (undefined1 (**) [16])
                         (CONCAT13((char)uVar44,(undefined3)uStack_218) & 0x7fffffff);
            uVar45 = uStack_21c;
          }
          uStack_21c = uVar45;
          *(undefined1 *)((int)*pauVar40 + uVar44) = 0;
        }
        uStack_208 = uStack_218;
        pauStack_210 = pauStack_220;
        uStack_20c = uStack_21c;
        pauStack_220 = (undefined1 (*) [16])0x0;
        uStack_21c = 0;
        uStack_218 = (undefined1 (**) [16])0x0;
        uStack_2f0 = uVar47;
        unnamed_function_14718(&uStack_200,0x28,0x14044e,&uStack_2f0);
        uVar45 = unnamed_function_14745(&uStack_200);
        if (0x7fffffee < uVar45) goto code_r0x801d022c;
        if (uVar45 < 0xb) {
          uStack_270 = CONCAT17((char)uVar45,(undefined7)uStack_270);
          pppppppuVar32 = &ppppppuStack_274;
        }
        else {
          pppppppuVar32 = (undefined8 *******)export::_Znwm((uVar45 & 0x7ffffff0) + 0x10);
          uStack_270 = CONCAT44((uVar45 & 0x7ffffff0) + 0x80000010,uVar45);
          ppppppuStack_274 = (undefined8 ******)pppppppuVar32;
        }
        if (uVar45 != 0) {
          memory_copy(0,0,uVar45,&uStack_200,pppppppuVar32);
        }
        *(undefined1 *)((int)pppppppuVar32 + uVar45) = 0;
        uVar45 = (uint)uStack_270._7_1_;
        pppppppuVar32 = (undefined8 *******)ppppppuStack_274;
        if (-1 < (int)uVar45) {
          pppppppuVar32 = &ppppppuStack_274;
        }
        uVar44 = (uint)uStack_270;
        if (-1 < (int)uVar45) {
          uVar44 = uVar45;
        }
        iVar23 = ((uint)uStack_208 & 0x7fffffff) - 1;
        uVar72 = (uint)uStack_208._3_1_;
        uVar45 = uStack_20c;
        if (-1 < (int)uVar72) {
          iVar23 = 10;
          uVar45 = uVar72;
        }
        if (iVar23 - uVar45 < uVar44) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&pauStack_210,iVar23,(uVar44 + uVar45) - iVar23,uVar45,uVar45,0,uVar44,
                     pppppppuVar32);
        }
        else if (uVar44 != 0) {
          pauVar40 = pauStack_210;
          if (-1 < (int)uVar72) {
            pauVar40 = (undefined1 (*) [16])&pauStack_210;
          }
          if (uVar44 != 0) {
            memory_copy(0,0,uVar44,pppppppuVar32,(int)*pauVar40 + uVar45);
          }
          uVar44 = uVar44 + uVar45;
          uVar45 = uVar44;
          if (-1 < (int)uStack_208) {
            uStack_208 = (undefined1 (**) [16])
                         (CONCAT13((char)uVar44,(undefined3)uStack_208) & 0x7fffffff);
            uVar45 = uStack_20c;
          }
          uStack_20c = uVar45;
          *(undefined1 *)((int)*pauVar40 + uVar44) = 0;
        }
        uStack_1c8 = uStack_208;
        uStack_1d0 = CONCAT44(uStack_20c,pauStack_210);
        pauStack_210 = (undefined1 (*) [16])0x0;
        uStack_20c = 0;
        uStack_208 = (undefined1 (**) [16])0x0;
        if ((uStack_270 < 0) && (unnamed_function_14769(ppppppuStack_274), (int)uStack_208 < 0)) {
          unnamed_function_14769(pauStack_210);
        }
        if (uStack_260 < 0) {
          unnamed_function_14769((undefined8 *)uStack_268);
        }
        if (uStack_228._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_230);
        }
        if (uStack_254 < 0) {
          unnamed_function_14769(ppppppuStack_25c);
        }
        if (uStack_248._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_250);
        }
        if (piRam001e197c != (int *)0x0) {
          cVar20 = uStack_1c8._3_1_;
          uVar44 = (uint)uStack_1c8._3_1_;
          uVar45 = uStack_1d0._4_4_;
          if (-1 < (int)uVar44) {
            uVar45 = uVar44;
          }
          piVar36 = piRam001e197c;
          puVar33 = (undefined8 *)uStack_1d0;
          if (-1 < (int)uVar44) {
            puVar33 = &uStack_1d0;
          }
          do {
            while( true ) {
              uVar44 = (uint)*(char *)((int)piVar36 + 0x1b);
              piVar41 = (int *)piVar36[4];
              if (-1 < (int)uVar44) {
                piVar41 = piVar36 + 4;
              }
              uVar72 = piVar36[5];
              if (-1 < (int)uVar44) {
                uVar72 = uVar44;
              }
              uVar44 = uVar72;
              if (uVar45 <= uVar72) {
                uVar44 = uVar45;
              }
              iVar23 = unnamed_function_14743(puVar33,piVar41,uVar44);
              if (iVar23 != 0) break;
              if (uVar45 == uVar72) {
                if (piVar36 != (int *)0x1e197c) {
                  iVar23 = piVar36[8];
                  uStack_2a0 = *(undefined8 *)(piVar36 + 7);
                  if (iVar23 != 0) {
                    *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
                  }
                  goto code_r0x801cfe99;
                }
                goto code_r0x801cf4fe;
              }
              if (uVar45 < uVar72) goto code_r0x801cf4b2;
code_r0x801cf4f3:
              piVar36 = (int *)piVar36[1];
              if (piVar36 == (int *)0x0) goto code_r0x801cf4fe;
            }
            if (-1 < iVar23) goto code_r0x801cf4f3;
code_r0x801cf4b2:
            piVar36 = (int *)*piVar36;
          } while (piVar36 != (int *)0x0);
        }
code_r0x801cf4fe:
        uStack_20c = 0;
        uStack_208 = (undefined1 (**) [16])0x0;
        pauStack_210 = (undefined1 (*) [16])&uStack_20c;
        if (piRam001e1970 != (int *)0x0) {
          uVar44 = (uint)uStack_2a8._7_1_;
          uVar45 = (uint)uStack_2a8;
          if (-1 < (int)uVar44) {
            uVar45 = uVar44;
          }
          piVar36 = piRam001e1970;
          iVar23 = uStack_2b0._4_4_;
          if (-1 < (int)uVar44) {
            iVar23 = (int)&uStack_2b0 + 4;
          }
          do {
            while( true ) {
              uVar44 = (uint)*(char *)((int)piVar36 + 0x1b);
              piVar41 = (int *)piVar36[4];
              if (-1 < (int)uVar44) {
                piVar41 = piVar36 + 4;
              }
              uVar72 = piVar36[5];
              if (-1 < (int)uVar44) {
                uVar72 = uVar44;
              }
              uVar44 = uVar72;
              if (uVar45 <= uVar72) {
                uVar44 = uVar45;
              }
              iVar37 = unnamed_function_14743(iVar23,piVar41,uVar44);
              if (iVar37 != 0) break;
              if (uVar45 == uVar72) {
                if (piVar36 != (int *)0x1e1970) {
                  ppppppuStack_25c = (undefined4 ******)piVar36[7];
                  uStack_258 = piVar36[8];
                  if (uStack_258 != 0) {
                    *(int *)(uStack_258 + 4) = *(int *)(uStack_258 + 4) + 1;
                  }
                  goto code_r0x801cf74e;
                }
                goto code_r0x801cf5ef;
              }
              if (uVar45 < uVar72) goto code_r0x801cf5a1;
code_r0x801cf5e4:
              piVar36 = (int *)piVar36[1];
              if (piVar36 == (int *)0x0) goto code_r0x801cf5ef;
            }
            if (-1 < iVar37) goto code_r0x801cf5e4;
code_r0x801cf5a1:
            piVar36 = (int *)*piVar36;
          } while (piVar36 != (int *)0x0);
        }
code_r0x801cf5ef:
        unnamed_function_2160(&ppppppuStack_25c,(int)&uStack_2b0 + 4);
        if ((undefined4 *******)ppppppuStack_25c != (undefined4 *******)0x0) {
          *(undefined1 *)((int)ppppppuStack_25c + 0x61) = 0;
          uStack_1f8 = 0;
          uStack_200._0_2_ = 0x6666;
          uStack_200._2_1_ = 0x53;
          uStack_200._3_1_ = 0x68;
          uStack_1fc = 0x7261;
          uStack_1fa = 0x65;
          uStack_1f9 = 100;
          cStack_1f5 = '\b';
          uStack_240 = CONCAT44(uStack_240._4_4_,&uStack_200);
          uStack_230 = CONCAT44(uStack_230._4_4_,ppppppuStack_25c + 0x42);
          unnamed_function_605(&pauStack_220,&uStack_230,&uStack_200,&uStack_240);
          *(undefined8 *)((int)pauStack_220[1] + 8) = 0x3ff0000000000000;
          if (cStack_1f5 < '\0') {
            unnamed_function_14769
                      (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)))
            ;
          }
        }
        uStack_230 = CONCAT44(uStack_230._4_4_,(int)&uStack_2b0 + 4);
        pauStack_220 = (undefined1 (*) [16])0x1e196c;
        unnamed_function_1250(&uStack_200,&pauStack_220,(int)&uStack_2b0 + 4,&uStack_230);
        iVar23 = CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200));
        if (uStack_258 != 0) {
          *(int *)(uStack_258 + 4) = *(int *)(uStack_258 + 4) + 1;
        }
        *(undefined4 *******)(iVar23 + 0x1c) = ppppppuStack_25c;
        piVar36 = *(int **)(iVar23 + 0x20);
        *(uint *)(iVar23 + 0x20) = uStack_258;
        if ((piVar36 != (int *)0x0) && (iVar23 = piVar36[1], piVar36[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
          iVar23 = piVar36[2];
          if ((iVar23 == 0) || (piVar36[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
          }
        }
code_r0x801cf74e:
        uVar62 = CONCAT44(uStack_258,ppppppuStack_25c);
        puVar29 = (undefined4 *)export::_Znwm(0xd0);
        *puVar29 = 0x175b6c;
        *(undefined8 *)(puVar29 + 1) = 0;
        memory_fill(0,0xc0,0,puVar29 + 4);
        *(undefined8 *)(puVar29 + 0x27) = uVar62;
        *(undefined1 *)(puVar29 + 4) = 10;
        cStack_1f5 = '\x03';
        uStack_200._0_2_ = uRam00138e2a;
        uStack_200._2_1_ = uRam00138e2c;
        uStack_200._3_1_ = 0;
        uStack_230 = CONCAT44(uStack_230._4_4_,&uStack_200);
        unnamed_function_945(&pauStack_220,&pauStack_210,&uStack_230);
        *(undefined4 **)((int)pauStack_220[1] + 0xc) = puVar29 + 4;
        piVar36 = *(int **)pauStack_220[2];
        *(undefined4 **)pauStack_220[2] = puVar29;
        if ((piVar36 != (int *)0x0) && (iVar23 = piVar36[1], piVar36[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
          iVar23 = piVar36[2];
          if ((iVar23 == 0) || (piVar36[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
          }
        }
        if (cStack_1f5 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)));
        }
        puVar29 = (undefined4 *)export::_Znwm(0xd0);
        *puVar29 = 0x175b6c;
        *(undefined8 *)(puVar29 + 1) = 0;
        memory_fill(0,0xc0,0,puVar29 + 4);
        *(undefined8 *)(puVar29 + 6) = uVar47;
        *(undefined1 *)(puVar29 + 4) = 1;
        uStack_1f6 = 0;
        cStack_1f5 = '\n';
        uStack_200._0_2_ = (undefined2)uRam0013472e;
        uStack_200._2_1_ = (undefined1)((ulonglong)uRam0013472e >> 0x10);
        uStack_200._3_1_ = (undefined1)((ulonglong)uRam0013472e >> 0x18);
        uStack_1fc = (undefined2)((ulonglong)uRam0013472e >> 0x20);
        uStack_1fa = (undefined1)((ulonglong)uRam0013472e >> 0x30);
        uStack_1f9 = (undefined1)((ulonglong)uRam0013472e >> 0x38);
        uStack_1f8 = (undefined1)uRam00134736;
        uStack_1f7 = (undefined1)((ushort)uRam00134736 >> 8);
        uStack_230 = CONCAT44(uStack_230._4_4_,&uStack_200);
        unnamed_function_945(&pauStack_220,&pauStack_210,&uStack_230);
        *(undefined4 **)((int)pauStack_220[1] + 0xc) = puVar29 + 4;
        piVar36 = *(int **)pauStack_220[2];
        *(undefined4 **)pauStack_220[2] = puVar29;
        if ((piVar36 != (int *)0x0) && (iVar23 = piVar36[1], piVar36[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
          iVar23 = piVar36[2];
          if ((iVar23 == 0) || (piVar36[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
          }
        }
        if (cStack_1f5 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)));
        }
        pauStack_220 = pauStack_210;
        uStack_21c = uStack_20c;
        uStack_218 = uStack_208;
        pauVar40 = (undefined1 (*) [16])&uStack_21c;
        if (uStack_208 != (undefined1 (**) [16])0x0) {
          *(undefined1 (**) [16])(uStack_20c + 8) = (undefined1 (*) [16])&uStack_21c;
          uStack_20c = 0;
          uStack_208 = (undefined1 (**) [16])0x0;
          pauVar40 = pauStack_220;
          pauStack_210 = (undefined1 (*) [16])&uStack_20c;
        }
        pauStack_220 = pauVar40;
        if (iRam001e195c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_200,uRam001e1954,uRam001e1958);
        }
        else {
          uStack_1f8 = (undefined1)iRam001e195c;
          uStack_1f7 = (undefined1)((uint)iRam001e195c >> 8);
          uStack_1f6 = (undefined1)((uint)iRam001e195c >> 0x10);
          uStack_200._0_2_ = (undefined2)uRam001e1954;
          uStack_200._2_1_ = (undefined1)((uint)uRam001e1954 >> 0x10);
          uStack_200._3_1_ = (undefined1)((uint)uRam001e1954 >> 0x18);
          uStack_1fc = (undefined2)uRam001e1958;
          uStack_1fa = (undefined1)((uint)uRam001e1958 >> 0x10);
          uStack_1f9 = (undefined1)((uint)uRam001e1958 >> 0x18);
          cStack_1f5 = iRam001e195c._3_1_;
        }
        if (iRam001e1968 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_230,uRam001e1960,uRam001e1964);
        }
        else {
          uStack_228 = CONCAT44(uStack_228._4_4_,iRam001e1968);
          uStack_230 = CONCAT44(uRam001e1964,uRam001e1960);
        }
        unnamed_function_6783(&uStack_2a0,&pauStack_220,&uStack_200,&uStack_230);
        if (uStack_228._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_230);
        }
        if (cStack_1f5 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)));
        }
        uStack_240 = CONCAT44(uStack_240._4_4_,&pauStack_220);
        unnamed_function_947(&uStack_240,uStack_21c);
        uVar13 = uStack_238;
        *(undefined1 *)((int)(undefined8 *****)uStack_2a0 + 0x20) = 1;
        *(undefined2 *)((int)(undefined8 *****)uStack_2a0 + 0x71) = 1;
        *(undefined1 *)((int)(undefined8 *****)uStack_2a0 + 0xa6) = 1;
        *(undefined4 *)((int)(undefined8 *****)uStack_2a0 + 0x18) = 2;
        *(undefined4 *)((int)(undefined8 *****)uStack_2a0 + 0x3c) = 100;
        *(undefined4 *)((int)(undefined8 *****)uStack_2a0 + 0x30) = 5;
        uVar53 = 200;
        dVar50 = *(double *)*pauVar54;
        if (dVar50 == 1.0) {
          uVar24 = 200;
        }
        else if (dVar50 == 2.0) {
          uVar24 = 0xc9;
        }
        else if (dVar50 == 3.0) {
          uVar24 = 0xca;
        }
        else if (dVar50 == 4.0) {
          uVar24 = 0xcb;
        }
        else if (dVar50 == 5.0) {
          uVar24 = 0xcc;
        }
        else if (dVar50 == 6.0) {
          uVar24 = 0xcd;
        }
        else if (dVar50 == 7.0) {
          uVar24 = 0xce;
        }
        else if (dVar50 == 8.0) {
          uVar24 = 0xcf;
        }
        else if (dVar50 == 9.0) {
          uVar24 = 0xd0;
        }
        else {
          uVar24 = 0xd1;
          if (dVar50 != 10.0) {
            uVar24 = 0xc9;
          }
        }
        *(undefined4 *)((int)(undefined8 *****)uStack_2a0 + 0x34) = uVar24;
        dVar50 = *(double *)(piVar26 + 0x128);
        if (dVar50 != 1.0) {
          if (dVar50 == 2.0) {
            uVar53 = 0xc9;
          }
          else if (dVar50 == 3.0) {
            uVar53 = 0xca;
          }
          else if (dVar50 == 4.0) {
            uVar53 = 0xcb;
          }
          else if (dVar50 == 5.0) {
            uVar53 = 0xcc;
          }
          else if (dVar50 == 6.0) {
            uVar53 = 0xcd;
          }
          else if (dVar50 == 7.0) {
            uVar53 = 0xce;
          }
          else if (dVar50 == 8.0) {
            uVar53 = 0xcf;
          }
          else if (dVar50 == 9.0) {
            uVar53 = 0xd0;
          }
          else {
            uVar53 = 0xd1;
            if (dVar50 != 10.0) {
              uVar53 = 0xc9;
            }
          }
        }
        *(undefined4 *)((int)(undefined8 *****)uStack_2a0 + 0x48) = 100;
        *(undefined4 *)((int)(undefined8 *****)uStack_2a0 + 0x38) = uVar53;
        *(undefined8 *)((int)(undefined8 *****)uStack_2a0 + 0x40) = 0xc9000000c8;
        uStack_238._0_3_ = (uint3)uStack_238 & 0xffff00;
        uStack_240 = 0x6465726168536666;
        uStack_238._4_4_ = SUB84(uVar13,4);
        uStack_238._0_4_ = CONCAT13(8,(uint3)uStack_238);
        ppppppuStack_274 = (undefined8 ******)&uStack_240;
        uStack_268 = CONCAT44(uStack_268._4_4_,(int)(undefined8 *****)uStack_2a0 + 0xd4);
        unnamed_function_605(&uStack_250,&uStack_268,ppppppuStack_274,&ppppppuStack_274);
        *(undefined8 *)((int)(undefined8 *)uStack_250 + 0x18) = 0x3ff0000000000000;
        if (uStack_238._3_1_ < '\0') {
          unnamed_function_14769((undefined8 ******)uStack_240);
        }
        uStack_238 = CONCAT44(uStack_238._4_4_,0xa000000);
        uStack_240 = uRam0012f7cf;
        uStack_238 = CONCAT62(uStack_238._2_6_,uRam0012f7d7);
        ppppppuStack_274 = (undefined8 ******)&uStack_240;
        uStack_268 = CONCAT44(uStack_268._4_4_,(int)(undefined8 *****)uStack_2a0 + 0xd4);
        unnamed_function_605(&uStack_250,&uStack_268,ppppppuStack_274,&ppppppuStack_274);
        *(undefined8 *)((int)(undefined8 *)uStack_250 + 0x18) = 0x3ff0000000000000;
        if (uStack_238._3_1_ < '\0') {
          unnamed_function_14769((undefined8 ******)uStack_240);
        }
        uStack_268 = CONCAT44(uStack_268._4_4_,&uStack_1d0);
        uStack_250 = CONCAT44(uStack_250._4_4_,0x1e1978);
        unnamed_function_1250(&uStack_240,&uStack_250,&uStack_1d0,&uStack_268);
        if (uStack_2a0._4_4_ != (undefined8 *****)0x0) {
          uStack_2a0._4_4_[1] = (undefined8 ****)((int)uStack_2a0._4_4_[1] + 1);
        }
        ((undefined8 ******)uStack_240)[7] = (undefined8 *****)uStack_2a0;
        pppppuVar42 = ((undefined8 ******)uStack_240)[8];
        ((undefined8 ******)uStack_240)[8] = uStack_2a0._4_4_;
        if ((pppppuVar42 != (undefined8 *****)0x0) &&
           (ppppuVar59 = pppppuVar42[1], pppppuVar42[1] = (undefined8 ****)((int)ppppuVar59 + -1),
           ppppuVar59 == (undefined8 ****)0x0)) {
          (**(code **)(ZEXT48((*pppppuVar42)[2]) * 4))(pppppuVar42);
          ppppuVar59 = pppppuVar42[2];
          if ((ppppuVar59 == (undefined8 ****)0x0) ||
             (pppppuVar42[2] = (undefined8 ****)((int)ppppuVar59 + -1),
             ppppuVar59 == (undefined8 ****)0x0)) {
            (**(code **)(ZEXT48((*pppppuVar42)[4]) * 4))(pppppuVar42);
          }
        }
        uStack_240 = CONCAT44(uStack_240._4_4_,&pauStack_210);
        unnamed_function_947(&uStack_240,uStack_20c);
        cVar20 = uStack_1c8._3_1_;
code_r0x801cfe99:
        if (cVar20 < '\0') {
          unnamed_function_14769((undefined8 *)uStack_1d0);
        }
        uStack_200._0_2_ = (undefined2)uStack_2a0;
        uStack_200._2_1_ = (undefined1)((ulonglong)uStack_2a0 >> 0x10);
        uStack_200._3_1_ = (undefined1)((ulonglong)uStack_2a0 >> 0x18);
        uStack_1fc = (undefined2)((ulonglong)uStack_2a0 >> 0x20);
        uStack_1fa = (undefined1)((ulonglong)uStack_2a0 >> 0x30);
        uStack_1f9 = (undefined1)((ulonglong)uStack_2a0 >> 0x38);
        unnamed_function_1549(piVar26 + 0xe6,1,&uStack_200);
        piVar36 = (int *)CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc));
        if ((piVar36 != (int *)0x0) && (iVar23 = piVar36[1], piVar36[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
          iVar23 = piVar36[2];
          if ((iVar23 == 0) || (piVar36[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
          }
        }
        if (uStack_2a8 < 0) {
          unnamed_function_14769(uStack_2b0._4_4_);
        }
        if (iStack_290 < 0) {
          unnamed_function_14769((undefined4)uStack_298);
        }
      }
      *(undefined2 *)((int)piVar26 + 0x201) = 0;
      *(undefined1 *)(piVar26 + 0x6a) = 0;
      *(undefined1 *)((int)piVar26 + 0x203) = 0;
      uStack_1f6 = 0;
      cStack_1f5 = '\n';
      uStack_200._0_2_ = (undefined2)uRam0012f7cf;
      uStack_200._2_1_ = (undefined1)((ulonglong)uRam0012f7cf >> 0x10);
      uStack_200._3_1_ = (undefined1)((ulonglong)uRam0012f7cf >> 0x18);
      uStack_1fc = (undefined2)((ulonglong)uRam0012f7cf >> 0x20);
      uStack_1fa = (undefined1)((ulonglong)uRam0012f7cf >> 0x30);
      uStack_1f9 = (undefined1)((ulonglong)uRam0012f7cf >> 0x38);
      uStack_1f8 = (undefined1)uRam0012f7d7;
      uStack_1f7 = (undefined1)((ushort)uRam0012f7d7 >> 8);
      pauStack_220 = (undefined1 (*) [16])&uStack_200;
      pauStack_210 = (undefined1 (*) [16])(piVar26 + 0x85);
      unnamed_function_605(&uStack_1d0,&pauStack_210,pauStack_220,&pauStack_220);
      *(undefined8 *)((int)(undefined8 *)uStack_1d0 + 0x18) = 0x3ff0000000000000;
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)));
      }
      param1_00 = (double *)0x0;
      puVar33 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar33 + 0xc) = 0;
      *puVar33 = uRam00130efc;
      *(undefined4 *)(puVar33 + 1) = uRam00130f04;
      uStack_1fc = 0xc;
      uStack_1fa = 0;
      uStack_1f9 = 0;
      uStack_1f8 = 0x10;
      uStack_1f7 = 0;
      uStack_1f6 = 0;
      cStack_1f5 = -0x80;
      uStack_200._0_2_ = SUB42(puVar33,0);
      uStack_200._2_1_ = (undefined1)((uint)puVar33 >> 0x10);
      uStack_200._3_1_ = (undefined1)((uint)puVar33 >> 0x18);
      pauStack_220 = (undefined1 (*) [16])&uStack_200;
      pauStack_210 = (undefined1 (*) [16])(piVar26 + 0x85);
      unnamed_function_605(&uStack_1d0,&pauStack_210,pauStack_220,&pauStack_220);
      *(undefined8 *)((int)(undefined8 *)uStack_1d0 + 0x18) = 0;
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,CONCAT12(uStack_200._2_1_,(undefined2)uStack_200)));
      }
      *(double *)(piVar26 + 0x158) = *(double *)(piVar26 + 0xee);
      *(undefined8 *)(piVar26 + 0x15c) = *(undefined8 *)(piVar26 + 0xf8);
      *(bool *)(piVar26 + 0x15a) = *(double *)(piVar26 + 0xee) <= 0.0;
      piVar36 = piVar26 + 0x14b;
      piStack_1f4 = piVar36;
      piVar41 = piVar26 + 0x148;
      uStack_1f8 = SUB41(piVar41,0);
      uStack_1f7 = (undefined1)((uint)piVar41 >> 8);
      uStack_1f6 = (undefined1)((uint)piVar41 >> 0x10);
      cStack_1f5 = (char)((uint)piVar41 >> 0x18);
      piVar60 = piVar26 + 0x145;
      uStack_1fc = SUB42(piVar60,0);
      uStack_1fa = (undefined1)((uint)piVar60 >> 0x10);
      uStack_1f9 = (undefined1)((uint)piVar60 >> 0x18);
      piVar61 = piVar26 + 0x142;
      uStack_200._0_2_ = SUB42(piVar61,0);
      uStack_200._2_1_ = (undefined1)((uint)piVar61 >> 0x10);
      uStack_200._3_1_ = (undefined1)((uint)piVar61 >> 0x18);
      iVar23 = 0;
      uVar44 = 0;
      uVar45 = 0;
      do {
        iVar37 = (*(int **)((int)&uStack_200 + iVar23))[1];
        if (iVar37 != 0) {
          pdVar43 = (double *)**(int **)((int)&uStack_200 + iVar23);
          pdVar18 = pdVar43 + iVar37 * 2;
          do {
            iVar37 = uVar44 * 8;
            if (uVar44 != 0) {
              iVar39 = 0;
              do {
                if (*(double *)((int)param1_00 + iVar39) == *pdVar43) goto code_r0x801d0206;
                iVar39 = iVar39 + 8;
              } while (iVar37 != iVar39);
            }
            if (uVar44 == uVar45) {
              uVar45 = uVar44 + 1;
              if (0x1fffffff < uVar45) goto code_r0x801d08c0;
              uVar72 = uVar44 << 1;
              if (uVar44 << 1 <= uVar45) {
                uVar72 = uVar45;
              }
              uVar45 = 0x1fffffff;
              if (uVar44 < 0xfffffff) {
                uVar45 = uVar72;
              }
              if (uVar45 == 0) {
                pdVar46 = (double *)0x0;
              }
              else {
                if (0x1fffffff < uVar45) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                pdVar46 = (double *)export::_Znwm(uVar45 << 3);
              }
              pdVar19 = pdVar46 + uVar44;
              *pdVar19 = *pdVar43;
              if (iVar37 != 0) {
                memory_copy(0,0,iVar37,param1_00,pdVar46);
              }
              if (param1_00 != (double *)0x0) {
                unnamed_function_14769(param1_00);
              }
            }
            else {
              pdVar19 = param1_00 + uVar44;
              *pdVar19 = *pdVar43;
              pdVar46 = param1_00;
            }
            uVar44 = (int)pdVar19 + (8 - (int)pdVar46) >> 3;
            param1_00 = pdVar46;
code_r0x801d0206:
            pdVar43 = pdVar43 + 2;
          } while (pdVar43 != pdVar18);
        }
        iVar23 = iVar23 + 4;
      } while (iVar23 != 0x10);
      pdVar43 = param1_00 + uVar44;
      uVar45 = uVar44;
      if (0x80 < (int)uVar44) {
        do {
          iVar23 = export::_ZnwmRKSt9nothrow_t(uVar45 << 3,0x1d7f6e);
          if (iVar23 != 0) {
            unnamed_function_1666(param1_00,pdVar43,uVar44,iVar23,uVar45);
            unnamed_function_14769(iVar23);
            goto code_r0x801d028c;
          }
          uVar45 = uVar45 >> 1;
        } while (uVar45 != 0);
      }
      unnamed_function_1666(param1_00,pdVar43,uVar44,0,0);
code_r0x801d028c:
      uStack_208 = (undefined1 (**) [16])0x0;
      pauStack_210 = (undefined1 (*) [16])0x0;
      uStack_20c = 0;
      pdVar18 = param1_00;
      if (uVar44 != 0) {
        do {
          dVar63 = *pdVar18;
          uStack_200._0_2_ = SUB82(dVar63,0);
          uStack_200._2_1_ = (undefined1)((ulonglong)dVar63 >> 0x10);
          uStack_200._3_1_ = (undefined1)((ulonglong)dVar63 >> 0x18);
          uStack_1fc = (undefined2)((ulonglong)dVar63 >> 0x20);
          uStack_1fa = (undefined1)((ulonglong)dVar63 >> 0x30);
          uStack_1f9 = (undefined1)((ulonglong)dVar63 >> 0x38);
          dVar48 = 0.0;
          dVar50 = 0.0;
          iVar23 = piVar26[0x143];
          if (iVar23 != 0) {
            if (iVar23 == 1) {
              dVar50 = *(double *)(*piVar61 + 8);
            }
            else {
              pdVar46 = (double *)*piVar61;
              if (dVar63 < *pdVar46) {
                dVar50 = pdVar46[1];
              }
              else if (dVar63 <= pdVar46[iVar23 * 2 + -2]) {
                iVar37 = 0;
                pdVar46 = pdVar46 + -2;
                do {
                  dVar50 = pdVar46[2];
                  if (dVar63 <= dVar50) {
                    if (dVar63 == dVar50) {
                      dVar50 = pdVar46[3];
                    }
                    else if (iVar37 == 0) {
                      dVar50 = NAN;
                    }
                    else {
                      dVar50 = (pdVar46[1] - pdVar46[3]) * ((dVar50 - dVar63) / (dVar50 - *pdVar46))
                               + pdVar46[3];
                    }
                    goto code_r0x801d03bd;
                  }
                  iVar37 = iVar37 + 1;
                  pdVar46 = pdVar46 + 2;
                } while (iVar23 != iVar37);
                dVar50 = NAN;
              }
              else {
                dVar50 = pdVar46[iVar23 * 2 + -1];
              }
            }
          }
code_r0x801d03bd:
          uStack_1f8 = SUB81(dVar50,0);
          uStack_1f7 = (undefined1)((ulonglong)dVar50 >> 8);
          uStack_1f6 = (undefined1)((ulonglong)dVar50 >> 0x10);
          cStack_1f5 = (char)((ulonglong)dVar50 >> 0x18);
          piStack_1f4 = (int *)((ulonglong)dVar50 >> 0x20);
          iVar23 = piVar26[0x146];
          if (iVar23 != 0) {
            if (iVar23 == 1) {
              dVar48 = *(double *)(*piVar60 + 8);
            }
            else {
              pdVar46 = (double *)*piVar60;
              if (dVar63 < *pdVar46) {
                dVar48 = pdVar46[1];
              }
              else if (dVar63 <= pdVar46[iVar23 * 2 + -2]) {
                iVar37 = 0;
                pdVar46 = pdVar46 + -2;
                do {
                  dVar50 = pdVar46[2];
                  if (dVar63 <= dVar50) {
                    if (dVar63 == dVar50) {
                      dVar48 = pdVar46[3];
                    }
                    else if (iVar37 == 0) {
                      dVar48 = NAN;
                    }
                    else {
                      dVar48 = (pdVar46[1] - pdVar46[3]) * ((dVar50 - dVar63) / (dVar50 - *pdVar46))
                               + pdVar46[3];
                    }
                    goto code_r0x801d04b1;
                  }
                  iVar37 = iVar37 + 1;
                  pdVar46 = pdVar46 + 2;
                } while (iVar23 != iVar37);
                dVar48 = NAN;
              }
              else {
                dVar48 = pdVar46[iVar23 * 2 + -1];
              }
            }
          }
code_r0x801d04b1:
          ppuStack_1f0 = SUB84(dVar48,0);
          uStack_1ec = (undefined4)((ulonglong)dVar48 >> 0x20);
          dVar49 = 0.0;
          dVar50 = 0.0;
          iVar23 = piVar26[0x149];
          if (iVar23 != 0) {
            if (iVar23 == 1) {
              dVar50 = *(double *)(*piVar41 + 8);
            }
            else {
              pdVar46 = (double *)*piVar41;
              if (dVar63 < *pdVar46) {
                dVar50 = pdVar46[1];
              }
              else if (dVar63 <= pdVar46[iVar23 * 2 + -2]) {
                iVar37 = 0;
                pdVar46 = pdVar46 + -2;
                do {
                  dVar50 = pdVar46[2];
                  if (dVar63 <= dVar50) {
                    if (dVar63 == dVar50) {
                      dVar50 = pdVar46[3];
                    }
                    else if (iVar37 == 0) {
                      dVar50 = NAN;
                    }
                    else {
                      dVar50 = (pdVar46[1] - pdVar46[3]) * ((dVar50 - dVar63) / (dVar50 - *pdVar46))
                               + pdVar46[3];
                    }
                    goto code_r0x801d05bb;
                  }
                  iVar37 = iVar37 + 1;
                  pdVar46 = pdVar46 + 2;
                } while (iVar23 != iVar37);
                dVar50 = NAN;
              }
              else {
                dVar50 = pdVar46[iVar23 * 2 + -1];
              }
            }
          }
code_r0x801d05bb:
          puStack_1e8 = SUB84(dVar50,0);
          uStack_1e4 = (undefined4)((ulonglong)dVar50 >> 0x20);
          iVar23 = piVar26[0x14c];
          if (iVar23 != 0) {
            if (iVar23 == 1) {
              dVar49 = *(double *)(*piVar36 + 8);
            }
            else {
              pdVar46 = (double *)*piVar36;
              if (dVar63 < *pdVar46) {
                dVar49 = pdVar46[1];
              }
              else if (dVar63 <= pdVar46[iVar23 * 2 + -2]) {
                iVar37 = 0;
                pdVar46 = pdVar46 + -2;
                do {
                  dVar50 = pdVar46[2];
                  if (dVar63 <= dVar50) {
                    if (dVar63 == dVar50) {
                      dVar49 = pdVar46[3];
                    }
                    else if (iVar37 == 0) {
                      dVar49 = NAN;
                    }
                    else {
                      dVar49 = (pdVar46[1] - pdVar46[3]) * ((dVar50 - dVar63) / (dVar50 - *pdVar46))
                               + pdVar46[3];
                    }
                    goto code_r0x801d06af;
                  }
                  iVar37 = iVar37 + 1;
                  pdVar46 = pdVar46 + 2;
                } while (iVar23 != iVar37);
                dVar49 = NAN;
              }
              else {
                dVar49 = pdVar46[iVar23 * 2 + -1];
              }
            }
          }
code_r0x801d06af:
          uStack_1e0 = SUB84(dVar49,0);
          puStack_1dc = (undefined8 *)((ulonglong)dVar49 >> 0x20);
          pauStack_220 = (undefined1 (*) [16])((int)pauStack_210 + uStack_20c * 0x28);
          uStack_1c8 = &pauStack_210;
          uStack_1d0 = CONCAT44(&uStack_200,&pauStack_220);
          if (uStack_208 == (undefined1 (**) [16])uStack_20c) {
            unnamed_function_1160(&uStack_1d0);
            pauVar54 = pauStack_220;
          }
          else {
            *(double *)pauStack_220[2] = dVar49;
            auVar11._8_4_ = puStack_1e8;
            auVar11._0_8_ = dVar48;
            auVar11._12_4_ = uStack_1e4;
            pauStack_220[1] = auVar11;
            auVar8[8] = uStack_1f8;
            auVar8._0_8_ = dVar63;
            auVar8[9] = uStack_1f7;
            auVar8[10] = uStack_1f6;
            auVar8[0xb] = cStack_1f5;
            auVar8._12_4_ = piStack_1f4;
            *pauStack_220 = auVar8;
            pauVar54 = (undefined1 (*) [16])((int)pauStack_220[2] + 8);
          }
          uStack_20c = ((int)pauVar54 - (int)pauStack_210) / 0x28;
          pdVar18 = pdVar18 + 1;
        } while (pdVar18 != pdVar43);
      }
      if (param1_00 != (double *)0x0) {
        unnamed_function_14769(param1_00);
      }
      if (piVar26[0x163] != 0) {
        piVar26[0x164] = 0;
        unnamed_function_14769(piVar26[0x163]);
      }
      piVar26[0x163] = (int)pauStack_210;
      *(ulonglong *)(piVar26 + 0x164) = CONCAT44(uStack_208,uStack_20c);
      piVar26[0x96] = 0x609;
      iVar23 = piVar26[0x97];
      piVar26[0x97] = 0x178858;
      iVar37 = piVar26[0x94];
      piVar26[0x94] = (int)piVar35;
      if (*(uint *)(iVar23 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar23 + 4) * 4))(iVar37);
      }
      iVar23 = piVar38[1];
      piVar38[1] = iVar23 + -1;
      if (iVar23 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
        iVar23 = piVar38[2];
        if ((iVar23 == 0) || (piVar38[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
        }
      }
      iVar23 = piVar30[1];
      piVar30[1] = iVar23 + -1;
      if (iVar23 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
        iVar23 = piVar30[2];
        if ((iVar23 == 0) || (piVar30[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
        }
      }
      iVar23 = piVar28[1];
      piVar28[1] = iVar23 + -1;
      if (iVar23 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar23 = piVar28[2];
        if ((iVar23 == 0) || (piVar28[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = (int *)piVar26[6];
      piStack_c = piVar35;
      piStack_8 = piVar26;
      if (piVar28 == (int *)0x0) {
        piVar26[5] = (int)piVar35;
        piVar26[1] = piVar26[1] + 1;
        piVar26[2] = piVar26[2] + 1;
        piVar26[6] = (int)piVar26;
code_r0x801d096b:
        iVar23 = piVar26[1];
        piVar26[1] = iVar23 + -1;
        if (iVar23 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
          iVar23 = piVar26[2];
          if ((iVar23 == 0) || (piVar26[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
          }
        }
      }
      else if (piVar28[1] == -1) {
        piVar26[5] = (int)piVar35;
        piVar26[1] = piVar26[1] + 1;
        piVar26[2] = piVar26[2] + 1;
        piVar26[6] = (int)piVar26;
        iVar23 = piVar28[2];
        if ((iVar23 == 0) || (piVar28[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
        goto code_r0x801d096b;
      }
      unnamed_function_1670(auStack_d8);
      unnamed_function_1671(auStack_1a0);
      puStack_4 = &uStack_1b0;
      unnamed_function_1672(&puStack_4);
      puStack_4 = (undefined8 *)(param1[0xec] + param1[0xed] * 8);
      uStack_1b0 = CONCAT44(uStack_1b0._4_4_,param1 + 0xec);
      uStack_1b8 = CONCAT44(&piStack_c,&puStack_4);
      if (param1[0xed] == param1[0xee]) {
        unnamed_function_509(&uStack_1b8);
        puVar33 = puStack_4;
      }
      else {
        *(int **)puStack_4 = piStack_c;
        *(int **)((int)puStack_4 + 4) = piStack_8;
        if (piStack_8 != (int *)0x0) {
          piStack_8[1] = piStack_8[1] + 1;
        }
        puVar33 = puStack_4 + 1;
      }
      param1[0xed] = (int)puVar33 - param1[0xec] >> 3;
      uStack_1b8._0_4_ = piStack_c;
      uStack_1b8._4_4_ = piStack_8;
      if (piStack_8 != (int *)0x0) {
        piStack_8[1] = piStack_8[1] + 1;
      }
      unnamed_function_6805(param1,&uStack_1b8);
      piVar26 = uStack_1b8._4_4_;
      if ((uStack_1b8._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
        iVar23 = piVar26[2];
        if ((iVar23 == 0) || (piVar26[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
        }
      }
      piVar26 = piStack_8;
      if ((piStack_8 != (int *)0x0) &&
         (iVar23 = piStack_8[1], piStack_8[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
        iVar23 = piVar26[2];
        if ((iVar23 == 0) || (piVar26[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
        }
      }
      iVar52 = iVar52 + 0x28;
      iVar34 = iVar34 + -0x28;
    } while (iVar34 != 0);
  }
  return param1;
}



/* F1670   WASM index 1670  Address 0x801d0b64 */

void unnamed_function_1670(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xac);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0xb0) != 0) {
      iVar2 = *(int *)(param1 + 0xb0) * 0xc;
      do {
        if (*(char *)(iVar1 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar1 + iVar2 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xac);
    }
    *(int *)(param1 + 0xb0) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 0xa0) != 0) {
    *(undefined4 *)(param1 + 0xa4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xa0));
  }
  if (*(int *)(param1 + 0x94) != 0) {
    *(undefined4 *)(param1 + 0x98) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x94));
  }
  if (*(int *)(param1 + 0x88) != 0) {
    *(undefined4 *)(param1 + 0x8c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x88));
  }
  if (*(int *)(param1 + 0x7c) != 0) {
    *(undefined4 *)(param1 + 0x80) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x7c));
  }
  if (*(int *)(param1 + 0x70) != 0) {
    *(undefined4 *)(param1 + 0x74) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x70));
  }
  if (*(int *)(param1 + 100) != 0) {
    *(undefined4 *)(param1 + 0x68) = 0;
    unnamed_function_14769(*(int *)(param1 + 100));
  }
  if (*(int *)(param1 + 0x58) != 0) {
    *(undefined4 *)(param1 + 0x5c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x58));
  }
  if (*(int *)(param1 + 0x4c) != 0) {
    *(undefined4 *)(param1 + 0x50) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x4c));
  }
  if (*(int *)(param1 + 0x40) != 0) {
    *(undefined4 *)(param1 + 0x44) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x40));
  }
  return;
}



/* F1671   WASM index 1671  Address 0x801d0ce7 */

void unnamed_function_1671(int param1)

{
  if (*(int *)(param1 + 0xb8) != 0) {
    *(undefined4 *)(param1 + 0xbc) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xb8));
  }
  if (*(int *)(param1 + 0xac) != 0) {
    *(undefined4 *)(param1 + 0xb0) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xac));
  }
  if (*(int *)(param1 + 0xa0) != 0) {
    *(undefined4 *)(param1 + 0xa4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xa0));
  }
  if (*(int *)(param1 + 0x94) != 0) {
    *(undefined4 *)(param1 + 0x98) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x94));
  }
  if (*(int *)(param1 + 0x88) != 0) {
    *(undefined4 *)(param1 + 0x8c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x88));
  }
  if (*(int *)(param1 + 0x7c) != 0) {
    *(undefined4 *)(param1 + 0x80) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x7c));
  }
  if (*(int *)(param1 + 0x70) != 0) {
    *(undefined4 *)(param1 + 0x74) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x70));
  }
  if (*(int *)(param1 + 100) != 0) {
    *(undefined4 *)(param1 + 0x68) = 0;
    unnamed_function_14769(*(int *)(param1 + 100));
  }
  if (*(int *)(param1 + 0x58) != 0) {
    *(undefined4 *)(param1 + 0x5c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x58));
  }
  if (*(int *)(param1 + 0x4c) != 0) {
    *(undefined4 *)(param1 + 0x50) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x4c));
  }
  if (*(int *)(param1 + 0x40) != 0) {
    *(undefined4 *)(param1 + 0x44) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x40));
  }
  if (*(int *)(param1 + 0x34) != 0) {
    *(undefined4 *)(param1 + 0x38) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x34));
  }
  return;
}



/* F1672   WASM index 1672  Address 0x801d0e4e */

void unnamed_function_1672(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar6 = iVar3;
    iVar1 = iVar3;
    if (piVar2[1] != 0) {
      iVar4 = piVar2[1] * 0x28;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(int *)(iVar5 + -0xc) != 0) {
          *(undefined4 *)(iVar5 + -8) = 0;
          unnamed_function_14769(*(int *)(iVar5 + -0xc));
        }
        if (*(int *)(iVar5 + -0x18) != 0) {
          *(undefined4 *)(iVar5 + -0x14) = 0;
          unnamed_function_14769(*(int *)(iVar5 + -0x18));
        }
        iVar6 = iVar6 + -0x28;
        iVar1 = iVar1 + 0x28;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x28;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F1673   WASM index 1673  Address 0x801d0f15 */

undefined4 unnamed_function_1673(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x3b4) == 0) {
    return 1;
  }
  piVar1 = *(int **)(param1 + 0x3b0);
  iVar2 = *(int *)(param1 + 0x3b4) * 8;
  do {
    iVar2 = iVar2 + -8;
    if (*(byte *)(*piVar1 + 0x5a8) != 1) {
      return (uint)*(byte *)(*piVar1 + 0x5a8);
    }
    piVar1 = piVar1 + 2;
  } while (iVar2 != 0);
  return 1;
}



/* F1674   WASM index 1674  Address 0x801d0f65 */

void unnamed_function_1674(int param1,undefined4 param2,double param3)

{
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  *(undefined1 *)(param1 + 0x198) = 0;
  memory_copy(0,0,0x80,0x1787d8,auStack_80);
  unnamed_function_4144(auStack_80,param3,param3,param3);
  unnamed_function_4139(auStack_100,param2,auStack_80);
  memory_copy(0,0,0x80,auStack_100,param1 + 0x98);
  *(undefined1 *)(param1 + 0x19a) = 1;
  return;
}



/* F1675   WASM index 1675  Address 0x801d0fc3 */

void unnamed_function_1675(int param1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param1 + 0x3b4) != 0) {
    iVar1 = *(int *)(param1 + 0x3b4) << 3;
    piVar2 = *(int **)(param1 + 0x3b0);
    do {
      unnamed_function_6765(*(undefined4 *)(*piVar2 + 0x380));
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  return;
}



/* F1676   WASM index 1676  Address 0x801d1002 */

undefined4 unnamed_function_1676(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puStack_4;
  
  *param1 = 0x178734;
  piVar2 = (int *)param1[0x16e];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x16c];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (param1[0x15f] != 0) {
    param1[0x160] = 0;
    unnamed_function_14769(param1[0x15f]);
  }
  if (param1[0x15c] != 0) {
    param1[0x15d] = 0;
    unnamed_function_14769(param1[0x15c]);
  }
  unnamed_function_1670(param1 + 0x122);
  unnamed_function_1671(param1 + 0xf0);
  puStack_4 = param1 + 0xec;
  unnamed_function_1672(&puStack_4);
  uVar1 = unnamed_function_873(param1);
  return uVar1;
}



/* F1677   WASM index 1677  Address 0x801d1135 */

void unnamed_function_1677(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_1676(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F1678   WASM index 1678  Address 0x801d1141 */

undefined4 unnamed_function_1678(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  *param1 = 0x178788;
  iVar2 = param1[0xec];
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (param1[0xed] != 0) {
      iVar4 = param1[0xed] << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = param1[0xec];
    }
    param1[0xed] = iVar2 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  piVar3 = (int *)param1[0xeb];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param1[0xe9];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = unnamed_function_6801(param1);
  return uVar1;
}



/* F1679   WASM index 1679  Address 0x801d12ab */

void unnamed_function_1679(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_1678(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F1680   WASM index 1680  Address 0x801d12b7 */

void unnamed_function_1680(double *param1,double *param2,uint param3,double *param4)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double dVar7;
  double *param2_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        dVar7 = param2[-1];
        if (dVar7 < *param1) {
          *param4 = dVar7;
          param4[1] = *param1;
          return;
        }
        *param4 = *param1;
        param4[1] = param2[-1];
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          pdVar4 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            if (*param1 < *pdVar4) {
              pdVar4[1] = *pdVar4;
              iVar8 = iVar6;
              pdVar5 = param4;
              if (pdVar4 != param4) {
                do {
                  pdVar5 = (double *)(iVar8 + (int)param4);
                  if (pdVar5[-1] <= *param1) break;
                  *pdVar5 = pdVar5[-1];
                  iVar8 = iVar8 + -8;
                  pdVar5 = param4;
                } while (iVar8 != 0);
              }
              *pdVar5 = *param1;
            }
            else {
              pdVar4[1] = *param1;
            }
            iVar6 = iVar6 + 8;
            pdVar4 = pdVar4 + 1;
          }
        }
      }
      else {
        uVar11 = param3 >> 1;
        param2_00 = param1 + uVar11;
        unnamed_function_1666(param1,param2_00,uVar11,param4,uVar11);
        unnamed_function_1666(param2_00,param2,param3 - uVar11,param4 + uVar11,param3 - uVar11);
        pdVar4 = param2_00;
        pdVar5 = param1;
        pdVar3 = param4;
        do {
          pdVar2 = pdVar4;
          if (pdVar2 == param2) {
            if (pdVar5 == param2_00) {
              return;
            }
            uVar11 = (int)param1 + (uVar11 * 8 - (int)pdVar5) + -8;
            if ((0x47 < uVar11) && ((uint)((int)pdVar5 - (int)pdVar3) < 0xfffffff1)) {
              uVar9 = (uVar11 >> 3) + 1;
              uVar10 = uVar9 & 0x3ffffffe;
              iVar6 = 0;
              uVar11 = uVar10;
              do {
                *(undefined1 (*) [16])(iVar6 + (int)param4) =
                     *(undefined1 (*) [16])(iVar6 + (int)pdVar5);
                iVar6 = iVar6 + 0x10;
                uVar11 = uVar11 - 2;
              } while (uVar11 != 0);
              param4 = param4 + uVar10;
              pdVar5 = pdVar5 + uVar10;
              if (uVar10 == uVar9) {
                return;
              }
            }
            do {
              *param4 = *pdVar5;
              param4 = param4 + 1;
              pdVar5 = pdVar5 + 1;
            } while (pdVar5 != param2_00);
            return;
          }
          bVar1 = *pdVar5 <= *pdVar2;
          dVar7 = *pdVar2;
          if (bVar1) {
            dVar7 = *pdVar5;
          }
          *param4 = dVar7;
          pdVar3 = pdVar3 + 1;
          param4 = param4 + 1;
          iVar6 = 8;
          if (bVar1) {
            iVar6 = 0;
          }
          pdVar4 = (double *)((int)pdVar2 + iVar6);
          iVar8 = 0;
          if (bVar1) {
            iVar8 = 8;
          }
          pdVar5 = (double *)((int)pdVar5 + iVar8);
        } while (pdVar5 != param2_00);
        if (param2 != pdVar4) {
          iVar6 = (int)pdVar2 + iVar6;
          uVar11 = (int)param2 + (-8 - iVar6);
          if ((0x57 < uVar11) && ((uint)(iVar6 - (int)pdVar3) < 0xfffffff1)) {
            uVar9 = (uVar11 >> 3) + 1;
            uVar10 = uVar9 & 0x3ffffffe;
            pdVar4 = pdVar4 + uVar10;
            iVar8 = 0;
            uVar11 = uVar10;
            do {
              *(undefined1 (*) [16])((int)param4 + iVar8) = *(undefined1 (*) [16])(iVar8 + iVar6);
              iVar8 = iVar8 + 0x10;
              uVar11 = uVar11 - 2;
            } while (uVar11 != 0);
            param4 = param4 + uVar10;
            if (uVar10 == uVar9) {
              return;
            }
          }
          do {
            *param4 = *pdVar4;
            param4 = param4 + 1;
            pdVar4 = pdVar4 + 1;
          } while (pdVar4 != param2);
        }
      }
    }
  }
  return;
}



/* F1681   WASM index 1681  Address 0x801d15c7 */

void unnamed_function_1681
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*param2_00) [16];
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int param4_00;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param5 == 0) {
    return;
  }
  while ((param7 < param5 && (param7 < param4))) {
    if (param4 == 0) {
      return;
    }
    pauVar3 = param1;
    while (dVar10 = *(double *)*pauVar3, dVar10 <= *(double *)*param2) {
      param1 = (undefined1 (*) [16])(*param1 + 8);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar6 = param5 / 2;
      pauVar4 = (undefined1 (*) [16])(*param2 + iVar6 * 8);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar5 = (int)param2 - (int)param1 >> 3;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar5 >> 1;
          bVar1 = *(double *)(*pauVar2 + uVar8 * 8) <= *(double *)*pauVar4;
          if (bVar1) {
            pauVar2 = (undefined1 (*) [16])((int)(*pauVar2 + uVar8 * 8) + 8);
          }
          uVar9 = uVar5 + (uVar8 ^ 0xffffffff);
          uVar5 = uVar8;
          if (bVar1) {
            uVar5 = uVar9;
          }
          param2_00 = pauVar2;
        } while (uVar5 != 0);
      }
      param4_00 = (int)pauVar2 - (int)param1 >> 3;
    }
    else {
      if (param4 == 1) {
        *(double *)*pauVar3 = *(double *)*param2;
        *(double *)*param2 = dVar10;
        return;
      }
      param4_00 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + param4_00 * 8);
      pauVar4 = param2;
      if (param2 != param3) {
        uVar5 = (int)param3 - (int)param2 >> 3;
        do {
          uVar8 = uVar5 >> 1;
          bVar1 = *(double *)*param2_00 <= *(double *)(*pauVar4 + uVar8 * 8);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar4 + uVar8 * 8) + 8);
          if (bVar1) {
            pauVar2 = pauVar4;
          }
          pauVar4 = pauVar2;
          uVar5 = uVar5 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar5 = uVar8;
          }
        } while (uVar5 != 0);
      }
      iVar6 = (int)pauVar4 - (int)param2 >> 3;
    }
    unnamed_function_1682(apauStack_8,param2_00,param2,pauVar4);
    pauVar2 = apauStack_8[0];
    iVar7 = (param5 - (param4_00 + iVar6)) + param4;
    param5 = param5 - iVar6;
    param4 = param4 - param4_00;
    if (param4_00 + iVar6 < iVar7) {
      unnamed_function_1681(pauVar3,param2_00,apauStack_8[0],param4_00,iVar6,param6,param7);
      param1 = pauVar2;
      param2 = pauVar4;
    }
    else {
      unnamed_function_1681(apauStack_8[0],pauVar4,param3,param4,param5,param6,param7);
      param1 = pauVar3;
      param3 = pauVar2;
      param4 = param4_00;
      param5 = iVar6;
      param2 = param2_00;
    }
    if (param5 == 0) {
      return;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    uVar5 = (int)param3 + (-8 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param6;
    if ((0x27 < uVar5) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar5 >> 3) + 1;
      uVar9 = uVar8 & 0x3ffffffe;
      pauVar3 = (undefined1 (*) [16])(*param6 + uVar9 * 8);
      pauVar4 = param6;
      uVar5 = uVar9;
      do {
        *pauVar4 = *pauVar2;
        pauVar4 = pauVar4 + 1;
        pauVar2 = pauVar2 + 1;
        uVar5 = uVar5 - 2;
      } while (uVar5 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 8);
      if (uVar9 == uVar8) goto code_r0x801d1791;
    }
    do {
      *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    } while (pauVar2 != param3);
code_r0x801d1791:
    iVar6 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar5 = (int)pauVar3 + (-8 - (int)param6);
        if ((0x47 < uVar5) && (0xe < (uint)((int)pauVar3 + (iVar6 * 8 - (int)param3) + -1))) {
          uVar8 = (uVar5 >> 3) + 1;
          uVar9 = uVar8 & 0x3ffffffe;
          iVar6 = -0x10;
          uVar5 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar6) = *(undefined1 (*) [16])(*pauVar3 + iVar6);
            iVar6 = iVar6 + -0x10;
            uVar5 = uVar5 - 2;
          } while (uVar5 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar9 * -8);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar9 * -8);
          if (uVar9 == uVar8) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 8);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 8);
          *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar3;
        } while (pauVar3 != param6);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 8);
      dVar11 = *(double *)*(undefined1 (*) [16])(param2[-1] + 8);
      dVar12 = *(double *)*(undefined1 (*) [16])(pauVar3[-1] + 8);
      dVar10 = dVar11;
      if (dVar11 <= dVar12) {
        dVar10 = dVar12;
      }
      *(double *)*pauVar2 = dVar10;
      pauVar4 = (undefined1 (*) [16])(param2[-1] + 8);
      if (dVar11 <= dVar12) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 8);
        pauVar4 = param2;
      }
      param2 = pauVar4;
      iVar6 = iVar6 + 1;
    } while (param6 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar5 = (int)param2 + (-8 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param6;
  if ((0x27 < uVar5) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar5 >> 3) + 1;
    uVar9 = uVar8 & 0x3ffffffe;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 8);
    pauVar4 = param6;
    uVar5 = uVar9;
    do {
      *pauVar4 = *pauVar3;
      pauVar4 = pauVar4 + 1;
      pauVar3 = pauVar3 + 1;
      uVar5 = uVar5 - 2;
    } while (uVar5 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 8);
    if (uVar9 == uVar8) goto code_r0x801d179e;
  }
  do {
    *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
  } while (pauVar3 != param2);
code_r0x801d179e:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar1 = *(double *)*param6 <= *(double *)*param2;
    dVar10 = *(double *)*param2;
    if (bVar1) {
      dVar10 = *(double *)*param6;
    }
    *(double *)*param1 = dVar10;
    param1 = (undefined1 (*) [16])(*param1 + 8);
    iVar6 = 8;
    if (bVar1) {
      iVar6 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar6);
    iVar6 = 0;
    if (bVar1) {
      iVar6 = 8;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar6);
  } while (pauVar2 != param6);
  return;
}



/* F1682   WASM index 1682  Address 0x801d1a9c */

void unnamed_function_1682
               (int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined1 (*param4) [16])

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  undefined1 (*pauVar14) [16];
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  int iVar18;
  
  if (param2 == param3) {
    param1[1] = (int)param4;
    *param1 = (int)param4;
    return;
  }
  if (param3 == param4) {
    param1[1] = (int)param3;
    *param1 = (int)param2;
    return;
  }
  if (param3 == (undefined1 (*) [16])(*param2 + 8)) {
    iVar4 = (int)param4 - (int)param3;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,(undefined1 (*) [16])(*param2 + 8),param2);
    }
    puVar15 = (undefined8 *)((int)param2 + iVar4);
    *puVar15 = *(undefined8 *)*param2;
  }
  else if (param4 == (undefined1 (*) [16])(*param3 + 8)) {
    iVar4 = (int)(param4[-1] + 8) - (int)param2;
    puVar15 = (undefined8 *)((int)param4 - iVar4);
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,param2,puVar15);
    }
    *(undefined8 *)*param2 = *(undefined8 *)(param4[-1] + 8);
  }
  else {
    iVar4 = (int)param4 - (int)param3 >> 3;
    iVar18 = (int)param3 - (int)param2 >> 3;
    pauVar6 = param2;
    iVar3 = iVar4;
    if (iVar18 <= iVar4) {
      iVar3 = iVar18;
    }
    while (0 < iVar3) {
      if (iVar4 < iVar18) {
        pauVar14 = (undefined1 (*) [16])(*pauVar6 + iVar18 * 8);
        uVar7 = iVar4 - 1U & 0x1fffffff;
        uVar8 = uVar7 + 1;
        uVar9 = uVar8 & 0x3ffffffe;
        iVar3 = iVar18;
        do {
          iVar18 = iVar3 - iVar4;
          if (iVar4 != 0) {
            puVar10 = (undefined8 *)(*pauVar6 + iVar3 * 8);
            puVar11 = (undefined8 *)((int)pauVar6 + iVar18 * 8);
            puVar15 = puVar10;
            if (uVar7 != 0) {
              puVar11 = puVar11 + uVar9;
              pauVar2 = pauVar14;
              uVar13 = uVar9;
              do {
                pauVar12 = (undefined1 (*) [16])((int)pauVar2 + iVar4 * -8);
                auVar17 = *pauVar12;
                *pauVar12 = *pauVar2;
                *pauVar2 = auVar17;
                pauVar2 = pauVar2 + 1;
                uVar13 = uVar13 - 2;
              } while (uVar13 != 0);
              puVar15 = puVar10 + uVar9;
              if (uVar9 == uVar8) goto code_r0x801d1d33;
            }
            do {
              uVar16 = *puVar11;
              *puVar11 = *puVar15;
              *puVar15 = uVar16;
              puVar15 = puVar15 + 1;
              puVar11 = puVar11 + 1;
            } while (puVar11 != puVar10);
          }
code_r0x801d1d33:
          pauVar14 = (undefined1 (*) [16])((int)pauVar14 + iVar4 * -8);
          iVar3 = iVar18;
        } while (iVar4 < iVar18);
      }
      else {
        iVar5 = iVar18 * 8;
        uVar7 = (iVar5 - 8U >> 3) + 1;
        uVar8 = uVar7 & 0x3ffffffe;
        pauVar14 = pauVar6;
        do {
          pauVar6 = (undefined1 (*) [16])(*pauVar14 + iVar5);
          if (iVar18 != 0) {
            pauVar2 = pauVar6;
            if (iVar5 - 8U != 0) {
              puVar1 = *pauVar14;
              uVar9 = uVar8;
              do {
                auVar17 = *pauVar14;
                *pauVar14 = *(undefined1 (*) [16])(*pauVar14 + iVar5);
                *(undefined1 (*) [16])(*pauVar14 + iVar5) = auVar17;
                pauVar14 = pauVar14 + 1;
                uVar9 = uVar9 - 2;
              } while (uVar9 != 0);
              pauVar2 = (undefined1 (*) [16])(*pauVar6 + uVar8 * 8);
              pauVar14 = (undefined1 (*) [16])(puVar1 + uVar8 * 8);
              if (uVar8 == uVar7) goto code_r0x801d1c37;
            }
            do {
              uVar16 = *(undefined8 *)*pauVar14;
              *(undefined8 *)*pauVar14 = *(undefined8 *)*pauVar2;
              *(undefined8 *)*pauVar2 = uVar16;
              pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 8);
            } while (pauVar14 != pauVar6);
          }
code_r0x801d1c37:
          iVar4 = iVar4 - iVar18;
          pauVar14 = pauVar6;
          iVar3 = iVar4;
        } while (iVar18 <= iVar4);
      }
    }
    puVar15 = (undefined8 *)((int)param2 + ((int)param4 - (int)param3));
  }
  param1[1] = (int)param4;
  *param1 = (int)puVar15;
  return;
}



/* F1683   WASM index 1683  Address 0x801d1d64 */

void unnamed_function_1683(undefined4 param1)

{
  if (*(uint *)(iRam001e1994 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e1994 + 4) * 4))(uRam001e1988);
  }
  return;
}



/* F1684   WASM index 1684  Address 0x801d1d84 */

void unnamed_function_1684(undefined4 param1)

{
  if (*(uint *)(iRam001e19a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e19a4 + 4) * 4))(uRam001e1998);
  }
  return;
}



/* F1685   WASM index 1685  Address 0x801d1da5 */

void unnamed_function_1685(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e19b0;
  iVar3 = iRam001e19a8;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e19a8 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e19a8;
  }
  iRam001e19a8 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1686   WASM index 1686  Address 0x801d1e49 */

void unnamed_function_1686(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e19c8;
  iVar3 = iRam001e19c0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e19c0 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e19c0;
  }
  iRam001e19c0 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1687   WASM index 1687  Address 0x801d1eed */

void unnamed_function_1687(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e19e0;
  iVar3 = iRam001e19d8;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e19d8 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e19d8;
  }
  iRam001e19d8 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1688   WASM index 1688  Address 0x801d1f91 */

void unnamed_function_1688(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e19f8;
  iVar3 = iRam001e19f0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e19f0 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e19f0;
  }
  iRam001e19f0 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1689   WASM index 1689  Address 0x801d2035 */

void unnamed_function_1689(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e1a10;
  iVar3 = iRam001e1a08;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e1a08 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e1a08;
  }
  iRam001e1a08 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1690   WASM index 1690  Address 0x801d20d9 */

void unnamed_function_1690(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e1a28;
  iVar3 = iRam001e1a20;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e1a20 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e1a20;
  }
  iRam001e1a20 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1691_fx_constants   WASM index 1691  Address 0x801d217d */

void unnamed_function_1691(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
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
  uStack_48 = 0;
  uStack_50 = 3;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  iVar2 = -0x18;
  do {
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    uVar6 = *(undefined4 *)(iVar2 + 0x179798);
    uVar4 = unnamed_function_14745(uVar6);
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar7 = puVar3 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar3 + 0x17) = (char)uVar4;
      puVar5 = puVar7;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar3[4] = uVar4;
      puVar3[3] = puVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,uVar6,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    auStack_c8._4_4_ = puVar3;
    auStack_c8._0_4_ = puVar7;
    auStack_c8._8_8_ = 0;
    auStack_d8._1_7_ = uStack_4f;
    auStack_d8[0] = uStack_50;
    auStack_d8._8_8_ = uStack_48;
    uStack_b8 = 0;
    puStack_40 = puVar7;
    puStack_3c = puVar3;
    unnamed_function_7013(&uStack_28,auStack_d8);
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0);
  uStack_54 = 6;
  uStack_58 = 0x151062;
  uStack_108 = CONCAT71(uStack_27,uStack_28);
  uStack_78 = uStack_20;
  uStack_70 = uStack_18;
  piStack_6c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_68 = auStack_10;
  iStack_64 = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_60 = auStack_c._4_4_;
  iStack_5c = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_e0 = 0x600151062;
  auStack_100._8_4_ = uStack_18;
  auStack_100._0_8_ = uStack_20;
  auStack_100._12_4_ = piStack_14;
  auStack_f0 = _auStack_10;
  uStack_80 = uStack_108;
  unnamed_function_7016(param1,&uStack_e0,&uStack_108);
  uStack_84 = 0xb;
  uStack_88 = 0x15370b;
  uStack_b0 = 2;
  dStack_130 = (double)iRam00179774;
  uStack_a0 = 0;
  auStack_98 = ZEXT816(0);
  uStack_128 = 0;
  auStack_120 = ZEXT816(0);
  uStack_110 = 0xb0015370b;
  uStack_138 = CONCAT71(uStack_af,2);
  dStack_a8 = dStack_130;
  unnamed_function_7016(param1,&uStack_110,&uStack_138);
  uVar6 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar2 + -1, iVar2 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar2 = *(int *)(uVar6 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar6 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  uVar6 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar2 + -1, iVar2 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar2 = *(int *)(uVar6 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar6 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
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



/* F1692_fx_load   WASM index 1692  Address 0x801d2621 */

void unnamed_function_1692(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 param1_00;
  int iVar3;
  undefined8 *puVar4;
  ulonglong *puVar5;
  char **ppcVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  int *piStack_38;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong uStack_28;
  char *pcStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong uStack_10;
  int iStack_8;
  
  uVar1 = uRam001dd78c;
  uRam001dd78c = uRam001dd78c + 1;
  uStack_14 = 6;
  uStack_18 = 0x144557;
  uStack_70 = 0x600144557;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
  pcStack_20 = (char *)((uint)pcStack_20 & 0xffffff);
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  puVar5 = *(ulonglong **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar5 = &uStack_28;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    iStack_8 = (int)puVar5[1];
    uStack_10 = *puVar5;
  }
  uStack_30 = 0x12eab4;
  uStack_2c = 3;
  uStack_78 = 0x30012eab4;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_78);
  uStack_31 = 0;
  pcStack_3c = (char *)((uint)pcStack_3c & 0xffffff00);
  ppcVar6 = *(char ***)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    ppcVar6 = &pcStack_3c;
  }
  if (*(char *)((int)ppcVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*ppcVar6,ppcVar6[1]);
  }
  else {
    pcStack_20 = ppcVar6[2];
    uStack_28 = *(ulonglong *)ppcVar6;
  }
  uStack_40 = 3;
  uStack_44 = 0x130110;
  uStack_80 = 0x300130110;
  param1_00 = unnamed_function_7014(param3,&uStack_80);
  iVar3 = unnamed_function_7010(param1_00);
  if (iVar3 == 0) {
    unnamed_function_1874(&pcStack_3c,&uStack_10,&uStack_28);
  }
  else {
    unnamed_function_1897(&pcStack_3c,&uStack_10,&uStack_28);
  }
  pcVar2 = pcStack_3c;
  iStack_4c = 0x178894;
  uStack_50 = 0x647;
  uStack_58 = uVar1;
  if (*pcStack_3c == '\x01') {
    if (pcStack_3c[1] == '\0') {
      unnamed_function_1742(&uStack_58,pcStack_3c + 4);
    }
  }
  else {
    if (*(int *)(pcStack_3c + 0x1c) == *(int *)(pcStack_3c + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_3c + 0x18,&uStack_58);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_3c + 0x18) + *(int *)(pcStack_3c + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_54,uVar1);
      *(undefined4 *)(puVar4 + 1) = 0x647;
      *(undefined4 *)((int)puVar4 + 0xc) = 0x178894;
      if (iRam00178898 != 0) {
        uStack_50 = 0;
        iStack_4c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar4 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  pcVar2 = pcStack_3c;
  iStack_5c = 0x1788a4;
  uStack_60 = 0x648;
  uStack_68 = uVar1;
  if (*pcStack_3c == '\x01') {
    if (pcStack_3c[1] == '\x01') {
      unnamed_function_1744(&uStack_68,pcStack_3c + 0xc);
    }
  }
  else {
    if (*(int *)(pcStack_3c + 0x28) == *(int *)(pcStack_3c + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_3c + 0x24,&uStack_68);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_3c + 0x24) + *(int *)(pcStack_3c + 0x28) * 0x10);
      *puVar4 = CONCAT44(uStack_64,uVar1);
      *(undefined4 *)(puVar4 + 1) = 0x648;
      *(undefined4 *)((int)puVar4 + 0xc) = 0x1788a4;
      if (iRam001788a8 != 0) {
        uStack_60 = 0;
        iStack_5c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar2 + 0x28) = (int)puVar4 - *(int *)(pcVar2 + 0x24) >> 4;
  }
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uStack_68);
  }
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uStack_58);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  if ((piStack_38 != (int *)0x0) && (iVar3 = piStack_38[1], piStack_38[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
    iVar3 = piStack_38[2];
    if ((iVar3 == 0) || (piStack_38[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38 + 0x10) * 4))(piStack_38);
    }
  }
  if ((int)pcStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F1693_fx_spec_info   WASM index 1693  Address 0x801d2a02 */

void unnamed_function_1693(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  float *pfVar9;
  double dVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined8 uStack_2440;
  undefined1 auStack_2438 [16];
  undefined1 auStack_2428 [16];
  undefined8 uStack_2418;
  undefined8 uStack_2410;
  double dStack_2408;
  undefined8 uStack_2400;
  undefined8 uStack_23f8;
  undefined8 uStack_23f0;
  undefined8 uStack_23e8;
  undefined8 uStack_23e0;
  undefined8 uStack_23d8;
  undefined8 uStack_23d0;
  undefined8 uStack_23c8;
  undefined8 uStack_23c0;
  undefined8 uStack_23b8;
  undefined8 uStack_23b0;
  double dStack_23a8;
  undefined8 uStack_23a0;
  undefined8 uStack_2398;
  undefined8 uStack_2390;
  undefined8 uStack_2388;
  undefined8 uStack_2380;
  undefined8 uStack_2378;
  undefined8 uStack_2370;
  undefined8 uStack_2368;
  undefined8 uStack_2360;
  undefined8 uStack_2358;
  undefined8 uStack_2350;
  undefined8 uStack_2348;
  undefined8 uStack_2340;
  undefined8 uStack_2338;
  undefined8 uStack_2330;
  undefined8 uStack_2328;
  undefined8 uStack_2320;
  undefined8 uStack_2318;
  undefined8 uStack_2310;
  undefined1 auStack_2308 [16];
  undefined8 uStack_22f8;
  undefined8 uStack_22f0;
  undefined1 auStack_22e8 [16];
  undefined1 auStack_22d8 [16];
  undefined8 uStack_22c8;
  undefined8 uStack_22c0;
  undefined1 auStack_22b8 [16];
  undefined1 auStack_22a8 [16];
  undefined8 uStack_2298;
  undefined8 uStack_2290;
  undefined8 uStack_2288;
  undefined8 uStack_2280;
  undefined8 uStack_2278;
  undefined8 uStack_2270;
  undefined8 uStack_2268;
  undefined8 uStack_2260;
  undefined8 uStack_2258;
  undefined8 uStack_2250;
  undefined8 uStack_2248;
  undefined8 uStack_2240;
  undefined8 uStack_2238;
  undefined8 uStack_2230;
  undefined8 uStack_2228;
  undefined8 uStack_2220;
  undefined8 uStack_2218;
  undefined8 uStack_2210;
  undefined8 uStack_2208;
  undefined8 uStack_2200;
  undefined1 auStack_21f8 [16];
  undefined1 auStack_21e8 [16];
  undefined8 uStack_21d8;
  undefined8 uStack_21d0;
  undefined1 auStack_21c8 [16];
  undefined1 auStack_21b8 [16];
  undefined8 uStack_21a8;
  undefined8 uStack_21a0;
  undefined1 auStack_2198 [16];
  undefined1 auStack_2188 [16];
  undefined8 uStack_2178;
  undefined8 uStack_2170;
  undefined8 uStack_2168;
  undefined8 uStack_2160;
  undefined1 auStack_2158 [16];
  undefined8 uStack_2148;
  undefined8 uStack_2140;
  undefined1 auStack_2138 [16];
  undefined1 auStack_2128 [16];
  undefined8 uStack_2118;
  undefined8 uStack_2110;
  undefined8 uStack_2108;
  undefined8 uStack_2100;
  undefined8 uStack_20f8;
  undefined8 uStack_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined1 auStack_20d8 [16];
  undefined1 auStack_20c8 [16];
  undefined8 uStack_20b8;
  undefined8 uStack_20b0;
  ulonglong uStack_20a8;
  undefined8 uStack_20a0;
  undefined8 uStack_2098;
  undefined8 uStack_2090;
  undefined8 uStack_2088;
  undefined8 uStack_2080;
  ulonglong uStack_2078;
  undefined8 uStack_2070;
  undefined8 uStack_2068;
  undefined8 uStack_2060;
  undefined8 uStack_2058;
  undefined8 uStack_2050;
  ulonglong uStack_2048;
  undefined8 uStack_2040;
  undefined1 auStack_2038 [16];
  undefined8 uStack_2028;
  undefined8 uStack_2020;
  undefined1 auStack_2018 [16];
  undefined1 auStack_2008 [16];
  undefined8 uStack_1ff8;
  undefined8 uStack_1ff0;
  undefined8 uStack_1fe8;
  undefined8 uStack_1fe0;
  undefined8 uStack_1fd8;
  undefined8 uStack_1fd0;
  undefined8 uStack_1fc8;
  undefined8 uStack_1fc0;
  undefined8 uStack_1fb8;
  undefined8 uStack_1fb0;
  undefined8 uStack_1fa8;
  undefined8 uStack_1fa0;
  undefined8 uStack_1f98;
  undefined8 uStack_1f90;
  undefined8 uStack_1f88;
  undefined8 uStack_1f80;
  undefined1 auStack_1f78 [16];
  undefined8 uStack_1f68;
  undefined8 uStack_1f60;
  undefined8 uStack_1f58;
  undefined8 uStack_1f50;
  undefined8 uStack_1f48;
  undefined8 uStack_1f40;
  undefined8 uStack_1f38;
  undefined8 uStack_1f30;
  undefined1 auStack_1f28 [16];
  undefined1 auStack_1f18 [16];
  undefined8 uStack_1f08;
  undefined8 uStack_1f00;
  undefined8 uStack_1ef8;
  undefined8 uStack_1ef0;
  undefined8 uStack_1ee8;
  undefined8 uStack_1ee0;
  undefined8 uStack_1ed8;
  undefined8 uStack_1ed0;
  undefined8 uStack_1ec8;
  undefined8 uStack_1ec0;
  undefined8 uStack_1eb8;
  undefined8 uStack_1eb0;
  undefined8 uStack_1ea8;
  undefined8 uStack_1ea0;
  undefined8 uStack_1e98;
  undefined8 uStack_1e90;
  undefined1 auStack_1e88 [16];
  undefined8 uStack_1e78;
  undefined8 uStack_1e70;
  undefined1 auStack_1e68 [16];
  undefined1 auStack_1e58 [16];
  undefined8 uStack_1e48;
  undefined8 uStack_1e40;
  undefined8 uStack_1e38;
  undefined8 uStack_1e30;
  undefined8 uStack_1e28;
  undefined8 uStack_1e20;
  undefined8 uStack_1e18;
  undefined8 uStack_1e10;
  undefined8 uStack_1e08;
  undefined8 uStack_1e00;
  undefined8 uStack_1df8;
  undefined8 uStack_1df0;
  undefined8 uStack_1de8;
  undefined8 uStack_1de0;
  undefined8 uStack_1dd8;
  undefined8 uStack_1dd0;
  undefined1 auStack_1dc8 [16];
  undefined8 uStack_1db8;
  undefined8 uStack_1db0;
  undefined1 auStack_1da8 [16];
  undefined1 auStack_1d98 [16];
  undefined8 uStack_1d88;
  undefined8 uStack_1d80;
  double dStack_1d78;
  undefined8 uStack_1d70;
  undefined1 auStack_1d68 [16];
  undefined8 uStack_1d58;
  undefined1 auStack_1d50 [16];
  undefined1 auStack_1d40 [16];
  undefined8 uStack_1d30;
  undefined8 uStack_1d28;
  undefined1 auStack_1d20 [16];
  undefined1 auStack_1d10 [16];
  undefined8 uStack_1d00;
  undefined8 uStack_1cf8;
  undefined8 uStack_1cf0;
  undefined8 uStack_1ce8;
  undefined1 auStack_1ce0 [16];
  undefined8 uStack_1cd0;
  undefined8 uStack_1cc8;
  undefined8 uStack_1cc0;
  undefined8 uStack_1cb8;
  undefined8 uStack_1cb0;
  undefined8 uStack_1ca8;
  undefined8 uStack_1ca0;
  undefined8 uStack_1c98;
  ulonglong uStack_1c90;
  undefined8 uStack_1c88;
  undefined1 auStack_1c80 [16];
  undefined8 uStack_1c70;
  undefined8 uStack_1c68;
  ulonglong uStack_1c60;
  undefined8 uStack_1c58;
  undefined1 auStack_1c50 [16];
  undefined8 uStack_1c40;
  undefined8 uStack_1c38;
  ulonglong uStack_1c30;
  undefined1 auStack_1c28 [16];
  undefined8 uStack_1c18;
  undefined8 uStack_1c10;
  undefined8 uStack_1c08;
  double dStack_1c00;
  undefined8 uStack_1bf8;
  undefined1 auStack_1bf0 [16];
  undefined8 uStack_1be0;
  undefined8 uStack_1bd8;
  double dStack_1bd0;
  undefined8 uStack_1bc8;
  undefined1 auStack_1bc0 [16];
  undefined8 uStack_1bb0;
  undefined1 auStack_1ba8 [16];
  undefined1 auStack_1b98 [16];
  undefined8 uStack_1b88;
  undefined8 uStack_1b80;
  undefined8 uStack_1b78;
  undefined8 uStack_1b70;
  undefined8 uStack_1b68;
  undefined1 auStack_1b60 [16];
  undefined8 uStack_1b50;
  undefined8 uStack_1b48;
  undefined8 uStack_1b40;
  undefined8 uStack_1b38;
  undefined8 uStack_1b30;
  undefined8 uStack_1b28;
  undefined8 uStack_1b20;
  undefined8 uStack_1b18;
  undefined8 uStack_1b10;
  undefined8 uStack_1b08;
  undefined1 auStack_1b00 [16];
  undefined8 uStack_1af0;
  undefined8 uStack_1ae8;
  undefined8 uStack_1ae0;
  undefined8 uStack_1ad8;
  undefined8 uStack_1ad0;
  undefined8 uStack_1ac8;
  undefined8 uStack_1ac0;
  undefined8 uStack_1ab8;
  undefined1 auStack_1ab0 [16];
  undefined1 auStack_1aa0 [16];
  undefined8 uStack_1a90;
  undefined8 uStack_1a88;
  undefined8 uStack_1a80;
  undefined8 uStack_1a78;
  undefined8 uStack_1a70;
  undefined8 uStack_1a68;
  undefined8 uStack_1a60;
  undefined8 uStack_1a58;
  undefined8 uStack_1a50;
  undefined8 uStack_1a48;
  undefined8 uStack_1a40;
  undefined8 uStack_1a38;
  undefined8 uStack_1a30;
  undefined8 uStack_1a28;
  undefined8 uStack_1a20;
  undefined8 uStack_1a18;
  undefined1 auStack_1a10 [16];
  undefined8 uStack_1a00;
  undefined8 uStack_19f8;
  undefined1 auStack_19f0 [16];
  undefined1 auStack_19e0 [16];
  undefined8 uStack_19d0;
  undefined8 uStack_19c8;
  undefined8 uStack_19c0;
  undefined8 uStack_19b8;
  undefined8 uStack_19b0;
  undefined8 uStack_19a8;
  undefined8 uStack_19a0;
  undefined8 uStack_1998;
  undefined8 uStack_1990;
  undefined8 uStack_1988;
  undefined8 uStack_1980;
  undefined8 uStack_1978;
  undefined8 uStack_1970;
  undefined8 uStack_1968;
  undefined8 uStack_1960;
  undefined8 uStack_1958;
  undefined1 auStack_1950 [16];
  undefined8 uStack_1940;
  undefined8 uStack_1938;
  undefined1 auStack_1930 [16];
  undefined1 auStack_1920 [16];
  undefined8 uStack_1910;
  undefined8 uStack_1908;
  undefined8 uStack_1900;
  undefined8 uStack_18f8;
  undefined8 uStack_18f0;
  undefined8 uStack_18e8;
  undefined8 uStack_18e0;
  undefined8 uStack_18d8;
  undefined8 uStack_18d0;
  undefined8 uStack_18c8;
  undefined8 uStack_18c0;
  undefined8 uStack_18b8;
  undefined8 uStack_18b0;
  undefined8 uStack_18a8;
  undefined8 uStack_18a0;
  undefined8 uStack_1898;
  undefined1 auStack_1890 [16];
  undefined8 uStack_1880;
  undefined8 uStack_1878;
  undefined8 uStack_1870;
  undefined8 uStack_1868;
  undefined8 uStack_1860;
  undefined8 uStack_1858;
  undefined8 uStack_1850;
  undefined8 uStack_1848;
  undefined8 uStack_1840;
  undefined8 uStack_1838;
  undefined8 uStack_1830;
  undefined8 uStack_1828;
  undefined8 uStack_1820;
  undefined8 uStack_1818;
  undefined8 uStack_1810;
  undefined8 uStack_1808;
  undefined8 uStack_1800;
  undefined8 uStack_17f8;
  undefined8 uStack_17f0;
  undefined8 uStack_17e8;
  undefined8 uStack_17e0;
  undefined8 uStack_17d8;
  undefined8 uStack_17d0;
  undefined8 uStack_17c8;
  undefined8 uStack_17c0;
  undefined8 uStack_17b8;
  undefined8 uStack_17b0;
  undefined8 uStack_17a8;
  undefined8 uStack_17a0;
  undefined8 uStack_1798;
  undefined8 uStack_1790;
  undefined8 uStack_1788;
  undefined8 uStack_1780;
  undefined8 uStack_1778;
  undefined1 auStack_1770 [16];
  undefined8 uStack_1760;
  undefined8 uStack_1758;
  undefined1 auStack_1750 [16];
  undefined1 auStack_1740 [16];
  undefined8 uStack_1730;
  undefined8 uStack_1728;
  double dStack_1720;
  undefined8 uStack_1718;
  undefined8 uStack_1710;
  undefined8 uStack_1708;
  undefined8 uStack_1700;
  undefined8 uStack_16f8;
  undefined8 uStack_16f0;
  undefined8 uStack_16e8;
  undefined8 uStack_16e0;
  undefined8 uStack_16d8;
  undefined8 uStack_16d0;
  undefined8 uStack_16c8;
  undefined8 uStack_16c0;
  undefined8 uStack_16b8;
  undefined8 uStack_16b0;
  undefined8 uStack_16a8;
  undefined8 uStack_16a0;
  undefined8 uStack_1698;
  undefined1 auStack_1690 [16];
  undefined1 auStack_1680 [16];
  undefined8 uStack_1670;
  undefined8 uStack_1668;
  ulonglong uStack_1660;
  undefined8 uStack_1658;
  undefined8 uStack_1650;
  undefined8 uStack_1648;
  undefined8 uStack_1640;
  undefined8 uStack_1638;
  ulonglong uStack_1630;
  undefined8 uStack_1628;
  undefined8 uStack_1620;
  undefined8 uStack_1618;
  undefined8 uStack_1610;
  undefined8 uStack_1608;
  ulonglong uStack_1600;
  undefined8 uStack_15f8;
  undefined1 auStack_15f0 [16];
  undefined8 uStack_15e0;
  undefined8 uStack_15d8;
  undefined1 auStack_15d0 [16];
  undefined1 auStack_15c0 [16];
  undefined8 uStack_15b0;
  undefined8 uStack_15a8;
  undefined8 uStack_15a0;
  undefined8 uStack_1598;
  undefined8 uStack_1590;
  undefined8 uStack_1588;
  undefined8 uStack_1580;
  undefined8 uStack_1578;
  undefined8 uStack_1570;
  undefined8 uStack_1568;
  undefined8 uStack_1560;
  undefined8 uStack_1558;
  undefined8 uStack_1550;
  undefined8 uStack_1548;
  undefined8 uStack_1540;
  undefined8 uStack_1538;
  undefined1 auStack_1530 [16];
  undefined8 uStack_1520;
  undefined8 uStack_1518;
  undefined8 uStack_1510;
  undefined8 uStack_1508;
  undefined8 uStack_1500;
  undefined8 uStack_14f8;
  undefined8 uStack_14f0;
  undefined8 uStack_14e8;
  undefined8 uStack_14e0;
  undefined8 uStack_14d8;
  undefined8 uStack_14d0;
  undefined8 uStack_14c8;
  undefined8 uStack_14c0;
  undefined8 uStack_14b8;
  undefined8 uStack_14b0;
  undefined8 uStack_14a8;
  undefined8 uStack_14a0;
  undefined8 uStack_1498;
  undefined8 uStack_1490;
  undefined8 uStack_1488;
  undefined8 uStack_1480;
  undefined8 uStack_1478;
  undefined8 uStack_1470;
  undefined8 uStack_1468;
  undefined8 uStack_1460;
  undefined8 uStack_1458;
  undefined8 uStack_1450;
  undefined8 uStack_1448;
  undefined8 uStack_1440;
  undefined8 uStack_1438;
  undefined8 uStack_1430;
  undefined8 uStack_1428;
  undefined8 uStack_1420;
  undefined8 uStack_1418;
  undefined8 uStack_1410;
  undefined8 uStack_1408;
  undefined8 uStack_1400;
  undefined8 uStack_13f8;
  undefined8 uStack_13f0;
  undefined8 uStack_13e8;
  undefined1 auStack_13e0 [16];
  undefined8 uStack_13d0;
  undefined8 uStack_13c8;
  undefined1 auStack_13c0 [16];
  undefined1 auStack_13b0 [16];
  undefined8 uStack_13a0;
  undefined8 uStack_1398;
  undefined1 auStack_1390 [16];
  undefined1 auStack_1380 [16];
  undefined8 uStack_1370;
  undefined1 auStack_1368 [16];
  undefined1 auStack_1358 [16];
  undefined8 uStack_1348;
  undefined8 uStack_1340;
  undefined1 auStack_1338 [16];
  undefined1 auStack_1328 [16];
  undefined8 uStack_1318;
  undefined8 uStack_1310;
  undefined1 auStack_1308 [16];
  undefined1 auStack_12f8 [16];
  undefined8 uStack_12e8;
  undefined8 uStack_12e0;
  undefined1 auStack_12d8 [16];
  undefined1 auStack_12c8 [16];
  undefined8 uStack_12b8;
  undefined8 uStack_12b0;
  undefined1 auStack_12a8 [16];
  undefined1 auStack_1298 [16];
  undefined8 uStack_1288;
  undefined8 uStack_1280;
  undefined1 auStack_1278 [16];
  undefined1 auStack_1268 [16];
  undefined8 uStack_1258;
  undefined8 uStack_1250;
  undefined1 auStack_1248 [16];
  undefined1 auStack_1238 [16];
  undefined8 uStack_1228;
  undefined8 uStack_1220;
  undefined1 auStack_1218 [16];
  undefined1 auStack_1208 [16];
  undefined8 uStack_11f8;
  undefined8 uStack_11f0;
  ulonglong uStack_11e8;
  undefined8 uStack_11e0;
  undefined8 uStack_11d8;
  undefined8 uStack_11d0;
  undefined8 uStack_11c8;
  undefined8 uStack_11c0;
  ulonglong uStack_11b8;
  undefined8 uStack_11b0;
  undefined8 uStack_11a8;
  undefined8 uStack_11a0;
  undefined8 uStack_1198;
  undefined8 uStack_1190;
  ulonglong uStack_1188;
  undefined8 uStack_1180;
  undefined1 auStack_1178 [16];
  undefined8 uStack_1168;
  undefined1 auStack_1160 [16];
  undefined8 uStack_1150;
  undefined1 auStack_1148 [16];
  undefined8 uStack_1138;
  undefined8 uStack_1130;
  undefined1 auStack_1128 [16];
  undefined1 auStack_1118 [16];
  undefined4 uStack_1108;
  undefined4 uStack_1104;
  undefined8 uStack_1100;
  ulonglong uStack_10f8;
  undefined4 uStack_10f0;
  int *piStack_10ec;
  int *piStack_10e8;
  int *piStack_10e4;
  int *piStack_10e0;
  int *piStack_10dc;
  undefined4 uStack_10d8;
  undefined4 uStack_10d4;
  undefined1 uStack_10d0;
  undefined7 uStack_10cf;
  double dStack_10c8;
  undefined8 uStack_10c0;
  undefined1 auStack_10b8 [16];
  undefined4 uStack_10a8;
  undefined4 uStack_10a4;
  undefined1 uStack_10a0;
  undefined7 uStack_109f;
  undefined8 uStack_1098;
  undefined8 uStack_1090;
  undefined1 auStack_1088 [16];
  undefined4 uStack_1078;
  undefined4 uStack_1074;
  undefined1 uStack_1070;
  undefined7 uStack_106f;
  double dStack_1068;
  undefined8 uStack_1060;
  undefined1 auStack_1058 [16];
  undefined4 uStack_1048;
  undefined4 uStack_1044;
  undefined1 uStack_1040;
  undefined7 uStack_103f;
  undefined8 uStack_1038;
  undefined8 uStack_1030;
  undefined1 auStack_1028 [16];
  undefined4 uStack_1018;
  undefined4 uStack_1014;
  undefined1 uStack_1010;
  undefined7 uStack_100f;
  undefined8 uStack_1008;
  undefined8 uStack_1000;
  undefined1 auStack_ff8 [16];
  undefined4 uStack_fe8;
  undefined4 uStack_fe4;
  undefined1 uStack_fe0;
  undefined7 uStack_fdf;
  undefined8 uStack_fd8;
  undefined8 uStack_fd0;
  undefined1 auStack_fc8 [16];
  undefined4 uStack_fb8;
  undefined4 uStack_fb4;
  undefined8 uStack_fb0;
  ulonglong uStack_fa8;
  undefined4 uStack_fa0;
  int *piStack_f9c;
  int *piStack_f98;
  int *piStack_f94;
  int *piStack_f90;
  int *piStack_f8c;
  undefined4 uStack_f88;
  undefined4 uStack_f84;
  undefined1 uStack_f80;
  undefined7 uStack_f7f;
  undefined8 uStack_f78;
  undefined8 uStack_f70;
  undefined1 auStack_f68 [16];
  undefined4 uStack_f58;
  undefined4 uStack_f54;
  undefined1 uStack_f50;
  undefined7 uStack_f4f;
  undefined8 uStack_f48;
  undefined8 uStack_f40;
  undefined1 auStack_f38 [16];
  undefined4 uStack_f28;
  undefined4 uStack_f24;
  undefined1 uStack_f20;
  undefined7 uStack_f1f;
  undefined8 uStack_f18;
  undefined8 uStack_f10;
  undefined1 auStack_f08 [16];
  undefined4 uStack_ef8;
  undefined4 uStack_ef4;
  undefined8 uStack_ef0;
  undefined1 auStack_ee8 [16];
  undefined1 auStack_ed8 [16];
  undefined4 uStack_ec8;
  undefined4 uStack_ec4;
  undefined8 uStack_ec0;
  undefined1 auStack_eb8 [16];
  undefined1 auStack_ea8 [16];
  undefined4 uStack_e98;
  undefined4 uStack_e94;
  undefined8 uStack_e90;
  undefined1 auStack_e88 [16];
  undefined1 auStack_e78 [16];
  undefined4 uStack_e68;
  undefined4 uStack_e64;
  undefined1 uStack_e60;
  undefined7 uStack_e5f;
  undefined8 uStack_e58;
  undefined8 uStack_e50;
  undefined1 auStack_e48 [16];
  undefined4 uStack_e38;
  undefined4 uStack_e34;
  undefined8 uStack_e30;
  undefined8 uStack_e28;
  undefined4 uStack_e20;
  int *piStack_e1c;
  undefined4 uStack_e18;
  int iStack_e14;
  int *piStack_e10;
  int *piStack_e0c;
  undefined4 uStack_e08;
  undefined4 uStack_e04;
  undefined1 uStack_e00;
  undefined7 uStack_dff;
  undefined8 uStack_df8;
  undefined8 uStack_df0;
  undefined1 auStack_de8 [16];
  undefined4 uStack_dd8;
  undefined4 uStack_dd4;
  undefined1 uStack_dd0;
  undefined7 uStack_dcf;
  undefined8 uStack_dc8;
  undefined8 uStack_dc0;
  undefined8 uStack_db8;
  undefined4 *puStack_db0;
  undefined4 *puStack_dac;
  undefined4 uStack_da8;
  undefined4 uStack_da4;
  undefined1 uStack_da0;
  undefined7 uStack_d9f;
  undefined8 uStack_d98;
  undefined8 uStack_d90;
  undefined8 uStack_d88;
  undefined4 *puStack_d80;
  undefined4 *puStack_d7c;
  undefined4 uStack_d78;
  undefined4 uStack_d74;
  undefined1 uStack_d70;
  undefined7 uStack_d6f;
  undefined8 uStack_d68;
  undefined8 uStack_d60;
  undefined1 auStack_d58 [16];
  undefined4 uStack_d48;
  undefined4 uStack_d44;
  undefined1 uStack_d40;
  undefined7 uStack_d3f;
  undefined8 uStack_d38;
  undefined8 uStack_d30;
  undefined8 uStack_d28;
  undefined4 *puStack_d20;
  undefined4 *puStack_d1c;
  undefined4 uStack_d18;
  undefined4 uStack_d14;
  undefined1 uStack_d10;
  undefined7 uStack_d0f;
  undefined8 uStack_d08;
  undefined8 uStack_d00;
  undefined8 uStack_cf8;
  undefined4 *puStack_cf0;
  undefined4 *puStack_cec;
  undefined4 uStack_ce8;
  undefined4 uStack_ce4;
  undefined8 uStack_ce0;
  undefined1 auStack_cd8 [16];
  undefined1 auStack_cc8 [16];
  undefined4 uStack_cb8;
  undefined4 uStack_cb4;
  undefined8 uStack_cb0;
  ulonglong uStack_ca8;
  undefined4 uStack_ca0;
  int *piStack_c9c;
  int *piStack_c98;
  int *piStack_c94;
  int *piStack_c90;
  int *piStack_c8c;
  undefined4 uStack_c88;
  undefined4 uStack_c84;
  undefined1 uStack_c80;
  undefined7 uStack_c7f;
  double dStack_c78;
  undefined8 uStack_c70;
  undefined1 auStack_c68 [16];
  undefined8 uStack_c58;
  undefined8 uStack_c50;
  undefined4 uStack_c48;
  int *piStack_c44;
  undefined4 uStack_c40;
  int iStack_c3c;
  int *piStack_c38;
  int *piStack_c34;
  undefined4 uStack_c30;
  undefined4 uStack_c2c;
  undefined1 uStack_c28;
  undefined7 uStack_c27;
  undefined8 uStack_c20;
  undefined8 uStack_c18;
  undefined8 uStack_c10;
  undefined8 uStack_c08;
  undefined4 uStack_c00;
  undefined4 uStack_bfc;
  undefined1 uStack_bf8;
  undefined7 uStack_bf7;
  undefined1 auStack_bf0 [16];
  undefined8 uStack_be0;
  undefined4 *puStack_bd8;
  undefined4 *puStack_bd4;
  undefined4 uStack_bd0;
  undefined4 uStack_bcc;
  undefined1 uStack_bc8;
  undefined7 uStack_bc7;
  double dStack_bc0;
  undefined1 auStack_bb8 [16];
  undefined8 uStack_ba8;
  undefined4 uStack_ba0;
  undefined4 uStack_b9c;
  undefined1 uStack_b98;
  undefined7 uStack_b97;
  double dStack_b90;
  undefined1 auStack_b88 [16];
  undefined8 uStack_b78;
  undefined4 uStack_b70;
  undefined4 uStack_b6c;
  undefined1 uStack_b68;
  undefined7 uStack_b67;
  undefined8 uStack_b60;
  undefined1 auStack_b58 [16];
  undefined4 *puStack_b48;
  undefined4 *puStack_b44;
  undefined4 uStack_b40;
  undefined4 uStack_b3c;
  undefined1 uStack_b38;
  undefined7 uStack_b37;
  undefined8 uStack_b30;
  undefined8 uStack_b28;
  undefined1 auStack_b20 [16];
  undefined4 uStack_b10;
  undefined4 uStack_b0c;
  undefined1 uStack_b08;
  undefined7 uStack_b07;
  undefined8 uStack_b00;
  undefined8 uStack_af8;
  undefined8 uStack_af0;
  undefined4 *puStack_ae8;
  undefined4 *puStack_ae4;
  undefined4 uStack_ae0;
  undefined4 uStack_adc;
  undefined1 uStack_ad8;
  undefined7 uStack_ad7;
  undefined8 uStack_ad0;
  undefined8 uStack_ac8;
  undefined8 uStack_ac0;
  undefined4 *puStack_ab8;
  undefined4 *puStack_ab4;
  undefined4 uStack_ab0;
  undefined4 uStack_aac;
  undefined1 uStack_aa8;
  undefined7 uStack_aa7;
  undefined8 uStack_aa0;
  undefined8 uStack_a98;
  undefined8 uStack_a90;
  undefined4 *puStack_a88;
  undefined4 *puStack_a84;
  undefined4 uStack_a80;
  undefined4 uStack_a7c;
  undefined1 uStack_a78;
  undefined7 uStack_a77;
  undefined8 uStack_a70;
  undefined8 uStack_a68;
  undefined1 auStack_a60 [16];
  undefined4 uStack_a50;
  undefined4 uStack_a4c;
  undefined1 uStack_a48;
  undefined7 uStack_a47;
  undefined8 uStack_a40;
  undefined8 uStack_a38;
  undefined1 auStack_a30 [16];
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  undefined1 uStack_a18;
  undefined7 uStack_a17;
  undefined8 uStack_a10;
  undefined8 uStack_a08;
  undefined1 auStack_a00 [16];
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  undefined1 uStack_9e8;
  undefined7 uStack_9e7;
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined1 auStack_9d0 [16];
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined1 uStack_9b8;
  undefined7 uStack_9b7;
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined1 auStack_9a0 [16];
  undefined4 uStack_990;
  undefined4 uStack_98c;
  undefined1 uStack_988;
  undefined7 uStack_987;
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined1 auStack_970 [16];
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined8 uStack_958;
  undefined1 auStack_950 [16];
  undefined1 auStack_940 [16];
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined4 uStack_918;
  int *piStack_914;
  undefined4 uStack_910;
  int iStack_90c;
  int *piStack_908;
  int *piStack_904;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined1 uStack_8f8;
  undefined7 uStack_8f7;
  double dStack_8f0;
  undefined8 uStack_8e8;
  undefined1 auStack_8e0 [16];
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined1 uStack_8c8;
  undefined7 uStack_8c7;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined1 auStack_8b0 [16];
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined1 uStack_898;
  undefined7 uStack_897;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined1 auStack_880 [16];
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined1 uStack_868;
  undefined7 uStack_867;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined4 *puStack_848;
  undefined4 *puStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined1 uStack_838;
  undefined7 uStack_837;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined4 *puStack_818;
  undefined4 *puStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined1 uStack_808;
  undefined7 uStack_807;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined1 auStack_7f0 [16];
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  undefined1 uStack_7d8;
  undefined7 uStack_7d7;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined1 auStack_7c0 [16];
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  undefined1 uStack_7a8;
  undefined7 uStack_7a7;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined1 auStack_790 [16];
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined1 uStack_778;
  undefined7 uStack_777;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined1 auStack_760 [16];
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined1 uStack_748;
  undefined7 uStack_747;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined1 auStack_730 [16];
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined1 uStack_718;
  undefined7 uStack_717;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined1 auStack_700 [16];
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined1 uStack_6e8;
  undefined7 uStack_6e7;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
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
  undefined1 auStack_688 [16];
  undefined4 uStack_678;
  int *piStack_674;
  undefined4 uStack_670;
  int iStack_66c;
  int *piStack_668;
  int *piStack_664;
  undefined1 uStack_660;
  undefined7 uStack_65f;
  ulonglong uStack_658;
  undefined8 uStack_650;
  undefined1 auStack_648 [16];
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined1 uStack_630;
  undefined7 uStack_62f;
  undefined1 auStack_628 [16];
  undefined8 uStack_618;
  undefined4 *puStack_610;
  undefined4 *puStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined1 uStack_600;
  undefined7 uStack_5ff;
  ulonglong uStack_5f8;
  undefined8 uStack_5f0;
  undefined1 auStack_5e8 [16];
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined8 uStack_5c8;
  undefined4 uStack_5c0;
  int *piStack_5bc;
  undefined8 uStack_5b8;
  int *piStack_5b0;
  int *piStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined8 uStack_5a0;
  undefined4 uStack_598;
  int *piStack_594;
  undefined1 auStack_590 [4];
  undefined1 auStack_58c [12];
  undefined1 uStack_580;
  undefined7 uStack_57f;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined4 *puStack_560;
  undefined4 *puStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined8 uStack_550;
  int iStack_548;
  undefined1 uStack_540;
  undefined7 uStack_53f;
  undefined8 uStack_538;
  undefined4 *puStack_530;
  undefined4 *puStack_52c;
  undefined1 auStack_528 [16];
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined1 uStack_510;
  undefined7 uStack_50f;
  ulonglong uStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 uStack_4e0;
  undefined7 uStack_4df;
  ulonglong uStack_4d8;
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [16];
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 uStack_4b0;
  undefined7 uStack_4af;
  ulonglong uStack_4a8;
  undefined4 uStack_4a0;
  int *piStack_49c;
  int *piStack_498;
  int *piStack_494;
  int *piStack_490;
  int *piStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined8 uStack_480;
  double dStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  double dStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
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
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined1 uStack_278;
  undefined7 uStack_277;
  double dStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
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
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x147e89;
  uStack_10 = 0x400147e89;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_10);
  if ((uRam001e19ac != 0) && (iRam001e19b4 != 0)) {
    uVar11 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar11 = 0;
    }
    uVar12 = uVar11 & uRam001e19ac - 1;
    uVar16 = popcnt(uRam001e19ac);
    if ((1 < uVar16) && (uVar12 = uVar11, uRam001e19ac <= uVar11)) {
      uVar12 = uVar11 % uRam001e19ac;
    }
    piVar5 = *(int **)(iRam001e19a8 + uVar12 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar13 = piVar5[1];
        if (uVar11 == uVar13) {
          if (piVar5[2] == uVar11) {
            piVar5 = (int *)piVar5[3];
            if (piVar5 != (int *)0x0) {
              *(undefined8 *)(param1[1] + 8) = 0;
              *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
              (*param1)[0] = 5;
              puVar4 = (undefined4 *)export::_Znwm(0x18);
              puVar4[5] = 0;
              *puVar4 = 0x174360;
              *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
              *(undefined4 **)(param1[2] + 4) = puVar4;
              *(undefined4 **)param1[2] = puVar4 + 3;
              _auStack_20 = ZEXT816(0);
              uStack_30 = 0;
              uStack_28 = 0;
              piStack_24 = (int *)0x0;
              uStack_38 = 4;
              puVar4 = (undefined4 *)export::_Znwm(0x18);
              puVar4[5] = 0;
              *puVar4 = 0x1743b8;
              *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
              auStack_1c._0_4_ = puVar4;
              auStack_20 = (undefined1  [4])(puVar4 + 3);
              uStack_80 = 0;
              piStack_7c = (int *)0x0;
              if (piVar5[1] != 0) {
                iVar15 = piVar5[1] * 0x2b0;
                puVar6 = (undefined8 *)*piVar5;
                do {
                  piVar2 = (int *)0x0;
                  uStack_48 = 0;
                  uStack_58 = 0;
                  uStack_50 = 0;
                  uStack_60 = 5;
                  puStack_3c = (undefined4 *)export::_Znwm(0x18);
                  puStack_3c[5] = 0;
                  *puStack_3c = 0x174360;
                  *(undefined1 (*) [16])(puStack_3c + 1) = ZEXT816(0);
                  puStack_40 = puStack_3c + 3;
                  uStack_514 = 4;
                  uStack_518 = 0x1439bf;
                  if (*(char *)((int)puVar6 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_550,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
                  }
                  else {
                    iStack_548 = *(int *)(puVar6 + 1);
                    uStack_550 = *puVar6;
                  }
                  uStack_538 = 0;
                  uStack_540 = 3;
                  puStack_52c = (undefined4 *)export::_Znwm(0x18);
                  *puStack_52c = 0x174328;
                  *(undefined8 *)(puStack_52c + 1) = 0;
                  puStack_52c[5] = iStack_548;
                  *(undefined8 *)(puStack_52c + 3) = uStack_550;
                  auStack_1148 = ZEXT816(0);
                  puStack_530 = puStack_52c + 3;
                  uStack_550 = 0;
                  iStack_548 = 0;
                  auStack_1160._1_7_ = uStack_53f;
                  auStack_1160[0] = uStack_540;
                  auStack_1160._8_8_ = uStack_538;
                  uStack_1138 = CONCAT44(uStack_514,uStack_518);
                  uStack_1150 = CONCAT44(puStack_52c,puStack_530);
                  auStack_528 = auStack_1148;
                  unnamed_function_7016(&uStack_60,&uStack_1138,auStack_1160);
                  if (iStack_548 < 0) {
                    unnamed_function_14769((undefined4)uStack_550);
                  }
                  uStack_554 = 6;
                  uStack_558 = 0x1333e2;
                  uStack_578 = 0;
                  uStack_570 = 0;
                  uStack_568 = 0;
                  uStack_580 = 5;
                  puStack_55c = (undefined4 *)export::_Znwm(0x18);
                  puStack_55c[5] = 0;
                  *puStack_55c = 0x174360;
                  *(undefined1 (*) [16])(puStack_55c + 1) = ZEXT816(0);
                  uStack_5a4 = 1;
                  uStack_5a8 = 0x12f853;
                  uStack_4b0 = 2;
                  uStack_4a0 = 0;
                  piStack_49c = (int *)0x0;
                  piStack_498 = (int *)0x0;
                  piStack_494 = (int *)0x0;
                  piStack_490 = (int *)0x0;
                  piStack_48c = (int *)0x0;
                  uStack_1188 = puVar6[2];
                  puStack_560 = puStack_55c + 3;
                  uStack_1168 = 0x10012f853;
                  uStack_1190 = CONCAT71(uStack_4af,2);
                  uStack_1180 = 0;
                  auStack_1178._12_4_ = 0;
                  auStack_1178._0_12_ = ZEXT812(0);
                  uStack_4a8 = uStack_1188;
                  unnamed_function_7016(&uStack_580,&uStack_1168,&uStack_1190);
                  auStack_4c8 = ZEXT816(0);
                  uStack_4e0 = 2;
                  uStack_5cc = 1;
                  uStack_5d0 = 0x12f06b;
                  uStack_4d0 = 0;
                  uStack_11b8 = puVar6[3];
                  uStack_11a0 = 0;
                  uStack_11b0 = 0;
                  uStack_11a8 = 0;
                  uStack_11c0 = CONCAT71(uStack_4df,2);
                  uStack_1198 = 0x10012f06b;
                  uStack_4d8 = uStack_11b8;
                  unnamed_function_7016(&uStack_580,&uStack_1198,&uStack_11c0);
                  auStack_4f8 = ZEXT816(0);
                  uStack_510 = 2;
                  uStack_484 = 1;
                  uStack_488 = 0x12e198;
                  uStack_500 = 0;
                  uStack_11e8 = puVar6[4];
                  uStack_11d0 = 0;
                  uStack_11e0 = 0;
                  uStack_11d8 = 0;
                  uStack_11f0 = CONCAT71(uStack_50f,2);
                  uStack_11c8 = 0x10012e198;
                  uStack_508 = uStack_11e8;
                  unnamed_function_7016(&uStack_580,&uStack_11c8,&uStack_11f0);
                  uStack_11f8 = CONCAT44(uStack_554,uStack_558);
                  uStack_1220 = CONCAT71(uStack_57f,uStack_580);
                  auStack_1218._8_8_ = uStack_570;
                  auStack_1218._0_8_ = uStack_578;
                  auStack_1208._8_4_ = puStack_560;
                  auStack_1208._0_8_ = uStack_568;
                  auStack_1208._12_4_ = puStack_55c;
                  unnamed_function_7016(&uStack_60,&uStack_11f8,&uStack_1220);
                  _auStack_590 = ZEXT816(0);
                  uStack_5a0 = 0;
                  uStack_598 = 0;
                  piStack_594 = (int *)0x0;
                  uStack_5a8 = CONCAT31(uStack_5a8._1_3_,4);
                  puVar4 = (undefined4 *)export::_Znwm(0x18);
                  puVar4[5] = 0;
                  *puVar4 = 0x1743b8;
                  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
                  auStack_58c._0_4_ = puVar4;
                  auStack_590 = (undefined1  [4])(puVar4 + 3);
                  uVar1 = 0;
                  if (*(int *)((int)puVar6 + 0x2c) != 0) {
                    puVar7 = *(ulonglong **)(puVar6 + 5);
                    puVar8 = puVar7 + *(int *)((int)puVar6 + 0x2c) * 5;
                    do {
                      uStack_5b8 = 0;
                      uStack_5c8 = 0;
                      uStack_5c0 = 0;
                      piStack_5bc = (int *)0x0;
                      uStack_5d0 = CONCAT31(uStack_5d0._1_3_,5);
                      piStack_5ac = (int *)export::_Znwm(0x18);
                      piStack_5ac[5] = 0;
                      *piStack_5ac = 0x174360;
                      *(undefined1 (*) [16])(piStack_5ac + 1) = ZEXT816(0);
                      uStack_5f0 = 0;
                      auStack_1238 = ZEXT816(0);
                      uStack_600 = 2;
                      uStack_5d4 = 1;
                      uStack_5d8 = 0x133f4f;
                      uStack_5f8 = *puVar7;
                      piStack_5b0 = piStack_5ac + 3;
                      uStack_1250 = CONCAT71(uStack_5ff,2);
                      uStack_1228 = 0x100133f4f;
                      auStack_1248._8_8_ = 0;
                      auStack_1248._0_8_ = uStack_5f8;
                      auStack_5e8 = auStack_1238;
                      unnamed_function_7016(&uStack_5d0,&uStack_1228,&uStack_1250);
                      uStack_604 = 3;
                      uStack_608 = 0x134c52;
                      uStack_618 = 0;
                      auStack_628 = ZEXT816(0);
                      uStack_630 = 5;
                      puStack_60c = (undefined4 *)export::_Znwm(0x18);
                      puStack_60c[5] = 0;
                      *puStack_60c = 0x174360;
                      *(undefined1 (*) [16])(puStack_60c + 1) = ZEXT816(0);
                      uStack_4a0 = 0;
                      piStack_49c = (int *)0x0;
                      piStack_498 = (int *)0x0;
                      piStack_494 = (int *)0x0;
                      piStack_490 = (int *)0x0;
                      piStack_48c = (int *)0x0;
                      uStack_4b0 = 2;
                      uStack_484 = 1;
                      uStack_488 = 0x12f853;
                      uStack_4a8 = puVar7[1];
                      puStack_610 = puStack_60c + 3;
                      uStack_1280 = CONCAT71(uStack_4af,2);
                      auStack_1268._12_4_ = 0;
                      auStack_1268._0_12_ = ZEXT812(0);
                      uStack_1258 = 0x10012f853;
                      auStack_1278._8_8_ = 0;
                      auStack_1278._0_8_ = uStack_4a8;
                      unnamed_function_7016(&uStack_630,&uStack_1258,&uStack_1280);
                      uStack_4d0 = 0;
                      auStack_1298 = ZEXT816(0);
                      uStack_4b4 = 1;
                      uStack_4b8 = 0x12f06b;
                      uStack_4e0 = 2;
                      uStack_4d8 = puVar7[2];
                      uStack_1288 = 0x10012f06b;
                      uStack_12b0 = CONCAT71(uStack_4df,2);
                      auStack_12a8._8_8_ = 0;
                      auStack_12a8._0_8_ = uStack_4d8;
                      auStack_4c8 = auStack_1298;
                      unnamed_function_7016(&uStack_630,&uStack_1288,&uStack_12b0);
                      uStack_500 = 0;
                      auStack_12c8 = ZEXT816(0);
                      uStack_4e4 = 1;
                      uStack_4e8 = 0x12e198;
                      uStack_510 = 2;
                      uStack_508 = puVar7[3];
                      uStack_12b8 = 0x10012e198;
                      uStack_12e0 = CONCAT71(uStack_50f,2);
                      auStack_12d8._8_8_ = 0;
                      auStack_12d8._0_8_ = uStack_508;
                      auStack_4f8 = auStack_12c8;
                      unnamed_function_7016(&uStack_630,&uStack_12b8,&uStack_12e0);
                      uStack_12e8 = CONCAT44(uStack_604,uStack_608);
                      uStack_1310 = CONCAT71(uStack_62f,uStack_630);
                      auStack_1308 = auStack_628;
                      auStack_12f8._8_4_ = puStack_610;
                      auStack_12f8._0_8_ = uStack_618;
                      auStack_12f8._12_4_ = puStack_60c;
                      unnamed_function_7016(&uStack_5d0,&uStack_12e8,&uStack_1310);
                      uStack_650 = 0;
                      auStack_1328 = ZEXT816(0);
                      uStack_634 = 3;
                      uStack_638 = 0x13a93e;
                      uStack_660 = 2;
                      uStack_658 = puVar7[4];
                      uStack_1318 = 0x30013a93e;
                      uStack_1340 = CONCAT71(uStack_65f,2);
                      auStack_1338._8_8_ = 0;
                      auStack_1338._0_8_ = uStack_658;
                      auStack_648 = auStack_1328;
                      unnamed_function_7016(&uStack_5d0,&uStack_1318,&uStack_1340);
                      auStack_1368._4_4_ = uStack_5cc;
                      auStack_1368._0_4_ = uStack_5d0;
                      auStack_1368._8_8_ = uStack_5c8;
                      uStack_678 = uStack_5c0;
                      piStack_674 = piStack_5bc;
                      if (piStack_5bc != (int *)0x0) {
                        piStack_5bc[1] = piStack_5bc[1] + 1;
                      }
                      uStack_670 = (undefined4)uStack_5b8;
                      iStack_66c = (int)uStack_5b8._4_4_;
                      if (uStack_5b8._4_4_ != (int *)0x0) {
                        *(int *)((int)uStack_5b8._4_4_ + 4) =
                             *(int *)((int)uStack_5b8._4_4_ + 4) + 1;
                      }
                      piStack_668 = piStack_5b0;
                      piStack_664 = piStack_5ac;
                      if (piStack_5ac != (int *)0x0) {
                        piStack_5ac[1] = piStack_5ac[1] + 1;
                      }
                      uStack_1348 = CONCAT44(piStack_5ac,piStack_5b0);
                      auStack_1358._4_4_ = piStack_5bc;
                      auStack_1358._0_4_ = uStack_5c0;
                      auStack_1358._8_4_ = (undefined4)uStack_5b8;
                      auStack_1358._12_4_ = uStack_5b8._4_4_;
                      auStack_688 = auStack_1368;
                      unnamed_function_7013(&uStack_5a8,auStack_1368);
                      piVar2 = piStack_5ac;
                      if ((piStack_5ac != (int *)0x0) &&
                         (iVar14 = piStack_5ac[1], piStack_5ac[1] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_5ac + 8) * 4))(piStack_5ac);
                        iVar14 = piVar2[2];
                        if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                        }
                      }
                      piVar2 = uStack_5b8._4_4_;
                      if ((uStack_5b8._4_4_ != (int *)0x0) &&
                         (iVar14 = uStack_5b8._4_4_[1], uStack_5b8._4_4_[1] = iVar14 + -1,
                         iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*uStack_5b8._4_4_ + 8) * 4))
                                  (uStack_5b8._4_4_);
                        iVar14 = piVar2[2];
                        if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                        }
                      }
                      piVar2 = piStack_5bc;
                      if ((piStack_5bc != (int *)0x0) &&
                         (iVar14 = piStack_5bc[1], piStack_5bc[1] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_5bc + 8) * 4))(piStack_5bc);
                        iVar14 = piVar2[2];
                        if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                        }
                      }
                      puVar7 = puVar7 + 5;
                      uVar1 = uStack_598;
                      piVar2 = piStack_594;
                    } while (puVar7 != puVar8);
                  }
                  uStack_68c = 4;
                  uStack_690 = 0x133f60;
                  uStack_1398 = CONCAT44(uStack_5a4,uStack_5a8);
                  uStack_6b0 = uStack_5a0;
                  if (piVar2 != (int *)0x0) {
                    piVar2[1] = piVar2[1] + 1;
                  }
                  uStack_6a0 = auStack_590;
                  iStack_69c = auStack_58c._0_4_;
                  if (auStack_58c._0_4_ != 0) {
                    *(int *)(auStack_58c._0_4_ + 4) = *(int *)(auStack_58c._0_4_ + 4) + 1;
                  }
                  uStack_698 = auStack_58c._4_4_;
                  iStack_694 = auStack_58c._8_4_;
                  if (auStack_58c._8_4_ != 0) {
                    *(int *)(auStack_58c._8_4_ + 4) = *(int *)(auStack_58c._8_4_ + 4) + 1;
                  }
                  uStack_1370 = 0x400133f60;
                  auStack_1390._8_4_ = uVar1;
                  auStack_1390._0_8_ = uStack_5a0;
                  auStack_1390._12_4_ = piVar2;
                  auStack_1380 = _auStack_590;
                  uStack_6b8 = uStack_1398;
                  uStack_6a8 = uVar1;
                  piStack_6a4 = piVar2;
                  unnamed_function_7016(&uStack_60,&uStack_1370,&uStack_1398);
                  if (*(char *)(puVar6 + 0x18) == '\0') {
                    uStack_92c = 4;
                    uStack_930 = 0x13b881;
                    uStack_958 = 0;
                    auStack_950 = ZEXT816(0);
                    auStack_940 = ZEXT816(0);
                    uStack_13c8 = 0;
                    auStack_13c0 = ZEXT816(0);
                    auStack_13b0 = ZEXT816(0);
                    uStack_13a0 = 0x40013b881;
                    unnamed_function_7016(&uStack_60,&uStack_13a0,&uStack_13c8);
                  }
                  else {
                    uStack_5b8 = 0;
                    uStack_5c8 = 0;
                    uStack_5c0 = 0;
                    piStack_5bc = (int *)0x0;
                    uStack_5d0 = CONCAT31(uStack_5d0._1_3_,5);
                    piStack_5ac = (int *)export::_Znwm(0x18);
                    piStack_5ac[5] = 0;
                    *piStack_5ac = 0x174360;
                    *(undefined1 (*) [16])(piStack_5ac + 1) = ZEXT816(0);
                    uStack_6bc = 7;
                    uStack_6c0 = 0x142d57;
                    uStack_6e8 = 2;
                    uStack_6d8 = 0;
                    auStack_13e0 = ZEXT816(0);
                    uStack_13f0 = puVar6[7];
                    piStack_5b0 = piStack_5ac + 3;
                    uStack_13d0 = 0x700142d57;
                    uStack_13f8 = CONCAT71(uStack_6e7,2);
                    uStack_13e8 = 0;
                    uStack_6e0 = uStack_13f0;
                    auStack_6d0 = auStack_13e0;
                    unnamed_function_7016(&uStack_5d0,&uStack_13d0,&uStack_13f8);
                    auStack_700 = ZEXT816(0);
                    uStack_718 = 2;
                    uStack_6ec = 0x13;
                    uStack_6f0 = 0x139e65;
                    uStack_708 = 0;
                    uStack_1420 = puVar6[9];
                    uStack_1408 = 0;
                    uStack_1418 = 0;
                    uStack_1410 = 0;
                    uStack_1428 = CONCAT71(uStack_717,2);
                    uStack_1400 = 0x1300139e65;
                    uStack_710 = uStack_1420;
                    unnamed_function_7016(&uStack_5d0,&uStack_1400,&uStack_1428);
                    auStack_730 = ZEXT816(0);
                    uStack_748 = 2;
                    uStack_71c = 0x14;
                    uStack_720 = 0x1460a0;
                    uStack_738 = 0;
                    uStack_1450 = puVar6[10];
                    uStack_1438 = 0;
                    uStack_1448 = 0;
                    uStack_1440 = 0;
                    uStack_1458 = CONCAT71(uStack_747,2);
                    uStack_1430 = 0x14001460a0;
                    uStack_740 = uStack_1450;
                    unnamed_function_7016(&uStack_5d0,&uStack_1430,&uStack_1458);
                    auStack_760 = ZEXT816(0);
                    uStack_778 = 2;
                    uStack_74c = 0xe;
                    uStack_750 = 0x139b9e;
                    uStack_768 = 0;
                    uStack_1480 = puVar6[0xb];
                    uStack_1468 = 0;
                    uStack_1478 = 0;
                    uStack_1470 = 0;
                    uStack_1488 = CONCAT71(uStack_777,2);
                    uStack_1460 = 0xe00139b9e;
                    uStack_770 = uStack_1480;
                    unnamed_function_7016(&uStack_5d0,&uStack_1460,&uStack_1488);
                    auStack_790 = ZEXT816(0);
                    uStack_7a8 = 2;
                    uStack_77c = 0xb;
                    uStack_780 = 0x1444af;
                    uStack_798 = 0;
                    uStack_14b0 = puVar6[0xc];
                    uStack_1498 = 0;
                    uStack_14a8 = 0;
                    uStack_14a0 = 0;
                    uStack_14b8 = CONCAT71(uStack_7a7,2);
                    uStack_1490 = 0xb001444af;
                    uStack_7a0 = uStack_14b0;
                    unnamed_function_7016(&uStack_5d0,&uStack_1490,&uStack_14b8);
                    auStack_7c0 = ZEXT816(0);
                    uStack_7d8 = 2;
                    uStack_7ac = 0xe;
                    uStack_7b0 = 0x12e4ec;
                    uStack_7c8 = 0;
                    uStack_14e0 = puVar6[0xd];
                    uStack_14c8 = 0;
                    uStack_14d8 = 0;
                    uStack_14d0 = 0;
                    uStack_14e8 = CONCAT71(uStack_7d7,2);
                    uStack_14c0 = 0xe0012e4ec;
                    uStack_7d0 = uStack_14e0;
                    unnamed_function_7016(&uStack_5d0,&uStack_14c0,&uStack_14e8);
                    auStack_7f0 = ZEXT816(0);
                    uStack_808 = 2;
                    uStack_7dc = 8;
                    uStack_7e0 = 0x14379b;
                    uStack_7f8 = 0;
                    uStack_1510 = puVar6[0xe];
                    uStack_14f8 = 0;
                    uStack_1508 = 0;
                    uStack_1500 = 0;
                    uStack_1518 = CONCAT71(uStack_807,2);
                    uStack_14f0 = 0x80014379b;
                    uStack_800 = uStack_1510;
                    unnamed_function_7016(&uStack_5d0,&uStack_14f0,&uStack_1518);
                    uStack_80c = 0xc;
                    uStack_810 = 0x12e485;
                    uStack_830 = 0;
                    uStack_828 = 0;
                    uStack_820 = 0;
                    uStack_838 = 5;
                    puStack_814 = (undefined4 *)export::_Znwm(0x18);
                    puStack_814[5] = 0;
                    *puStack_814 = 0x174360;
                    *(undefined1 (*) [16])(puStack_814 + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1540 = puVar6[0xf];
                    puStack_818 = puStack_814 + 3;
                    uStack_1520 = 0x10012f853;
                    uStack_1548 = CONCAT71(uStack_4af,2);
                    uStack_1538 = 0;
                    auStack_1530._12_4_ = 0;
                    auStack_1530._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_1540;
                    unnamed_function_7016(&uStack_838,&uStack_1520,&uStack_1548);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_1570 = puVar6[0x10];
                    uStack_1558 = 0;
                    uStack_1568 = 0;
                    uStack_1560 = 0;
                    uStack_1578 = CONCAT71(uStack_4df,2);
                    uStack_1550 = 0x10012f06b;
                    uStack_4d8 = uStack_1570;
                    unnamed_function_7016(&uStack_838,&uStack_1550,&uStack_1578);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_15a0 = puVar6[0x11];
                    uStack_1588 = 0;
                    uStack_1598 = 0;
                    uStack_1590 = 0;
                    uStack_15a8 = CONCAT71(uStack_50f,2);
                    uStack_1580 = 0x10012e198;
                    uStack_508 = uStack_15a0;
                    unnamed_function_7016(&uStack_838,&uStack_1580,&uStack_15a8);
                    uStack_15b0 = CONCAT44(uStack_80c,uStack_810);
                    uStack_15d8 = CONCAT71(uStack_837,uStack_838);
                    auStack_15d0._8_8_ = uStack_828;
                    auStack_15d0._0_8_ = uStack_830;
                    auStack_15c0._8_4_ = puStack_818;
                    auStack_15c0._0_8_ = uStack_820;
                    auStack_15c0._12_4_ = puStack_814;
                    unnamed_function_7016(&uStack_5d0,&uStack_15b0,&uStack_15d8);
                    uStack_83c = 5;
                    uStack_840 = 0x14347b;
                    uStack_860 = 0;
                    uStack_858 = 0;
                    uStack_850 = 0;
                    uStack_868 = 5;
                    puStack_844 = (undefined4 *)export::_Znwm(0x18);
                    puStack_844[5] = 0;
                    *puStack_844 = 0x174360;
                    *(undefined1 (*) [16])(puStack_844 + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1600 = puVar6[0x12];
                    puStack_848 = puStack_844 + 3;
                    uStack_15e0 = 0x10012f853;
                    uStack_1608 = CONCAT71(uStack_4af,2);
                    uStack_15f8 = 0;
                    auStack_15f0._12_4_ = 0;
                    auStack_15f0._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_1600;
                    unnamed_function_7016(&uStack_868,&uStack_15e0,&uStack_1608);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_1630 = puVar6[0x13];
                    uStack_1618 = 0;
                    uStack_1628 = 0;
                    uStack_1620 = 0;
                    uStack_1638 = CONCAT71(uStack_4df,2);
                    uStack_1610 = 0x10012f06b;
                    uStack_4d8 = uStack_1630;
                    unnamed_function_7016(&uStack_868,&uStack_1610,&uStack_1638);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_1660 = puVar6[0x14];
                    uStack_1648 = 0;
                    uStack_1658 = 0;
                    uStack_1650 = 0;
                    uStack_1668 = CONCAT71(uStack_50f,2);
                    uStack_1640 = 0x10012e198;
                    uStack_508 = uStack_1660;
                    unnamed_function_7016(&uStack_868,&uStack_1640,&uStack_1668);
                    uStack_1670 = CONCAT44(uStack_83c,uStack_840);
                    uStack_1698 = CONCAT71(uStack_867,uStack_868);
                    auStack_1690._8_8_ = uStack_858;
                    auStack_1690._0_8_ = uStack_860;
                    auStack_1680._8_4_ = puStack_848;
                    auStack_1680._0_8_ = uStack_850;
                    auStack_1680._12_4_ = puStack_844;
                    unnamed_function_7016(&uStack_5d0,&uStack_1670,&uStack_1698);
                    auStack_880 = ZEXT816(0);
                    uStack_898 = 2;
                    uStack_86c = 0xb;
                    uStack_870 = 0x140e64;
                    uStack_888 = 0;
                    uStack_16c0 = puVar6[0x15];
                    uStack_16a8 = 0;
                    uStack_16b8 = 0;
                    uStack_16b0 = 0;
                    uStack_16c8 = CONCAT71(uStack_897,2);
                    uStack_16a0 = 0xb00140e64;
                    uStack_890 = uStack_16c0;
                    unnamed_function_7016(&uStack_5d0,&uStack_16a0,&uStack_16c8);
                    auStack_8b0 = ZEXT816(0);
                    uStack_8c8 = 2;
                    uStack_89c = 5;
                    uStack_8a0 = 0x13c3f0;
                    uStack_8b8 = 0;
                    uStack_16f0 = puVar6[0x16];
                    uStack_16d8 = 0;
                    uStack_16e8 = 0;
                    uStack_16e0 = 0;
                    uStack_16f8 = CONCAT71(uStack_8c7,2);
                    uStack_16d0 = 0x50013c3f0;
                    uStack_8c0 = uStack_16f0;
                    unnamed_function_7016(&uStack_5d0,&uStack_16d0,&uStack_16f8);
                    auStack_8e0 = ZEXT816(0);
                    uStack_8f8 = 1;
                    uStack_8cc = 4;
                    uStack_8d0 = 0x1328cd;
                    uStack_8e8 = 0;
                    uStack_1708 = 0;
                    uStack_1718 = 0;
                    uStack_1710 = 0;
                    dStack_1720 = (double)*(byte *)(puVar6 + 0x17);
                    uStack_1728 = CONCAT71(uStack_8f7,1);
                    uStack_1700 = 0x4001328cd;
                    dStack_8f0 = dStack_1720;
                    unnamed_function_7016(&uStack_5d0,&uStack_1700,&uStack_1728);
                    uStack_8fc = 4;
                    uStack_900 = 0x13b881;
                    uStack_1758 = CONCAT44(uStack_5cc,uStack_5d0);
                    uStack_920 = uStack_5c8;
                    uStack_918 = uStack_5c0;
                    piStack_914 = piStack_5bc;
                    if (piStack_5bc != (int *)0x0) {
                      piStack_5bc[1] = piStack_5bc[1] + 1;
                    }
                    uStack_910 = (undefined4)uStack_5b8;
                    iStack_90c = (int)uStack_5b8._4_4_;
                    if (uStack_5b8._4_4_ != (int *)0x0) {
                      *(int *)((int)uStack_5b8._4_4_ + 4) = *(int *)((int)uStack_5b8._4_4_ + 4) + 1;
                    }
                    piStack_908 = piStack_5b0;
                    piStack_904 = piStack_5ac;
                    if (piStack_5ac != (int *)0x0) {
                      piStack_5ac[1] = piStack_5ac[1] + 1;
                    }
                    uStack_1730 = 0x40013b881;
                    auStack_1750._8_4_ = uStack_5c0;
                    auStack_1750._0_8_ = uStack_5c8;
                    auStack_1750._12_4_ = piStack_5bc;
                    auStack_1740._8_4_ = piStack_5b0;
                    auStack_1740._0_8_ = uStack_5b8;
                    auStack_1740._12_4_ = piStack_5ac;
                    uStack_928 = uStack_1758;
                    unnamed_function_7016(&uStack_60,&uStack_1730,&uStack_1758);
                    piVar2 = piStack_5ac;
                    if ((piStack_5ac != (int *)0x0) &&
                       (iVar14 = piStack_5ac[1], piStack_5ac[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_5ac + 8) * 4))(piStack_5ac);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = uStack_5b8._4_4_;
                    if ((uStack_5b8._4_4_ != (int *)0x0) &&
                       (iVar14 = uStack_5b8._4_4_[1], uStack_5b8._4_4_[1] = iVar14 + -1, iVar14 == 0
                       )) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_5b8._4_4_ + 8) * 4))
                                (uStack_5b8._4_4_);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = piStack_5bc;
                    if ((piStack_5bc != (int *)0x0) &&
                       (iVar14 = piStack_5bc[1], piStack_5bc[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_5bc + 8) * 4))(piStack_5bc);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                  }
                  if (*(char *)(puVar6 + 0x31) == '\x01') {
                    uStack_5b8 = 0;
                    uStack_5c8 = 0;
                    uStack_5c0 = 0;
                    piStack_5bc = (int *)0x0;
                    uStack_5d0 = CONCAT31(uStack_5d0._1_3_,5);
                    piStack_5ac = (int *)export::_Znwm(0x18);
                    piStack_5ac[5] = 0;
                    *piStack_5ac = 0x174360;
                    *(undefined1 (*) [16])(piStack_5ac + 1) = ZEXT816(0);
                    uStack_95c = 7;
                    uStack_960 = 0x140e31;
                    uStack_988 = 2;
                    uStack_978 = 0;
                    auStack_1770 = ZEXT816(0);
                    uStack_1780 = puVar6[0x19];
                    piStack_5b0 = piStack_5ac + 3;
                    uStack_1760 = 0x700140e31;
                    uStack_1788 = CONCAT71(uStack_987,2);
                    uStack_1778 = 0;
                    uStack_980 = uStack_1780;
                    auStack_970 = auStack_1770;
                    unnamed_function_7016(&uStack_5d0,&uStack_1760,&uStack_1788);
                    auStack_9a0 = ZEXT816(0);
                    uStack_9b8 = 2;
                    uStack_98c = 7;
                    uStack_990 = 0x140dbd;
                    uStack_9a8 = 0;
                    uStack_17b0 = puVar6[0x1a];
                    uStack_1798 = 0;
                    uStack_17a8 = 0;
                    uStack_17a0 = 0;
                    uStack_17b8 = CONCAT71(uStack_9b7,2);
                    uStack_1790 = 0x700140dbd;
                    uStack_9b0 = uStack_17b0;
                    unnamed_function_7016(&uStack_5d0,&uStack_1790,&uStack_17b8);
                    auStack_9d0 = ZEXT816(0);
                    uStack_9e8 = 2;
                    uStack_9bc = 9;
                    uStack_9c0 = 0x12e9ef;
                    uStack_9d8 = 0;
                    uStack_17e0 = puVar6[0x1b];
                    uStack_17c8 = 0;
                    uStack_17d8 = 0;
                    uStack_17d0 = 0;
                    uStack_17e8 = CONCAT71(uStack_9e7,2);
                    uStack_17c0 = 0x90012e9ef;
                    uStack_9e0 = uStack_17e0;
                    unnamed_function_7016(&uStack_5d0,&uStack_17c0,&uStack_17e8);
                    auStack_a00 = ZEXT816(0);
                    uStack_a18 = 2;
                    uStack_9ec = 9;
                    uStack_9f0 = 0x12e9e5;
                    uStack_a08 = 0;
                    uStack_1810 = puVar6[0x1c];
                    uStack_17f8 = 0;
                    uStack_1808 = 0;
                    uStack_1800 = 0;
                    uStack_1818 = CONCAT71(uStack_a17,2);
                    uStack_17f0 = 0x90012e9e5;
                    uStack_a10 = uStack_1810;
                    unnamed_function_7016(&uStack_5d0,&uStack_17f0,&uStack_1818);
                    auStack_a30 = ZEXT816(0);
                    uStack_a48 = 2;
                    uStack_a1c = 0xb;
                    uStack_a20 = 0x139f28;
                    uStack_a38 = 0;
                    uStack_1840 = puVar6[0x1d];
                    uStack_1828 = 0;
                    uStack_1838 = 0;
                    uStack_1830 = 0;
                    uStack_1848 = CONCAT71(uStack_a47,2);
                    uStack_1820 = 0xb00139f28;
                    uStack_a40 = uStack_1840;
                    unnamed_function_7016(&uStack_5d0,&uStack_1820,&uStack_1848);
                    auStack_a60 = ZEXT816(0);
                    uStack_a78 = 2;
                    uStack_a4c = 0xb;
                    uStack_a50 = 0x139f0e;
                    uStack_a68 = 0;
                    uStack_1870 = puVar6[0x1e];
                    uStack_1858 = 0;
                    uStack_1868 = 0;
                    uStack_1860 = 0;
                    uStack_1878 = CONCAT71(uStack_a77,2);
                    uStack_1850 = 0xb00139f0e;
                    uStack_a70 = uStack_1870;
                    unnamed_function_7016(&uStack_5d0,&uStack_1850,&uStack_1878);
                    uStack_a7c = 0xd;
                    uStack_a80 = 0x12e515;
                    uStack_aa0 = 0;
                    uStack_a98 = 0;
                    uStack_a90 = 0;
                    uStack_aa8 = 5;
                    puStack_a84 = (undefined4 *)export::_Znwm(0x18);
                    puStack_a84[5] = 0;
                    *puStack_a84 = 0x174360;
                    *(undefined1 (*) [16])(puStack_a84 + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_18a0 = puVar6[0x1f];
                    puStack_a88 = puStack_a84 + 3;
                    uStack_1880 = 0x10012f853;
                    uStack_18a8 = CONCAT71(uStack_4af,2);
                    uStack_1898 = 0;
                    auStack_1890._12_4_ = 0;
                    auStack_1890._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_18a0;
                    unnamed_function_7016(&uStack_aa8,&uStack_1880,&uStack_18a8);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_18d0 = puVar6[0x20];
                    uStack_18b8 = 0;
                    uStack_18c8 = 0;
                    uStack_18c0 = 0;
                    uStack_18d8 = CONCAT71(uStack_4df,2);
                    uStack_18b0 = 0x10012f06b;
                    uStack_4d8 = uStack_18d0;
                    unnamed_function_7016(&uStack_aa8,&uStack_18b0,&uStack_18d8);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_1900 = puVar6[0x21];
                    uStack_18e8 = 0;
                    uStack_18f8 = 0;
                    uStack_18f0 = 0;
                    uStack_1908 = CONCAT71(uStack_50f,2);
                    uStack_18e0 = 0x10012e198;
                    uStack_508 = uStack_1900;
                    unnamed_function_7016(&uStack_aa8,&uStack_18e0,&uStack_1908);
                    uStack_1910 = CONCAT44(uStack_a7c,uStack_a80);
                    uStack_1938 = CONCAT71(uStack_aa7,uStack_aa8);
                    auStack_1930._8_8_ = uStack_a98;
                    auStack_1930._0_8_ = uStack_aa0;
                    auStack_1920._8_4_ = puStack_a88;
                    auStack_1920._0_8_ = uStack_a90;
                    auStack_1920._12_4_ = puStack_a84;
                    unnamed_function_7016(&uStack_5d0,&uStack_1910,&uStack_1938);
                    uStack_aac = 0xd;
                    uStack_ab0 = 0x12e4fb;
                    uStack_ad0 = 0;
                    uStack_ac8 = 0;
                    uStack_ac0 = 0;
                    uStack_ad8 = 5;
                    puStack_ab4 = (undefined4 *)export::_Znwm(0x18);
                    puStack_ab4[5] = 0;
                    *puStack_ab4 = 0x174360;
                    *(undefined1 (*) [16])(puStack_ab4 + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1960 = puVar6[0x22];
                    puStack_ab8 = puStack_ab4 + 3;
                    uStack_1940 = 0x10012f853;
                    uStack_1968 = CONCAT71(uStack_4af,2);
                    uStack_1958 = 0;
                    auStack_1950._12_4_ = 0;
                    auStack_1950._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_1960;
                    unnamed_function_7016(&uStack_ad8,&uStack_1940,&uStack_1968);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_1990 = puVar6[0x23];
                    uStack_1978 = 0;
                    uStack_1988 = 0;
                    uStack_1980 = 0;
                    uStack_1998 = CONCAT71(uStack_4df,2);
                    uStack_1970 = 0x10012f06b;
                    uStack_4d8 = uStack_1990;
                    unnamed_function_7016(&uStack_ad8,&uStack_1970,&uStack_1998);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_19c0 = puVar6[0x24];
                    uStack_19a8 = 0;
                    uStack_19b8 = 0;
                    uStack_19b0 = 0;
                    uStack_19c8 = CONCAT71(uStack_50f,2);
                    uStack_19a0 = 0x10012e198;
                    uStack_508 = uStack_19c0;
                    unnamed_function_7016(&uStack_ad8,&uStack_19a0,&uStack_19c8);
                    uStack_19d0 = CONCAT44(uStack_aac,uStack_ab0);
                    uStack_19f8 = CONCAT71(uStack_ad7,uStack_ad8);
                    auStack_19f0._8_8_ = uStack_ac8;
                    auStack_19f0._0_8_ = uStack_ad0;
                    auStack_19e0._8_4_ = puStack_ab8;
                    auStack_19e0._0_8_ = uStack_ac0;
                    auStack_19e0._12_4_ = puStack_ab4;
                    unnamed_function_7016(&uStack_5d0,&uStack_19d0,&uStack_19f8);
                    uStack_adc = 0xb;
                    uStack_ae0 = 0x12e509;
                    uStack_b00 = 0;
                    uStack_af8 = 0;
                    uStack_af0 = 0;
                    uStack_b08 = 5;
                    puStack_ae4 = (undefined4 *)export::_Znwm(0x18);
                    puStack_ae4[5] = 0;
                    *puStack_ae4 = 0x174360;
                    *(undefined1 (*) [16])(puStack_ae4 + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1a20 = puVar6[0x25];
                    puStack_ae8 = puStack_ae4 + 3;
                    uStack_1a00 = 0x10012f853;
                    uStack_1a28 = CONCAT71(uStack_4af,2);
                    uStack_1a18 = 0;
                    auStack_1a10._12_4_ = 0;
                    auStack_1a10._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_1a20;
                    unnamed_function_7016(&uStack_b08,&uStack_1a00,&uStack_1a28);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_1a50 = puVar6[0x26];
                    uStack_1a38 = 0;
                    uStack_1a48 = 0;
                    uStack_1a40 = 0;
                    uStack_1a58 = CONCAT71(uStack_4df,2);
                    uStack_1a30 = 0x10012f06b;
                    uStack_4d8 = uStack_1a50;
                    unnamed_function_7016(&uStack_b08,&uStack_1a30,&uStack_1a58);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_1a80 = puVar6[0x27];
                    uStack_1a68 = 0;
                    uStack_1a78 = 0;
                    uStack_1a70 = 0;
                    uStack_1a88 = CONCAT71(uStack_50f,2);
                    uStack_1a60 = 0x10012e198;
                    uStack_508 = uStack_1a80;
                    unnamed_function_7016(&uStack_b08,&uStack_1a60,&uStack_1a88);
                    uStack_1a90 = CONCAT44(uStack_adc,uStack_ae0);
                    uStack_1ab8 = CONCAT71(uStack_b07,uStack_b08);
                    auStack_1ab0._8_8_ = uStack_af8;
                    auStack_1ab0._0_8_ = uStack_b00;
                    auStack_1aa0._8_4_ = puStack_ae8;
                    auStack_1aa0._0_8_ = uStack_af0;
                    auStack_1aa0._12_4_ = puStack_ae4;
                    unnamed_function_7016(&uStack_5d0,&uStack_1a90,&uStack_1ab8);
                    auStack_b20 = ZEXT816(0);
                    uStack_b38 = 2;
                    uStack_b0c = 0x14;
                    uStack_b10 = 0x144a08;
                    uStack_b28 = 0;
                    uStack_1ae0 = puVar6[0x28];
                    uStack_1ac8 = 0;
                    uStack_1ad8 = 0;
                    uStack_1ad0 = 0;
                    uStack_1ae8 = CONCAT71(uStack_b37,2);
                    uStack_1ac0 = 0x1400144a08;
                    uStack_b30 = uStack_1ae0;
                    unnamed_function_7016(&uStack_5d0,&uStack_1ac0,&uStack_1ae8);
                    uStack_b3c = 0xf;
                    uStack_b40 = 0x12e475;
                    uStack_b60 = 0;
                    auStack_b58 = ZEXT816(0);
                    uStack_b68 = 5;
                    puStack_b44 = (undefined4 *)export::_Znwm(0x18);
                    puStack_b44[5] = 0;
                    *puStack_b44 = 0x174360;
                    *(undefined1 (*) [16])(puStack_b44 + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1b10 = puVar6[0x29];
                    puStack_b48 = puStack_b44 + 3;
                    uStack_1af0 = 0x10012f853;
                    uStack_1b18 = CONCAT71(uStack_4af,2);
                    uStack_1b08 = 0;
                    auStack_1b00._12_4_ = 0;
                    auStack_1b00._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_1b10;
                    unnamed_function_7016(&uStack_b68,&uStack_1af0,&uStack_1b18);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_1b40 = puVar6[0x2a];
                    uStack_1b28 = 0;
                    uStack_1b38 = 0;
                    uStack_1b30 = 0;
                    uStack_1b48 = CONCAT71(uStack_4df,2);
                    uStack_1b20 = 0x10012f06b;
                    uStack_4d8 = uStack_1b40;
                    unnamed_function_7016(&uStack_b68,&uStack_1b20,&uStack_1b48);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    auStack_4f8 = ZEXT816(0);
                    uStack_1b70 = puVar6[0x2b];
                    uStack_1b68 = 0;
                    auStack_1b60 = ZEXT816(0);
                    uStack_1b78 = CONCAT71(uStack_50f,2);
                    uStack_1b50 = 0x10012e198;
                    uStack_508 = uStack_1b70;
                    unnamed_function_7016(&uStack_b68,&uStack_1b50,&uStack_1b78);
                    uStack_1b80 = CONCAT44(uStack_b3c,uStack_b40);
                    auStack_1ba8._1_7_ = uStack_b67;
                    auStack_1ba8[0] = uStack_b68;
                    auStack_1ba8._8_8_ = uStack_b60;
                    auStack_1b98 = auStack_b58;
                    uStack_1b88 = CONCAT44(puStack_b44,puStack_b48);
                    unnamed_function_7016(&uStack_5d0,&uStack_1b80,auStack_1ba8);
                    uStack_b98 = 1;
                    uStack_b6c = 10;
                    uStack_b70 = 0x145a34;
                    auStack_b88 = ZEXT816(0);
                    uStack_b78 = 0;
                    uStack_1bc8 = 0;
                    auStack_1bc0 = ZEXT816(0);
                    dStack_1bd0 = (double)*(byte *)(puVar6 + 0x2c);
                    uStack_1bd8 = CONCAT71(uStack_b97,1);
                    uStack_1bb0 = 0xa00145a34;
                    dStack_b90 = dStack_1bd0;
                    unnamed_function_7016(&uStack_5d0,&uStack_1bb0,&uStack_1bd8);
                    uStack_bc8 = 1;
                    uStack_b9c = 7;
                    uStack_ba0 = 0x13177f;
                    auStack_bb8 = ZEXT816(0);
                    uStack_ba8 = 0;
                    uStack_1bf8 = 0;
                    auStack_1bf0 = ZEXT816(0);
                    dStack_1c00 = (double)*(byte *)((int)puVar6 + 0x161);
                    uStack_1c08 = CONCAT71(uStack_bc7,1);
                    uStack_1be0 = 0x70013177f;
                    dStack_bc0 = dStack_1c00;
                    unnamed_function_7016(&uStack_5d0,&uStack_1be0,&uStack_1c08);
                    uStack_bcc = 9;
                    uStack_bd0 = 0x146579;
                    auStack_bf0 = ZEXT816(0);
                    uStack_be0 = 0;
                    uStack_bf8 = 5;
                    puStack_bd4 = (undefined4 *)export::_Znwm(0x18);
                    puStack_bd4[5] = 0;
                    *(undefined1 (*) [16])(puStack_bd4 + 1) = ZEXT816(0);
                    *puStack_bd4 = 0x174360;
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1c30 = puVar6[0x2d];
                    puStack_bd8 = puStack_bd4 + 3;
                    uStack_1c10 = 0x10012f853;
                    uStack_1c38 = CONCAT71(uStack_4af,2);
                    auStack_1c28._12_4_ = 0;
                    auStack_1c28._0_12_ = ZEXT812(0);
                    uStack_1c18 = 0;
                    uStack_4a8 = uStack_1c30;
                    unnamed_function_7016(&uStack_bf8,&uStack_1c10,&uStack_1c38);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    auStack_4c8 = ZEXT816(0);
                    uStack_1c60 = puVar6[0x2e];
                    uStack_1c58 = 0;
                    auStack_1c50 = ZEXT816(0);
                    uStack_1c68 = CONCAT71(uStack_4df,2);
                    uStack_1c40 = 0x10012f06b;
                    uStack_4d8 = uStack_1c60;
                    unnamed_function_7016(&uStack_bf8,&uStack_1c40,&uStack_1c68);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    auStack_4f8 = ZEXT816(0);
                    uStack_1c90 = puVar6[0x2f];
                    uStack_1c88 = 0;
                    auStack_1c80 = ZEXT816(0);
                    uStack_1c98 = CONCAT71(uStack_50f,2);
                    uStack_1c70 = 0x10012e198;
                    uStack_508 = uStack_1c90;
                    unnamed_function_7016(&uStack_bf8,&uStack_1c70,&uStack_1c98);
                    uStack_1ca0 = CONCAT44(uStack_bcc,uStack_bd0);
                    uStack_1cc8 = CONCAT71(uStack_bf7,uStack_bf8);
                    uStack_1cc0 = auStack_bf0._0_8_;
                    uStack_1cb8 = auStack_bf0._8_8_;
                    uStack_1cb0 = uStack_be0;
                    uStack_1ca8 = CONCAT44(puStack_bd4,puStack_bd8);
                    unnamed_function_7016(&uStack_5d0,&uStack_1ca0,&uStack_1cc8);
                    uStack_c28 = 2;
                    uStack_bfc = 8;
                    uStack_c00 = 0x144da6;
                    uStack_c18 = 0;
                    uStack_c10 = 0;
                    uStack_c08 = 0;
                    uStack_1cf0 = puVar6[0x30];
                    uStack_1ce8 = 0;
                    auStack_1ce0 = ZEXT816(0);
                    uStack_1cf8 = CONCAT71(uStack_c27,2);
                    uStack_1cd0 = 0x800144da6;
                    uStack_c20 = uStack_1cf0;
                    unnamed_function_7016(&uStack_5d0,&uStack_1cd0,&uStack_1cf8);
                    uStack_c2c = 7;
                    uStack_c30 = 0x137a76;
                    uStack_1d28 = CONCAT44(uStack_5cc,uStack_5d0);
                    uStack_c50 = uStack_5c8;
                    uStack_c48 = uStack_5c0;
                    piStack_c44 = piStack_5bc;
                    if (piStack_5bc != (int *)0x0) {
                      piStack_5bc[1] = piStack_5bc[1] + 1;
                    }
                    uStack_c40 = (undefined4)uStack_5b8;
                    iStack_c3c = (int)uStack_5b8._4_4_;
                    if (uStack_5b8._4_4_ != (int *)0x0) {
                      *(int *)((int)uStack_5b8._4_4_ + 4) = *(int *)((int)uStack_5b8._4_4_ + 4) + 1;
                    }
                    piStack_c38 = piStack_5b0;
                    piStack_c34 = piStack_5ac;
                    if (piStack_5ac != (int *)0x0) {
                      piStack_5ac[1] = piStack_5ac[1] + 1;
                    }
                    uStack_1d00 = 0x700137a76;
                    auStack_1d20._8_4_ = uStack_5c0;
                    auStack_1d20._0_8_ = uStack_5c8;
                    auStack_1d20._12_4_ = piStack_5bc;
                    auStack_1d10._8_4_ = piStack_5b0;
                    auStack_1d10._0_8_ = uStack_5b8;
                    auStack_1d10._12_4_ = piStack_5ac;
                    uStack_c58 = uStack_1d28;
                    unnamed_function_7016(&uStack_60,&uStack_1d00,&uStack_1d28);
                    piVar2 = piStack_5ac;
                    if ((piStack_5ac != (int *)0x0) &&
                       (iVar14 = piStack_5ac[1], piStack_5ac[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_5ac + 8) * 4))(piStack_5ac);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = uStack_5b8._4_4_;
                    if ((uStack_5b8._4_4_ != (int *)0x0) &&
                       (iVar14 = uStack_5b8._4_4_[1], uStack_5b8._4_4_[1] = iVar14 + -1, iVar14 == 0
                       )) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_5b8._4_4_ + 8) * 4))
                                (uStack_5b8._4_4_);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = piStack_5bc;
                    if ((piStack_5bc != (int *)0x0) &&
                       (iVar14 = piStack_5bc[1], piStack_5bc[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_5bc + 8) * 4))(piStack_5bc);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                  }
                  if (*(char *)(puVar6 + 0x42) == '\x01') {
                    uStack_5b8 = 0;
                    uStack_5c8 = 0;
                    uStack_5c0 = 0;
                    piStack_5bc = (int *)0x0;
                    uStack_5d0 = CONCAT31(uStack_5d0._1_3_,5);
                    piVar2 = (int *)0x0;
                    piStack_5ac = (int *)export::_Znwm(0x18);
                    piStack_5ac[5] = 0;
                    *piStack_5ac = 0x174360;
                    *(undefined1 (*) [16])(piStack_5ac + 1) = ZEXT816(0);
                    piStack_5b0 = piStack_5ac + 3;
                    if (*(char *)(puVar6 + 0x32) == '\x01') {
                      piStack_498 = (int *)0x0;
                      piStack_494 = (int *)0x0;
                      piStack_490 = (int *)0x0;
                      piStack_48c = (int *)0x0;
                      uStack_4a8 = 0;
                      uStack_4a0 = 0;
                      piStack_49c = (int *)0x0;
                      uStack_4b0 = 4;
                      piStack_494 = (int *)export::_Znwm(0x18);
                      piStack_494[5] = 0;
                      *piStack_494 = 0x1743b8;
                      *(undefined1 (*) [16])(piStack_494 + 1) = ZEXT816(0);
                      piStack_498 = piStack_494 + 3;
                      uVar1 = 0;
                      if (*(int *)(puVar6 + 0x33) != 0) {
                        iVar14 = *(int *)(puVar6 + 0x33) << 2;
                        pfVar9 = *(float **)((int)puVar6 + 0x194);
                        uStack_c70 = 0;
                        uStack_c80 = 2;
                        auStack_c68 = ZEXT816(0);
                        do {
                          uStack_1d80 = CONCAT71(uStack_c7f,uStack_c80);
                          uStack_1d70 = uStack_c70;
                          auStack_1d68 = auStack_c68;
                          dStack_1d78 = (double)*pfVar9;
                          pfVar9 = pfVar9 + 1;
                          dStack_c78 = dStack_1d78;
                          unnamed_function_7013(&uStack_4b0,&uStack_1d80);
                          iVar14 = iVar14 + -4;
                          uVar1 = uStack_4a0;
                          piVar2 = piStack_49c;
                        } while (iVar14 != 0);
                      }
                      uStack_c84 = 6;
                      uStack_c88 = 0x134822;
                      uStack_1db0 = CONCAT71(uStack_4af,uStack_4b0);
                      uStack_ca8 = uStack_4a8;
                      if (piVar2 != (int *)0x0) {
                        piVar2[1] = piVar2[1] + 1;
                      }
                      piStack_c98 = piStack_498;
                      piStack_c94 = piStack_494;
                      if (piStack_494 != (int *)0x0) {
                        piStack_494[1] = piStack_494[1] + 1;
                      }
                      piStack_c90 = piStack_490;
                      piStack_c8c = piStack_48c;
                      if (piStack_48c != (int *)0x0) {
                        piStack_48c[1] = piStack_48c[1] + 1;
                      }
                      uStack_1d88 = 0x600134822;
                      auStack_1da8._8_4_ = uVar1;
                      auStack_1da8._0_8_ = uStack_4a8;
                      auStack_1da8._12_4_ = piVar2;
                      auStack_1d98._4_4_ = piStack_494;
                      auStack_1d98._0_4_ = piStack_498;
                      auStack_1d98._8_4_ = piStack_490;
                      auStack_1d98._12_4_ = piStack_48c;
                      uStack_cb0 = uStack_1db0;
                      uStack_ca0 = uVar1;
                      piStack_c9c = piVar2;
                      unnamed_function_7016(&uStack_5d0,&uStack_1d88,&uStack_1db0);
                      piVar2 = piStack_48c;
                      if ((piStack_48c != (int *)0x0) &&
                         (iVar14 = piStack_48c[1], piStack_48c[1] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(piStack_48c);
                        iVar14 = piVar2[2];
                        if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                        }
                      }
                      piVar2 = piStack_494;
                      if ((piStack_494 != (int *)0x0) &&
                         (iVar14 = piStack_494[1], piStack_494[1] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(piStack_494);
                        iVar14 = piVar2[2];
                        if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                        }
                      }
                      piVar2 = piStack_49c;
                      if ((piStack_49c != (int *)0x0) &&
                         (iVar14 = piStack_49c[1], piStack_49c[1] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(piStack_49c);
                        iVar14 = piVar2[2];
                        if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                        }
                      }
                    }
                    else {
                      uStack_cb4 = 6;
                      uStack_cb8 = 0x134822;
                      uStack_ce0 = 0;
                      auStack_cd8 = ZEXT816(0);
                      auStack_cc8 = ZEXT816(0);
                      uStack_1d58 = 0;
                      auStack_1d50 = ZEXT816(0);
                      auStack_1d40 = ZEXT816(0);
                      uStack_1d30 = 0x600134822;
                      unnamed_function_7016(&uStack_5d0,&uStack_1d30,&uStack_1d58);
                    }
                    uStack_ce4 = 0x11;
                    uStack_ce8 = 0x135343;
                    uStack_d08 = 0;
                    uStack_d00 = 0;
                    uStack_cf8 = 0;
                    uStack_d10 = 5;
                    puStack_cec = (undefined4 *)export::_Znwm(0x18);
                    puStack_cec[5] = 0;
                    *puStack_cec = 0x174360;
                    *(undefined1 (*) [16])(puStack_cec + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1dd8 = puVar6[0x34];
                    puStack_cf0 = puStack_cec + 3;
                    uStack_1db8 = 0x10012f853;
                    uStack_1de0 = CONCAT71(uStack_4af,2);
                    uStack_1dd0 = 0;
                    auStack_1dc8._12_4_ = 0;
                    auStack_1dc8._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_1dd8;
                    unnamed_function_7016(&uStack_d10,&uStack_1db8,&uStack_1de0);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_1e08 = puVar6[0x35];
                    uStack_1df0 = 0;
                    uStack_1e00 = 0;
                    uStack_1df8 = 0;
                    uStack_1e10 = CONCAT71(uStack_4df,2);
                    uStack_1de8 = 0x10012f06b;
                    uStack_4d8 = uStack_1e08;
                    unnamed_function_7016(&uStack_d10,&uStack_1de8,&uStack_1e10);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_1e38 = puVar6[0x36];
                    uStack_1e20 = 0;
                    uStack_1e30 = 0;
                    uStack_1e28 = 0;
                    uStack_1e40 = CONCAT71(uStack_50f,2);
                    uStack_1e18 = 0x10012e198;
                    uStack_508 = uStack_1e38;
                    unnamed_function_7016(&uStack_d10,&uStack_1e18,&uStack_1e40);
                    uStack_1e48 = CONCAT44(uStack_ce4,uStack_ce8);
                    uStack_1e70 = CONCAT71(uStack_d0f,uStack_d10);
                    auStack_1e68._8_8_ = uStack_d00;
                    auStack_1e68._0_8_ = uStack_d08;
                    auStack_1e58._8_4_ = puStack_cf0;
                    auStack_1e58._0_8_ = uStack_cf8;
                    auStack_1e58._12_4_ = puStack_cec;
                    unnamed_function_7016(&uStack_5d0,&uStack_1e48,&uStack_1e70);
                    uStack_d14 = 0x11;
                    uStack_d18 = 0x135331;
                    uStack_d38 = 0;
                    uStack_d30 = 0;
                    uStack_d28 = 0;
                    uStack_d40 = 5;
                    puStack_d1c = (undefined4 *)export::_Znwm(0x18);
                    puStack_d1c[5] = 0;
                    *puStack_d1c = 0x174360;
                    *(undefined1 (*) [16])(puStack_d1c + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1e98 = puVar6[0x37];
                    puStack_d20 = puStack_d1c + 3;
                    uStack_1e78 = 0x10012f853;
                    uStack_1ea0 = CONCAT71(uStack_4af,2);
                    uStack_1e90 = 0;
                    auStack_1e88._12_4_ = 0;
                    auStack_1e88._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_1e98;
                    unnamed_function_7016(&uStack_d40,&uStack_1e78,&uStack_1ea0);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_1ec8 = puVar6[0x38];
                    uStack_1eb0 = 0;
                    uStack_1ec0 = 0;
                    uStack_1eb8 = 0;
                    uStack_1ed0 = CONCAT71(uStack_4df,2);
                    uStack_1ea8 = 0x10012f06b;
                    uStack_4d8 = uStack_1ec8;
                    unnamed_function_7016(&uStack_d40,&uStack_1ea8,&uStack_1ed0);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_1ef8 = puVar6[0x39];
                    uStack_1ee0 = 0;
                    uStack_1ef0 = 0;
                    uStack_1ee8 = 0;
                    uStack_1f00 = CONCAT71(uStack_50f,2);
                    uStack_1ed8 = 0x10012e198;
                    uStack_508 = uStack_1ef8;
                    unnamed_function_7016(&uStack_d40,&uStack_1ed8,&uStack_1f00);
                    uStack_1f08 = CONCAT44(uStack_d14,uStack_d18);
                    uStack_1f30 = CONCAT71(uStack_d3f,uStack_d40);
                    auStack_1f28._8_8_ = uStack_d30;
                    auStack_1f28._0_8_ = uStack_d38;
                    auStack_1f18._8_4_ = puStack_d20;
                    auStack_1f18._0_8_ = uStack_d28;
                    auStack_1f18._12_4_ = puStack_d1c;
                    unnamed_function_7016(&uStack_5d0,&uStack_1f08,&uStack_1f30);
                    auStack_d58 = ZEXT816(0);
                    uStack_d70 = 2;
                    uStack_d44 = 8;
                    uStack_d48 = 0x12f8ba;
                    uStack_d60 = 0;
                    uStack_1f58 = puVar6[0x3a];
                    uStack_1f40 = 0;
                    uStack_1f50 = 0;
                    uStack_1f48 = 0;
                    uStack_1f60 = CONCAT71(uStack_d6f,2);
                    uStack_1f38 = 0x80012f8ba;
                    uStack_d68 = uStack_1f58;
                    unnamed_function_7016(&uStack_5d0,&uStack_1f38,&uStack_1f60);
                    uStack_d74 = 8;
                    uStack_d78 = 0x14568f;
                    uStack_d98 = 0;
                    uStack_d90 = 0;
                    uStack_d88 = 0;
                    uStack_da0 = 5;
                    puStack_d7c = (undefined4 *)export::_Znwm(0x18);
                    puStack_d7c[5] = 0;
                    *puStack_d7c = 0x174360;
                    *(undefined1 (*) [16])(puStack_d7c + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_1f88 = puVar6[0x3b];
                    puStack_d80 = puStack_d7c + 3;
                    uStack_1f68 = 0x10012f853;
                    uStack_1f90 = CONCAT71(uStack_4af,2);
                    uStack_1f80 = 0;
                    auStack_1f78._12_4_ = 0;
                    auStack_1f78._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_1f88;
                    unnamed_function_7016(&uStack_da0,&uStack_1f68,&uStack_1f90);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_1fb8 = puVar6[0x3c];
                    uStack_1fa0 = 0;
                    uStack_1fb0 = 0;
                    uStack_1fa8 = 0;
                    uStack_1fc0 = CONCAT71(uStack_4df,2);
                    uStack_1f98 = 0x10012f06b;
                    uStack_4d8 = uStack_1fb8;
                    unnamed_function_7016(&uStack_da0,&uStack_1f98,&uStack_1fc0);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_1fe8 = puVar6[0x3d];
                    uStack_1fd0 = 0;
                    uStack_1fe0 = 0;
                    uStack_1fd8 = 0;
                    uStack_1ff0 = CONCAT71(uStack_50f,2);
                    uStack_1fc8 = 0x10012e198;
                    uStack_508 = uStack_1fe8;
                    unnamed_function_7016(&uStack_da0,&uStack_1fc8,&uStack_1ff0);
                    uStack_1ff8 = CONCAT44(uStack_d74,uStack_d78);
                    uStack_2020 = CONCAT71(uStack_d9f,uStack_da0);
                    auStack_2018._8_8_ = uStack_d90;
                    auStack_2018._0_8_ = uStack_d98;
                    auStack_2008._8_4_ = puStack_d80;
                    auStack_2008._0_8_ = uStack_d88;
                    auStack_2008._12_4_ = puStack_d7c;
                    unnamed_function_7016(&uStack_5d0,&uStack_1ff8,&uStack_2020);
                    uStack_da4 = 5;
                    uStack_da8 = 0x14567b;
                    uStack_dc8 = 0;
                    uStack_dc0 = 0;
                    uStack_db8 = 0;
                    uStack_dd0 = 5;
                    puStack_dac = (undefined4 *)export::_Znwm(0x18);
                    puStack_dac[5] = 0;
                    *puStack_dac = 0x174360;
                    *(undefined1 (*) [16])(puStack_dac + 1) = ZEXT816(0);
                    uStack_484 = 1;
                    uStack_488 = 0x12f853;
                    uStack_4b0 = 2;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    piStack_490 = (int *)0x0;
                    piStack_48c = (int *)0x0;
                    uStack_2048 = puVar6[0x3e];
                    puStack_db0 = puStack_dac + 3;
                    uStack_2028 = 0x10012f853;
                    uStack_2050 = CONCAT71(uStack_4af,2);
                    uStack_2040 = 0;
                    auStack_2038._12_4_ = 0;
                    auStack_2038._0_12_ = ZEXT812(0);
                    uStack_4a8 = uStack_2048;
                    unnamed_function_7016(&uStack_dd0,&uStack_2028,&uStack_2050);
                    auStack_4c8 = ZEXT816(0);
                    uStack_4e0 = 2;
                    uStack_4b4 = 1;
                    uStack_4b8 = 0x12f06b;
                    uStack_4d0 = 0;
                    uStack_2078 = puVar6[0x3f];
                    uStack_2060 = 0;
                    uStack_2070 = 0;
                    uStack_2068 = 0;
                    uStack_2080 = CONCAT71(uStack_4df,2);
                    uStack_2058 = 0x10012f06b;
                    uStack_4d8 = uStack_2078;
                    unnamed_function_7016(&uStack_dd0,&uStack_2058,&uStack_2080);
                    auStack_4f8 = ZEXT816(0);
                    uStack_510 = 2;
                    uStack_4e4 = 1;
                    uStack_4e8 = 0x12e198;
                    uStack_500 = 0;
                    uStack_20a8 = puVar6[0x40];
                    uStack_2090 = 0;
                    uStack_20a0 = 0;
                    uStack_2098 = 0;
                    uStack_20b0 = CONCAT71(uStack_50f,2);
                    uStack_2088 = 0x10012e198;
                    uStack_508 = uStack_20a8;
                    unnamed_function_7016(&uStack_dd0,&uStack_2088,&uStack_20b0);
                    uStack_20b8 = CONCAT44(uStack_da4,uStack_da8);
                    uStack_20e0 = CONCAT71(uStack_dcf,uStack_dd0);
                    auStack_20d8._8_8_ = uStack_dc0;
                    auStack_20d8._0_8_ = uStack_dc8;
                    auStack_20c8._8_4_ = puStack_db0;
                    auStack_20c8._0_8_ = uStack_db8;
                    auStack_20c8._12_4_ = puStack_dac;
                    unnamed_function_7016(&uStack_5d0,&uStack_20b8,&uStack_20e0);
                    auStack_de8 = ZEXT816(0);
                    uStack_e00 = 2;
                    uStack_dd4 = 7;
                    uStack_dd8 = 0x13fc07;
                    uStack_df0 = 0;
                    uStack_2108 = puVar6[0x41];
                    uStack_20f0 = 0;
                    uStack_2100 = 0;
                    uStack_20f8 = 0;
                    uStack_2110 = CONCAT71(uStack_dff,2);
                    uStack_20e8 = 0x70013fc07;
                    uStack_df8 = uStack_2108;
                    unnamed_function_7016(&uStack_5d0,&uStack_20e8,&uStack_2110);
                    uStack_e04 = 8;
                    uStack_e08 = 0x137140;
                    uStack_2140 = CONCAT44(uStack_5cc,uStack_5d0);
                    uStack_e28 = uStack_5c8;
                    uStack_e20 = uStack_5c0;
                    piStack_e1c = piStack_5bc;
                    if (piStack_5bc != (int *)0x0) {
                      piStack_5bc[1] = piStack_5bc[1] + 1;
                    }
                    uStack_e18 = (undefined4)uStack_5b8;
                    iStack_e14 = (int)uStack_5b8._4_4_;
                    if (uStack_5b8._4_4_ != (int *)0x0) {
                      *(int *)((int)uStack_5b8._4_4_ + 4) = *(int *)((int)uStack_5b8._4_4_ + 4) + 1;
                    }
                    piStack_e10 = piStack_5b0;
                    piStack_e0c = piStack_5ac;
                    if (piStack_5ac != (int *)0x0) {
                      piStack_5ac[1] = piStack_5ac[1] + 1;
                    }
                    uStack_2118 = 0x800137140;
                    auStack_2138._8_4_ = uStack_5c0;
                    auStack_2138._0_8_ = uStack_5c8;
                    auStack_2138._12_4_ = piStack_5bc;
                    auStack_2128._8_4_ = piStack_5b0;
                    auStack_2128._0_8_ = uStack_5b8;
                    auStack_2128._12_4_ = piStack_5ac;
                    uStack_e30 = uStack_2140;
                    unnamed_function_7016(&uStack_60,&uStack_2118,&uStack_2140);
                    piVar2 = piStack_5ac;
                    if ((piStack_5ac != (int *)0x0) &&
                       (iVar14 = piStack_5ac[1], piStack_5ac[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_5ac + 8) * 4))(piStack_5ac);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = uStack_5b8._4_4_;
                    if ((uStack_5b8._4_4_ != (int *)0x0) &&
                       (iVar14 = uStack_5b8._4_4_[1], uStack_5b8._4_4_[1] = iVar14 + -1, iVar14 == 0
                       )) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_5b8._4_4_ + 8) * 4))
                                (uStack_5b8._4_4_);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = piStack_5bc;
                    if ((piStack_5bc != (int *)0x0) &&
                       (iVar14 = piStack_5bc[1], piStack_5bc[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_5bc + 8) * 4))(piStack_5bc);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                  }
                  if (*(char *)(puVar6 + 0x4c) == '\x01') {
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    uStack_4a8 = 0;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    uStack_4b0 = 5;
                    piStack_48c = (int *)export::_Znwm(0x18);
                    piStack_48c[5] = 0;
                    *piStack_48c = 0x174360;
                    *(undefined1 (*) [16])(piStack_48c + 1) = ZEXT816(0);
                    uStack_e34 = 7;
                    uStack_e38 = 0x13d899;
                    uStack_e60 = 2;
                    uStack_e50 = 0;
                    auStack_2158 = ZEXT816(0);
                    uStack_2168 = puVar6[0x43];
                    piStack_490 = piStack_48c + 3;
                    uStack_2148 = 0x70013d899;
                    uStack_2170 = CONCAT71(uStack_e5f,2);
                    uStack_2160 = 0;
                    uStack_e58 = uStack_2168;
                    auStack_e48 = auStack_2158;
                    unnamed_function_7016(&uStack_4b0,&uStack_2148,&uStack_2170);
                    uStack_e64 = 5;
                    uStack_e68 = 0x13d3fa;
                    unnamed_function_1949(&uStack_e90,puVar6 + 0x44);
                    uStack_2178 = CONCAT44(uStack_e64,uStack_e68);
                    uStack_21a0 = uStack_e90;
                    auStack_2198 = auStack_e88;
                    auStack_2188 = auStack_e78;
                    unnamed_function_7016(&uStack_4b0,&uStack_2178,&uStack_21a0);
                    uStack_e94 = 6;
                    uStack_e98 = 0x132d10;
                    unnamed_function_1949(&uStack_ec0,(undefined4 *)((int)puVar6 + 0x22c));
                    uStack_21a8 = CONCAT44(uStack_e94,uStack_e98);
                    uStack_21d0 = uStack_ec0;
                    auStack_21c8 = auStack_eb8;
                    auStack_21b8 = auStack_ea8;
                    unnamed_function_7016(&uStack_4b0,&uStack_21a8,&uStack_21d0);
                    uStack_ec4 = 3;
                    uStack_ec8 = 0x13146c;
                    unnamed_function_1949(&uStack_ef0,puVar6 + 0x47);
                    uStack_21d8 = CONCAT44(uStack_ec4,uStack_ec8);
                    uStack_2200 = uStack_ef0;
                    auStack_21f8 = auStack_ee8;
                    auStack_21e8 = auStack_ed8;
                    unnamed_function_7016(&uStack_4b0,&uStack_21d8,&uStack_2200);
                    auStack_f08 = ZEXT816(0);
                    uStack_f20 = 2;
                    uStack_ef4 = 3;
                    uStack_ef8 = 0x15024d;
                    uStack_f10 = 0;
                    uStack_2228 = puVar6[0x49];
                    uStack_2210 = 0;
                    uStack_2220 = 0;
                    uStack_2218 = 0;
                    uStack_2230 = CONCAT71(uStack_f1f,2);
                    uStack_2208 = 0x30015024d;
                    uStack_f18 = uStack_2228;
                    unnamed_function_7016(&uStack_4b0,&uStack_2208,&uStack_2230);
                    auStack_f38 = ZEXT816(0);
                    uStack_f50 = 2;
                    uStack_f24 = 3;
                    uStack_f28 = 0x14fe4a;
                    uStack_f40 = 0;
                    uStack_2258 = puVar6[0x4a];
                    uStack_2240 = 0;
                    uStack_2250 = 0;
                    uStack_2248 = 0;
                    uStack_2260 = CONCAT71(uStack_f4f,2);
                    uStack_2238 = 0x30014fe4a;
                    uStack_f48 = uStack_2258;
                    unnamed_function_7016(&uStack_4b0,&uStack_2238,&uStack_2260);
                    auStack_f68 = ZEXT816(0);
                    uStack_f80 = 2;
                    uStack_f54 = 8;
                    uStack_f58 = 0x135bb2;
                    uStack_f70 = 0;
                    uStack_2288 = puVar6[0x4b];
                    uStack_2270 = 0;
                    uStack_2280 = 0;
                    uStack_2278 = 0;
                    uStack_2290 = CONCAT71(uStack_f7f,2);
                    uStack_2268 = 0x800135bb2;
                    uStack_f78 = uStack_2288;
                    unnamed_function_7016(&uStack_4b0,&uStack_2268,&uStack_2290);
                    uStack_f84 = 6;
                    uStack_f88 = 0x137f98;
                    uStack_22c0 = CONCAT71(uStack_4af,uStack_4b0);
                    uStack_fa8 = uStack_4a8;
                    uStack_fa0 = uStack_4a0;
                    piStack_f9c = piStack_49c;
                    if (piStack_49c != (int *)0x0) {
                      piStack_49c[1] = piStack_49c[1] + 1;
                    }
                    piStack_f98 = piStack_498;
                    piStack_f94 = piStack_494;
                    if (piStack_494 != (int *)0x0) {
                      piStack_494[1] = piStack_494[1] + 1;
                    }
                    piStack_f90 = piStack_490;
                    piStack_f8c = piStack_48c;
                    if (piStack_48c != (int *)0x0) {
                      piStack_48c[1] = piStack_48c[1] + 1;
                    }
                    uStack_2298 = 0x600137f98;
                    auStack_22b8._8_4_ = uStack_4a0;
                    auStack_22b8._0_8_ = uStack_4a8;
                    auStack_22b8._12_4_ = piStack_49c;
                    auStack_22a8._4_4_ = piStack_494;
                    auStack_22a8._0_4_ = piStack_498;
                    auStack_22a8._8_4_ = piStack_490;
                    auStack_22a8._12_4_ = piStack_48c;
                    uStack_fb0 = uStack_22c0;
                    unnamed_function_7016(&uStack_60,&uStack_2298,&uStack_22c0);
                    piVar2 = piStack_48c;
                    if ((piStack_48c != (int *)0x0) &&
                       (iVar14 = piStack_48c[1], piStack_48c[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(piStack_48c);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = piStack_494;
                    if ((piStack_494 != (int *)0x0) &&
                       (iVar14 = piStack_494[1], piStack_494[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(piStack_494);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = piStack_49c;
                    if ((piStack_49c != (int *)0x0) &&
                       (iVar14 = piStack_49c[1], piStack_49c[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(piStack_49c);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                  }
                  if (*(char *)(puVar6 + 0x54) == '\x01') {
                    piStack_498 = (int *)0x0;
                    piStack_494 = (int *)0x0;
                    uStack_4a8 = 0;
                    uStack_4a0 = 0;
                    piStack_49c = (int *)0x0;
                    uStack_4b0 = 5;
                    piStack_48c = (int *)export::_Znwm(0x18);
                    piStack_48c[5] = 0;
                    *piStack_48c = 0x174360;
                    *(undefined1 (*) [16])(piStack_48c + 1) = ZEXT816(0);
                    uStack_fb4 = 6;
                    uStack_fb8 = 0x132d10;
                    uStack_fe0 = 2;
                    uStack_fd0 = 0;
                    auStack_2308 = ZEXT816(0);
                    uStack_2318 = puVar6[0x4e];
                    piStack_490 = piStack_48c + 3;
                    uStack_22f8 = 0x600132d10;
                    uStack_2320 = CONCAT71(uStack_fdf,2);
                    uStack_2310 = 0;
                    uStack_fd8 = uStack_2318;
                    auStack_fc8 = auStack_2308;
                    unnamed_function_7016(&uStack_4b0,&uStack_22f8,&uStack_2320);
                    auStack_ff8 = ZEXT816(0);
                    uStack_1010 = 2;
                    uStack_fe4 = 6;
                    uStack_fe8 = 0x13d3b2;
                    uStack_1000 = 0;
                    uStack_2348 = puVar6[0x4f];
                    uStack_2330 = 0;
                    uStack_2340 = 0;
                    uStack_2338 = 0;
                    uStack_2350 = CONCAT71(uStack_100f,2);
                    uStack_2328 = 0x60013d3b2;
                    uStack_1008 = uStack_2348;
                    unnamed_function_7016(&uStack_4b0,&uStack_2328,&uStack_2350);
                    auStack_1028 = ZEXT816(0);
                    uStack_1040 = 2;
                    uStack_1014 = 5;
                    uStack_1018 = 0x135976;
                    uStack_1030 = 0;
                    uStack_2378 = puVar6[0x50];
                    uStack_2360 = 0;
                    uStack_2370 = 0;
                    uStack_2368 = 0;
                    uStack_2380 = CONCAT71(uStack_103f,2);
                    uStack_2358 = 0x500135976;
                    uStack_1038 = uStack_2378;
                    unnamed_function_7016(&uStack_4b0,&uStack_2358,&uStack_2380);
                    auStack_1058 = ZEXT816(0);
                    uStack_1070 = 1;
                    uStack_1044 = 8;
                    uStack_1048 = 0x13b9fc;
                    uStack_1060 = 0;
                    uStack_2390 = 0;
                    uStack_23a0 = 0;
                    uStack_2398 = 0;
                    dStack_23a8 = (double)*(byte *)(puVar6 + 0x51);
                    uStack_23b0 = CONCAT71(uStack_106f,1);
                    uStack_2388 = 0x80013b9fc;
                    dStack_1068 = dStack_23a8;
                    unnamed_function_7016(&uStack_4b0,&uStack_2388,&uStack_23b0);
                    auStack_1088 = ZEXT816(0);
                    uStack_10a0 = 2;
                    uStack_1074 = 10;
                    uStack_1078 = 0x132dba;
                    uStack_1090 = 0;
                    uStack_23d8 = puVar6[0x52];
                    uStack_23c0 = 0;
                    uStack_23d0 = 0;
                    uStack_23c8 = 0;
                    uStack_23e0 = CONCAT71(uStack_109f,2);
                    uStack_23b8 = 0xa00132dba;
                    uStack_1098 = uStack_23d8;
                    unnamed_function_7016(&uStack_4b0,&uStack_23b8,&uStack_23e0);
                    auStack_10b8 = ZEXT816(0);
                    uStack_10d0 = 1;
                    uStack_10a4 = 0xb;
                    uStack_10a8 = 0x137a7e;
                    uStack_10c0 = 0;
                    uStack_23f0 = 0;
                    uStack_2400 = 0;
                    uStack_23f8 = 0;
                    dStack_2408 = (double)*(byte *)(puVar6 + 0x53);
                    uStack_2410 = CONCAT71(uStack_10cf,1);
                    uStack_23e8 = 0xb00137a7e;
                    dStack_10c8 = dStack_2408;
                    unnamed_function_7016(&uStack_4b0,&uStack_23e8,&uStack_2410);
                    uStack_10d4 = 5;
                    uStack_10d8 = 0x13bdcb;
                    uStack_2440 = CONCAT71(uStack_4af,uStack_4b0);
                    uStack_10f8 = uStack_4a8;
                    uStack_10f0 = uStack_4a0;
                    piStack_10ec = piStack_49c;
                    if (piStack_49c != (int *)0x0) {
                      piStack_49c[1] = piStack_49c[1] + 1;
                    }
                    piStack_10e8 = piStack_498;
                    piStack_10e4 = piStack_494;
                    if (piStack_494 != (int *)0x0) {
                      piStack_494[1] = piStack_494[1] + 1;
                    }
                    piStack_10e0 = piStack_490;
                    piStack_10dc = piStack_48c;
                    if (piStack_48c != (int *)0x0) {
                      piStack_48c[1] = piStack_48c[1] + 1;
                    }
                    uStack_2418 = 0x50013bdcb;
                    auStack_2438._8_4_ = uStack_4a0;
                    auStack_2438._0_8_ = uStack_4a8;
                    auStack_2438._12_4_ = piStack_49c;
                    auStack_2428._4_4_ = piStack_494;
                    auStack_2428._0_4_ = piStack_498;
                    auStack_2428._8_4_ = piStack_490;
                    auStack_2428._12_4_ = piStack_48c;
                    uStack_1100 = uStack_2440;
                    unnamed_function_7016(&uStack_60,&uStack_2418,&uStack_2440);
                    piVar2 = piStack_48c;
                    if ((piStack_48c != (int *)0x0) &&
                       (iVar14 = piStack_48c[1], piStack_48c[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(piStack_48c);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = piStack_494;
                    if ((piStack_494 != (int *)0x0) &&
                       (iVar14 = piStack_494[1], piStack_494[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(piStack_494);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                    piVar2 = piStack_49c;
                    if ((piStack_49c != (int *)0x0) &&
                       (iVar14 = piStack_49c[1], piStack_49c[1] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(piStack_49c);
                      iVar14 = piVar2[2];
                      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                      }
                    }
                  }
                  else {
                    uStack_1104 = 5;
                    uStack_1108 = 0x13bdcb;
                    uStack_1130 = 0;
                    auStack_1128 = ZEXT816(0);
                    auStack_1118 = ZEXT816(0);
                    uStack_22f0 = 0;
                    auStack_22e8 = ZEXT816(0);
                    auStack_22d8 = ZEXT816(0);
                    uStack_22c8 = 0x50013bdcb;
                    unnamed_function_7016(&uStack_60,&uStack_22c8,&uStack_22f0);
                  }
                  uVar1 = auStack_58c._8_4_;
                  if (((int *)auStack_58c._8_4_ != (int *)0x0) &&
                     (iVar14 = *(int *)(auStack_58c._8_4_ + 4),
                     *(int *)(auStack_58c._8_4_ + 4) = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58c._8_4_ + 8) * 4))
                              (auStack_58c._8_4_);
                    iVar14 = *(int *)(uVar1 + 8);
                    if ((iVar14 == 0) || (*(int *)(uVar1 + 8) = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                    }
                  }
                  uVar1 = auStack_58c._0_4_;
                  if (((int *)auStack_58c._0_4_ != (int *)0x0) &&
                     (iVar14 = *(int *)(auStack_58c._0_4_ + 4),
                     *(int *)(auStack_58c._0_4_ + 4) = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58c._0_4_ + 8) * 4))
                              (auStack_58c._0_4_);
                    iVar14 = *(int *)(uVar1 + 8);
                    if ((iVar14 == 0) || (*(int *)(uVar1 + 8) = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                    }
                  }
                  piVar2 = piStack_594;
                  if ((piStack_594 != (int *)0x0) &&
                     (iVar14 = piStack_594[1], piStack_594[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_594 + 8) * 4))(piStack_594);
                    iVar14 = piVar2[2];
                    if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                    }
                  }
                  uStack_280 = CONCAT44(puStack_3c,puStack_40);
                  auStack_290._8_8_ = uStack_48;
                  auStack_290._0_8_ = uStack_50;
                  auStack_2a0._1_7_ = uStack_5f;
                  auStack_2a0[0] = uStack_60;
                  auStack_2a0._8_8_ = uStack_58;
                  puVar6 = puVar6 + 0x56;
                  unnamed_function_7013(&uStack_38,auStack_2a0);
                  iVar15 = iVar15 + -0x2b0;
                  uStack_80 = uStack_28;
                  piStack_7c = piStack_24;
                } while (iVar15 != 0);
              }
              uStack_64 = 8;
              uStack_68 = 0x1348d1;
              uStack_2d0 = CONCAT71(uStack_37,uStack_38);
              uStack_88 = uStack_30;
              if (piStack_7c != (int *)0x0) {
                piStack_7c[1] = piStack_7c[1] + 1;
              }
              uStack_78 = auStack_20;
              iStack_74 = auStack_1c._0_4_;
              if (auStack_1c._0_4_ != 0) {
                *(int *)(auStack_1c._0_4_ + 4) = *(int *)(auStack_1c._0_4_ + 4) + 1;
              }
              uStack_70 = auStack_1c._4_4_;
              iStack_6c = auStack_1c._8_4_;
              if (auStack_1c._8_4_ != 0) {
                *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
              }
              uStack_2a8 = 0x8001348d1;
              auStack_2c8._8_4_ = uStack_80;
              auStack_2c8._0_8_ = uStack_30;
              auStack_2c8._12_4_ = piStack_7c;
              auStack_2b8 = _auStack_20;
              uStack_90 = uStack_2d0;
              unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
              if ((char)piVar5[0x10] == '\0') {
                uStack_1ec = 6;
                uStack_1f0 = 0x1313f5;
                uStack_218 = 0;
                auStack_210 = ZEXT816(0);
                auStack_200 = ZEXT816(0);
                uStack_300 = 0;
                auStack_2f8 = ZEXT816(0);
                auStack_2e8 = ZEXT816(0);
                uStack_2d8 = 0x6001313f5;
                unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
              }
              else {
                uStack_a0 = 0;
                uStack_b0 = 0;
                uStack_a8 = 0;
                piStack_a4 = (int *)0x0;
                uStack_b8 = 5;
                piStack_94 = (int *)export::_Znwm(0x18);
                piStack_94[5] = 0;
                *piStack_94 = 0x174360;
                *(undefined1 (*) [16])(piStack_94 + 1) = ZEXT816(0);
                uStack_bc = 4;
                uStack_c0 = 0x1439bf;
                piStack_98 = piStack_94 + 3;
                if (*(char *)((int)piVar5 + 0x23) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_f8,piVar5[6],piVar5[7]);
                }
                else {
                  iStack_f0 = piVar5[8];
                  uStack_f8 = *(undefined8 *)(piVar5 + 6);
                }
                uStack_e0 = 0;
                uStack_e8 = 3;
                puStack_d4 = (undefined4 *)export::_Znwm(0x18);
                *puStack_d4 = 0x174328;
                *(undefined8 *)(puStack_d4 + 1) = 0;
                puStack_d4[5] = iStack_f0;
                *(undefined8 *)(puStack_d4 + 3) = uStack_f8;
                auStack_318 = ZEXT816(0);
                puStack_d8 = puStack_d4 + 3;
                uStack_f8 = 0;
                iStack_f0 = 0;
                auStack_330._1_7_ = uStack_e7;
                auStack_330[0] = uStack_e8;
                auStack_330._8_8_ = uStack_e0;
                uStack_308 = CONCAT44(uStack_bc,uStack_c0);
                uStack_320 = CONCAT44(puStack_d4,puStack_d8);
                auStack_d0 = auStack_318;
                unnamed_function_7016(&uStack_b8,&uStack_308,auStack_330);
                if (iStack_f0 < 0) {
                  unnamed_function_14769((undefined4)uStack_f8);
                }
                uStack_128 = 2;
                uStack_fc = 8;
                uStack_100 = 0x137dd9;
                uStack_118 = 0;
                auStack_110 = ZEXT816(0);
                uStack_358 = *(undefined8 *)(piVar5 + 10);
                auStack_348 = ZEXT816(0);
                uStack_350 = 0;
                uStack_360 = CONCAT71(uStack_127,2);
                uStack_338 = 0x800137dd9;
                uStack_120 = uStack_358;
                unnamed_function_7016(&uStack_b8,&uStack_338,&uStack_360);
                auStack_140 = ZEXT816(0);
                uStack_158 = 2;
                uStack_12c = 0xf;
                uStack_130 = 0x1437a4;
                uStack_148 = 0;
                uStack_388 = *(undefined8 *)(piVar5 + 0xc);
                uStack_370 = 0;
                uStack_380 = 0;
                uStack_378 = 0;
                uStack_390 = CONCAT71(uStack_157,2);
                uStack_368 = 0xf001437a4;
                uStack_150 = uStack_388;
                unnamed_function_7016(&uStack_b8,&uStack_368,&uStack_390);
                auStack_170 = ZEXT816(0);
                uStack_188 = 1;
                uStack_15c = 0xe;
                uStack_160 = 0x144aea;
                uStack_178 = 0;
                uStack_3a0 = 0;
                uStack_3b0 = 0;
                uStack_3a8 = 0;
                dStack_3b8 = (double)*(byte *)(piVar5 + 0xe);
                uStack_3c0 = CONCAT71(uStack_187,1);
                uStack_398 = 0xe00144aea;
                dStack_180 = dStack_3b8;
                unnamed_function_7016(&uStack_b8,&uStack_398,&uStack_3c0);
                auStack_1a0 = ZEXT816(0);
                uStack_1b8 = 1;
                uStack_18c = 0xd;
                uStack_190 = 0x141ec5;
                uStack_1a8 = 0;
                uStack_3d0 = 0;
                uStack_3e0 = 0;
                uStack_3d8 = 0;
                dStack_3e8 = (double)*(byte *)((int)piVar5 + 0x39);
                uStack_3f0 = CONCAT71(uStack_1b7,1);
                uStack_3c8 = 0xd00141ec5;
                dStack_1b0 = dStack_3e8;
                unnamed_function_7016(&uStack_b8,&uStack_3c8,&uStack_3f0);
                uStack_1bc = 6;
                uStack_1c0 = 0x1313f5;
                uStack_420 = CONCAT71(uStack_b7,uStack_b8);
                uStack_1e0 = uStack_b0;
                uStack_1d8 = uStack_a8;
                piStack_1d4 = piStack_a4;
                if (piStack_a4 != (int *)0x0) {
                  piStack_a4[1] = piStack_a4[1] + 1;
                }
                uStack_1d0 = (undefined4)uStack_a0;
                iStack_1cc = (int)uStack_a0._4_4_;
                if (uStack_a0._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_a0._4_4_ + 4) = *(int *)((int)uStack_a0._4_4_ + 4) + 1;
                }
                piStack_1c8 = piStack_98;
                piStack_1c4 = piStack_94;
                if (piStack_94 != (int *)0x0) {
                  piStack_94[1] = piStack_94[1] + 1;
                }
                uStack_3f8 = 0x6001313f5;
                auStack_418._8_4_ = uStack_a8;
                auStack_418._0_8_ = uStack_b0;
                auStack_418._12_4_ = piStack_a4;
                auStack_408._8_4_ = piStack_98;
                auStack_408._0_8_ = uStack_a0;
                auStack_408._12_4_ = piStack_94;
                uStack_1e8 = uStack_420;
                unnamed_function_7016(param1,&uStack_3f8,&uStack_420);
                piVar2 = piStack_94;
                if ((piStack_94 != (int *)0x0) &&
                   (iVar15 = piStack_94[1], piStack_94[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
                  iVar15 = piVar2[2];
                  if ((iVar15 == 0) || (piVar2[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                  }
                }
                piVar2 = uStack_a0._4_4_;
                if ((uStack_a0._4_4_ != (int *)0x0) &&
                   (iVar15 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
                  iVar15 = piVar2[2];
                  if ((iVar15 == 0) || (piVar2[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                  }
                }
                piVar2 = piStack_a4;
                if ((piStack_a4 != (int *)0x0) &&
                   (iVar15 = piStack_a4[1], piStack_a4[1] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
                  iVar15 = piVar2[2];
                  if ((iVar15 == 0) || (piVar2[2] = iVar15 + -1, iVar15 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                  }
                }
              }
              uStack_248 = 1;
              uStack_21c = 3;
              uStack_220 = 0x140625;
              uStack_238 = 0;
              auStack_230 = ZEXT816(0);
              auStack_438 = ZEXT816(0);
              uStack_440 = 0;
              uStack_448 = 0x3ff0000000000000;
              if (piVar5[3] == 0) {
                uStack_448 = 0;
              }
              uStack_450 = CONCAT71(uStack_247,1);
              uStack_428 = 0x300140625;
              uStack_240 = uStack_448;
              unnamed_function_7016(param1,&uStack_428,&uStack_450);
              dVar10 = *(double *)(piVar5 + 0x12);
              if (0.0 < dVar10) {
                uStack_24c = 5;
                uStack_250 = 0x144a02;
                uStack_278 = 2;
                uStack_268 = 0;
                auStack_260 = ZEXT816(0);
                uStack_470 = 0;
                auStack_468 = ZEXT816(0);
                uStack_458 = 0x500144a02;
                uStack_480 = CONCAT71(uStack_277,2);
                dStack_478 = dVar10;
                dStack_270 = dVar10;
                unnamed_function_7016(param1,&uStack_458,&uStack_480);
              }
              uVar1 = auStack_1c._8_4_;
              if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
                 (iVar15 = *(int *)(auStack_1c._8_4_ + 4),
                 *(int *)(auStack_1c._8_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))
                          (auStack_1c._8_4_);
                iVar15 = *(int *)(uVar1 + 8);
                if ((iVar15 == 0) || (*(int *)(uVar1 + 8) = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                }
              }
              uVar1 = auStack_1c._0_4_;
              if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
                 (iVar15 = *(int *)(auStack_1c._0_4_ + 4),
                 *(int *)(auStack_1c._0_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))
                          (auStack_1c._0_4_);
                iVar15 = *(int *)(uVar1 + 8);
                if ((iVar15 == 0) || (*(int *)(uVar1 + 8) = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                }
              }
              piVar5 = piStack_24;
              if (piStack_24 == (int *)0x0) {
                return;
              }
              iVar15 = piStack_24[1];
              piStack_24[1] = iVar15 + -1;
              if (iVar15 != 0) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar15 = piVar5[2];
              if ((iVar15 != 0) && (piVar5[2] = iVar15 + -1, iVar15 != 0)) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              return;
            }
            break;
          }
        }
        else {
          if (uVar16 < 2) {
            uVar13 = uVar13 & uRam001e19ac - 1;
          }
          else if (uRam001e19ac <= uVar13) {
            uVar13 = uVar13 % uRam001e19ac;
          }
          if (uVar13 != uVar12) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F1694_fx_spec_fromJson   WASM index 1694  Address 0x801d8507 */

void unnamed_function_1694(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [12];
  undefined8 *puVar31;
  float *pfVar32;
  undefined8 *puVar33;
  undefined1 uVar34;
  undefined4 param1_00;
  undefined4 uVar35;
  int iVar36;
  uint uVar37;
  undefined4 uVar38;
  undefined4 param1_01;
  float *param2_00;
  undefined4 uVar39;
  undefined8 *param2_01;
  undefined8 *puVar40;
  uint uVar41;
  char *pcVar42;
  undefined4 uVar43;
  undefined4 *puVar44;
  int iVar45;
  undefined1 (***pppauVar46) [16];
  undefined4 *puVar47;
  int *piVar48;
  undefined8 uVar49;
  ulonglong uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined1 (*pauVar60) [16];
  float fVar61;
  uint param2_02;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  int iVar73;
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined8 uStack_9c0;
  undefined8 uStack_9b8;
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined8 uStack_970;
  undefined8 uStack_968;
  undefined8 uStack_960;
  undefined8 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined8 uStack_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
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
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined1 (**ppauStack_600) [16];
  undefined4 *puStack_5fc;
  undefined1 *puStack_5f8;
  undefined1 (**ppauStack_5f4) [16];
  undefined4 *puStack_5f0;
  undefined1 *puStack_5ec;
  undefined1 (**ppauStack_5e8) [16];
  undefined4 *puStack_5e4;
  undefined1 *puStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined1 (**ppauStack_418) [16];
  undefined4 *puStack_414;
  undefined1 *puStack_410;
  undefined1 (*pauStack_408) [16];
  undefined4 uStack_404;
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
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined1 auStack_374 [11];
  undefined1 uStack_369;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined1 (**ppauStack_358) [16];
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 uStack_338;
  undefined1 (**ppauStack_330) [16];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  int iStack_308;
  ulonglong uStack_300;
  undefined1 uStack_2f8;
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
  undefined1 uStack_280;
  char cStack_278;
  ulonglong uStack_270;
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
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 uStack_1d8;
  undefined1 uStack_1d7;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  char cStack_1b0;
  undefined1 uStack_1a8;
  undefined8 uStack_1a4;
  int iStack_19c;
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
  undefined8 uStack_138;
  undefined8 uStack_130;
  char cStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  char cStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  char cStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  ulonglong uStack_50;
  int iStack_48;
  undefined1 auStack_40 [16];
  undefined2 uStack_30;
  char cStack_28;
  undefined8 uStack_20;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  param2_02 = 0;
  uStack_6c = 4;
  uStack_70 = 0x147e89;
  uStack_78 = 0x400147e89;
  param1_00 = unnamed_function_7014(param3,&uStack_78);
  piStack_58 = (int *)0x0;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  uStack_20 = 0;
  cStack_28 = '\0';
  uStack_50 = uStack_50 & 0xffffffffffffff00;
  uStack_84 = 8;
  uStack_88 = 0x1348d1;
  uStack_3a8 = 0x8001348d1;
  uVar35 = unnamed_function_7014(param1_00,&uStack_3a8);
  iVar36 = unnamed_function_7011(uVar35);
  if (iVar36 != 0) {
    do {
      uStack_33c = 8;
      uStack_340 = 0x1348d1;
      uStack_3b0 = 0x8001348d1;
      uVar35 = unnamed_function_7014(param1_00,&uStack_3b0);
      uVar35 = unnamed_function_7012(uVar35,param2_02);
      ppauStack_330 = (undefined1 (**) [16])0x0;
      uStack_338 = 0;
      uStack_90 = 0;
      cStack_98 = '\0';
      cStack_d8 = '\0';
      uStack_120 = 0;
      cStack_128 = '\0';
      uStack_1a8 = 0;
      cStack_1b0 = '\0';
      uStack_270 = uStack_270 & 0xffffffffffffff00;
      cStack_278 = '\0';
      uStack_300 = uStack_300 & 0xffffffffffffff00;
      auStack_328 = ZEXT816(0);
      auStack_318 = ZEXT816(0);
      iStack_308 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_428 = 0x1439bf;
      uStack_424 = 4;
      uStack_698 = 0x4001439bf;
      pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_698);
      puStack_410 = (undefined1 *)((uint)puStack_410 & 0xffffff);
      ppauStack_418 = (undefined1 (**) [16])((uint)ppauStack_418 & 0xffffff00);
      pppauVar46 = *(undefined1 (****) [16])(pcVar42 + 0x10);
      if (*pcVar42 != '\x03') {
        pppauVar46 = &ppauStack_418;
      }
      if (*(char *)((int)pppauVar46 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_608,*pppauVar46,pppauVar46[1]);
      }
      else {
        ppauStack_600 = pppauVar46[2];
        uStack_608 = (undefined4)*(undefined8 *)pppauVar46;
        uStack_604 = (undefined4)((ulonglong)*(undefined8 *)pppauVar46 >> 0x20);
      }
      if ((int)ppauStack_330 < 0) {
        unnamed_function_14769((undefined4)uStack_338);
      }
      ppauStack_330 = ppauStack_600;
      uStack_338 = CONCAT44(uStack_604,uStack_608);
      uStack_42c = 6;
      uStack_430 = 0x1333e2;
      uStack_6a0 = 0x6001333e2;
      uVar43 = unnamed_function_7014(uVar35,&uStack_6a0);
      uStack_604 = 1;
      uStack_608 = 0x12f853;
      uStack_6a8 = 0x10012f853;
      pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_6a8);
      puStack_414 = (undefined4 *)0x1;
      ppauStack_418 = (undefined1 (**) [16])0x12f06b;
      uVar72 = *(undefined8 *)(pcVar42 + 8);
      cVar1 = *pcVar42;
      uStack_6b0 = 0x10012f06b;
      pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_6b0);
      uStack_404 = 1;
      pauStack_408 = (undefined1 (*) [16])0x12e198;
      uVar49 = *(undefined8 *)(pcVar42 + 8);
      cVar2 = *pcVar42;
      uStack_6b8 = 0x10012e198;
      pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_6b8);
      uVar58 = *(undefined8 *)(pcVar42 + 8);
      if (*pcVar42 != '\x02') {
        uVar58 = 0;
      }
      auStack_318._0_8_ = uVar58;
      if (cVar2 != '\x02') {
        uVar49 = 0;
      }
      if (cVar1 != '\x02') {
        uVar72 = 0;
      }
      auStack_328._8_8_ = uVar49;
      auStack_328._0_8_ = uVar72;
      uStack_434 = 4;
      uStack_438 = 0x133f60;
      uStack_6c0 = 0x400133f60;
      uVar43 = unnamed_function_7014(uVar35,&uStack_6c0);
      iVar36 = unnamed_function_7011(uVar43);
      if (iVar36 != 0) {
        uVar41 = 0;
        do {
          uStack_43c = 4;
          uStack_440 = 0x133f60;
          uStack_6c8 = 0x400133f60;
          uVar43 = unnamed_function_7014(uVar35,&uStack_6c8);
          uVar43 = unnamed_function_7012(uVar43,uVar41);
          uStack_444 = 1;
          uStack_448 = 0x133f4f;
          uStack_6d0 = 0x100133f4f;
          pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_6d0);
          uStack_44c = 3;
          uStack_450 = 0x134c52;
          uStack_6d8 = 0x300134c52;
          uVar72 = *(undefined8 *)(pcVar42 + 8);
          if (*pcVar42 != '\x02') {
            uVar72 = 0;
          }
          uStack_608 = (undefined4)uVar72;
          uStack_604 = (undefined4)((ulonglong)uVar72 >> 0x20);
          uVar39 = unnamed_function_7014(uVar43,&uStack_6d8);
          puStack_414 = (undefined4 *)0x1;
          ppauStack_418 = (undefined1 (**) [16])0x12f853;
          uStack_6e0 = 0x10012f853;
          pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_6e0);
          uStack_404 = 1;
          pauStack_408 = (undefined1 (*) [16])0x12f06b;
          uStack_6e8 = 0x10012f06b;
          uVar72 = *(undefined8 *)(pcVar42 + 8);
          if (*pcVar42 != '\x02') {
            uVar72 = 0;
          }
          ppauStack_600 = (undefined1 (**) [16])uVar72;
          puStack_5fc = (undefined4 *)((ulonglong)uVar72 >> 0x20);
          pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_6e8);
          uStack_41c = 1;
          uStack_420 = 0x12e198;
          uStack_6f0 = 0x10012e198;
          uVar72 = *(undefined8 *)(pcVar42 + 8);
          if (*pcVar42 != '\x02') {
            uVar72 = 0;
          }
          puStack_5f8 = (undefined1 *)uVar72;
          ppauStack_5f4 = (undefined1 (**) [16])((ulonglong)uVar72 >> 0x20);
          pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_6f0);
          uStack_454 = 3;
          uStack_458 = 0x13a93e;
          uVar72 = *(undefined8 *)(pcVar42 + 8);
          if (*pcVar42 != '\x02') {
            uVar72 = 0;
          }
          puStack_5f0 = (undefined4 *)uVar72;
          puStack_5ec = (undefined1 *)((ulonglong)uVar72 >> 0x20);
          uStack_6f8 = 0x30013a93e;
          pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_6f8);
          auVar30 = auStack_318._0_12_;
          uVar72 = *(undefined8 *)(pcVar42 + 8);
          if (*pcVar42 != '\x02') {
            uVar72 = 0;
          }
          ppauStack_5e8 = (undefined1 (**) [16])uVar72;
          puStack_5e4 = (undefined4 *)((ulonglong)uVar72 >> 0x20);
          pauStack_408 = (undefined1 (*) [16])(auStack_318._8_4_ + auStack_318._12_4_ * 0x28);
          puStack_414 = &uStack_608;
          ppauStack_418 = &pauStack_408;
          puStack_410 = auStack_318 + 8;
          if (auStack_318._12_4_ == iStack_308) {
            unnamed_function_1160(&ppauStack_418);
            pauVar60 = pauStack_408;
          }
          else {
            *(undefined8 *)pauStack_408[2] = uVar72;
            auVar25._4_4_ = ppauStack_5f4;
            auVar25._0_4_ = puStack_5f8;
            auVar25._8_4_ = puStack_5f0;
            auVar25._12_4_ = puStack_5ec;
            pauStack_408[1] = auVar25;
            auVar24._4_4_ = uStack_604;
            auVar24._0_4_ = uStack_608;
            auVar24._8_4_ = ppauStack_600;
            auVar24._12_4_ = puStack_5fc;
            *pauStack_408 = auVar24;
            pauVar60 = (undefined1 (*) [16])(pauStack_408[2] + 8);
            auStack_318._0_12_ = auVar30;
          }
          auStack_318._12_4_ = ((int)pauVar60 - auStack_318._8_4_) / 0x28;
          uStack_434 = 4;
          uStack_438 = 0x133f60;
          uStack_700 = 0x400133f60;
          uVar43 = unnamed_function_7014(uVar35,&uStack_700);
          uVar37 = unnamed_function_7011(uVar43);
          uVar41 = uVar41 + 1;
        } while (uVar41 < uVar37);
      }
      uStack_45c = 4;
      uStack_460 = 0x13b881;
      uStack_708 = 0x40013b881;
      pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_708);
      if (*pcVar42 == '\x05') {
        uStack_464 = 4;
        uStack_468 = 0x13b881;
        uStack_710 = 0x40013b881;
        uVar43 = unnamed_function_7014(uVar35,&uStack_710);
        uStack_46c = 7;
        uStack_470 = 0x142d57;
        uStack_718 = 0x700142d57;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_718);
        uStack_474 = 0x13;
        uStack_478 = 0x139e65;
        uVar50 = *(ulonglong *)(pcVar42 + 8);
        cVar1 = *pcVar42;
        uStack_720 = 0x1300139e65;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_720);
        uStack_47c = 0x14;
        uStack_480 = 0x1460a0;
        uVar72 = *(undefined8 *)(pcVar42 + 8);
        cVar2 = *pcVar42;
        uStack_728 = 0x14001460a0;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_728);
        uStack_484 = 0xe;
        uStack_488 = 0x139b9e;
        uVar58 = *(undefined8 *)(pcVar42 + 8);
        cVar21 = *pcVar42;
        uStack_730 = 0xe00139b9e;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_730);
        uStack_48c = 0xb;
        uStack_490 = 0x1444af;
        uVar49 = *(undefined8 *)(pcVar42 + 8);
        cVar22 = *pcVar42;
        uStack_738 = 0xb001444af;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_738);
        uStack_494 = 0xe;
        uStack_498 = 0x12e4ec;
        uVar59 = *(undefined8 *)(pcVar42 + 8);
        cVar12 = *pcVar42;
        uStack_740 = 0xe0012e4ec;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_740);
        uStack_49c = 8;
        uStack_4a0 = 0x14379b;
        uVar62 = *(undefined8 *)(pcVar42 + 8);
        cVar13 = *pcVar42;
        uStack_748 = 0x80014379b;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_748);
        uStack_4a4 = 0xc;
        uStack_4a8 = 0x12e485;
        uVar63 = *(undefined8 *)(pcVar42 + 8);
        cVar14 = *pcVar42;
        uStack_750 = 0xc0012e485;
        uVar39 = unnamed_function_7014(uVar43,&uStack_750);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_758 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_758);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar64 = *(undefined8 *)(pcVar42 + 8);
        cVar15 = *pcVar42;
        uStack_760 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_760);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar65 = *(undefined8 *)(pcVar42 + 8);
        cVar16 = *pcVar42;
        uStack_768 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_768);
        uStack_4ac = 5;
        uStack_4b0 = 0x14347b;
        uVar66 = *(undefined8 *)(pcVar42 + 8);
        cVar17 = *pcVar42;
        uStack_770 = 0x50014347b;
        uVar39 = unnamed_function_7014(uVar43,&uStack_770);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_778 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_778);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar67 = *(undefined8 *)(pcVar42 + 8);
        cVar18 = *pcVar42;
        uStack_780 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_780);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar68 = *(undefined8 *)(pcVar42 + 8);
        cVar19 = *pcVar42;
        uStack_788 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_788);
        uStack_4b4 = 0xb;
        uStack_4b8 = 0x140e64;
        uVar69 = *(undefined8 *)(pcVar42 + 8);
        cVar20 = *pcVar42;
        uStack_790 = 0xb00140e64;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_790);
        uStack_4bc = 5;
        uStack_4c0 = 0x13c3f0;
        uVar70 = *(undefined8 *)(pcVar42 + 8);
        cVar3 = *pcVar42;
        uStack_798 = 0x50013c3f0;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_798);
        uStack_4c4 = 4;
        uStack_4c8 = 0x1328cd;
        uVar71 = *(undefined8 *)(pcVar42 + 8);
        cVar4 = *pcVar42;
        uStack_7a0 = 0x4001328cd;
        iVar36 = unnamed_function_7015(uVar43,&uStack_7a0);
        if (iVar36 == 0) {
          uStack_280 = 1;
        }
        else {
          uStack_4cc = 4;
          uStack_4d0 = 0x1328cd;
          uStack_7a8 = 0x4001328cd;
          uVar43 = unnamed_function_7014(uVar43,&uStack_7a8);
          uVar43 = unnamed_function_7010(uVar43);
          uStack_280 = (undefined1)uVar43;
        }
        uStack_288 = uVar71;
        if (cVar4 != '\x02') {
          uStack_288 = 0;
        }
        if (cVar3 != '\x02') {
          uVar70 = 0x3ff0000000000000;
        }
        if (cVar20 != '\x02') {
          uVar69 = 0;
        }
        if (cVar19 != '\x02') {
          uVar68 = 0;
        }
        if (cVar18 != '\x02') {
          uVar67 = 0;
        }
        if (cVar17 != '\x02') {
          uVar66 = 0;
        }
        if (cVar16 != '\x02') {
          uVar65 = 0;
        }
        if (cVar15 != '\x02') {
          uVar64 = 0;
        }
        if (cVar14 != '\x02') {
          uVar63 = 0;
        }
        if (cVar13 != '\x02') {
          uVar62 = 0;
        }
        if (cVar12 != '\x02') {
          uVar59 = 0;
        }
        if (cVar22 != '\x02') {
          uVar49 = 0;
        }
        if (cVar21 != '\x02') {
          uVar58 = 0;
        }
        if (cVar2 != '\x02') {
          uVar72 = 0;
        }
        uStack_2f8 = 1;
        if (cVar1 != '\x02') {
          uVar50 = 0;
        }
        uStack_300 = uVar50;
        uStack_2f0 = uVar72;
        uStack_2e8 = uVar58;
        uStack_2e0 = uVar49;
        uStack_2d8 = uVar59;
        uStack_2d0 = uVar62;
        uStack_2c8 = uVar63;
        uStack_2c0 = uVar64;
        uStack_2b8 = uVar65;
        uStack_2b0 = uVar66;
        uStack_2a8 = uVar67;
        uStack_2a0 = uVar68;
        uStack_298 = uVar69;
        uStack_290 = uVar70;
        if (cStack_278 == '\0') {
          cStack_278 = '\x01';
        }
      }
      uStack_4d4 = 7;
      uStack_4d8 = 0x137a76;
      uStack_7b0 = 0x700137a76;
      pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_7b0);
      if (*pcVar42 == '\x05') {
        uStack_4dc = 7;
        uStack_4e0 = 0x137a76;
        uStack_7b8 = 0x700137a76;
        uVar43 = unnamed_function_7014(uVar35,&uStack_7b8);
        uStack_4e4 = 7;
        uStack_4e8 = 0x140e31;
        uStack_7c0 = 0x700140e31;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_7c0);
        uStack_4ec = 7;
        uStack_4f0 = 0x140dbd;
        uVar50 = *(ulonglong *)(pcVar42 + 8);
        cVar1 = *pcVar42;
        uStack_7c8 = 0x700140dbd;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_7c8);
        uStack_4f4 = 9;
        uStack_4f8 = 0x12e9ef;
        uVar72 = *(undefined8 *)(pcVar42 + 8);
        cVar2 = *pcVar42;
        uStack_7d0 = 0x90012e9ef;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_7d0);
        uStack_4fc = 9;
        uStack_500 = 0x12e9e5;
        uVar58 = *(undefined8 *)(pcVar42 + 8);
        cVar21 = *pcVar42;
        uStack_7d8 = 0x90012e9e5;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_7d8);
        uStack_504 = 0xb;
        uStack_508 = 0x139f28;
        uVar49 = *(undefined8 *)(pcVar42 + 8);
        cVar22 = *pcVar42;
        uStack_7e0 = 0xb00139f28;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_7e0);
        uStack_50c = 0xb;
        uStack_510 = 0x139f0e;
        uVar59 = *(undefined8 *)(pcVar42 + 8);
        cVar12 = *pcVar42;
        uStack_7e8 = 0xb00139f0e;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_7e8);
        uStack_514 = 0xd;
        uStack_518 = 0x12e515;
        uVar62 = *(undefined8 *)(pcVar42 + 8);
        cVar13 = *pcVar42;
        uStack_7f0 = 0xd0012e515;
        uVar39 = unnamed_function_7014(uVar43,&uStack_7f0);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_7f8 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_7f8);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar63 = *(undefined8 *)(pcVar42 + 8);
        cVar14 = *pcVar42;
        uStack_800 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_800);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar64 = *(undefined8 *)(pcVar42 + 8);
        cVar15 = *pcVar42;
        uStack_808 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_808);
        uStack_51c = 0xd;
        uStack_520 = 0x12e4fb;
        uVar65 = *(undefined8 *)(pcVar42 + 8);
        cVar16 = *pcVar42;
        uStack_810 = 0xd0012e4fb;
        uVar39 = unnamed_function_7014(uVar43,&uStack_810);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_818 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_818);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar66 = *(undefined8 *)(pcVar42 + 8);
        cVar17 = *pcVar42;
        uStack_820 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_820);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar67 = *(undefined8 *)(pcVar42 + 8);
        cVar18 = *pcVar42;
        uStack_828 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_828);
        uStack_524 = 0xb;
        uStack_528 = 0x12e509;
        uVar68 = *(undefined8 *)(pcVar42 + 8);
        cVar19 = *pcVar42;
        uStack_830 = 0xb0012e509;
        uVar39 = unnamed_function_7014(uVar43,&uStack_830);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_838 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_838);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar69 = *(undefined8 *)(pcVar42 + 8);
        cVar20 = *pcVar42;
        uStack_840 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_840);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar70 = *(undefined8 *)(pcVar42 + 8);
        cVar3 = *pcVar42;
        uStack_848 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_848);
        uStack_52c = 0x14;
        uStack_530 = 0x144a08;
        uVar71 = *(undefined8 *)(pcVar42 + 8);
        cVar4 = *pcVar42;
        uStack_850 = 0x1400144a08;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_850);
        uStack_534 = 0xf;
        uStack_538 = 0x12e475;
        uVar51 = *(undefined8 *)(pcVar42 + 8);
        cVar5 = *pcVar42;
        uStack_858 = 0xf0012e475;
        uVar39 = unnamed_function_7014(uVar43,&uStack_858);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_860 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_860);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar52 = *(undefined8 *)(pcVar42 + 8);
        cVar6 = *pcVar42;
        uStack_868 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_868);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar53 = *(undefined8 *)(pcVar42 + 8);
        cVar7 = *pcVar42;
        uStack_870 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_870);
        uStack_53c = 10;
        uStack_540 = 0x145a34;
        uVar54 = *(undefined8 *)(pcVar42 + 8);
        cVar8 = *pcVar42;
        uStack_878 = 0xa00145a34;
        uVar39 = unnamed_function_7014(uVar43,&uStack_878);
        uVar39 = unnamed_function_7010(uVar39);
        uStack_544 = 7;
        uStack_548 = 0x13177f;
        uStack_880 = 0x70013177f;
        uVar38 = unnamed_function_7014(uVar43,&uStack_880);
        uVar38 = unnamed_function_7010(uVar38);
        uStack_54c = 9;
        uStack_550 = 0x146579;
        uStack_888 = 0x900146579;
        param1_01 = unnamed_function_7014(uVar43,&uStack_888);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_890 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(param1_01,&uStack_890);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar55 = *(undefined8 *)(pcVar42 + 8);
        cVar9 = *pcVar42;
        uStack_898 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(param1_01,&uStack_898);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar56 = *(undefined8 *)(pcVar42 + 8);
        cVar10 = *pcVar42;
        uStack_8a0 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(param1_01,&uStack_8a0);
        uStack_554 = 8;
        uStack_558 = 0x144da6;
        uVar57 = *(undefined8 *)(pcVar42 + 8);
        cVar11 = *pcVar42;
        uStack_8a8 = 0x800144da6;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_8a8);
        uStack_1b8 = *(undefined8 *)(pcVar42 + 8);
        uStack_1c0 = uVar57;
        if (cVar11 != '\x02') {
          uStack_1c0 = 0;
        }
        uStack_1c8 = uVar56;
        if (cVar10 != '\x02') {
          uStack_1c8 = 0;
        }
        uStack_1d0 = uVar55;
        if (cVar9 != '\x02') {
          uStack_1d0 = 0;
        }
        uStack_1d7 = (undefined1)uVar38;
        uStack_1d8 = (undefined1)uVar39;
        uStack_1e0 = uVar54;
        if (cVar8 != '\x02') {
          uStack_1e0 = 0;
        }
        uStack_1e8 = uVar53;
        if (cVar7 != '\x02') {
          uStack_1e8 = 0;
        }
        uStack_1f0 = uVar52;
        if (cVar6 != '\x02') {
          uStack_1f0 = 0;
        }
        uStack_1f8 = uVar51;
        if (cVar5 != '\x02') {
          uStack_1f8 = 0;
        }
        uStack_200 = uVar71;
        if (cVar4 != '\x02') {
          uStack_200 = 0;
        }
        uStack_208 = uVar70;
        if (cVar3 != '\x02') {
          uStack_208 = 0;
        }
        uStack_210 = uVar69;
        if (cVar20 != '\x02') {
          uStack_210 = 0;
        }
        uStack_218 = uVar68;
        if (cVar19 != '\x02') {
          uStack_218 = 0;
        }
        uStack_220 = uVar67;
        if (cVar18 != '\x02') {
          uStack_220 = 0;
        }
        uStack_228 = uVar66;
        if (cVar17 != '\x02') {
          uStack_228 = 0;
        }
        uStack_230 = uVar65;
        if (cVar16 != '\x02') {
          uStack_230 = 0;
        }
        uStack_238 = uVar64;
        if (cVar15 != '\x02') {
          uStack_238 = 0;
        }
        uStack_240 = uVar63;
        if (cVar14 != '\x02') {
          uStack_240 = 0;
        }
        if (cVar13 != '\x02') {
          uVar62 = 0x7ff8000000000000;
        }
        if (cVar12 != '\x02') {
          uVar59 = 0x7ff8000000000000;
        }
        if (cVar22 != '\x02') {
          uVar49 = 0x7ff8000000000000;
        }
        if (cVar21 != '\x02') {
          uVar58 = 0x7ff8000000000000;
        }
        if (cVar2 != '\x02') {
          uVar72 = 0x7ff8000000000000;
        }
        if (cVar1 != '\x02') {
          uVar50 = 0x7ff8000000000000;
        }
        if (*pcVar42 != '\x02') {
          uStack_1b8 = 0;
        }
        uStack_270 = uVar50;
        uStack_268 = uVar72;
        uStack_260 = uVar58;
        uStack_258 = uVar49;
        uStack_250 = uVar59;
        uStack_248 = uVar62;
        if (cStack_1b0 == '\0') {
          cStack_1b0 = '\x01';
        }
      }
      uStack_55c = 8;
      uStack_560 = 0x137140;
      uStack_8b0 = 0x800137140;
      pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_8b0);
      if (*pcVar42 == '\x05') {
        uStack_564 = 8;
        uStack_568 = 0x137140;
        uStack_8b8 = 0x800137140;
        uVar43 = unnamed_function_7014(uVar35,&uStack_8b8);
        uStack_56c = 6;
        uStack_570 = 0x134822;
        uStack_8c0 = 0x600134822;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_8c0);
        if (*pcVar42 == '\x04') {
          uStack_574 = 6;
          uStack_578 = 0x134822;
          uStack_8c8 = 0x600134822;
          uVar39 = unnamed_function_7014(uVar43,&uStack_8c8);
          uVar41 = unnamed_function_7011(uVar39);
          if (uVar41 < 0x14) goto code_r0x801d9ba7;
          bVar23 = false;
          param2_00 = (float *)export::_Znwm(0x50);
          memory_fill(0,0x50,0,param2_00);
          uStack_57c = 6;
          uStack_580 = 0x134822;
          iVar36 = 0;
          pfVar32 = param2_00;
          do {
            uStack_8d0 = CONCAT44(uStack_57c,uStack_580);
            uVar39 = unnamed_function_7014(uVar43,&uStack_8d0);
            pcVar42 = (char *)unnamed_function_7012(uVar39,iVar36);
            fVar61 = (float)*(double *)(pcVar42 + 8);
            if (*pcVar42 != '\x02') {
              fVar61 = 0.0;
            }
            *pfVar32 = fVar61;
            pfVar32 = pfVar32 + 1;
            uVar34 = 1;
            iVar73 = 0x14;
            iVar36 = iVar36 + 1;
          } while (iVar36 != 0x14);
        }
        else {
code_r0x801d9ba7:
          iVar73 = 0;
          bVar23 = true;
          param2_00 = (float *)0x0;
          uVar34 = 0;
        }
        uStack_584 = 0x11;
        uStack_588 = 0x135343;
        uStack_8d8 = 0x1100135343;
        uVar39 = unnamed_function_7014(uVar43,&uStack_8d8);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_8e0 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_8e0);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar72 = *(undefined8 *)(pcVar42 + 8);
        cVar1 = *pcVar42;
        uStack_8e8 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_8e8);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar58 = *(undefined8 *)(pcVar42 + 8);
        cVar2 = *pcVar42;
        uStack_8f0 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_8f0);
        uStack_58c = 0x11;
        uStack_590 = 0x135331;
        uVar49 = *(undefined8 *)(pcVar42 + 8);
        cVar21 = *pcVar42;
        uStack_8f8 = 0x1100135331;
        uVar39 = unnamed_function_7014(uVar43,&uStack_8f8);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_900 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_900);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar59 = *(undefined8 *)(pcVar42 + 8);
        cVar22 = *pcVar42;
        uStack_908 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_908);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar62 = *(undefined8 *)(pcVar42 + 8);
        cVar12 = *pcVar42;
        uStack_910 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_910);
        uStack_594 = 8;
        uStack_598 = 0x12f8ba;
        uVar63 = *(undefined8 *)(pcVar42 + 8);
        cVar13 = *pcVar42;
        uStack_918 = 0x80012f8ba;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_918);
        uStack_59c = 8;
        uStack_5a0 = 0x14568f;
        uVar64 = *(undefined8 *)(pcVar42 + 8);
        cVar14 = *pcVar42;
        uStack_920 = 0x80014568f;
        uVar39 = unnamed_function_7014(uVar43,&uStack_920);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_928 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_928);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar65 = *(undefined8 *)(pcVar42 + 8);
        cVar15 = *pcVar42;
        uStack_930 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_930);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar66 = *(undefined8 *)(pcVar42 + 8);
        cVar16 = *pcVar42;
        uStack_938 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_938);
        uStack_5a4 = 5;
        uStack_5a8 = 0x14567b;
        uVar67 = *(undefined8 *)(pcVar42 + 8);
        cVar17 = *pcVar42;
        uStack_940 = 0x50014567b;
        uVar39 = unnamed_function_7014(uVar43,&uStack_940);
        uStack_604 = 1;
        uStack_608 = 0x12f853;
        uStack_948 = 0x10012f853;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_948);
        puStack_414 = (undefined4 *)0x1;
        ppauStack_418 = (undefined1 (**) [16])0x12f06b;
        uVar68 = *(undefined8 *)(pcVar42 + 8);
        cVar18 = *pcVar42;
        uStack_950 = 0x10012f06b;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_950);
        uStack_404 = 1;
        pauStack_408 = (undefined1 (*) [16])0x12e198;
        uVar69 = *(undefined8 *)(pcVar42 + 8);
        cVar19 = *pcVar42;
        uStack_958 = 0x10012e198;
        pcVar42 = (char *)unnamed_function_7014(uVar39,&uStack_958);
        uStack_5ac = 7;
        uStack_5b0 = 0x13fc07;
        uVar70 = *(undefined8 *)(pcVar42 + 8);
        cVar20 = *pcVar42;
        uStack_960 = 0x70013fc07;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_960);
        uVar71 = *(undefined8 *)(pcVar42 + 8);
        if (cVar1 != '\x02') {
          uVar72 = 0;
        }
        if (cVar2 != '\x02') {
          uVar58 = 0;
        }
        if (cVar21 != '\x02') {
          uVar49 = 0;
        }
        if (cVar22 != '\x02') {
          uVar59 = 0;
        }
        if (cVar12 != '\x02') {
          uVar62 = 0;
        }
        if (cVar13 != '\x02') {
          uVar63 = 0;
        }
        if (cVar14 != '\x02') {
          uVar64 = 0;
        }
        if (cVar15 != '\x02') {
          uVar65 = 0;
        }
        if (cVar16 != '\x02') {
          uVar66 = 0;
        }
        if (cVar17 != '\x02') {
          uVar67 = 0;
        }
        if (cVar18 != '\x02') {
          uVar68 = 0;
        }
        if (cVar19 != '\x02') {
          uVar69 = 0;
        }
        if (cVar20 != '\x02') {
          uVar70 = 0;
        }
        if (*pcVar42 != '\x02') {
          uVar71 = 0x3ff0000000000000;
        }
        uStack_1a8 = uVar34;
        if (cStack_128 == '\x01') {
          unnamed_function_642(&uStack_1a4,param2_00,param2_00 + iVar73,iVar73);
        }
        else {
          iStack_19c = 0;
          uStack_1a4 = 0;
          if (!bVar23) {
            uVar43 = export::_Znwm(iVar73 << 2);
            if (iVar73 != 0) {
              memory_copy(0,0,iVar73 << 2,param2_00,uVar43);
            }
            uStack_1a4 = CONCAT44(iVar73,uVar43);
            iStack_19c = iVar73;
          }
          cStack_128 = '\x01';
        }
        uStack_198 = uVar72;
        uStack_190 = uVar58;
        uStack_188 = uVar49;
        uStack_180 = uVar59;
        uStack_178 = uVar62;
        uStack_170 = uVar63;
        uStack_168 = uVar64;
        uStack_160 = uVar65;
        uStack_158 = uVar66;
        uStack_150 = uVar67;
        uStack_148 = uVar68;
        uStack_140 = uVar69;
        uStack_138 = uVar70;
        uStack_130 = uVar71;
        if (param2_00 != (float *)0x0) {
          unnamed_function_14769(param2_00);
        }
      }
      uStack_5b4 = 6;
      uStack_5b8 = 0x137f98;
      uStack_968 = 0x600137f98;
      pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_968);
      if (*pcVar42 == '\x05') {
        uStack_5bc = 6;
        uStack_5c0 = 0x137f98;
        uStack_970 = 0x600137f98;
        uVar43 = unnamed_function_7014(uVar35,&uStack_970);
        uStack_60c = 7;
        uStack_610 = 0x13d899;
        puStack_5e0 = (undefined1 *)0x0;
        puStack_5f0 = (undefined4 *)0x0;
        puStack_5ec = (undefined1 *)0x0;
        ppauStack_5e8 = (undefined1 (**) [16])0x0;
        puStack_5e4 = (undefined4 *)0x0;
        ppauStack_600 = (undefined1 (**) [16])0x0;
        puStack_5fc = (undefined4 *)0x0;
        puStack_5f8 = (undefined1 *)0x0;
        ppauStack_5f4 = (undefined1 (**) [16])0x0;
        uStack_5c8 = 0;
        uStack_5d0 = 0x3ff0000000000000;
        uStack_5d8 = 0x3ff0000000000000;
        uStack_978 = 0x70013d899;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_978);
        uStack_614 = 5;
        uStack_618 = 0x13d3fa;
        uVar72 = *(undefined8 *)(pcVar42 + 8);
        if (*pcVar42 != '\x02') {
          uVar72 = 0;
        }
        uStack_608 = (undefined4)uVar72;
        uStack_604 = (undefined4)((ulonglong)uVar72 >> 0x20);
        uStack_980 = 0x50013d3fa;
        uVar39 = unnamed_function_7014(uVar43,&uStack_980);
        unnamed_function_1947(&ppauStack_418,uVar39);
        if (ppauStack_600 != (undefined1 (**) [16])0x0) {
          puStack_5fc = (undefined4 *)0x0;
          unnamed_function_14769(ppauStack_600);
        }
        uStack_61c = 6;
        uStack_620 = 0x132d10;
        ppauStack_600 = ppauStack_418;
        puStack_5fc = puStack_414;
        puStack_5f8 = puStack_410;
        uStack_988 = 0x600132d10;
        uVar39 = unnamed_function_7014(uVar43,&uStack_988);
        unnamed_function_1947(&ppauStack_418,uVar39);
        if (ppauStack_5f4 != (undefined1 (**) [16])0x0) {
          puStack_5f0 = (undefined4 *)0x0;
          unnamed_function_14769(ppauStack_5f4);
        }
        uStack_624 = 3;
        uStack_628 = 0x13146c;
        ppauStack_5f4 = ppauStack_418;
        puStack_5f0 = puStack_414;
        puStack_5ec = puStack_410;
        uStack_990 = 0x30013146c;
        uVar39 = unnamed_function_7014(uVar43,&uStack_990);
        unnamed_function_1947(&ppauStack_418,uVar39);
        if (ppauStack_5e8 != (undefined1 (**) [16])0x0) {
          puStack_5e4 = (undefined4 *)0x0;
          unnamed_function_14769(ppauStack_5e8);
        }
        uStack_62c = 3;
        uStack_630 = 0x15024d;
        ppauStack_5e8 = ppauStack_418;
        puStack_5e4 = puStack_414;
        puStack_5e0 = puStack_410;
        uStack_998 = 0x30015024d;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_998);
        uStack_634 = 3;
        uStack_638 = 0x14fe4a;
        uStack_5d8 = *(undefined8 *)(pcVar42 + 8);
        uStack_9a0 = 0x30014fe4a;
        if (*pcVar42 != '\x02') {
          uStack_5d8 = 0x3ff0000000000000;
        }
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_9a0);
        uStack_63c = 8;
        uStack_640 = 0x135bb2;
        uStack_5d0 = *(undefined8 *)(pcVar42 + 8);
        uStack_9a8 = 0x800135bb2;
        if (*pcVar42 != '\x02') {
          uStack_5d0 = 0x3ff0000000000000;
        }
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_9a8);
        uStack_5c8 = *(undefined8 *)(pcVar42 + 8);
        if (*pcVar42 != '\x02') {
          uStack_5c8 = 0;
        }
        unnamed_function_1926(&uStack_120,&uStack_608);
        if (ppauStack_5e8 != (undefined1 (**) [16])0x0) {
          puStack_5e4 = (undefined4 *)0x0;
          unnamed_function_14769(ppauStack_5e8);
        }
        if (ppauStack_5f4 != (undefined1 (**) [16])0x0) {
          puStack_5f0 = (undefined4 *)0x0;
          unnamed_function_14769(ppauStack_5f4);
        }
        if (ppauStack_600 != (undefined1 (**) [16])0x0) {
          puStack_5fc = (undefined4 *)0x0;
          unnamed_function_14769(ppauStack_600);
        }
      }
      uStack_648 = 0x13bdcb;
      uStack_644 = 5;
      uStack_9b0 = 0x50013bdcb;
      pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_9b0);
      if (*pcVar42 == '\x05') {
        uStack_64c = 5;
        uStack_650 = 0x13bdcb;
        uStack_9b8 = 0x50013bdcb;
        uVar43 = unnamed_function_7014(uVar35,&uStack_9b8);
        uStack_654 = 6;
        uStack_658 = 0x132d10;
        uStack_9c0 = 0x600132d10;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_9c0);
        uStack_65c = 6;
        uStack_660 = 0x13d3b2;
        uVar58 = *(undefined8 *)(pcVar42 + 8);
        cVar1 = *pcVar42;
        uStack_9c8 = 0x60013d3b2;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_9c8);
        uStack_664 = 5;
        uStack_668 = 0x135976;
        uVar49 = *(undefined8 *)(pcVar42 + 8);
        cVar2 = *pcVar42;
        uStack_9d0 = 0x500135976;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_9d0);
        uStack_66c = 8;
        uStack_670 = 0x13b9fc;
        uVar72 = *(undefined8 *)(pcVar42 + 8);
        cVar21 = *pcVar42;
        uStack_9d8 = 0x80013b9fc;
        uVar39 = unnamed_function_7014(uVar43,&uStack_9d8);
        uVar39 = unnamed_function_7010(uVar39);
        uStack_674 = 10;
        uStack_678 = 0x132dba;
        uStack_9e0 = 0xa00132dba;
        pcVar42 = (char *)unnamed_function_7014(uVar43,&uStack_9e0);
        uStack_67c = 0xb;
        uStack_680 = 0x137a7e;
        uVar59 = *(undefined8 *)(pcVar42 + 8);
        cVar22 = *pcVar42;
        uStack_9e8 = 0xb00137a7e;
        uVar43 = unnamed_function_7014(uVar43,&uStack_9e8);
        uVar43 = unnamed_function_7010(uVar43);
        uStack_a0 = (undefined1)uVar43;
        uStack_a8 = uVar59;
        if (cVar22 != '\x02') {
          uStack_a8 = 0;
        }
        uStack_b0 = (undefined1)uVar39;
        if (cVar21 != '\x02') {
          uVar72 = 0x3fd0000000000000;
        }
        if (cVar2 != '\x02') {
          uVar49 = 0x403e000000000000;
        }
        if (cVar1 != '\x02') {
          uVar58 = 0x3ff0000000000000;
        }
        uStack_c8 = (undefined1)uVar58;
        uStack_c7 = (undefined7)((ulonglong)uVar58 >> 8);
        uStack_c0 = uVar49;
        uStack_b8 = uVar72;
        if (cStack_98 == '\0') {
          cStack_98 = '\x01';
        }
      }
      uStack_688 = 0x134c0d;
      uStack_684 = 2;
      uStack_9f0 = 0x200134c0d;
      pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_9f0);
      if (*pcVar42 == '\x02') {
        uStack_690 = 0x134c0d;
        uStack_68c = 2;
        uStack_9f8 = 0x200134c0d;
        pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_9f8);
        cVar1 = *pcVar42;
        iVar36 = (int)(longlong)*(double *)(pcVar42 + 8);
        if (cRam001e1d74 == '\0') {
          piRam001e1d68 = (int *)0x1e1d6c;
          uRam001e1d6c = 0;
          unnamed_function_14685(0x79a);
          cRam001e1d74 = '\x01';
        }
        if (1 < (byte)(cVar1 - 1U)) {
          iVar36 = 0;
        }
        puVar31 = (undefined8 *)uRam001e1d6c;
        for (puVar40 = (undefined8 *)uRam001e1d6c; puVar40 != (undefined8 *)0x0;
            puVar40 = *(undefined8 **)((int)puVar40 + 4)) {
          while (iVar36 < *(int *)(puVar40 + 2)) {
            puVar40 = *(undefined8 **)puVar40;
            if (puVar40 == (undefined8 *)0x0) goto code_r0x801da85b;
          }
          if (iVar36 == *(int *)(puVar40 + 2)) {
            if (puVar40 != (undefined8 *)0x1e1d6c) {
              puVar47 = *(undefined4 **)((int)puVar40 + 0x14);
              puVar44 = *(undefined4 **)(puVar40 + 3);
              if (puVar44 == (undefined4 *)0x0) {
                puVar44 = (undefined4 *)0x0;
              }
              else {
                puVar44[1] = puVar44[1] + 1;
              }
              goto code_r0x801da9a3;
            }
            break;
          }
        }
code_r0x801da85b:
        puVar44 = (undefined4 *)export::_Znwm(0x10);
        puVar44[3] = iVar36;
        *puVar44 = 0x179c70;
        *(undefined8 *)(puVar44 + 1) = 0;
        puVar47 = puVar44 + 3;
        if (puVar31 == (undefined8 *)0x0) {
          puVar40 = (undefined8 *)0x1e1d6c;
          puVar33 = (undefined8 *)0x1e1d6c;
        }
        else {
          do {
            while (param2_01 = puVar31, puVar40 = param2_01, *(int *)(param2_01 + 2) <= iVar36) {
              if (iVar36 == *(int *)(param2_01 + 2)) goto code_r0x801da933;
              puVar31 = *(undefined8 **)((int)param2_01 + 4);
              if (*(undefined8 **)((int)param2_01 + 4) == (undefined8 *)0x0) {
                puVar33 = (undefined8 *)((int)param2_01 + 4);
                goto code_r0x801da8d0;
              }
            }
            puVar31 = *(undefined8 **)param2_01;
            puVar33 = param2_01;
          } while (*(undefined8 **)param2_01 != (undefined8 *)0x0);
        }
code_r0x801da8d0:
        param2_01 = (undefined8 *)export::_Znwm(0x1c);
        *param2_01 = 0;
        *(undefined8 *)((int)param2_01 + 0x14) = 0;
        *(undefined8 **)puVar33 = param2_01;
        *(int *)(param2_01 + 2) = iVar36;
        *(undefined8 **)(param2_01 + 1) = puVar40;
        piVar48 = (int *)*piRam001e1d68;
        if ((int *)*piRam001e1d68 == (int *)0x0) {
          piVar48 = piRam001e1d68;
        }
        piRam001e1d68 = piVar48;
        unnamed_function_395((undefined8 *)uRam001e1d6c,param2_01);
        uRam001e1d6c = CONCAT44(uRam001e1d6c._4_4_ + 1,(undefined8 *)uRam001e1d6c);
code_r0x801da933:
        puVar44[1] = puVar44[1] + 1;
        *(undefined4 **)((int)param2_01 + 0x14) = puVar47;
        piVar48 = *(int **)(param2_01 + 3);
        *(undefined4 **)(param2_01 + 3) = puVar44;
        if ((piVar48 != (int *)0x0) && (iVar36 = piVar48[1], piVar48[1] = iVar36 + -1, iVar36 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar48 + 8) * 4))(piVar48);
          iVar36 = piVar48[2];
          if ((iVar36 == 0) || (piVar48[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(piVar48);
          }
        }
code_r0x801da9a3:
        piVar48 = uStack_90._4_4_;
        uStack_90 = CONCAT44(puVar44,puVar47);
        if ((piVar48 != (int *)0x0) && (iVar36 = piVar48[1], piVar48[1] = iVar36 + -1, iVar36 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar48 + 8) * 4))(piVar48);
          iVar36 = piVar48[2];
          if ((iVar36 == 0) || (piVar48[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(piVar48);
          }
        }
      }
      uVar39 = uStack_f8;
      uVar59 = uStack_100;
      uVar43 = uStack_104;
      uVar49 = uStack_10c;
      uVar35 = uStack_110;
      uVar58 = uStack_118;
      iVar73 = iStack_19c;
      uVar72 = uStack_1a4;
      iVar36 = iStack_308;
      if (iStack_64 == iStack_60) {
        puVar40 = (undefined8 *)unnamed_function_1879(&iStack_68,&uStack_338);
      }
      else {
        puVar40 = (undefined8 *)(iStack_68 + iStack_64 * 0x2b0);
        *(undefined1 (***) [16])(puVar40 + 1) = ppauStack_330;
        *puVar40 = uStack_338;
        uStack_338 = 0;
        ppauStack_330 = (undefined1 (**) [16])0x0;
        puVar40[4] = auStack_318._0_8_;
        *(undefined1 (*) [16])(puVar40 + 2) = auStack_328;
        uVar62 = auStack_318._8_8_;
        auStack_318._8_8_ = 0;
        puVar40[5] = uVar62;
        iStack_308 = 0;
        *(int *)(puVar40 + 6) = iVar36;
        memory_copy(0,0,0x151,&uStack_300,puVar40 + 7);
        *(undefined1 *)(puVar40 + 0x42) = 0;
        *(undefined1 *)(puVar40 + 0x32) = 0;
        if (cStack_128 == '\x01') {
          uStack_1a4 = 0;
          *(undefined8 *)((int)puVar40 + 0x194) = uVar72;
          *(undefined1 *)(puVar40 + 0x32) = uStack_1a8;
          iStack_19c = 0;
          *(int *)((int)puVar40 + 0x19c) = iVar73;
          memory_copy(0,0,0x70,&uStack_198,puVar40 + 0x34);
          *(undefined1 *)(puVar40 + 0x42) = 1;
        }
        *(undefined1 *)(puVar40 + 0x4c) = 0;
        *(undefined1 *)(puVar40 + 0x43) = 0;
        if (cStack_d8 == '\x01') {
          uStack_118 = 0;
          puVar40[0x44] = uVar58;
          puVar40[0x43] = CONCAT71(uStack_11f,uStack_120);
          uStack_110 = 0;
          *(undefined4 *)(puVar40 + 0x45) = uVar35;
          uStack_10c = 0;
          *(undefined8 *)((int)puVar40 + 0x22c) = uVar49;
          uStack_104 = 0;
          *(undefined4 *)((int)puVar40 + 0x234) = uVar43;
          uStack_100 = 0;
          puVar40[0x47] = uVar59;
          uStack_f8 = 0;
          *(undefined4 *)(puVar40 + 0x48) = uVar39;
          puVar40[0x49] = uStack_f0;
          *(undefined1 (*) [16])(puVar40 + 0x4a) = auStack_e8;
          *(undefined1 *)(puVar40 + 0x4c) = 1;
        }
        puVar40[0x4d] = uStack_d0;
        uStack_d0 = 0;
        puVar40[0x54] = CONCAT71(uStack_97,cStack_98);
        auVar28[8] = uStack_a0;
        auVar28._0_8_ = uStack_a8;
        auVar28._9_7_ = uStack_9f;
        *(undefined1 (*) [16])(puVar40 + 0x52) = auVar28;
        auVar27[8] = uStack_b0;
        auVar27._0_8_ = uStack_b8;
        auVar27._9_7_ = uStack_af;
        *(undefined1 (*) [16])(puVar40 + 0x50) = auVar27;
        auVar26._1_7_ = uStack_c7;
        auVar26[0] = uStack_c8;
        auVar26._8_8_ = uStack_c0;
        *(undefined1 (*) [16])(puVar40 + 0x4e) = auVar26;
        *(int **)((int)puVar40 + 0x2ac) = uStack_90._4_4_;
        *(undefined4 *)(puVar40 + 0x55) = (undefined4)uStack_90;
        uStack_90 = 0;
        puVar40 = puVar40 + 0x56;
      }
      iStack_64 = ((int)puVar40 - iStack_68) / 0x2b0;
      unnamed_function_1746(&uStack_338);
      uStack_84 = 8;
      uStack_88 = 0x1348d1;
      uStack_3b8 = 0x8001348d1;
      uVar35 = unnamed_function_7014(param1_00,&uStack_3b8);
      uVar41 = unnamed_function_7011(uVar35);
      param2_02 = param2_02 + 1;
    } while (param2_02 < uVar41);
  }
  uStack_344 = 6;
  uStack_348 = 0x1313f5;
  uStack_3c0 = 0x6001313f5;
  pcVar42 = (char *)unnamed_function_7014(param1_00,&uStack_3c0);
  if (*pcVar42 == '\x05') {
    uStack_34c = 6;
    uStack_350 = 0x1313f5;
    uStack_3c8 = 0x6001313f5;
    uVar35 = unnamed_function_7014(param1_00,&uStack_3c8);
    uStack_364 = 4;
    uStack_368 = 0x1439bf;
    uStack_3d0 = 0x4001439bf;
    pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_3d0);
    uStack_369 = 0;
    auStack_374[0] = 0;
    puVar40 = *(undefined8 **)(pcVar42 + 0x10);
    if (*pcVar42 != '\x03') {
      puVar40 = (undefined8 *)auStack_374;
    }
    if (*(char *)((int)puVar40 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_360,*(undefined4 *)puVar40,*(undefined4 *)((int)puVar40 + 4));
    }
    else {
      ppauStack_358 = *(undefined1 (***) [16])(puVar40 + 1);
      uStack_360 = *puVar40;
    }
    uStack_378 = 8;
    uStack_37c = 0x137dd9;
    ppauStack_330 = ppauStack_358;
    uStack_338 = uStack_360;
    uStack_3d8 = 0x800137dd9;
    pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_3d8);
    uStack_380 = 0xf;
    uStack_384 = 0x1437a4;
    uVar72 = *(undefined8 *)(pcVar42 + 8);
    uStack_3e0 = 0xf001437a4;
    if (*pcVar42 != '\x02') {
      uVar72 = 0;
    }
    auStack_328._0_8_ = uVar72;
    pcVar42 = (char *)unnamed_function_7014(uVar35,&uStack_3e0);
    uStack_388 = 0xe;
    uStack_38c = 0x144aea;
    uVar72 = *(undefined8 *)(pcVar42 + 8);
    uStack_3e8 = 0xe00144aea;
    if (*pcVar42 != '\x02') {
      uVar72 = 0;
    }
    auStack_328._8_8_ = uVar72;
    uVar43 = unnamed_function_7014(uVar35,&uStack_3e8);
    uVar43 = unnamed_function_7010(uVar43);
    uStack_390 = 0xd;
    uStack_394 = 0x141ec5;
    auStack_318[0] = (char)uVar43;
    uStack_3f0 = 0xd00141ec5;
    uVar35 = unnamed_function_7014(uVar35,&uStack_3f0);
    uVar35 = unnamed_function_7010(uVar35);
    auStack_318[1] = (char)uVar35;
    unnamed_function_1934(&uStack_50,&uStack_338);
    if ((int)ppauStack_330 < 0) {
      unnamed_function_14769((undefined4)uStack_338);
    }
  }
  uStack_398 = 5;
  uStack_39c = 0x144a02;
  uStack_3f8 = 0x500144a02;
  pcVar42 = (char *)unnamed_function_7014(param1_00,&uStack_3f8);
  uStack_20 = *(undefined8 *)(pcVar42 + 8);
  if (*pcVar42 != '\x02') {
    uStack_20 = 0;
  }
  puVar44 = (undefined4 *)export::_Znwm(0x60);
  *puVar44 = 0x1788dc;
  *(undefined8 *)(puVar44 + 1) = 0;
  *(undefined1 *)(puVar44 + 0x14) = 0;
  *(undefined1 *)(puVar44 + 10) = 0;
  puVar44[4] = iStack_68;
  auVar29._4_4_ = iStack_60;
  auVar29._0_4_ = iStack_64;
  auVar29._8_4_ = uStack_5c;
  auVar29._12_4_ = piStack_58;
  *(undefined1 (*) [16])(puVar44 + 5) = auVar29;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  piStack_58 = (int *)0x0;
  if (cStack_28 == '\x01') {
    puVar44[0xc] = iStack_48;
    *(ulonglong *)(puVar44 + 10) = uStack_50;
    *(undefined1 (*) [16])(puVar44 + 0xe) = auStack_40;
    *(undefined2 *)(puVar44 + 0x12) = uStack_30;
    *(undefined1 *)(puVar44 + 0x14) = 1;
    uStack_50 = 0;
    iStack_48 = 0;
  }
  *(undefined8 *)(puVar44 + 0x16) = uStack_20;
  aiStack_18[0] = iRam001e19bc;
  piStack_10 = aiStack_18;
  uStack_4 = 0x1e19a8;
  iRam001e19bc = iRam001e19bc + 1;
  unnamed_function_516(aiStack_c,&uStack_4,piStack_10,&piStack_10);
  *(undefined4 **)(aiStack_c[0] + 0xc) = puVar44 + 4;
  piVar48 = *(int **)(aiStack_c[0] + 0x10);
  *(undefined4 **)(aiStack_c[0] + 0x10) = puVar44;
  if ((piVar48 != (int *)0x0) && (iVar36 = piVar48[1], piVar48[1] = iVar36 + -1, iVar36 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar48 + 8) * 4))(piVar48);
    iVar36 = piVar48[2];
    if ((iVar36 == 0) || (piVar48[2] = iVar36 + -1, iVar36 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(piVar48);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)aiStack_18[0];
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((cStack_28 == '\x01') && (iStack_48 < 0)) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  piVar48 = piStack_58;
  if ((piStack_58 != (int *)0x0) &&
     (iVar36 = piStack_58[1], piStack_58[1] = iVar36 + -1, iVar36 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_58 + 8) * 4))(piStack_58);
    iVar36 = piVar48[2];
    if ((iVar36 == 0) || (piVar48[2] = iVar36 + -1, iVar36 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(piVar48);
    }
  }
  iVar36 = iStack_68;
  if (iStack_68 != 0) {
    if (iStack_64 != 0) {
      iVar73 = iStack_64 * 0x2b0 + iStack_68;
      do {
        iVar73 = iVar73 + -0x2b0;
        iVar45 = unnamed_function_1746(iVar73);
      } while (iVar36 != iVar45);
    }
    iStack_64 = (iVar36 - iStack_68) / 0x2b0;
    unnamed_function_14769(iStack_68);
  }
  return;
}



/* F1695_fx_spec_release   WASM index 1695  Address 0x801db1ad */

void unnamed_function_1695(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 4;
  uStack_c = 0x147e89;
  uStack_18 = 0x400147e89;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  uStack_4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uStack_4 = 0;
  }
  unnamed_function_518(0x1e19a8,&uStack_4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1696_fx_create   WASM index 1696  Address 0x801db247 */

void unnamed_function_1696(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 param2_00;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 param1_00;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 uStack_198;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  piVar5 = (int *)0x0;
  iVar10 = 0;
  uStack_1c = 4;
  uStack_20 = 0x147e89;
  uStack_e0 = 0x400147e89;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_e0);
  if ((uRam001e19ac != 0) && (iRam001e19b4 != 0)) {
    uVar7 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar7 = 0;
    }
    uVar8 = uVar7 & uRam001e19ac - 1;
    uVar12 = popcnt(uRam001e19ac);
    if ((1 < uVar12) && (uVar8 = uVar7, uRam001e19ac <= uVar7)) {
      uVar8 = uVar7 % uRam001e19ac;
    }
    piVar5 = *(int **)(iRam001e19a8 + uVar8 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar9 = piVar5[1];
        if (uVar7 == uVar9) {
          if (piVar5[2] == uVar7) {
            iVar10 = piVar5[3];
            piVar5 = (int *)piVar5[4];
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5[1] = piVar5[1] + 1;
            }
            goto code_r0x801db390;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar9 = uVar9 & uRam001e19ac - 1;
          }
          else if (uRam001e19ac <= uVar9) {
            uVar9 = uVar9 % uRam001e19ac;
          }
          if (uVar9 != uVar8) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    iVar10 = 0;
    piVar5 = (int *)0x0;
  }
code_r0x801db390:
  uStack_34 = 5;
  uStack_38 = 0x144a02;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_e8 = 0x500144a02;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_e8);
  if (*pcVar1 == '\x02') {
    uStack_3c = 5;
    uStack_40 = 0x144a02;
    uStack_f0 = 0x500144a02;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_f0);
    uStack_28 = 1;
    uVar11 = *(undefined8 *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar11 = 0;
    }
    uStack_30 = (undefined1)uVar11;
    uStack_2f = (undefined7)((ulonglong)uVar11 >> 8);
  }
  piVar2 = (int *)export::_Znwm(0x200);
  *piVar2 = 0x178918;
  piVar2[1] = 0;
  piVar2[2] = 0;
  auStack_100._1_7_ = uStack_2f;
  auStack_100[0] = uStack_30;
  auStack_100[8] = uStack_28;
  auStack_100._9_7_ = uStack_27;
  puVar3 = (undefined4 *)unnamed_function_1956(piVar2 + 4,iVar10,auStack_100);
  uStack_44 = 6;
  uStack_48 = 0x131e61;
  param1_00 = *puVar3;
  uStack_108 = 0x600131e61;
  param2_00 = unnamed_function_7014(param3,&uStack_108);
  unnamed_function_1748(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  piVar2[1] = piVar2[1] + 1;
  uStack_4c = 2;
  uStack_50 = 0x12f25e;
  aiStack_18[0] = iRam001e19d4;
  piStack_10 = aiStack_18;
  uStack_4 = 0x1e19c0;
  iRam001e19d4 = iRam001e19d4 + 1;
  unnamed_function_516(aiStack_c,&uStack_4,piStack_10,&piStack_10);
  *(undefined4 **)(aiStack_c[0] + 0xc) = puVar3;
  piVar6 = *(int **)(aiStack_c[0] + 0x10);
  *(int **)(aiStack_c[0] + 0x10) = piVar2;
  if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uStack_78 = 2;
  uStack_68 = 0;
  auStack_60 = ZEXT816(0);
  uStack_110 = CONCAT44(uStack_4c,uStack_50);
  uStack_128 = 0;
  auStack_120 = ZEXT816(0);
  dStack_130 = (double)aiStack_18[0];
  uStack_138 = CONCAT71(uStack_77,2);
  dStack_70 = dStack_130;
  unnamed_function_7016(param1,&uStack_110,&uStack_138);
  uStack_7c = 6;
  uStack_80 = 0x1313f5;
  unnamed_function_1745(&uStack_a8,piVar2 + 0x3c);
  uStack_140 = CONCAT44(uStack_7c,uStack_80);
  uStack_168 = uStack_a8;
  auStack_160 = auStack_a0;
  auStack_150 = auStack_90;
  unnamed_function_7016(param1,&uStack_140,&uStack_168);
  uStack_ac = 7;
  uStack_b0 = 0x134764;
  uStack_d8 = 1;
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  uStack_188 = 0;
  auStack_180 = ZEXT816(0);
  dStack_190 = (double)(*(byte *)(puVar3 + 0x42) & *(double *)(puVar3 + 0x3c) <= 0.0);
  uStack_170 = 0x700134764;
  uStack_198 = CONCAT71(uStack_d7,1);
  dStack_d0 = dStack_190;
  unnamed_function_7016(param1,&uStack_170,&uStack_198);
  iVar10 = piVar2[1];
  piVar2[1] = iVar10 + -1;
  if (iVar10 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar10 = piVar2[2];
    if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F1697_fx_setTransform   WASM index 1697  Address 0x801db80e */

void unnamed_function_1697(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  int param1_00;
  undefined8 uVar5;
  double param3_00;
  double param4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  double param5;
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
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_30 = 0x20012f25e;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar6 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar6 = 0;
    }
    uVar7 = uVar6 & uRam001e19c4 - 1;
    uVar11 = popcnt(uRam001e19c4);
    if ((1 < uVar11) && (uVar7 = uVar6, uRam001e19c4 <= uVar6)) {
      uVar7 = uVar6 % uRam001e19c4;
    }
    piVar4 = *(int **)(iRam001e19c0 + uVar7 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar8 = piVar4[1];
        if (uVar6 == uVar8) {
          if (piVar4[2] == uVar6) {
            param1_00 = piVar4[3];
            if (param1_00 != 0) {
              uStack_c = 1;
              uStack_10 = 0x12f853;
              uStack_38 = 0x10012f853;
              pcVar3 = (char *)unnamed_function_7014(param3,&uStack_38);
              uStack_14 = 1;
              uStack_18 = 0x12f06b;
              uVar5 = *(undefined8 *)(pcVar3 + 8);
              cVar1 = *pcVar3;
              uStack_40 = 0x10012f06b;
              pcVar3 = (char *)unnamed_function_7014(param3,&uStack_40);
              uStack_1c = 1;
              uStack_20 = 0x12e198;
              param3_00 = *(double *)(pcVar3 + 8);
              cVar2 = *pcVar3;
              uStack_48 = 0x10012e198;
              pcVar3 = (char *)unnamed_function_7014(param3,&uStack_48);
              uStack_24 = 3;
              uStack_28 = 0x1300e0;
              param4 = *(double *)(pcVar3 + 8);
              uStack_50 = 0x3001300e0;
              uVar9 = (undefined4)uVar5;
              uVar10 = (undefined4)((ulonglong)uVar5 >> 0x20);
              if (1 < (byte)(cVar1 - 1U)) {
                uVar9 = 0;
                uVar10 = 0;
              }
              if (1 < (byte)(cVar2 - 1U)) {
                param3_00 = 0.0;
              }
              if (1 < (byte)(*pcVar3 - 1U)) {
                param4 = 0.0;
              }
              pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
              param5 = *(double *)(pcVar3 + 8);
              if (1 < (byte)(*pcVar3 - 1U)) {
                param5 = 0.0;
              }
              unnamed_function_1958
                        (param1_00,(double)CONCAT44(uVar10,uVar9),param3_00,param4,param5);
            }
            break;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar8 = uVar8 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar8) {
            uVar8 = uVar8 % uRam001e19c4;
          }
          if (uVar8 != uVar7) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1698_fx_setLook   WASM index 1698  Address 0x801dba96 */

void unnamed_function_1698(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int param1_00;
  undefined8 uVar4;
  double param3_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  double param4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_28 = 0x20012f25e;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar5 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar5 = 0;
    }
    uVar6 = uVar5 & uRam001e19c4 - 1;
    uVar10 = popcnt(uRam001e19c4);
    if ((1 < uVar10) && (uVar6 = uVar5, uRam001e19c4 <= uVar5)) {
      uVar6 = uVar5 % uRam001e19c4;
    }
    piVar3 = *(int **)(iRam001e19c0 + uVar6 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar7 = piVar3[1];
        if (uVar5 == uVar7) {
          if (piVar3[2] == uVar5) {
            param1_00 = piVar3[3];
            if (param1_00 != 0) {
              uStack_c = 2;
              uStack_10 = 0x12f5e5;
              uStack_30 = 0x20012f5e5;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
              uStack_14 = 2;
              uStack_18 = 0x12edee;
              uVar4 = *(undefined8 *)(pcVar2 + 8);
              cVar1 = *pcVar2;
              uStack_38 = 0x20012edee;
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
              uStack_1c = 2;
              uStack_20 = 0x12e197;
              param3_00 = *(double *)(pcVar2 + 8);
              uStack_40 = 0x20012e197;
              uVar8 = (undefined4)uVar4;
              uVar9 = (undefined4)((ulonglong)uVar4 >> 0x20);
              if (1 < (byte)(cVar1 - 1U)) {
                uVar8 = 0;
                uVar9 = 0;
              }
              if (1 < (byte)(*pcVar2 - 1U)) {
                param3_00 = 0.0;
              }
              pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
              param4 = *(double *)(pcVar2 + 8);
              if (1 < (byte)(*pcVar2 - 1U)) {
                param4 = 0.0;
              }
              unnamed_function_1959(param1_00,(double)CONCAT44(uVar9,uVar8),param3_00,param4);
            }
            break;
          }
        }
        else {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar7) {
            uVar7 = uVar7 % uRam001e19c4;
          }
          if (uVar7 != uVar6) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F1699_fx_setStick   WASM index 1699  Address 0x801dbccf */

void unnamed_function_1699(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f25e;
  uStack_4 = 2;
  uStack_18 = 0x20012f25e;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  if ((uRam001e19c4 != 0) && (iRam001e19cc != 0)) {
    uVar5 = (uint)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar5 = 0;
    }
    uVar6 = uVar5 & uRam001e19c4 - 1;
    uVar8 = popcnt(uRam001e19c4);
    if ((1 < uVar8) && (uVar6 = uVar5, uRam001e19c4 <= uVar5)) {
      uVar6 = uVar5 % uRam001e19c4;
    }
    piVar3 = *(int **)(iRam001e19c0 + uVar6 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar7 = piVar3[1];
        if (uVar5 == uVar7) {
          if (piVar3[2] == uVar5) {
            iVar4 = piVar3[3];
            if (iVar4 != 0) {
              uStack_c = 2;
              uStack_10 = 0x13a1d1;
              uStack_20 = 0x20013a1d1;
              uVar2 = unnamed_function_7014(param3,&uStack_20);
              uVar2 = unnamed_function_7010(uVar2);
              *(char *)(iVar4 + 0x118) = (char)uVar2;
            }
            break;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uRam001e19c4 - 1;
          }
          else if (uRam001e19c4 <= uVar7) {
            uVar7 = uVar7 % uRam001e19c4;
          }
          if (uVar7 != uVar6) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}


