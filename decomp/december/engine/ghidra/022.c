
/* F2200_a8d06421   WASM index 2200  Address 0x8024a813 */

int export::_a8d06421(undefined4 param1,undefined4 param2)

{
  bool bVar1;
  int param1_00;
  int iVar2;
  
  iRam001e2378 = 0;
  iVar2 = unnamed_function_1594(param1,param2,0x1e2374);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iRam001e2374;
    if (iRam001e2378 == 0 && iRam001e237c == 0) {
      iVar2 = _Znwm(1);
      param1_00 = iRam001e2374;
      iRam001e237c = 1;
      bVar1 = iRam001e2374 != 0;
      iRam001e2374 = iVar2;
      if (bVar1) {
        unnamed_function_14769(param1_00);
        iVar2 = iRam001e2374;
      }
    }
  }
  return iVar2;
}



/* F2201_1b386c65   WASM index 2201  Address 0x8024a880 */

undefined4 export::_1b386c65(int param1,int param2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar5 = (int *)0x0;
  iVar7 = 0;
  pauVar4 = (undefined1 (*) [16])0x0;
  if ((param1 != 0) && (param2 == 0x40)) {
    uVar3 = 0x9e3779b9;
    do {
      uVar3 = uVar3 << 0xd ^ uVar3;
      uVar3 = uVar3 >> 0x11 ^ uVar3;
      uVar3 = (uint)*(byte *)(param1 + iVar7) * 0x1000193 + (uVar3 << 5 ^ uVar3);
      uVar3 = uVar3 * 0x2000 ^ uVar3;
      uVar3 = uVar3 >> 0x11 ^ uVar3;
      uVar3 = (uint)((byte *)(param1 + iVar7))[1] * 0x1000193 + (uVar3 << 5 ^ uVar3);
      iVar7 = iVar7 + 2;
    } while (iVar7 != 0x20);
    piVar5 = (int *)_Znwm(0x2c);
    *piVar5 = 0x1784f4;
    piVar5[1] = 0;
    piVar5[2] = 0;
    *(undefined1 (*) [16])(piVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar5 + 7) = ZEXT816(0);
    pauVar4 = (undefined1 (*) [16])(piVar5 + 3);
    uVar2 = 0;
    iVar7 = 0;
    do {
      uVar3 = uVar3 << 0xd ^ uVar3;
      uVar3 = uVar3 >> 0x11 ^ uVar3;
      uVar3 = uVar3 << 5 ^ uVar3;
      *(byte *)((int)piVar5 + iVar7 + 0xc) =
           *(byte *)(iVar7 + param1 + 0x20) ^ (byte)(uVar3 >> (uVar2 & 0x18));
      piVar1 = piRam001e186c;
      uVar2 = uVar2 + 8;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x20);
    pauRam001e1868 = pauVar4;
    piRam001e186c = piVar5;
    piVar5[1] = piVar5[1] + 1;
    if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_1604();
  }
  if (pauVar4 == (undefined1 (*) [16])0x0) {
    uVar6 = 0;
  }
  else {
    auRam001e23c0 = pauVar4[1];
    auRam001e23b0 = *pauVar4;
    uVar6 = 0x1e23b0;
  }
  if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return uVar6;
}



/* F2202_5db455e1   WASM index 2202  Address 0x8024aacd */

undefined4 export::_5db455e1(int param1,int param2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uStack_8;
  
  if (param2 == 0x40) {
    piVar5 = (int *)_Znwm(0x2c);
    *piVar5 = 0x1784f4;
    piVar5[1] = 0;
    piVar5[2] = 0;
    *(undefined1 (*) [16])(piVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar5 + 7) = ZEXT816(0);
    piVar6 = piVar5 + 3;
    uVar3 = 0;
    do {
      cVar4 = -0x30;
      cVar1 = *(char *)(uVar3 + param1);
      if ((9 < (byte)(cVar1 - 0x30U)) && (cVar4 = -0x57, 5 < (byte)(cVar1 + 0x9fU))) {
        uStack_8 = 0;
        goto code_r0x8024ac9e;
      }
      if ((uVar3 & 1) == 0) {
        *(char *)((int)piVar6 + (uVar3 >> 1)) = (cVar4 + cVar1) * '\x10';
      }
      else {
        pbVar7 = (byte *)((int)piVar6 + (uVar3 >> 1));
        *pbVar7 = *pbVar7 | cVar4 + cVar1;
      }
      piVar2 = piRam001e186c;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x40);
    piRam001e1868 = piVar6;
    piRam001e186c = piVar5;
    piVar5[1] = piVar5[1] + 1;
    if ((piVar2 != (int *)0x0) && (iVar9 = piVar2[1], piVar2[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_1604();
    uStack_8 = CONCAT44(piRam001e186c,piRam001e1868);
    if (piRam001e186c != (int *)0x0) {
      piRam001e186c[1] = piRam001e186c[1] + 1;
    }
code_r0x8024ac9e:
    iVar9 = piVar5[1];
    piVar5[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  else {
    uStack_8 = 0;
  }
  if ((undefined1 (*) [16])uStack_8 == (undefined1 (*) [16])0x0) {
    uVar8 = 0;
  }
  else {
    auRam001e23c0 = ((undefined1 (*) [16])uStack_8)[1];
    auRam001e23b0 = *(undefined1 (*) [16])uStack_8;
    uVar8 = 0x1e23b0;
  }
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar9 = uStack_8._4_4_[2];
    if ((iVar9 == 0) || (uStack_8._4_4_[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 0x10) * 4))(uStack_8._4_4_);
    }
  }
  return uVar8;
}



/* F2203_a2473eef   WASM index 2203  Address 0x8024ad78 */

undefined4 export::_a2473eef(void)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (cRam001e23a0 == '\0') {
    cRam001e23a0 = '\x01';
    unnamed_function_2204();
  }
  piVar2 = piRam001e186c;
  pauVar1 = pauRam001e1868;
  if (piRam001e186c != (int *)0x0) {
    piRam001e186c[1] = piRam001e186c[1] + 1;
  }
  if (pauVar1 != (undefined1 (*) [16])0x0) {
    auRam001e23c0 = pauVar1[1];
    auRam001e23b0 = *pauVar1;
    uVar3 = 0x1e23b0;
  }
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return uVar3;
}



/* F2204   WASM index 2204  Address 0x8024ae60 */

void unnamed_function_2204(void)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar2 = piRam001e186c;
  pcVar1 = pcRam001e1868;
  pcStack_8 = pcRam001e1868;
  piStack_4 = piRam001e186c;
  if (piRam001e186c != (int *)0x0) {
    piRam001e186c[1] = piRam001e186c[1] + 1;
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
  if (pcVar1 == (char *)0x0) {
    unnamed_function_1605(&pcStack_8);
    pcVar1 = pcStack_8;
    iVar3 = 0x17aa64;
    iStack_c = 0x17aa64;
    uStack_10 = 0x893;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_2206();
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&uStack_18);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x17aa64;
        *(undefined4 *)(puVar4 + 1) = 0x893;
        *puVar4 = CONCAT44(uStack_14,uStack_18);
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
      iVar3 = iStack_c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(uStack_18);
    }
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F2205   WASM index 2205  Address 0x8024b01e */

void unnamed_function_2205(undefined4 param1,undefined4 param2)

{
  unnamed_function_2206();
  return;
}



/* F2206   WASM index 2206  Address 0x8024b025 */

void unnamed_function_2206(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xb;
  uStack_8 = 0x146542;
  uStack_20 = 0;
  uStack_28 = 0x3ff0000000000000;
  auStack_30[0] = 1;
  _auStack_18 = ZEXT816(0);
  uStack_38 = 0xb00146542;
  unnamed_function_6993(&uStack_38,auStack_30);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_2204();
  return;
}



/* F2207_crypto_giveUp   WASM index 2207  Address 0x8024b199 */

void unnamed_function_2207(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_1604();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2208_crypto_bytes   WASM index 2208  Address 0x8024b1d5 */

void unnamed_function_2208(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 **ppuVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined8 *puStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x1384fa;
  uStack_58 = 0x3001384fa;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_1c = 3;
  uStack_20 = 0x13b87d;
  uVar5 = *(undefined8 *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  uStack_60 = 0x30013b87d;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_38 = uStack_38 & 0xffffff;
  puStack_40 = (undefined8 *)((uint)puStack_40 & 0xffffff00);
  if (1 < (byte)(cVar1 - 1U)) {
    uVar5 = 0;
  }
  ppuVar4 = *(undefined8 ***)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    ppuVar4 = &puStack_40;
  }
  if (*(char *)((int)ppuVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*ppuVar4,ppuVar4[1]);
  }
  else {
    uStack_10 = ppuVar4[2];
    uStack_18 = *(undefined8 *)ppuVar4;
  }
  iVar6 = (int)uStack_10._3_1_;
  iStack_2c = uStack_18._4_4_;
  if (-1 < iVar6) {
    iStack_2c = iVar6;
  }
  puStack_30 = (undefined8 *)uStack_18;
  if (-1 < iVar6) {
    puStack_30 = &uStack_18;
  }
  uStack_68 = CONCAT44(iStack_2c,puStack_30);
  unnamed_function_1608(&pcStack_28,&uStack_68);
  iStack_34 = 0x17aa34;
  uStack_38 = 0x894;
  puStack_40 = (undefined8 *)export::_Znwm(8);
  pcVar2 = pcStack_28;
  *puStack_40 = uVar5;
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\0') {
      unnamed_function_2209(&puStack_40,pcStack_28 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x1c) == *(int *)(pcStack_28 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x18,&puStack_40);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_28 + 0x18) + *(int *)(pcStack_28 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_3c,puStack_40);
      *(uint *)(puVar3 + 1) = uStack_38;
      *(int *)((int)puVar3 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar3 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  iVar6 = 0x17aa44;
  iStack_44 = 0x17aa44;
  uStack_48 = 0x895;
  puStack_50 = (undefined8 *)export::_Znwm(8);
  *puStack_50 = uVar5;
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\x01') {
      unnamed_function_2210(&puStack_50,pcStack_28 + 0xc);
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x28) == *(int *)(pcStack_28 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x24,&puStack_50);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_28 + 0x24) + *(int *)(pcStack_28 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x17aa44;
      *puVar3 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar3 + 1) = 0x895;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_28 + 0x28) = (int)puVar3 - *(int *)(pcStack_28 + 0x24) >> 4;
    iVar6 = iStack_44;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_50);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
  }
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piStack_24[2];
    if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
  return;
}



/* F2209   WASM index 2209  Address 0x8024b568 */

void unnamed_function_2209(undefined4 *param1,int *param2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 param2_00;
  undefined4 param3;
  int iVar3;
  undefined8 uStack_30;
  undefined8 *puStack_24;
  int iStack_20;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param2_00 = 0;
  export::_ZNSt3__29to_stringEy(auStack_1c,(longlong)*(double *)*param1);
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_1c,0,0x168219,0xd);
  uStack_8 = *(int *)(puVar1 + 1);
  uStack_10 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  iVar3 = (int)uStack_8._3_1_;
  iStack_20 = uStack_10._4_4_;
  if (-1 < iVar3) {
    iStack_20 = iVar3;
  }
  puStack_24 = (undefined8 *)uStack_10;
  if (-1 < iVar3) {
    puStack_24 = &uStack_10;
  }
  puVar2 = (undefined4 *)*param2;
  if (puVar2 == (undefined4 *)0x0) {
    param3 = 0;
  }
  else {
    param2_00 = *puVar2;
    param3 = puVar2[1];
  }
  uStack_30 = CONCAT44(iStack_20,puStack_24);
  unnamed_function_6994(&uStack_30,param2_00,param3);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F2210   WASM index 2210  Address 0x8024b64d */

void unnamed_function_2210(undefined4 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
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
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  puVar3 = (undefined8 *)*param1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_f8 = *puVar3;
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  uStack_f0 = 0;
  uStack_50 = uStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x20013c8de;
  uStack_130 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_8c = 5;
  uStack_90 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 0xc;
  uStack_d0 = 0x135644;
  uStack_168 = 0xc00135644;
  unnamed_function_6993(&uStack_168,auStack_28);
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
  return;
}



/* F2211_engine_configure   WASM index 2211  Address 0x8024ba67 */

void unnamed_function_2211(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 ****ppppuVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uStack_40;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1314a4;
  uStack_40 = 0x4001314a4;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
  uStack_20 = uStack_20 & 0xffffff;
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  puVar4 = *(ulonglong **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar4 = &uStack_28;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_8 = (uint)puVar4[1];
    uStack_10 = *puVar4;
  }
  iVar9 = (int)uStack_8._3_1_;
  iVar8 = uStack_10._4_4_;
  if (-1 < iVar9) {
    iVar8 = iVar9;
  }
  if (iVar8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
code_r0x8024bf07:
    if (uStack_8._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    return;
  }
  puVar5 = (undefined8 *)uStack_10;
  if (-1 < iVar9) {
    puVar5 = &uStack_10;
  }
  if (*(char *)((int)puVar5 + iVar8 + -1) == '/') {
    if (iVar9 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,(undefined8 *)uStack_10,uStack_10._4_4_);
    }
    else {
      uStack_20 = uStack_8;
      uStack_28 = uStack_10;
    }
  }
  else {
    uVar6 = iVar8 + 1;
    if (0x7fffffee < uVar6) goto code_r0x8024bf27;
    if (uVar6 < 0xb) {
      uStack_20 = CONCAT13((char)uVar6,(undefined3)uStack_20);
      puVar2 = &uStack_28;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_20 = (uVar6 & 0x7ffffff0) + 0x80000010;
      uStack_28 = CONCAT44(uVar6,puVar2);
    }
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,puVar5,puVar2);
    }
    *(undefined2 *)((int)puVar2 + iVar8) = 0x2f;
  }
  iVar9 = (int)uStack_20._3_1_;
  iVar8 = uStack_28._4_4_;
  if (-1 < iVar9) {
    iVar8 = iVar9;
  }
  uVar6 = iVar8 + 0x18;
  if (uVar6 < 0x7fffffef) {
    puVar5 = (undefined8 *)uStack_28;
    if (uVar6 < 0xb) {
      uStack_2c = CONCAT13((char)uVar6,(undefined3)uStack_2c);
      ppppuVar3 = &pppuStack_34;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_2c = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_34 = ppppuVar3;
      uStack_30 = uVar6;
    }
    if (iVar8 != 0) {
      if (-1 < iVar9) {
        puVar5 = &uStack_28;
      }
      memory_copy(0,0,iVar8,puVar5,ppppuVar3);
    }
    pauVar7 = (undefined1 (*) [16])((int)ppppuVar3 + iVar8);
    pauVar7[1][8] = 0;
    *(undefined8 *)pauVar7[1] = uRam0013a3fd;
    *pauVar7 = auRam0013a3ed;
    if (&pppuStack_34 != (undefined4 ****)0x1e2564) {
      uVar6 = (uint)uStack_2c._3_1_;
      if (iRam001e256c < 0) {
        uVar10 = uStack_30;
        ppppuVar3 = (undefined4 ****)pppuStack_34;
        if (-1 < (int)uVar6) {
          uVar10 = uVar6;
          ppppuVar3 = &pppuStack_34;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1e2564,ppppuVar3,uVar10);
      }
      else if ((int)uVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1e2564,pppuStack_34,uStack_30);
      }
      else {
        iRam001e256c = uStack_2c;
        uRam001e2564 = CONCAT44(uStack_30,pppuStack_34);
      }
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(pppuStack_34);
    }
    iVar9 = (int)uStack_20._3_1_;
    iVar8 = uStack_28._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    uVar6 = iVar8 + 0x18;
    if (uVar6 < 0x7fffffef) {
      puVar5 = (undefined8 *)uStack_28;
      if (uVar6 < 0xb) {
        uStack_2c = CONCAT13((char)uVar6,(undefined3)uStack_2c);
        ppppuVar3 = &pppuStack_34;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_2c = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppuStack_34 = ppppuVar3;
        uStack_30 = uVar6;
      }
      if (iVar8 != 0) {
        if (-1 < iVar9) {
          puVar5 = &uStack_28;
        }
        memory_copy(0,0,iVar8,puVar5,ppppuVar3);
      }
      pauVar7 = (undefined1 (*) [16])((int)ppppuVar3 + iVar8);
      pauVar7[1][8] = 0;
      *(undefined8 *)pauVar7[1] = uRam0013a491;
      *pauVar7 = auRam0013a481;
      if (&pppuStack_34 != (undefined4 ****)0x1df8f4) {
        uVar6 = (uint)uStack_2c._3_1_;
        if (iRam001df8fc < 0) {
          uVar10 = uStack_30;
          ppppuVar3 = (undefined4 ****)pppuStack_34;
          if (-1 < (int)uVar6) {
            uVar10 = uVar6;
            ppppuVar3 = &pppuStack_34;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (0x1df8f4,ppppuVar3,uVar10);
        }
        else if ((int)uVar6 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (0x1df8f4,pppuStack_34,uStack_30);
        }
        else {
          iRam001df8fc = uStack_2c;
          uRam001df8f4 = CONCAT44(uStack_30,pppuStack_34);
        }
      }
      if (uStack_2c < 0) {
        unnamed_function_14769(pppuStack_34);
      }
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      if ((int)uStack_20 < 0) {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
      goto code_r0x8024bf07;
    }
  }
code_r0x8024bf27:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2212   WASM index 2212  Address 0x8024bf2d */

void unnamed_function_2212(undefined4 param1)

{
  if (iRam001e23d0 != 0) {
    uRam001e23d4 = 0;
    unnamed_function_14769(iRam001e23d0);
  }
  return;
}



/* F2213   WASM index 2213  Address 0x8024bf55 */

void unnamed_function_2213(undefined4 param1)

{
  if (iRam001e23e4 < 0) {
    unnamed_function_14769(uRam001e23dc);
  }
  return;
}



/* F2214   WASM index 2214  Address 0x8024bf7b */

void unnamed_function_2214(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e23e8;
  if (iRam001e23e8 != 0) {
    if (iRam001e23ec != 0) {
      iVar2 = iRam001e23e8 + -4;
      iVar3 = iRam001e23ec << 3;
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
    iRam001e23ec = iVar1 - iRam001e23e8 >> 3;
    unnamed_function_14769(iRam001e23e8);
  }
  return;
}



/* F2215   WASM index 2215  Address 0x8024c035 */

void unnamed_function_2215(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e23f4;
  if (iRam001e23f4 != 0) {
    if (iRam001e23f8 != 0) {
      iVar2 = iRam001e23f4 + -4;
      iVar3 = iRam001e23f8 << 3;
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
    iRam001e23f8 = iVar1 - iRam001e23f4 >> 3;
    unnamed_function_14769(iRam001e23f4);
  }
  return;
}



/* F2216_c142af50   WASM index 2216  Address 0x8024c0ee */

undefined4 export::_c142af50(void)

{
  return uRam001e23d4;
}



/* F2217_9cebf341   WASM index 2217  Address 0x8024c0f9 */

undefined4 export::_9cebf341(void)

{
  undefined4 uVar1;
  
  uVar1 = 0x1e23dc;
  if (cRam001e23e7 < '\0') {
    uVar1 = uRam001e23dc;
  }
  return uVar1;
}



/* F2218_a02b7e3e   WASM index 2218  Address 0x8024c116 */

undefined4 export::_a02b7e3e(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  if (cRam001e23e7 < '\0') {
    *puRam001e23dc = 0;
    uRam001e23e0 = 0;
  }
  else {
    cRam001e23e7 = '\0';
    puRam001e23dc = (undefined1 *)((uint)puRam001e23dc & 0xffffff00);
  }
  unnamed_function_7003(&uStack_10,param1,param2);
  uStack_28 = uStack_10;
  unnamed_function_2059(&iStack_8,&uStack_28,0x1e23dc);
  if (iStack_8 == 0) {
    uVar1 = 0;
  }
  else {
    iStack_18 = iStack_8;
    piStack_14 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_20 = 0;
    uStack_38 = 0;
    uVar1 = unnamed_function_2219(auStack_30,&uStack_38);
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return uVar1;
}



/* F2219   WASM index 2219  Address 0x8024c23e */

uint unnamed_function_2219(undefined8 *param1,undefined8 *param2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  
  if (1 < uRam001e23ec) {
    iVar7 = 0xc;
    uVar2 = 1;
    do {
      piVar3 = (int *)(iVar7 + iRam001e23e8);
      if (piVar3[-1] == 0) {
        uVar4 = *param1;
        *param1 = 0;
        piVar1 = (int *)*piVar3;
        *(undefined8 *)(piVar3 + -1) = uVar4;
        if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar4 = *param2;
        *param2 = 0;
        piVar3 = *(int **)(iRam001e23f4 + iVar7);
        *(undefined8 *)((int *)(iRam001e23f4 + iVar7) + -1) = uVar4;
        if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar7 = piVar3[2];
          if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        goto code_r0x8024c48d;
      }
      iVar7 = iVar7 + 8;
      uVar2 = uVar2 + 1;
    } while (uRam001e23ec != uVar2);
  }
  puStack_14 = (undefined8 *)(iRam001e23e8 + uRam001e23ec * 8);
  uStack_8 = 0x1e23e8;
  ppuStack_10 = &puStack_14;
  if (uRam001e23ec == uRam001e23f0) {
    puStack_c = param1;
    unnamed_function_379(&ppuStack_10);
  }
  else {
    *puStack_14 = *param1;
    *param1 = 0;
    puStack_14 = puStack_14 + 1;
  }
  uRam001e23ec = (int)puStack_14 - iRam001e23e8 >> 3;
  puStack_14 = (undefined8 *)(iRam001e23f4 + iRam001e23f8 * 8);
  uStack_8 = 0x1e23f4;
  ppuStack_10 = &puStack_14;
  puStack_c = param2;
  if (iRam001e23f8 == iRam001e23fc) {
    unnamed_function_379(&ppuStack_10);
    puVar6 = puStack_14;
  }
  else {
    *puStack_14 = *param2;
    *param2 = 0;
    puVar6 = puStack_14 + 1;
  }
  iRam001e23f8 = (int)puVar6 - iRam001e23f4 >> 3;
  uVar2 = uRam001e23ec - 1;
code_r0x8024c48d:
  piVar3 = *(int **)((int)param2 + 4);
  if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)((int)param1 + 4);
  if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return uVar2;
}



/* F2220_e6a92e26   WASM index 2220  Address 0x8024c541 */

undefined4 export::_e6a92e26(undefined4 param1,uint param2)

{
  undefined4 uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  if (param2 < 0x7fffffef) {
    if (param2 < 0xb) {
      uStack_c = CONCAT13((char)param2,(undefined3)uStack_c);
      ppppuVar2 = &pppuStack_14;
    }
    else {
      ppppuVar2 = (undefined4 ****)_Znwm((param2 & 0x7ffffff0) + 0x10);
      uStack_c = (param2 & 0x7ffffff0) + 0x80000010;
      pppuStack_14 = ppppuVar2;
      uStack_10 = param2;
    }
    if (param2 != 0) {
      memory_copy(0,0,param2,param1,ppppuVar2);
    }
    uVar1 = 0;
    *(undefined1 *)(param2 + (int)ppppuVar2) = 0;
    unnamed_function_190(&iStack_8,&pppuStack_14);
    if (uStack_c < 0) {
      unnamed_function_14769(pppuStack_14);
    }
    if ((iStack_8 != 0) && (iVar3 = *(int *)(iStack_8 + 0xc), iVar3 != 0)) {
      iStack_18 = *(int *)(iStack_8 + 0x10);
      if (iStack_18 != 0) {
        *(int *)(iStack_18 + 4) = *(int *)(iStack_18 + 4) + 1;
      }
      iStack_24 = iStack_8;
      piStack_20 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_30 = CONCAT44(iStack_18,iVar3);
      iStack_1c = iVar3;
      uVar1 = unnamed_function_2219(&uStack_30,auStack_38);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    return uVar1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2221_9c6fc64a   WASM index 2221  Address 0x8024c6d0 */

void export::_9c6fc64a(uint param1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  
  if ((param1 != 0) && (param1 < uRam001e23ec)) {
    puVar1 = (undefined8 *)(param1 * 8 + iRam001e23e8);
    piVar2 = *(int **)((int)puVar1 + 4);
    *puVar1 = 0;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    puVar1 = (undefined8 *)(iRam001e23f4 + param1 * 8);
    piVar2 = *(int **)((int)puVar1 + 4);
    *puVar1 = 0;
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



/* F2222_f841ffb2   WASM index 2222  Address 0x8024c7bf */

undefined4 export::_f841ffb2(uint param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  longlong *param2;
  longlong *plVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  undefined8 uStack_338;
  double dStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  double dStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  undefined1 uStack_280;
  undefined7 uStack_27f;
  double dStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  int iStack_250;
  undefined1 uStack_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  undefined4 *puStack_238;
  undefined4 *puStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  undefined8 uStack_218;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [12];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  double dStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [12];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [12];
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
  
  iVar8 = 0;
  if (param1 < uRam001e23ec) {
    iVar8 = *(int *)(iRam001e23e8 + param1 * 8);
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  if (iVar8 == 0) {
    uVar4 = unnamed_function_2223(auStack_28);
  }
  else {
    uStack_58 = 1;
    uStack_2c = 6;
    uStack_30 = 0x143dae;
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    auStack_2f0 = ZEXT816(0);
    uStack_2f8 = 0;
    dStack_300 = (double)*(byte *)(iVar8 + 0xc);
    uStack_308 = CONCAT71(uStack_57,1);
    uStack_2e0 = 0x600143dae;
    dStack_50 = dStack_300;
    unnamed_function_7016(auStack_28,&uStack_2e0,&uStack_308);
    auStack_70 = ZEXT816(0);
    uStack_88 = 2;
    uStack_5c = 7;
    uStack_60 = 0x139fda;
    uStack_78 = 0;
    uStack_318 = 0;
    uStack_328 = 0;
    uStack_320 = 0;
    dStack_330 = (double)*(uint *)(iVar8 + 8);
    uStack_338 = CONCAT71(uStack_87,2);
    uStack_310 = 0x700139fda;
    dStack_80 = dStack_330;
    unnamed_function_7016(auStack_28,&uStack_310,&uStack_338);
    _auStack_98 = ZEXT816(0);
    uStack_a8 = 0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_b0 = 4;
    piVar2 = (int *)0x0;
    puVar3 = (undefined4 *)_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_94._0_4_ = puVar3;
    auStack_98 = (undefined1  [4])(puVar3 + 3);
    uStack_1e8 = 0;
    if (*(int *)(iVar8 + 0x28) != 0) {
      param2 = *(longlong **)(iVar8 + 0x24);
      plVar5 = param2 + *(int *)(iVar8 + 0x28) * 3;
      do {
        _auStack_c0 = ZEXT816(0);
        uStack_d0 = 0;
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        uStack_d8 = 4;
        puVar3 = (undefined4 *)_Znwm(0x18);
        uStack_f0 = 0;
        puVar3[5] = 0;
        *puVar3 = 0x1743b8;
        *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
        uStack_e8 = 0;
        uStack_e0 = 0;
        uStack_100 = 2;
        dStack_f8 = (double)*param2;
        auStack_bc._0_4_ = puVar3;
        auStack_c0 = (undefined1  [4])(puVar3 + 3);
        auStack_350 = ZEXT816(0);
        uStack_340 = 0;
        auStack_360._1_7_ = uStack_ff;
        auStack_360[0] = 2;
        auStack_360._8_8_ = dStack_f8;
        unnamed_function_7013(&uStack_d8,auStack_360);
        uStack_118 = 0;
        uStack_110 = 0;
        uStack_108 = 0;
        uStack_128 = 2;
        dStack_120 = (double)(int)*(short *)((int)param2 + 0x14);
        auStack_378 = ZEXT816(0);
        uStack_368 = 0;
        auStack_388._1_7_ = uStack_127;
        auStack_388[0] = 2;
        auStack_388._8_8_ = dStack_120;
        unnamed_function_7013(&uStack_d8,auStack_388);
        uStack_140 = 0;
        uStack_138 = 0;
        uStack_130 = 0;
        uStack_150 = 2;
        dStack_148 = (double)(int)param2[2];
        auStack_3a0 = ZEXT816(0);
        uStack_390 = 0;
        auStack_3b0._1_7_ = uStack_14f;
        auStack_3b0[0] = 2;
        auStack_3b0._8_8_ = dStack_148;
        unnamed_function_7013(&uStack_d8,auStack_3b0);
        iVar6 = unnamed_function_2061(iVar8,param2);
        uStack_168 = 0;
        uStack_160 = 0;
        uStack_158 = 0;
        uStack_178 = 1;
        uStack_170 = 0x3ff0000000000000;
        if (iVar6 == 0) {
          uStack_170 = 0;
        }
        auStack_3c8 = ZEXT816(0);
        uStack_3b8 = 0;
        auStack_3d8._1_7_ = uStack_177;
        auStack_3d8[0] = 1;
        auStack_3d8._8_8_ = uStack_170;
        unnamed_function_7013(&uStack_d8,auStack_3d8);
        uStack_190 = 0;
        uStack_188 = 0;
        uStack_180 = 0;
        uStack_1a0 = 2;
        dStack_198 = (double)*(uint *)((int)param2 + 0xc);
        auStack_3f0 = ZEXT816(0);
        uStack_3e0 = 0;
        auStack_400._1_7_ = uStack_19f;
        auStack_400[0] = 2;
        auStack_400._8_8_ = dStack_198;
        unnamed_function_7013(&uStack_d8,auStack_400);
        auStack_428._1_7_ = uStack_d7;
        auStack_428[0] = uStack_d8;
        auStack_428._8_8_ = uStack_d0;
        uStack_1b8 = uStack_c8;
        piStack_1b4 = piStack_c4;
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_1b0 = auStack_c0;
        iStack_1ac = auStack_bc._0_4_;
        if (auStack_bc._0_4_ != 0) {
          *(int *)(auStack_bc._0_4_ + 4) = *(int *)(auStack_bc._0_4_ + 4) + 1;
        }
        uStack_1a8 = auStack_bc._4_4_;
        iStack_1a4 = auStack_bc._8_4_;
        if (auStack_bc._8_4_ != 0) {
          *(int *)(auStack_bc._8_4_ + 4) = *(int *)(auStack_bc._8_4_ + 4) + 1;
        }
        uStack_408 = auStack_c0._8_8_;
        auStack_418._4_4_ = piStack_c4;
        auStack_418._0_4_ = uStack_c8;
        auStack_418._8_4_ = auStack_c0;
        auStack_418._12_4_ = auStack_bc._0_4_;
        auStack_1c8 = auStack_428;
        unnamed_function_7013(&uStack_b0,auStack_428);
        uVar1 = auStack_bc._8_4_;
        if (((int *)auStack_bc._8_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_bc._8_4_ + 4), *(int *)(auStack_bc._8_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_bc._8_4_ + 8) * 4))(auStack_bc._8_4_);
          iVar6 = *(int *)(uVar1 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_bc._0_4_;
        if (((int *)auStack_bc._0_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_bc._0_4_ + 4), *(int *)(auStack_bc._0_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_bc._0_4_ + 8) * 4))(auStack_bc._0_4_);
          iVar6 = *(int *)(uVar1 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar2 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        param2 = param2 + 3;
        uStack_1e8 = uStack_a0;
        piVar2 = piStack_9c;
      } while (param2 != plVar5);
    }
    uStack_1cc = 7;
    uStack_1d0 = 0x13452e;
    uStack_458 = CONCAT71(uStack_af,uStack_b0);
    uStack_1f0 = uStack_a8;
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    uStack_1e0 = auStack_98;
    iStack_1dc = auStack_94._0_4_;
    if (auStack_94._0_4_ != 0) {
      *(int *)(auStack_94._0_4_ + 4) = *(int *)(auStack_94._0_4_ + 4) + 1;
    }
    uStack_1d8 = auStack_94._4_4_;
    iStack_1d4 = auStack_94._8_4_;
    if (auStack_94._8_4_ != 0) {
      *(int *)(auStack_94._8_4_ + 4) = *(int *)(auStack_94._8_4_ + 4) + 1;
    }
    uStack_430 = 0x70013452e;
    auStack_450._8_4_ = uStack_1e8;
    auStack_450._0_8_ = uStack_a8;
    auStack_450._12_4_ = piVar2;
    auStack_440 = _auStack_98;
    uStack_1f8 = uStack_458;
    piStack_1e4 = piVar2;
    unnamed_function_7016(auStack_28,&uStack_430,&uStack_458);
    _auStack_c0 = ZEXT816(0);
    uStack_d0 = 0;
    uStack_c8 = 0;
    piStack_c4 = (int *)0x0;
    uStack_d8 = 4;
    piVar2 = (int *)0x0;
    puVar3 = (undefined4 *)_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_bc._0_4_ = puVar3;
    auStack_c0 = (undefined1  [4])(puVar3 + 3);
    uStack_2c8 = 0;
    if (*(int *)(iVar8 + 0x4c) != 0) {
      iVar6 = *(int *)(iVar8 + 0x4c) * 0x2c;
      piVar7 = (int *)(*(int *)(iVar8 + 0x48) + 0x1c);
      do {
        _auStack_208 = ZEXT816(0);
        uStack_218 = 0;
        uStack_210 = 0;
        piStack_20c = (int *)0x0;
        uStack_220 = 4;
        puVar3 = (undefined4 *)_Znwm(0x18);
        puVar3[5] = 0;
        *puVar3 = 0x1743b8;
        *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
        auStack_204._0_4_ = puVar3;
        auStack_208 = (undefined1  [4])(puVar3 + 3);
        if (*(char *)((int)piVar7 + 0xf) < '\0') {
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_258,piVar7[1],piVar7[2]);
        }
        else {
          iStack_250 = piVar7[3];
          uStack_258 = *(undefined8 *)(piVar7 + 1);
        }
        uStack_240 = 0;
        uStack_248 = 3;
        puStack_234 = (undefined4 *)_Znwm(0x18);
        *puStack_234 = 0x174328;
        *(undefined8 *)(puStack_234 + 1) = 0;
        uStack_230 = 0;
        uStack_228 = 0;
        puStack_234[5] = iStack_250;
        *(undefined8 *)(puStack_234 + 3) = uStack_258;
        puStack_238 = puStack_234 + 3;
        uStack_258 = 0;
        iStack_250 = 0;
        uStack_460 = 0;
        auStack_480._1_7_ = uStack_247;
        auStack_480[0] = uStack_248;
        auStack_480._8_8_ = uStack_240;
        auStack_470._4_4_ = puStack_234;
        auStack_470._0_4_ = puStack_238;
        auStack_470._8_8_ = 0;
        unnamed_function_7013(&uStack_220,auStack_480);
        if (iStack_250 < 0) {
          unnamed_function_14769((undefined4)uStack_258);
        }
        uStack_270 = 0;
        uStack_268 = 0;
        uStack_260 = 0;
        uStack_280 = 2;
        dStack_278 = (double)*piVar7;
        auStack_498 = ZEXT816(0);
        uStack_488 = 0;
        auStack_4a8._1_7_ = uStack_27f;
        auStack_4a8[0] = 2;
        auStack_4a8._8_8_ = dStack_278;
        unnamed_function_7013(&uStack_220,auStack_4a8);
        auStack_4d0._1_7_ = uStack_21f;
        auStack_4d0[0] = uStack_220;
        auStack_4d0._8_8_ = uStack_218;
        uStack_298 = uStack_210;
        piStack_294 = piStack_20c;
        if (piStack_20c != (int *)0x0) {
          piStack_20c[1] = piStack_20c[1] + 1;
        }
        uStack_290 = auStack_208;
        iStack_28c = auStack_204._0_4_;
        if (auStack_204._0_4_ != 0) {
          *(int *)(auStack_204._0_4_ + 4) = *(int *)(auStack_204._0_4_ + 4) + 1;
        }
        uStack_288 = auStack_204._4_4_;
        iStack_284 = auStack_204._8_4_;
        if (auStack_204._8_4_ != 0) {
          *(int *)(auStack_204._8_4_ + 4) = *(int *)(auStack_204._8_4_ + 4) + 1;
        }
        uStack_4b0 = auStack_208._8_8_;
        auStack_4c0._4_4_ = piStack_20c;
        auStack_4c0._0_4_ = uStack_210;
        auStack_4c0._8_4_ = auStack_208;
        auStack_4c0._12_4_ = auStack_204._0_4_;
        auStack_2a8 = auStack_4d0;
        unnamed_function_7013(&uStack_d8,auStack_4d0);
        uVar1 = auStack_204._8_4_;
        if (((int *)auStack_204._8_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_204._8_4_ + 4), *(int *)(auStack_204._8_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_204._8_4_ + 8) * 4))(auStack_204._8_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_204._0_4_;
        if (((int *)auStack_204._0_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_204._0_4_ + 4), *(int *)(auStack_204._0_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_204._0_4_ + 8) * 4))(auStack_204._0_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar2 = piStack_20c;
        if ((piStack_20c != (int *)0x0) &&
           (iVar8 = piStack_20c[1], piStack_20c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar7 = piVar7 + 0xb;
        iVar6 = iVar6 + -0x2c;
        uStack_2c8 = uStack_c8;
        piVar2 = piStack_c4;
      } while (iVar6 != 0);
    }
    uStack_2ac = 9;
    uStack_2b0 = 0x13520e;
    uStack_500 = CONCAT71(uStack_d7,uStack_d8);
    uStack_2d0 = uStack_d0;
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    uStack_2c0 = auStack_c0;
    iStack_2bc = auStack_bc._0_4_;
    if (auStack_bc._0_4_ != 0) {
      *(int *)(auStack_bc._0_4_ + 4) = *(int *)(auStack_bc._0_4_ + 4) + 1;
    }
    uStack_2b8 = auStack_bc._4_4_;
    iStack_2b4 = auStack_bc._8_4_;
    if (auStack_bc._8_4_ != 0) {
      *(int *)(auStack_bc._8_4_ + 4) = *(int *)(auStack_bc._8_4_ + 4) + 1;
    }
    uStack_4d8 = 0x90013520e;
    auStack_4f8._8_4_ = uStack_2c8;
    auStack_4f8._0_8_ = uStack_d0;
    auStack_4f8._12_4_ = piVar2;
    auStack_4e8 = _auStack_c0;
    uStack_2d8 = uStack_500;
    piStack_2c4 = piVar2;
    unnamed_function_7016(auStack_28,&uStack_4d8,&uStack_500);
    uVar4 = unnamed_function_2223(auStack_28);
    uVar1 = auStack_bc._8_4_;
    if (((int *)auStack_bc._8_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_bc._8_4_ + 4), *(int *)(auStack_bc._8_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_bc._8_4_ + 8) * 4))(auStack_bc._8_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_bc._0_4_;
    if (((int *)auStack_bc._0_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_bc._0_4_ + 4), *(int *)(auStack_bc._0_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_bc._0_4_ + 8) * 4))(auStack_bc._0_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar8 = piStack_c4[1], piStack_c4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_94._8_4_;
    if (((int *)auStack_94._8_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_94._8_4_ + 4), *(int *)(auStack_94._8_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._8_4_ + 8) * 4))(auStack_94._8_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_94._0_4_;
    if (((int *)auStack_94._0_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_94._0_4_ + 4), *(int *)(auStack_94._0_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._0_4_ + 8) * 4))(auStack_94._0_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return uVar4;
}



/* F2223   WASM index 2223  Address 0x8024d872 */

undefined1 * unnamed_function_2223(undefined4 param1)

{
  undefined1 (**ppauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*pauStack_24) [16];
  uint uStack_20;
  char cStack_19;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  unnamed_function_7024((undefined1 (*) [16])&pauStack_24,param1);
  pauVar4 = pauStack_24;
  if (-1 < cStack_19) {
    uStack_20 = (int)cStack_19;
    pauVar4 = (undefined1 (*) [16])&pauStack_24;
  }
  pauVar5 = (undefined1 (*) [16])((int)*pauVar4 + uStack_20);
  puVar9 = (undefined1 *)uRam001e23d0;
  if (uRam001e23d8 < uStack_20) {
    if ((undefined1 *)uRam001e23d0 != (undefined1 *)0x0) {
      uRam001e23d0 = uRam001e23d0 & 0xffffffff;
      unnamed_function_14769(puVar9);
      uRam001e23d8 = 0;
      uRam001e23d0 = 0;
    }
    if ((int)uStack_20 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uRam001e23d8 << 1;
    if (uRam001e23d8 << 1 <= uStack_20) {
      uVar7 = uStack_20;
    }
    uVar8 = 0x7fffffff;
    if (uRam001e23d8 < 0x3fffffff) {
      uVar8 = uVar7;
    }
    uRam001e23d0._0_4_ = (undefined1 *)export::_Znwm(uVar8);
    puVar9 = (undefined1 *)uRam001e23d0;
    if (pauVar4 != pauVar5) {
      iVar11 = (int)pauVar5 - (int)pauVar4;
      if (iVar11 != 0) {
        memory_copy(0,0,iVar11,pauVar4,(undefined1 *)uRam001e23d0);
      }
      puVar9 = (undefined1 *)uRam001e23d0 + iVar11;
    }
    uRam001e23d8 = uVar8;
    uRam001e23d0._4_4_ = (int)puVar9 - (int)(undefined1 *)uRam001e23d0;
    goto code_r0x8024db60;
  }
  if (uStack_20 <= uRam001e23d0._4_4_) {
    uRam001e23d0._4_4_ = (int)pauVar5 - (int)pauVar4;
    if (uRam001e23d0._4_4_ != 0) {
      memory_copy(0,0,uRam001e23d0._4_4_,pauVar4,(undefined1 *)uRam001e23d0);
    }
    goto code_r0x8024db60;
  }
  if (uRam001e23d0._4_4_ != 0) {
    memory_copy(0,0,uRam001e23d0._4_4_,pauVar4,(undefined1 *)uRam001e23d0);
  }
  pauVar6 = (undefined1 (*) [16])((undefined1 *)uRam001e23d0 + uRam001e23d0._4_4_);
  pauVar3 = (undefined1 (*) [16])((int)*pauVar4 + uRam001e23d0._4_4_);
  if (pauVar5 != pauVar3) {
    iVar11 = (int)*pauVar4 + uRam001e23d0._4_4_;
    uVar7 = (int)pauVar5 - iVar11;
    if ((uVar7 < 0x10) ||
       (0xfffffff0 < (uint)(iVar11 - (int)((undefined1 *)uRam001e23d0 + uRam001e23d0._4_4_)))) {
code_r0x8024da6f:
      pauVar2 = pauVar3;
      pauVar4 = pauVar6;
      for (uVar7 = (int)pauVar5 - (int)pauVar3 & 7; uVar7 != 0; uVar7 = uVar7 - 1) {
        (*pauVar4)[0] = (*pauVar2)[0];
        pauVar4 = (undefined1 (*) [16])(*pauVar4 + 1);
        pauVar2 = (undefined1 (*) [16])((int)*pauVar2 + 1);
      }
      if ((uint)((int)pauVar3 - (int)pauVar5) < 0xfffffff9) {
        do {
          (*pauVar4)[0] = (*pauVar2)[0];
          (*pauVar4)[1] = *(undefined1 *)((int)*pauVar2 + 1);
          (*pauVar4)[2] = *(undefined1 *)((int)*pauVar2 + 2);
          (*pauVar4)[3] = *(undefined1 *)((int)*pauVar2 + 3);
          (*pauVar4)[4] = *(undefined1 *)((int)*pauVar2 + 4);
          (*pauVar4)[5] = *(undefined1 *)((int)*pauVar2 + 5);
          (*pauVar4)[6] = *(undefined1 *)((int)*pauVar2 + 6);
          (*pauVar4)[7] = *(undefined1 *)((int)*pauVar2 + 7);
          pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
          pauVar2 = (undefined1 (*) [16])((int)*pauVar2 + 8);
        } while (pauVar2 != pauVar5);
      }
    }
    else {
      uVar10 = uVar7 & 0xfffffff0;
      pauVar4 = (undefined1 (*) [16])(*pauVar6 + uVar10);
      ppauVar1 = (undefined1 (**) [16])*pauVar3;
      uVar8 = uVar10;
      do {
        *pauVar6 = *pauVar3;
        pauVar3 = pauVar3 + 1;
        pauVar6 = pauVar6 + 1;
        uVar8 = uVar8 - 0x10;
      } while (uVar8 != 0);
      pauVar3 = (undefined1 (*) [16])((int)ppauVar1 + uVar10);
      pauVar6 = pauVar4;
      if (uVar10 != uVar7) goto code_r0x8024da6f;
    }
    pauVar6 = pauVar4;
  }
  iVar11 = (int)pauVar6 - (int)(undefined1 *)uRam001e23d0;
  uRam001e23d0._4_4_ = iVar11;
code_r0x8024db60:
  if (uRam001e23d0._4_4_ == 0) {
    uStack_15 = 0;
    puStack_14 = (undefined1 *)uRam001e23d0;
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (uRam001e23d8 == 0) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)uRam001e23d0 = 0;
    }
    uRam001e23d0._4_4_ = 0;
  }
  puVar9 = (undefined1 *)uRam001e23d0;
  if (cStack_19 < '\0') {
    unnamed_function_14769(pauStack_24);
  }
  if (puVar9 == (undefined1 *)0x0) {
    puVar9 = (undefined1 *)0x174302;
  }
  return puVar9;
}



/* F2224_870456ed   WASM index 2224  Address 0x8024dc06 */

undefined4 export::_870456ed(uint param1,int param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 *param2_00;
  undefined8 *puVar11;
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  double dStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  double dStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  int iStack_160;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  double dStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  int iStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [16];
  undefined8 *puStack_54;
  int iStack_50;
  undefined1 auStack_48 [8];
  int iStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar5 = 0;
  if (param1 < uRam001e23ec) {
    iVar5 = *(int *)(iRam001e23e8 + param1 * 8);
  }
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  puVar4 = (undefined4 *)_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar4;
  auStack_10 = (undefined1  [4])(puVar4 + 3);
  if (iVar5 == 0) {
    uVar7 = unnamed_function_2223(auStack_28);
    goto code_r0x8024e85d;
  }
  if (param2 != 0) {
    _auStack_48 = ZEXT816(0);
    uStack_30 = 0;
    uStack_38 = 0x3f800000;
    iVar5 = unnamed_function_2071(iVar5,auStack_48,0x1e23dc);
    if (iVar5 != 0) {
      unnamed_function_2225(&puStack_54,auStack_48);
      if (iStack_50 != 0) {
        puVar8 = (undefined8 *)((int)puStack_54 + iStack_50 * 0xc);
        puVar11 = puStack_54;
        do {
          _auStack_68 = ZEXT816(0);
          uStack_78 = 0;
          uStack_70 = 0;
          piStack_6c = (int *)0x0;
          uStack_80 = 4;
          puVar4 = (undefined4 *)_Znwm(0x18);
          puVar4[5] = 0;
          *puVar4 = 0x1743b8;
          *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
          auStack_64._0_4_ = puVar4;
          auStack_68 = (undefined1  [4])(puVar4 + 3);
          if (*(char *)((int)puVar11 + 0xb) < '\0') {
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_b8,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
          }
          else {
            iStack_b0 = *(int *)(puVar11 + 1);
            uStack_b8 = *puVar11;
          }
          uStack_a0 = 0;
          uStack_a8 = 3;
          puStack_94 = (undefined4 *)_Znwm(0x18);
          *puStack_94 = 0x174328;
          *(undefined8 *)(puStack_94 + 1) = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          puStack_94[5] = iStack_b0;
          *(undefined8 *)(puStack_94 + 3) = uStack_b8;
          puStack_98 = puStack_94 + 3;
          uStack_b8 = 0;
          iStack_b0 = 0;
          uStack_1e8 = 0;
          auStack_208._1_7_ = uStack_a7;
          auStack_208[0] = uStack_a8;
          auStack_208._8_8_ = uStack_a0;
          auStack_1f8._4_4_ = puStack_94;
          auStack_1f8._0_4_ = puStack_98;
          auStack_1f8._8_8_ = 0;
          unnamed_function_7013(&uStack_80,auStack_208);
          if (iStack_b0 < 0) {
            unnamed_function_14769((undefined4)uStack_b8);
          }
          iVar5 = unnamed_function_172(auStack_48,puVar11);
          if (*(int *)(iVar5 + 0x18) != 0) {
            puVar9 = *(uint **)(iVar5 + 0x14);
            puVar10 = puVar9 + *(int *)(iVar5 + 0x18) * 4;
            uStack_d0 = 0;
            auStack_c8 = ZEXT816(0);
            uStack_e0 = 2;
            do {
              uStack_230 = CONCAT71(uStack_df,uStack_e0);
              uStack_220 = uStack_d0;
              auStack_218 = auStack_c8;
              dStack_228 = (double)*puVar9;
              dStack_d8 = dStack_228;
              unnamed_function_7013(&uStack_80,&uStack_230);
              uStack_f8 = 0;
              uStack_f0 = 0;
              uStack_e8 = 0;
              uStack_108 = 2;
              dStack_100 = (double)*(longlong *)(puVar9 + 2);
              auStack_248 = ZEXT816(0);
              uStack_238 = 0;
              auStack_258._1_7_ = uStack_107;
              auStack_258[0] = 2;
              auStack_258._8_8_ = dStack_100;
              unnamed_function_7013(&uStack_80,auStack_258);
              puVar9 = puVar9 + 4;
            } while (puVar9 != puVar10);
          }
          auStack_280._1_7_ = uStack_7f;
          auStack_280[0] = uStack_80;
          auStack_280._8_8_ = uStack_78;
          uStack_120 = uStack_70;
          piStack_11c = piStack_6c;
          if (piStack_6c != (int *)0x0) {
            piStack_6c[1] = piStack_6c[1] + 1;
          }
          uStack_118 = auStack_68;
          iStack_114 = auStack_64._0_4_;
          if (auStack_64._0_4_ != 0) {
            *(int *)(auStack_64._0_4_ + 4) = *(int *)(auStack_64._0_4_ + 4) + 1;
          }
          uStack_110 = auStack_64._4_4_;
          iStack_10c = auStack_64._8_4_;
          if (auStack_64._8_4_ != 0) {
            *(int *)(auStack_64._8_4_ + 4) = *(int *)(auStack_64._8_4_ + 4) + 1;
          }
          uStack_260 = auStack_68._8_8_;
          auStack_270._4_4_ = piStack_6c;
          auStack_270._0_4_ = uStack_70;
          auStack_270._8_4_ = auStack_68;
          auStack_270._12_4_ = auStack_64._0_4_;
          auStack_130 = auStack_280;
          unnamed_function_7013(auStack_28,auStack_280);
          uVar7 = auStack_64._8_4_;
          if (((int *)auStack_64._8_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
            iVar5 = *(int *)(uVar7 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          uVar7 = auStack_64._0_4_;
          if (((int *)auStack_64._0_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
            iVar5 = *(int *)(uVar7 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar2 = piStack_6c;
          if ((piStack_6c != (int *)0x0) &&
             (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
            iVar5 = piVar2[2];
            if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          puVar11 = (undefined8 *)((int)puVar11 + 0xc);
        } while (puVar8 != puVar11);
      }
      puVar11 = puStack_54;
      if (puStack_54 != (undefined8 *)0x0) {
        if (iStack_50 != 0) {
          iVar5 = iStack_50 * 0xc;
          do {
            if (*(char *)((int)puVar11 + iVar5 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar11 + iVar5 + -0xc));
            }
            iVar5 = iVar5 + -0xc;
          } while (iVar5 != 0);
        }
        iStack_50 = ((int)puVar11 - (int)puStack_54) / 0xc;
        unnamed_function_14769(puStack_54);
      }
    }
    uVar7 = unnamed_function_2223(auStack_28);
    if (uStack_38._4_4_ != 0) {
      uStack_30 = uStack_30 & 0xffffffff00000000;
      unnamed_function_14769(uStack_38._4_4_);
    }
    unnamed_function_1784(auStack_48);
    goto code_r0x8024e85d;
  }
  _auStack_48 = ZEXT816(0);
  uStack_30 = 0;
  uStack_38 = 0x3f800000;
  if ((param1 < uRam001e23f8) && (iVar6 = *(int *)(iRam001e23f4 + param1 * 8), iVar6 != 0)) {
    param2_00 = (undefined1 *)(iVar6 + 0x14);
code_r0x8024e242:
    unnamed_function_2226(&puStack_54,param2_00);
    if (iStack_50 != 0) {
      iVar5 = iStack_50 * 0xc;
      puVar11 = puStack_54;
      do {
        iVar6 = unnamed_function_172(param2_00,puVar11);
        _auStack_68 = ZEXT816(0);
        uStack_78 = 0;
        uStack_70 = 0;
        piStack_6c = (int *)0x0;
        uStack_80 = 4;
        puVar4 = (undefined4 *)_Znwm(0x18);
        puVar4[5] = 0;
        *puVar4 = 0x1743b8;
        *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
        auStack_64._0_4_ = puVar4;
        auStack_68 = (undefined1  [4])(puVar4 + 3);
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_168,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
        }
        else {
          iStack_160 = *(int *)(puVar11 + 1);
          uStack_168 = *puVar11;
        }
        uStack_150 = 0;
        uStack_158 = 3;
        puStack_144 = (undefined4 *)_Znwm(0x18);
        *puStack_144 = 0x174328;
        *(undefined8 *)(puStack_144 + 1) = 0;
        uStack_140 = 0;
        uStack_138 = 0;
        puStack_144[5] = iStack_160;
        *(undefined8 *)(puStack_144 + 3) = uStack_168;
        puStack_148 = puStack_144 + 3;
        uStack_168 = 0;
        iStack_160 = 0;
        uStack_288 = 0;
        auStack_2a8._1_7_ = uStack_157;
        auStack_2a8[0] = uStack_158;
        auStack_2a8._8_8_ = uStack_150;
        auStack_298._4_4_ = puStack_144;
        auStack_298._0_4_ = puStack_148;
        auStack_298._8_8_ = 0;
        unnamed_function_7013(&uStack_80,auStack_2a8);
        if (iStack_160 < 0) {
          unnamed_function_14769((undefined4)uStack_168);
        }
        uStack_180 = 0;
        uStack_178 = 0;
        uStack_170 = 0;
        uStack_190 = 2;
        dStack_188 = (double)*(uint *)(iVar6 + 0x18);
        auStack_2c0 = ZEXT816(0);
        uStack_2b0 = 0;
        auStack_2d0._1_7_ = uStack_18f;
        auStack_2d0[0] = 2;
        auStack_2d0._8_8_ = dStack_188;
        unnamed_function_7013(&uStack_80,auStack_2d0);
        uStack_1a8 = 0;
        uStack_1a0 = 0;
        uStack_198 = 0;
        uStack_1b8 = 2;
        dStack_1b0 = (double)*(longlong *)(iVar6 + 0x20);
        auStack_2e8 = ZEXT816(0);
        uStack_2d8 = 0;
        auStack_2f8._1_7_ = uStack_1b7;
        auStack_2f8[0] = 2;
        auStack_2f8._8_8_ = dStack_1b0;
        unnamed_function_7013(&uStack_80,auStack_2f8);
        auStack_320._1_7_ = uStack_7f;
        auStack_320[0] = uStack_80;
        auStack_320._8_8_ = uStack_78;
        uStack_1d0 = uStack_70;
        piStack_1cc = piStack_6c;
        if (piStack_6c != (int *)0x0) {
          piStack_6c[1] = piStack_6c[1] + 1;
        }
        uStack_1c8 = auStack_68;
        iStack_1c4 = auStack_64._0_4_;
        if (auStack_64._0_4_ != 0) {
          *(int *)(auStack_64._0_4_ + 4) = *(int *)(auStack_64._0_4_ + 4) + 1;
        }
        uStack_1c0 = auStack_64._4_4_;
        iStack_1bc = auStack_64._8_4_;
        if (auStack_64._8_4_ != 0) {
          *(int *)(auStack_64._8_4_ + 4) = *(int *)(auStack_64._8_4_ + 4) + 1;
        }
        uStack_300 = auStack_68._8_8_;
        auStack_310._4_4_ = piStack_6c;
        auStack_310._0_4_ = uStack_70;
        auStack_310._8_4_ = auStack_68;
        auStack_310._12_4_ = auStack_64._0_4_;
        auStack_1e0 = auStack_320;
        unnamed_function_7013(auStack_28,auStack_320);
        uVar7 = auStack_64._8_4_;
        if (((int *)auStack_64._8_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
          iVar6 = *(int *)(uVar7 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        uVar7 = auStack_64._0_4_;
        if (((int *)auStack_64._0_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
          iVar6 = *(int *)(uVar7 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar2 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        puVar11 = (undefined8 *)((int)puVar11 + 0xc);
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    puVar11 = puStack_54;
    if (puStack_54 != (undefined8 *)0x0) {
      if (iStack_50 != 0) {
        iVar5 = iStack_50 * 0xc;
        do {
          if (*(char *)((int)puVar11 + iVar5 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar11 + iVar5 + -0xc));
          }
          iVar5 = iVar5 + -0xc;
        } while (iVar5 != 0);
      }
      iStack_50 = ((int)puVar11 - (int)puStack_54) / 0xc;
      unnamed_function_14769(puStack_54);
    }
  }
  else {
    param2_00 = auStack_48;
    iVar5 = unnamed_function_2069(iVar5,param2_00,0x1e23dc);
    if (iVar5 != 0) goto code_r0x8024e242;
  }
  uVar7 = unnamed_function_2223(auStack_28);
  if (uStack_38._4_4_ != 0) {
    uStack_30 = uStack_30 & 0xffffffff00000000;
    unnamed_function_14769(uStack_38._4_4_);
  }
  piVar2 = (int *)iStack_40;
  while (piVar2 != (int *)0x0) {
    iVar5 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar5;
  }
  uVar3 = auStack_48._0_4_;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = stack0xffffffbc;
  _auStack_48 = auVar1 << 0x20;
  if (uVar3 != 0) {
    unnamed_function_14769(uVar3);
  }
code_r0x8024e85d:
  uVar3 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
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
  return uVar7;
}



/* F2225   WASM index 2225  Address 0x8024e96a */

void unnamed_function_2225(int *param1,int param2)

{
  undefined8 *param1_00;
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined8 uStack_50;
  undefined4 ***pppuStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 ***pppuStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined8 ***pppuStack_c;
  int *piStack_8;
  
  iStack_18 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_24 = 0;
  uStack_2c = 0;
  if (*(int *)(param2 + 0x18) == 0) {
code_r0x8024ebac:
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    iVar5 = *(int *)(param2 + 0x18) << 2;
    puVar2 = *(undefined4 **)(param2 + 0x14);
    do {
      piVar6 = (int *)*puVar2;
      iVar1 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_34 = piVar6[1];
      if (-1 < iVar1) {
        iStack_34 = iVar1;
      }
      iStack_38 = *piVar6;
      if (-1 < iVar1) {
        iStack_38 = (int)piVar6;
      }
      uStack_50 = CONCAT44(iStack_34,iStack_38);
      iVar1 = unnamed_function_2068(&uStack_50,&pppuStack_30);
      if (iVar1 == 0) {
        ppuStack_10 = (undefined4 **)((int)(undefined8 *)uStack_2c + uStack_2c._4_4_ * 0xc);
        uStack_44 = CONCAT44(&uStack_2c,piVar6);
        pppuStack_48 = &ppuStack_10;
        if (uStack_2c._4_4_ == iStack_24) {
          unnamed_function_174(&pppuStack_48);
        }
        else {
          if (*(char *)((int)piVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (ppuStack_10,*piVar6,piVar6[1]);
          }
          else {
            ppuStack_10[2] = (undefined4 *)piVar6[2];
            *(undefined8 *)ppuStack_10 = *(undefined8 *)piVar6;
          }
          ppuStack_10 = ppuStack_10 + 3;
        }
        uStack_2c = CONCAT44(((int)ppuStack_10 - (int)(undefined8 *)uStack_2c) / 0xc,
                             (undefined8 *)uStack_2c);
      }
      else {
        pppuStack_48 = pppuStack_30;
        if (*(char *)((int)piVar6 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_44,*piVar6,piVar6[1]);
        }
        else {
          iStack_3c = piVar6[2];
          uStack_44 = *(undefined8 *)piVar6;
        }
        puStack_14 = (undefined4 *)(iStack_20 + iStack_1c * 0x10);
        piStack_8 = &iStack_20;
        pppuStack_c = (undefined8 ***)&pppuStack_48;
        ppuStack_10 = &puStack_14;
        if (iStack_1c == iStack_18) {
          unnamed_function_2227(&ppuStack_10);
          puVar7 = puStack_14;
        }
        else {
          *puStack_14 = pppuStack_48;
          puStack_14[3] = iStack_3c;
          *(undefined8 *)(puStack_14 + 1) = uStack_44;
          uStack_44 = 0;
          iStack_3c = 0;
          puVar7 = puStack_14 + 4;
        }
        iStack_1c = (int)puVar7 - iStack_20 >> 4;
        if (iStack_3c < 0) {
          unnamed_function_14769((undefined4)uStack_44);
        }
      }
      puVar2 = puVar2 + 1;
      iVar5 = iVar5 + -4;
    } while (iVar5 != 0);
    if (iStack_1c == 0) goto code_r0x8024ebac;
    iVar5 = clz(iStack_1c);
    unnamed_function_2228(iStack_20,iStack_20 + iStack_1c * 0x10,&pppuStack_48,iVar5 << 1 ^ 0x3e,1);
    iVar5 = 0;
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    if (iStack_1c != 0) {
      iVar9 = iStack_1c << 4;
      pcVar3 = (char *)(iStack_20 + 0xf);
      iVar1 = 0;
      do {
        ppuStack_10 = (undefined4 **)(iVar1 + iVar5 * 0xc);
        pcVar8 = pcVar3 + -0xb;
        uStack_44 = CONCAT44(param1,pcVar8);
        pppuStack_48 = &ppuStack_10;
        if (iVar5 == param1[2]) {
          unnamed_function_174(&pppuStack_48);
        }
        else {
          if (*pcVar3 < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (ppuStack_10,*(undefined4 *)pcVar8,*(undefined4 *)(pcVar3 + -7));
          }
          else {
            ppuStack_10[2] = *(undefined4 **)(pcVar3 + -3);
            *(undefined8 *)ppuStack_10 = *(undefined8 *)pcVar8;
          }
          ppuStack_10 = ppuStack_10 + 3;
        }
        iVar1 = *param1;
        iVar5 = ((int)ppuStack_10 - iVar1) / 0xc;
        param1[1] = iVar5;
        pcVar3 = pcVar3 + 0x10;
        iVar9 = iVar9 + -0x10;
      } while (iVar9 != 0);
      goto code_r0x8024ecd7;
    }
  }
  iVar5 = 0;
  iVar1 = 0;
code_r0x8024ecd7:
  puVar4 = (undefined8 *)uStack_2c;
  if (uStack_2c._4_4_ != 0) {
    iVar9 = uStack_2c._4_4_ * 0xc;
    do {
      ppuStack_10 = (undefined4 **)(iVar1 + iVar5 * 0xc);
      uStack_44 = CONCAT44(param1,puVar4);
      pppuStack_48 = &ppuStack_10;
      if (param1[2] == iVar5) {
        unnamed_function_174(&pppuStack_48);
      }
      else {
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (ppuStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
        }
        else {
          ppuStack_10[2] = *(undefined4 **)(puVar4 + 1);
          *(undefined8 *)ppuStack_10 = *puVar4;
        }
        ppuStack_10 = ppuStack_10 + 3;
      }
      iVar1 = *param1;
      iVar5 = ((int)ppuStack_10 - iVar1) / 0xc;
      param1[1] = iVar5;
      puVar4 = (undefined8 *)((int)puVar4 + 0xc);
      iVar9 = iVar9 + -0xc;
    } while (iVar9 != 0);
    puVar4 = (undefined8 *)uStack_2c;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param1_00 = puVar4;
    if (uStack_2c._4_4_ != 0) {
      iVar5 = uStack_2c._4_4_ * 0xc;
      do {
        if (*(char *)((int)puVar4 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar5 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
      param1_00 = (undefined8 *)uStack_2c;
    }
    uStack_2c = CONCAT44(((int)puVar4 - (int)param1_00) / 0xc,(undefined8 *)uStack_2c);
    unnamed_function_14769(param1_00);
  }
  iVar5 = iStack_20;
  if (iStack_20 != 0) {
    if (iStack_1c != 0) {
      iVar1 = iStack_1c << 4;
      do {
        iVar9 = iVar5 + iVar1;
        if (*(char *)(iVar9 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
        }
        iVar1 = iVar1 + -0x10;
      } while (iVar1 != 0);
    }
    _iStack_20 = CONCAT44(iVar5 - iStack_20 >> 4,iStack_20);
    unnamed_function_14769(iStack_20);
  }
  return;
}



/* F2226   WASM index 2226  Address 0x8024ee93 */

void unnamed_function_2226(int *param1,int param2)

{
  undefined8 *param1_00;
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined8 uStack_50;
  undefined4 ***pppuStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 ***pppuStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined8 ***pppuStack_c;
  int *piStack_8;
  
  iStack_18 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_24 = 0;
  uStack_2c = 0;
  if (*(int *)(param2 + 0x18) == 0) {
code_r0x8024f0d5:
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    iVar5 = *(int *)(param2 + 0x18) << 2;
    puVar2 = *(undefined4 **)(param2 + 0x14);
    do {
      piVar6 = (int *)*puVar2;
      iVar1 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_34 = piVar6[1];
      if (-1 < iVar1) {
        iStack_34 = iVar1;
      }
      iStack_38 = *piVar6;
      if (-1 < iVar1) {
        iStack_38 = (int)piVar6;
      }
      uStack_50 = CONCAT44(iStack_34,iStack_38);
      iVar1 = unnamed_function_2068(&uStack_50,&pppuStack_30);
      if (iVar1 == 0) {
        ppuStack_10 = (undefined4 **)((int)(undefined8 *)uStack_2c + uStack_2c._4_4_ * 0xc);
        uStack_44 = CONCAT44(&uStack_2c,piVar6);
        pppuStack_48 = &ppuStack_10;
        if (uStack_2c._4_4_ == iStack_24) {
          unnamed_function_174(&pppuStack_48);
        }
        else {
          if (*(char *)((int)piVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (ppuStack_10,*piVar6,piVar6[1]);
          }
          else {
            ppuStack_10[2] = (undefined4 *)piVar6[2];
            *(undefined8 *)ppuStack_10 = *(undefined8 *)piVar6;
          }
          ppuStack_10 = ppuStack_10 + 3;
        }
        uStack_2c = CONCAT44(((int)ppuStack_10 - (int)(undefined8 *)uStack_2c) / 0xc,
                             (undefined8 *)uStack_2c);
      }
      else {
        pppuStack_48 = pppuStack_30;
        if (*(char *)((int)piVar6 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_44,*piVar6,piVar6[1]);
        }
        else {
          iStack_3c = piVar6[2];
          uStack_44 = *(undefined8 *)piVar6;
        }
        puStack_14 = (undefined4 *)(iStack_20 + iStack_1c * 0x10);
        piStack_8 = &iStack_20;
        pppuStack_c = (undefined8 ***)&pppuStack_48;
        ppuStack_10 = &puStack_14;
        if (iStack_1c == iStack_18) {
          unnamed_function_2227(&ppuStack_10);
          puVar7 = puStack_14;
        }
        else {
          *puStack_14 = pppuStack_48;
          puStack_14[3] = iStack_3c;
          *(undefined8 *)(puStack_14 + 1) = uStack_44;
          uStack_44 = 0;
          iStack_3c = 0;
          puVar7 = puStack_14 + 4;
        }
        iStack_1c = (int)puVar7 - iStack_20 >> 4;
        if (iStack_3c < 0) {
          unnamed_function_14769((undefined4)uStack_44);
        }
      }
      puVar2 = puVar2 + 1;
      iVar5 = iVar5 + -4;
    } while (iVar5 != 0);
    if (iStack_1c == 0) goto code_r0x8024f0d5;
    iVar5 = clz(iStack_1c);
    unnamed_function_2229(iStack_20,iStack_20 + iStack_1c * 0x10,&pppuStack_48,iVar5 << 1 ^ 0x3e,1);
    iVar5 = 0;
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    if (iStack_1c != 0) {
      iVar9 = iStack_1c << 4;
      pcVar3 = (char *)(iStack_20 + 0xf);
      iVar1 = 0;
      do {
        ppuStack_10 = (undefined4 **)(iVar1 + iVar5 * 0xc);
        pcVar8 = pcVar3 + -0xb;
        uStack_44 = CONCAT44(param1,pcVar8);
        pppuStack_48 = &ppuStack_10;
        if (iVar5 == param1[2]) {
          unnamed_function_174(&pppuStack_48);
        }
        else {
          if (*pcVar3 < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (ppuStack_10,*(undefined4 *)pcVar8,*(undefined4 *)(pcVar3 + -7));
          }
          else {
            ppuStack_10[2] = *(undefined4 **)(pcVar3 + -3);
            *(undefined8 *)ppuStack_10 = *(undefined8 *)pcVar8;
          }
          ppuStack_10 = ppuStack_10 + 3;
        }
        iVar1 = *param1;
        iVar5 = ((int)ppuStack_10 - iVar1) / 0xc;
        param1[1] = iVar5;
        pcVar3 = pcVar3 + 0x10;
        iVar9 = iVar9 + -0x10;
      } while (iVar9 != 0);
      goto code_r0x8024f200;
    }
  }
  iVar5 = 0;
  iVar1 = 0;
code_r0x8024f200:
  puVar4 = (undefined8 *)uStack_2c;
  if (uStack_2c._4_4_ != 0) {
    iVar9 = uStack_2c._4_4_ * 0xc;
    do {
      ppuStack_10 = (undefined4 **)(iVar1 + iVar5 * 0xc);
      uStack_44 = CONCAT44(param1,puVar4);
      pppuStack_48 = &ppuStack_10;
      if (param1[2] == iVar5) {
        unnamed_function_174(&pppuStack_48);
      }
      else {
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (ppuStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
        }
        else {
          ppuStack_10[2] = *(undefined4 **)(puVar4 + 1);
          *(undefined8 *)ppuStack_10 = *puVar4;
        }
        ppuStack_10 = ppuStack_10 + 3;
      }
      iVar1 = *param1;
      iVar5 = ((int)ppuStack_10 - iVar1) / 0xc;
      param1[1] = iVar5;
      puVar4 = (undefined8 *)((int)puVar4 + 0xc);
      iVar9 = iVar9 + -0xc;
    } while (iVar9 != 0);
    puVar4 = (undefined8 *)uStack_2c;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param1_00 = puVar4;
    if (uStack_2c._4_4_ != 0) {
      iVar5 = uStack_2c._4_4_ * 0xc;
      do {
        if (*(char *)((int)puVar4 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar5 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
      param1_00 = (undefined8 *)uStack_2c;
    }
    uStack_2c = CONCAT44(((int)puVar4 - (int)param1_00) / 0xc,(undefined8 *)uStack_2c);
    unnamed_function_14769(param1_00);
  }
  iVar5 = iStack_20;
  if (iStack_20 != 0) {
    if (iStack_1c != 0) {
      iVar1 = iStack_1c << 4;
      do {
        iVar9 = iVar5 + iVar1;
        if (*(char *)(iVar9 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
        }
        iVar1 = iVar1 + -0x10;
      } while (iVar1 != 0);
    }
    _iStack_20 = CONCAT44(iVar5 - iStack_20 >> 4,iStack_20);
    unnamed_function_14769(iStack_20);
  }
  return;
}



/* F2227   WASM index 2227  Address 0x8024f3bc */

void unnamed_function_2227(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0xfffffff < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined4 *)param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar3 = 0xfffffff;
  if ((uint)piVar1[2] < 0x7ffffff) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar5 = 0;
  }
  else {
    if (0xfffffff < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar3 << 4);
  }
  puVar6 = (undefined4 *)(iVar5 + iVar2 * 0x10);
  *puVar6 = *puVar4;
  puVar6[3] = puVar4[3];
  *(undefined8 *)(puVar6 + 1) = *(undefined8 *)(puVar4 + 1);
  puVar4[3] = 0;
  *(undefined8 *)(puVar4 + 1) = 0;
  iVar5 = piVar1[1];
  iVar8 = iVar5 * 0x10;
  iVar2 = *piVar1;
  if (iVar8 != 0) {
    memory_copy(0,0,iVar8,iVar2,puVar6 + iVar5 * -4);
  }
  piVar1[1] = iVar8 + 0x10 >> 4;
  *piVar1 = (int)(puVar6 + iVar5 * -4);
  piVar1[2] = uVar3;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  *(undefined4 **)*param1 = puVar6 + 4;
  return;
}



/* F2228   WASM index 2228  Address 0x8024f4bd */

void unnamed_function_2228(uint *param1,uint *param2,undefined4 param3,int param4,uint param5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined8 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar5 = param4 + -1;
code_r0x8024f4e0:
  do {
    uVar6 = (int)param2 - (int)param1 >> 4;
    if (uVar6 == 0) {
      return;
    }
    if (uVar6 == 1) {
      return;
    }
    if (uVar6 == 2) {
      uVar6 = param2[-4];
      uVar12 = *param1;
      if (uVar12 <= uVar6) {
        return;
      }
      *param1 = uVar6;
      param2[-4] = uVar12;
      uVar6 = param1[3];
      uVar15 = *(undefined8 *)(param1 + 1);
      *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + -3);
      param1[3] = param2[-1];
      param2[-1] = uVar6;
      *(undefined8 *)(param2 + -3) = uVar15;
      return;
    }
    if (uVar6 == 3) {
      puVar2 = param2 + -4;
      uVar6 = *puVar2;
      uVar12 = param1[4];
      uVar13 = *param1;
      if (uVar12 < uVar13) {
        puVar1 = param1 + 1;
        if (uVar6 < uVar12) {
          *param1 = uVar6;
          *puVar2 = uVar13;
          uVar6 = param1[3];
          uVar15 = *(undefined8 *)puVar1;
          *(undefined8 *)puVar1 = *(undefined8 *)(param2 + -3);
          param1[3] = param2[-1];
          param2[-1] = uVar6;
          *(undefined8 *)(param2 + -3) = uVar15;
        }
        else {
          param1[4] = uVar13;
          *param1 = uVar12;
          uVar15 = *(undefined8 *)puVar1;
          uVar6 = param1[3];
          param1[3] = param1[7];
          *(undefined8 *)puVar1 = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = uVar15;
          param1[7] = uVar6;
          if (*puVar2 < uVar13) {
            param1[4] = *puVar2;
            *puVar2 = uVar13;
            uVar6 = param1[7];
            uVar15 = *(undefined8 *)(param1 + 5);
            *(undefined8 *)(param1 + 5) = *(undefined8 *)(param2 + -3);
            param1[7] = param2[-1];
            param2[-1] = uVar6;
            *(undefined8 *)(param2 + -3) = uVar15;
          }
        }
      }
      else if (uVar6 < uVar12) {
        param1[4] = uVar6;
        *puVar2 = uVar12;
        uVar6 = param1[7];
        uVar15 = *(undefined8 *)(param1 + 5);
        *(undefined8 *)(param1 + 5) = *(undefined8 *)(param2 + -3);
        param1[7] = param2[-1];
        param2[-1] = uVar6;
        *(undefined8 *)(param2 + -3) = uVar15;
        uVar6 = param1[4];
        if (uVar6 < *param1) {
          param1[4] = *param1;
          *param1 = uVar6;
          uVar15 = *(undefined8 *)(param1 + 1);
          uVar6 = param1[3];
          param1[3] = param1[7];
          *(undefined8 *)(param1 + 1) = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = uVar15;
          param1[7] = uVar6;
        }
      }
      return;
    }
    if (uVar6 == 4) {
      unnamed_function_2243(param1,param1 + 4,param1 + 8,param2 + -4);
      return;
    }
    if (uVar6 == 5) {
      unnamed_function_2243(param1,param1 + 4,param1 + 8,param1 + 0xc);
      uVar6 = param2[-4];
      uVar12 = param1[0xc];
      if (uVar12 <= uVar6) {
        return;
      }
      param1[0xc] = uVar6;
      param2[-4] = uVar12;
      uVar6 = param1[0xf];
      uVar15 = *(undefined8 *)(param1 + 0xd);
      *(undefined8 *)(param1 + 0xd) = *(undefined8 *)(param2 + -3);
      param1[0xf] = param2[-1];
      param2[-1] = uVar6;
      *(undefined8 *)(param2 + -3) = uVar15;
      uVar6 = param1[0xc];
      if (param1[8] <= uVar6) {
        return;
      }
      param1[0xc] = param1[8];
      param1[8] = uVar6;
      uVar15 = *(undefined8 *)(param1 + 0xd);
      *(undefined8 *)(param1 + 0xd) = *(undefined8 *)(param1 + 9);
      *(undefined8 *)(param1 + 9) = uVar15;
      uVar12 = param1[0xf];
      param1[0xf] = param1[0xb];
      param1[0xb] = uVar12;
      if (param1[4] <= uVar6) {
        return;
      }
      param1[8] = param1[4];
      param1[4] = uVar6;
      uVar15 = *(undefined8 *)(param1 + 9);
      *(undefined8 *)(param1 + 9) = *(undefined8 *)(param1 + 5);
      *(undefined8 *)(param1 + 5) = uVar15;
      uVar12 = param1[0xb];
      param1[0xb] = param1[7];
      param1[7] = uVar12;
      if (*param1 <= uVar6) {
        return;
      }
      param1[4] = *param1;
      *param1 = uVar6;
      uVar15 = *(undefined8 *)(param1 + 1);
      uVar6 = param1[3];
      param1[3] = param1[7];
      *(undefined8 *)(param1 + 1) = *(undefined8 *)(param1 + 5);
      *(undefined8 *)(param1 + 5) = uVar15;
      param1[7] = uVar6;
      return;
    }
    if ((int)uVar6 < 0x18) {
      puVar2 = param1 + 4;
      if ((param5 & 1) == 0) {
        if (param1 == param2 || puVar2 == param2) {
          return;
        }
        do {
          uVar6 = *puVar2;
          if (uVar6 < *param1) {
            uVar12 = param1[6];
            uVar13 = param1[5];
            param1[5] = 0;
            param1[6] = 0;
            uVar10 = param1[7];
            param1[7] = 0;
            *puVar2 = *param1;
            if (*(char *)((int)puVar2 + 0xf) < '\0') {
              unnamed_function_14769(puVar2[1]);
            }
            puVar2[3] = param1[3];
            *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(param1 + 1);
            *(undefined1 *)(param1 + 1) = 0;
            *(undefined1 *)((int)param1 + 0xf) = 0;
            uVar11 = param1[-4];
            puVar1 = param1;
            while (uVar6 < uVar11) {
              *puVar1 = uVar11;
              uVar15 = *(undefined8 *)(puVar1 + -3);
              *(undefined1 *)(puVar1 + -3) = 0;
              *(undefined8 *)(puVar1 + 1) = uVar15;
              *(undefined1 *)((int)puVar1 + -1) = 0;
              puVar1[3] = puVar1[-1];
              uVar11 = puVar1[-8];
              puVar1 = puVar1 + -4;
            }
            puVar1[1] = uVar13;
            *puVar1 = uVar6;
            puVar1[2] = uVar12;
            puVar1[3] = uVar10;
          }
          param1 = param1 + 4;
          puVar2 = puVar2 + 4;
        } while (puVar2 != param2);
        return;
      }
      if (param1 == param2 || puVar2 == param2) {
        return;
      }
      iVar5 = 0;
      puVar1 = param1;
      do {
        uVar6 = puVar1[4];
        if (uVar6 < *puVar1) {
          uVar12 = puVar1[6];
          uVar13 = puVar1[5];
          puVar1[5] = 0;
          puVar1[6] = 0;
          uVar10 = puVar1[7];
          puVar1[7] = 0;
          *puVar2 = *puVar1;
          if (*(char *)((int)puVar2 + 0xf) < '\0') {
            unnamed_function_14769(puVar2[1]);
          }
          puVar2[3] = puVar1[3];
          *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar1 + 1);
          *(undefined1 *)(puVar1 + 1) = 0;
          *(undefined1 *)((int)puVar1 + 0xf) = 0;
          puVar9 = puVar1 + 1;
          puVar7 = param1;
          if (param1 != puVar1) {
            uVar11 = puVar1[-4];
            puVar7 = puVar1;
            if (uVar6 < uVar11) {
              *puVar1 = uVar11;
              puVar9 = puVar1 + -3;
              uVar15 = *(undefined8 *)puVar9;
              *(undefined1 *)puVar9 = 0;
              *(undefined8 *)(puVar1 + 1) = uVar15;
              *(undefined1 *)((int)puVar1 + -1) = 0;
              puVar1[3] = puVar1[-1];
              iVar3 = iVar5;
              puVar7 = param1;
              if (param1 != puVar1 + -4) {
                do {
                  puVar7 = (uint *)((int)param1 + iVar3 + -0x10);
                  uVar11 = *(uint *)((int)param1 + iVar3 + -0x20);
                  if (uVar11 <= uVar6) {
                    puVar9 = (uint *)((int)param1 + iVar3 + -0xc);
                    goto code_r0x8024fa5a;
                  }
                  *puVar7 = uVar11;
                  puVar8 = (undefined8 *)((int)param1 + iVar3 + -0x1c);
                  uVar15 = *puVar8;
                  *(undefined1 *)puVar8 = 0;
                  *(undefined8 *)((int)param1 + iVar3 + -0xc) = uVar15;
                  *(undefined1 *)((int)param1 + iVar3 + -0x11) = 0;
                  *(undefined4 *)((int)param1 + iVar3 + -4) =
                       *(undefined4 *)((int)param1 + iVar3 + -0x14);
                  iVar3 = iVar3 + -0x10;
                } while (iVar3 != 0x10);
                puVar9 = param1 + 1;
                puVar7 = param1;
              }
            }
          }
code_r0x8024fa5a:
          *puVar7 = uVar6;
          *puVar9 = uVar13;
          puVar7[3] = uVar10;
          puVar7[2] = uVar12;
        }
        iVar5 = iVar5 + 0x10;
        puVar7 = puVar2 + 4;
        puVar1 = puVar2;
        puVar2 = puVar7;
        if (puVar7 == param2) {
          return;
        }
      } while( true );
    }
    if (iVar5 == -1) {
      if (param1 == param2) {
        return;
      }
      unnamed_function_2244(param1,param2,param2);
      return;
    }
    puVar2 = param1 + (uVar6 & 0x1ffffffe) * 2;
    puVar1 = param2 + -4;
    uVar12 = *puVar1;
    if (uVar6 < 0x81) {
      uVar6 = *param1;
      uVar13 = *puVar2;
      if (uVar6 < uVar13) {
        puVar7 = puVar2 + 1;
        if (uVar12 < uVar6) {
          *puVar2 = uVar12;
          *puVar1 = uVar13;
          uStack_8 = puVar2[3];
          uStack_10 = *(undefined8 *)puVar7;
          puVar2[3] = param2[-1];
          *(undefined8 *)puVar7 = *(undefined8 *)(param2 + -3);
          param2[-1] = uStack_8;
          *(undefined8 *)(param2 + -3) = uStack_10;
        }
        else {
          *puVar2 = uVar6;
          *param1 = uVar13;
          uStack_10 = *(undefined8 *)puVar7;
          uStack_8 = puVar2[3];
          puVar2[3] = param1[3];
          *(undefined8 *)puVar7 = *(undefined8 *)(param1 + 1);
          param1[3] = uStack_8;
          *(undefined8 *)(param1 + 1) = uStack_10;
          uVar6 = *param1;
          if (*puVar1 < uVar6) {
            *param1 = *puVar1;
            *puVar1 = uVar6;
            uStack_8 = param1[3];
            uStack_10 = *(undefined8 *)(param1 + 1);
            *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + -3);
            param1[3] = param2[-1];
            param2[-1] = uStack_8;
            *(undefined8 *)(param2 + -3) = uStack_10;
          }
        }
      }
      else if (uVar12 < uVar6) {
        *param1 = uVar12;
        *puVar1 = uVar6;
        uStack_8 = param1[3];
        uStack_10 = *(undefined8 *)(param1 + 1);
        *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + -3);
        param1[3] = param2[-1];
        param2[-1] = uStack_8;
        *(undefined8 *)(param2 + -3) = uStack_10;
        uVar6 = *puVar2;
        if (*param1 < uVar6) {
          *puVar2 = *param1;
          *param1 = uVar6;
          uStack_10 = *(undefined8 *)(puVar2 + 1);
          uStack_8 = puVar2[3];
          puVar2[3] = param1[3];
          *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(param1 + 1);
          param1[3] = uStack_8;
          *(undefined8 *)(param1 + 1) = uStack_10;
        }
      }
    }
    else {
      uVar6 = *puVar2;
      uVar13 = *param1;
      if (uVar6 < uVar13) {
        puVar7 = param1 + 1;
        if (uVar12 < uVar6) {
          *param1 = uVar12;
          *puVar1 = uVar13;
          uVar6 = param1[3];
          uVar15 = *(undefined8 *)puVar7;
          *(undefined8 *)puVar7 = *(undefined8 *)(param2 + -3);
          param1[3] = param2[-1];
          param2[-1] = uVar6;
          *(undefined8 *)(param2 + -3) = uVar15;
        }
        else {
          *param1 = uVar6;
          *puVar2 = uVar13;
          uVar6 = param1[3];
          uVar15 = *(undefined8 *)puVar7;
          *(undefined8 *)puVar7 = *(undefined8 *)(puVar2 + 1);
          param1[3] = puVar2[3];
          puVar2[3] = uVar6;
          *(undefined8 *)(puVar2 + 1) = uVar15;
          uVar6 = *puVar2;
          if (*puVar1 < uVar6) {
            *puVar2 = *puVar1;
            *puVar1 = uVar6;
            uVar6 = puVar2[3];
            uVar15 = *(undefined8 *)(puVar2 + 1);
            puVar2[3] = param2[-1];
            *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(param2 + -3);
            param2[-1] = uVar6;
            *(undefined8 *)(param2 + -3) = uVar15;
          }
        }
      }
      else if (uVar12 < uVar6) {
        *puVar2 = uVar12;
        *puVar1 = uVar6;
        uVar6 = puVar2[3];
        uVar15 = *(undefined8 *)(puVar2 + 1);
        puVar2[3] = param2[-1];
        *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(param2 + -3);
        param2[-1] = uVar6;
        *(undefined8 *)(param2 + -3) = uVar15;
        uVar6 = *param1;
        if (*puVar2 < uVar6) {
          *param1 = *puVar2;
          *puVar2 = uVar6;
          uVar6 = param1[3];
          uVar15 = *(undefined8 *)(param1 + 1);
          *(undefined8 *)(param1 + 1) = *(undefined8 *)(puVar2 + 1);
          param1[3] = puVar2[3];
          puVar2[3] = uVar6;
          *(undefined8 *)(puVar2 + 1) = uVar15;
        }
      }
      puVar1 = param2 + -8;
      uVar6 = *puVar1;
      puVar7 = puVar2 + -4;
      uVar12 = *puVar7;
      uVar13 = param1[4];
      if (uVar12 < uVar13) {
        puVar9 = param1 + 5;
        if (uVar6 < uVar12) {
          param1[4] = uVar6;
          *puVar1 = uVar13;
          uVar6 = param1[7];
          uVar15 = *(undefined8 *)puVar9;
          *(undefined8 *)puVar9 = *(undefined8 *)(param2 + -7);
          param1[7] = param2[-5];
          param2[-5] = uVar6;
          *(undefined8 *)(param2 + -7) = uVar15;
        }
        else {
          param1[4] = uVar12;
          *puVar7 = uVar13;
          uVar6 = param1[7];
          uVar15 = *(undefined8 *)puVar9;
          puVar14 = puVar2 + -3;
          *(undefined8 *)puVar9 = *(undefined8 *)puVar14;
          param1[7] = puVar2[-1];
          puVar2[-1] = uVar6;
          *(undefined8 *)puVar14 = uVar15;
          uVar6 = *puVar7;
          if (*puVar1 < uVar6) {
            *puVar7 = *puVar1;
            *puVar1 = uVar6;
            uVar6 = puVar2[-1];
            uVar15 = *(undefined8 *)puVar14;
            puVar2[-1] = param2[-5];
            *(undefined8 *)puVar14 = *(undefined8 *)(param2 + -7);
            param2[-5] = uVar6;
            *(undefined8 *)(param2 + -7) = uVar15;
          }
        }
      }
      else if (uVar6 < uVar12) {
        *puVar7 = uVar6;
        *puVar1 = uVar12;
        puVar1 = puVar2 + -3;
        uVar6 = puVar2[-1];
        uVar15 = *(undefined8 *)puVar1;
        puVar2[-1] = param2[-5];
        *(undefined8 *)puVar1 = *(undefined8 *)(param2 + -7);
        param2[-5] = uVar6;
        *(undefined8 *)(param2 + -7) = uVar15;
        uVar6 = param1[4];
        if (*puVar7 < uVar6) {
          param1[4] = *puVar7;
          *puVar7 = uVar6;
          uVar6 = param1[7];
          uVar15 = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = *(undefined8 *)puVar1;
          param1[7] = puVar2[-1];
          puVar2[-1] = uVar6;
          *(undefined8 *)puVar1 = uVar15;
        }
      }
      puVar1 = param2 + -0xc;
      uVar6 = *puVar1;
      uVar12 = puVar2[4];
      uVar13 = param1[8];
      if (uVar12 < uVar13) {
        puVar9 = param1 + 9;
        if (uVar6 < uVar12) {
          param1[8] = uVar6;
          *puVar1 = uVar13;
          uVar6 = param1[0xb];
          uVar15 = *(undefined8 *)puVar9;
          *(undefined8 *)puVar9 = *(undefined8 *)(param2 + -0xb);
          param1[0xb] = param2[-9];
          param2[-9] = uVar6;
          *(undefined8 *)(param2 + -0xb) = uVar15;
        }
        else {
          param1[8] = uVar12;
          puVar2[4] = uVar13;
          uVar6 = param1[0xb];
          uVar15 = *(undefined8 *)puVar9;
          *(undefined8 *)puVar9 = *(undefined8 *)(puVar2 + 5);
          param1[0xb] = puVar2[7];
          puVar2[7] = uVar6;
          *(undefined8 *)(puVar2 + 5) = uVar15;
          uVar6 = puVar2[4];
          if (*puVar1 < uVar6) {
            puVar2[4] = *puVar1;
            *puVar1 = uVar6;
            uVar6 = puVar2[7];
            uVar15 = *(undefined8 *)(puVar2 + 5);
            puVar2[7] = param2[-9];
            *(undefined8 *)(puVar2 + 5) = *(undefined8 *)(param2 + -0xb);
            param2[-9] = uVar6;
            *(undefined8 *)(param2 + -0xb) = uVar15;
          }
        }
      }
      else if (uVar6 < uVar12) {
        puVar2[4] = uVar6;
        *puVar1 = uVar12;
        uVar6 = puVar2[7];
        uVar15 = *(undefined8 *)(puVar2 + 5);
        puVar2[7] = param2[-9];
        *(undefined8 *)(puVar2 + 5) = *(undefined8 *)(param2 + -0xb);
        param2[-9] = uVar6;
        *(undefined8 *)(param2 + -0xb) = uVar15;
        uVar6 = param1[8];
        if (puVar2[4] < uVar6) {
          param1[8] = puVar2[4];
          puVar2[4] = uVar6;
          uVar6 = param1[0xb];
          uVar15 = *(undefined8 *)(param1 + 9);
          *(undefined8 *)(param1 + 9) = *(undefined8 *)(puVar2 + 5);
          param1[0xb] = puVar2[7];
          puVar2[7] = uVar6;
          *(undefined8 *)(puVar2 + 5) = uVar15;
        }
      }
      uVar6 = puVar2[4];
      uVar12 = *puVar2;
      uVar13 = *puVar7;
      if (uVar12 < uVar13) {
        puVar1 = puVar2 + -3;
        if (uVar6 < uVar12) {
          puVar2[4] = uVar13;
          *puVar7 = uVar6;
          uVar6 = puVar2[-1];
          uVar15 = *(undefined8 *)puVar1;
          *(undefined8 *)puVar1 = *(undefined8 *)(puVar2 + 5);
          puVar2[-1] = puVar2[7];
          *(undefined8 *)(puVar2 + 5) = uVar15;
          puVar2[7] = uVar6;
        }
        else {
          *puVar2 = uVar13;
          *puVar7 = uVar12;
          uVar6 = puVar2[-1];
          uVar15 = *(undefined8 *)puVar1;
          *(undefined8 *)puVar1 = *(undefined8 *)(puVar2 + 1);
          puVar2[-1] = puVar2[3];
          *(undefined8 *)(puVar2 + 1) = uVar15;
          puVar2[3] = uVar6;
          uVar6 = puVar2[4];
          if (uVar6 < *puVar2) {
            puVar2[4] = *puVar2;
            *puVar2 = uVar6;
            uVar6 = puVar2[3];
            uVar15 = *(undefined8 *)(puVar2 + 1);
            *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar2 + 5);
            puVar2[3] = puVar2[7];
            *(undefined8 *)(puVar2 + 5) = uVar15;
            puVar2[7] = uVar6;
          }
        }
      }
      else if (uVar6 < uVar12) {
        puVar2[4] = uVar12;
        *puVar2 = uVar6;
        uVar6 = puVar2[3];
        uVar15 = *(undefined8 *)(puVar2 + 1);
        *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar2 + 5);
        puVar2[3] = puVar2[7];
        *(undefined8 *)(puVar2 + 5) = uVar15;
        puVar2[7] = uVar6;
        uVar6 = *puVar2;
        if (uVar6 < *puVar7) {
          *puVar2 = *puVar7;
          *puVar7 = uVar6;
          uVar6 = puVar2[-1];
          uVar15 = *(undefined8 *)(puVar2 + -3);
          *(undefined8 *)(puVar2 + -3) = *(undefined8 *)(puVar2 + 1);
          puVar2[-1] = puVar2[3];
          *(undefined8 *)(puVar2 + 1) = uVar15;
          puVar2[3] = uVar6;
        }
      }
      uVar6 = *param1;
      *param1 = *puVar2;
      *puVar2 = uVar6;
      uStack_8 = param1[3];
      uStack_10 = *(undefined8 *)(param1 + 1);
      *(undefined8 *)(param1 + 1) = *(undefined8 *)(puVar2 + 1);
      param1[3] = puVar2[3];
      puVar2[3] = uStack_8;
      *(undefined8 *)(puVar2 + 1) = uStack_10;
    }
    if (((param5 & 1) == 0) && (*param1 <= param1[-4])) {
      param5 = 0;
      param1 = (uint *)unnamed_function_2245(param1,param2);
      iVar5 = iVar5 + -1;
      goto code_r0x8024f4e0;
    }
    unnamed_function_2246(&uStack_10,param1,param2);
    puVar2 = (uint *)uStack_10;
    if (uStack_10._4_1_ == '\x01') {
      iVar3 = unnamed_function_2247(param1,(uint *)uStack_10);
      puVar1 = puVar2 + 4;
      iVar4 = unnamed_function_2247(puVar1,param2);
      if (iVar4 == 0) {
        if (iVar3 == 0) goto code_r0x80250632;
      }
      else {
        puVar1 = param1;
        param2 = puVar2;
        if (iVar3 != 0) {
          return;
        }
      }
    }
    else {
code_r0x80250632:
      unnamed_function_2228(param1,puVar2,param3,iVar5,param5 & 1);
      param5 = 0;
      puVar1 = puVar2 + 4;
    }
    iVar5 = iVar5 + -1;
    param1 = puVar1;
  } while( true );
}



/* F2229   WASM index 2229  Address 0x8025067d */

void unnamed_function_2229(uint *param1,uint *param2,undefined4 param3,int param4,uint param5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined8 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar5 = param4 + -1;
code_r0x802506a0:
  do {
    uVar6 = (int)param2 - (int)param1 >> 4;
    if (uVar6 == 0) {
      return;
    }
    if (uVar6 == 1) {
      return;
    }
    if (uVar6 == 2) {
      uVar6 = param2[-4];
      uVar12 = *param1;
      if (uVar12 <= uVar6) {
        return;
      }
      *param1 = uVar6;
      param2[-4] = uVar12;
      uVar6 = param1[3];
      uVar15 = *(undefined8 *)(param1 + 1);
      *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + -3);
      param1[3] = param2[-1];
      param2[-1] = uVar6;
      *(undefined8 *)(param2 + -3) = uVar15;
      return;
    }
    if (uVar6 == 3) {
      puVar2 = param2 + -4;
      uVar6 = *puVar2;
      uVar12 = param1[4];
      uVar13 = *param1;
      if (uVar12 < uVar13) {
        puVar1 = param1 + 1;
        if (uVar6 < uVar12) {
          *param1 = uVar6;
          *puVar2 = uVar13;
          uVar6 = param1[3];
          uVar15 = *(undefined8 *)puVar1;
          *(undefined8 *)puVar1 = *(undefined8 *)(param2 + -3);
          param1[3] = param2[-1];
          param2[-1] = uVar6;
          *(undefined8 *)(param2 + -3) = uVar15;
        }
        else {
          param1[4] = uVar13;
          *param1 = uVar12;
          uVar15 = *(undefined8 *)puVar1;
          uVar6 = param1[3];
          param1[3] = param1[7];
          *(undefined8 *)puVar1 = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = uVar15;
          param1[7] = uVar6;
          if (*puVar2 < uVar13) {
            param1[4] = *puVar2;
            *puVar2 = uVar13;
            uVar6 = param1[7];
            uVar15 = *(undefined8 *)(param1 + 5);
            *(undefined8 *)(param1 + 5) = *(undefined8 *)(param2 + -3);
            param1[7] = param2[-1];
            param2[-1] = uVar6;
            *(undefined8 *)(param2 + -3) = uVar15;
          }
        }
      }
      else if (uVar6 < uVar12) {
        param1[4] = uVar6;
        *puVar2 = uVar12;
        uVar6 = param1[7];
        uVar15 = *(undefined8 *)(param1 + 5);
        *(undefined8 *)(param1 + 5) = *(undefined8 *)(param2 + -3);
        param1[7] = param2[-1];
        param2[-1] = uVar6;
        *(undefined8 *)(param2 + -3) = uVar15;
        uVar6 = param1[4];
        if (uVar6 < *param1) {
          param1[4] = *param1;
          *param1 = uVar6;
          uVar15 = *(undefined8 *)(param1 + 1);
          uVar6 = param1[3];
          param1[3] = param1[7];
          *(undefined8 *)(param1 + 1) = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = uVar15;
          param1[7] = uVar6;
        }
      }
      return;
    }
    if (uVar6 == 4) {
      unnamed_function_2243(param1,param1 + 4,param1 + 8,param2 + -4);
      return;
    }
    if (uVar6 == 5) {
      unnamed_function_2243(param1,param1 + 4,param1 + 8,param1 + 0xc);
      uVar6 = param2[-4];
      uVar12 = param1[0xc];
      if (uVar12 <= uVar6) {
        return;
      }
      param1[0xc] = uVar6;
      param2[-4] = uVar12;
      uVar6 = param1[0xf];
      uVar15 = *(undefined8 *)(param1 + 0xd);
      *(undefined8 *)(param1 + 0xd) = *(undefined8 *)(param2 + -3);
      param1[0xf] = param2[-1];
      param2[-1] = uVar6;
      *(undefined8 *)(param2 + -3) = uVar15;
      uVar6 = param1[0xc];
      if (param1[8] <= uVar6) {
        return;
      }
      param1[0xc] = param1[8];
      param1[8] = uVar6;
      uVar15 = *(undefined8 *)(param1 + 0xd);
      *(undefined8 *)(param1 + 0xd) = *(undefined8 *)(param1 + 9);
      *(undefined8 *)(param1 + 9) = uVar15;
      uVar12 = param1[0xf];
      param1[0xf] = param1[0xb];
      param1[0xb] = uVar12;
      if (param1[4] <= uVar6) {
        return;
      }
      param1[8] = param1[4];
      param1[4] = uVar6;
      uVar15 = *(undefined8 *)(param1 + 9);
      *(undefined8 *)(param1 + 9) = *(undefined8 *)(param1 + 5);
      *(undefined8 *)(param1 + 5) = uVar15;
      uVar12 = param1[0xb];
      param1[0xb] = param1[7];
      param1[7] = uVar12;
      if (*param1 <= uVar6) {
        return;
      }
      param1[4] = *param1;
      *param1 = uVar6;
      uVar15 = *(undefined8 *)(param1 + 1);
      uVar6 = param1[3];
      param1[3] = param1[7];
      *(undefined8 *)(param1 + 1) = *(undefined8 *)(param1 + 5);
      *(undefined8 *)(param1 + 5) = uVar15;
      param1[7] = uVar6;
      return;
    }
    if ((int)uVar6 < 0x18) {
      puVar2 = param1 + 4;
      if ((param5 & 1) == 0) {
        if (param1 == param2 || puVar2 == param2) {
          return;
        }
        do {
          uVar6 = *puVar2;
          if (uVar6 < *param1) {
            uVar12 = param1[6];
            uVar13 = param1[5];
            param1[5] = 0;
            param1[6] = 0;
            uVar10 = param1[7];
            param1[7] = 0;
            *puVar2 = *param1;
            if (*(char *)((int)puVar2 + 0xf) < '\0') {
              unnamed_function_14769(puVar2[1]);
            }
            puVar2[3] = param1[3];
            *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(param1 + 1);
            *(undefined1 *)(param1 + 1) = 0;
            *(undefined1 *)((int)param1 + 0xf) = 0;
            uVar11 = param1[-4];
            puVar1 = param1;
            while (uVar6 < uVar11) {
              *puVar1 = uVar11;
              uVar15 = *(undefined8 *)(puVar1 + -3);
              *(undefined1 *)(puVar1 + -3) = 0;
              *(undefined8 *)(puVar1 + 1) = uVar15;
              *(undefined1 *)((int)puVar1 + -1) = 0;
              puVar1[3] = puVar1[-1];
              uVar11 = puVar1[-8];
              puVar1 = puVar1 + -4;
            }
            puVar1[1] = uVar13;
            *puVar1 = uVar6;
            puVar1[2] = uVar12;
            puVar1[3] = uVar10;
          }
          param1 = param1 + 4;
          puVar2 = puVar2 + 4;
        } while (puVar2 != param2);
        return;
      }
      if (param1 == param2 || puVar2 == param2) {
        return;
      }
      iVar5 = 0;
      puVar1 = param1;
      do {
        uVar6 = puVar1[4];
        if (uVar6 < *puVar1) {
          uVar12 = puVar1[6];
          uVar13 = puVar1[5];
          puVar1[5] = 0;
          puVar1[6] = 0;
          uVar10 = puVar1[7];
          puVar1[7] = 0;
          *puVar2 = *puVar1;
          if (*(char *)((int)puVar2 + 0xf) < '\0') {
            unnamed_function_14769(puVar2[1]);
          }
          puVar2[3] = puVar1[3];
          *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar1 + 1);
          *(undefined1 *)(puVar1 + 1) = 0;
          *(undefined1 *)((int)puVar1 + 0xf) = 0;
          puVar9 = puVar1 + 1;
          puVar7 = param1;
          if (param1 != puVar1) {
            uVar11 = puVar1[-4];
            puVar7 = puVar1;
            if (uVar6 < uVar11) {
              *puVar1 = uVar11;
              puVar9 = puVar1 + -3;
              uVar15 = *(undefined8 *)puVar9;
              *(undefined1 *)puVar9 = 0;
              *(undefined8 *)(puVar1 + 1) = uVar15;
              *(undefined1 *)((int)puVar1 + -1) = 0;
              puVar1[3] = puVar1[-1];
              iVar3 = iVar5;
              puVar7 = param1;
              if (param1 != puVar1 + -4) {
                do {
                  puVar7 = (uint *)((int)param1 + iVar3 + -0x10);
                  uVar11 = *(uint *)((int)param1 + iVar3 + -0x20);
                  if (uVar11 <= uVar6) {
                    puVar9 = (uint *)((int)param1 + iVar3 + -0xc);
                    goto code_r0x80250c1a;
                  }
                  *puVar7 = uVar11;
                  puVar8 = (undefined8 *)((int)param1 + iVar3 + -0x1c);
                  uVar15 = *puVar8;
                  *(undefined1 *)puVar8 = 0;
                  *(undefined8 *)((int)param1 + iVar3 + -0xc) = uVar15;
                  *(undefined1 *)((int)param1 + iVar3 + -0x11) = 0;
                  *(undefined4 *)((int)param1 + iVar3 + -4) =
                       *(undefined4 *)((int)param1 + iVar3 + -0x14);
                  iVar3 = iVar3 + -0x10;
                } while (iVar3 != 0x10);
                puVar9 = param1 + 1;
                puVar7 = param1;
              }
            }
          }
code_r0x80250c1a:
          *puVar7 = uVar6;
          *puVar9 = uVar13;
          puVar7[3] = uVar10;
          puVar7[2] = uVar12;
        }
        iVar5 = iVar5 + 0x10;
        puVar7 = puVar2 + 4;
        puVar1 = puVar2;
        puVar2 = puVar7;
        if (puVar7 == param2) {
          return;
        }
      } while( true );
    }
    if (iVar5 == -1) {
      if (param1 == param2) {
        return;
      }
      unnamed_function_2244(param1,param2,param2);
      return;
    }
    puVar2 = param1 + (uVar6 & 0x1ffffffe) * 2;
    puVar1 = param2 + -4;
    uVar12 = *puVar1;
    if (uVar6 < 0x81) {
      uVar6 = *param1;
      uVar13 = *puVar2;
      if (uVar6 < uVar13) {
        puVar7 = puVar2 + 1;
        if (uVar12 < uVar6) {
          *puVar2 = uVar12;
          *puVar1 = uVar13;
          uStack_8 = puVar2[3];
          uStack_10 = *(undefined8 *)puVar7;
          puVar2[3] = param2[-1];
          *(undefined8 *)puVar7 = *(undefined8 *)(param2 + -3);
          param2[-1] = uStack_8;
          *(undefined8 *)(param2 + -3) = uStack_10;
        }
        else {
          *puVar2 = uVar6;
          *param1 = uVar13;
          uStack_10 = *(undefined8 *)puVar7;
          uStack_8 = puVar2[3];
          puVar2[3] = param1[3];
          *(undefined8 *)puVar7 = *(undefined8 *)(param1 + 1);
          param1[3] = uStack_8;
          *(undefined8 *)(param1 + 1) = uStack_10;
          uVar6 = *param1;
          if (*puVar1 < uVar6) {
            *param1 = *puVar1;
            *puVar1 = uVar6;
            uStack_8 = param1[3];
            uStack_10 = *(undefined8 *)(param1 + 1);
            *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + -3);
            param1[3] = param2[-1];
            param2[-1] = uStack_8;
            *(undefined8 *)(param2 + -3) = uStack_10;
          }
        }
      }
      else if (uVar12 < uVar6) {
        *param1 = uVar12;
        *puVar1 = uVar6;
        uStack_8 = param1[3];
        uStack_10 = *(undefined8 *)(param1 + 1);
        *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + -3);
        param1[3] = param2[-1];
        param2[-1] = uStack_8;
        *(undefined8 *)(param2 + -3) = uStack_10;
        uVar6 = *puVar2;
        if (*param1 < uVar6) {
          *puVar2 = *param1;
          *param1 = uVar6;
          uStack_10 = *(undefined8 *)(puVar2 + 1);
          uStack_8 = puVar2[3];
          puVar2[3] = param1[3];
          *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(param1 + 1);
          param1[3] = uStack_8;
          *(undefined8 *)(param1 + 1) = uStack_10;
        }
      }
    }
    else {
      uVar6 = *puVar2;
      uVar13 = *param1;
      if (uVar6 < uVar13) {
        puVar7 = param1 + 1;
        if (uVar12 < uVar6) {
          *param1 = uVar12;
          *puVar1 = uVar13;
          uVar6 = param1[3];
          uVar15 = *(undefined8 *)puVar7;
          *(undefined8 *)puVar7 = *(undefined8 *)(param2 + -3);
          param1[3] = param2[-1];
          param2[-1] = uVar6;
          *(undefined8 *)(param2 + -3) = uVar15;
        }
        else {
          *param1 = uVar6;
          *puVar2 = uVar13;
          uVar6 = param1[3];
          uVar15 = *(undefined8 *)puVar7;
          *(undefined8 *)puVar7 = *(undefined8 *)(puVar2 + 1);
          param1[3] = puVar2[3];
          puVar2[3] = uVar6;
          *(undefined8 *)(puVar2 + 1) = uVar15;
          uVar6 = *puVar2;
          if (*puVar1 < uVar6) {
            *puVar2 = *puVar1;
            *puVar1 = uVar6;
            uVar6 = puVar2[3];
            uVar15 = *(undefined8 *)(puVar2 + 1);
            puVar2[3] = param2[-1];
            *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(param2 + -3);
            param2[-1] = uVar6;
            *(undefined8 *)(param2 + -3) = uVar15;
          }
        }
      }
      else if (uVar12 < uVar6) {
        *puVar2 = uVar12;
        *puVar1 = uVar6;
        uVar6 = puVar2[3];
        uVar15 = *(undefined8 *)(puVar2 + 1);
        puVar2[3] = param2[-1];
        *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(param2 + -3);
        param2[-1] = uVar6;
        *(undefined8 *)(param2 + -3) = uVar15;
        uVar6 = *param1;
        if (*puVar2 < uVar6) {
          *param1 = *puVar2;
          *puVar2 = uVar6;
          uVar6 = param1[3];
          uVar15 = *(undefined8 *)(param1 + 1);
          *(undefined8 *)(param1 + 1) = *(undefined8 *)(puVar2 + 1);
          param1[3] = puVar2[3];
          puVar2[3] = uVar6;
          *(undefined8 *)(puVar2 + 1) = uVar15;
        }
      }
      puVar1 = param2 + -8;
      uVar6 = *puVar1;
      puVar7 = puVar2 + -4;
      uVar12 = *puVar7;
      uVar13 = param1[4];
      if (uVar12 < uVar13) {
        puVar9 = param1 + 5;
        if (uVar6 < uVar12) {
          param1[4] = uVar6;
          *puVar1 = uVar13;
          uVar6 = param1[7];
          uVar15 = *(undefined8 *)puVar9;
          *(undefined8 *)puVar9 = *(undefined8 *)(param2 + -7);
          param1[7] = param2[-5];
          param2[-5] = uVar6;
          *(undefined8 *)(param2 + -7) = uVar15;
        }
        else {
          param1[4] = uVar12;
          *puVar7 = uVar13;
          uVar6 = param1[7];
          uVar15 = *(undefined8 *)puVar9;
          puVar14 = puVar2 + -3;
          *(undefined8 *)puVar9 = *(undefined8 *)puVar14;
          param1[7] = puVar2[-1];
          puVar2[-1] = uVar6;
          *(undefined8 *)puVar14 = uVar15;
          uVar6 = *puVar7;
          if (*puVar1 < uVar6) {
            *puVar7 = *puVar1;
            *puVar1 = uVar6;
            uVar6 = puVar2[-1];
            uVar15 = *(undefined8 *)puVar14;
            puVar2[-1] = param2[-5];
            *(undefined8 *)puVar14 = *(undefined8 *)(param2 + -7);
            param2[-5] = uVar6;
            *(undefined8 *)(param2 + -7) = uVar15;
          }
        }
      }
      else if (uVar6 < uVar12) {
        *puVar7 = uVar6;
        *puVar1 = uVar12;
        puVar1 = puVar2 + -3;
        uVar6 = puVar2[-1];
        uVar15 = *(undefined8 *)puVar1;
        puVar2[-1] = param2[-5];
        *(undefined8 *)puVar1 = *(undefined8 *)(param2 + -7);
        param2[-5] = uVar6;
        *(undefined8 *)(param2 + -7) = uVar15;
        uVar6 = param1[4];
        if (*puVar7 < uVar6) {
          param1[4] = *puVar7;
          *puVar7 = uVar6;
          uVar6 = param1[7];
          uVar15 = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = *(undefined8 *)puVar1;
          param1[7] = puVar2[-1];
          puVar2[-1] = uVar6;
          *(undefined8 *)puVar1 = uVar15;
        }
      }
      puVar1 = param2 + -0xc;
      uVar6 = *puVar1;
      uVar12 = puVar2[4];
      uVar13 = param1[8];
      if (uVar12 < uVar13) {
        puVar9 = param1 + 9;
        if (uVar6 < uVar12) {
          param1[8] = uVar6;
          *puVar1 = uVar13;
          uVar6 = param1[0xb];
          uVar15 = *(undefined8 *)puVar9;
          *(undefined8 *)puVar9 = *(undefined8 *)(param2 + -0xb);
          param1[0xb] = param2[-9];
          param2[-9] = uVar6;
          *(undefined8 *)(param2 + -0xb) = uVar15;
        }
        else {
          param1[8] = uVar12;
          puVar2[4] = uVar13;
          uVar6 = param1[0xb];
          uVar15 = *(undefined8 *)puVar9;
          *(undefined8 *)puVar9 = *(undefined8 *)(puVar2 + 5);
          param1[0xb] = puVar2[7];
          puVar2[7] = uVar6;
          *(undefined8 *)(puVar2 + 5) = uVar15;
          uVar6 = puVar2[4];
          if (*puVar1 < uVar6) {
            puVar2[4] = *puVar1;
            *puVar1 = uVar6;
            uVar6 = puVar2[7];
            uVar15 = *(undefined8 *)(puVar2 + 5);
            puVar2[7] = param2[-9];
            *(undefined8 *)(puVar2 + 5) = *(undefined8 *)(param2 + -0xb);
            param2[-9] = uVar6;
            *(undefined8 *)(param2 + -0xb) = uVar15;
          }
        }
      }
      else if (uVar6 < uVar12) {
        puVar2[4] = uVar6;
        *puVar1 = uVar12;
        uVar6 = puVar2[7];
        uVar15 = *(undefined8 *)(puVar2 + 5);
        puVar2[7] = param2[-9];
        *(undefined8 *)(puVar2 + 5) = *(undefined8 *)(param2 + -0xb);
        param2[-9] = uVar6;
        *(undefined8 *)(param2 + -0xb) = uVar15;
        uVar6 = param1[8];
        if (puVar2[4] < uVar6) {
          param1[8] = puVar2[4];
          puVar2[4] = uVar6;
          uVar6 = param1[0xb];
          uVar15 = *(undefined8 *)(param1 + 9);
          *(undefined8 *)(param1 + 9) = *(undefined8 *)(puVar2 + 5);
          param1[0xb] = puVar2[7];
          puVar2[7] = uVar6;
          *(undefined8 *)(puVar2 + 5) = uVar15;
        }
      }
      uVar6 = puVar2[4];
      uVar12 = *puVar2;
      uVar13 = *puVar7;
      if (uVar12 < uVar13) {
        puVar1 = puVar2 + -3;
        if (uVar6 < uVar12) {
          puVar2[4] = uVar13;
          *puVar7 = uVar6;
          uVar6 = puVar2[-1];
          uVar15 = *(undefined8 *)puVar1;
          *(undefined8 *)puVar1 = *(undefined8 *)(puVar2 + 5);
          puVar2[-1] = puVar2[7];
          *(undefined8 *)(puVar2 + 5) = uVar15;
          puVar2[7] = uVar6;
        }
        else {
          *puVar2 = uVar13;
          *puVar7 = uVar12;
          uVar6 = puVar2[-1];
          uVar15 = *(undefined8 *)puVar1;
          *(undefined8 *)puVar1 = *(undefined8 *)(puVar2 + 1);
          puVar2[-1] = puVar2[3];
          *(undefined8 *)(puVar2 + 1) = uVar15;
          puVar2[3] = uVar6;
          uVar6 = puVar2[4];
          if (uVar6 < *puVar2) {
            puVar2[4] = *puVar2;
            *puVar2 = uVar6;
            uVar6 = puVar2[3];
            uVar15 = *(undefined8 *)(puVar2 + 1);
            *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar2 + 5);
            puVar2[3] = puVar2[7];
            *(undefined8 *)(puVar2 + 5) = uVar15;
            puVar2[7] = uVar6;
          }
        }
      }
      else if (uVar6 < uVar12) {
        puVar2[4] = uVar12;
        *puVar2 = uVar6;
        uVar6 = puVar2[3];
        uVar15 = *(undefined8 *)(puVar2 + 1);
        *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar2 + 5);
        puVar2[3] = puVar2[7];
        *(undefined8 *)(puVar2 + 5) = uVar15;
        puVar2[7] = uVar6;
        uVar6 = *puVar2;
        if (uVar6 < *puVar7) {
          *puVar2 = *puVar7;
          *puVar7 = uVar6;
          uVar6 = puVar2[-1];
          uVar15 = *(undefined8 *)(puVar2 + -3);
          *(undefined8 *)(puVar2 + -3) = *(undefined8 *)(puVar2 + 1);
          puVar2[-1] = puVar2[3];
          *(undefined8 *)(puVar2 + 1) = uVar15;
          puVar2[3] = uVar6;
        }
      }
      uVar6 = *param1;
      *param1 = *puVar2;
      *puVar2 = uVar6;
      uStack_8 = param1[3];
      uStack_10 = *(undefined8 *)(param1 + 1);
      *(undefined8 *)(param1 + 1) = *(undefined8 *)(puVar2 + 1);
      param1[3] = puVar2[3];
      puVar2[3] = uStack_8;
      *(undefined8 *)(puVar2 + 1) = uStack_10;
    }
    if (((param5 & 1) == 0) && (*param1 <= param1[-4])) {
      param5 = 0;
      param1 = (uint *)unnamed_function_2245(param1,param2);
      iVar5 = iVar5 + -1;
      goto code_r0x802506a0;
    }
    unnamed_function_2246(&uStack_10,param1,param2);
    puVar2 = (uint *)uStack_10;
    if (uStack_10._4_1_ == '\x01') {
      iVar3 = unnamed_function_2247(param1,(uint *)uStack_10);
      puVar1 = puVar2 + 4;
      iVar4 = unnamed_function_2247(puVar1,param2);
      if (iVar4 == 0) {
        if (iVar3 == 0) goto code_r0x802517f2;
      }
      else {
        puVar1 = param1;
        param2 = puVar2;
        if (iVar3 != 0) {
          return;
        }
      }
    }
    else {
code_r0x802517f2:
      unnamed_function_2229(param1,puVar2,param3,iVar5,param5 & 1);
      param5 = 0;
      puVar1 = puVar2 + 4;
    }
    iVar5 = iVar5 + -1;
    param1 = puVar1;
  } while( true );
}



/* F2230_ca73370a   WASM index 2230  Address 0x8025183d */

undefined4 export::_ca73370a(uint param1,int param2,int param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int param2_00;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  undefined8 uStack_38;
  int iStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar8 = 0;
  uVar7 = 0;
  if (param1 < uRam001e23ec) {
    iVar8 = *(int *)(iRam001e23e8 + param1 * 8);
  }
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  puVar4 = (undefined4 *)_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar4;
  auStack_10 = (undefined1  [4])(puVar4 + 3);
  if ((iVar8 != 0) && (*(int *)(iVar8 + 0x28) != 0)) {
    iVar3 = 0;
    do {
      iVar6 = *(int *)(iVar8 + 0x24) + iVar3;
      if (((param2 < 0) || (param2 == *(short *)(iVar6 + 0x14))) &&
         (param2_00 = unnamed_function_2061(iVar8,iVar6), param2_00 != 0)) {
        iStack_30 = 0;
        uStack_38 = 0;
        if (param3 == 0) {
          iVar6 = unnamed_function_2066(iVar8,param2_00,iVar6,&uStack_38);
        }
        else {
          iVar6 = unnamed_function_2067(iVar8,param2_00,iVar6,&uStack_38);
        }
        if (iVar6 != 0) {
          _auStack_48 = ZEXT816(0);
          uStack_58 = 0;
          uStack_50 = 0;
          piStack_4c = (int *)0x0;
          uStack_60 = 4;
          puVar4 = (undefined4 *)_Znwm(0x18);
          uStack_78 = 0;
          puVar4[5] = 0;
          *puVar4 = 0x1743b8;
          *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
          uStack_70 = 0;
          uStack_68 = 0;
          dStack_80 = (double)uVar7;
          uStack_88 = 2;
          auStack_44._0_4_ = puVar4;
          auStack_48 = (undefined1  [4])(puVar4 + 3);
          uStack_f0 = 0;
          auStack_110._1_7_ = uStack_87;
          auStack_110[0] = 2;
          auStack_110._8_8_ = dStack_80;
          auStack_100 = ZEXT816(0);
          unnamed_function_7013(&uStack_60,auStack_110);
          if (iStack_30 < 0) {
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_c0,(undefined4)uStack_38,uStack_38._4_4_);
          }
          else {
            iStack_b8 = iStack_30;
            uStack_c0 = uStack_38;
          }
          uStack_a8 = 0;
          uStack_b0 = 3;
          puStack_9c = (undefined4 *)_Znwm(0x18);
          *puStack_9c = 0x174328;
          *(undefined8 *)(puStack_9c + 1) = 0;
          uStack_98 = 0;
          uStack_90 = 0;
          puStack_9c[5] = iStack_b8;
          *(undefined8 *)(puStack_9c + 3) = uStack_c0;
          puStack_a0 = puStack_9c + 3;
          uStack_c0 = 0;
          iStack_b8 = 0;
          uStack_118 = 0;
          auStack_138._1_7_ = uStack_af;
          auStack_138[0] = uStack_b0;
          auStack_138._8_8_ = uStack_a8;
          auStack_128._4_4_ = puStack_9c;
          auStack_128._0_4_ = puStack_a0;
          auStack_128._8_8_ = 0;
          unnamed_function_7013(&uStack_60,auStack_138);
          if (iStack_b8 < 0) {
            unnamed_function_14769((undefined4)uStack_c0);
          }
          auStack_160._1_7_ = uStack_5f;
          auStack_160[0] = uStack_60;
          auStack_160._8_8_ = uStack_58;
          uStack_d8 = uStack_50;
          piStack_d4 = piStack_4c;
          if (piStack_4c != (int *)0x0) {
            piStack_4c[1] = piStack_4c[1] + 1;
          }
          uStack_d0 = auStack_48;
          iStack_cc = auStack_44._0_4_;
          if (auStack_44._0_4_ != 0) {
            *(int *)(auStack_44._0_4_ + 4) = *(int *)(auStack_44._0_4_ + 4) + 1;
          }
          uStack_c8 = auStack_44._4_4_;
          iStack_c4 = auStack_44._8_4_;
          if (auStack_44._8_4_ != 0) {
            *(int *)(auStack_44._8_4_ + 4) = *(int *)(auStack_44._8_4_ + 4) + 1;
          }
          uStack_140 = auStack_48._8_8_;
          auStack_150._4_4_ = piStack_4c;
          auStack_150._0_4_ = uStack_50;
          auStack_150._8_4_ = auStack_48;
          auStack_150._12_4_ = auStack_44._0_4_;
          auStack_e8 = auStack_160;
          unnamed_function_7013(auStack_28,auStack_160);
          uVar2 = auStack_44._8_4_;
          if (((int *)auStack_44._8_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
            iVar6 = *(int *)(uVar2 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
            }
          }
          uVar2 = auStack_44._0_4_;
          if (((int *)auStack_44._0_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
            iVar6 = *(int *)(uVar2 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
            }
          }
          piVar1 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
            iVar6 = piVar1[2];
            if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
        }
        if (iStack_30 < 0) {
          unnamed_function_14769((undefined4)uStack_38);
        }
      }
      iVar3 = iVar3 + 0x18;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(iVar8 + 0x28));
  }
  uVar5 = unnamed_function_2223(auStack_28);
  uVar2 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar8 + -1, iVar8 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar8 = *(int *)(uVar2 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar8 + -1, iVar8 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar8 = *(int *)(uVar2 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar8 = *(int *)(uVar2 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return uVar5;
}



/* F2231_b069d5f6   WASM index 2231  Address 0x80251e6c */

undefined1 * export::_b069d5f6(uint param1,uint param2)

{
  int *piVar1;
  int param2_00;
  int iVar2;
  int param2_01;
  undefined1 *puVar3;
  char *pcStack_38;
  int *piStack_34;
  undefined8 *puStack_30;
  char **ppcStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_1c;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  puVar3 = puRam001e23d0;
  iRam001e23d4 = 0;
  if (param1 < uRam001e23ec) {
    iVar2 = *(int *)(iRam001e23e8 + param1 * 8);
    piStack_1c = (int *)0x1e23d0;
    if ((iVar2 != 0) && (param2 < *(uint *)(iVar2 + 0x28))) {
      param2_01 = *(int *)(iVar2 + 0x24) + param2 * 0x18;
      param2_00 = unnamed_function_2061(iVar2,param2_01);
      if (param2_00 != 0) {
        unnamed_function_2063(&puStack_30,iVar2,param2_01,0xffffffff);
        uStack_10 = 0;
        unnamed_function_2055
                  (&pcStack_38,param2_00,puStack_30,ppcStack_2c,(uint)*(byte *)(iVar2 + 0xc),
                   &uStack_10);
        piVar1 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_1c;
        if ((pcStack_38 == (char *)0x0) || (*pcStack_38 == '\0')) {
          uStack_15 = 0x45;
          puStack_14 = (undefined1 *)(*piStack_1c + piStack_1c[1]);
          piStack_8 = piStack_1c;
          uStack_10 = CONCAT44(&uStack_15,&puStack_14);
          if (piStack_1c[1] == piStack_1c[2]) {
            unnamed_function_637(&uStack_10);
            puVar3 = puStack_14;
          }
          else {
            *puStack_14 = 0x45;
            puVar3 = puStack_14 + 1;
          }
          piVar1[1] = (int)puVar3 - *piVar1;
          if (iRam001e23d4 == 0) {
            uStack_15 = 0;
            puStack_14 = puRam001e23d0;
            piStack_8 = (int *)0x1e23d0;
            uStack_10 = CONCAT44(&uStack_15,&puStack_14);
            if (iRam001e23d8 == 0) {
              unnamed_function_637(&uStack_10);
            }
            else {
              *puRam001e23d0 = 0;
            }
            iRam001e23d4 = 0;
          }
        }
        else {
          unnamed_function_2232(&piStack_1c,pcStack_38 + 0x10);
          if (iRam001e23d4 == 0) {
            uStack_15 = 0;
            puStack_14 = puRam001e23d0;
            piStack_8 = (int *)0x1e23d0;
            uStack_10 = CONCAT44(&uStack_15,&puStack_14);
            if (iRam001e23d8 == 0) {
              unnamed_function_637(&uStack_10);
            }
            else {
              *puRam001e23d0 = 0;
            }
            iRam001e23d4 = 0;
          }
        }
        puVar3 = puRam001e23d0;
        if ((piStack_34 != (int *)0x0) &&
           (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar2 = piStack_34[2];
          if ((iVar2 == 0) || (piStack_34[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar2 = piStack_24[2];
          if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        if (puVar3 != (undefined1 *)0x0) {
          return puVar3;
        }
        return (undefined1 *)0x174302;
      }
      pcStack_38._0_1_ = 0x4e;
      uStack_10._0_4_ = puRam001e23d0 + iRam001e23d4;
      uStack_28 = 0x1e23d0;
      ppcStack_2c = &pcStack_38;
      puStack_30 = &uStack_10;
      if (iRam001e23d4 == iRam001e23d8) {
        unnamed_function_637(&puStack_30);
      }
      else {
        *(undefined1 *)uStack_10 = 0x4e;
        uStack_10._0_4_ = (undefined1 *)uStack_10 + 1;
      }
      iRam001e23d4 = (int)(undefined1 *)uStack_10 - (int)puRam001e23d0;
      if (puRam001e23d0 == (undefined1 *)uStack_10) {
        pcStack_38 = (char *)((uint)pcStack_38._1_3_ << 8);
        uStack_10 = CONCAT44(uStack_10._4_4_,puRam001e23d0);
        uStack_28 = 0x1e23d0;
        ppcStack_2c = &pcStack_38;
        puStack_30 = &uStack_10;
        if (iRam001e23d8 == 0) {
          unnamed_function_637(&puStack_30);
        }
        else {
          *puRam001e23d0 = 0;
        }
        iRam001e23d4 = 0;
      }
      if (puRam001e23d0 != (undefined1 *)0x0) {
        return puRam001e23d0;
      }
      return (undefined1 *)0x174302;
    }
  }
  pcStack_38._0_1_ = 0x45;
  uStack_10._0_4_ = puRam001e23d0;
  uStack_28 = 0x1e23d0;
  ppcStack_2c = &pcStack_38;
  puStack_30 = &uStack_10;
  if (iRam001e23d8 == 0) {
    unnamed_function_637(&puStack_30);
  }
  else {
    *puRam001e23d0 = 0x45;
    uStack_10._0_4_ = puVar3 + 1;
  }
  iRam001e23d4 = (int)(undefined1 *)uStack_10 - (int)puRam001e23d0;
  if (puRam001e23d0 == (undefined1 *)uStack_10) {
    pcStack_38 = (char *)((uint)pcStack_38._1_3_ << 8);
    uStack_10 = CONCAT44(uStack_10._4_4_,puRam001e23d0);
    uStack_28 = 0x1e23d0;
    ppcStack_2c = &pcStack_38;
    puStack_30 = &uStack_10;
    if (iRam001e23d8 == 0) {
      unnamed_function_637(&puStack_30);
    }
    else {
      *puRam001e23d0 = 0;
    }
    iRam001e23d4 = 0;
  }
  puVar3 = puRam001e23d0;
  if (puRam001e23d0 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x174302;
  }
  return puVar3;
}



/* F2232   WASM index 2232  Address 0x802523a3 */

void unnamed_function_2232(int *param1,char *param2)

{
  char cVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong **ppuVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined1 uVar14;
  int *piVar15;
  undefined1 *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  uint param1_00;
  ulonglong uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong *puStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  ulonglong *puStack_48;
  ulonglong *puStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  ulonglong *puStack_14;
  ulonglong **ppuStack_10;
  ulonglong **ppuStack_c;
  ulonglong **ppuStack_8;
  
  puVar17 = (ulonglong *)0x0;
  uVar13 = 0;
  cVar1 = *param2;
  if (cVar1 == '\0') {
    uStack_2c = CONCAT71(uStack_2c._1_7_,0x75);
    piVar15 = (int *)*param1;
    puVar16 = (undefined1 *)(*piVar15 + piVar15[1]);
    uStack_20 = CONCAT44(uStack_20._4_4_,puVar16);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puVar16 = 0x75;
      uStack_20._0_4_ = (ulonglong *)(puVar16 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
  }
  else if (cVar1 == '\x01') {
    uStack_2c = CONCAT71(uStack_2c._1_7_,0x6e);
    piVar15 = (int *)*param1;
    puVar16 = (undefined1 *)(*piVar15 + piVar15[1]);
    uStack_20 = CONCAT44(uStack_20._4_4_,puVar16);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
      puVar17 = (ulonglong *)uStack_20;
    }
    else {
      *puVar16 = 0x6e;
      puVar17 = (ulonglong *)(puVar16 + 1);
    }
    piVar15[1] = (int)puVar17 - *piVar15;
    uVar21 = *(ulonglong *)(param2 + 0x10);
    do {
      piVar15 = (int *)*param1;
      uVar14 = (undefined1)(uVar21 >> (uVar13 & 0x3f));
      uStack_2c = CONCAT71(uStack_2c._1_7_,uVar14);
      puVar16 = (undefined1 *)(piVar15[1] + *piVar15);
      uStack_20 = CONCAT44(uStack_20._4_4_,puVar16);
      ppuStack_c = (ulonglong **)&uStack_2c;
      ppuStack_10 = (ulonglong **)&uStack_20;
      if (piVar15[2] == piVar15[1]) {
        ppuStack_8 = (ulonglong **)piVar15;
        unnamed_function_637(&ppuStack_10);
        puVar17 = (ulonglong *)uStack_20;
      }
      else {
        *puVar16 = uVar14;
        puVar17 = (ulonglong *)(puVar16 + 1);
      }
      piVar15[1] = (int)puVar17 - *piVar15;
      uVar13 = uVar13 + 8;
    } while (uVar13 != 0x40);
  }
  else if (cVar1 == '\x02') {
    uStack_2c._0_1_ = 0x73;
    piVar15 = (int *)*param1;
    uStack_20._0_4_ = (ulonglong *)(*piVar15 + piVar15[1]);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0x73;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    iVar6 = *(int *)(param2 + 0x10);
    piVar15 = (int *)*param1;
    iVar22 = *(int *)(param2 + 8);
    cVar1 = *param2;
    if (cVar1 != '\x02') {
      iVar22 = 0;
    }
    uStack_2c._0_1_ = (undefined1)iVar22;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = (undefined1)((uint)iVar22 >> 8);
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = (undefined1)((uint)iVar22 >> 0x10);
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (cVar1 != '\x02') {
      iVar6 = 0;
    }
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uVar14 = (undefined1)((uint)iVar22 >> 0x18);
    uStack_2c = CONCAT71(uStack_2c._1_7_,uVar14);
    puVar16 = (undefined1 *)(piVar15[1] + *piVar15);
    uStack_20 = CONCAT44(uStack_20._4_4_,puVar16);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    ppuStack_8 = (ulonglong **)piVar15;
    if (piVar15[2] == piVar15[1]) {
      unnamed_function_637(&ppuStack_10);
      puVar17 = (ulonglong *)uStack_20;
    }
    else {
      *puVar16 = uVar14;
      puVar17 = (ulonglong *)(puVar16 + 1);
    }
    piVar15[1] = (int)puVar17 - *piVar15;
    piVar15 = (int *)*param1;
    unnamed_function_2199(piVar15,*piVar15 + piVar15[1],iVar6,iVar6 + iVar22,iVar22);
  }
  else if (cVar1 == '\x03') {
    uStack_2c._0_1_ = 0x6f;
    piVar15 = (int *)*param1;
    uStack_20._0_4_ = (ulonglong *)(*piVar15 + piVar15[1]);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0x6f;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 2;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 2;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 6;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 6;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    ppuStack_8 = (ulonglong **)piVar15;
    if (piVar15[2] == piVar15[1]) {
      unnamed_function_637(&ppuStack_10);
      puVar17 = (ulonglong *)uStack_20;
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      puVar17 = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)puVar17 - *piVar15;
    piVar15 = (int *)*param1;
    unnamed_function_2199(piVar15,*piVar15 + piVar15[1],0x147984,0x14798a,6);
    uStack_2c._0_1_ = 0x6e;
    piVar15 = (int *)*param1;
    uStack_20._0_4_ = (ulonglong *)(*piVar15 + piVar15[1]);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0x6e;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    uVar7 = *(uint *)(param2 + 4);
    do {
      piVar15 = (int *)*param1;
      uStack_2c._0_1_ = (undefined1)((ulonglong)(double)uVar7 >> (uVar13 & 0x3f));
      uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
      ppuStack_c = (ulonglong **)&uStack_2c;
      ppuStack_10 = (ulonglong **)&uStack_20;
      if (piVar15[2] == piVar15[1]) {
        ppuStack_8 = (ulonglong **)piVar15;
        unnamed_function_637(&ppuStack_10);
      }
      else {
        *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
        uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
      }
      piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
      uVar13 = uVar13 + 8;
    } while (uVar13 != 0x40);
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 6;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 6;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = 0;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    ppuStack_8 = (ulonglong **)piVar15;
    if (piVar15[2] == piVar15[1]) {
      unnamed_function_637(&ppuStack_10);
      puVar17 = (ulonglong *)uStack_20;
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0;
      puVar17 = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)puVar17 - *piVar15;
    piVar15 = (int *)*param1;
    unnamed_function_2199(piVar15,*piVar15 + piVar15[1],0x147968,0x14796e,6);
    uStack_2c = CONCAT71(uStack_2c._1_7_,0x6e);
    piVar15 = (int *)*param1;
    puVar16 = (undefined1 *)(*piVar15 + piVar15[1]);
    uStack_20 = CONCAT44(uStack_20._4_4_,puVar16);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
      puVar17 = (ulonglong *)uStack_20;
    }
    else {
      *puVar16 = 0x6e;
      puVar17 = (ulonglong *)(puVar16 + 1);
    }
    piVar15[1] = (int)puVar17 - *piVar15;
    uVar21 = *(ulonglong *)(param2 + 0x10);
    uVar13 = 0;
    do {
      piVar15 = (int *)*param1;
      uVar14 = (undefined1)(uVar21 >> (uVar13 & 0x3f));
      uStack_2c = CONCAT71(uStack_2c._1_7_,uVar14);
      puVar16 = (undefined1 *)(piVar15[1] + *piVar15);
      uStack_20 = CONCAT44(uStack_20._4_4_,puVar16);
      ppuStack_c = (ulonglong **)&uStack_2c;
      ppuStack_10 = (ulonglong **)&uStack_20;
      if (piVar15[2] == piVar15[1]) {
        ppuStack_8 = (ulonglong **)piVar15;
        unnamed_function_637(&ppuStack_10);
        puVar17 = (ulonglong *)uStack_20;
      }
      else {
        *puVar16 = uVar14;
        puVar17 = (ulonglong *)(puVar16 + 1);
      }
      piVar15[1] = (int)puVar17 - *piVar15;
      uVar13 = uVar13 + 8;
    } while (uVar13 != 0x40);
  }
  else if (cVar1 == '\x04') {
    iStack_18 = 0;
    uStack_20 = 0;
    iStack_24 = 0;
    uStack_2c = 0;
    puStack_58 = (ulonglong *)0x0;
    puVar8 = *(ulonglong **)(param2 + 8);
    if (puVar8 == (ulonglong *)0x0) {
      iStack_30 = 0;
      uStack_38 = 0;
      iStack_3c = 0;
      puStack_44 = (ulonglong *)0x0;
      iStack_40 = 0;
    }
    else {
      do {
        puVar2 = puStack_58;
        iVar6 = *(int *)(*(int *)(param2 + 0x18) + 0x2c) + (int)puStack_58 * 0x3c;
        uVar23 = (uint)*(char *)(iVar6 + 0x17);
        uVar7 = *(uint *)(iVar6 + 0x10);
        if (-1 < (int)uVar23) {
          uVar7 = uVar23;
        }
        iVar22 = *(int *)(iVar6 + 0xc);
        if (-1 < (int)uVar23) {
          iVar22 = iVar6 + 0xc;
        }
        uStack_38 = CONCAT44(uVar7,iVar22);
        puVar18 = (ulonglong *)uStack_20;
        iVar6 = (int)uStack_20._4_4_;
        if (uStack_20._4_4_ != (ulonglong *)0x0) {
          iVar12 = (int)uStack_20._4_4_;
          puVar3 = (ulonglong *)uStack_20;
          puVar4 = puVar17;
          do {
            if (((ulonglong)uVar7 == *puVar3 >> 0x20) &&
               (iVar5 = unnamed_function_14743((int)*puVar3,iVar22,uVar7), iVar5 == 0)) {
              *(ulonglong **)puVar4 = puVar2;
              goto code_r0x80253297;
            }
            puVar3 = puVar3 + 1;
            puVar4 = (ulonglong *)((int)puVar4 + 4);
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
        puVar18 = puVar18 + iVar6;
        ppuStack_8 = (ulonglong **)&uStack_20;
        ppuStack_c = (ulonglong **)&uStack_38;
        ppuStack_10 = &puStack_44;
        if (iVar6 == iStack_18) {
          puStack_44 = puVar18;
          unnamed_function_853(&ppuStack_10);
        }
        else {
          *puVar18 = uStack_38;
          puStack_44 = puVar18 + 1;
        }
        uStack_20 = CONCAT44((int)puStack_44 - (int)(ulonglong *)uStack_20 >> 3,
                             (ulonglong *)uStack_20);
        puVar19 = (undefined4 *)((int)(ulonglong *)uStack_2c + uStack_2c._4_4_ * 4);
        _puStack_44 = CONCAT44(iStack_40,puVar19);
        ppuStack_8 = (ulonglong **)&uStack_2c;
        ppuStack_c = &puStack_58;
        ppuStack_10 = &puStack_44;
        if (iStack_24 == uStack_2c._4_4_) {
          unnamed_function_350(&ppuStack_10);
          puVar17 = puStack_44;
        }
        else {
          *puVar19 = puStack_58;
          puVar17 = (ulonglong *)(puVar19 + 1);
        }
        uStack_2c = CONCAT44((int)puVar17 - (int)(ulonglong *)uStack_2c >> 2,(ulonglong *)uStack_2c)
        ;
        puVar8 = *(ulonglong **)(param2 + 8);
        puVar17 = (ulonglong *)uStack_2c;
code_r0x80253297:
        puStack_58 = (ulonglong *)((int)puStack_58 + 1);
      } while (puStack_58 < puVar8);
      iVar6 = 0;
      iStack_30 = 0;
      uStack_38 = 0;
      iStack_3c = 0;
      puStack_44 = (ulonglong *)0x0;
      iStack_40 = 0;
      if (uStack_20._4_4_ != (ulonglong *)0x0) {
        uVar7 = 0;
        do {
          uStack_68 = *(undefined8 *)((int)(ulonglong *)uStack_20 + iVar6);
          uStack_50 = uStack_68;
          iVar22 = unnamed_function_2068(&uStack_68,&puStack_48);
          if (iVar22 != 0) {
            puStack_58 = puStack_48;
            puStack_14 = puStack_44 + iStack_40;
            ppuStack_8 = &puStack_44;
            ppuStack_c = &puStack_58;
            ppuStack_10 = &puStack_14;
            uStack_54 = uVar7;
            if (iStack_3c == iStack_40) {
              unnamed_function_853(&ppuStack_10);
              puVar17 = puStack_14;
            }
            else {
              *puStack_14 = CONCAT44(uVar7,puStack_48);
              puVar17 = puStack_14 + 1;
            }
            iStack_40 = (int)puVar17 - (int)puStack_44 >> 3;
          }
          iVar6 = iVar6 + 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uStack_20._4_4_);
        if (iStack_40 != 0) {
          iVar6 = clz(iStack_40);
          unnamed_function_2234(puStack_44,puStack_44 + iStack_40,&ppuStack_10,iVar6 << 1 ^ 0x3e,1);
          if (iStack_40 != 0) {
            iVar22 = iStack_40 << 3;
            ppuVar9 = (ulonglong **)((int)puStack_44 + 4);
            puVar17 = (ulonglong *)uStack_38;
            iVar6 = uStack_38._4_4_;
            do {
              puStack_58 = (ulonglong *)((int)puVar17 + iVar6 * 4);
              ppuStack_8 = (ulonglong **)&uStack_38;
              ppuStack_10 = &puStack_58;
              ppuStack_c = ppuVar9;
              if (iStack_30 == iVar6) {
                unnamed_function_350(&ppuStack_10);
                puVar17 = puStack_58;
              }
              else {
                *(ulonglong **)puStack_58 = *ppuVar9;
                puVar17 = (ulonglong *)((int)puStack_58 + 4);
              }
              iVar6 = (int)puVar17 - (int)(ulonglong *)uStack_38 >> 2;
              uStack_38 = CONCAT44(iVar6,(ulonglong *)uStack_38);
              ppuVar9 = ppuVar9 + 2;
              iVar22 = iVar22 + -8;
              puVar17 = (ulonglong *)uStack_38;
            } while (iVar22 != 0);
          }
        }
      }
    }
    puStack_14 = (ulonglong *)0x0;
    if (uStack_20._4_4_ != (ulonglong *)0x0) {
      do {
        uStack_70 = ((ulonglong *)uStack_20)[(int)puStack_14];
        uStack_60 = uStack_70;
        iVar6 = unnamed_function_2068(&uStack_70,&puStack_48);
        if (iVar6 == 0) {
          puStack_58 = (ulonglong *)((int)(ulonglong *)uStack_38 + uStack_38._4_4_ * 4);
          ppuStack_8 = (ulonglong **)&uStack_38;
          ppuStack_c = &puStack_14;
          ppuStack_10 = &puStack_58;
          if (iStack_30 == uStack_38._4_4_) {
            unnamed_function_350(&ppuStack_10);
            puVar17 = puStack_58;
          }
          else {
            *(ulonglong **)puStack_58 = puStack_14;
            puVar17 = (ulonglong *)((int)puStack_58 + 4);
          }
          uStack_38 = CONCAT44((int)puVar17 - (int)(ulonglong *)uStack_38 >> 2,
                               (ulonglong *)uStack_38);
        }
        puStack_14 = (ulonglong *)((int)puStack_14 + 1);
      } while (puStack_14 < uStack_20._4_4_);
    }
    puStack_14._0_1_ = 0x6f;
    piVar15 = (int *)*param1;
    puStack_58 = (ulonglong *)(*piVar15 + piVar15[1]);
    ppuStack_c = &puStack_14;
    ppuStack_10 = &puStack_58;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)puStack_58 = 0x6f;
      puStack_58 = (ulonglong *)((int)puStack_58 + 1);
    }
    uVar13 = uStack_38;
    piVar15[1] = (int)puStack_58 - *piVar15;
    piVar15 = (int *)*param1;
    puStack_14._0_1_ = (undefined1)(uStack_38 >> 0x20);
    puStack_58 = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = &puStack_14;
    ppuStack_10 = &puStack_58;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)puStack_58 = puStack_14._0_1_;
      puStack_58 = (ulonglong *)((int)puStack_58 + 1);
    }
    piVar15[1] = (int)puStack_58 - *piVar15;
    piVar15 = (int *)*param1;
    puStack_14._0_1_ = (undefined1)(uVar13 >> 0x28);
    puStack_58 = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = &puStack_14;
    ppuStack_10 = &puStack_58;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)puStack_58 = puStack_14._0_1_;
      puStack_58 = (ulonglong *)((int)puStack_58 + 1);
    }
    piVar15[1] = (int)puStack_58 - *piVar15;
    piVar15 = (int *)*param1;
    puStack_14._0_1_ = (undefined1)(uVar13 >> 0x30);
    puStack_58 = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = &puStack_14;
    ppuStack_10 = &puStack_58;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)puStack_58 = puStack_14._0_1_;
      puStack_58 = (ulonglong *)((int)puStack_58 + 1);
    }
    piVar15[1] = (int)puStack_58 - *piVar15;
    piVar15 = (int *)*param1;
    uVar14 = (undefined1)(uVar13 >> 0x38);
    puStack_14 = (ulonglong *)CONCAT31(puStack_14._1_3_,uVar14);
    puStack_58 = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = &puStack_14;
    ppuStack_10 = &puStack_58;
    ppuStack_8 = (ulonglong **)piVar15;
    if (piVar15[2] == piVar15[1]) {
      unnamed_function_637(&ppuStack_10);
      puVar17 = puStack_58;
    }
    else {
      *(undefined1 *)puStack_58 = uVar14;
      puVar17 = (ulonglong *)((int)puStack_58 + 1);
    }
    piVar15[1] = (int)puVar17 - *piVar15;
    if (uStack_38._4_4_ != 0) {
      puVar8 = (ulonglong *)((int)(ulonglong *)uStack_38 + uStack_38._4_4_ * 4);
      puVar17 = (ulonglong *)uStack_38;
      do {
        uVar13 = *puVar17;
        iVar6 = (int)((ulonglong *)uStack_20)[(int)uVar13];
        uVar7 = (uint)(((ulonglong *)uStack_20)[(int)uVar13] >> 0x20);
        uVar23 = 0;
        do {
          piVar15 = (int *)*param1;
          uVar10 = piVar15[1];
          uVar14 = (undefined1)(uVar7 >> (uVar23 & 0x1f));
          if (uVar10 == piVar15[2]) {
            uVar11 = uVar10 + 1;
            if ((int)uVar11 < 0) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar24 = uVar10 << 1;
            if (uVar10 << 1 <= uVar11) {
              uVar24 = uVar11;
            }
            param1_00 = 0x7fffffff;
            if (uVar10 < 0x3fffffff) {
              param1_00 = uVar24;
            }
            if (param1_00 == 0) {
              iVar22 = 0;
            }
            else {
              iVar22 = export::_Znwm(param1_00);
            }
            *(undefined1 *)(uVar10 + iVar22) = uVar14;
            iVar12 = *piVar15;
            if (uVar10 != 0) {
              memory_copy(0,0,uVar10,iVar12,iVar22);
            }
            piVar15[2] = param1_00;
            piVar15[1] = uVar11;
            *piVar15 = iVar22;
            if (iVar12 != 0) {
              unnamed_function_14769(iVar12);
            }
          }
          else {
            iVar22 = *piVar15;
            *(undefined1 *)(iVar22 + uVar10) = uVar14;
          }
          piVar15[1] = ((uVar10 + iVar22) - *piVar15) + 1;
          uVar23 = uVar23 + 8;
        } while (uVar23 != 0x20);
        piVar15 = (int *)*param1;
        unnamed_function_2199(piVar15,*piVar15 + piVar15[1],iVar6,iVar6 + uVar7,uVar7);
        unnamed_function_2232
                  (param1,(char *)(*(int *)(param2 + 0x10) +
                                  *(int *)((int)(ulonglong *)uStack_2c + (int)uVar13 * 4) * 0x20));
        puVar17 = (ulonglong *)((int)puVar17 + 4);
      } while (puVar17 != puVar8);
    }
    if (puStack_44 != (ulonglong *)0x0) {
      iStack_40 = 0;
      unnamed_function_14769(puStack_44);
    }
    puVar17 = (ulonglong *)uStack_38;
    if ((ulonglong *)uStack_38 != (ulonglong *)0x0) {
      uStack_38 = uStack_38 & 0xffffffff;
      unnamed_function_14769(puVar17);
    }
    puVar17 = (ulonglong *)uStack_2c;
    if ((ulonglong *)uStack_2c != (ulonglong *)0x0) {
      uStack_2c = uStack_2c & 0xffffffff;
      unnamed_function_14769(puVar17);
    }
    puVar17 = (ulonglong *)uStack_20;
    if ((ulonglong *)uStack_20 != (ulonglong *)0x0) {
      uStack_20 = uStack_20 & 0xffffffff;
      unnamed_function_14769(puVar17);
    }
  }
  else if (cVar1 == '\x05') {
    uStack_2c._0_1_ = 0x61;
    piVar15 = (int *)*param1;
    uStack_20._0_4_ = (ulonglong *)(*piVar15 + piVar15[1]);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0x61;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uVar20 = *(undefined4 *)(param2 + 8);
    uStack_2c._0_1_ = (undefined1)uVar20;
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = (undefined1)((uint)uVar20 >> 8);
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_2c._0_1_ = (undefined1)((uint)uVar20 >> 0x10);
    uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uVar14 = (undefined1)((uint)uVar20 >> 0x18);
    uStack_2c = CONCAT71(uStack_2c._1_7_,uVar14);
    puVar16 = (undefined1 *)(piVar15[1] + *piVar15);
    uStack_20 = CONCAT44(uStack_20._4_4_,puVar16);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    ppuStack_8 = (ulonglong **)piVar15;
    if (piVar15[2] == piVar15[1]) {
      unnamed_function_637(&ppuStack_10);
      puVar17 = (ulonglong *)uStack_20;
    }
    else {
      *puVar16 = uVar14;
      puVar17 = (ulonglong *)(puVar16 + 1);
    }
    piVar15[1] = (int)puVar17 - *piVar15;
    if (*(int *)(param2 + 8) != 0) {
      uVar7 = 0;
      do {
        uVar20 = unnamed_function_2051(param2,uVar7);
        unnamed_function_2232(param1,(char *)uVar20);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param2 + 8));
    }
  }
  else if (cVar1 == '\x06') {
    uVar7 = 4;
    uVar14 = 5;
    uVar23 = (byte)param2[1] - 2 & 0xff;
    if (uVar23 < 5) {
      uVar7 = (uint)*(byte *)(uVar23 + 0x17aa84);
      uVar14 = (undefined1)(0x403020501 >> ((ulonglong)(((byte)param2[1] - 2) * 8) & 0x38));
    }
    uStack_2c._0_1_ = 0x74;
    piVar15 = (int *)*param1;
    uStack_20._0_4_ = (ulonglong *)(*piVar15 + piVar15[1]);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    if (piVar15[2] == piVar15[1]) {
      ppuStack_8 = (ulonglong **)piVar15;
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = 0x74;
      uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
    piVar15 = (int *)*param1;
    uStack_20._0_4_ = (ulonglong *)(*piVar15 + piVar15[1]);
    ppuStack_c = (ulonglong **)&uStack_2c;
    ppuStack_10 = (ulonglong **)&uStack_20;
    ppuStack_8 = (ulonglong **)piVar15;
    uStack_2c._0_1_ = uVar14;
    if (piVar15[2] == piVar15[1]) {
      unnamed_function_637(&ppuStack_10);
      puVar17 = (ulonglong *)uStack_20;
    }
    else {
      *(undefined1 *)(ulonglong *)uStack_20 = uVar14;
      puVar17 = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
    }
    piVar15[1] = (int)puVar17 - *piVar15;
    if (param2[1] == '\b') {
      uVar20 = *(undefined4 *)(param2 + 0x10);
      if (*param2 != '\x06') {
        uVar20 = 0;
      }
      unnamed_function_2233(param1,uVar20,*(undefined4 *)(param2 + 8));
    }
    else {
      piVar15 = (int *)*param1;
      uVar20 = *(undefined4 *)(param2 + 8);
      uStack_2c._0_1_ = (undefined1)uVar20;
      uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
      ppuStack_c = (ulonglong **)&uStack_2c;
      ppuStack_10 = (ulonglong **)&uStack_20;
      if (piVar15[2] == piVar15[1]) {
        ppuStack_8 = (ulonglong **)piVar15;
        unnamed_function_637(&ppuStack_10);
      }
      else {
        *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
        uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
      }
      piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
      piVar15 = (int *)*param1;
      uStack_2c._0_1_ = (undefined1)((uint)uVar20 >> 8);
      uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
      ppuStack_c = (ulonglong **)&uStack_2c;
      ppuStack_10 = (ulonglong **)&uStack_20;
      if (piVar15[2] == piVar15[1]) {
        ppuStack_8 = (ulonglong **)piVar15;
        unnamed_function_637(&ppuStack_10);
      }
      else {
        *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
        uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
      }
      piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
      piVar15 = (int *)*param1;
      uStack_2c._0_1_ = (undefined1)((uint)uVar20 >> 0x10);
      uStack_20._0_4_ = (ulonglong *)(piVar15[1] + *piVar15);
      ppuStack_c = (ulonglong **)&uStack_2c;
      ppuStack_10 = (ulonglong **)&uStack_20;
      if (piVar15[2] == piVar15[1]) {
        ppuStack_8 = (ulonglong **)piVar15;
        unnamed_function_637(&ppuStack_10);
      }
      else {
        *(undefined1 *)(ulonglong *)uStack_20 = (undefined1)uStack_2c;
        uStack_20._0_4_ = (ulonglong *)((int)(ulonglong *)uStack_20 + 1);
      }
      piVar15[1] = (int)(ulonglong *)uStack_20 - *piVar15;
      piVar15 = (int *)*param1;
      uVar14 = (undefined1)((uint)uVar20 >> 0x18);
      uStack_2c = CONCAT71(uStack_2c._1_7_,uVar14);
      puVar16 = (undefined1 *)(piVar15[1] + *piVar15);
      uStack_20 = CONCAT44(uStack_20._4_4_,puVar16);
      ppuStack_c = (ulonglong **)&uStack_2c;
      ppuStack_10 = (ulonglong **)&uStack_20;
      ppuStack_8 = (ulonglong **)piVar15;
      if (piVar15[2] == piVar15[1]) {
        unnamed_function_637(&ppuStack_10);
        puVar17 = (ulonglong *)uStack_20;
      }
      else {
        *puVar16 = uVar14;
        puVar17 = (ulonglong *)(puVar16 + 1);
      }
      piVar15[1] = (int)puVar17 - *piVar15;
      piVar15 = (int *)*param1;
      unnamed_function_1591
                (piVar15,*piVar15 + piVar15[1],*(int *)(param2 + 0x10),
                 *(int *)(param2 + 0x10) + *(int *)(param2 + 8) * uVar7,*(int *)(param2 + 8) * uVar7
                );
    }
  }
  return;
}



/* F2233   WASM index 2233  Address 0x80253f94 */

void unnamed_function_2233(int *param1,int param2,int param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int param1_00;
  undefined1 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint param1_01;
  int iVar9;
  uint uVar10;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  piVar3 = (int *)*param1;
  uStack_15 = (undefined1)param3;
  puStack_14 = (undefined1 *)(piVar3[1] + *piVar3);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (piVar3[1] == piVar3[2]) {
    piStack_8 = piVar3;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  piVar3[1] = (int)puStack_14 - *piVar3;
  piVar3 = (int *)*param1;
  uStack_15 = (undefined1)((uint)param3 >> 8);
  puStack_14 = (undefined1 *)(piVar3[1] + *piVar3);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (piVar3[1] == piVar3[2]) {
    piStack_8 = piVar3;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  piVar3[1] = (int)puStack_14 - *piVar3;
  piVar3 = (int *)*param1;
  uStack_15 = (undefined1)((uint)param3 >> 0x10);
  puStack_14 = (undefined1 *)(piVar3[1] + *piVar3);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (piVar3[1] == piVar3[2]) {
    piStack_8 = piVar3;
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  piVar3[1] = (int)puStack_14 - *piVar3;
  piVar3 = (int *)*param1;
  uStack_15 = (undefined1)((uint)param3 >> 0x18);
  puStack_14 = (undefined1 *)(piVar3[1] + *piVar3);
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  piStack_8 = piVar3;
  if (piVar3[1] == piVar3[2]) {
    unnamed_function_637(&ppuStack_10);
    puVar7 = puStack_14;
  }
  else {
    *puStack_14 = uStack_15;
    puVar7 = puStack_14 + 1;
  }
  piVar3[1] = (int)puVar7 - *piVar3;
  if (param3 != 0) {
    iVar1 = 0;
    do {
      uVar8 = *(uint *)(param2 + iVar1 * 4);
      uVar2 = 0;
      do {
        piVar3 = (int *)*param1;
        uVar4 = piVar3[1];
        uVar6 = (undefined1)(uVar8 >> (uVar2 & 0x1f));
        if (uVar4 == piVar3[2]) {
          uVar5 = uVar4 + 1;
          if ((int)uVar5 < 0) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar10 = uVar4 << 1;
          if (uVar4 << 1 <= uVar5) {
            uVar10 = uVar5;
          }
          param1_01 = 0x7fffffff;
          if (uVar4 < 0x3fffffff) {
            param1_01 = uVar10;
          }
          if (param1_01 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = export::_Znwm(param1_01);
          }
          *(undefined1 *)(uVar4 + iVar9) = uVar6;
          param1_00 = *piVar3;
          if (uVar4 != 0) {
            memory_copy(0,0,uVar4,param1_00,iVar9);
          }
          piVar3[2] = param1_01;
          piVar3[1] = uVar5;
          *piVar3 = iVar9;
          if (param1_00 != 0) {
            unnamed_function_14769(param1_00);
          }
        }
        else {
          iVar9 = *piVar3;
          *(undefined1 *)(iVar9 + uVar4) = uVar6;
        }
        piVar3[1] = ((uVar4 + iVar9) - *piVar3) + 1;
        uVar2 = uVar2 + 8;
      } while (uVar2 != 0x20);
      iVar1 = iVar1 + 1;
    } while (iVar1 != param3);
  }
  return;
}



/* F2234   WASM index 2234  Address 0x8025429a */

void unnamed_function_2234(uint *param1,uint *param2,undefined4 param3,int param4,uint param5)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  iVar5 = param4 + -1;
code_r0x802542c5:
  do {
    uVar6 = (int)param2 - (int)param1 >> 3;
    if (uVar6 == 0) {
      return;
    }
    if (uVar6 == 1) {
      return;
    }
    if (uVar6 == 2) {
      uVar6 = param2[-1];
      uVar11 = param1[1];
      uVar12 = param2[-2];
      uVar15 = *param1;
      bVar1 = uVar6 < uVar11;
      if (uVar12 != uVar15) {
        bVar1 = uVar12 < uVar15;
      }
      if (!bVar1) {
        return;
      }
      *param1 = uVar12;
      param1[1] = uVar6;
      param2[-2] = uVar15;
      param2[-1] = uVar11;
      return;
    }
    if (uVar6 == 3) {
      puVar7 = param2 + -1;
      uVar6 = *puVar7;
      uVar11 = param1[3];
      puVar9 = param2 + -2;
      uVar12 = *puVar9;
      uVar15 = param1[2];
      bVar1 = uVar6 < uVar11;
      if (uVar15 != uVar12) {
        bVar1 = uVar12 < uVar15;
      }
      uVar13 = param1[1];
      uVar16 = *param1;
      bVar2 = uVar11 < uVar13;
      if (uVar15 != uVar16) {
        bVar2 = uVar15 < uVar16;
      }
      if (bVar2) {
        if (bVar1) {
          *param1 = uVar12;
          param1[1] = uVar6;
        }
        else {
          param1[2] = uVar16;
          *param1 = uVar15;
          param1[3] = uVar13;
          param1[1] = uVar11;
          uVar6 = *puVar7;
          uVar11 = *puVar9;
          bVar1 = uVar6 < uVar13;
          if (uVar11 != uVar16) {
            bVar1 = uVar11 < uVar16;
          }
          if (!bVar1) {
            return;
          }
          param1[2] = uVar11;
          param1[3] = uVar6;
        }
        *puVar9 = uVar16;
        *puVar7 = uVar13;
      }
      else if (bVar1) {
        param1[2] = uVar12;
        param1[3] = uVar6;
        *puVar9 = uVar15;
        *puVar7 = uVar11;
        uVar6 = param1[3];
        uVar11 = param1[2];
        uVar12 = *param1;
        bVar1 = uVar6 < param1[1];
        if (uVar11 != uVar12) {
          bVar1 = uVar11 < uVar12;
        }
        if (bVar1) {
          param1[2] = uVar12;
          *param1 = uVar11;
          param1[3] = param1[1];
          param1[1] = uVar6;
        }
      }
      return;
    }
    if (uVar6 == 4) {
      unnamed_function_2241(param1,param1 + 2,param1 + 4,param2 + -2);
      return;
    }
    if (uVar6 == 5) {
      unnamed_function_2241(param1,param1 + 2,param1 + 4,param1 + 6);
      uVar6 = param2[-1];
      uVar11 = param1[7];
      uVar12 = param2[-2];
      uVar15 = param1[6];
      bVar1 = uVar6 < uVar11;
      if (uVar12 != uVar15) {
        bVar1 = uVar12 < uVar15;
      }
      if (!bVar1) {
        return;
      }
      param1[6] = uVar12;
      param1[7] = uVar6;
      param2[-2] = uVar15;
      param2[-1] = uVar11;
      uVar6 = param1[7];
      uVar11 = param1[6];
      uVar12 = param1[4];
      bVar1 = uVar6 < param1[5];
      if (uVar11 != uVar12) {
        bVar1 = uVar11 < uVar12;
      }
      if (!bVar1) {
        return;
      }
      param1[6] = uVar12;
      param1[4] = uVar11;
      param1[7] = param1[5];
      param1[5] = uVar6;
      uVar12 = param1[2];
      bVar1 = uVar6 < param1[3];
      if (uVar11 != uVar12) {
        bVar1 = uVar11 < uVar12;
      }
      if (!bVar1) {
        return;
      }
      param1[4] = uVar12;
      param1[2] = uVar11;
      param1[5] = param1[3];
      param1[3] = uVar6;
      uVar12 = *param1;
      bVar1 = uVar6 < param1[1];
      if (uVar11 != uVar12) {
        bVar1 = uVar11 < uVar12;
      }
      if (!bVar1) {
        return;
      }
      param1[2] = uVar12;
      *param1 = uVar11;
      param1[3] = param1[1];
      param1[1] = uVar6;
      return;
    }
    if ((int)uVar6 < 0x18) {
      puVar7 = param1 + 2;
      if ((param5 & 1) == 0) {
        if (param1 == param2 || puVar7 == param2) {
          return;
        }
        puVar9 = param1 + 1;
        do {
          uVar6 = *param1;
          bVar1 = param1[3] < param1[1];
          if (uVar6 != param1[2]) {
            bVar1 = param1[2] < uVar6;
          }
          if (bVar1) {
            uVar10 = *(undefined8 *)puVar7;
            puVar3 = puVar9;
            do {
              puVar14 = puVar3;
              puVar14[1] = uVar6;
              puVar14[2] = *puVar14;
              uVar6 = puVar14[-3];
              bVar1 = (uint)((ulonglong)uVar10 >> 0x20) < puVar14[-2];
              if (uVar6 != (uint)uVar10) {
                bVar1 = (uint)uVar10 < uVar6;
              }
              puVar3 = puVar14 + -2;
            } while (bVar1);
            *(undefined8 *)(puVar14 + -1) = uVar10;
          }
          puVar9 = puVar9 + 2;
          puVar3 = puVar7 + 2;
          param1 = puVar7;
          puVar7 = puVar3;
        } while (puVar3 != param2);
        return;
      }
      if (param1 == param2 || puVar7 == param2) {
        return;
      }
      iVar5 = 0;
      puVar9 = param1;
      do {
        puVar3 = puVar7;
        uVar6 = *puVar9;
        bVar1 = puVar9[3] < puVar9[1];
        if (uVar6 != puVar9[2]) {
          bVar1 = puVar9[2] < uVar6;
        }
        if (bVar1) {
          uVar10 = *(undefined8 *)(puVar9 + 2);
          puVar9[2] = uVar6;
          puVar3[1] = puVar9[1];
          puVar7 = param1;
          if (param1 != puVar9) {
            iVar4 = iVar5;
            do {
              puVar7 = (uint *)((int)param1 + iVar4);
              uVar6 = puVar7[-2];
              bVar1 = (uint)((ulonglong)uVar10 >> 0x20) < puVar7[-1];
              if ((uint)uVar10 != uVar6) {
                bVar1 = (uint)uVar10 < uVar6;
              }
              if (!bVar1) break;
              *puVar7 = uVar6;
              puVar7[1] = puVar7[-1];
              iVar4 = iVar4 + -8;
              puVar7 = param1;
            } while (iVar4 != 0);
          }
          *(undefined8 *)puVar7 = uVar10;
        }
        iVar5 = iVar5 + 8;
        puVar7 = puVar3 + 2;
        puVar9 = puVar3;
        if (puVar3 + 2 == param2) {
          return;
        }
      } while( true );
    }
    if (iVar5 == -1) {
      if (param1 == param2) {
        return;
      }
      uVar11 = uVar6 - 2 >> 1;
      do {
        uVar12 = uVar6 - 2 >> 1;
        if ((int)uVar11 <= (int)uVar12) {
          uVar13 = uVar11 * 2 | 1;
          puVar7 = param1 + uVar13 * 2;
          uVar15 = uVar11 * 2 + 2;
          if ((int)uVar15 < (int)uVar6) {
            uVar16 = (param1 + uVar15 * 2)[1];
            uVar18 = *puVar7;
            uVar20 = param1[uVar15 * 2];
            bVar1 = puVar7[1] < uVar16;
            if (uVar18 != uVar20) {
              bVar1 = uVar18 < uVar20;
            }
            if (!bVar1) {
              uVar15 = uVar13;
              uVar16 = puVar7[1];
              uVar20 = uVar18;
            }
          }
          else {
            uVar16 = puVar7[1];
            uVar20 = *puVar7;
            uVar15 = uVar13;
          }
          puVar7 = param1 + uVar11 * 2;
          bVar1 = uVar16 < puVar7[1];
          if (uVar20 != *puVar7) {
            bVar1 = uVar20 < *puVar7;
          }
          if (!bVar1) {
            uVar10 = *(undefined8 *)puVar7;
            uVar13 = uVar11;
            do {
              uVar18 = uVar15;
              (param1 + uVar13 * 2)[1] = uVar16;
              param1[uVar13 * 2] = uVar20;
              if ((int)uVar12 < (int)uVar18) break;
              uVar13 = uVar18 * 2 | 1;
              puVar7 = param1 + uVar13 * 2;
              uVar15 = uVar18 * 2 + 2;
              if ((int)uVar15 < (int)uVar6) {
                uVar16 = (param1 + uVar15 * 2)[1];
                uVar19 = *puVar7;
                uVar20 = param1[uVar15 * 2];
                bVar1 = puVar7[1] < uVar16;
                if (uVar19 != uVar20) {
                  bVar1 = uVar19 < uVar20;
                }
                if (!bVar1) {
                  uVar15 = uVar13;
                  uVar16 = puVar7[1];
                  uVar20 = uVar19;
                }
              }
              else {
                uVar16 = puVar7[1];
                uVar20 = *puVar7;
                uVar15 = uVar13;
              }
              bVar1 = uVar16 < (uint)((ulonglong)uVar10 >> 0x20);
              if (uVar20 != (uint)uVar10) {
                bVar1 = uVar20 < (uint)uVar10;
              }
              uVar13 = uVar18;
            } while (!bVar1);
            *(undefined8 *)(param1 + uVar18 * 2) = uVar10;
          }
        }
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0xffffffff);
      iVar5 = (int)param2 - (int)param1 >> 3;
      if (iVar5 < 2) {
        return;
      }
      do {
        uVar10 = *(undefined8 *)param1;
        uVar6 = 0;
        puVar7 = param1;
        do {
          uVar11 = uVar6 * 2 | 1;
          puVar9 = puVar7 + uVar6 * 2 + 2;
          uVar12 = uVar6 * 2 + 2;
          if ((int)uVar12 < iVar5) {
            uVar15 = puVar7[uVar6 * 2 + 4];
            uVar13 = *puVar9;
            bVar1 = puVar7[uVar6 * 2 + 3] < puVar7[uVar6 * 2 + 5];
            if (uVar15 != uVar13) {
              bVar1 = uVar13 < uVar15;
            }
            puVar3 = puVar7 + uVar6 * 2 + 4;
            uVar6 = uVar12;
            if (!bVar1) {
              puVar3 = puVar9;
              uVar15 = uVar13;
              uVar6 = uVar11;
            }
          }
          else {
            uVar15 = *puVar9;
            puVar3 = puVar9;
            uVar6 = uVar11;
          }
          *puVar7 = uVar15;
          puVar7[1] = puVar3[1];
          puVar7 = puVar3;
        } while ((int)uVar6 <= (int)(iVar5 - 2U >> 1));
        puVar7 = param2 + -2;
        if (puVar7 == puVar3) {
          *(undefined8 *)puVar3 = uVar10;
        }
        else {
          *puVar3 = *puVar7;
          puVar3[1] = param2[-1];
          *(undefined8 *)puVar7 = uVar10;
          iVar4 = (int)puVar3 + (8 - (int)param1) >> 3;
          if (1 < iVar4) {
            uVar11 = iVar4 - 2U >> 1;
            puVar9 = param1 + uVar11 * 2;
            uVar12 = puVar9[1];
            uVar6 = *puVar9;
            bVar1 = uVar12 < puVar3[1];
            if (uVar6 != *puVar3) {
              bVar1 = uVar6 < *puVar3;
            }
            if (bVar1) {
              uVar10 = *(undefined8 *)puVar3;
              do {
                puVar14 = puVar9;
                puVar3[1] = uVar12;
                *puVar3 = uVar6;
                if (uVar11 == 0) break;
                uVar11 = uVar11 - 1 >> 1;
                puVar9 = param1 + uVar11 * 2;
                uVar12 = puVar9[1];
                uVar6 = *puVar9;
                bVar1 = uVar12 < (uint)((ulonglong)uVar10 >> 0x20);
                if (uVar6 != (uint)uVar10) {
                  bVar1 = uVar6 < (uint)uVar10;
                }
                puVar3 = puVar14;
              } while (bVar1);
              *(undefined8 *)puVar14 = uVar10;
            }
          }
        }
        bVar1 = iVar5 < 3;
        iVar5 = iVar5 + -1;
        param2 = puVar7;
        if (bVar1) {
          return;
        }
      } while( true );
    }
    puVar7 = param1 + (uVar6 & 0x3ffffffe);
    puVar9 = param2 + -1;
    uVar11 = *puVar9;
    puVar3 = param2 + -2;
    uVar12 = *puVar3;
    if (uVar6 < 0x81) {
      uVar6 = param1[1];
      uVar15 = *param1;
      bVar1 = uVar11 < uVar6;
      if (uVar12 != uVar15) {
        bVar1 = uVar12 < uVar15;
      }
      uVar13 = puVar7[1];
      uVar16 = *puVar7;
      bVar2 = uVar6 < uVar13;
      if (uVar15 != uVar16) {
        bVar2 = uVar15 < uVar16;
      }
      if (bVar2) {
        if (bVar1) {
          *puVar7 = uVar12;
          puVar7[1] = uVar11;
        }
        else {
          *puVar7 = uVar15;
          puVar7[1] = uVar6;
          *param1 = uVar16;
          param1[1] = uVar13;
          uVar6 = *puVar9;
          uVar11 = *puVar3;
          bVar1 = uVar6 < uVar13;
          if (uVar11 != uVar16) {
            bVar1 = uVar11 < uVar16;
          }
          if (!bVar1) goto code_r0x80255092;
          *param1 = uVar11;
          param1[1] = uVar6;
        }
        *puVar3 = uVar16;
        *puVar9 = uVar13;
      }
      else if (bVar1) {
        *param1 = uVar12;
        param1[1] = uVar11;
        *puVar3 = uVar15;
        *puVar9 = uVar6;
        uVar6 = param1[1];
        uVar11 = puVar7[1];
        uVar12 = *param1;
        uVar15 = *puVar7;
        bVar1 = uVar6 < uVar11;
        if (uVar12 != uVar15) {
          bVar1 = uVar12 < uVar15;
        }
        if (bVar1) {
          *puVar7 = uVar12;
          puVar7[1] = uVar6;
          *param1 = uVar15;
          param1[1] = uVar11;
        }
      }
    }
    else {
      uVar6 = puVar7[1];
      uVar15 = *puVar7;
      bVar1 = uVar11 < uVar6;
      if (uVar12 != uVar15) {
        bVar1 = uVar12 < uVar15;
      }
      uVar13 = param1[1];
      uVar16 = *param1;
      bVar2 = uVar6 < uVar13;
      if (uVar15 != uVar16) {
        bVar2 = uVar15 < uVar16;
      }
      if (bVar2) {
        if (bVar1) {
          *param1 = uVar12;
          param1[1] = uVar11;
        }
        else {
          *param1 = uVar15;
          param1[1] = uVar6;
          *puVar7 = uVar16;
          puVar7[1] = uVar13;
          uVar6 = *puVar9;
          uVar11 = *puVar3;
          bVar1 = uVar6 < uVar13;
          if (uVar11 != uVar16) {
            bVar1 = uVar11 < uVar16;
          }
          if (!bVar1) goto code_r0x80254bc1;
          *puVar7 = uVar11;
          puVar7[1] = uVar6;
        }
        *puVar3 = uVar16;
        *puVar9 = uVar13;
      }
      else if (bVar1) {
        *puVar7 = uVar12;
        puVar7[1] = uVar11;
        *puVar3 = uVar15;
        *puVar9 = uVar6;
        uVar6 = puVar7[1];
        uVar11 = param1[1];
        uVar12 = *puVar7;
        uVar15 = *param1;
        bVar1 = uVar6 < uVar11;
        if (uVar12 != uVar15) {
          bVar1 = uVar12 < uVar15;
        }
        if (bVar1) {
          *param1 = uVar12;
          param1[1] = uVar6;
          *puVar7 = uVar15;
          puVar7[1] = uVar11;
        }
      }
code_r0x80254bc1:
      puVar9 = param2 + -3;
      uVar6 = *puVar9;
      puVar3 = puVar7 + -1;
      uVar11 = *puVar3;
      puVar14 = param2 + -4;
      uVar12 = *puVar14;
      puVar17 = puVar7 + -2;
      uVar15 = *puVar17;
      bVar1 = uVar6 < uVar11;
      if (uVar15 != uVar12) {
        bVar1 = uVar12 < uVar15;
      }
      uVar13 = param1[3];
      uVar16 = param1[2];
      bVar2 = uVar11 < uVar13;
      if (uVar15 != uVar16) {
        bVar2 = uVar15 < uVar16;
      }
      if (bVar2) {
        if (bVar1) {
          param1[2] = uVar12;
          param1[3] = uVar6;
        }
        else {
          param1[2] = uVar15;
          param1[3] = uVar11;
          *puVar17 = uVar16;
          *puVar3 = uVar13;
          uVar6 = *puVar9;
          uVar11 = *puVar14;
          bVar1 = uVar6 < uVar13;
          if (uVar11 != uVar16) {
            bVar1 = uVar11 < uVar16;
          }
          if (!bVar1) goto code_r0x80254cf3;
          *puVar17 = uVar11;
          *puVar3 = uVar6;
        }
        *puVar14 = uVar16;
        *puVar9 = uVar13;
      }
      else if (bVar1) {
        *puVar17 = uVar12;
        *puVar3 = uVar6;
        *puVar14 = uVar15;
        *puVar9 = uVar11;
        uVar6 = *puVar3;
        uVar11 = param1[3];
        uVar12 = *puVar17;
        uVar15 = param1[2];
        bVar1 = uVar6 < uVar11;
        if (uVar12 != uVar15) {
          bVar1 = uVar12 < uVar15;
        }
        if (bVar1) {
          param1[2] = uVar12;
          param1[3] = uVar6;
          *puVar17 = uVar15;
          *puVar3 = uVar11;
        }
      }
code_r0x80254cf3:
      puVar9 = param2 + -5;
      uVar6 = *puVar9;
      uVar11 = puVar7[3];
      puVar14 = param2 + -6;
      uVar12 = *puVar14;
      uVar15 = puVar7[2];
      bVar1 = uVar6 < uVar11;
      if (uVar15 != uVar12) {
        bVar1 = uVar12 < uVar15;
      }
      uVar13 = param1[5];
      uVar16 = param1[4];
      bVar2 = uVar11 < uVar13;
      if (uVar15 != uVar16) {
        bVar2 = uVar15 < uVar16;
      }
      if (bVar2) {
        if (bVar1) {
          param1[4] = uVar12;
          param1[5] = uVar6;
        }
        else {
          param1[4] = uVar15;
          param1[5] = uVar11;
          puVar7[2] = uVar16;
          puVar7[3] = uVar13;
          uVar6 = *puVar9;
          uVar11 = *puVar14;
          bVar1 = uVar6 < uVar13;
          if (uVar11 != uVar16) {
            bVar1 = uVar11 < uVar16;
          }
          if (!bVar1) goto code_r0x80254e1b;
          puVar7[2] = uVar11;
          puVar7[3] = uVar6;
        }
        *puVar14 = uVar16;
        *puVar9 = uVar13;
      }
      else if (bVar1) {
        puVar7[2] = uVar12;
        puVar7[3] = uVar6;
        *puVar14 = uVar15;
        *puVar9 = uVar11;
        uVar6 = puVar7[3];
        uVar11 = param1[5];
        uVar12 = puVar7[2];
        uVar15 = param1[4];
        bVar1 = uVar6 < uVar11;
        if (uVar12 != uVar15) {
          bVar1 = uVar12 < uVar15;
        }
        if (bVar1) {
          param1[4] = uVar12;
          param1[5] = uVar6;
          puVar7[2] = uVar15;
          puVar7[3] = uVar11;
        }
      }
code_r0x80254e1b:
      uVar12 = puVar7[3];
      uVar11 = puVar7[1];
      uVar15 = puVar7[2];
      uVar6 = *puVar7;
      bVar1 = uVar12 < uVar11;
      if (uVar15 != uVar6) {
        bVar1 = uVar15 < uVar6;
      }
      uVar13 = *puVar3;
      uVar16 = *puVar17;
      bVar2 = uVar11 < uVar13;
      if (uVar16 != uVar6) {
        bVar2 = uVar6 < uVar16;
      }
      if (bVar2) {
        if (bVar1) {
          puVar7[2] = uVar16;
          *puVar17 = uVar15;
          *puVar3 = uVar12;
          puVar7[3] = uVar13;
        }
        else {
          *puVar7 = uVar16;
          *puVar17 = uVar6;
          *puVar3 = uVar11;
          puVar7[1] = uVar13;
          bVar1 = uVar12 < uVar13;
          if (uVar15 != uVar16) {
            bVar1 = uVar15 < uVar16;
          }
          uVar6 = uVar16;
          uVar11 = uVar13;
          if (bVar1) {
            puVar7[2] = uVar16;
            *puVar7 = uVar15;
            puVar7[3] = uVar13;
            puVar7[1] = uVar12;
            uVar6 = uVar15;
            uVar11 = uVar12;
          }
        }
      }
      else if (bVar1) {
        puVar7[2] = uVar6;
        *puVar7 = uVar15;
        puVar7[3] = uVar11;
        puVar7[1] = uVar12;
        bVar1 = uVar12 < uVar13;
        if (uVar15 != uVar16) {
          bVar1 = uVar15 < uVar16;
        }
        uVar6 = uVar15;
        uVar11 = uVar12;
        if (bVar1) {
          *puVar7 = uVar16;
          *puVar17 = uVar15;
          *puVar3 = uVar12;
          puVar7[1] = uVar13;
          uVar6 = uVar16;
          uVar11 = uVar13;
        }
      }
      uVar12 = *param1;
      *param1 = uVar6;
      uVar6 = param1[1];
      param1[1] = uVar11;
      *puVar7 = uVar12;
      puVar7[1] = uVar6;
    }
code_r0x80255092:
    if ((param5 & 1) != 0) {
code_r0x8025527b:
      uVar10 = *(undefined8 *)param1;
      uVar11 = (uint)((ulonglong)uVar10 >> 0x20);
      uVar6 = (uint)uVar10;
      iVar4 = 0;
      do {
        iVar8 = iVar4 + 8;
        uVar12 = *(uint *)((int)param1 + iVar4 + 8);
        bVar1 = *(uint *)((int)param1 + iVar4 + 0xc) < uVar11;
        if (uVar6 != uVar12) {
          bVar1 = uVar12 < uVar6;
        }
        iVar4 = iVar8;
      } while (bVar1);
      puVar9 = (uint *)((int)param1 + iVar8);
      puVar7 = param2;
      if (iVar8 == 8) {
        do {
          puVar3 = puVar7;
          if (puVar7 <= puVar9) break;
          puVar3 = puVar7 + -2;
          bVar1 = puVar7[-1] < uVar11;
          if (*puVar3 != uVar6) {
            bVar1 = *puVar3 < uVar6;
          }
          puVar7 = puVar3;
        } while (!bVar1);
      }
      else {
        do {
          puVar3 = puVar7 + -2;
          bVar1 = puVar7[-1] < uVar11;
          if (*puVar3 != uVar6) {
            bVar1 = *puVar3 < uVar6;
          }
          puVar7 = puVar3;
        } while (!bVar1);
      }
      bVar1 = puVar3 <= puVar9;
      if (!bVar1) {
        uVar15 = *puVar3;
        do {
          *puVar9 = uVar15;
          uVar15 = puVar9[1];
          puVar9[1] = puVar3[1];
          *puVar3 = uVar12;
          puVar3[1] = uVar15;
          do {
            puVar7 = puVar9 + 3;
            puVar9 = puVar9 + 2;
            uVar12 = *puVar9;
            bVar2 = *puVar7 < uVar11;
            if (uVar6 != uVar12) {
              bVar2 = uVar12 < uVar6;
            }
            puVar7 = puVar3;
          } while (bVar2);
          do {
            puVar3 = puVar7 + -2;
            uVar15 = *puVar3;
            bVar2 = puVar7[-1] < uVar11;
            if (uVar6 != uVar15) {
              bVar2 = uVar15 < uVar6;
            }
            puVar7 = puVar3;
          } while (!bVar2);
        } while (puVar9 < puVar3);
      }
      puVar7 = puVar9 + -2;
      if (puVar7 != param1) {
        *param1 = *puVar7;
        param1[1] = puVar9[-1];
      }
      *(undefined8 *)puVar7 = uVar10;
      if (bVar1) {
        iVar4 = unnamed_function_2242(param1,puVar7);
        iVar8 = unnamed_function_2242(puVar9,param2);
        if (iVar8 == 0) {
          if (iVar4 == 0) goto code_r0x80255475;
        }
        else {
          puVar9 = param1;
          param2 = puVar7;
          if (iVar4 != 0) {
            return;
          }
        }
      }
      else {
code_r0x80255475:
        unnamed_function_2234(param1,puVar7,param3,iVar5,param5 & 1);
        param5 = 0;
      }
      iVar5 = iVar5 + -1;
      param1 = puVar9;
      goto code_r0x802542c5;
    }
    bVar1 = param1[-1] < param1[1];
    if (param1[-2] != *param1) {
      bVar1 = param1[-2] < *param1;
    }
    if (bVar1) goto code_r0x8025527b;
    param5 = 0;
    uVar10 = *(undefined8 *)param1;
    uVar11 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar6 = (uint)uVar10;
    bVar1 = uVar11 < param2[-1];
    if (param2[-2] != uVar6) {
      bVar1 = uVar6 < param2[-2];
    }
    puVar9 = param1;
    puVar7 = param1;
    if (bVar1) {
      do {
        puVar7 = puVar9 + 3;
        puVar9 = puVar9 + 2;
        bVar1 = uVar11 < *puVar7;
        if (*puVar9 != uVar6) {
          bVar1 = uVar6 < *puVar9;
        }
      } while (!bVar1);
    }
    else {
      do {
        puVar9 = puVar7 + 2;
        if (param2 <= puVar9) break;
        bVar1 = uVar11 < puVar7[3];
        if (uVar6 != *puVar9) {
          bVar1 = uVar6 < *puVar9;
        }
        puVar7 = puVar9;
      } while (!bVar1);
    }
    puVar3 = param2;
    puVar7 = param2;
    if (puVar9 < param2) {
      do {
        puVar3 = puVar7 + -2;
        bVar1 = uVar11 < puVar7[-1];
        if (*puVar3 != uVar6) {
          bVar1 = uVar6 < *puVar3;
        }
        puVar7 = puVar3;
      } while (bVar1);
    }
    if (puVar9 < puVar3) {
      uVar15 = *puVar3;
      uVar12 = *puVar9;
      do {
        *puVar9 = uVar15;
        uVar15 = puVar9[1];
        puVar9[1] = puVar3[1];
        *puVar3 = uVar12;
        puVar3[1] = uVar15;
        do {
          puVar7 = puVar9 + 3;
          puVar9 = puVar9 + 2;
          uVar12 = *puVar9;
          bVar1 = uVar11 < *puVar7;
          if (uVar6 != uVar12) {
            bVar1 = uVar6 < uVar12;
          }
          puVar7 = puVar3;
        } while (!bVar1);
        do {
          puVar3 = puVar7 + -2;
          uVar15 = *puVar3;
          bVar1 = uVar11 < puVar7[-1];
          if (uVar6 != uVar15) {
            bVar1 = uVar6 < uVar15;
          }
          puVar7 = puVar3;
        } while (bVar1);
      } while (puVar9 < puVar3);
    }
    puVar7 = puVar9 + -2;
    if (puVar7 != param1) {
      *param1 = *puVar7;
      param1[1] = puVar9[-1];
    }
    *(undefined8 *)puVar7 = uVar10;
    iVar5 = iVar5 + -1;
    param1 = puVar9;
  } while( true );
}



/* F2235_5fd73707   WASM index 2235  Address 0x802554ba */

/* WARNING: Type propagation algorithm not settling */

undefined8 ****** export::_5fd73707(uint param1,uint param2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined8 *******param3;
  uint uVar7;
  undefined1 *puVar8;
  undefined8 ******ppppppuVar9;
  undefined1 *puVar10;
  undefined8 ******ppppppuVar11;
  undefined1 uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  int *piStack_a4;
  undefined8 ******ppppppuStack_a0;
  undefined8 *******pppppppuStack_9c;
  int iStack_98;
  char cStack_91;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined1 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  int iStack_48;
  uint *puStack_40;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined1 uStack_15;
  undefined8 ******ppppppuStack_14;
  undefined8 ******ppppppuStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  ppppppuStack_10 = ppppppuRam001e23d0;
  puRam001e23d4 = (undefined1 *)0x0;
  if (param1 < uRam001e23ec) {
    iVar3 = *(int *)(iRam001e23e8 + param1 * 8);
    uStack_1c = 0x1e23d0;
    if ((iVar3 != 0) && (param2 < *(uint *)(iVar3 + 0x28))) {
      iVar4 = *(int *)(iVar3 + 0x24) + param2 * 0x18;
      piVar5 = *(int **)(iVar3 + 0x14);
      if (piVar5 != (int *)0x0) {
        piVar6 = piVar5;
        do {
          while (piVar6[4] <= *(int *)(iVar4 + 0x10)) {
            if (*(int *)(iVar4 + 0x10) == piVar6[4]) {
              if (piVar6 != (int *)(iVar3 + 0x14)) goto code_r0x802556c4;
              goto code_r0x8025567b;
            }
            piVar6 = (int *)piVar6[1];
            if (piVar6 == (int *)0x0) goto code_r0x8025567b;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
code_r0x8025567b:
        do {
          while (piVar5[4] <= (int)*(short *)(iVar4 + 0x14)) {
            if ((int)*(short *)(iVar4 + 0x14) == piVar5[4]) {
              piVar6 = piVar5;
              if ((int *)(iVar3 + 0x14) != piVar5) goto code_r0x802556c4;
              goto code_r0x802556ba;
            }
            piVar5 = (int *)piVar5[1];
            if (piVar5 == (int *)0x0) goto code_r0x802556ba;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
code_r0x802556ba:
      uStack_24 = 0;
      goto code_r0x80255740;
    }
  }
  uStack_24._0_1_ = 0x45;
  iStack_98 = 0x1e23d0;
  pppppppuStack_9c = (undefined8 *******)&uStack_24;
  ppppppuStack_a0 = (undefined8 ******)&ppppppuStack_10;
  if (puRam001e23d8 == (undefined1 *)0x0) {
    unnamed_function_637(&ppppppuStack_a0);
  }
  else {
    *(undefined1 *)ppppppuRam001e23d0 = 0x45;
    ppppppuStack_10 = (undefined8 ******)((int)ppppppuStack_10 + 1);
  }
  puRam001e23d4 = (undefined1 *)((int)ppppppuStack_10 - (int)ppppppuRam001e23d0);
  if (ppppppuRam001e23d0 == ppppppuStack_10) {
    uStack_24 = (ulonglong)uStack_24._1_7_ << 8;
    ppppppuStack_10 = ppppppuRam001e23d0;
    iStack_98 = 0x1e23d0;
    pppppppuStack_9c = (undefined8 *******)&uStack_24;
    ppppppuStack_a0 = (undefined8 ******)&ppppppuStack_10;
    if (puRam001e23d8 == (undefined1 *)0x0) {
      unnamed_function_637(&ppppppuStack_a0);
    }
    else {
      *(undefined1 *)ppppppuRam001e23d0 = 0;
    }
    puRam001e23d4 = (undefined1 *)0x0;
  }
  if (ppppppuRam001e23d0 != (undefined8 ******)0x0) {
    return ppppppuRam001e23d0;
  }
  return (undefined8 ******)0x174302;
code_r0x802556c4:
  unnamed_function_2063(&uStack_b0,iVar3,iVar4,0xffffffff);
  unnamed_function_2055
            (&uStack_24,piVar6 + 5,uStack_b0,uStack_ac,(uint)*(byte *)(iVar3 + 0xc),auStack_a8);
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piStack_a4[2];
    if ((iVar3 == 0) || (piStack_a4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
    }
  }
code_r0x80255740:
  if (((char *)uStack_24 == (char *)0x0) || (*(char *)uStack_24 == '\0')) {
    ppppppuStack_14 = (undefined8 ******)CONCAT31(ppppppuStack_14._1_3_,0x45);
    ppppppuStack_10 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    iStack_98 = 0x1e23d0;
    pppppppuStack_9c = &ppppppuStack_14;
    ppppppuStack_a0 = (undefined8 ******)&ppppppuStack_10;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_a0);
      ppppppuVar11 = ppppppuStack_10;
    }
    else {
      *(undefined1 *)ppppppuStack_10 = 0x45;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_10 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    if (ppppppuRam001e23d0 == ppppppuVar11) {
      ppppppuStack_14 = (undefined8 ******)((uint)ppppppuStack_14 & 0xffffff00);
      ppppppuStack_10 = ppppppuRam001e23d0;
      iStack_98 = 0x1e23d0;
      pppppppuStack_9c = &ppppppuStack_14;
      ppppppuStack_a0 = (undefined8 ******)&ppppppuStack_10;
      if (puRam001e23d8 == (undefined1 *)0x0) {
        unnamed_function_637(&ppppppuStack_a0);
      }
      else {
        *(undefined1 *)ppppppuRam001e23d0 = 0;
      }
      puRam001e23d4 = (undefined1 *)0x0;
    }
  }
  else {
    ppppppuStack_14 = (undefined8 ******)CONCAT31(ppppppuStack_14._1_3_,0x4d);
    ppppppuStack_10 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    iStack_98 = 0x1e23d0;
    pppppppuStack_9c = &ppppppuStack_14;
    ppppppuStack_a0 = (undefined8 ******)&ppppppuStack_10;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_a0);
      ppppppuVar11 = ppppppuStack_10;
    }
    else {
      *(undefined1 *)ppppppuStack_10 = 0x4d;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_10 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    unnamed_function_2027(&ppppppuStack_a0,(int)(char *)uStack_24 + 0x10);
    uStack_15 = ppppppuStack_a0._0_1_;
    ppppppuStack_14 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = ppppppuStack_a0._0_1_;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    param3 = pppppppuStack_9c;
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    iVar4 = (int)cStack_91;
    iVar3 = iStack_98;
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    uStack_15 = (undefined1)iVar3;
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 8);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x10);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (-1 < iVar4) {
      param3 = (undefined8 *******)&pppppppuStack_9c;
    }
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x18);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
      ppppppuVar11 = ppppppuStack_14;
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    unnamed_function_2199(0x1e23d0,ppppppuVar11,param3,iVar3 + (int)param3,iVar3);
    uStack_15 = uStack_90;
    ppppppuStack_14 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
      ppppppuVar11 = ppppppuStack_14;
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_90;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    unnamed_function_2233(&uStack_1c,uStack_88,uStack_84);
    uStack_15 = uStack_8f;
    ppppppuStack_14 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
      ppppppuVar11 = ppppppuStack_14;
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_8f;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    unnamed_function_2233(&uStack_1c,uStack_7c,uStack_78);
    uStack_15 = uStack_8e;
    ppppppuStack_14 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
      ppppppuVar11 = ppppppuStack_14;
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_8e;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    unnamed_function_2233(&uStack_1c,uStack_70,uStack_6c);
    uStack_15 = uStack_8d;
    ppppppuStack_14 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_8d;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    iVar3 = iStack_60;
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)iStack_60;
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 8);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x10);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x18);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
      ppppppuVar11 = ppppppuStack_14;
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    unnamed_function_1591(0x1e23d0,ppppppuVar11,iStack_64,iStack_64 + iStack_60 * 2,iStack_60 * 2);
    unnamed_function_2233(&uStack_1c,uStack_58,uStack_54);
    uStack_15 = uStack_8c;
    ppppppuStack_14 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_8c;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    iVar3 = iStack_48;
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)iStack_48;
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 8);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x10);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x18);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
      ppppppuVar11 = ppppppuStack_14;
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    unnamed_function_1591(0x1e23d0,ppppppuVar11,iStack_4c,iStack_4c + iStack_48 * 4,iStack_48 * 4);
    iVar3 = iStack_3c;
    uStack_15 = (undefined1)iStack_3c;
    ppppppuStack_14 = (undefined8 ******)(puRam001e23d4 + (int)ppppppuRam001e23d0);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 8);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x10);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x18);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
      ppppppuVar11 = ppppppuStack_14;
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puVar13 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    if (iStack_3c != 0) {
      puVar2 = puStack_40;
      do {
        uVar7 = *puVar2;
        uVar1 = 0;
        puRam001e23d4 = puVar13;
        do {
          puVar13 = puRam001e23d4;
          ppppppuVar11 = ppppppuRam001e23d0;
          uVar12 = (undefined1)(uVar7 >> (uVar1 & 0x1f));
          if (puRam001e23d8 == puRam001e23d4) {
            puVar8 = puRam001e23d4 + 1;
            if ((int)puVar8 < 0) goto code_r0x802567ba;
            puVar14 = (undefined1 *)((int)puRam001e23d4 << 1);
            if ((undefined1 *)((int)puRam001e23d4 << 1) <= puVar8) {
              puVar14 = puVar8;
            }
            puVar10 = (undefined1 *)0x7fffffff;
            if (puRam001e23d4 < (undefined1 *)0x3fffffff) {
              puVar10 = puVar14;
            }
            if (puVar10 == (undefined1 *)0x0) {
              ppppppuVar9 = (undefined8 ******)0x0;
            }
            else {
              ppppppuVar9 = (undefined8 ******)_Znwm(puVar10);
            }
            *(undefined1 *)((int)ppppppuVar9 + (int)puVar13) = uVar12;
            if (puVar13 != (undefined1 *)0x0) {
              memory_copy(0,0,puVar13,ppppppuVar11,ppppppuVar9);
            }
            ppppppuRam001e23d0 = ppppppuVar9;
            puRam001e23d8 = puVar10;
            if (ppppppuVar11 != (undefined8 ******)0x0) {
              puRam001e23d4 = puVar8;
              unnamed_function_14769(ppppppuVar11);
            }
          }
          else {
            puRam001e23d4[(int)ppppppuRam001e23d0] = uVar12;
            ppppppuVar9 = ppppppuVar11;
          }
          puVar13 = (undefined1 *)
                    ((int)ppppppuVar9 + (int)(puVar13 + (1 - (int)ppppppuRam001e23d0)));
          uVar1 = uVar1 + 8;
          puRam001e23d4 = puVar13;
        } while (uVar1 != 0x20);
        uVar7 = puVar2[1];
        uVar1 = 0;
        do {
          ppppppuVar11 = ppppppuRam001e23d0;
          uVar12 = (undefined1)(uVar7 >> (uVar1 & 0x1f));
          if (puRam001e23d8 == puVar13) {
            puVar8 = puVar13 + 1;
            puRam001e23d4 = puVar13;
            if ((int)puVar8 < 0) goto code_r0x802567ba;
            puVar14 = (undefined1 *)((int)puVar13 << 1);
            if ((undefined1 *)((int)puVar13 << 1) <= puVar8) {
              puVar14 = puVar8;
            }
            puVar10 = (undefined1 *)0x7fffffff;
            if (puVar13 < (undefined1 *)0x3fffffff) {
              puVar10 = puVar14;
            }
            if (puVar10 == (undefined1 *)0x0) {
              ppppppuVar9 = (undefined8 ******)0x0;
            }
            else {
              ppppppuVar9 = (undefined8 ******)_Znwm(puVar10);
            }
            *(undefined1 *)((int)ppppppuVar9 + (int)puVar13) = uVar12;
            if (puVar13 != (undefined1 *)0x0) {
              memory_copy(0,0,puVar13,ppppppuVar11,ppppppuVar9);
            }
            ppppppuRam001e23d0 = ppppppuVar9;
            puRam001e23d8 = puVar10;
            if (ppppppuVar11 != (undefined8 ******)0x0) {
              puRam001e23d4 = puVar8;
              unnamed_function_14769(ppppppuVar11);
            }
          }
          else {
            puVar13[(int)ppppppuRam001e23d0] = uVar12;
            ppppppuVar9 = ppppppuVar11;
          }
          puVar13 = (undefined1 *)
                    ((int)ppppppuVar9 + (int)(puVar13 + (1 - (int)ppppppuRam001e23d0)));
          uVar1 = uVar1 + 8;
        } while (uVar1 != 0x20);
        uVar7 = puVar2[2];
        uVar1 = 0;
        do {
          ppppppuVar11 = ppppppuRam001e23d0;
          uVar12 = (undefined1)(uVar7 >> (uVar1 & 0x1f));
          if (puRam001e23d8 == puVar13) {
            puVar8 = puVar13 + 1;
            puRam001e23d4 = puVar13;
            if ((int)puVar8 < 0) {
code_r0x802567ba:
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            puVar14 = (undefined1 *)((int)puVar13 << 1);
            if ((undefined1 *)((int)puVar13 << 1) <= puVar8) {
              puVar14 = puVar8;
            }
            puVar10 = (undefined1 *)0x7fffffff;
            if (puVar13 < (undefined1 *)0x3fffffff) {
              puVar10 = puVar14;
            }
            if (puVar10 == (undefined1 *)0x0) {
              ppppppuVar9 = (undefined8 ******)0x0;
            }
            else {
              ppppppuVar9 = (undefined8 ******)_Znwm(puVar10);
            }
            *(undefined1 *)((int)ppppppuVar9 + (int)puVar13) = uVar12;
            if (puVar13 != (undefined1 *)0x0) {
              memory_copy(0,0,puVar13,ppppppuVar11,ppppppuVar9);
            }
            ppppppuRam001e23d0 = ppppppuVar9;
            puRam001e23d8 = puVar10;
            if (ppppppuVar11 != (undefined8 ******)0x0) {
              puRam001e23d4 = puVar8;
              unnamed_function_14769(ppppppuVar11);
            }
          }
          else {
            puVar13[(int)ppppppuRam001e23d0] = uVar12;
            ppppppuVar9 = ppppppuVar11;
          }
          puVar13 = (undefined1 *)
                    ((int)ppppppuVar9 + (int)(puVar13 + (1 - (int)ppppppuRam001e23d0)));
          uVar1 = uVar1 + 8;
        } while (uVar1 != 0x20);
        puVar2 = puVar2 + 3;
      } while (puVar2 != puStack_40 + iStack_3c * 3);
    }
    iVar3 = iStack_30;
    uStack_15 = (undefined1)iStack_30;
    ppppppuStack_14 = (undefined8 ******)(puVar13 + (int)ppppppuRam001e23d0);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puVar13 == puRam001e23d8) {
      puRam001e23d4 = puVar13;
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 8);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x10);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuStack_14 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuStack_14 - (int)ppppppuRam001e23d0);
    uStack_15 = (undefined1)((uint)iVar3 >> 0x18);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppppppuStack_10 = (undefined8 ******)&ppppppuStack_14;
    if (puRam001e23d4 == puRam001e23d8) {
      unnamed_function_637(&ppppppuStack_10);
      ppppppuVar11 = ppppppuStack_14;
    }
    else {
      *(undefined1 *)ppppppuStack_14 = uStack_15;
      ppppppuVar11 = (undefined8 ******)((int)ppppppuStack_14 + 1);
    }
    puRam001e23d4 = (undefined1 *)((int)ppppppuVar11 - (int)ppppppuRam001e23d0);
    if (iStack_30 != 0) {
      iVar4 = iStack_30 << 6;
      iVar3 = iStack_34;
      do {
        unnamed_function_2233(&uStack_1c,iVar3,0x10);
        iVar3 = iVar3 + 0x40;
        iVar4 = iVar4 + -0x40;
      } while (iVar4 != 0);
    }
    unnamed_function_2126(&ppppppuStack_a0);
    if (puRam001e23d4 == (undefined1 *)0x0) {
      ppppppuStack_14 = (undefined8 ******)((uint)ppppppuStack_14 & 0xffffff00);
      ppppppuStack_10 = ppppppuRam001e23d0;
      iStack_98 = 0x1e23d0;
      pppppppuStack_9c = &ppppppuStack_14;
      ppppppuStack_a0 = (undefined8 ******)&ppppppuStack_10;
      if (puRam001e23d8 == (undefined1 *)0x0) {
        unnamed_function_637(&ppppppuStack_a0);
      }
      else {
        *(undefined1 *)ppppppuRam001e23d0 = 0;
      }
      puRam001e23d4 = (undefined1 *)0x0;
    }
  }
  ppppppuVar11 = ppppppuRam001e23d0;
  piVar5 = uStack_24._4_4_;
  if ((uStack_24._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_24._4_4_[1], uStack_24._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_24._4_4_ + 8) * 4))(uStack_24._4_4_);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (ppppppuVar11 == (undefined8 ******)0x0) {
    ppppppuVar11 = (undefined8 ******)0x174302;
  }
  return ppppppuVar11;
}



/* F2236_56c6a65b   WASM index 2236  Address 0x80256ade */

undefined1 *
export::_56c6a65b(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,
                 undefined4 param5,int param6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puVar2 = (undefined1 *)0x0;
  iRam001e23d4 = 0;
  if (cRam001e23e7 < '\0') {
    *puRam001e23dc = 0;
    uRam001e23e0 = 0;
  }
  else {
    cRam001e23e7 = '\0';
    puRam001e23dc = (undefined1 *)((uint)puRam001e23dc & 0xffffff00);
  }
  iVar1 = unnamed_function_2036
                    (param1,param2,param3,param4,param5,(uint)(param6 != 0),0x1e23d0,0x1e23dc);
  if (iVar1 != 0) {
    if (iRam001e23d4 == 0) {
      uStack_15 = 0;
      puStack_14 = puRam001e23d0;
      uStack_8 = 0x1e23d0;
      puStack_c = &uStack_15;
      ppuStack_10 = &puStack_14;
      if (iRam001e23d8 == 0) {
        unnamed_function_637(&ppuStack_10);
      }
      else {
        *puRam001e23d0 = 0;
      }
      iRam001e23d4 = 0;
    }
    puVar2 = puRam001e23d0;
    if (puRam001e23d0 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)0x174302;
    }
  }
  return puVar2;
}



/* F2237_6260a040   WASM index 2237  Address 0x80256be1 */

double export::_6260a040(undefined4 param1,undefined4 param2,undefined4 param3)

{
  longlong lVar1;
  
  lVar1 = unnamed_function_2037(param1,param2,param3);
  return (double)lVar1;
}



/* F2238_07f9a571   WASM index 2238  Address 0x80256bef */

undefined1 *
export::_07f9a571(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,
                 undefined4 param5,undefined4 param6,undefined4 param7,undefined4 param8,
                 undefined4 param9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined2 *param2_00;
  uint uVar9;
  uint uVar10;
  undefined1 uStack_89;
  undefined2 *puStack_88;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  int iStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined1 *puStack_64;
  undefined8 uStack_60;
  undefined2 **ppuStack_58;
  undefined8 *puStack_50;
  ulonglong uStack_4c;
  int iStack_44;
  int iStack_40;
  ulonglong uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iRam001e23d4 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  iStack_40 = 0;
  iStack_44 = 0;
  if (cRam001e23e7 < '\0') {
    *puRam001e23dc = 0;
    uRam001e23e0 = 0;
  }
  else {
    cRam001e23e7 = '\0';
    puRam001e23dc = (undefined1 *)((uint)puRam001e23dc & 0xffffff00);
  }
  puVar4 = (undefined1 *)0x0;
  uStack_30 = param6;
  uStack_2c = param7;
  uStack_28 = param8;
  uStack_24 = param9;
  iVar5 = unnamed_function_2030
                    (param1,param2,param3,param4,param5,&uStack_30,&uStack_3c,&iStack_40,&iStack_44,
                     0x1e23dc);
  iVar7 = iStack_40;
  iVar8 = iStack_44;
  if (iVar5 == 0) goto code_r0x80257862;
  iVar5 = (int)uStack_3c;
  puStack_50 = (undefined8 *)_Znwm(8);
  *puStack_50 = 0xa1a0a0d474e5089;
  uStack_4c = 0x800000008;
  iStack_68 = 0;
  uStack_70 = 0;
  unnamed_function_2031(&uStack_70,iVar7);
  unnamed_function_2031(&uStack_70,iVar8);
  puStack_88._0_1_ = 8;
  uStack_7c._0_4_ = (byte *)(uStack_70._4_4_ + (int)uStack_70);
  uStack_60 = CONCAT44(&puStack_88,&uStack_7c);
  if (uStack_70._4_4_ == iStack_68) {
    ppuStack_58 = (undefined2 **)&uStack_70;
    unnamed_function_637(&uStack_60);
  }
  else {
    *(byte *)uStack_7c = 8;
    uStack_7c._0_4_ = (byte *)uStack_7c + 1;
  }
  uStack_70 = CONCAT44((int)(byte *)uStack_7c - (int)uStack_70,(int)uStack_70);
  puStack_88._0_1_ = 6;
  ppuStack_58 = (undefined2 **)&uStack_70;
  uStack_60 = CONCAT44(&puStack_88,&uStack_7c);
  if ((int)(byte *)uStack_7c - (int)uStack_70 == iStack_68) {
    unnamed_function_637(&uStack_60);
  }
  else {
    *(byte *)uStack_7c = 6;
    uStack_7c._0_4_ = (byte *)uStack_7c + 1;
  }
  uStack_70 = CONCAT44((int)(byte *)uStack_7c - (int)uStack_70,(int)uStack_70);
  puStack_88._0_1_ = 0;
  ppuStack_58 = (undefined2 **)&uStack_70;
  uStack_60 = CONCAT44(&puStack_88,&uStack_7c);
  if ((int)(byte *)uStack_7c - (int)uStack_70 == iStack_68) {
    unnamed_function_637(&uStack_60);
  }
  else {
    *(byte *)uStack_7c = 0;
    uStack_7c._0_4_ = (byte *)uStack_7c + 1;
  }
  uStack_70 = CONCAT44((int)(byte *)uStack_7c - (int)uStack_70,(int)uStack_70);
  puStack_88._0_1_ = 0;
  ppuStack_58 = (undefined2 **)&uStack_70;
  uStack_60 = CONCAT44(&puStack_88,&uStack_7c);
  if ((int)(byte *)uStack_7c - (int)uStack_70 == iStack_68) {
    unnamed_function_637(&uStack_60);
  }
  else {
    *(byte *)uStack_7c = 0;
    uStack_7c._0_4_ = (byte *)uStack_7c + 1;
  }
  uStack_70 = CONCAT44((int)(byte *)uStack_7c - (int)uStack_70,(int)uStack_70);
  puStack_88 = (undefined2 *)((uint)puStack_88._1_3_ << 8);
  ppuStack_58 = (undefined2 **)&uStack_70;
  uStack_60 = CONCAT44(&puStack_88,&uStack_7c);
  if ((int)(byte *)uStack_7c - (int)uStack_70 == iStack_68) {
    unnamed_function_637(&uStack_60);
    puVar4 = (byte *)uStack_7c;
  }
  else {
    *(byte *)uStack_7c = 0;
    puVar4 = (byte *)uStack_7c + 1;
  }
  uStack_70 = CONCAT44((int)puVar4 - (int)uStack_70,(int)uStack_70);
  unnamed_function_2032(&puStack_50,0x151480,&uStack_70);
  uVar2 = 0;
  iStack_74 = 0;
  uStack_7c = 0;
  uVar3 = 1;
  if (iVar8 == 0) {
    pbVar6 = (byte *)0x0;
  }
  else {
    uVar2 = iVar7 * 4;
    iVar7 = (uVar2 | 1) * iVar8;
    if (iVar7 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    pbVar6 = (byte *)_Znwm(iVar7);
    uStack_7c = CONCAT44(uStack_7c._4_4_,pbVar6);
    iStack_74 = iVar7;
    if (iVar8 < 1) {
      uVar2 = 0;
    }
    else {
      do {
        puStack_64 = (undefined1 *)((uint)puStack_64 & 0xffffff00);
        puStack_88 = (undefined2 *)(uStack_7c._4_4_ + (int)(byte *)uStack_7c);
        ppuStack_58 = (undefined2 **)&uStack_7c;
        uStack_60 = CONCAT44(&puStack_64,&puStack_88);
        if (uStack_7c._4_4_ == iStack_74) {
          unnamed_function_637(&uStack_60);
          param2_00 = puStack_88;
        }
        else {
          *(undefined1 *)puStack_88 = 0;
          param2_00 = (undefined2 *)((int)puStack_88 + 1);
        }
        uStack_7c = CONCAT44((int)param2_00 - (int)(byte *)uStack_7c,(byte *)uStack_7c);
        unnamed_function_1591(&uStack_7c,param2_00,iVar5,iVar5 + uVar2,uVar2);
        iVar8 = iVar8 + -1;
        iVar5 = iVar5 + uVar2;
      } while (iVar8 != 0);
      uVar2 = uStack_7c._4_4_;
      pbVar6 = (byte *)uStack_7c;
    }
  }
  puStack_88 = (undefined2 *)_Znwm(2);
  *puStack_88 = 0x178;
  uStack_84 = 0x200000002;
  if (uVar2 != 0) {
    uVar3 = 1;
    uVar1 = 0;
    if (uVar2 == 1) {
code_r0x802570bb:
      uVar3 = (uVar3 + *pbVar6) % 0xfff1;
      uVar1 = (uVar3 + uVar1) % 0xfff1;
    }
    else {
      uVar9 = uVar2 & 0xfffffffe;
      do {
        uVar10 = (uVar3 + *pbVar6) % 0xfff1;
        uVar3 = (uVar10 + pbVar6[1]) % 0xfff1;
        uVar1 = (uVar3 + (uVar1 + uVar10) % 0xfff1) % 0xfff1;
        pbVar6 = pbVar6 + 2;
        uVar9 = uVar9 - 2;
      } while (uVar9 != 0);
      if ((uVar2 & 1) != 0) goto code_r0x802570bb;
    }
    uVar3 = uVar1 << 0x10 | uVar3;
  }
  uVar1 = 0;
  do {
    uVar9 = 0xffff;
    if (uVar2 - uVar1 < 0xffff) {
      uVar9 = uVar2 - uVar1;
    }
    uVar10 = uVar9 + uVar1;
    uStack_89 = uVar2 <= uVar10;
    puStack_64 = (undefined1 *)((int)uStack_84 + (int)puStack_88);
    ppuStack_58 = &puStack_88;
    uStack_60 = CONCAT44(&uStack_89,&puStack_64);
    if ((int)uStack_84 == uStack_84._4_4_) {
      unnamed_function_637(&uStack_60);
    }
    else {
      *puStack_64 = uStack_89;
      puStack_64 = puStack_64 + 1;
    }
    uStack_89 = (undefined1)uVar9;
    ppuStack_58 = &puStack_88;
    uStack_60 = CONCAT44(&uStack_89,&puStack_64);
    if ((int)puStack_64 - (int)puStack_88 == uStack_84._4_4_) {
      uStack_84._0_4_ = (int)puStack_64 - (int)puStack_88;
      unnamed_function_637(&uStack_60);
    }
    else {
      *puStack_64 = uStack_89;
      puStack_64 = puStack_64 + 1;
    }
    uStack_84._0_4_ = (int)puStack_64 - (int)puStack_88;
    uStack_89 = (undefined1)(uVar9 >> 8);
    ppuStack_58 = &puStack_88;
    uStack_60 = CONCAT44(&uStack_89,&puStack_64);
    if ((int)uStack_84 == uStack_84._4_4_) {
      unnamed_function_637(&uStack_60);
    }
    else {
      *puStack_64 = uStack_89;
      puStack_64 = puStack_64 + 1;
    }
    uStack_84._0_4_ = (int)puStack_64 - (int)puStack_88;
    uStack_89 = (undefined1)(uVar9 ^ 0xffffffff);
    ppuStack_58 = &puStack_88;
    uStack_60 = CONCAT44(&uStack_89,&puStack_64);
    if ((int)uStack_84 == uStack_84._4_4_) {
      unnamed_function_637(&uStack_60);
    }
    else {
      *puStack_64 = uStack_89;
      puStack_64 = puStack_64 + 1;
    }
    uStack_84._0_4_ = (int)puStack_64 - (int)puStack_88;
    uStack_89 = (undefined1)((uVar9 ^ 0xffffffff) >> 8);
    ppuStack_58 = &puStack_88;
    uStack_60 = CONCAT44(&uStack_89,&puStack_64);
    if ((int)uStack_84 == uStack_84._4_4_) {
      unnamed_function_637(&uStack_60);
      puVar4 = puStack_64;
    }
    else {
      *puStack_64 = uStack_89;
      puVar4 = puStack_64 + 1;
    }
    uStack_84 = CONCAT44(uStack_84._4_4_,(int)puVar4 - (int)puStack_88);
    unnamed_function_1591
              (&puStack_88,puVar4,uVar1 + (int)(byte *)uStack_7c,uVar10 + (int)(byte *)uStack_7c,
               uVar9);
    uVar1 = uVar10;
    uVar2 = uStack_7c._4_4_;
  } while (uVar10 < uStack_7c._4_4_);
  unnamed_function_2031(&puStack_88,uVar3);
  unnamed_function_2032(&puStack_50,0x150c0d,&puStack_88);
  ppuStack_58 = (undefined2 **)0x0;
  uStack_60 = 0;
  unnamed_function_2032(&puStack_50,0x153dc4,&uStack_60);
  if (puStack_88 != (undefined2 *)0x0) {
    uStack_84 = uStack_84 & 0xffffffff00000000;
    unnamed_function_14769(puStack_88);
  }
  iVar8 = (int)(byte *)uStack_7c;
  if ((byte *)uStack_7c != (byte *)0x0) {
    uStack_7c = uStack_7c & 0xffffffff;
    unnamed_function_14769(iVar8);
  }
  iVar8 = (int)uStack_70;
  if ((int)uStack_70 != 0) {
    uStack_70 = uStack_70 & 0xffffffff;
    unnamed_function_14769(iVar8);
  }
  iVar8 = iStack_40;
  uStack_15 = (undefined1)iStack_40;
  puStack_14 = puRam001e23d0 + iRam001e23d4;
  uStack_8 = 0x1e23d0;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (iRam001e23d4 == iRam001e23d8) {
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
  uStack_15 = (undefined1)((uint)iVar8 >> 8);
  uStack_8 = 0x1e23d0;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (iRam001e23d4 == iRam001e23d8) {
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
  uStack_15 = (undefined1)((uint)iVar8 >> 0x10);
  uStack_8 = 0x1e23d0;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (iRam001e23d4 == iRam001e23d8) {
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
  uStack_15 = (undefined1)((uint)iVar8 >> 0x18);
  uStack_8 = 0x1e23d0;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (iRam001e23d4 == iRam001e23d8) {
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  iVar8 = iStack_44;
  iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
  uStack_15 = (undefined1)iStack_44;
  uStack_8 = 0x1e23d0;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (iRam001e23d4 == iRam001e23d8) {
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
  uStack_15 = (undefined1)((uint)iVar8 >> 8);
  uStack_8 = 0x1e23d0;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (iRam001e23d4 == iRam001e23d8) {
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
  uStack_15 = (undefined1)((uint)iVar8 >> 0x10);
  uStack_8 = 0x1e23d0;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (iRam001e23d4 == iRam001e23d8) {
    unnamed_function_637(&ppuStack_10);
  }
  else {
    *puStack_14 = uStack_15;
    puStack_14 = puStack_14 + 1;
  }
  iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
  uStack_15 = (undefined1)((uint)iVar8 >> 0x18);
  uStack_8 = 0x1e23d0;
  puStack_c = &uStack_15;
  ppuStack_10 = &puStack_14;
  if (iRam001e23d4 == iRam001e23d8) {
    unnamed_function_637(&ppuStack_10);
    puVar4 = puStack_14;
  }
  else {
    *puStack_14 = uStack_15;
    puVar4 = puStack_14 + 1;
  }
  iRam001e23d4 = (int)puVar4 - (int)puRam001e23d0;
  unnamed_function_1591(0x1e23d0,puVar4,puStack_50,(int)puStack_50 + (int)uStack_4c,(int)uStack_4c);
  if (iRam001e23d4 == 0) {
    uStack_15 = 0;
    puStack_14 = puRam001e23d0;
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d8 == 0) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puRam001e23d0 = 0;
    }
    iRam001e23d4 = 0;
  }
  puVar4 = puRam001e23d0;
  if (puStack_50 != (undefined8 *)0x0) {
    uStack_4c = uStack_4c & 0xffffffff00000000;
    unnamed_function_14769(puStack_50);
  }
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = (undefined1 *)0x174302;
  }
code_r0x80257862:
  iVar8 = (int)uStack_3c;
  if ((int)uStack_3c != 0) {
    uStack_3c = uStack_3c & 0xffffffff;
    unnamed_function_14769(iVar8);
  }
  return puVar4;
}



/* F2239_bbf281d0   WASM index 2239  Address 0x8025788b */

undefined1 *
export::_bbf281d0(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,
                 undefined4 param5,undefined4 param6,undefined4 param7,undefined4 param8,
                 undefined4 param9)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iRam001e23d4 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  if (cRam001e23e7 < '\0') {
    *puRam001e23dc = 0;
    uRam001e23e0 = 0;
  }
  else {
    cRam001e23e7 = '\0';
    puRam001e23dc = (undefined1 *)((uint)puRam001e23dc & 0xffffff00);
  }
  puVar2 = (undefined1 *)0x0;
  uStack_30 = param6;
  uStack_2c = param7;
  uStack_28 = param8;
  uStack_24 = param9;
  iVar3 = unnamed_function_2030
                    (param1,param2,param3,param4,param5,&uStack_30,&uStack_3c,&uStack_40,&uStack_44,
                     0x1e23dc);
  uVar1 = uStack_40;
  if (iVar3 != 0) {
    uStack_15 = (undefined1)uStack_40;
    puStack_14 = puRam001e23d0 + iRam001e23d4;
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d4 == iRam001e23d8) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
    uStack_15 = (undefined1)((uint)uVar1 >> 8);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d4 == iRam001e23d8) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
    uStack_15 = (undefined1)((uint)uVar1 >> 0x10);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d4 == iRam001e23d8) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
    uStack_15 = (undefined1)((uint)uVar1 >> 0x18);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d4 == iRam001e23d8) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    uVar1 = uStack_44;
    iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
    uStack_15 = (undefined1)uStack_44;
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d4 == iRam001e23d8) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
    uStack_15 = (undefined1)((uint)uVar1 >> 8);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d4 == iRam001e23d8) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
    uStack_15 = (undefined1)((uint)uVar1 >> 0x10);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d4 == iRam001e23d8) {
      unnamed_function_637(&ppuStack_10);
    }
    else {
      *puStack_14 = uStack_15;
      puStack_14 = puStack_14 + 1;
    }
    iRam001e23d4 = (int)puStack_14 - (int)puRam001e23d0;
    uStack_15 = (undefined1)((uint)uVar1 >> 0x18);
    uStack_8 = 0x1e23d0;
    puStack_c = &uStack_15;
    ppuStack_10 = &puStack_14;
    if (iRam001e23d4 == iRam001e23d8) {
      unnamed_function_637(&ppuStack_10);
      puVar2 = puStack_14;
    }
    else {
      *puStack_14 = uStack_15;
      puVar2 = puStack_14 + 1;
    }
    iRam001e23d4 = (int)puVar2 - (int)puRam001e23d0;
    unnamed_function_1591
              (0x1e23d0,puVar2,(int)uStack_3c,(int)uStack_3c + uStack_3c._4_4_,uStack_3c._4_4_);
    if (iRam001e23d4 == 0) {
      uStack_15 = 0;
      puStack_14 = puRam001e23d0;
      uStack_8 = 0x1e23d0;
      puStack_c = &uStack_15;
      ppuStack_10 = &puStack_14;
      if (iRam001e23d8 == 0) {
        unnamed_function_637(&ppuStack_10);
      }
      else {
        *puRam001e23d0 = 0;
      }
      iRam001e23d4 = 0;
    }
    puVar2 = puRam001e23d0;
    if (puRam001e23d0 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)0x174302;
    }
  }
  iVar3 = (int)uStack_3c;
  if ((int)uStack_3c != 0) {
    uStack_3c = uStack_3c & 0xffffffff;
    unnamed_function_14769(iVar3);
  }
  return puVar2;
}



/* F2240_55e22c3e   WASM index 2240  Address 0x80257dd7 */

undefined4 export::_55e22c3e(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uStack_870;
  undefined1 auStack_868 [16];
  undefined1 auStack_858 [16];
  undefined8 uStack_848;
  undefined1 auStack_840 [16];
  undefined1 auStack_830 [16];
  undefined8 uStack_820;
  undefined1 auStack_818 [16];
  undefined1 auStack_808 [16];
  undefined8 uStack_7f8;
  undefined1 auStack_7f0 [16];
  undefined1 auStack_7e0 [16];
  undefined8 uStack_7d0;
  undefined1 auStack_7c8 [16];
  undefined1 auStack_7b8 [16];
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  double dStack_798;
  undefined8 uStack_790;
  undefined1 auStack_788 [16];
  undefined8 uStack_778;
  undefined8 uStack_770;
  double dStack_768;
  undefined8 uStack_760;
  undefined1 auStack_758 [16];
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined1 auStack_738 [16];
  undefined1 auStack_728 [16];
  undefined8 uStack_718;
  undefined1 auStack_710 [16];
  undefined1 auStack_700 [16];
  undefined8 uStack_6f0;
  undefined1 auStack_6e8 [16];
  undefined1 auStack_6d8 [16];
  undefined8 uStack_6c8;
  undefined1 auStack_6c0 [16];
  undefined1 auStack_6b0 [16];
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  double dStack_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined8 uStack_670;
  undefined8 uStack_668;
  double dStack_660;
  undefined8 uStack_658;
  undefined1 auStack_650 [16];
  undefined8 uStack_640;
  undefined8 uStack_638;
  double dStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined8 uStack_610;
  undefined1 auStack_608 [16];
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined8 uStack_5c8;
  undefined1 auStack_5c0 [16];
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  double dStack_5a0;
  undefined8 uStack_598;
  undefined1 auStack_590 [16];
  undefined8 uStack_580;
  undefined1 auStack_578 [16];
  undefined8 uStack_568;
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined8 uStack_520;
  undefined8 uStack_518;
  double dStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined4 uStack_4d8;
  int *piStack_4d4;
  undefined4 uStack_4d0;
  int iStack_4cc;
  undefined4 uStack_4c8;
  int iStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined1 auStack_4b8 [16];
  undefined4 uStack_4a8;
  int *piStack_4a4;
  undefined4 uStack_4a0;
  int iStack_49c;
  undefined4 uStack_498;
  int iStack_494;
  undefined1 uStack_490;
  undefined7 uStack_48f;
  double dStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 uStack_468;
  undefined7 uStack_467;
  double dStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  int iStack_438;
  undefined1 uStack_430;
  undefined7 uStack_42f;
  undefined8 uStack_428;
  undefined4 *puStack_420;
  undefined4 *puStack_41c;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 uStack_408;
  undefined7 uStack_407;
  undefined8 uStack_400;
  undefined4 uStack_3f8;
  int *piStack_3f4;
  undefined1 auStack_3f0 [4];
  undefined1 auStack_3ec [12];
  undefined1 uStack_3e0;
  undefined7 uStack_3df;
  double dStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined1 uStack_3b0;
  undefined7 uStack_3af;
  double dStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined4 uStack_370;
  int *piStack_36c;
  undefined4 uStack_368;
  int iStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined1 auStack_350 [16];
  undefined4 uStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  int iStack_334;
  undefined4 uStack_330;
  int iStack_32c;
  undefined1 uStack_328;
  undefined7 uStack_327;
  double dStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined1 uStack_300;
  undefined7 uStack_2ff;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 uStack_2d8;
  undefined7 uStack_2d7;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined1 auStack_2c0 [4];
  undefined1 auStack_2bc [12];
  undefined1 uStack_2b0;
  undefined7 uStack_2af;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  int *piStack_29c;
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [12];
  undefined1 uStack_288;
  undefined7 uStack_287;
  double dStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 uStack_258;
  undefined7 uStack_257;
  double dStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 uStack_228;
  undefined7 uStack_227;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  int iStack_1f0;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  undefined8 uStack_1e0;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  int iStack_1b0;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  int iStack_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  int iStack_100;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  byte abStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  char cStack_20;
  char cStack_1f;
  int iStack_1c;
  int iStack_18;
  int iStack_c;
  uint uStack_8;
  
  unnamed_function_2042(abStack_70,param1,param2);
  uStack_80 = 0;
  auStack_90 = ZEXT816(0);
  auStack_98[0] = 5;
  piStack_74 = (int *)_Znwm(0x18);
  piStack_74[5] = 0;
  *piStack_74 = 0x174360;
  *(undefined1 (*) [16])(piStack_74 + 1) = ZEXT816(0);
  uStack_9c = 2;
  uStack_a0 = 0x13c8de;
  uStack_c8 = 1;
  uStack_b8 = 0;
  auStack_b0 = ZEXT816(0);
  piStack_78 = piStack_74 + 3;
  dStack_510 = (double)abStack_70[0];
  uStack_4f0 = 0x20013c8de;
  uStack_518 = CONCAT71(uStack_c7,1);
  uStack_508 = 0;
  uStack_500 = 0;
  uStack_4f8 = 0;
  dStack_c0 = dStack_510;
  unnamed_function_7016(auStack_98,&uStack_4f0,&uStack_518);
  if (abStack_70[0] == 0) {
    uStack_cc = 5;
    uStack_d0 = 0x137202;
    if (iStack_64 < 0) {
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_108,uStack_6c,uStack_68);
    }
    else {
      iStack_100 = iStack_64;
      uStack_108 = CONCAT44(uStack_68,uStack_6c);
    }
    uStack_f0 = 0;
    uStack_f8 = 3;
    puStack_e4 = (undefined4 *)_Znwm(0x18);
    *puStack_e4 = 0x174328;
    *(undefined8 *)(puStack_e4 + 1) = 0;
    puStack_e4[5] = iStack_100;
    *(undefined8 *)(puStack_e4 + 3) = uStack_108;
    auStack_530 = ZEXT816(0);
    puStack_e8 = puStack_e4 + 3;
    uStack_108 = 0;
    iStack_100 = 0;
    auStack_548._1_7_ = uStack_f7;
    auStack_548[0] = uStack_f8;
    auStack_548._8_8_ = uStack_f0;
    uStack_520 = CONCAT44(uStack_cc,uStack_d0);
    uStack_538 = CONCAT44(puStack_e4,puStack_e8);
    auStack_e0 = auStack_530;
    unnamed_function_7016(auStack_98,&uStack_520,auStack_548);
    if (iStack_100 < 0) {
      unnamed_function_14769((undefined4)uStack_108);
    }
    uVar6 = unnamed_function_2223(auStack_98);
  }
  else {
    uStack_10c = 9;
    uStack_110 = 0x1428ae;
    if (iStack_58 < 0) {
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_148,uStack_60,uStack_5c);
    }
    else {
      iStack_140 = iStack_58;
      uStack_148 = CONCAT44(uStack_5c,uStack_60);
    }
    uStack_130 = 0;
    uStack_138 = 3;
    puStack_124 = (undefined4 *)_Znwm(0x18);
    *puStack_124 = 0x174328;
    *(undefined8 *)(puStack_124 + 1) = 0;
    puStack_124[5] = iStack_140;
    *(undefined8 *)(puStack_124 + 3) = uStack_148;
    auStack_560 = ZEXT816(0);
    puStack_128 = puStack_124 + 3;
    uStack_148 = 0;
    iStack_140 = 0;
    auStack_578._1_7_ = uStack_137;
    auStack_578[0] = uStack_138;
    auStack_578._8_8_ = uStack_130;
    uStack_550 = CONCAT44(uStack_10c,uStack_110);
    uStack_568 = CONCAT44(puStack_124,puStack_128);
    auStack_120 = auStack_560;
    unnamed_function_7016(auStack_98,&uStack_550,auStack_578);
    if (iStack_140 < 0) {
      unnamed_function_14769((undefined4)uStack_148);
    }
    uStack_14c = 0xd;
    uStack_150 = 0x139fef;
    uStack_178 = 2;
    uStack_168 = 0;
    auStack_160 = ZEXT816(0);
    uStack_598 = 0;
    auStack_590 = ZEXT816(0);
    dStack_5a0 = (double)iStack_54;
    uStack_580 = 0xd00139fef;
    uStack_5a8 = CONCAT71(uStack_177,2);
    dStack_170 = dStack_5a0;
    unnamed_function_7016(auStack_98,&uStack_580,&uStack_5a8);
    uStack_17c = 0xc;
    uStack_180 = 0x139fe2;
    if (iStack_48 < 0) {
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1b8,uStack_50,uStack_4c);
    }
    else {
      iStack_1b0 = iStack_48;
      uStack_1b8 = CONCAT44(uStack_4c,uStack_50);
    }
    uStack_1a0 = 0;
    uStack_1a8 = 3;
    puStack_194 = (undefined4 *)_Znwm(0x18);
    *puStack_194 = 0x174328;
    *(undefined8 *)(puStack_194 + 1) = 0;
    puStack_194[5] = iStack_1b0;
    *(undefined8 *)(puStack_194 + 3) = uStack_1b8;
    auStack_5c0 = ZEXT816(0);
    puStack_198 = puStack_194 + 3;
    uStack_1b8 = 0;
    iStack_1b0 = 0;
    auStack_5d8._1_7_ = uStack_1a7;
    auStack_5d8[0] = uStack_1a8;
    auStack_5d8._8_8_ = uStack_1a0;
    uStack_5b0 = CONCAT44(uStack_17c,uStack_180);
    uStack_5c8 = CONCAT44(puStack_194,puStack_198);
    auStack_190 = auStack_5c0;
    unnamed_function_7016(auStack_98,&uStack_5b0,auStack_5d8);
    if (iStack_1b0 < 0) {
      unnamed_function_14769((undefined4)uStack_1b8);
    }
    uStack_1bc = 0xd;
    uStack_1c0 = 0x139ffd;
    if (iStack_3c < 0) {
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1f8,uStack_44,uStack_40);
    }
    else {
      iStack_1f0 = iStack_3c;
      uStack_1f8 = CONCAT44(uStack_40,uStack_44);
    }
    uStack_1e0 = 0;
    uStack_1e8 = 3;
    puStack_1d4 = (undefined4 *)_Znwm(0x18);
    *puStack_1d4 = 0x174328;
    *(undefined8 *)(puStack_1d4 + 1) = 0;
    puStack_1d4[5] = iStack_1f0;
    *(undefined8 *)(puStack_1d4 + 3) = uStack_1f8;
    auStack_5f0 = ZEXT816(0);
    puStack_1d8 = puStack_1d4 + 3;
    uStack_1f8 = 0;
    piVar2 = (int *)0x0;
    iStack_1f0 = 0;
    auStack_608._1_7_ = uStack_1e7;
    auStack_608[0] = uStack_1e8;
    auStack_608._8_8_ = uStack_1e0;
    uStack_5e0 = CONCAT44(uStack_1bc,uStack_1c0);
    uStack_5f8 = CONCAT44(puStack_1d4,puStack_1d8);
    auStack_1d0 = auStack_5f0;
    unnamed_function_7016(auStack_98,&uStack_5e0,auStack_608);
    if (iStack_1f0 < 0) {
      unnamed_function_14769((undefined4)uStack_1f8);
    }
    uStack_1fc = 0x14;
    uStack_200 = 0x135767;
    uStack_228 = 2;
    uStack_218 = 0;
    auStack_210 = ZEXT816(0);
    uStack_628 = 0;
    auStack_620 = ZEXT816(0);
    dStack_630 = (double)iStack_38;
    uStack_610 = 0x1400135767;
    uStack_638 = CONCAT71(uStack_227,2);
    dStack_220 = dStack_630;
    unnamed_function_7016(auStack_98,&uStack_610,&uStack_638);
    uStack_22c = 10;
    uStack_230 = 0x140e03;
    uStack_258 = 2;
    uStack_248 = 0;
    auStack_240 = ZEXT816(0);
    uStack_658 = 0;
    auStack_650 = ZEXT816(0);
    dStack_660 = (double)iStack_34;
    uStack_640 = 0xa00140e03;
    uStack_668 = CONCAT71(uStack_257,2);
    dStack_250 = dStack_660;
    unnamed_function_7016(auStack_98,&uStack_640,&uStack_668);
    uStack_25c = 0x15;
    uStack_260 = 0x13fcb9;
    uStack_288 = 2;
    uStack_278 = 0;
    auStack_270 = ZEXT816(0);
    uStack_688 = 0;
    auStack_680 = ZEXT816(0);
    dStack_690 = (double)iStack_30;
    uStack_670 = 0x150013fcb9;
    uStack_698 = CONCAT71(uStack_287,2);
    dStack_280 = dStack_690;
    unnamed_function_7016(auStack_98,&uStack_670,&uStack_698);
    _auStack_298 = ZEXT816(0);
    uStack_2a8 = 0;
    uStack_2a0 = 0;
    piStack_29c = (int *)0x0;
    uStack_2b0 = 4;
    puVar5 = (undefined4 *)_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_294._0_4_ = puVar5;
    auStack_298 = (undefined1  [4])(puVar5 + 3);
    uStack_370 = 0;
    if (iStack_28 != 0) {
      piVar3 = piStack_2c;
      do {
        _auStack_2c0 = ZEXT816(0);
        uStack_2d0 = 0;
        uStack_2c8 = 0;
        piStack_2c4 = (int *)0x0;
        uStack_2d8 = 4;
        puVar5 = (undefined4 *)_Znwm(0x18);
        uStack_2f0 = 0;
        puVar5[5] = 0;
        *puVar5 = 0x1743b8;
        *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
        uStack_2e8 = 0;
        uStack_2e0 = 0;
        uStack_300 = 2;
        dStack_2f8 = (double)*piVar3;
        auStack_2bc._0_4_ = puVar5;
        auStack_2c0 = (undefined1  [4])(puVar5 + 3);
        auStack_6b0 = ZEXT816(0);
        uStack_6a0 = 0;
        auStack_6c0._1_7_ = uStack_2ff;
        auStack_6c0[0] = 2;
        auStack_6c0._8_8_ = dStack_2f8;
        unnamed_function_7013(&uStack_2d8,auStack_6c0);
        uStack_318 = 0;
        uStack_310 = 0;
        uStack_308 = 0;
        uStack_328 = 2;
        dStack_320 = (double)piVar3[1];
        auStack_6d8 = ZEXT816(0);
        uStack_6c8 = 0;
        auStack_6e8._1_7_ = uStack_327;
        auStack_6e8[0] = 2;
        auStack_6e8._8_8_ = dStack_320;
        unnamed_function_7013(&uStack_2d8,auStack_6e8);
        auStack_710._1_7_ = uStack_2d7;
        auStack_710[0] = uStack_2d8;
        auStack_710._8_8_ = uStack_2d0;
        uStack_340 = uStack_2c8;
        piStack_33c = piStack_2c4;
        if (piStack_2c4 != (int *)0x0) {
          piStack_2c4[1] = piStack_2c4[1] + 1;
        }
        uStack_338 = auStack_2c0;
        iStack_334 = auStack_2bc._0_4_;
        if (auStack_2bc._0_4_ != 0) {
          *(int *)(auStack_2bc._0_4_ + 4) = *(int *)(auStack_2bc._0_4_ + 4) + 1;
        }
        uStack_330 = auStack_2bc._4_4_;
        iStack_32c = auStack_2bc._8_4_;
        if (auStack_2bc._8_4_ != 0) {
          *(int *)(auStack_2bc._8_4_ + 4) = *(int *)(auStack_2bc._8_4_ + 4) + 1;
        }
        uStack_6f0 = auStack_2c0._8_8_;
        auStack_700._4_4_ = piStack_2c4;
        auStack_700._0_4_ = uStack_2c8;
        auStack_700._8_4_ = auStack_2c0;
        auStack_700._12_4_ = auStack_2bc._0_4_;
        auStack_350 = auStack_710;
        unnamed_function_7013(&uStack_2b0,auStack_710);
        uVar1 = auStack_2bc._8_4_;
        if (((int *)auStack_2bc._8_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_2bc._8_4_ + 4), *(int *)(auStack_2bc._8_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2bc._8_4_ + 8) * 4))(auStack_2bc._8_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_2bc._0_4_;
        if (((int *)auStack_2bc._0_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_2bc._0_4_ + 4), *(int *)(auStack_2bc._0_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2bc._0_4_ + 8) * 4))(auStack_2bc._0_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar2 = piStack_2c4;
        if ((piStack_2c4 != (int *)0x0) &&
           (iVar8 = piStack_2c4[1], piStack_2c4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar3 = piVar3 + 2;
        piVar2 = piStack_29c;
        uStack_370 = uStack_2a0;
      } while (piVar3 != piStack_2c + iStack_28 * 2);
    }
    uStack_354 = 6;
    uStack_358 = 0x135196;
    uStack_740 = CONCAT71(uStack_2af,uStack_2b0);
    uStack_378 = uStack_2a8;
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    uStack_368 = auStack_298;
    iStack_364 = auStack_294._0_4_;
    if (auStack_294._0_4_ != 0) {
      *(int *)(auStack_294._0_4_ + 4) = *(int *)(auStack_294._0_4_ + 4) + 1;
    }
    uStack_360 = auStack_294._4_4_;
    iStack_35c = auStack_294._8_4_;
    if (auStack_294._8_4_ != 0) {
      *(int *)(auStack_294._8_4_ + 4) = *(int *)(auStack_294._8_4_ + 4) + 1;
    }
    uStack_718 = 0x600135196;
    auStack_738._8_4_ = uStack_370;
    auStack_738._0_8_ = uStack_2a8;
    auStack_738._12_4_ = piVar2;
    auStack_728 = _auStack_298;
    uStack_380 = uStack_740;
    piStack_36c = piVar2;
    unnamed_function_7016(auStack_98,&uStack_718,&uStack_740);
    if (cStack_20 != '\0') {
      uStack_384 = 0x10;
      uStack_388 = 0x140ef8;
      uStack_3b0 = 2;
      uStack_3a0 = 0;
      auStack_398 = ZEXT816(0);
      uStack_760 = 0;
      auStack_758 = ZEXT816(0);
      dStack_768 = (double)iStack_1c;
      uStack_748 = 0x1000140ef8;
      uStack_770 = CONCAT71(uStack_3af,2);
      dStack_3a8 = dStack_768;
      unnamed_function_7016(auStack_98,&uStack_748,&uStack_770);
    }
    if (cStack_1f == '\x01') {
      uStack_3b4 = 0x12;
      uStack_3b8 = 0x140e0e;
      uStack_3e0 = 2;
      uStack_3d0 = 0;
      auStack_3c8 = ZEXT816(0);
      uStack_790 = 0;
      auStack_788 = ZEXT816(0);
      dStack_798 = (double)iStack_18;
      uStack_778 = 0x1200140e0e;
      uStack_7a0 = CONCAT71(uStack_3df,2);
      dStack_3d8 = dStack_798;
      unnamed_function_7016(auStack_98,&uStack_778,&uStack_7a0);
    }
    _auStack_2c0 = ZEXT816(0);
    uStack_2d0 = 0;
    uStack_2c8 = 0;
    piStack_2c4 = (int *)0x0;
    uStack_2d8 = 4;
    piVar2 = (int *)0x0;
    puVar5 = (undefined4 *)_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_2bc._0_4_ = puVar5;
    auStack_2c0 = (undefined1  [4])(puVar5 + 3);
    uStack_4d8 = 0;
    if (uStack_8 != 0) {
      uVar4 = 0;
      piVar3 = piVar2;
      do {
        _auStack_3f0 = ZEXT816(0);
        uStack_400 = 0;
        uStack_3f8 = 0;
        piStack_3f4 = (int *)0x0;
        uStack_408 = 4;
        puVar5 = (undefined4 *)_Znwm(0x18);
        puVar5[5] = 0;
        *puVar5 = 0x1743b8;
        *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
        auStack_3ec._0_4_ = puVar5;
        auStack_3f0 = (undefined1  [4])(puVar5 + 3);
        puVar7 = (undefined8 *)(iStack_c + (int)piVar3);
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_440,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
        }
        else {
          iStack_438 = *(int *)(puVar7 + 1);
          uStack_440 = *puVar7;
        }
        uStack_428 = 0;
        uStack_430 = 3;
        puStack_41c = (undefined4 *)_Znwm(0x18);
        *puStack_41c = 0x174328;
        *(undefined8 *)(puStack_41c + 1) = 0;
        uStack_418 = 0;
        uStack_410 = 0;
        puStack_41c[5] = iStack_438;
        *(undefined8 *)(puStack_41c + 3) = uStack_440;
        puStack_420 = puStack_41c + 3;
        uStack_440 = 0;
        iStack_438 = 0;
        uStack_7a8 = 0;
        auStack_7c8._1_7_ = uStack_42f;
        auStack_7c8[0] = uStack_430;
        auStack_7c8._8_8_ = uStack_428;
        auStack_7b8._4_4_ = puStack_41c;
        auStack_7b8._0_4_ = puStack_420;
        auStack_7b8._8_8_ = 0;
        unnamed_function_7013(&uStack_408,auStack_7c8);
        if (iStack_438 < 0) {
          unnamed_function_14769((undefined4)uStack_440);
        }
        uStack_458 = 0;
        uStack_450 = 0;
        uStack_448 = 0;
        uStack_468 = 2;
        dStack_460 = (double)*(uint *)((int)piVar3 + iStack_c + 0xc);
        auStack_7e0 = ZEXT816(0);
        uStack_7d0 = 0;
        auStack_7f0._1_7_ = uStack_467;
        auStack_7f0[0] = 2;
        auStack_7f0._8_8_ = dStack_460;
        unnamed_function_7013(&uStack_408,auStack_7f0);
        uStack_480 = 0;
        uStack_478 = 0;
        uStack_470 = 0;
        uStack_490 = 2;
        dStack_488 = (double)(uint)(*(int *)((int)piVar3 + iStack_c + 0x10) -
                                   *(int *)((int)piVar3 + iStack_c + 0xc));
        auStack_808 = ZEXT816(0);
        uStack_7f8 = 0;
        auStack_818._1_7_ = uStack_48f;
        auStack_818[0] = 2;
        auStack_818._8_8_ = dStack_488;
        unnamed_function_7013(&uStack_408,auStack_818);
        auStack_840._1_7_ = uStack_407;
        auStack_840[0] = uStack_408;
        auStack_840._8_8_ = uStack_400;
        uStack_4a8 = uStack_3f8;
        piStack_4a4 = piStack_3f4;
        if (piStack_3f4 != (int *)0x0) {
          piStack_3f4[1] = piStack_3f4[1] + 1;
        }
        uStack_4a0 = auStack_3f0;
        iStack_49c = auStack_3ec._0_4_;
        if (auStack_3ec._0_4_ != 0) {
          *(int *)(auStack_3ec._0_4_ + 4) = *(int *)(auStack_3ec._0_4_ + 4) + 1;
        }
        uStack_498 = auStack_3ec._4_4_;
        iStack_494 = auStack_3ec._8_4_;
        if (auStack_3ec._8_4_ != 0) {
          *(int *)(auStack_3ec._8_4_ + 4) = *(int *)(auStack_3ec._8_4_ + 4) + 1;
        }
        uStack_820 = auStack_3f0._8_8_;
        auStack_830._4_4_ = piStack_3f4;
        auStack_830._0_4_ = uStack_3f8;
        auStack_830._8_4_ = auStack_3f0;
        auStack_830._12_4_ = auStack_3ec._0_4_;
        auStack_4b8 = auStack_840;
        unnamed_function_7013(&uStack_2d8,auStack_840);
        uVar1 = auStack_3ec._8_4_;
        if (((int *)auStack_3ec._8_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_3ec._8_4_ + 4), *(int *)(auStack_3ec._8_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3ec._8_4_ + 8) * 4))(auStack_3ec._8_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_3ec._0_4_;
        if (((int *)auStack_3ec._0_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_3ec._0_4_ + 4), *(int *)(auStack_3ec._0_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3ec._0_4_ + 8) * 4))(auStack_3ec._0_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar2 = piStack_3f4;
        if ((piStack_3f4 != (int *)0x0) &&
           (iVar8 = piStack_3f4[1], piStack_3f4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(piStack_3f4);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar3 = piVar3 + 5;
        uVar4 = uVar4 + 1;
        piVar2 = piStack_2c4;
        uStack_4d8 = uStack_2c8;
      } while (uVar4 < uStack_8);
    }
    uStack_4bc = 5;
    uStack_4c0 = 0x135b42;
    uStack_870 = CONCAT71(uStack_2d7,uStack_2d8);
    uStack_4e0 = uStack_2d0;
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    uStack_4d0 = auStack_2c0;
    iStack_4cc = auStack_2bc._0_4_;
    if (auStack_2bc._0_4_ != 0) {
      *(int *)(auStack_2bc._0_4_ + 4) = *(int *)(auStack_2bc._0_4_ + 4) + 1;
    }
    uStack_4c8 = auStack_2bc._4_4_;
    iStack_4c4 = auStack_2bc._8_4_;
    if (auStack_2bc._8_4_ != 0) {
      *(int *)(auStack_2bc._8_4_ + 4) = *(int *)(auStack_2bc._8_4_ + 4) + 1;
    }
    uStack_848 = 0x500135b42;
    auStack_868._8_4_ = uStack_4d8;
    auStack_868._0_8_ = uStack_2d0;
    auStack_868._12_4_ = piVar2;
    auStack_858 = _auStack_2c0;
    uStack_4e8 = uStack_870;
    piStack_4d4 = piVar2;
    unnamed_function_7016(auStack_98,&uStack_848,&uStack_870);
    uVar6 = unnamed_function_2223(auStack_98);
    uVar1 = auStack_2bc._8_4_;
    if (((int *)auStack_2bc._8_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_2bc._8_4_ + 4), *(int *)(auStack_2bc._8_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2bc._8_4_ + 8) * 4))(auStack_2bc._8_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_2bc._0_4_;
    if (((int *)auStack_2bc._0_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_2bc._0_4_ + 4), *(int *)(auStack_2bc._0_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2bc._0_4_ + 8) * 4))(auStack_2bc._0_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_2c4;
    if ((piStack_2c4 != (int *)0x0) &&
       (iVar8 = piStack_2c4[1], piStack_2c4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(piStack_2c4);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_294._8_4_;
    if (((int *)auStack_294._8_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_294._8_4_ + 4), *(int *)(auStack_294._8_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._8_4_ + 8) * 4))(auStack_294._8_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_294._0_4_;
    if (((int *)auStack_294._0_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_294._0_4_ + 4), *(int *)(auStack_294._0_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(auStack_294._0_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_29c;
    if ((piStack_29c != (int *)0x0) &&
       (iVar8 = piStack_29c[1], piStack_29c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_90._12_4_;
  if (((int *)auStack_90._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  unnamed_function_2016(abStack_70);
  return uVar6;
}



/* F2241   WASM index 2241  Address 0x802595ae */

void unnamed_function_2241(uint *param1,uint *param2,uint *param3,uint *param4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar3 = param3[1];
  uVar4 = param2[1];
  uVar5 = *param3;
  uVar8 = *param2;
  bVar2 = uVar3 < uVar4;
  if (uVar8 != uVar5) {
    bVar2 = uVar5 < uVar8;
  }
  uVar6 = param1[1];
  uVar9 = *param1;
  bVar1 = uVar4 < uVar6;
  if (uVar8 != uVar9) {
    bVar1 = uVar8 < uVar9;
  }
  if (bVar1) {
    if (bVar2) {
      *param1 = uVar5;
      param1[1] = uVar3;
    }
    else {
      *param1 = uVar8;
      param1[1] = uVar4;
      *param2 = uVar9;
      param2[1] = uVar6;
      uVar3 = param3[1];
      uVar5 = *param3;
      bVar2 = uVar3 < uVar6;
      if (uVar5 != uVar9) {
        bVar2 = uVar5 < uVar9;
      }
      if (!bVar2) goto code_r0x802596f2;
      *param2 = uVar5;
      param2[1] = uVar3;
    }
    *param3 = uVar9;
    param3[1] = uVar6;
    uVar5 = uVar9;
    uVar3 = uVar6;
  }
  else if (bVar2) {
    *param2 = uVar5;
    param2[1] = uVar3;
    *param3 = uVar8;
    param3[1] = uVar4;
    uVar6 = param2[1];
    uVar9 = param1[1];
    uVar7 = *param2;
    uVar10 = *param1;
    bVar2 = uVar6 < uVar9;
    if (uVar7 != uVar10) {
      bVar2 = uVar7 < uVar10;
    }
    uVar5 = uVar8;
    uVar3 = uVar4;
    if (bVar2) {
      *param1 = uVar7;
      param1[1] = uVar6;
      *param2 = uVar10;
      param2[1] = uVar9;
      uVar5 = *param3;
      uVar3 = param3[1];
    }
  }
code_r0x802596f2:
  uVar4 = param4[1];
  uVar8 = *param4;
  bVar2 = uVar4 < uVar3;
  if (uVar5 != uVar8) {
    bVar2 = uVar8 < uVar5;
  }
  if (bVar2) {
    *param3 = uVar8;
    param3[1] = uVar4;
    *param4 = uVar5;
    param4[1] = uVar3;
    uVar5 = param3[1];
    uVar3 = param2[1];
    uVar4 = *param3;
    uVar8 = *param2;
    bVar2 = uVar5 < uVar3;
    if (uVar4 != uVar8) {
      bVar2 = uVar4 < uVar8;
    }
    if (bVar2) {
      *param2 = uVar4;
      param2[1] = uVar5;
      *param3 = uVar8;
      param3[1] = uVar3;
      uVar5 = param2[1];
      uVar3 = param1[1];
      uVar4 = *param2;
      uVar8 = *param1;
      bVar2 = uVar5 < uVar3;
      if (uVar4 != uVar8) {
        bVar2 = uVar4 < uVar8;
      }
      if (bVar2) {
        *param1 = uVar4;
        param1[1] = uVar5;
        *param2 = uVar8;
        param2[1] = uVar3;
      }
    }
  }
  return;
}



/* F2242   WASM index 2242  Address 0x802597bb */

undefined4 unnamed_function_2242(uint *param1,uint *param2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  iVar4 = (int)param2 - (int)param1 >> 3;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      uVar5 = param2[-1];
      uVar11 = param1[1];
      uVar12 = param2[-2];
      uVar14 = *param1;
      bVar2 = uVar5 < uVar11;
      if (uVar12 != uVar14) {
        bVar2 = uVar12 < uVar14;
      }
      if (bVar2) {
        *param1 = uVar12;
        param1[1] = uVar5;
        param2[-2] = uVar14;
        param2[-1] = uVar11;
        return 1;
      }
    }
    else if (iVar4 == 3) {
      puVar6 = param2 + -1;
      uVar5 = *puVar6;
      uVar11 = param1[3];
      puVar3 = param2 + -2;
      uVar12 = *puVar3;
      uVar14 = param1[2];
      bVar2 = uVar5 < uVar11;
      if (uVar14 != uVar12) {
        bVar2 = uVar12 < uVar14;
      }
      uVar13 = param1[1];
      uVar15 = *param1;
      bVar1 = uVar11 < uVar13;
      if (uVar14 != uVar15) {
        bVar1 = uVar14 < uVar15;
      }
      if (bVar1) {
        if (bVar2) {
          *param1 = uVar12;
          param1[1] = uVar5;
        }
        else {
          param1[2] = uVar15;
          *param1 = uVar14;
          param1[3] = uVar13;
          param1[1] = uVar11;
          uVar5 = *puVar6;
          uVar11 = *puVar3;
          bVar2 = uVar5 < uVar13;
          if (uVar11 != uVar15) {
            bVar2 = uVar11 < uVar15;
          }
          if (!bVar2) {
            return 1;
          }
          param1[2] = uVar11;
          param1[3] = uVar5;
        }
        *puVar3 = uVar15;
        *puVar6 = uVar13;
        return 1;
      }
      if (bVar2) {
        param1[2] = uVar12;
        param1[3] = uVar5;
        *puVar3 = uVar14;
        *puVar6 = uVar11;
        uVar5 = param1[3];
        uVar11 = param1[2];
        uVar12 = *param1;
        bVar2 = uVar5 < param1[1];
        if (uVar11 != uVar12) {
          bVar2 = uVar11 < uVar12;
        }
        if (bVar2) {
          param1[2] = uVar12;
          *param1 = uVar11;
          param1[3] = param1[1];
          param1[1] = uVar5;
          return 1;
        }
      }
    }
    else {
      if (iVar4 == 4) {
        unnamed_function_2241(param1,param1 + 2,param1 + 4,param2 + -2);
        return 1;
      }
      if (iVar4 == 5) {
        unnamed_function_2241(param1,param1 + 2,param1 + 4,param1 + 6);
        uVar5 = param2[-1];
        uVar11 = param1[7];
        uVar12 = param2[-2];
        uVar14 = param1[6];
        bVar2 = uVar5 < uVar11;
        if (uVar12 != uVar14) {
          bVar2 = uVar12 < uVar14;
        }
        if (bVar2) {
          param1[6] = uVar12;
          param1[7] = uVar5;
          param2[-2] = uVar14;
          param2[-1] = uVar11;
          uVar5 = param1[7];
          uVar11 = param1[6];
          uVar12 = param1[4];
          bVar2 = uVar5 < param1[5];
          if (uVar11 != uVar12) {
            bVar2 = uVar11 < uVar12;
          }
          if (bVar2) {
            param1[6] = uVar12;
            param1[4] = uVar11;
            param1[7] = param1[5];
            param1[5] = uVar5;
            uVar12 = param1[2];
            bVar2 = uVar5 < param1[3];
            if (uVar11 != uVar12) {
              bVar2 = uVar11 < uVar12;
            }
            if (bVar2) {
              param1[4] = uVar12;
              param1[2] = uVar11;
              param1[5] = param1[3];
              param1[3] = uVar5;
              uVar12 = *param1;
              bVar2 = uVar5 < param1[1];
              if (uVar11 != uVar12) {
                bVar2 = uVar11 < uVar12;
              }
              if (bVar2) {
                param1[2] = uVar12;
                *param1 = uVar11;
                param1[3] = param1[1];
                param1[1] = uVar5;
                return 1;
              }
            }
          }
        }
      }
      else {
        uVar5 = param1[5];
        uVar11 = param1[3];
        uVar12 = param1[4];
        uVar14 = param1[2];
        bVar2 = uVar5 < uVar11;
        if (uVar12 != uVar14) {
          bVar2 = uVar12 < uVar14;
        }
        uVar13 = param1[1];
        uVar15 = *param1;
        bVar1 = uVar11 < uVar13;
        if (uVar15 != uVar14) {
          bVar1 = uVar14 < uVar15;
        }
        if (bVar1) {
          if (bVar2) {
            param1[4] = uVar15;
            *param1 = uVar12;
            param1[5] = uVar13;
            param1[1] = uVar5;
          }
          else {
            param1[2] = uVar15;
            *param1 = uVar14;
            param1[3] = uVar13;
            param1[1] = uVar11;
            bVar2 = uVar5 < uVar13;
            if (uVar12 != uVar15) {
              bVar2 = uVar12 < uVar15;
            }
            if (bVar2) {
              param1[4] = uVar15;
              param1[2] = uVar12;
              param1[5] = uVar13;
              param1[3] = uVar5;
            }
          }
        }
        else if (bVar2) {
          param1[4] = uVar14;
          param1[2] = uVar12;
          param1[5] = uVar11;
          param1[3] = uVar5;
          bVar2 = uVar5 < uVar13;
          if (uVar12 != uVar15) {
            bVar2 = uVar12 < uVar15;
          }
          if (bVar2) {
            param1[2] = uVar15;
            *param1 = uVar12;
            param1[3] = uVar13;
            param1[1] = uVar5;
          }
        }
        if (param1 + 6 != param2) {
          iVar4 = 0;
          iVar8 = 0;
          puVar6 = param1 + 4;
          puVar3 = param1 + 6;
          do {
            uVar5 = *puVar6;
            bVar2 = puVar3[1] < puVar6[1];
            if (uVar5 != *puVar3) {
              bVar2 = *puVar3 < uVar5;
            }
            if (bVar2) {
              uVar10 = *(undefined8 *)puVar3;
              *puVar3 = uVar5;
              puVar3[1] = puVar6[1];
              iVar7 = iVar4;
              do {
                puVar6 = (uint *)((int)param1 + iVar7 + 0xc);
                uVar5 = *(uint *)((int)param1 + iVar7 + 8);
                bVar2 = (uint)((ulonglong)uVar10 >> 0x20) < *puVar6;
                if ((uint)uVar10 != uVar5) {
                  bVar2 = (uint)uVar10 < uVar5;
                }
                if (!bVar2) {
                  puVar6 = (uint *)((int)param1 + iVar7 + 0x10);
                  break;
                }
                *(uint *)((int)param1 + iVar7 + 0x10) = uVar5;
                *(uint *)((int)param1 + iVar7 + 0x14) = *puVar6;
                iVar7 = iVar7 + -8;
                puVar6 = param1;
              } while (iVar7 != -0x10);
              *(undefined8 *)puVar6 = uVar10;
              iVar8 = iVar8 + 1;
              if (iVar8 == 8) {
                return (uint)(puVar3 + 2 == param2);
              }
            }
            iVar4 = iVar4 + 8;
            puVar9 = puVar3 + 2;
            puVar6 = puVar3;
            puVar3 = puVar9;
          } while (puVar9 != param2);
        }
      }
    }
  }
  return 1;
}



/* F2243   WASM index 2243  Address 0x80259ca3 */

void unnamed_function_2243(uint *param1,uint *param2,uint *param3,uint *param4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint uVar5;
  
  uVar1 = *param3;
  uVar2 = *param2;
  uVar5 = *param1;
  if (uVar2 < uVar5) {
    puVar3 = param1 + 1;
    if (uVar1 < uVar2) {
      *param1 = uVar1;
      *param3 = uVar5;
      uVar1 = param1[3];
      param1[3] = param3[3];
      uVar4 = *(undefined8 *)puVar3;
      *(undefined8 *)puVar3 = *(undefined8 *)(param3 + 1);
      *(undefined8 *)(param3 + 1) = uVar4;
      param3[3] = uVar1;
    }
    else {
      *param1 = uVar2;
      *param2 = uVar5;
      uVar1 = param1[3];
      param1[3] = param2[3];
      uVar4 = *(undefined8 *)puVar3;
      *(undefined8 *)puVar3 = *(undefined8 *)(param2 + 1);
      *(undefined8 *)(param2 + 1) = uVar4;
      param2[3] = uVar1;
      uVar1 = *param2;
      if (*param3 < uVar1) {
        *param2 = *param3;
        *param3 = uVar1;
        uVar1 = param2[3];
        param2[3] = param3[3];
        uVar4 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = *(undefined8 *)(param3 + 1);
        *(undefined8 *)(param3 + 1) = uVar4;
        param3[3] = uVar1;
      }
    }
  }
  else if (uVar1 < uVar2) {
    *param2 = uVar1;
    *param3 = uVar2;
    uVar1 = param2[3];
    param2[3] = param3[3];
    uVar4 = *(undefined8 *)(param2 + 1);
    *(undefined8 *)(param2 + 1) = *(undefined8 *)(param3 + 1);
    *(undefined8 *)(param3 + 1) = uVar4;
    param3[3] = uVar1;
    uVar1 = *param1;
    if (*param2 < uVar1) {
      *param1 = *param2;
      *param2 = uVar1;
      uVar1 = param1[3];
      param1[3] = param2[3];
      uVar4 = *(undefined8 *)(param1 + 1);
      *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + 1);
      *(undefined8 *)(param2 + 1) = uVar4;
      param2[3] = uVar1;
    }
  }
  uVar1 = *param3;
  if (*param4 < uVar1) {
    *param3 = *param4;
    *param4 = uVar1;
    uVar1 = param3[3];
    param3[3] = param4[3];
    uVar4 = *(undefined8 *)(param3 + 1);
    *(undefined8 *)(param3 + 1) = *(undefined8 *)(param4 + 1);
    *(undefined8 *)(param4 + 1) = uVar4;
    param4[3] = uVar1;
    uVar1 = *param2;
    if (*param3 < uVar1) {
      *param2 = *param3;
      *param3 = uVar1;
      uVar1 = param2[3];
      param2[3] = param3[3];
      uVar4 = *(undefined8 *)(param2 + 1);
      *(undefined8 *)(param2 + 1) = *(undefined8 *)(param3 + 1);
      *(undefined8 *)(param3 + 1) = uVar4;
      param3[3] = uVar1;
      uVar1 = *param1;
      if (*param2 < uVar1) {
        *param1 = *param2;
        *param2 = uVar1;
        uVar1 = param1[3];
        param1[3] = param2[3];
        uVar4 = *(undefined8 *)(param1 + 1);
        *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = uVar4;
        param2[3] = uVar1;
      }
    }
  }
  return;
}



/* F2244   WASM index 2244  Address 0x80259f3d */

void unnamed_function_2244(uint *param1,uint *param2,uint *param3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  if (param1 != param2) {
    uVar5 = (int)param2 - (int)param1 >> 4;
    if (1 < (int)uVar5) {
      uVar9 = uVar5 - 2 >> 1;
      uVar20 = uVar9;
      do {
        if (uVar20 <= uVar9) {
          uVar8 = uVar20 * 2 | 1;
          uVar7 = uVar20 * 2 + 2;
          if (uVar7 < uVar5) {
            uVar11 = param1[uVar8 * 4];
            uVar18 = param1[uVar7 * 4];
            uVar10 = uVar11;
            if (uVar11 <= uVar18) {
              uVar10 = uVar18;
            }
            if (uVar18 <= uVar11) {
              uVar7 = uVar8;
            }
          }
          else {
            uVar10 = param1[uVar8 * 4];
            uVar7 = uVar8;
          }
          puVar3 = param1 + uVar20 * 4;
          uVar8 = *puVar3;
          if (uVar8 <= uVar10) {
            uVar18 = puVar3[2];
            uVar12 = puVar3[1];
            puVar3[1] = 0;
            puVar3[2] = 0;
            uVar13 = puVar3[3];
            puVar3[3] = 0;
            uVar11 = uVar20;
            do {
              puVar3 = param1 + uVar11 * 4;
              puVar4 = param1 + uVar7 * 4;
              *(undefined8 *)(puVar3 + 1) = *(undefined8 *)(puVar4 + 1);
              puVar3[3] = puVar4[3];
              *puVar3 = uVar10;
              *(undefined1 *)(puVar4 + 1) = 0;
              *(undefined1 *)((int)puVar4 + 0xf) = 0;
              if ((int)uVar9 < (int)uVar7) break;
              uVar11 = uVar7 * 2 | 1;
              uVar19 = uVar7 * 2 + 2;
              if ((int)uVar19 < (int)uVar5) {
                uVar6 = param1[uVar11 * 4];
                uVar16 = param1[uVar19 * 4];
                uVar10 = uVar6;
                if (uVar6 <= uVar16) {
                  uVar10 = uVar16;
                }
                if (uVar16 <= uVar6) {
                  uVar19 = uVar11;
                }
              }
              else {
                uVar10 = param1[uVar11 * 4];
                uVar19 = uVar11;
              }
              uVar11 = uVar7;
              uVar7 = uVar19;
            } while (uVar8 <= uVar10);
            puVar4[3] = uVar13;
            puVar4[2] = uVar18;
            puVar4[1] = uVar12;
            *puVar4 = uVar8;
          }
        }
        bVar1 = 0 < (int)uVar20;
        uVar20 = uVar20 - 1;
      } while (bVar1);
    }
    if (param3 != param2) {
      puVar4 = param1 + 1;
      puVar3 = param2;
      do {
        uVar20 = *puVar3;
        if (uVar20 < *param1) {
          *puVar3 = *param1;
          *param1 = uVar20;
          uVar20 = puVar3[3];
          puVar3[3] = param1[3];
          uVar15 = *(undefined8 *)(puVar3 + 1);
          *(undefined8 *)(puVar3 + 1) = *(undefined8 *)puVar4;
          *(undefined8 *)puVar4 = uVar15;
          param1[3] = uVar20;
          if (1 < (int)uVar5) {
            uVar7 = param1[4];
            uVar20 = 1;
            uVar9 = uVar7;
            if ((int)param2 - (int)param1 != 0x20) {
              uVar8 = param1[8];
              if (uVar7 <= uVar8) {
                uVar9 = uVar8;
              }
              uVar20 = 2;
              if (uVar8 <= uVar7) {
                uVar20 = 1;
              }
            }
            uVar7 = *param1;
            if (uVar7 <= uVar9) {
              uVar10 = param1[2];
              uVar11 = param1[1];
              puVar4[0] = 0;
              puVar4[1] = 0;
              uVar18 = param1[3];
              param1[3] = 0;
              uVar8 = 0;
              do {
                uVar12 = uVar20;
                puVar2 = param1 + uVar8 * 4;
                puVar17 = param1 + uVar12 * 4;
                *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar17 + 1);
                puVar2[3] = puVar17[3];
                *puVar2 = uVar9;
                *(undefined1 *)(puVar17 + 1) = 0;
                *(undefined1 *)((int)puVar17 + 0xf) = 0;
                if ((int)(uVar5 - 2 >> 1) < (int)uVar12) break;
                uVar8 = uVar12 * 2 | 1;
                uVar20 = uVar12 * 2 + 2;
                if ((int)uVar20 < (int)uVar5) {
                  uVar13 = param1[uVar8 * 4];
                  uVar19 = param1[uVar20 * 4];
                  uVar9 = uVar13;
                  if (uVar13 <= uVar19) {
                    uVar9 = uVar19;
                  }
                  if (uVar19 <= uVar13) {
                    uVar20 = uVar8;
                  }
                }
                else {
                  uVar9 = param1[uVar8 * 4];
                  uVar20 = uVar8;
                }
                uVar8 = uVar12;
              } while (uVar7 <= uVar9);
              puVar17[3] = uVar18;
              puVar17[2] = uVar10;
              puVar17[1] = uVar11;
              *puVar17 = uVar7;
            }
          }
        }
        puVar3 = puVar3 + 4;
      } while (puVar3 != param3);
    }
    if (1 < (int)uVar5) {
      do {
        uVar20 = 0;
        if (1 < (int)uVar5) {
          uVar7 = param1[2];
          uVar8 = param1[1];
          param1[1] = 0;
          param1[2] = 0;
          uVar9 = param1[3];
          param1[3] = 0;
          uVar10 = *param1;
          puVar3 = param1;
          do {
            uVar11 = uVar20 * 2 | 1;
            puVar4 = puVar3 + uVar20 * 4 + 4;
            uVar18 = uVar20 * 2 + 2;
            if ((int)uVar18 < (int)uVar5) {
              uVar13 = *puVar4;
              uVar19 = puVar3[uVar20 * 4 + 8];
              uVar12 = uVar13;
              if (uVar13 <= uVar19) {
                uVar12 = uVar19;
              }
              puVar2 = puVar3 + uVar20 * 4 + 8;
              uVar20 = uVar18;
              if (uVar19 <= uVar13) {
                puVar2 = puVar4;
                uVar20 = uVar11;
              }
            }
            else {
              uVar12 = *puVar4;
              puVar2 = puVar4;
              uVar20 = uVar11;
            }
            *puVar3 = uVar12;
            puVar4 = puVar3 + 1;
            if (*(char *)((int)puVar3 + 0xf) < '\0') {
              unnamed_function_14769(puVar3[1]);
              puVar3[3] = 0;
              puVar4[0] = 0;
              puVar4[1] = 0;
            }
            puVar3[3] = puVar2[3];
            *(undefined8 *)puVar4 = *(undefined8 *)(puVar2 + 1);
            *(undefined1 *)((int)puVar2 + 0xf) = 0;
            *(undefined1 *)(puVar2 + 1) = 0;
            puVar3 = puVar2;
          } while ((int)uVar20 <= (int)(uVar5 - 2 >> 1));
          puVar3 = param2 + -4;
          if (puVar3 == puVar2) {
            puVar2[1] = uVar8;
            *puVar2 = uVar10;
code_r0x8025a4ee:
            puVar2[3] = uVar9;
            puVar2[2] = uVar7;
          }
          else {
            *puVar2 = *puVar3;
            puVar4 = puVar2 + 1;
            puVar2[3] = param2[-1];
            *(undefined8 *)puVar4 = *(undefined8 *)(param2 + -3);
            param2[-1] = uVar9;
            *puVar3 = uVar10;
            param2[-2] = uVar7;
            param2[-3] = uVar8;
            iVar14 = (int)puVar2 + (0x10 - (int)param1) >> 4;
            if (1 < iVar14) {
              uVar8 = *puVar2;
              uVar20 = iVar14 - 2U >> 1;
              puVar3 = param1 + uVar20 * 4;
              if (*puVar3 < uVar8) {
                uVar7 = puVar2[2];
                uVar11 = puVar2[1];
                puVar4[0] = 0;
                puVar4[1] = 0;
                uVar9 = puVar2[3];
                puVar2[3] = 0;
                uVar10 = *puVar3;
                puVar4 = puVar2;
                do {
                  puVar2 = puVar3;
                  *puVar4 = uVar10;
                  puVar4[3] = puVar2[3];
                  *(undefined8 *)(puVar4 + 1) = *(undefined8 *)(puVar2 + 1);
                  *(undefined1 *)((int)puVar2 + 0xf) = 0;
                  *(undefined1 *)(puVar2 + 1) = 0;
                  if (uVar20 == 0) break;
                  uVar20 = uVar20 - 1 >> 1;
                  uVar10 = param1[uVar20 * 4];
                  puVar4 = puVar2;
                  puVar3 = param1 + uVar20 * 4;
                } while (uVar10 < uVar8);
                puVar2[1] = uVar11;
                *puVar2 = uVar8;
                goto code_r0x8025a4ee;
              }
            }
          }
        }
        param2 = param2 + -4;
        bVar1 = 2 < uVar5;
        uVar5 = uVar5 - 1;
      } while (bVar1);
    }
  }
  return;
}



/* F2245   WASM index 2245  Address 0x8025a51f */

uint * unnamed_function_2245(uint *param1,uint *param2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  
  uVar2 = param1[2];
  uVar3 = param1[1];
  param1[1] = 0;
  param1[2] = 0;
  uVar4 = param1[3];
  param1[3] = 0;
  uVar5 = *param1;
  puVar1 = param1;
  if (uVar5 < param2[-4]) {
    do {
      puVar1 = puVar1 + 4;
    } while (*puVar1 <= uVar5);
  }
  else {
    do {
      puVar1 = puVar1 + 4;
      if (param2 <= puVar1) break;
    } while (*puVar1 <= uVar5);
  }
  if (puVar1 < param2) {
    do {
      param2 = param2 + -4;
    } while (uVar5 < *param2);
  }
  if (puVar1 < param2) {
    uVar6 = *param2;
    uVar7 = *puVar1;
    do {
      *puVar1 = uVar6;
      *param2 = uVar7;
      uVar6 = puVar1[3];
      uVar10 = *(undefined8 *)(puVar1 + 1);
      *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param2 + 1);
      puVar1[3] = param2[3];
      param2[3] = uVar6;
      *(undefined8 *)(param2 + 1) = uVar10;
      do {
        puVar1 = puVar1 + 4;
        uVar7 = *puVar1;
      } while (uVar7 <= uVar5);
      do {
        param2 = param2 + -4;
        uVar6 = *param2;
      } while (uVar5 < uVar6);
    } while (puVar1 < param2);
  }
  puVar8 = puVar1 + -4;
  if (puVar8 == param1) {
    *puVar8 = uVar5;
    if (*(char *)((int)puVar1 - 1) < '\0') {
      unnamed_function_14769(puVar1[-3]);
      puVar1[-3] = 0;
    }
  }
  else {
    puVar9 = param1 + 1;
    *param1 = *puVar8;
    if (*(char *)((int)param1 + 0xf) < '\0') {
      unnamed_function_14769(param1[1]);
      param1[3] = 0;
      puVar9[0] = 0;
      puVar9[1] = 0;
    }
    param1[3] = puVar1[-1];
    *(undefined8 *)puVar9 = *(undefined8 *)(puVar1 + -3);
    *puVar8 = uVar5;
  }
  puVar1[-3] = uVar3;
  puVar1[-1] = uVar4;
  puVar1[-2] = uVar2;
  return puVar1;
}



/* F2246   WASM index 2246  Address 0x8025a710 */

void unnamed_function_2246(undefined4 *param1,uint *param2,uint *param3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  undefined8 uVar13;
  
  uVar3 = param2[2];
  uVar4 = param2[1];
  param2[1] = 0;
  param2[2] = 0;
  uVar5 = param2[3];
  param2[3] = 0;
  uVar6 = *param2;
  iVar2 = 0;
  do {
    iVar12 = iVar2 + 0x10;
    uVar7 = *(uint *)((int)param2 + iVar2 + 0x10);
    iVar2 = iVar12;
  } while (uVar7 < uVar6);
  puVar8 = (uint *)((int)param2 + iVar12);
  if (iVar12 == 0x10) {
    do {
      if (param3 <= puVar8) break;
      param3 = param3 + -4;
    } while (uVar6 <= *param3);
  }
  else {
    do {
      param3 = param3 + -4;
    } while (uVar6 <= *param3);
  }
  bVar1 = param3 <= puVar8;
  if (!bVar1) {
    uVar9 = *param3;
    do {
      *puVar8 = uVar9;
      *param3 = uVar7;
      uVar7 = puVar8[3];
      uVar13 = *(undefined8 *)(puVar8 + 1);
      *(undefined8 *)(puVar8 + 1) = *(undefined8 *)(param3 + 1);
      puVar8[3] = param3[3];
      param3[3] = uVar7;
      *(undefined8 *)(param3 + 1) = uVar13;
      do {
        puVar8 = puVar8 + 4;
        uVar7 = *puVar8;
      } while (uVar7 < uVar6);
      do {
        param3 = param3 + -4;
        uVar9 = *param3;
      } while (uVar6 <= uVar9);
    } while (puVar8 < param3);
  }
  puVar10 = param2 + 1;
  puVar11 = puVar8 + -4;
  if (puVar11 == param2) {
    *puVar11 = uVar6;
    if (*(char *)((int)puVar8 + -1) < '\0') {
      unnamed_function_14769(puVar8[-3]);
      puVar8[-3] = 0;
    }
  }
  else {
    *param2 = *puVar11;
    if (*(char *)((int)param2 + 0xf) < '\0') {
      unnamed_function_14769(param2[1]);
      param2[3] = 0;
      puVar10[0] = 0;
      puVar10[1] = 0;
    }
    param2[3] = puVar8[-1];
    *(undefined8 *)puVar10 = *(undefined8 *)(puVar8 + -3);
    *puVar11 = uVar6;
  }
  puVar8[-3] = uVar4;
  *param1 = puVar11;
  puVar8[-1] = uVar5;
  puVar8[-2] = uVar3;
  *(bool *)(param1 + 1) = bVar1;
  return;
}



/* F2247   WASM index 2247  Address 0x8025a914 */

undefined4 unnamed_function_2247(uint *param1,uint *param2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar3 = (int)param2 - (int)param1 >> 4;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      uVar4 = param2[-4];
      uVar10 = *param1;
      if (uVar4 < uVar10) {
        *param1 = uVar4;
        param2[-4] = uVar10;
        uVar4 = param1[3];
        param1[3] = param2[-1];
        uVar9 = *(undefined8 *)(param1 + 1);
        *(undefined8 *)(param1 + 1) = *(undefined8 *)(param2 + -3);
        *(undefined8 *)(param2 + -3) = uVar9;
        param2[-1] = uVar4;
      }
    }
    else if (iVar3 == 3) {
      puVar6 = param2 + -4;
      uVar4 = *puVar6;
      uVar10 = param1[4];
      uVar11 = *param1;
      if (uVar10 < uVar11) {
        puVar1 = param1 + 1;
        if (uVar4 < uVar10) {
          *param1 = uVar4;
          *puVar6 = uVar11;
          uVar4 = param1[3];
          param1[3] = param2[-1];
          uVar9 = *(undefined8 *)puVar1;
          *(undefined8 *)puVar1 = *(undefined8 *)(param2 + -3);
          *(undefined8 *)(param2 + -3) = uVar9;
          param2[-1] = uVar4;
        }
        else {
          param1[4] = uVar11;
          *param1 = uVar10;
          uVar9 = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = *(undefined8 *)puVar1;
          *(undefined8 *)puVar1 = uVar9;
          uVar4 = param1[7];
          param1[7] = param1[3];
          param1[3] = uVar4;
          if (*puVar6 < uVar11) {
            param1[4] = *puVar6;
            *puVar6 = uVar11;
            uVar4 = param1[7];
            param1[7] = param2[-1];
            uVar9 = *(undefined8 *)(param1 + 5);
            *(undefined8 *)(param1 + 5) = *(undefined8 *)(param2 + -3);
            *(undefined8 *)(param2 + -3) = uVar9;
            param2[-1] = uVar4;
          }
        }
      }
      else if (uVar4 < uVar10) {
        param1[4] = uVar4;
        *puVar6 = uVar10;
        uVar4 = param1[7];
        param1[7] = param2[-1];
        uVar9 = *(undefined8 *)(param1 + 5);
        *(undefined8 *)(param1 + 5) = *(undefined8 *)(param2 + -3);
        *(undefined8 *)(param2 + -3) = uVar9;
        param2[-1] = uVar4;
        uVar4 = param1[4];
        if (uVar4 < *param1) {
          param1[4] = *param1;
          *param1 = uVar4;
          uVar9 = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = *(undefined8 *)(param1 + 1);
          *(undefined8 *)(param1 + 1) = uVar9;
          uVar4 = param1[7];
          param1[7] = param1[3];
          param1[3] = uVar4;
        }
      }
    }
    else if (iVar3 == 4) {
      unnamed_function_2243(param1,param1 + 4,param1 + 8,param2 + -4);
    }
    else if (iVar3 == 5) {
      unnamed_function_2243(param1,param1 + 4,param1 + 8,param1 + 0xc);
      uVar4 = param2[-4];
      uVar10 = param1[0xc];
      if (uVar4 < uVar10) {
        param1[0xc] = uVar4;
        param2[-4] = uVar10;
        uVar4 = param1[0xf];
        param1[0xf] = param2[-1];
        uVar9 = *(undefined8 *)(param1 + 0xd);
        *(undefined8 *)(param1 + 0xd) = *(undefined8 *)(param2 + -3);
        *(undefined8 *)(param2 + -3) = uVar9;
        param2[-1] = uVar4;
        uVar4 = param1[0xc];
        if (uVar4 < param1[8]) {
          param1[0xc] = param1[8];
          param1[8] = uVar4;
          uVar9 = *(undefined8 *)(param1 + 0xd);
          *(undefined8 *)(param1 + 0xd) = *(undefined8 *)(param1 + 9);
          *(undefined8 *)(param1 + 9) = uVar9;
          uVar10 = param1[0xf];
          param1[0xf] = param1[0xb];
          param1[0xb] = uVar10;
          if (uVar4 < param1[4]) {
            param1[8] = param1[4];
            param1[4] = uVar4;
            uVar9 = *(undefined8 *)(param1 + 9);
            *(undefined8 *)(param1 + 9) = *(undefined8 *)(param1 + 5);
            *(undefined8 *)(param1 + 5) = uVar9;
            uVar10 = param1[0xb];
            param1[0xb] = param1[7];
            param1[7] = uVar10;
            if (uVar4 < *param1) {
              param1[4] = *param1;
              *param1 = uVar4;
              uVar9 = *(undefined8 *)(param1 + 5);
              *(undefined8 *)(param1 + 5) = *(undefined8 *)(param1 + 1);
              *(undefined8 *)(param1 + 1) = uVar9;
              uVar4 = param1[7];
              param1[7] = param1[3];
              param1[3] = uVar4;
            }
          }
        }
      }
    }
    else {
      uVar4 = param1[8];
      uVar10 = param1[4];
      uVar11 = *param1;
      if (uVar10 < uVar11) {
        puVar6 = param1 + 1;
        if (uVar4 < uVar10) {
          param1[8] = uVar11;
          *param1 = uVar4;
          uVar9 = *(undefined8 *)(param1 + 9);
          *(undefined8 *)(param1 + 9) = *(undefined8 *)puVar6;
          *(undefined8 *)puVar6 = uVar9;
          uVar4 = param1[0xb];
          param1[0xb] = param1[3];
          param1[3] = uVar4;
        }
        else {
          param1[4] = uVar11;
          *param1 = uVar10;
          uVar9 = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = *(undefined8 *)puVar6;
          *(undefined8 *)puVar6 = uVar9;
          uVar10 = param1[7];
          param1[7] = param1[3];
          param1[3] = uVar10;
          if (uVar4 < uVar11) {
            param1[8] = uVar11;
            param1[4] = uVar4;
            uVar9 = *(undefined8 *)(param1 + 9);
            *(undefined8 *)(param1 + 9) = *(undefined8 *)(param1 + 5);
            *(undefined8 *)(param1 + 5) = uVar9;
            uVar4 = param1[0xb];
            param1[0xb] = param1[7];
            param1[7] = uVar4;
          }
        }
      }
      else if (uVar4 < uVar10) {
        param1[8] = uVar10;
        param1[4] = uVar4;
        uVar9 = *(undefined8 *)(param1 + 9);
        *(undefined8 *)(param1 + 9) = *(undefined8 *)(param1 + 5);
        *(undefined8 *)(param1 + 5) = uVar9;
        uVar10 = param1[0xb];
        param1[0xb] = param1[7];
        param1[7] = uVar10;
        if (uVar4 < uVar11) {
          param1[4] = uVar11;
          *param1 = uVar4;
          uVar9 = *(undefined8 *)(param1 + 5);
          *(undefined8 *)(param1 + 5) = *(undefined8 *)(param1 + 1);
          *(undefined8 *)(param1 + 1) = uVar9;
          uVar4 = param1[7];
          param1[7] = param1[3];
          param1[3] = uVar4;
        }
      }
      if (param1 + 0xc != param2) {
        iVar3 = 0;
        iVar8 = 0;
        puVar6 = param1 + 0xc;
        puVar1 = param1 + 8;
        do {
          puVar2 = puVar6;
          uVar4 = *puVar2;
          if (uVar4 < *puVar1) {
            uVar10 = puVar2[2];
            uVar11 = puVar2[1];
            puVar2[1] = 0;
            puVar2[2] = 0;
            uVar5 = puVar2[3];
            puVar2[3] = 0;
            *puVar2 = *puVar1;
            *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar1 + 1);
            puVar2[3] = puVar1[3];
            *(undefined1 *)(puVar1 + 1) = 0;
            *(undefined1 *)((int)puVar1 + 0xf) = 0;
            iVar7 = iVar3;
            do {
              puVar6 = (uint *)((int)param1 + iVar7);
              if (puVar6[4] <= uVar4) {
                puVar1 = puVar6 + 8;
                goto code_r0x8025af55;
              }
              puVar6[8] = puVar6[4];
              uVar9 = *(undefined8 *)(puVar6 + 5);
              *(undefined1 *)(puVar6 + 5) = 0;
              *(undefined8 *)(puVar6 + 9) = uVar9;
              *(undefined1 *)((int)puVar6 + 0x1f) = 0;
              puVar6[0xb] = puVar6[7];
              iVar7 = iVar7 + -0x10;
            } while (iVar7 != -0x20);
            puVar6 = param1 + -8;
            puVar1 = param1;
code_r0x8025af55:
            puVar6[9] = uVar11;
            *puVar1 = uVar4;
            puVar1[2] = uVar10;
            puVar1[3] = uVar5;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              return (uint)(puVar2 + 4 == param2);
            }
          }
          iVar3 = iVar3 + 0x10;
          puVar6 = puVar2 + 4;
          puVar1 = puVar2;
        } while (param2 != puVar2 + 4);
      }
    }
  }
  return 1;
}



/* F2248   WASM index 2248  Address 0x8025afb5 */

undefined4 unnamed_function_2248(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 uStack_8;
  int *piStack_4;
  
  unnamed_function_2326(&uStack_8,param2);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return uStack_8;
}



/* F2249   WASM index 2249  Address 0x8025b02e */

void unnamed_function_2249(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  unnamed_function_4008(param1,param3,param4,&uStack_8);
  return;
}



/* F2250_gl_paint   WASM index 2250  Address 0x8025b05e */

void unnamed_function_2250(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int *piVar2;
  int param1_00;
  undefined8 uVar3;
  char *pcVar4;
  double dVar5;
  double param4;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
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
  int iStack_8;
  int *piStack_4;
  
  param1_00 = 0;
  uVar3 = 0;
  uStack_c = 5;
  uStack_10 = 0x143448;
  uStack_30 = 0x500143448;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_30);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar6);
  piVar2 = piStack_4;
  if ((iStack_8 != 0) && (param1_00 = iStack_8, *(char *)(iStack_8 + 0x10) != '\x02')) {
    param1_00 = 0;
  }
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_14 = 6;
  uStack_18 = 0x1482fc;
  uStack_38 = 0x6001482fc;
  iVar7 = 0;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_38);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar6);
  if (((iStack_8 != 0) && (iVar7 = 0, *(byte *)(iStack_8 + 0x10) < 0x11)) &&
     (iVar7 = iStack_8, (1 << (*(byte *)(iStack_8 + 0x10) & 0x1f) & 0x10c00U) == 0)) {
    iVar7 = 0;
  }
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((param1_00 != 0) && (iVar7 != 0)) {
    piStack_4 = (int *)0x6;
    iStack_8 = 0x136216;
    uStack_40 = 0x600136216;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_40);
    uStack_1c = 1;
    uStack_20 = 0x130162;
    dVar5 = *(double *)(pcVar4 + 8);
    cVar1 = *pcVar4;
    uStack_48 = 0x100130162;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_48);
    uStack_24 = 1;
    uStack_28 = 0x13daef;
    param4 = *(double *)(pcVar4 + 8);
    uStack_50 = 0x10013daef;
    uVar6 = (undefined4)(longlong)dVar5;
    if (1 < (byte)(cVar1 - 1U)) {
      uVar6 = 0;
    }
    if (1 < (byte)(*pcVar4 - 1U)) {
      param4 = 0.0;
    }
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_50);
    dVar5 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar5 = 0.0;
    }
    unnamed_function_1990(param1_00,iVar7,uVar6,param4,dVar5);
    uVar3 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar3;
  *param1 = 1;
  return;
}



/* F2251_gl_paintBatch   WASM index 2251  Address 0x8025b31b */

void unnamed_function_2251(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 param1_00;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  uint uVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_14;
  uint uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uVar22 = 0;
  uStack_18 = 5;
  uStack_1c = 0x134f22;
  uStack_98 = 0x500134f22;
  uStack_c = 0;
  uStack_14 = 0;
  param1_00 = unnamed_function_7014(param3,&uStack_98);
  iVar6 = unnamed_function_7011(param1_00);
  if (iVar6 != 0) {
    do {
      uVar7 = unnamed_function_7012(param1_00,uVar22);
      auStack_34 = ZEXT816(0);
      uStack_64 = 5;
      uStack_68 = 0x143448;
      iVar6 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      auStack_60 = ZEXT816(0);
      iStack_38 = 0x1743cc;
      uStack_3c = 0x8a4;
      uStack_a0 = 0x500143448;
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_a0);
      uVar11 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar11 = 0;
      }
      unnamed_function_2326(&iStack_8,uVar11);
      piVar3 = piStack_4;
      if ((iStack_8 != 0) && (iVar6 = iStack_8, *(char *)(iStack_8 + 0x10) != '\x02')) {
        iVar6 = 0;
      }
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uStack_6c = 6;
      uStack_70 = 0x1482fc;
      uStack_50 = CONCAT44(uStack_50._4_4_,iVar6);
      uStack_a8 = 0x6001482fc;
      iVar6 = 0;
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_a8);
      uVar11 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar11 = 0;
      }
      unnamed_function_2326(&iStack_8,uVar11);
      piVar3 = piStack_4;
      if (((iStack_8 != 0) && (iVar6 = 0, *(byte *)(iStack_8 + 0x10) < 0x11)) &&
         (iVar6 = iStack_8, (1 << (*(byte *)(iStack_8 + 0x10) & 0x1f) & 0x10c00U) == 0)) {
        iVar6 = 0;
      }
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uStack_50 = CONCAT44(iVar6,(int)uStack_50);
      if ((iVar6 != 0) && ((int)uStack_50 != 0)) {
        uStack_74 = 1;
        uStack_78 = 0x130162;
        uStack_b0 = 0x100130162;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_b0);
        auVar1 = auStack_60;
        uStack_7c = 1;
        uStack_80 = 0x13daef;
        uStack_b8 = 0x10013daef;
        auStack_60._0_4_ = (undefined4)*(undefined8 *)(pcVar8 + 8);
        auStack_60._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
        if (1 < (byte)(*pcVar8 - 1U)) {
          auStack_60._0_4_ = 0;
          auStack_60._4_4_ = 0;
        }
        auStack_60._8_8_ = auVar1._8_8_;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_b8);
        auVar1 = auStack_60;
        uStack_84 = 6;
        uStack_88 = 0x136216;
        uStack_c0 = 0x600136216;
        auStack_60._8_4_ = (undefined4)*(undefined8 *)(pcVar8 + 8);
        auStack_60._12_4_ = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
        if (1 < (byte)(*pcVar8 - 1U)) {
          auStack_60._8_4_ = 0;
          auStack_60._12_4_ = 0;
        }
        auStack_60._0_8_ = auVar1._0_8_;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_c0);
        uStack_8c = 6;
        uStack_90 = 0x142a66;
        uStack_c8 = 0x600142a66;
        uStack_48 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          uStack_48 = 0;
        }
        uVar7 = unnamed_function_7014(uVar7,&uStack_c8);
        iVar9 = unnamed_function_7010(uVar7);
        iVar6 = iStack_38;
        uVar10 = uStack_44;
        if (iVar9 != 0) {
          uStack_3c = 0x8a5;
          iStack_38 = 0x17aa9c;
          uStack_44 = uVar22;
          if (*(uint *)(iVar6 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(uVar10);
          }
        }
        uVar10 = uStack_14._4_4_;
        if (uStack_14._4_4_ == uStack_c) {
          iVar6 = 0;
          uVar12 = uStack_14._4_4_ + 1;
          if (0x3ffffff < uVar12) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar17 = uStack_c << 1;
          if (uStack_c << 1 <= uVar12) {
            uVar17 = uVar12;
          }
          uVar13 = 0x3ffffff;
          if (uStack_c < 0x1ffffff) {
            uVar13 = uVar17;
          }
          if (0x3ffffff < uVar13) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar9 = export::_Znwm(uVar13 << 6);
          iVar18 = uVar10 * 0x40;
          pauVar14 = (undefined1 (*) [16])(iVar9 + iVar18);
          *(undefined4 *)(pauVar14[1] + 8) = uStack_48;
          *(undefined8 *)pauVar14[1] = uStack_50;
          *pauVar14 = auStack_60;
          *(ulonglong *)(pauVar14[1] + 0xc) = CONCAT44(uStack_40,uStack_44);
          *(undefined4 *)(pauVar14[2] + 4) = uStack_3c;
          *(int *)(pauVar14[2] + 8) = iStack_38;
          if (*(int *)(iStack_38 + 4) != 0) {
            uStack_3c = 0;
            iStack_38 = 0x1743cc;
          }
          *(undefined1 (*) [16])(pauVar14[2] + 0xc) = auStack_34;
          iVar4 = (int)(undefined4 *)uStack_14;
          if (uVar10 != 0) {
            iVar15 = (int)(undefined4 *)uStack_14 + iVar18;
            do {
              pauVar16 = (undefined1 (*) [16])(iVar6 + iVar9);
              pauVar19 = (undefined1 (*) [16])((int)(undefined4 *)uStack_14 + iVar6);
              *(undefined4 *)(pauVar16[1] + 8) = *(undefined4 *)(pauVar19[1] + 8);
              *(undefined8 *)pauVar16[1] = *(undefined8 *)pauVar19[1];
              *pauVar16 = *pauVar19;
              *(undefined8 *)(pauVar16[1] + 0xc) = *(undefined8 *)(pauVar19[1] + 0xc);
              *(undefined4 *)(pauVar16[2] + 4) = *(undefined4 *)(pauVar19[2] + 4);
              iVar20 = *(int *)(pauVar19[2] + 8);
              *(int *)(pauVar16[2] + 8) = iVar20;
              if (*(int *)(iVar20 + 4) != 0) {
                *(undefined4 *)(pauVar19[2] + 4) = 0;
                *(int *)(pauVar19[2] + 8) = 0x1743cc;
              }
              *(undefined1 (*) [16])(pauVar16[2] + 0xc) = *(undefined1 (*) [16])(pauVar19[2] + 0xc);
              iVar6 = iVar6 + 0x40;
            } while (iVar18 != iVar6);
            iVar6 = (int)(undefined4 *)uStack_14;
            if ((iVar18 - 0x40U & 0x40) == 0) {
              uVar10 = *(uint *)(*(int *)((int)(undefined4 *)uStack_14 + 0x28) + 4);
              if (uVar10 != 0) {
                (**(code **)((ulonglong)uVar10 * 4))
                          (*(undefined4 *)((int)(undefined4 *)uStack_14 + 0x1c));
              }
              iVar6 = iVar4 + 0x40;
            }
            if (iVar18 - 0x40U != 0) {
              do {
                uVar10 = *(uint *)(*(int *)(iVar6 + 0x28) + 4);
                if (uVar10 != 0) {
                  (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(iVar6 + 0x1c));
                }
                uVar10 = *(uint *)(*(int *)(iVar6 + 0x68) + 4);
                if (uVar10 != 0) {
                  (**(code **)((ulonglong)uVar10 * 4))(*(undefined4 *)(iVar6 + 0x5c));
                }
                iVar6 = iVar6 + 0x80;
              } while (iVar6 != iVar15);
            }
            iVar4 = (int)(undefined4 *)uStack_14;
          }
          uStack_14 = CONCAT44(uVar12,iVar9);
          uStack_c = uVar13;
          if (iVar4 != 0) {
            unnamed_function_14769(iVar4);
          }
        }
        else {
          pauVar14 = (undefined1 (*) [16])((int)(undefined4 *)uStack_14 + uStack_14._4_4_ * 0x40);
          *(undefined4 *)(pauVar14[1] + 8) = uStack_48;
          *(undefined8 *)pauVar14[1] = uStack_50;
          *pauVar14 = auStack_60;
          *(ulonglong *)(pauVar14[1] + 0xc) = CONCAT44(uStack_40,uStack_44);
          *(undefined4 *)(pauVar14[2] + 4) = uStack_3c;
          *(int *)(pauVar14[2] + 8) = iStack_38;
          if (*(int *)(iStack_38 + 4) != 0) {
            uStack_3c = 0;
            iStack_38 = 0x1743cc;
          }
          *(undefined1 (*) [16])(pauVar14[2] + 0xc) = auStack_34;
        }
        uStack_14 = CONCAT44((int)pauVar14 + (0x40 - (int)(undefined4 *)uStack_14) >> 6,
                             (undefined4 *)uStack_14);
      }
      if (*(uint *)(iStack_38 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_38 + 4) * 4))(uStack_44);
      }
      uVar10 = unnamed_function_7011(param1_00);
      uVar22 = uVar22 + 1;
    } while (uVar22 < uVar10);
  }
  unnamed_function_1992(&uStack_14);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  puVar2 = (undefined4 *)uStack_14;
  if ((undefined4 *)uStack_14 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)uStack_14;
    if (uStack_14._4_4_ != 0) {
      puVar21 = (undefined4 *)uStack_14 + uStack_14._4_4_ * 0x10;
      uVar22 = uStack_14._4_4_ * 0x40 - 0x40;
      puVar5 = puVar21;
      if ((uVar22 & 0x40) == 0) {
        puVar5 = puVar21 + -0x10;
        if (*(uint *)(puVar21[-6] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar21[-6] + 4) * 4))(puVar21[-9]);
        }
      }
      if (uVar22 != 0) {
        puVar5 = puVar5 + -0x19;
        do {
          if (*(uint *)(puVar5[0x13] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar5[0x13] + 4) * 4))(puVar5[0x10]);
          }
          if (*(uint *)(puVar5[3] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar5[3] + 4) * 4))(*puVar5);
          }
          puVar21 = puVar5 + -7;
          puVar5 = puVar5 + -0x20;
        } while (puVar21 != puVar2);
      }
      puVar5 = (undefined4 *)uStack_14;
    }
    uStack_14 = CONCAT44((int)puVar2 - (int)puVar5 >> 6,(undefined4 *)uStack_14);
    unnamed_function_14769(puVar5);
  }
  return;
}



/* F2252   WASM index 2252  Address 0x8025baf7 */

void unnamed_function_2252(undefined4 param1)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F2253   WASM index 2253  Address 0x8025baff */

void unnamed_function_2253(uint *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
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
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 5;
  uStack_30 = 0x12f51d;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_78 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_68 = 0x50012f51d;
  uStack_90 = CONCAT71(uStack_57,2);
  dStack_88 = (double)*param1;
  uStack_80 = 0;
  dStack_50 = dStack_88;
  auStack_40 = auStack_78;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_5c = 9;
  uStack_60 = 0x142a63;
  uStack_98 = 0x900142a63;
  unnamed_function_6993(&uStack_98,auStack_28);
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



/* F2254_gl_warmup   WASM index 2254  Address 0x8025bd38 */

void unnamed_function_2254(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *param3_00;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar5 = (undefined8 *)0x0;
  uStack_4 = 5;
  uStack_8 = 0x143448;
  uStack_40 = 0x500143448;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_40);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&puStack_38,uVar6);
  piVar1 = piStack_34;
  if ((puStack_38 != (undefined8 *)0x0) &&
     (puVar5 = puStack_38, *(char *)(puStack_38 + 2) != '\x02')) {
    puVar5 = (undefined8 *)0x0;
  }
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_c = 6;
  uStack_10 = 0x1482fc;
  uStack_48 = 0x6001482fc;
  puVar2 = (undefined8 *)0x0;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_48);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&puStack_38,uVar6);
  piVar1 = piStack_34;
  param3_00 = puVar2;
  if (((puStack_38 != (undefined8 *)0x0) && (*(byte *)(puStack_38 + 2) < 0x11)) &&
     (param3_00 = puStack_38, (1 << (*(byte *)(puStack_38 + 2) & 0x1f) & 0x10c00U) == 0)) {
    param3_00 = puVar2;
  }
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_14 = 3;
  uStack_18 = 0x1384fa;
  uStack_50 = 0x3001384fa;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_50);
  uVar6 = (undefined4)*(undefined8 *)(pcVar4 + 8);
  uVar7 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar6 = 0;
    uVar7 = 0;
  }
  uStack_20 = CONCAT44(uVar7,uVar6);
  puVar2 = puVar5;
  if (param3_00 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  if (puVar2 == (undefined8 *)0x0) {
    unnamed_function_2255(&uStack_20);
  }
  else {
    unnamed_function_1986(&pcStack_28,puVar5,param3_00);
    iVar3 = 0x17aabc;
    iStack_2c = 0x17aabc;
    uStack_30 = 0x8a6;
    puStack_38 = (undefined8 *)export::_Znwm(8);
    *puStack_38 = CONCAT44(uVar7,uVar6);
    if (*pcStack_28 == '\x01') {
      if (pcStack_28[1] == '\0') {
        unnamed_function_2255(puStack_38);
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x14) == *(int *)(pcStack_28 + 0x18)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x10,&puStack_38);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_28 + 0x10) + *(int *)(pcStack_28 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x17aabc;
        *puVar5 = CONCAT44(piStack_34,puStack_38);
        *(undefined4 *)(puVar5 + 1) = 0x8a6;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_28 + 0x14) = (int)puVar5 - *(int *)(pcStack_28 + 0x10) >> 4;
      iVar3 = iStack_2c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_38);
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2255   WASM index 2255  Address 0x8025c0a2 */

void unnamed_function_2255(undefined8 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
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
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_78 = ZEXT816(0);
  uStack_88 = *param1;
  piStack_8 = piStack_4 + 3;
  uStack_68 = 0x3001384fa;
  uStack_90 = CONCAT71(uStack_57,2);
  uStack_80 = 0;
  uStack_50 = uStack_88;
  auStack_40 = auStack_78;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_5c = 9;
  uStack_60 = 0x146c0d;
  uStack_98 = 0x900146c0d;
  unnamed_function_6993(&uStack_98,auStack_28);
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



/* F2256   WASM index 2256  Address 0x8025c2d5 */

void unnamed_function_2256(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2255(*param1);
  return;
}



/* F2257_gl_raw   WASM index 2257  Address 0x8025c2e1 */

void unnamed_function_2257(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int param1_00;
  char *pcVar6;
  longlong *plVar7;
  longlong *plVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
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
  int iStack_8;
  int *piStack_4;
  
  param1_00 = unnamed_function_1984();
  if (param1_00 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    goto code_r0x8025c8cf;
  }
  uStack_c = 2;
  uStack_10 = 0x138a35;
  uStack_30 = 0x200138a35;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_30);
  plVar7 = (longlong *)0x1c0b90;
  if (*pcVar6 == '\x03') {
    plVar7 = *(longlong **)(pcVar6 + 0x10);
  }
  iVar11 = (int)*(char *)((int)plVar7 + 0xb);
  bVar3 = -1 < iVar11;
  iVar5 = *(int *)((int)plVar7 + 4);
  if (bVar3) {
    iVar5 = iVar11;
  }
  if (iVar5 == 7) {
    plVar8 = *(longlong **)plVar7;
    if (bVar3) {
      plVar8 = plVar7;
    }
    if ((int)*plVar8 != 0x73696373 || *(int *)((int)plVar8 + 3) != 0x726f7373)
    goto code_r0x8025c615;
    piStack_4 = (int *)0x1;
    iStack_8 = 0x12f853;
    uStack_38 = 0x10012f853;
    pcVar6 = (char *)unnamed_function_7014(param3,&uStack_38);
    uStack_14 = 1;
    uStack_18 = 0x12f06b;
    dVar9 = *(double *)(pcVar6 + 8);
    cVar1 = *pcVar6;
    uStack_40 = 0x10012f06b;
    pcVar6 = (char *)unnamed_function_7014(param3,&uStack_40);
    uStack_1c = 1;
    uStack_20 = 0x130162;
    dVar10 = *(double *)(pcVar6 + 8);
    cVar2 = *pcVar6;
    uStack_48 = 0x100130162;
    pcVar6 = (char *)unnamed_function_7014(param3,&uStack_48);
    uStack_24 = 1;
    uStack_28 = 0x13daef;
    uStack_50 = 0x10013daef;
    uVar12 = (undefined4)(longlong)dVar9;
    if (1 < (byte)(cVar1 - 1U)) {
      uVar12 = 0;
    }
    uVar14 = (undefined4)(longlong)dVar10;
    if (1 < (byte)(cVar2 - 1U)) {
      uVar14 = 0;
    }
    uVar15 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
    if (1 < (byte)(*pcVar6 - 1U)) {
      uVar15 = 0;
    }
    pcVar6 = (char *)unnamed_function_7014(param3,&uStack_50);
    uVar16 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
    if (1 < (byte)(*pcVar6 - 1U)) {
      uVar16 = 0;
    }
    unnamed_function_6888(param1_00,uVar12,uVar14,uVar15,uVar16);
  }
  else {
    if (iVar5 == 8) {
      plVar8 = *(longlong **)plVar7;
      if (bVar3) {
        plVar8 = plVar7;
      }
      if (*plVar8 == 0x74726f7077656976) {
        piStack_4 = (int *)0x1;
        iStack_8 = 0x12f853;
        uStack_58 = 0x10012f853;
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_58);
        uStack_14 = 1;
        uStack_18 = 0x12f06b;
        dVar9 = *(double *)(pcVar6 + 8);
        cVar1 = *pcVar6;
        uStack_60 = 0x10012f06b;
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_60);
        uStack_1c = 1;
        uStack_20 = 0x130162;
        dVar10 = *(double *)(pcVar6 + 8);
        cVar2 = *pcVar6;
        uStack_68 = 0x100130162;
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_68);
        uStack_24 = 1;
        uStack_28 = 0x13daef;
        uStack_70 = 0x10013daef;
        uVar12 = (undefined4)(longlong)dVar9;
        if (1 < (byte)(cVar1 - 1U)) {
          uVar12 = 0;
        }
        uVar14 = (undefined4)(longlong)dVar10;
        if (1 < (byte)(cVar2 - 1U)) {
          uVar14 = 0;
        }
        uVar15 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          uVar15 = 0;
        }
        pcVar6 = (char *)unnamed_function_7014(param3,&uStack_70);
        uVar16 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          uVar16 = 0;
        }
        unnamed_function_6886(param1_00,uVar12,uVar14,uVar15,uVar16);
        goto code_r0x8025c88f;
      }
    }
code_r0x8025c615:
    if (((-1 < iVar11) || (*(int *)((int)plVar7 + 4) != 0xb)) ||
       (**(longlong **)plVar7 != 0x54726f7373696373 ||
        *(longlong *)((int)*(longlong **)plVar7 + 3) != 0x74736554726f7373)) {
      if (iVar5 == 5) {
        plVar8 = *(longlong **)plVar7;
        if (-1 < iVar11) {
          plVar8 = plVar7;
        }
        if ((int)*plVar8 == 0x61656c63 && *(char *)((int)plVar8 + 4) == 'r') {
          unnamed_function_6891(param1_00,1,1);
          goto code_r0x8025c88f;
        }
      }
      else if (iVar5 == 6) {
        iVar5 = 0;
        plVar8 = *(longlong **)plVar7;
        if (-1 < iVar11) {
          plVar8 = plVar7;
        }
        if ((int)*plVar8 == 0x646e6572 && *(short *)((int)plVar8 + 4) == 0x7265) {
          uStack_14 = 5;
          uStack_18 = 0x143448;
          uStack_78 = 0x500143448;
          pcVar6 = (char *)unnamed_function_7014(param3,&uStack_78);
          uVar12 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
          if (1 < (byte)(*pcVar6 - 1U)) {
            uVar12 = 0;
          }
          unnamed_function_2326(&iStack_8,uVar12);
          piVar4 = piStack_4;
          if ((iStack_8 != 0) && (iVar5 = iStack_8, *(char *)(iStack_8 + 0x10) != '\x02')) {
            iVar5 = 0;
          }
          if ((piStack_4 != (int *)0x0) &&
             (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar11 = piVar4[2];
            if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          uStack_1c = 6;
          uStack_20 = 0x1482fc;
          uStack_80 = 0x6001482fc;
          iVar11 = 0;
          pcVar6 = (char *)unnamed_function_7014(param3,&uStack_80);
          uVar12 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
          if (1 < (byte)(*pcVar6 - 1U)) {
            uVar12 = 0;
          }
          unnamed_function_2326(&iStack_8,uVar12);
          if (((iStack_8 != 0) && (iVar11 = 0, *(byte *)(iStack_8 + 0x10) < 0x11)) &&
             (iVar11 = iStack_8, (1 << (*(byte *)(iStack_8 + 0x10) & 0x1f) & 0x10c00U) == 0)) {
            iVar11 = 0;
          }
          if ((piStack_4 != (int *)0x0) &&
             (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar13 = piStack_4[2];
            if ((iVar13 == 0) || (piStack_4[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
            }
          }
          if ((iVar5 != 0) && (iVar11 != 0)) {
            unnamed_function_6893(param1_00,iVar5,iVar11);
          }
          goto code_r0x8025c88f;
        }
      }
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      goto code_r0x8025c8cf;
    }
    piStack_4 = (int *)0x2;
    iStack_8 = 0x13a1d1;
    uStack_88 = 0x20013a1d1;
    uVar12 = unnamed_function_7014(param3,&uStack_88);
    uVar12 = unnamed_function_7010(uVar12);
    unnamed_function_6889(param1_00,uVar12);
  }
code_r0x8025c88f:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
code_r0x8025c8cf:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2258_avatar_rigNames   WASM index 2258  Address 0x8025c8f2 */

void unnamed_function_2258(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int *param2_00;
  undefined4 param2_01;
  int iVar3;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_18 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  param2_01 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_01 = 0;
  }
  unnamed_function_405(&iStack_8,param2_01);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (((iStack_8 != 0) && (param2_00 = *(int **)(iStack_8 + 0x18), param2_00 != (int *)0x0)) &&
     (*param2_00 != 0)) {
    unnamed_function_2259(*param2_00,param2_00,param1);
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2259   WASM index 2259  Address 0x8025ca44 */

void unnamed_function_2259(int param1,int param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  int *param1_00;
  int iVar7;
  undefined4 *puVar8;
  int *param2_00;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined1 auStack_10 [16];
  
  iVar7 = *(int *)(param1 + 0x18);
  if (-1 < *(char *)(param1 + 0x1f)) {
    iVar7 = (int)*(char *)(param1 + 0x1f);
  }
  if (iVar7 != 0) {
    param2_00 = (int *)(param1 + 0x14);
    iVar7 = unnamed_function_172(param2 + 8,param2_00);
    if (iVar7 != 0) {
      iVar7 = unnamed_function_7011(param3);
      if (iVar7 != 0) {
        uVar3 = 1;
        do {
          bVar1 = false;
          pcVar4 = (char *)unnamed_function_7012(param3,uVar3 - 1);
          piVar6 = (int *)0x1c0b90;
          if (*pcVar4 == '\x03') {
            piVar6 = *(int **)(pcVar4 + 0x10);
          }
          iVar9 = (int)*(char *)((int)piVar6 + 0xb);
          iVar7 = piVar6[1];
          if (-1 < iVar9) {
            iVar7 = iVar9;
          }
          iVar11 = (int)*(char *)(param1 + 0x1f);
          iVar10 = *(int *)(param1 + 0x18);
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar7 == iVar10) {
            param1_00 = (int *)*piVar6;
            if (-1 < iVar9) {
              param1_00 = piVar6;
            }
            piVar6 = (int *)*param2_00;
            if (-1 < iVar11) {
              piVar6 = param2_00;
            }
            iVar7 = unnamed_function_14743(param1_00,piVar6,iVar7);
            bVar1 = iVar7 == 0;
          }
          uVar5 = unnamed_function_7011(param3);
        } while ((!bVar1) && (bVar2 = uVar3 < uVar5, uVar3 = uVar3 + 1, bVar2));
        if (bVar1) goto code_r0x8025cbfb;
      }
      if (*(char *)(param1 + 0x1f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_38,*(undefined4 *)(param1 + 0x14),*(undefined4 *)(param1 + 0x18));
      }
      else {
        iStack_30 = *(int *)(param1 + 0x1c);
        uStack_38 = *(undefined8 *)param2_00;
      }
      uStack_20 = 0;
      uStack_28 = 3;
      puStack_14 = (undefined4 *)export::_Znwm(0x18);
      *puStack_14 = 0x174328;
      *(undefined8 *)(puStack_14 + 1) = 0;
      puStack_14[5] = iStack_30;
      *(undefined8 *)(puStack_14 + 3) = uStack_38;
      auStack_48 = ZEXT816(0);
      puStack_18 = puStack_14 + 3;
      uStack_38 = 0;
      iStack_30 = 0;
      auStack_60._1_7_ = uStack_27;
      auStack_60[0] = uStack_28;
      auStack_60._8_8_ = uStack_20;
      uStack_50 = CONCAT44(puStack_14,puStack_18);
      auStack_10 = auStack_48;
      unnamed_function_7013(param3,auStack_60);
      if (iStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
  }
code_r0x8025cbfb:
  if (*(int *)(param1 + 0x28) != 0) {
    iVar7 = *(int *)(param1 + 0x28) << 3;
    puVar8 = *(undefined4 **)(param1 + 0x24);
    do {
      unnamed_function_2259(*puVar8,param2,param3);
      puVar8 = puVar8 + 2;
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
  }
  return;
}



/* F2260_avatar_clips   WASM index 2260  Address 0x8025cc3d */

void unnamed_function_2260(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 param2_00;
  int iVar4;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_88 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_88);
  param2_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_405(&iStack_8,param2_00);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if ((iStack_8 != 0) && (iVar4 = *(int *)(iStack_8 + 0x2c), iVar4 != 0)) {
    piVar3 = *(int **)(iVar4 + 8);
    if (piVar3 != (int *)0x0) {
      do {
        if (*(char *)((int)piVar3 + 0x13) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_48,piVar3[2],piVar3[3]);
        }
        else {
          iStack_40 = piVar3[4];
          uStack_48 = *(undefined8 *)(piVar3 + 2);
        }
        uStack_30 = 0;
        uStack_38 = 3;
        puStack_24 = (undefined4 *)export::_Znwm(0x18);
        *puStack_24 = 0x174328;
        *(undefined8 *)(puStack_24 + 1) = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        puStack_24[5] = iStack_40;
        *(undefined8 *)(puStack_24 + 3) = uStack_48;
        puStack_28 = puStack_24 + 3;
        uStack_48 = 0;
        iStack_40 = 0;
        uStack_90 = 0;
        auStack_b0._1_7_ = uStack_37;
        auStack_b0[0] = uStack_38;
        auStack_b0._8_8_ = uStack_30;
        auStack_a0._4_4_ = puStack_24;
        auStack_a0._0_4_ = puStack_28;
        auStack_a0._8_8_ = 0;
        unnamed_function_7013(param1,auStack_b0);
        if (iStack_40 < 0) {
          unnamed_function_14769((undefined4)uStack_48);
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      iVar4 = *(int *)(iStack_8 + 0x2c);
    }
    for (piVar3 = *(int **)(iVar4 + 0x1c); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (*(char *)((int)piVar3 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,piVar3[2],piVar3[3]);
      }
      else {
        iStack_78 = piVar3[4];
        uStack_80 = *(undefined8 *)(piVar3 + 2);
      }
      uStack_68 = 0;
      uStack_70 = 3;
      puStack_5c = (undefined4 *)export::_Znwm(0x18);
      *puStack_5c = 0x174328;
      *(undefined8 *)(puStack_5c + 1) = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      puStack_5c[5] = iStack_78;
      *(undefined8 *)(puStack_5c + 3) = uStack_80;
      puStack_60 = puStack_5c + 3;
      uStack_80 = 0;
      iStack_78 = 0;
      uStack_b8 = 0;
      auStack_d8._1_7_ = uStack_6f;
      auStack_d8[0] = uStack_70;
      auStack_d8._8_8_ = uStack_68;
      auStack_c8._4_4_ = puStack_5c;
      auStack_c8._0_4_ = puStack_60;
      auStack_c8._8_8_ = 0;
      unnamed_function_7013(param1,auStack_d8);
      if (iStack_78 < 0) {
        unnamed_function_14769((undefined4)uStack_80);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2261_avatar_stepClothFrame   WASM index 2261  Address 0x8025cfbf */

void unnamed_function_2261(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined4 param2_00;
  int iVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_3c;
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_48 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_48);
  param2_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_405(&iStack_8,param2_00);
  if (iStack_8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_28 = 0x13ffcd;
    uStack_24 = 3;
    uStack_50 = 0x30013ffcd;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
    uStack_29 = 0;
    auStack_34[0] = 0;
    puVar3 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar3 = (undefined8 *)auStack_34;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      iStack_18 = *(int *)(puVar3 + 1);
      uStack_20 = *puVar3;
    }
    uStack_3c = 0;
    unnamed_function_672(iStack_8,&uStack_20,&uStack_3c);
    piVar1 = uStack_3c._4_4_;
    if ((uStack_3c._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_3c._4_4_[1], uStack_3c._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_3c._4_4_ + 8) * 4))(uStack_3c._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (iStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2262_avatar_viewer_render   WASM index 2262  Address 0x8025d1d7 */

void unnamed_function_2262(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  int *piStack_4;
  
  uVar1 = 0;
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_28 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
  uVar3 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uVar3 = 0;
  }
  unnamed_function_408(&puStack_8,uVar3);
  uStack_14 = 3;
  uStack_18 = 0x12f076;
  uStack_30 = 0x30012f076;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
  iVar4 = iRam001e4868;
  if ((0xfd < (byte)(*pcVar2 - 3U)) && (((longlong)*(double *)(pcVar2 + 8) & 0xffffffffU) != 0)) {
    uStack_1c = 3;
    uStack_20 = 0x12f076;
    uStack_38 = 0x30012f076;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
    uVar3 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar3 = 0;
    }
    iVar4 = unnamed_function_6905(uVar3);
  }
  if ((iVar4 != 0) && (puStack_8 != (undefined4 *)0x0)) {
    if (*(char *)(puStack_8 + 0x14) == '\0') {
      unnamed_function_6893(iVar4,*puStack_8,puStack_8[2]);
    }
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2263_avatar_viewer_frame   WASM index 2263  Address 0x8025d387 */

void unnamed_function_2263(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined4 param2_00;
  int iVar3;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_18 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  param2_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_408(&iStack_8,param2_00);
  if (iStack_8 == 0) {
    uVar2 = 0;
  }
  else {
    unnamed_function_1528(iStack_8);
    uVar2 = 0x3ff0000000000000;
    if (iStack_8 == 0) {
      uVar2 = 0;
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2264_text_label_node   WASM index 2264  Address 0x8025d499 */

void unnamed_function_2264(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 param2_00;
  int iVar4;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_20 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_20);
  param2_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_7609(&iStack_8,param2_00);
  if (iStack_8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iStack_18 = iStack_8;
    piStack_14 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uVar3 = unnamed_function_2324(&iStack_18);
    piVar1 = piStack_14;
    *(undefined8 *)param1[1] = 0;
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(double *)(*param1 + 8) = (double)uVar3;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2265_text_label_material   WASM index 2265  Address 0x8025d63c */

void unnamed_function_2265(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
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
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_58 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
  }
  unnamed_function_7609(&iStack_8,uVar3);
  if (((iStack_8 == 0) || (*(int *)(iStack_8 + 0x38c) == 0)) ||
     (iVar4 = **(int **)(iStack_8 + 0x388), iVar4 == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_14 = 9;
    uStack_18 = 0x130e70;
    uStack_60 = 0x900130e70;
    iVar2 = unnamed_function_7015(param3,&uStack_60);
    if (iVar2 != 0) {
      uStack_1c = 9;
      uStack_20 = 0x130e70;
      uStack_68 = 0x900130e70;
      uVar3 = unnamed_function_7014(param3,&uStack_68);
      uVar3 = unnamed_function_7010(uVar3);
      *(char *)(iVar4 + 0x71) = (char)uVar3;
    }
    uStack_24 = 10;
    uStack_28 = 0x1416a4;
    uStack_70 = 0xa001416a4;
    iVar2 = unnamed_function_7015(param3,&uStack_70);
    if (iVar2 != 0) {
      uStack_2c = 10;
      uStack_30 = 0x1416a4;
      uStack_78 = 0xa001416a4;
      uVar3 = unnamed_function_7014(param3,&uStack_78);
      uVar3 = unnamed_function_7010(uVar3);
      *(char *)(iVar4 + 0x72) = (char)uVar3;
    }
    uStack_34 = 0xb;
    uStack_38 = 0x131e50;
    uStack_80 = 0xb00131e50;
    iVar2 = unnamed_function_7015(param3,&uStack_80);
    if (iVar2 != 0) {
      uStack_3c = 0xb;
      uStack_40 = 0x131e50;
      uStack_88 = 0xb00131e50;
      uVar3 = unnamed_function_7014(param3,&uStack_88);
      uVar3 = unnamed_function_7010(uVar3);
      *(char *)(iVar4 + 0x20) = (char)uVar3;
    }
    uStack_44 = 7;
    uStack_48 = 0x14467c;
    uStack_90 = 0x70014467c;
    iVar2 = unnamed_function_7015(param3,&uStack_90);
    if (iVar2 != 0) {
      uStack_4c = 7;
      uStack_50 = 0x14467c;
      uStack_98 = 0x70014467c;
      uVar3 = unnamed_function_7014(param3,&uStack_98);
      uVar3 = unnamed_function_7010(uVar3);
      *(char *)(iVar4 + 0xa2) = (char)uVar3;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2266_toon_shadows_follow   WASM index 2266  Address 0x8025d8d1 */

void unnamed_function_2266(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x139109;
  uStack_28 = 0x100139109;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_28);
  if (*pcVar3 == '\x04') {
    pcVar4 = (char *)unnamed_function_7012(pcVar3,0);
    cVar1 = *pcVar4;
    uVar5 = *(undefined8 *)(pcVar4 + 8);
    pcVar4 = (char *)unnamed_function_7012(pcVar3,1);
    uVar6 = *(undefined8 *)(pcVar4 + 8);
    cVar2 = *pcVar4;
    pcVar3 = (char *)unnamed_function_7012(pcVar3,2);
    uVar7 = (undefined4)uVar5;
    uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (1 < (byte)(cVar1 - 1U)) {
      uVar7 = 0;
      uVar8 = 0;
    }
    uStack_20 = CONCAT44(uVar8,uVar7);
    uVar7 = (undefined4)uVar6;
    uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if (1 < (byte)(cVar2 - 1U)) {
      uVar7 = 0;
      uVar8 = 0;
    }
    uStack_18 = CONCAT44(uVar8,uVar7);
    uVar7 = (undefined4)*(undefined8 *)(pcVar3 + 8);
    uVar8 = (undefined4)((ulonglong)*(undefined8 *)(pcVar3 + 8) >> 0x20);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar7 = 0;
      uVar8 = 0;
    }
    uStack_10 = CONCAT44(uVar8,uVar7);
    unnamed_function_7501(&uStack_20);
  }
  else {
    unnamed_function_7501(0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  (*param1)[0] = 0;
  return;
}



/* F2267_toon_obj   WASM index 2267  Address 0x8025d9f9 */

void unnamed_function_2267(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  longlong *plVar11;
  int iVar12;
  int iVar13;
  longlong *plVar14;
  int iVar15;
  uint *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint *puVar22;
  undefined8 *puStack_7c;
  undefined8 **ppuStack_78;
  undefined4 uStack_74;
  double *pdStack_70;
  undefined8 *puStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint uStack_3c;
  int *piStack_38;
  undefined1 uStack_31;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar10 = 0;
  uStack_c = 2;
  uStack_10 = 0x13a748;
  uStack_48 = 0x20013a748;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_48);
  plVar11 = (longlong *)0x1c0b90;
  if (*pcVar5 == '\x03') {
    plVar11 = *(longlong **)(pcVar5 + 0x10);
  }
  uStack_14 = 4;
  uStack_18 = 0x1353f1;
  uStack_50 = 0x4001353f1;
  uVar6 = unnamed_function_7014(param3,&uStack_50);
  pcVar5 = (char *)unnamed_function_7012(uVar6,0);
  if (*pcVar5 == '\x05') {
    uStack_30 = 0x50014503c;
    uStack_58 = 0x50014503c;
    iVar9 = unnamed_function_7015(pcVar5,&uStack_58);
    if (iVar9 != 0) {
      uStack_4 = 5;
      uStack_8 = 0x14503c;
      uStack_60 = 0x50014503c;
      pcVar5 = (char *)unnamed_function_7014(pcVar5,&uStack_60);
      uVar20 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        uVar20 = 0;
      }
      unnamed_function_2326(&uStack_3c,uVar20);
      uVar10 = uStack_3c;
      if ((piStack_38 != (int *)0x0) &&
         (iVar9 = piStack_38[1], piStack_38[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
        iVar9 = piStack_38[2];
        if ((iVar9 == 0) || (piStack_38[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_38 + 0x10) * 4))(piStack_38);
        }
      }
    }
  }
  iVar12 = *(int *)((int)plVar11 + 4);
  iVar13 = (int)*(char *)((int)plVar11 + 0xb);
  iVar9 = iVar12;
  if ((iVar13 < 0) && (iVar12 == 0xb)) {
    plVar14 = *(longlong **)plVar11;
    if (*plVar14 == 0x53656e696c74756f && *(longlong *)((int)plVar14 + 3) == 0x657a6953656e696c) {
      if (uVar10 == 0) {
        *(undefined8 *)param1[1] = 0;
        *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
        (*param1)[0] = 2;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        return;
      }
      pcVar5 = (char *)unnamed_function_7012(uVar6,1);
      uVar6 = (undefined4)*(undefined8 *)(pcVar5 + 8);
      uVar20 = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
      if (1 < (byte)(*pcVar5 - 1U)) {
        uVar6 = 0;
        uVar20 = 0;
      }
      dVar19 = unnamed_function_7482(uVar10,(double)CONCAT44(uVar20,uVar6));
      *(undefined8 *)param1[1] = 0;
      *(double *)(*param1 + 8) = dVar19;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
    iVar9 = 0xb;
    if (*plVar14 == 0x536572757361656d && *(longlong *)((int)plVar14 + 3) == 0x657a695365727573) {
      if (uVar10 == 0) {
        (*param1)[0] = 2;
        *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        return;
      }
      dVar19 = unnamed_function_7481(uVar10);
      *(undefined8 *)param1[1] = 0;
      *(double *)(*param1 + 8) = dVar19;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      return;
    }
  }
  iVar15 = iVar9;
  if (-1 < iVar13) {
    iVar15 = iVar13;
  }
  if (iVar15 == 10) {
    plVar14 = *(longlong **)plVar11;
    if (-1 < iVar13) {
      plVar14 = plVar11;
    }
    if (*plVar14 == 0x46656e696c74756f && (short)plVar14[1] == 0x7261) {
      if (uVar10 != 0) {
        uVar6 = unnamed_function_7012(uVar6,1);
        uVar6 = unnamed_function_7010(uVar6);
        unnamed_function_7479(uVar10,uVar6);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  if (iVar13 < 0) {
    if (iVar9 == 0xc) {
      if (**(longlong **)plVar11 == 0x6143776f64616873 &&
          (int)(*(longlong **)plVar11)[1] == 0x72657473) {
        if (uVar10 != 0) {
          pcVar5 = (char *)unnamed_function_7012(uVar6,1);
          if (*pcVar5 == '\x01') {
            uVar6 = unnamed_function_7012(uVar6,1);
            uVar6 = unnamed_function_7010(uVar6);
          }
          else {
            uVar6 = 1;
          }
          unnamed_function_7502(uVar10,uVar6);
        }
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
    }
    else if (((iVar9 != 0xd) && (iVar9 == 0xe)) &&
            (**(longlong **)plVar11 == 0x2e73776f64616873 &&
             *(longlong *)((int)*(longlong **)plVar11 + 6) == 0x7261467465732e73)) {
      if (uVar10 != 0) {
        uVar6 = unnamed_function_7012(uVar6,1);
        uVar6 = unnamed_function_7010(uVar6);
        unnamed_function_7503(uVar10,uVar6);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  if (iVar15 == 6) {
    plVar14 = *(longlong **)plVar11;
    if (-1 < iVar13) {
      plVar14 = plVar11;
    }
    if ((int)*plVar14 == 0x45746573 && *(short *)((int)plVar14 + 4) == 0x766e) {
      if (((uVar10 != 0) && (pcVar5 = (char *)unnamed_function_7012(uVar6,1), *pcVar5 == '\x04')) &&
         (uVar7 = unnamed_function_7011(pcVar5), 2 < uVar7)) {
        pcVar8 = (char *)unnamed_function_7012(pcVar5,0);
        cVar1 = *pcVar8;
        uVar17 = *(undefined8 *)(pcVar8 + 8);
        pcVar8 = (char *)unnamed_function_7012(pcVar5,1);
        uVar18 = *(undefined8 *)(pcVar8 + 8);
        cVar2 = *pcVar8;
        pcVar5 = (char *)unnamed_function_7012(pcVar5,2);
        uVar6 = (undefined4)uVar17;
        uVar20 = (undefined4)((ulonglong)uVar17 >> 0x20);
        if (1 < (byte)(cVar1 - 1U)) {
          uVar6 = 0;
          uVar20 = 0;
        }
        uStack_30 = CONCAT44(uVar20,uVar6);
        uVar6 = (undefined4)uVar18;
        uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
        if (1 < (byte)(cVar2 - 1U)) {
          uVar6 = 0;
          uVar20 = 0;
        }
        uStack_28 = CONCAT44(uVar20,uVar6);
        uVar6 = (undefined4)*(undefined8 *)(pcVar5 + 8);
        uVar20 = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
        if (1 < (byte)(*pcVar5 - 1U)) {
          uVar6 = 0;
          uVar20 = 0;
        }
        uStack_20 = CONCAT44(uVar20,uVar6);
        unnamed_function_7573(uVar10,&uStack_30);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  bVar3 = -1 < iVar13;
  iVar9 = iVar12;
  if (bVar3) {
    iVar9 = iVar13;
  }
  if (iVar9 == 4) {
    plVar14 = *(longlong **)plVar11;
    if (bVar3) {
      plVar14 = plVar11;
    }
    if ((int)*plVar14 == 0x746c6f6a) {
      if (uVar10 == 0) {
        (*param1)[0] = 2;
        *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        return;
      }
      iVar9 = unnamed_function_7400(uVar10);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)iVar9;
      return;
    }
  }
  else if (iVar9 != 5) {
    if (iVar9 == 6) {
      plVar14 = *(longlong **)plVar11;
      if (bVar3) {
        plVar14 = plVar11;
      }
      if ((int)*plVar14 == 0x48746573 && *(short *)((int)plVar14 + 4) == 0x7469) {
        uStack_20 = 0x3ff0000000000000;
        uStack_28 = 0x3ff0000000000000;
        uStack_30 = 0x3ff0000000000000;
        puVar4 = (undefined8 *)0x0;
        pcVar5 = (char *)unnamed_function_7012(uVar6,2);
        if ((*pcVar5 == '\x04') &&
           (uVar7 = unnamed_function_7011(pcVar5), puVar4 = (undefined8 *)0x0, 2 < uVar7)) {
          pcVar8 = (char *)unnamed_function_7012(pcVar5,0);
          cVar1 = *pcVar8;
          uVar17 = *(undefined8 *)(pcVar8 + 8);
          pcVar8 = (char *)unnamed_function_7012(pcVar5,1);
          uVar18 = *(undefined8 *)(pcVar8 + 8);
          cVar2 = *pcVar8;
          pcVar5 = (char *)unnamed_function_7012(pcVar5,2);
          uVar20 = (undefined4)uVar17;
          uVar21 = (undefined4)((ulonglong)uVar17 >> 0x20);
          if (1 < (byte)(cVar1 - 1U)) {
            uVar20 = 0;
            uVar21 = 0;
          }
          uStack_30 = CONCAT44(uVar21,uVar20);
          uVar20 = (undefined4)uVar18;
          uVar21 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if (1 < (byte)(cVar2 - 1U)) {
            uVar20 = 0;
            uVar21 = 0;
          }
          uStack_28 = CONCAT44(uVar21,uVar20);
          uVar20 = (undefined4)*(undefined8 *)(pcVar5 + 8);
          uVar21 = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
          if (1 < (byte)(*pcVar5 - 1U)) {
            uVar20 = 0;
            uVar21 = 0;
          }
          uStack_20 = CONCAT44(uVar21,uVar20);
          puVar4 = &uStack_30;
        }
        if (uVar10 != 0) {
          pcVar5 = (char *)unnamed_function_7012(uVar6,1);
          uStack_68 = *(undefined8 *)(pcVar5 + 8);
          if (1 < (byte)(*pcVar5 - 1U)) {
            uStack_68 = 0;
          }
          pdStack_70 = (double *)0x1c3384;
          uStack_74 = 0x2259;
          ppuStack_78 = &puStack_6c;
          puStack_7c = &uStack_68;
          puStack_6c = puVar4;
          unnamed_function_6816(uVar10,&puStack_7c);
          if (*(uint *)((int)pdStack_70 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)((int)pdStack_70 + 4) * 4))(puStack_7c);
          }
        }
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
    }
    else if (iVar9 == 7) {
      plVar14 = *(longlong **)plVar11;
      if (bVar3) {
        plVar14 = plVar11;
      }
      if ((int)*plVar14 == 0x6b61656c && *(int *)((int)plVar14 + 3) == 0x626f4d6b) {
        pcVar5 = (char *)unnamed_function_7012(uVar6,0);
        uStack_31 = 0;
        uStack_3c = uStack_3c & 0xffffff00;
        puVar16 = *(uint **)(pcVar5 + 0x10);
        if (*pcVar5 != '\x03') {
          puVar16 = &uStack_3c;
        }
        if (*(char *)((int)puVar16 + 0xb) < '\0') {
          puVar22 = *(uint **)(pcVar5 + 0x10);
          if (*pcVar5 != '\x03') {
            puVar22 = &uStack_3c;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*puVar16,puVar22[1]);
        }
        else {
          uStack_28 = CONCAT44(uStack_28._4_4_,puVar16[2]);
          uStack_30 = *(undefined8 *)puVar16;
        }
        uVar10 = unnamed_function_7415(&uStack_30);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 1;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar10;
        if (-1 < uStack_28._3_1_) {
          return;
        }
        unnamed_function_14769((undefined4)uStack_30);
        return;
      }
    }
    else if (iVar9 == 8) {
      plVar14 = *(longlong **)plVar11;
      if (bVar3) {
        plVar14 = plVar11;
      }
      if (*plVar14 == 0x657a69536b61656c) {
        if (uVar10 != 0) {
          pcVar5 = (char *)unnamed_function_7012(uVar6,1);
          dVar19 = *(double *)(pcVar5 + 8);
          if (1 < (byte)(*pcVar5 - 1U)) {
            dVar19 = 0.0;
          }
          if (0.0 < dVar19) {
            uStack_68._4_4_ = 0x1c2458;
            uStack_68._0_4_ = 0x21f3;
            pdStack_70 = (double *)export::_Znwm(8);
            *pdStack_70 = dVar19;
            unnamed_function_6816(uVar10,&pdStack_70);
            if (*(uint *)(uStack_68._4_4_ + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(uStack_68._4_4_ + 4) * 4))(pdStack_70);
            }
          }
        }
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
    }
  }
  if (((iVar13 < 0) && (iVar12 == 0xe)) &&
     (**(longlong **)plVar11 == 0x6e6f697375467369 &&
      *(longlong *)((int)*(longlong **)plVar11 + 6) == 0x7265646168536e6f)) {
    pcVar5 = (char *)unnamed_function_7012(uVar6,0);
    uStack_31 = 0;
    uStack_3c = uStack_3c & 0xffffff00;
    puVar16 = *(uint **)(pcVar5 + 0x10);
    if (*pcVar5 != '\x03') {
      puVar16 = &uStack_3c;
    }
    if (*(char *)((int)puVar16 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*puVar16,puVar16[1]);
    }
    else {
      uStack_28 = CONCAT44(uStack_28._4_4_,puVar16[2]);
      uStack_30 = *(undefined8 *)puVar16;
    }
    uVar10 = unnamed_function_7424(&uStack_30);
    *(undefined8 *)param1[1] = 0;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(double *)(*param1 + 8) = (double)uVar10;
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_30);
    }
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F2268_bundles_version   WASM index 2268  Address 0x8025e532 */

void unnamed_function_2268(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  int *piVar12;
  int param2_00;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 uStack_e8;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  int iStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined8 *puStack_8c;
  int iStack_88;
  undefined8 *puStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x1384fa;
  uStack_4 = 3;
  uStack_60 = 0x3001384fa;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_24 = 4;
  uStack_28 = 0x1439bf;
  uVar10 = *(undefined8 *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  uStack_68 = 0x4001439bf;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_68);
  uStack_29 = 0;
  auStack_34[0] = 0;
  if (1 < (byte)(cVar1 - 1U)) {
    uVar10 = 0;
  }
  puVar8 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar8 = (undefined8 *)auStack_34;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    uStack_18 = *(int *)(puVar8 + 1);
    uStack_20 = *puVar8;
  }
  iVar3 = unnamed_function_169(0x1df25c,&uStack_20);
  if ((iVar3 != 0) && (piStack_10 = *(int **)(iVar3 + 0x14), *(char *)((int)piStack_10 + 1) == '\0')
     ) {
    piStack_c = *(int **)(iVar3 + 0x18);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    goto code_r0x8025efa0;
  }
  piVar4 = (int *)export::_Znwm(0x40);
  *piVar4 = 0x174344;
  piVar4[1] = 0;
  piVar4[2] = 0;
  *(undefined1 (*) [16])(piVar4 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 0xb) = ZEXT816(0);
  piVar4[0xf] = 0;
  piVar12 = piVar4 + 3;
  piStack_74 = (int *)0x1df25c;
  uVar16 = 0;
  iVar3 = (int)uStack_18._3_1_;
  puVar8 = (undefined8 *)uStack_20;
  if (-1 < iVar3) {
    puVar8 = &uStack_20;
  }
  param2_00 = uStack_20._4_4_;
  if (-1 < iVar3) {
    param2_00 = iVar3;
  }
  puStack_80 = &uStack_20;
  piStack_10 = piVar12;
  piStack_c = piVar4;
  uVar5 = export::_ZNSt3__213__hash_memoryEPKvm(puVar8,param2_00);
  piVar9 = piStack_74;
  uVar13 = piStack_74[1];
  if (uVar13 != 0) {
    uVar16 = uVar13 - 1 & uVar5;
    uVar14 = popcnt(uVar13);
    if ((1 < uVar14) && (uVar16 = uVar5, uVar13 <= uVar5)) {
      uVar16 = uVar5 % uVar13;
    }
    puVar7 = *(undefined4 **)(*piStack_74 + uVar16 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar7, piVar6 != (int *)0x0)) {
      do {
        uVar18 = piVar6[1];
        if (uVar5 == uVar18) {
          iVar17 = (int)*(char *)((int)piVar6 + 0x13);
          iVar3 = piVar6[3];
          if (-1 < iVar17) {
            iVar3 = iVar17;
          }
          if (iVar3 == param2_00) {
            piVar15 = (int *)piVar6[2];
            if (-1 < iVar17) {
              piVar15 = piVar6 + 2;
            }
            iVar3 = unnamed_function_14743(piVar15,puVar8,param2_00);
            if (iVar3 == 0) {
              uVar11 = 0;
              goto code_r0x8025ea82;
            }
          }
        }
        else {
          if (uVar14 < 2) {
            uVar18 = uVar18 & uVar13 - 1;
          }
          else if (uVar13 <= uVar18) {
            uVar18 = uVar18 % uVar13;
          }
          if (uVar16 != uVar18) break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  piVar6 = (int *)export::_Znwm(0x1c);
  piVar6[1] = uVar5;
  *piVar6 = 0;
  if (*(char *)((int)puStack_80 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar6 + 2,*(undefined4 *)puStack_80,*(undefined4 *)((int)puStack_80 + 4));
  }
  else {
    piVar6[4] = *(int *)(puStack_80 + 1);
    *(undefined8 *)(piVar6 + 2) = *puStack_80;
  }
  puVar7 = (undefined4 *)export::_Znwm(0x40);
  *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
  puVar7[0xf] = 0;
  *(undefined8 *)(puVar7 + 1) = 0;
  *puVar7 = 0x174344;
  piVar6[6] = (int)puVar7;
  piVar6[5] = (int)(puVar7 + 3);
  if ((float)piVar9[4] * (float)uVar13 < (float)(piVar9[3] + 1)) {
    uVar16 = (uint)((uVar13 & uVar13 - 1) != 0 || uVar13 < 3) | uVar13 << 1;
    uVar13 = (uint)CEIL((float)(piVar9[3] + 1) / (float)piVar9[4]);
    if (uVar16 <= uVar13) {
      uVar16 = uVar13;
    }
    if (uVar16 == 1) {
      uVar16 = 2;
    }
    else if ((uVar16 & uVar16 - 1) != 0) {
      uVar16 = export::_ZNSt3__212__next_primeEm(uVar16);
    }
    uVar13 = piVar9[1];
    if (uVar13 < uVar16) {
code_r0x8025e9a9:
      unnamed_function_207(piVar9,uVar16);
    }
    else if (uVar16 < uVar13) {
      uVar14 = (uint)CEIL((float)(uint)piVar9[3] / (float)piVar9[4]);
      if ((uVar13 < 3) || (uVar18 = popcnt(uVar13), 1 < uVar18)) {
        uVar14 = export::_ZNSt3__212__next_primeEm(uVar14);
      }
      else {
        iVar3 = clz(uVar14 - 1);
        if (1 < uVar14) {
          uVar14 = 1 << (0x20U - iVar3 & 0x1f);
        }
      }
      if (uVar16 <= uVar14) {
        uVar16 = uVar14;
      }
      if (uVar16 < uVar13) goto code_r0x8025e9a9;
    }
    uVar13 = piVar9[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      uVar16 = uVar5 & uVar13 - 1;
    }
    else {
      uVar16 = uVar5;
      if (uVar13 <= uVar5) {
        uVar16 = uVar5 % uVar13;
      }
    }
  }
  iVar3 = *piVar9;
  puVar7 = (undefined4 *)(iVar3 + uVar16 * 4);
  piVar15 = (int *)*puVar7;
  if (piVar15 == (int *)0x0) {
    *piVar6 = piVar9[2];
    piVar9[2] = (int)piVar6;
    *puVar7 = piVar9 + 2;
    if (*piVar6 != 0) {
      uVar16 = *(uint *)(*piVar6 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar16 = uVar13 - 1 & uVar16;
      }
      else if (uVar13 <= uVar16) {
        uVar16 = uVar16 % uVar13;
      }
      *(int **)(iVar3 + uVar16 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar15;
    *piVar15 = (int)piVar6;
  }
  piVar9[3] = piVar9[3] + 1;
  uVar11 = 1;
code_r0x8025ea82:
  piStack_78 = (int *)CONCAT31(piStack_78._1_3_,uVar11);
  piVar4[1] = piVar4[1] + 1;
  piVar6[5] = (int)piVar12;
  piVar9 = (int *)piVar6[6];
  piVar6[6] = (int)piVar4;
  piStack_7c = piVar6;
  if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar3 = (int)uStack_18._3_1_;
  iStack_88 = uStack_20._4_4_;
  if (-1 < iVar3) {
    iStack_88 = iVar3;
  }
  puStack_8c = (undefined8 *)uStack_20;
  if (-1 < iVar3) {
    puStack_8c = &uStack_20;
  }
  uStack_e8 = CONCAT44(iStack_88,puStack_8c);
  unnamed_function_7004(&piStack_7c,7,&uStack_e8,0,0);
  piVar4[1] = piVar4[1] + 1;
  uStack_b4._0_4_ = piVar12;
  uStack_b4._4_4_ = piVar4;
  if (uStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_ac,(undefined8 *)uStack_20,uStack_20._4_4_);
  }
  else {
    iStack_a4 = uStack_18;
    uStack_ac = uStack_20;
  }
  piVar6 = uStack_b4._4_4_;
  piVar9 = (int *)uStack_b4;
  iStack_94 = 0x17457c;
  uStack_98 = 5;
  puStack_a0 = (undefined4 *)export::_Znwm(0x14);
  puStack_a0[1] = piVar6;
  *puStack_a0 = piVar9;
  uStack_b4 = 0;
  if (iStack_a4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_a0 + 2,(undefined4)uStack_ac,uStack_ac._4_4_);
  }
  else {
    puStack_a0[4] = iStack_a4;
    *(undefined8 *)(puStack_a0 + 2) = uStack_ac;
  }
  piVar9 = piStack_7c;
  if ((char)*piStack_7c == '\x01') {
    if (*(char *)((int)piStack_7c + 1) == '\0') {
      (**(code **)((ulonglong)uStack_98 * 4))(&puStack_a0,piStack_7c + 1);
    }
  }
  else {
    if (piStack_7c[7] == piStack_7c[8]) {
      puVar8 = (undefined8 *)unnamed_function_180(piStack_7c + 6,&puStack_a0);
    }
    else {
      puVar8 = (undefined8 *)(piStack_7c[6] + piStack_7c[7] * 0x10);
      *puVar8 = CONCAT44(uStack_9c,puStack_a0);
      *(uint *)(puVar8 + 1) = uStack_98;
      *(int *)((int)puVar8 + 0xc) = iStack_94;
      if (*(int *)(iStack_94 + 4) != 0) {
        uStack_98 = 0;
        iStack_94 = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    piVar9[7] = (int)puVar8 - piVar9[6] >> 4;
  }
  piVar4[1] = piVar4[1] + 1;
  uStack_dc._0_4_ = piVar12;
  uStack_dc._4_4_ = piVar4;
  if (uStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d4,(undefined8 *)uStack_20,uStack_20._4_4_);
  }
  else {
    iStack_cc = uStack_18;
    uStack_d4 = uStack_20;
  }
  piVar12 = uStack_dc._4_4_;
  piVar4 = (int *)uStack_dc;
  iStack_bc = 0x17458c;
  uStack_c0 = 6;
  puStack_c8 = (undefined4 *)export::_Znwm(0x14);
  puStack_c8[1] = piVar12;
  *puStack_c8 = piVar4;
  uStack_dc = 0;
  if (iStack_cc < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_c8 + 2,(undefined4)uStack_d4,uStack_d4._4_4_);
  }
  else {
    puStack_c8[4] = iStack_cc;
    *(undefined8 *)(puStack_c8 + 2) = uStack_d4;
  }
  piVar4 = piStack_7c;
  if ((char)*piStack_7c == '\x01') {
    if (*(char *)((int)piStack_7c + 1) == '\x01') {
      (**(code **)((ulonglong)uStack_c0 * 4))(&puStack_c8,piStack_7c + 3);
    }
  }
  else {
    if (piStack_7c[10] == piStack_7c[0xb]) {
      puVar8 = (undefined8 *)unnamed_function_180(piStack_7c + 9,&puStack_c8);
    }
    else {
      puVar8 = (undefined8 *)(piStack_7c[9] + piStack_7c[10] * 0x10);
      *puVar8 = CONCAT44(uStack_c4,puStack_c8);
      *(uint *)(puVar8 + 1) = uStack_c0;
      *(int *)((int)puVar8 + 0xc) = iStack_bc;
      if (*(int *)(iStack_bc + 4) != 0) {
        uStack_c0 = 0;
        iStack_bc = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    piVar4[10] = (int)puVar8 - piVar4[9] >> 4;
  }
  if (*(uint *)(iStack_bc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(puStack_c8);
  }
  if (iStack_cc < 0) {
    unnamed_function_14769((undefined4)uStack_d4);
  }
  piVar4 = uStack_dc._4_4_;
  if ((uStack_dc._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_dc._4_4_[1], uStack_dc._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_dc._4_4_ + 8) * 4))(uStack_dc._4_4_);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
  }
  if (iStack_a4 < 0) {
    unnamed_function_14769((undefined4)uStack_ac);
  }
  piVar4 = uStack_b4._4_4_;
  if ((uStack_b4._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b4._4_4_[1], uStack_b4._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b4._4_4_ + 8) * 4))(uStack_b4._4_4_);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_78;
  if ((piStack_78 != (int *)0x0) && (iVar3 = piStack_78[1], piStack_78[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_78 + 8) * 4))(piStack_78);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
code_r0x8025efa0:
  iStack_3c = 0x17ab7c;
  uStack_40 = 0x8a7;
  puStack_48 = (undefined8 *)export::_Znwm(8);
  piVar4 = piStack_10;
  *puStack_48 = uVar10;
  if ((char)*piStack_10 == '\x01') {
    if (*(char *)((int)piStack_10 + 1) == '\0') {
      unnamed_function_2269(&puStack_48,piStack_10 + 1);
    }
  }
  else {
    if (piStack_10[8] == piStack_10[9]) {
      puVar8 = (undefined8 *)unnamed_function_180(piStack_10 + 7,&puStack_48);
    }
    else {
      puVar8 = (undefined8 *)(piStack_10[7] + piStack_10[8] * 0x10);
      *puVar8 = CONCAT44(uStack_44,puStack_48);
      *(undefined4 *)(puVar8 + 1) = uStack_40;
      *(int *)((int)puVar8 + 0xc) = iStack_3c;
      if (*(int *)(iStack_3c + 4) != 0) {
        uStack_40 = 0;
        iStack_3c = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    piVar4[8] = (int)puVar8 - piVar4[7] >> 4;
  }
  iVar3 = 0x17ab8c;
  iStack_4c = 0x17ab8c;
  uStack_50 = 0x8a8;
  puStack_58 = (undefined8 *)export::_Znwm(8);
  piVar4 = piStack_10;
  *puStack_58 = uVar10;
  if ((char)*piStack_10 == '\x01') {
    if (*(char *)((int)piStack_10 + 1) == '\x01') {
      unnamed_function_2270(&puStack_58,piStack_10 + 4);
    }
  }
  else {
    if (piStack_10[0xb] == piStack_10[0xc]) {
      puVar8 = (undefined8 *)unnamed_function_180(piStack_10 + 10,&puStack_58);
    }
    else {
      puVar8 = (undefined8 *)(piStack_10[10] + piStack_10[0xb] * 0x10);
      *(undefined4 *)((int)puVar8 + 0xc) = 0x17ab8c;
      *puVar8 = CONCAT44(uStack_54,puStack_58);
      *(undefined4 *)(puVar8 + 1) = 0x8a8;
      iStack_4c = 0x1743cc;
      uStack_50 = 0;
      puVar8 = puVar8 + 2;
    }
    piVar4[0xb] = (int)puVar8 - piVar4[10] >> 4;
    iVar3 = iStack_4c;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_58);
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2269   WASM index 2269  Address 0x8025f21c */

void unnamed_function_2269(undefined4 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  puVar3 = (undefined8 *)*param1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_f8 = *puVar3;
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  uStack_f0 = 0;
  uStack_50 = uStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  uStack_80 = 0x3ff0000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_128 = 0x3ff0000000000000;
  uStack_120 = 0;
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x20013c8de;
  uStack_130 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_8c = 5;
  uStack_90 = 0x14147f;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 0x11;
  uStack_d0 = 0x146b5f;
  uStack_168 = 0x1100146b5f;
  unnamed_function_6993(&uStack_168,auStack_28);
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
  return;
}



/* F2270   WASM index 2270  Address 0x8025f633 */

void unnamed_function_2270(undefined4 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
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
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  puVar3 = (undefined8 *)*param1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_f8 = *puVar3;
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  uStack_f0 = 0;
  uStack_50 = uStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x20013c8de;
  uStack_130 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_8c = 5;
  uStack_90 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 0x11;
  uStack_d0 = 0x146b5f;
  uStack_168 = 0x1100146b5f;
  unnamed_function_6993(&uStack_168,auStack_28);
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
  return;
}



/* F2271_bundles_manifest   WASM index 2271  Address 0x8025fa4d */

void unnamed_function_2271(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uStack_38;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x1384fa;
  uStack_38 = 0x3001384fa;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_38);
  uVar5 = *(undefined8 *)(pcVar3 + 8);
  cVar1 = *pcVar3;
  unnamed_function_177(&pcStack_10);
  iStack_14 = 0x17abac;
  uStack_18 = 0x8a9;
  puStack_20 = (undefined8 *)export::_Znwm(8);
  pcVar3 = pcStack_10;
  uVar6 = (undefined4)uVar5;
  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (1 < (byte)(cVar1 - 1U)) {
    uVar6 = 0;
    uVar7 = 0;
  }
  *puStack_20 = CONCAT44(uVar7,uVar6);
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      unnamed_function_2272(&puStack_20,pcStack_10 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x40) == *(int *)(pcStack_10 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x3c,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_10 + 0x3c) + *(int *)(pcStack_10 + 0x40) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x17abac;
      *puVar4 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar4 + 1) = 0x8a9;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar4 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  iVar2 = 0x17abbc;
  iStack_24 = 0x17abbc;
  uStack_28 = 0x8aa;
  puStack_30 = (undefined8 *)export::_Znwm(8);
  *puStack_30 = CONCAT44(uVar7,uVar6);
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\x01') {
      unnamed_function_2273(&puStack_30,pcStack_10 + 0x30);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x4c) == *(int *)(pcStack_10 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x48,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_10 + 0x48) + *(int *)(pcStack_10 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x17abbc;
      *puVar4 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar4 + 1) = 0x8aa;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_10 + 0x4c) = (int)puVar4 - *(int *)(pcStack_10 + 0x48) >> 4;
    iVar2 = iStack_24;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_30);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2272   WASM index 2272  Address 0x8025fd07 */

void unnamed_function_2272(undefined4 *param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  puVar4 = (undefined8 *)*param1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_e8 = *puVar4;
  piStack_8 = piStack_4 + 3;
  uStack_c8 = 0x3001384fa;
  uStack_f0 = CONCAT71(uStack_57,2);
  uStack_e0 = 0;
  uStack_50 = uStack_e8;
  auStack_40 = auStack_d8;
  unnamed_function_7016(auStack_28,&uStack_c8,&uStack_f0);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  uStack_80 = 0x3ff0000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_118 = 0x3ff0000000000000;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x20013c8de;
  uStack_120 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_f8,&uStack_120);
  uStack_8c = 5;
  uStack_90 = 0x14147f;
  uStack_b8 = SUB168(*param2,0);
  uStack_b0 = SUB168(*param2,8);
  uStack_a8 = *(undefined4 *)param2[1];
  iStack_a4 = *(int *)(param2[1] + 4);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_a0 = *(undefined4 *)(param2[1] + 8);
  iStack_9c = *(int *)(param2[1] + 0xc);
  uVar1 = *(undefined8 *)(param2[1] + 8);
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_98 = *(undefined4 *)param2[2];
  iStack_94 = *(int *)(param2[2] + 4);
  if (iStack_94 != 0) {
    *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
  }
  uStack_128 = 0x50014147f;
  uStack_150 = uStack_b8;
  auStack_148._8_4_ = uStack_a8;
  auStack_148._0_8_ = uStack_b0;
  auStack_148._12_4_ = iStack_a4;
  auStack_138._8_4_ = uStack_98;
  auStack_138._0_8_ = uVar1;
  auStack_138._12_4_ = iStack_94;
  unnamed_function_7016(auStack_28,&uStack_128,&uStack_150);
  uStack_bc = 0x12;
  uStack_c0 = 0x146710;
  uStack_158 = 0x1200146710;
  unnamed_function_6993(&uStack_158,auStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F2273   WASM index 2273  Address 0x802600da */

void unnamed_function_2273(undefined4 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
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
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  puVar3 = (undefined8 *)*param1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_f8 = *puVar3;
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  uStack_f0 = 0;
  uStack_50 = uStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x20013c8de;
  uStack_130 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_8c = 5;
  uStack_90 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 0x12;
  uStack_d0 = 0x146710;
  uStack_168 = 0x1200146710;
  unnamed_function_6993(&uStack_168,auStack_28);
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
  return;
}



/* F2275_mapaudio_create   WASM index 2275  Address 0x802679e2 */

void unnamed_function_2275(undefined1 *param1,undefined4 param2)

{
  bool bVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [16];
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined8 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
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
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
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
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong uStack_68;
  undefined1 uStack_60;
  ulonglong uStack_58;
  undefined1 uStack_50;
  ulonglong uStack_48;
  undefined1 uStack_40;
  ulonglong uStack_38;
  undefined1 uStack_30;
  ulonglong uStack_28;
  undefined1 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar16 = 0;
  uStack_4 = 4;
  uStack_8 = 0x1341e5;
  uStack_f8 = 0x4001341e5;
  uVar7 = unnamed_function_7014(param2,&uStack_f8);
  uStack_6c = 0xb;
  uStack_70 = 0x143564;
  iStack_c = 0x1743cc;
  uStack_10 = 0x8c4;
  uStack_20 = 0;
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  uStack_30 = 0;
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  uStack_40 = 0;
  uStack_48 = uStack_48 & 0xffffffffffffff00;
  uStack_50 = 0;
  uStack_58 = uStack_58 & 0xffffffffffffff00;
  uStack_60 = 0;
  uStack_68 = uStack_68 & 0xffffffffffffff00;
  uStack_100 = 0xb00143564;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_100);
  if (*pcVar8 == '\x02') {
    uStack_74 = 0xb;
    uStack_78 = 0x143564;
    uStack_108 = 0xb00143564;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_108);
    uStack_60 = 1;
    uVar17 = (undefined4)*(undefined8 *)(pcVar8 + 8);
    uVar20 = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar17 = 0;
      uVar20 = 0;
    }
    uStack_68 = CONCAT44(uVar20,uVar17);
  }
  uStack_7c = 0xd;
  uStack_80 = 0x1434d4;
  uStack_110 = 0xd001434d4;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_110);
  if (*pcVar8 == '\x02') {
    uStack_84 = 0xd;
    uStack_88 = 0x1434d4;
    uStack_118 = 0xd001434d4;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_118);
    uStack_50 = 1;
    uVar17 = (undefined4)*(undefined8 *)(pcVar8 + 8);
    uVar20 = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar17 = 0;
      uVar20 = 0;
    }
    uStack_58 = CONCAT44(uVar20,uVar17);
  }
  uStack_8c = 9;
  uStack_90 = 0x1434c0;
  uStack_120 = 0x9001434c0;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_120);
  if (*pcVar8 == '\x02') {
    uStack_94 = 9;
    uStack_98 = 0x1434c0;
    uStack_128 = 0x9001434c0;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_128);
    uStack_40 = 1;
    uVar17 = (undefined4)*(undefined8 *)(pcVar8 + 8);
    uVar20 = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar17 = 0;
      uVar20 = 0;
    }
    uStack_48 = CONCAT44(uVar20,uVar17);
  }
  uStack_9c = 9;
  uStack_a0 = 0x1434ca;
  uStack_130 = 0x9001434ca;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_130);
  if (*pcVar8 == '\x02') {
    uStack_a4 = 9;
    uStack_a8 = 0x1434ca;
    uStack_138 = 0x9001434ca;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_138);
    uStack_30 = 1;
    uVar17 = (undefined4)*(undefined8 *)(pcVar8 + 8);
    uVar20 = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar17 = 0;
      uVar20 = 0;
    }
    uStack_38 = CONCAT44(uVar20,uVar17);
  }
  uStack_ac = 0xb;
  uStack_b0 = 0x143558;
  uStack_140 = 0xb00143558;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_140);
  if (*pcVar8 == '\x02') {
    uStack_b4 = 0xb;
    uStack_b8 = 0x143558;
    uStack_148 = 0xb00143558;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_148);
    uStack_20 = 1;
    uVar7 = (undefined4)*(undefined8 *)(pcVar8 + 8);
    uVar17 = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar7 = 0;
      uVar17 = 0;
    }
    uStack_28 = CONCAT44(uVar17,uVar7);
  }
  iVar19 = iStack_c;
  uStack_10 = 0x8c5;
  iStack_c = 0x17abfc;
  if (*(uint *)(iVar19 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar19 + 4) * 4))(uStack_18);
  }
  uVar2 = uRam001dd820;
  uRam001dd820 = uRam001dd820 + 1;
  unnamed_function_2534(&uStack_c0,&uStack_68);
  if (cRam001e2418 == '\0') {
    auRam001e2404 = ZEXT816(0);
    fRam001e2414 = 1.0;
    unnamed_function_14685(0x8c6);
    cRam001e2418 = '\x01';
  }
  uVar11 = auRam001e2404._4_4_;
  if (auRam001e2404._4_4_ != 0) {
    uVar10 = popcnt(auRam001e2404._4_4_);
    if (uVar10 < 2) {
      uVar16 = auRam001e2404._4_4_ - 1 & uVar2;
    }
    else {
      uVar16 = uVar2;
      if (auRam001e2404._4_4_ <= uVar2) {
        uVar16 = uVar2 % auRam001e2404._4_4_;
      }
    }
    puVar14 = *(undefined4 **)(auRam001e2404._0_4_ + uVar16 * 4);
    if ((puVar14 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar14, piVar9 != (int *)0x0)) {
      do {
        uVar18 = piVar9[1];
        if (uVar2 == uVar18) {
          if (piVar9[2] == uVar2) goto code_r0x8026820d;
        }
        else {
          if (uVar10 < 2) {
            uVar18 = uVar18 & auRam001e2404._4_4_ - 1;
          }
          else if (auRam001e2404._4_4_ <= uVar18) {
            uVar18 = uVar18 % auRam001e2404._4_4_;
          }
          if (uVar18 != uVar16) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  piVar9 = (int *)export::_Znwm(0x28);
  piVar9[3] = 0;
  piVar9[4] = 0;
  piVar9[2] = uVar2;
  piVar9[1] = uVar2;
  *piVar9 = 0;
  *(undefined1 (*) [16])(piVar9 + 5) = ZEXT816(0);
  piVar9[9] = 0x3f800000;
  if ((float)(auRam001e2404._12_4_ + 1) <= fRam001e2414 * (float)uVar11) goto code_r0x80268166;
  uVar16 = 2;
  uVar10 = (uint)((uVar11 & uVar11 - 1) != 0 || uVar11 < 3) | uVar11 << 1;
  uVar18 = (uint)CEIL((float)(auRam001e2404._12_4_ + 1) / fRam001e2414);
  if (uVar10 <= uVar18) {
    uVar10 = uVar18;
  }
  if ((uVar10 != 1) && (uVar16 = uVar10, (uVar10 & uVar10 - 1) != 0)) {
    uVar16 = export::_ZNSt3__212__next_primeEm(uVar10);
    uVar11 = auRam001e2404._4_4_;
  }
  if (uVar11 < uVar16) {
code_r0x80267fdb:
    if (0x3fffffff < uVar16) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = export::_Znwm(uVar16 << 2);
    bVar1 = false;
code_r0x80267ff3:
    iVar19 = auRam001e2404._0_4_;
    auRam001e2404._0_4_ = uVar7;
    if (iVar19 != 0) {
      unnamed_function_14769(iVar19);
    }
    auVar3 = auRam001e2404;
    iVar19 = auRam001e2404._0_4_;
    auRam001e2404._4_4_ = uVar16;
    auVar5 = auRam001e2404;
    if (!bVar1) {
      if (uVar16 << 2 != 0) {
        memory_fill(0,uVar16 << 2,0,auRam001e2404._0_4_);
      }
      auRam001e2404._8_4_ = auVar3._8_4_;
      piVar15 = auRam001e2404._8_4_;
      if (auRam001e2404._8_4_ != (int *)0x0) {
        uVar11 = auRam001e2404._8_4_[1];
        uVar10 = popcnt(uVar16);
        if (uVar10 < 2) {
          uVar11 = uVar11 & uVar16 - 1;
        }
        else if (uVar16 <= uVar11) {
          uVar11 = uVar11 % uVar16;
        }
        auRam001e2404 = auVar5;
        *(undefined4 *)(auRam001e2404._0_4_ + uVar11 * 4) = 0x1e240c;
        piVar12 = (int *)*piVar15;
        auVar5 = auRam001e2404;
        if (piVar12 != (int *)0x0) {
          do {
            uVar18 = piVar12[1];
            if (uVar10 < 2) {
              uVar18 = uVar18 & uVar16 - 1;
            }
            else if (uVar16 <= uVar18) {
              uVar18 = uVar18 % uVar16;
            }
            piVar6 = piVar12;
            if (uVar18 != uVar11) {
              piVar13 = (int *)(iVar19 + uVar18 * 4);
              if (*piVar13 == 0) {
                *piVar13 = (int)piVar15;
                uVar11 = uVar18;
              }
              else {
                *piVar15 = *piVar12;
                *piVar12 = *(int *)*piVar13;
                *(int **)*piVar13 = piVar12;
                piVar6 = piVar15;
              }
            }
            piVar12 = (int *)*piVar6;
            piVar15 = piVar6;
            auVar5 = auRam001e2404;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
  }
  else {
    auVar5 = auRam001e2404;
    if (uVar16 < uVar11) {
      uVar10 = (uint)CEIL((float)auRam001e2404._12_4_ / fRam001e2414);
      if ((uVar11 < 3) || (uVar18 = popcnt(uVar11), 1 < uVar18)) {
        uVar10 = export::_ZNSt3__212__next_primeEm(uVar10);
      }
      else {
        iVar19 = clz(uVar10 - 1);
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - iVar19 & 0x1f);
        }
      }
      if (uVar16 <= uVar10) {
        uVar16 = uVar10;
      }
      auVar5 = auRam001e2404;
      if (uVar16 < uVar11) {
        if (uVar16 != 0) goto code_r0x80267fdb;
        uVar16 = 0;
        uVar7 = 0;
        bVar1 = true;
        goto code_r0x80267ff3;
      }
    }
  }
  auRam001e2404 = auVar5;
  uVar11 = auRam001e2404._4_4_;
  if ((auRam001e2404._4_4_ & auRam001e2404._4_4_ - 1) == 0) {
    uVar16 = auRam001e2404._4_4_ - 1 & uVar2;
  }
  else {
    uVar16 = uVar2;
    if (auRam001e2404._4_4_ <= uVar2) {
      uVar16 = uVar2 % auRam001e2404._4_4_;
    }
  }
code_r0x80268166:
  iVar19 = auRam001e2404._0_4_;
  puVar14 = (undefined4 *)(auRam001e2404._0_4_ + uVar16 * 4);
  piVar15 = (int *)*puVar14;
  if (piVar15 == (int *)0x0) {
    iVar4 = (int)auRam001e2404._8_4_;
    *piVar9 = (int)auRam001e2404._8_4_;
    auRam001e2404._8_4_ = piVar9;
    *puVar14 = 0x1e240c;
    if (iVar4 != 0) {
      uVar16 = *(uint *)(iVar4 + 4);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar16 = uVar16 & uVar11 - 1;
      }
      else if (uVar11 <= uVar16) {
        uVar16 = uVar16 % uVar11;
      }
      *(int **)(iVar19 + uVar16 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar15;
    *piVar15 = (int)piVar9;
  }
  auRam001e2404._12_4_ = auRam001e2404._12_4_ + 1;
code_r0x8026820d:
  piVar15 = (int *)piVar9[4];
  *(undefined8 *)(piVar9 + 3) = uStack_c0;
  uStack_c0 = 0;
  if ((piVar15 != (int *)0x0) && (iVar19 = piVar15[1], piVar15[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar19 = piVar15[2];
    if ((iVar19 == 0) || (piVar15[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  piVar9 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar19 = piVar9[2];
    if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar14 = (undefined4 *)export::_Znwm(0x18);
  puVar14[5] = 0;
  *puVar14 = 0x174360;
  *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar14;
  *(undefined4 **)(param1 + 0x20) = puVar14 + 3;
  uStack_c4 = 1;
  uStack_c8 = 0x13daef;
  uStack_f0 = 2;
  uStack_e0 = 0;
  dStack_170 = (double)uVar2;
  auStack_d8 = ZEXT816(0);
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  uStack_150 = 0x10013daef;
  uStack_178 = CONCAT71(uStack_ef,2);
  dStack_e8 = dStack_170;
  unnamed_function_7016(param1,&uStack_150,&uStack_178);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uStack_18);
  }
  return;
}



/* F2276   WASM index 2276  Address 0x802683ee */

void unnamed_function_2276(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F2277   WASM index 2277  Address 0x802683f5 */

void unnamed_function_2277(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  unnamed_function_2483(param1,param3,param4);
  return;
}



/* F2278   WASM index 2278  Address 0x80268401 */

void unnamed_function_2278(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e240c;
  param1_01 = iRam001e2404;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e2404 = param1_01;
    unnamed_function_2280(param1_00 + 2);
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e2404;
  }
  iRam001e2404 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F2279_mapaudio_dispose   WASM index 2279  Address 0x80268454 */

void unnamed_function_2279(undefined1 *param1,undefined4 param2)

{
  int iVar1;
  int *piVar2;
  int *param1_00;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)0x0;
  if (cRam001e2418 == '\0') {
    _uRam001e2404 = ZEXT816(0);
    uRam001e2414 = 0x3f800000;
    unnamed_function_14685(0x8c6);
    cRam001e2418 = '\x01';
  }
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_10);
  param1_00 = piVar2;
  if ((uRam001e2404._4_4_ != 0) && (iRam001e2410 != 0)) {
    uVar8 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar8 = 0;
    }
    uVar5 = uVar8 & uRam001e2404._4_4_ - 1;
    uVar7 = popcnt(uRam001e2404._4_4_);
    if ((1 < uVar7) && (uVar5 = uVar8, uRam001e2404._4_4_ <= uVar8)) {
      uVar5 = uVar8 % uRam001e2404._4_4_;
    }
    puVar9 = *(undefined4 **)((int)uRam001e2404 + uVar5 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar9, piVar4 != (int *)0x0)) {
      do {
        uVar10 = piVar4[1];
        if (uVar8 == uVar10) {
          param1_00 = piVar4;
          if (piVar4[2] == uVar8) break;
        }
        else {
          if (uVar7 < 2) {
            uVar10 = uVar10 & uRam001e2404._4_4_ - 1;
          }
          else if (uRam001e2404._4_4_ <= uVar10) {
            uVar10 = uVar10 % uRam001e2404._4_4_;
          }
          param1_00 = piVar2;
          if (uVar10 != uVar5) break;
        }
        piVar4 = (int *)*piVar4;
        param1_00 = piVar2;
      } while (piVar4 != (int *)0x0);
    }
  }
  if (cRam001e2418 == '\0') {
    _uRam001e2404 = ZEXT816(0);
    uRam001e2414 = 0x3f800000;
    unnamed_function_14685(0x8c6);
    cRam001e2418 = '\x01';
  }
  if (param1_00 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    goto code_r0x802687f4;
  }
  if ((param1_00[3] != 0) && (unnamed_function_2602(param1_00[3]), cRam001e2418 == '\0')) {
    _uRam001e2404 = ZEXT816(0);
    uRam001e2414 = 0x3f800000;
    unnamed_function_14685(0x8c6);
    cRam001e2418 = '\x01';
  }
  uVar5 = param1_00[1];
  iVar6 = *param1_00;
  uVar8 = uRam001e2404._4_4_;
  uVar7 = popcnt(uRam001e2404._4_4_);
  if (uVar7 < 2) {
    uVar5 = uRam001e2404._4_4_ - 1 & uVar5;
  }
  else if (uRam001e2404._4_4_ <= uVar5) {
    uVar5 = uVar5 % uRam001e2404._4_4_;
  }
  iVar1 = (int)uRam001e2404;
  puVar9 = (undefined4 *)((int)uRam001e2404 + uVar5 * 4);
  piVar2 = (int *)*puVar9;
  do {
    piVar4 = piVar2;
    piVar2 = (int *)*piVar4;
  } while ((int *)*piVar4 != param1_00);
  if (piVar4 == (int *)0x1e240c) {
code_r0x80268718:
    if (iVar6 == 0) {
code_r0x80268749:
      *puVar9 = 0;
      iVar6 = *param1_00;
      goto code_r0x80268758;
    }
    uVar11 = *(uint *)(iVar6 + 4);
    uVar10 = uVar11 & uRam001e2404._4_4_ - 1;
    if ((1 < uVar7) && (uVar10 = uVar11, uRam001e2404._4_4_ <= uVar11)) {
      uVar10 = uVar11 % uRam001e2404._4_4_;
    }
    if (uVar10 != uVar5) goto code_r0x80268749;
code_r0x8026876e:
    if (uVar7 < 2) {
      uVar11 = uVar11 & uVar8 - 1;
    }
    else if (uVar8 <= uVar11) {
      uVar11 = uVar11 % uVar8;
    }
    if (uVar11 != uVar5) {
      *(int **)(iVar1 + uVar11 * 4) = piVar4;
      iVar6 = *param1_00;
    }
  }
  else {
    uVar10 = piVar4[1];
    if (uVar7 < 2) {
      uVar10 = uVar10 & uRam001e2404._4_4_ - 1;
    }
    else if (uRam001e2404._4_4_ <= uVar10) {
      uVar10 = uVar10 % uRam001e2404._4_4_;
    }
    if (uVar10 != uVar5) goto code_r0x80268718;
code_r0x80268758:
    if (iVar6 != 0) {
      uVar11 = *(uint *)(iVar6 + 4);
      goto code_r0x8026876e;
    }
    iVar6 = 0;
  }
  *piVar4 = iVar6;
  *param1_00 = 0;
  iRam001e2410 = iRam001e2410 + -1;
  unnamed_function_2280(param1_00 + 2);
  unnamed_function_14769(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
code_r0x802687f4:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2280   WASM index 2280  Address 0x80268816 */

void unnamed_function_2280(int param1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = (int *)*(int *)(param1 + 0x14);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    piVar3 = (int *)piVar2[4];
    if ((piVar3 != (int *)0x0) &&
       ((iVar4 = piVar3[2], iVar4 == 0 || (piVar3[2] = iVar4 + -1, iVar4 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0xc);
  *(undefined4 *)(param1 + 0xc) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = *(int **)(param1 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F2281_mapaudio_call   WASM index 2281  Address 0x802688dc */

void unnamed_function_2281(undefined1 (*param1) [16],undefined4 param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined1 (*pauVar15) [16];
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *puVar22;
  int *piVar23;
  int *piVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  double param3;
  double param4;
  double param5;
  undefined1 auVar27 [16];
  int iVar28;
  uint uVar29;
  int *piVar30;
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
  undefined8 uStack_1d8;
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
  undefined1 auStack_17c [11];
  undefined1 uStack_171;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  uint uStack_108;
  int iStack_104;
  undefined1 uStack_100;
  undefined2 uStack_ff;
  char cStack_fd;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 *puStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_4c;
  int iStack_48;
  uint auStack_40 [2];
  char cStack_35;
  char *pcStack_34;
  int *piStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 (*pauStack_10) [16];
  int iStack_c;
  undefined4 uStack_8;
  
  piVar7 = (int *)unnamed_function_2282(param2);
  uStack_14 = 2;
  uStack_18 = 0x13a748;
  uStack_110 = 0x20013a748;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_110);
  cStack_fd = '\0';
  uStack_108 = uStack_108 & 0xffffff00;
  puVar14 = *(uint **)(pcVar8 + 0x10);
  if (*pcVar8 != '\x03') {
    puVar14 = &uStack_108;
  }
  if (*(char *)((int)puVar14 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pauStack_10,*puVar14,puVar14[1]);
  }
  else {
    uStack_8 = puVar14[2];
    _pauStack_10 = *(undefined8 *)puVar14;
  }
  uStack_1c = 4;
  uStack_20 = 0x1353f1;
  uStack_118 = 0x4001353f1;
  uVar9 = unnamed_function_7014(param2,&uStack_118);
  iVar28 = (int)uStack_8._3_1_;
  iVar11 = iStack_c;
  if (-1 < iVar28) {
    iVar11 = iVar28;
  }
  if (iVar11 == 6) {
    pauVar15 = pauStack_10;
    if (-1 < iVar28) {
      pauVar15 = (undefined1 (*) [16])&pauStack_10;
    }
    if (*(undefined1 (**) [16])*pauVar15 == (undefined1 (*) [16])0x53736168 &&
        *(short *)((int)*pauVar15 + 4) == 0x7866) {
      uStack_24 = 3;
      uStack_28 = 0x1384fa;
      uStack_120 = 0x3001384fa;
      pcVar8 = (char *)unnamed_function_7014(param2,&uStack_120);
      uVar5 = (uint)(longlong)*(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar5 = 0;
      }
      uStack_2c = uVar5;
      if ((piVar7 == (int *)0x0) || (iVar11 = *piVar7, iVar11 == 0)) {
        unnamed_function_2283(&uStack_2c,0);
      }
      else {
        pcVar8 = (char *)unnamed_function_7012(uVar9,0);
        cStack_35 = '\0';
        auStack_40[0] = auStack_40[0] & 0xffffff00;
        puVar14 = *(uint **)(pcVar8 + 0x10);
        if (*pcVar8 != '\x03') {
          puVar14 = auStack_40;
        }
        if (*(char *)((int)puVar14 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_108,*puVar14,puVar14[1]);
        }
        else {
          uVar17 = puVar14[2];
          uStack_100 = (undefined1)uVar17;
          uStack_ff = (undefined2)(uVar17 >> 8);
          cStack_fd = (char)(uVar17 >> 0x18);
          uStack_108 = (uint)*(undefined8 *)puVar14;
          iStack_104 = (int)((ulonglong)*(undefined8 *)puVar14 >> 0x20);
        }
        uVar9 = unnamed_function_7012(uVar9,1);
        unnamed_function_2284(&iStack_4c,uVar9);
        unnamed_function_2587(&pcStack_34,iVar11,&uStack_108,&iStack_4c);
        pcVar8 = pcStack_34;
        iStack_54 = 0x17ac1c;
        uStack_58 = 0x8c7;
        uStack_60 = uVar5;
        if (*pcStack_34 == '\x01') {
          if (pcStack_34[1] == '\0') {
            unnamed_function_2283(&uStack_60,(uint)(byte)pcStack_34[2]);
          }
        }
        else {
          if (*(int *)(pcStack_34 + 0x14) == *(int *)(pcStack_34 + 0x18)) {
            puVar10 = (undefined8 *)unnamed_function_180(pcStack_34 + 0x10,&uStack_60);
          }
          else {
            puVar10 = (undefined8 *)
                      (*(int *)(pcStack_34 + 0x10) + *(int *)(pcStack_34 + 0x14) * 0x10);
            *puVar10 = CONCAT44(uStack_5c,uVar5);
            *(undefined4 *)(puVar10 + 1) = 0x8c7;
            *(undefined4 *)((int)puVar10 + 0xc) = 0x17ac1c;
            if (iRam0017ac20 != 0) {
              uStack_58 = 0;
              iStack_54 = 0x1743cc;
            }
            puVar10 = puVar10 + 2;
          }
          *(int *)(pcVar8 + 0x14) = (int)puVar10 - *(int *)(pcVar8 + 0x10) >> 4;
        }
        iStack_64 = 0x17ac2c;
        uStack_68 = 0x8c8;
        uStack_70 = uVar5;
        if (*pcStack_34 == '\x01') {
          if (pcStack_34[1] == '\x01') {
            unnamed_function_2283(&uStack_70,0);
          }
        }
        else {
          if (*(int *)(pcStack_34 + 0x20) == *(int *)(pcStack_34 + 0x24)) {
            puVar10 = (undefined8 *)unnamed_function_180(pcStack_34 + 0x1c,&uStack_70);
          }
          else {
            puVar10 = (undefined8 *)
                      (*(int *)(pcStack_34 + 0x1c) + *(int *)(pcStack_34 + 0x20) * 0x10);
            *puVar10 = CONCAT44(uStack_6c,uVar5);
            *(undefined4 *)(puVar10 + 1) = 0x8c8;
            *(undefined4 *)((int)puVar10 + 0xc) = 0x17ac2c;
            if (iRam0017ac30 != 0) {
              uStack_68 = 0;
              iStack_64 = 0x1743cc;
            }
            puVar10 = puVar10 + 2;
          }
          *(int *)(pcStack_34 + 0x20) = (int)puVar10 - *(int *)(pcStack_34 + 0x1c) >> 4;
        }
        if (*(uint *)(iStack_64 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uStack_70);
        }
        if (*(uint *)(iStack_54 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(uStack_60);
        }
        if ((piStack_30 != (int *)0x0) &&
           (iVar11 = piStack_30[1], piStack_30[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
          iVar11 = piStack_30[2];
          if ((iVar11 == 0) || (piStack_30[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30);
          }
        }
        iVar11 = iStack_4c;
        if (iStack_4c != 0) {
          if (iStack_48 != 0) {
            iVar28 = iStack_48 * 0xc;
            do {
              iVar16 = iVar28 + iVar11;
              if (*(char *)(iVar16 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar16 + -0xc));
              }
              iVar28 = iVar28 + -0xc;
            } while (iVar28 != 0);
          }
          iStack_48 = (iVar11 - iStack_4c) / 0xc;
          unnamed_function_14769(iStack_4c);
        }
        if (cStack_fd < '\0') {
          unnamed_function_14769(uStack_108);
        }
      }
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar13 = (undefined4 *)export::_Znwm(0x18);
      puVar13[5] = 0;
      *puVar13 = 0x174360;
      *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar13;
      *(undefined4 **)param1[2] = puVar13 + 3;
      uStack_74 = 3;
      uStack_78 = 0x1384fa;
      uStack_a0 = 2;
      uStack_90 = 0;
      dStack_148 = (double)uVar5;
      auStack_88 = ZEXT816(0);
      uStack_140 = 0;
      auStack_138 = ZEXT816(0);
      uStack_128 = 0x3001384fa;
      uStack_150 = CONCAT71(uStack_9f,2);
      dStack_98 = dStack_148;
      unnamed_function_7016(param1,&uStack_128,&uStack_150);
      goto code_r0x80269fff;
    }
  }
  if ((piVar7 == (int *)0x0) || (iVar16 = *piVar7, iVar16 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x80269fff;
  }
  if ((-1 < iVar28) || (iStack_c != 0xf)) {
    if ((-1 < iVar28) || (iStack_c != 0xe)) {
      if (((-1 < iVar28) || (iStack_c != 0x10)) ||
         (auVar27._8_8_ = 0x656d756c6f56746e, auVar27._0_8_ = 0x6569626d41746573,
         auVar27 = i8x16_ne(auVar27,*pauStack_10), auVar27 != (undefined1  [16])0x0))
      goto code_r0x8026900b;
      pcVar8 = (char *)unnamed_function_7012(uVar9,0);
      uVar9 = (int)*(undefined8 *)(pcVar8 + 8);
      uVar12 = (int)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar9 = 0;
        uVar12 = 0;
      }
      unnamed_function_2567(iVar16,(double)CONCAT44(uVar12,uVar9));
    }
    else if (*(longlong *)*pauStack_10 == 0x636973754d746573 &&
             *(longlong *)((int)*pauStack_10 + 6) == 0x656d756c6f566369) {
      pcVar8 = (char *)unnamed_function_7012(uVar9,0);
      uVar9 = (int)*(undefined8 *)(pcVar8 + 8);
      uVar12 = (int)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar9 = 0;
        uVar12 = 0;
      }
      unnamed_function_2566(iVar16,(double)CONCAT44(uVar12,uVar9));
    }
    else {
code_r0x8026900b:
      if ((-1 < iVar28) || (iVar11 != 0xe)) {
        if ((-1 < iVar28) || (iVar11 != 0xc)) {
code_r0x802691cc:
          iVar11 = unnamed_function_677(&pauStack_10,0x1377de);
          if (iVar11 == 0) {
            iVar11 = unnamed_function_677(&pauStack_10,0x12f256);
            if (iVar11 == 0) {
              iVar11 = unnamed_function_677(&pauStack_10,0x12f23f);
              if (iVar11 == 0) {
                iVar11 = unnamed_function_677(&pauStack_10,0x1459a6);
                if (iVar11 == 0) {
                  iVar11 = unnamed_function_677(&pauStack_10,0x14598b);
                  if ((iVar11 == 0) &&
                     (iVar11 = unnamed_function_677(&pauStack_10,0x145999), iVar11 == 0)) {
                    iVar11 = unnamed_function_677(&pauStack_10,0x13bcce);
                    if (iVar11 == 0) {
                      (*param1)[0] = 1;
                      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
                      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
                      goto code_r0x80269fff;
                    }
                    unnamed_function_2602(iVar16);
                    for (piVar24 = (int *)piVar7[4]; piVar24 != (int *)0x0;
                        piVar24 = (int *)*piVar24) {
                      uStack_108 = 0;
                      if (piVar24[4] == 0) {
                        iStack_104 = 0;
                      }
                      else {
                        iStack_104 = export::_ZNSt3__219__shared_weak_count4lockEv(piVar24[4]);
                        if ((iStack_104 != 0) && (uStack_108 = piVar24[3], uStack_108 != 0)) {
                          *(undefined1 *)(uStack_108 + 0x18) = 0;
                        }
                      }
                      unnamed_function_523(&uStack_108);
                    }
                    if (piVar7[5] != 0) {
                      piVar24 = (int *)piVar7[4];
                      while (piVar24 != (int *)0x0) {
                        iVar11 = *piVar24;
                        piVar30 = (int *)piVar24[4];
                        if ((piVar30 != (int *)0x0) &&
                           ((iVar28 = piVar30[2], iVar28 == 0 ||
                            (piVar30[2] = iVar28 + -1, iVar28 == 0)))) {
                          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
                        }
                        unnamed_function_14769(piVar24);
                        piVar24 = (int *)iVar11;
                      }
                      piVar7[4] = 0;
                      if ((piVar7[3] != 0) && (iVar11 = piVar7[3] << 2, iVar11 != 0)) {
                        memory_fill(0,iVar11,0,piVar7[2]);
                      }
                      piVar7[5] = 0;
                    }
                  }
                  else {
                    uVar9 = unnamed_function_7012(uVar9,0);
                    puVar13 = (undefined4 *)unnamed_function_547(auStack_40,0x174302);
                    unnamed_function_2287(&uStack_108,uVar9,puVar13);
                    unnamed_function_2601(iVar16,&uStack_108);
                    if (cStack_fd < '\0') {
                      unnamed_function_14769(uStack_108);
                    }
                    if (*(char *)((int)puVar13 + 0xb) < '\0') {
                      unnamed_function_14769(*puVar13);
                    }
                  }
                }
                else {
                  uVar9 = unnamed_function_7012(uVar9,0);
                  puVar13 = (undefined4 *)unnamed_function_547(auStack_40,0x174302);
                  unnamed_function_2287(&uStack_108,uVar9,puVar13);
                  unnamed_function_2598(iVar16,&uStack_108);
                  if (cStack_fd < '\0') {
                    unnamed_function_14769(uStack_108);
                  }
                  if (*(char *)((int)puVar13 + 0xb) < '\0') {
                    unnamed_function_14769(*puVar13);
                  }
                }
              }
              else {
                pcVar8 = (char *)unnamed_function_7012(uVar9,1);
                param3 = *(double *)(pcVar8 + 8);
                cVar1 = *pcVar8;
                pcVar8 = (char *)unnamed_function_7012(uVar9,2);
                param4 = *(double *)(pcVar8 + 8);
                cVar2 = *pcVar8;
                pcVar8 = (char *)unnamed_function_7012(uVar9,3);
                param5 = *(double *)(pcVar8 + 8);
                cVar3 = *pcVar8;
                uVar12 = unnamed_function_7012(uVar9,0);
                puVar13 = (undefined4 *)unnamed_function_547(&iStack_4c,0x174302);
                unnamed_function_2287(auStack_40,uVar12,puVar13);
                uVar9 = unnamed_function_7012(uVar9,4);
                uVar5 = 0;
                uStack_a4 = 0;
                uStack_ac = 0;
                uStack_fc = 0;
                uStack_f8 = 0;
                iStack_104 = 0;
                uStack_100 = 0;
                uStack_ff = 0;
                cStack_fd = 0;
                auStack_f0 = ZEXT816(0);
                auStack_e0 = ZEXT816(0);
                auStack_d0 = ZEXT816(0);
                uStack_b0 = 0;
                uStack_b4 = 0x1743cc;
                uStack_b8 = 0x8c9;
                uStack_154 = 5;
                uStack_158 = 0x14567b;
                uStack_1d8 = 0x50014567b;
                uVar12 = unnamed_function_7014(uVar9,&uStack_1d8);
                uVar12 = unnamed_function_7010(uVar12);
                uStack_108 = CONCAT31(uStack_108._1_3_,(char)uVar12);
                uStack_16c = 8;
                uStack_170 = 0x12eb7b;
                uStack_1e0 = 0x80012eb7b;
                pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_1e0);
                uStack_171 = 0;
                auStack_17c[0] = 0;
                puVar10 = *(undefined8 **)(pcVar8 + 0x10);
                if (*pcVar8 != '\x03') {
                  puVar10 = (undefined8 *)auStack_17c;
                }
                if (*(char *)((int)puVar10 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_168,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
                }
                else {
                  uStack_160 = *(undefined4 *)(puVar10 + 1);
                  uStack_168 = *puVar10;
                }
                uStack_fc = uStack_160;
                iStack_104 = (int)uStack_168;
                uStack_100 = (undefined1)((ulonglong)uStack_168 >> 0x20);
                uStack_ff = (undefined2)((ulonglong)uStack_168 >> 0x28);
                cStack_fd = (char)((ulonglong)uStack_168 >> 0x38);
                uStack_180 = 6;
                uStack_184 = 0x1434b9;
                uStack_1e8 = 0x6001434b9;
                pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_1e8);
                if (*pcVar8 == '\x02') {
                  uStack_f8 = 1;
                  uStack_188 = 6;
                  uStack_18c = 0x1434b9;
                  uStack_1f0 = 0x6001434b9;
                  pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_1f0);
                  auVar27 = auStack_f0;
                  auStack_f0._0_4_ = (undefined4)*(undefined8 *)(pcVar8 + 8);
                  auStack_f0._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
                  if (1 < (byte)(*pcVar8 - 1U)) {
                    auStack_f0._0_4_ = 0;
                    auStack_f0._4_4_ = 0;
                  }
                  auStack_f0._8_8_ = auVar27._8_8_;
                }
                if (1 < (byte)(cVar1 - 1U)) {
                  param3 = 0.0;
                }
                if (1 < (byte)(cVar2 - 1U)) {
                  param4 = 0.0;
                }
                if (1 < (byte)(cVar3 - 1U)) {
                  param5 = 0.0;
                }
                uStack_190 = 4;
                uStack_194 = 0x13a52a;
                uStack_1f8 = 0x40013a52a;
                pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_1f8);
                auVar27 = auStack_f0;
                auStack_f0._8_4_ = (int)*(undefined8 *)(pcVar8 + 8);
                auStack_f0._12_4_ = (int)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
                if (1 < (byte)(*pcVar8 - 1U)) {
                  auStack_f0._8_4_ = 0;
                  auStack_f0._12_4_ = 0;
                }
                auStack_f0._0_8_ = auVar27._0_8_;
                uStack_198 = 5;
                uStack_19c = 0x13d879;
                uStack_200 = 0x50013d879;
                pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_200);
                auVar27 = auStack_e0;
                auStack_e0._0_4_ = (int)*(undefined8 *)(pcVar8 + 8);
                auStack_e0._4_4_ = (int)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
                if (1 < (byte)(*pcVar8 - 1U)) {
                  auStack_e0._0_4_ = 0;
                  auStack_e0._4_4_ = 0;
                }
                auStack_e0._8_8_ = auVar27._8_8_;
                uStack_1a0 = 8;
                uStack_1a4 = 0x13cdaa;
                uStack_208 = 0x80013cdaa;
                pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_208);
                uStack_171 = 0;
                auStack_17c[0] = 0;
                puVar10 = *(undefined8 **)(pcVar8 + 0x10);
                if (*pcVar8 != '\x03') {
                  puVar10 = (undefined8 *)auStack_17c;
                }
                if (*(char *)((int)puVar10 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_168,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
                }
                else {
                  uStack_160 = *(undefined4 *)(puVar10 + 1);
                  uStack_168 = *puVar10;
                }
                auStack_d0._0_4_ = uStack_160;
                auStack_e0._8_8_ = uStack_168;
                uStack_1a8 = 7;
                uStack_1ac = 0x135b91;
                uStack_210 = 0x700135b91;
                uVar12 = unnamed_function_7014(uVar9,&uStack_210);
                unnamed_function_2284(&uStack_168,uVar12);
                auStack_d0._4_8_ = uStack_168;
                auStack_d0._12_4_ = uStack_160;
                uStack_1b0 = 8;
                uStack_1b4 = 0x12fe62;
                uStack_218 = 0x80012fe62;
                uVar12 = unnamed_function_7014(uVar9,&uStack_218);
                uVar12 = unnamed_function_7010(uVar12);
                uStack_b0 = (undefined1)uVar12;
                uStack_1b8 = 10;
                uStack_1bc = 0x137c32;
                uStack_220 = 0xa00137c32;
                pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_220);
                uStack_171 = 0;
                auStack_17c[0] = 0;
                puVar10 = *(undefined8 **)(pcVar8 + 0x10);
                if (*pcVar8 != '\x03') {
                  puVar10 = (undefined8 *)auStack_17c;
                }
                if (*(char *)((int)puVar10 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_168,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
                }
                else {
                  uStack_160 = *(undefined4 *)(puVar10 + 1);
                  uStack_168 = *puVar10;
                }
                uStack_a4 = uStack_160;
                uStack_ac = uStack_168;
                uStack_1c0 = 6;
                uStack_1c4 = 0x12f97c;
                uStack_228 = 0x60012f97c;
                pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_228);
                if (*pcVar8 == '\x02') {
                  piVar24 = (int *)export::_Znwm(0x30);
                  piVar24[10] = 0;
                  piVar24[0xb] = 0;
                  *piVar24 = 0x17ac44;
                  piVar24[1] = 0;
                  piVar24[2] = 0;
                  *(double *)(piVar24 + 8) = param5;
                  *(double *)(piVar24 + 6) = param4;
                  *(double *)(piVar24 + 4) = param3;
                  *(undefined1 *)(piVar24 + 10) = 1;
                  uStack_1c8 = 6;
                  uStack_1cc = 0x12f97c;
                  uStack_230 = 0x60012f97c;
                  pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_230);
                  uVar17 = (uint)(longlong)*(double *)(pcVar8 + 8);
                  if (1 < (byte)(*pcVar8 - 1U)) {
                    uVar17 = 0;
                  }
                  uVar18 = piVar7[3];
                  if (uVar18 != 0) {
                    uVar19 = popcnt(uVar18);
                    if (uVar19 < 2) {
                      uVar5 = uVar17 & uVar18 - 1;
                    }
                    else {
                      uVar5 = uVar17;
                      if (uVar18 <= uVar17) {
                        uVar5 = uVar17 % uVar18;
                      }
                    }
                    puVar22 = *(undefined4 **)(piVar7[2] + uVar5 * 4);
                    if ((puVar22 != (undefined4 *)0x0) &&
                       (piVar30 = (int *)*puVar22, piVar30 != (int *)0x0)) {
                      do {
                        uVar29 = piVar30[1];
                        if (uVar17 == uVar29) {
                          if (piVar30[2] == uVar17) goto code_r0x80269c69;
                        }
                        else {
                          if (uVar19 < 2) {
                            uVar29 = uVar29 & uVar18 - 1;
                          }
                          else if (uVar18 <= uVar29) {
                            uVar29 = uVar29 % uVar18;
                          }
                          if (uVar5 != uVar29) break;
                        }
                        piVar30 = (int *)*piVar30;
                      } while (piVar30 != (int *)0x0);
                    }
                  }
                  piVar30 = (int *)export::_Znwm(0x14);
                  piVar30[3] = 0;
                  piVar30[4] = 0;
                  piVar30[2] = uVar17;
                  piVar30[1] = uVar17;
                  *piVar30 = 0;
                  if ((float)piVar7[6] * (float)uVar18 < (float)(piVar7[5] + 1)) {
                    uVar5 = 2;
                    uVar19 = (uint)((uVar18 & uVar18 - 1) != 0 || uVar18 < 3) | uVar18 << 1;
                    uVar29 = (uint)CEIL((float)(piVar7[5] + 1) / (float)piVar7[6]);
                    if (uVar19 <= uVar29) {
                      uVar19 = uVar29;
                    }
                    if ((uVar19 != 1) && (uVar5 = uVar19, (uVar19 & uVar19 - 1) != 0)) {
                      uVar5 = export::_ZNSt3__212__next_primeEm(uVar19);
                      uVar18 = piVar7[3];
                    }
                    if (uVar18 < uVar5) {
code_r0x80269a57:
                      if (0x3fffffff < uVar5) {
                        unnamed_function_197();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      iVar11 = export::_Znwm(uVar5 << 2);
                      bVar4 = false;
code_r0x80269a6f:
                      iVar28 = piVar7[2];
                      piVar7[2] = iVar11;
                      if (iVar28 != 0) {
                        unnamed_function_14769(iVar28);
                      }
                      piVar7[3] = uVar5;
                      if (!bVar4) {
                        iVar11 = piVar7[2];
                        if (uVar5 << 2 != 0) {
                          memory_fill(0,uVar5 << 2,0,iVar11);
                        }
                        piVar23 = (int *)piVar7[4];
                        if (piVar23 != (int *)0x0) {
                          uVar18 = piVar23[1];
                          uVar19 = popcnt(uVar5);
                          if (uVar19 < 2) {
                            uVar18 = uVar18 & uVar5 - 1;
                          }
                          else if (uVar5 <= uVar18) {
                            uVar18 = uVar18 % uVar5;
                          }
                          *(int **)(iVar11 + uVar18 * 4) = piVar7 + 4;
                          piVar20 = (int *)*piVar23;
                          if (piVar20 != (int *)0x0) {
                            do {
                              uVar29 = piVar20[1];
                              if (uVar19 < 2) {
                                uVar29 = uVar29 & uVar5 - 1;
                              }
                              else if (uVar5 <= uVar29) {
                                uVar29 = uVar29 % uVar5;
                              }
                              piVar6 = piVar20;
                              if (uVar29 != uVar18) {
                                piVar21 = (int *)(iVar11 + uVar29 * 4);
                                if (*piVar21 == 0) {
                                  *piVar21 = (int)piVar23;
                                  uVar18 = uVar29;
                                }
                                else {
                                  *piVar23 = *piVar20;
                                  *piVar20 = *(int *)*piVar21;
                                  *(int **)*piVar21 = piVar20;
                                  piVar6 = piVar23;
                                }
                              }
                              piVar20 = (int *)*piVar6;
                              piVar23 = piVar6;
                            } while (piVar20 != (int *)0x0);
                          }
                        }
                      }
                    }
                    else if (uVar5 < uVar18) {
                      uVar19 = (uint)CEIL((float)(uint)piVar7[5] / (float)piVar7[6]);
                      if ((uVar18 < 3) || (uVar29 = popcnt(uVar18), 1 < uVar29)) {
                        uVar19 = export::_ZNSt3__212__next_primeEm(uVar19);
                      }
                      else {
                        iVar11 = clz(uVar19 - 1);
                        if (1 < uVar19) {
                          uVar19 = 1 << (0x20U - iVar11 & 0x1f);
                        }
                      }
                      if (uVar5 <= uVar19) {
                        uVar5 = uVar19;
                      }
                      if (uVar5 < uVar18) {
                        if (uVar5 != 0) goto code_r0x80269a57;
                        uVar5 = 0;
                        iVar11 = 0;
                        bVar4 = true;
                        goto code_r0x80269a6f;
                      }
                    }
                    uVar18 = piVar7[3];
                    if ((uVar18 & uVar18 - 1) == 0) {
                      uVar5 = uVar18 - 1 & uVar17;
                    }
                    else {
                      uVar5 = uVar17;
                      if (uVar18 <= uVar17) {
                        uVar5 = uVar17 % uVar18;
                      }
                    }
                  }
                  iVar11 = piVar7[2];
                  puVar22 = (undefined4 *)(iVar11 + uVar5 * 4);
                  piVar23 = (int *)*puVar22;
                  if (piVar23 == (int *)0x0) {
                    iVar28 = piVar7[4];
                    *piVar30 = iVar28;
                    piVar7[4] = (int)piVar30;
                    *puVar22 = piVar7 + 4;
                    if (iVar28 != 0) {
                      uVar5 = *(uint *)(iVar28 + 4);
                      if ((uVar18 & uVar18 - 1) == 0) {
                        uVar5 = uVar5 & uVar18 - 1;
                      }
                      else if (uVar18 <= uVar5) {
                        uVar5 = uVar5 % uVar18;
                      }
                      *(int **)(iVar11 + uVar5 * 4) = piVar30;
                    }
                  }
                  else {
                    *piVar30 = *piVar23;
                    *piVar23 = (int)piVar30;
                  }
                  piVar7[5] = piVar7[5] + 1;
code_r0x80269c69:
                  piVar24[2] = piVar24[2] + 1;
                  piVar30[3] = (int)(piVar24 + 4);
                  piVar7 = (int *)piVar30[4];
                  piVar30[4] = (int)piVar24;
                  if ((piVar7 != (int *)0x0) &&
                     ((iVar11 = piVar7[2], iVar11 == 0 || (piVar7[2] = iVar11 + -1, iVar11 == 0))))
                  {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                  piVar24[1] = piVar24[1] + 1;
                  puStack_c0 = (undefined4 *)export::_Znwm(8);
                  puStack_c0[1] = piVar24;
                  *puStack_c0 = piVar24 + 4;
                  uStack_b4 = 0x17ac58;
                  uStack_b8 = 0x8ca;
                  iVar11 = piVar24[1];
                  piVar24[1] = iVar11 + -1;
                  if (iVar11 == 0) {
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
                    iVar11 = piVar24[2];
                    if ((iVar11 == 0) || (piVar24[2] = iVar11 + -1, iVar11 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
                    }
                  }
                }
                unnamed_function_2592(iVar16,auStack_40,param3,param4,param5,&uStack_108);
                unnamed_function_2289(&uStack_108);
                if (cStack_35 < '\0') {
                  unnamed_function_14769(auStack_40[0]);
                }
                if (*(char *)((int)puVar13 + 0xb) < '\0') {
                  unnamed_function_14769(*puVar13);
                }
              }
            }
            else {
              uVar12 = unnamed_function_7012(uVar9,0);
              puVar13 = (undefined4 *)unnamed_function_547(auStack_40,0x174302);
              unnamed_function_2287(&uStack_108,uVar12,puVar13);
              uVar9 = unnamed_function_7012(uVar9,1);
              unnamed_function_2284(&iStack_4c,uVar9);
              unnamed_function_2586(iVar16,&uStack_108,&iStack_4c);
              unnamed_function_2288(&iStack_4c);
              if (cStack_fd < '\0') {
                unnamed_function_14769(uStack_108);
              }
              if (*(char *)((int)puVar13 + 0xb) < '\0') {
                unnamed_function_14769(*puVar13);
              }
            }
          }
          else {
            pcVar8 = (char *)unnamed_function_7012(uVar9,0);
            uVar25 = *(undefined8 *)(pcVar8 + 8);
            if (1 < (byte)(*pcVar8 - 1U)) {
              uVar25 = 0;
            }
            pcVar8 = (char *)unnamed_function_7012(uVar9,1);
            uVar26 = *(undefined8 *)(pcVar8 + 8);
            if (1 < (byte)(*pcVar8 - 1U)) {
              uVar26 = 0;
            }
            pcVar8 = (char *)unnamed_function_7012(uVar9,2);
            uVar9 = (int)*(undefined8 *)(pcVar8 + 8);
            uVar12 = (int)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
            if (1 < (byte)(*pcVar8 - 1U)) {
              uVar9 = 0;
              uVar12 = 0;
            }
            *(ulonglong *)(iVar16 + 0x1f8) = CONCAT44(uVar12,uVar9);
            *(undefined8 *)(iVar16 + 0x1f0) = uVar26;
            *(undefined8 *)(iVar16 + 0x1e8) = uVar25;
            *(undefined1 *)(iVar16 + 0x1e1) = 1;
          }
        }
        else if (*(longlong *)*pauStack_10 == 0x6f56786653746573 &&
                 *(undefined1 (**) [16])((int)*pauStack_10 + 8) == (undefined1 (*) [16])0x656d756c)
        {
          pcVar8 = (char *)unnamed_function_7012(uVar9,0);
          uVar9 = (int)*(undefined8 *)(pcVar8 + 8);
          uVar12 = (int)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
          if (1 < (byte)(*pcVar8 - 1U)) {
            uVar9 = 0;
            uVar12 = 0;
          }
          unnamed_function_2569(iVar16,(double)CONCAT44(uVar12,uVar9));
        }
        else {
          if (*(longlong *)*pauStack_10 != 0x6f4c676e6f446e6f ||
              *(undefined1 (**) [16])((int)*pauStack_10 + 8) != (undefined1 (*) [16])0x64656461)
          goto code_r0x802691cc;
          pcVar8 = (char *)unnamed_function_7012(uVar9,0);
          uVar12 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
          if (1 < (byte)(*pcVar8 - 1U)) {
            uVar12 = 0;
          }
          pcVar8 = (char *)unnamed_function_7012(uVar9,1);
          uVar9 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
          if (1 < (byte)(*pcVar8 - 1U)) {
            uVar9 = 0;
          }
          unnamed_function_2574(iVar16,uVar12,uVar9);
        }
      }
      else if (*(longlong *)*pauStack_10 == 0x6563696f56746573 &&
               *(longlong *)((int)*pauStack_10 + 6) == 0x656d756c6f566563) {
        pcVar8 = (char *)unnamed_function_7012(uVar9,0);
        uVar9 = (int)*(undefined8 *)(pcVar8 + 8);
        uVar12 = (int)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
        if (1 < (byte)(*pcVar8 - 1U)) {
          uVar9 = 0;
          uVar12 = 0;
        }
        unnamed_function_2568(iVar16,(double)CONCAT44(uVar12,uVar9));
      }
      else {
        if (*(longlong *)*pauStack_10 != 0x6e55676e6f446e6f ||
            *(longlong *)((int)*pauStack_10 + 6) != 0x646564616f6c6e55) goto code_r0x802691cc;
        pcVar8 = (char *)unnamed_function_7012(uVar9,0);
        uVar12 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          uVar12 = 0;
        }
        pcVar8 = (char *)unnamed_function_7012(uVar9,1);
        uVar9 = (undefined4)(longlong)*(double *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          uVar9 = 0;
        }
        unnamed_function_2576(iVar16,uVar12,uVar9);
      }
    }
  }
  else {
    if (*(longlong *)*pauStack_10 != 0x6566667542746573 ||
        *(longlong *)((int)*pauStack_10 + 7) != 0x7465676475427265) goto code_r0x8026900b;
    pcVar8 = (char *)unnamed_function_7012(uVar9,0);
    uVar9 = (int)*(undefined8 *)(pcVar8 + 8);
    uVar12 = (int)((ulonglong)*(undefined8 *)(pcVar8 + 8) >> 0x20);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar9 = 0;
      uVar12 = 0;
    }
    unnamed_function_2540(iVar16,(double)CONCAT44(uVar12,uVar9));
  }
  *(undefined8 *)param1[1] = 0;
  *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
  (*param1)[0] = 1;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
code_r0x80269fff:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769(pauStack_10);
  }
  return;
}



/* F2282   WASM index 2282  Address 0x8026a026 */

int * unnamed_function_2282(undefined4 param1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e2418 == '\0') {
    _uRam001e2404 = ZEXT816(0);
    uRam001e2414 = 0x3f800000;
    unnamed_function_14685(0x8c6);
    cRam001e2418 = '\x01';
  }
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar3 = (char *)unnamed_function_7014(param1,&uStack_10);
  piVar2 = piVar1;
  if ((uRam001e2404._4_4_ != 0) && (iRam001e2410 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    uVar6 = uVar4 & uRam001e2404._4_4_ - 1;
    uVar8 = popcnt(uRam001e2404._4_4_);
    if ((1 < uVar8) && (uVar6 = uVar4, uRam001e2404._4_4_ <= uVar4)) {
      uVar6 = uVar4 % uRam001e2404._4_4_;
    }
    piVar5 = *(int **)((int)uRam001e2404 + uVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar7 = piVar5[1];
        if (uVar4 == uVar7) {
          piVar2 = piVar5;
          if (piVar5[2] == uVar4) break;
        }
        else {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uRam001e2404._4_4_ - 1;
          }
          else if (uRam001e2404._4_4_ <= uVar7) {
            uVar7 = uVar7 % uRam001e2404._4_4_;
          }
          piVar2 = piVar1;
          if (uVar7 != uVar6) break;
        }
        piVar5 = (int *)*piVar5;
        piVar2 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (cRam001e2418 == '\0') {
    _uRam001e2404 = ZEXT816(0);
    uRam001e2414 = 0x3f800000;
    unnamed_function_14685(0x8c6);
    cRam001e2418 = '\x01';
  }
  piVar1 = piVar2 + 3;
  if (piVar2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* F2283   WASM index 2283  Address 0x8026a1d3 */

void unnamed_function_2283(uint *param1,uint param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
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
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_d8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_c8 = 0x3001384fa;
  uStack_f0 = CONCAT71(uStack_57,2);
  dStack_e8 = (double)*param1;
  uStack_e0 = 0;
  dStack_50 = dStack_e8;
  auStack_40 = auStack_d8;
  unnamed_function_7016(auStack_28,&uStack_c8,&uStack_f0);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  uStack_80 = 0x3ff0000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_118 = 0x3ff0000000000000;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x20013c8de;
  uStack_120 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_f8,&uStack_120);
  uStack_8c = 5;
  uStack_90 = 0x14147f;
  uStack_b8 = 1;
  dStack_148 = (double)param2;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x50014147f;
  uStack_150 = CONCAT71(uStack_b7,1);
  dStack_b0 = dStack_148;
  unnamed_function_7016(auStack_28,&uStack_128,&uStack_150);
  uStack_bc = 0xd;
  uStack_c0 = 0x143116;
  uStack_158 = 0xd00143116;
  unnamed_function_6993(&uStack_158,auStack_28);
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



/* F2284   WASM index 2284  Address 0x8026a553 */

void unnamed_function_2284(int *param1,char *param2)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (*param2 == '\x04') {
    iVar1 = (*(undefined4 **)(param2 + 0x18))[1];
    if (iVar1 != 0) {
      iVar1 = iVar1 * 0x28;
      pcVar2 = (char *)**(undefined4 **)(param2 + 0x18);
      do {
        if (*pcVar2 == '\x03') {
          puStack_c = *(undefined8 **)(pcVar2 + 0x10);
          puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
          ppuStack_10 = &puStack_14;
          piStack_8 = param1;
          if (param1[1] == param1[2]) {
            unnamed_function_174(&ppuStack_10);
          }
          else {
            if (*(char *)((int)puStack_c + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_14,*(undefined4 *)puStack_c,*(undefined4 *)((int)puStack_c + 4));
            }
            else {
              *(undefined4 *)(puStack_14 + 1) = *(undefined4 *)(puStack_c + 1);
              *puStack_14 = *puStack_c;
            }
            puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
          }
          param1[1] = ((int)puStack_14 - *param1) / 0xc;
        }
        pcVar2 = pcVar2 + 0x28;
        iVar1 = iVar1 + -0x28;
      } while (iVar1 != 0);
    }
  }
  return;
}



/* F2285   WASM index 2285  Address 0x8026a673 */

void unnamed_function_2285(undefined4 param1,byte *param2)

{
  unnamed_function_2283(param1,(uint)*param2);
  return;
}



/* F2286   WASM index 2286  Address 0x8026a680 */

void unnamed_function_2286(undefined4 param1,undefined4 param2)

{
  unnamed_function_2283(param1,0);
  return;
}



/* F2287   WASM index 2287  Address 0x8026a68a */

void unnamed_function_2287(undefined8 *param1,char *param2,undefined8 *param3)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param2 + 0x10);
  if (*param2 != '\x03') {
    puVar1 = param3;
  }
  if (*(char *)((int)puVar1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
    return;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar1 + 1);
  *param1 = *puVar1;
  return;
}



/* F2288   WASM index 2288  Address 0x8026a6cc */

void unnamed_function_2288(int *param1)

{
  int iVar1;
  int iVar2;
  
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
  return;
}



/* F2289   WASM index 2289  Address 0x8026a741 */

void unnamed_function_2289(int param1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param1 + 0x67) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x5c));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x54) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x48));
  }
  iVar2 = *(int *)(param1 + 0x3c);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x40) != 0) {
      iVar3 = *(int *)(param1 + 0x40) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x3c);
    }
    *(int *)(param1 + 0x40) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
  }
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return;
}



/* F2290_mapaudio_update   WASM index 2290  Address 0x8026a818 */

void unnamed_function_2290(undefined1 (*param1) [16],undefined4 param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 param1_00;
  undefined4 param1_01;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint uVar29;
  int iVar30;
  double param2_00;
  double param3;
  double param4;
  double param5;
  double param6;
  double param7;
  double param8;
  double param9;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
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
  
  uVar10 = 0;
  piVar11 = (int *)unnamed_function_2282(param2);
  if ((piVar11 == (int *)0x0) || (*piVar11 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 7;
    uStack_8 = 0x134006;
    uStack_b0 = 0x700134006;
    pcVar12 = (char *)unnamed_function_7014(param2,&uStack_b0);
    if (*pcVar12 == '\x04') {
      piVar15 = (int *)0x1c0b78;
      if (*pcVar12 == '\x04') {
        piVar15 = *(int **)(pcVar12 + 0x18);
      }
      if (piVar15[1] != 0) {
        iVar18 = *piVar15;
        iVar16 = iVar18 + piVar15[1] * 0x28;
        do {
          pcVar12 = (char *)unnamed_function_7012(iVar18,0);
          uVar20 = piVar11[3];
          if ((uVar20 != 0) && (piVar11[5] != 0)) {
            uVar22 = (uint)(longlong)*(double *)(pcVar12 + 8);
            if (1 < (byte)(*pcVar12 - 1U)) {
              uVar22 = 0;
            }
            uVar23 = popcnt(uVar20);
            if (uVar23 < 2) {
              uVar24 = uVar22 & uVar20 - 1;
            }
            else {
              uVar24 = uVar22;
              if (uVar20 <= uVar22) {
                uVar24 = uVar22 % uVar20;
              }
            }
            piVar15 = *(int **)(piVar11[2] + uVar24 * 4);
            if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
              do {
                uVar29 = piVar15[1];
                if (uVar22 == uVar29) {
                  if (piVar15[2] == uVar22) {
                    if ((piVar15[4] != 0) &&
                       (piVar19 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar15[4]),
                       piVar19 != (int *)0x0)) {
                      puVar17 = (undefined8 *)piVar15[3];
                      if (puVar17 != (undefined8 *)0x0) {
                        pcVar12 = (char *)unnamed_function_7012(iVar18,1);
                        cVar1 = *pcVar12;
                        uVar26 = *(undefined8 *)(pcVar12 + 8);
                        pcVar12 = (char *)unnamed_function_7012(iVar18,2);
                        uVar27 = *(undefined8 *)(pcVar12 + 8);
                        cVar2 = *pcVar12;
                        pcVar12 = (char *)unnamed_function_7012(iVar18,3);
                        uVar28 = *(undefined8 *)(pcVar12 + 8);
                        if (1 < (byte)(cVar1 - 1U)) {
                          uVar26 = 0;
                        }
                        *puVar17 = uVar26;
                        if (1 < (byte)(cVar2 - 1U)) {
                          uVar27 = 0;
                        }
                        puVar17[1] = uVar27;
                        if (1 < (byte)(*pcVar12 - 1U)) {
                          uVar28 = 0;
                        }
                        puVar17[2] = uVar28;
                        pcVar12 = (char *)unnamed_function_7012(iVar18,4);
                        *(bool *)(puVar17 + 3) =
                             (byte)(*pcVar12 - 1U) < 2 && *(double *)(pcVar12 + 8) != 0.0;
                      }
                      iVar30 = piVar19[1];
                      piVar19[1] = iVar30 + -1;
                      if (iVar30 == 0) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                        iVar30 = piVar19[2];
                        if ((iVar30 == 0) || (piVar19[2] = iVar30 + -1, iVar30 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                        }
                      }
                    }
                    break;
                  }
                }
                else {
                  if (uVar23 < 2) {
                    uVar29 = uVar29 & uVar20 - 1;
                  }
                  else if (uVar20 <= uVar29) {
                    uVar29 = uVar29 % uVar20;
                  }
                  if (uVar24 != uVar29) break;
                }
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
          }
          iVar18 = iVar18 + 0x28;
        } while (iVar18 != iVar16);
      }
    }
    uStack_c = 3;
    uStack_10 = 0x13b7d1;
    uStack_b8 = 0x30013b7d1;
    uVar13 = unnamed_function_7014(param2,&uStack_b8);
    uStack_14 = 3;
    uStack_18 = 0x145bb5;
    uStack_c0 = 0x300145bb5;
    param1_00 = unnamed_function_7014(param2,&uStack_c0);
    uStack_1c = 4;
    uStack_20 = 0x1439ca;
    uStack_c8 = 0x4001439ca;
    param1_01 = unnamed_function_7014(param2,&uStack_c8);
    iVar18 = *piVar11;
    pcVar12 = (char *)unnamed_function_7012(uVar13,0);
    param2_00 = *(double *)(pcVar12 + 8);
    cVar1 = *pcVar12;
    pcVar12 = (char *)unnamed_function_7012(uVar13,1);
    param3 = *(double *)(pcVar12 + 8);
    cVar2 = *pcVar12;
    pcVar12 = (char *)unnamed_function_7012(uVar13,2);
    param4 = *(double *)(pcVar12 + 8);
    cVar3 = *pcVar12;
    pcVar12 = (char *)unnamed_function_7012(param1_00,0);
    param5 = *(double *)(pcVar12 + 8);
    cVar4 = *pcVar12;
    pcVar12 = (char *)unnamed_function_7012(param1_00,1);
    param6 = *(double *)(pcVar12 + 8);
    cVar5 = *pcVar12;
    pcVar12 = (char *)unnamed_function_7012(param1_00,2);
    param7 = *(double *)(pcVar12 + 8);
    cVar6 = *pcVar12;
    pcVar12 = (char *)unnamed_function_7012(param1_01,0);
    param8 = *(double *)(pcVar12 + 8);
    cVar7 = *pcVar12;
    pcVar12 = (char *)unnamed_function_7012(param1_01,1);
    uStack_24 = 8;
    uStack_28 = 0x1456bd;
    param9 = *(double *)(pcVar12 + 8);
    uStack_d0 = 0x8001456bd;
    if (1 < (byte)(cVar1 - 1U)) {
      param2_00 = 0.0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      param3 = 0.0;
    }
    if (1 < (byte)(cVar3 - 1U)) {
      param4 = 0.0;
    }
    if (1 < (byte)(cVar4 - 1U)) {
      param5 = 0.0;
    }
    if (1 < (byte)(cVar5 - 1U)) {
      param6 = 0.0;
    }
    if (1 < (byte)(cVar6 - 1U)) {
      param7 = 0.0;
    }
    if (1 < (byte)(cVar7 - 1U)) {
      param8 = 0.0;
    }
    if (1 < (byte)(*pcVar12 - 1U)) {
      param9 = 0.0;
    }
    uVar13 = unnamed_function_7014(param2,&uStack_d0);
    uVar13 = unnamed_function_7010(uVar13);
    unnamed_function_2603(iVar18,param2_00,param3,param4,param5,param6,param7,param8,param9,uVar13);
    _auStack_38 = ZEXT816(0);
    uStack_48 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_50 = 4;
    puVar14 = (undefined4 *)export::_Znwm(0x18);
    puVar14[5] = 0;
    *puVar14 = 0x1743b8;
    *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
    auStack_34._0_4_ = puVar14;
    auStack_38 = (undefined1  [4])(puVar14 + 3);
    piVar15 = (int *)0x0;
    piVar19 = (int *)piVar11[4];
    if (piVar19 != (int *)0x0) {
      do {
        if (piVar19[4] == 0) {
          piVar15 = (int *)0x0;
code_r0x8026add2:
          uStack_68 = 0;
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_78 = 2;
          dStack_70 = (double)(uint)piVar19[2];
          auStack_e8 = ZEXT816(0);
          uStack_d8 = 0;
          auStack_f8._1_7_ = uStack_77;
          auStack_f8[0] = 2;
          auStack_f8._8_8_ = dStack_70;
          unnamed_function_7013(&uStack_50,auStack_f8);
          uVar20 = piVar19[1];
          piVar21 = (int *)*piVar19;
          uVar22 = piVar11[3];
          uVar23 = popcnt(uVar22);
          bVar8 = 1 < uVar23;
          if (bVar8) {
            if (uVar22 <= uVar20) {
              uVar20 = uVar20 % uVar22;
            }
          }
          else {
            uVar20 = uVar22 - 1 & uVar20;
          }
          iVar18 = piVar11[2];
          puVar14 = (undefined4 *)(iVar18 + uVar20 * 4);
          piVar25 = (int *)*puVar14;
          do {
            piVar9 = piVar25;
            piVar25 = (int *)*piVar9;
          } while ((int *)*piVar9 != piVar19);
          piVar25 = piVar21;
          if (piVar9 == piVar11 + 4) {
code_r0x8026aee1:
            if (piVar21 == (int *)0x0) {
code_r0x8026af14:
              *puVar14 = 0;
              piVar25 = (int *)*piVar19;
              goto code_r0x8026af21;
            }
            uVar24 = piVar21[1];
            uVar23 = uVar24 & uVar22 - 1;
            if ((bVar8) && (uVar23 = uVar24, uVar22 <= uVar24)) {
              uVar23 = uVar24 % uVar22;
            }
            if (uVar23 != uVar20) goto code_r0x8026af14;
code_r0x8026af37:
            if (bVar8) {
              if (uVar22 <= uVar24) {
                uVar24 = uVar24 % uVar22;
              }
            }
            else {
              uVar24 = uVar24 & uVar22 - 1;
            }
            if (uVar24 != uVar20) {
              *(int **)(iVar18 + uVar24 * 4) = piVar9;
              piVar25 = (int *)*piVar19;
            }
          }
          else {
            uVar23 = piVar9[1];
            if (bVar8) {
              if (uVar22 <= uVar23) {
                uVar23 = uVar23 % uVar22;
              }
            }
            else {
              uVar23 = uVar23 & uVar22 - 1;
            }
            if (uVar23 != uVar20) goto code_r0x8026aee1;
code_r0x8026af21:
            if (piVar25 != (int *)0x0) {
              uVar24 = piVar25[1];
              goto code_r0x8026af37;
            }
            piVar25 = (int *)0x0;
          }
          *piVar9 = (int)piVar25;
          *piVar19 = 0;
          piVar11[5] = piVar11[5] + -1;
          piVar25 = (int *)piVar19[4];
          if ((piVar25 != (int *)0x0) &&
             ((iVar18 = piVar25[2], iVar18 == 0 || (piVar25[2] = iVar18 + -1, iVar18 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
          unnamed_function_14769(piVar19);
          piVar19 = piVar21;
          if (piVar15 != (int *)0x0) goto code_r0x8026afd9;
        }
        else {
          piVar15 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar19[4]);
          if (piVar15 == (int *)0x0) {
            piVar15 = (int *)0x0;
            goto code_r0x8026add2;
          }
          if ((piVar19[3] == 0) || (*(char *)(piVar19[3] + 0x18) == '\0')) goto code_r0x8026add2;
          piVar21 = (int *)*piVar19;
code_r0x8026afd9:
          iVar18 = piVar15[1];
          piVar15[1] = iVar18 + -1;
          piVar19 = piVar21;
          if (iVar18 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar18 = piVar15[2];
            if ((iVar18 == 0) || (piVar15[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
        }
        piVar15 = piStack_3c;
        uVar10 = uStack_40;
      } while (piVar19 != (int *)0x0);
    }
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar14 = (undefined4 *)export::_Znwm(0x18);
    puVar14[5] = 0;
    *puVar14 = 0x174360;
    *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar14;
    *(undefined4 **)param1[2] = puVar14 + 3;
    uStack_7c = 5;
    uStack_80 = 0x1471ee;
    uStack_128 = CONCAT71(uStack_4f,uStack_50);
    uStack_a0 = uStack_48;
    if (piVar15 != (int *)0x0) {
      piVar15[1] = piVar15[1] + 1;
    }
    uStack_90 = auStack_38;
    iStack_8c = auStack_34._0_4_;
    if (auStack_34._0_4_ != 0) {
      *(int *)(auStack_34._0_4_ + 4) = *(int *)(auStack_34._0_4_ + 4) + 1;
    }
    uStack_88 = auStack_34._4_4_;
    iStack_84 = auStack_34._8_4_;
    if (auStack_34._8_4_ != 0) {
      *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
    }
    uStack_100 = 0x5001471ee;
    auStack_120._8_4_ = uVar10;
    auStack_120._0_8_ = uStack_48;
    auStack_120._12_4_ = piVar15;
    auStack_110 = _auStack_38;
    uStack_a8 = uStack_128;
    uStack_98 = uVar10;
    piStack_94 = piVar15;
    unnamed_function_7016(param1,&uStack_100,&uStack_128);
    uVar10 = auStack_34._8_4_;
    if (((int *)auStack_34._8_4_ != (int *)0x0) &&
       (iVar18 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar18 + -1,
       iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
      iVar18 = *(int *)(uVar10 + 8);
      if ((iVar18 == 0) || (*(int *)(uVar10 + 8) = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
      }
    }
    uVar10 = auStack_34._0_4_;
    if (((int *)auStack_34._0_4_ != (int *)0x0) &&
       (iVar18 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar18 + -1,
       iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
      iVar18 = *(int *)(uVar10 + 8);
      if ((iVar18 == 0) || (*(int *)(uVar10 + 8) = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
      }
    }
    piVar11 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar18 = piVar11[2];
      if ((iVar18 == 0) || (piVar11[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  return;
}



/* F2291_Forward_to_captured_callback   WASM index 2291  Address 0x8026b286 */

void unnamed_function_2291(undefined4 param1,uint *param2,undefined4 param3)

{
  (**(code **)((ulonglong)*param2 * 4))(param1,param3);
  return;
}



/* F2292   WASM index 2292  Address 0x8026b295 */

uint unnamed_function_2292(undefined4 *param1,undefined1 (*param2) [16])

{
  byte bVar1;
  undefined1 (*pauVar2) [16];
  
  pauVar2 = *(undefined1 (**) [16])*param1;
  bVar1 = pauVar2[1][8];
  if (bVar1 == 1) {
    *(undefined8 *)param2[1] = *(undefined8 *)pauVar2[1];
    *param2 = *pauVar2;
  }
  return (uint)bVar1;
}



/* F2293_mapaudio_setSoundMounts   WASM index 2293  Address 0x8026b2c7 */

void unnamed_function_2293(undefined1 *param1,undefined4 param2,undefined4 param3)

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
  uRam001dd858 = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2294_mapaudio_maySoundMount   WASM index 2294  Address 0x8026b33d */

void unnamed_function_2294(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  int iStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uVar1 = 1;
  if (cRam001dd858 == '\x01') {
    unnamed_function_2529(0x1e2644,&uStack_10);
  }
  else {
    unnamed_function_2511(&iStack_38,&uStack_10);
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar4 = piStack_34[2];
      if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    uVar1 = 1;
    if (iStack_38 == 0) {
      unnamed_function_2529(0x1e2650,&uStack_10);
      uVar1 = 0;
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2295_mapaudio_soundMountStats   WASM index 2295  Address 0x8026b4c5 */

void unnamed_function_2295(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  int iStack_88;
  int iStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  int iStack_58;
  int iStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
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
  piStack_8 = piStack_4 + 3;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_50 = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  if (iRam001e2648 != 0) {
    iVar3 = iRam001e2648 << 4;
    uStack_70 = 0;
    uStack_80 = 2;
    auStack_68 = ZEXT816(0);
    piVar1 = piRam001e2644;
    do {
      iVar4 = (int)*(char *)((int)piVar1 + 0xb);
      iStack_54 = piVar1[1];
      if (-1 < iVar4) {
        iStack_54 = iVar4;
      }
      iStack_58 = *piVar1;
      if (-1 < iVar4) {
        iStack_58 = (int)piVar1;
      }
      auStack_128 = auStack_68;
      uStack_130 = uStack_70;
      uStack_140 = CONCAT71(uStack_7f,uStack_80);
      dStack_138 = (double)piVar1[3];
      uStack_118 = CONCAT44(iStack_54,iStack_58);
      piVar1 = piVar1 + 4;
      dStack_78 = dStack_138;
      unnamed_function_7016(&uStack_28,&uStack_118,&uStack_140);
      iVar3 = iVar3 + -0x10;
    } while (iVar3 != 0);
  }
  if (iRam001e2654 != 0) {
    iVar3 = iRam001e2654 << 4;
    uStack_a0 = 0;
    uStack_b0 = 2;
    auStack_98 = ZEXT816(0);
    piVar1 = piRam001e2650;
    do {
      iVar4 = (int)*(char *)((int)piVar1 + 0xb);
      iStack_84 = piVar1[1];
      if (-1 < iVar4) {
        iStack_84 = iVar4;
      }
      iStack_88 = *piVar1;
      if (-1 < iVar4) {
        iStack_88 = (int)piVar1;
      }
      auStack_158 = auStack_98;
      uStack_160 = uStack_a0;
      uStack_170 = CONCAT71(uStack_af,uStack_b0);
      dStack_168 = (double)piVar1[3];
      uStack_148 = CONCAT44(iStack_84,iStack_88);
      piVar1 = piVar1 + 4;
      dStack_a8 = dStack_168;
      unnamed_function_7016(&uStack_50,&uStack_148,&uStack_170);
      iVar3 = iVar3 + -0x10;
    } while (iVar3 != 0);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_b4 = 6;
  uStack_b8 = 0x134299;
  uStack_1a0 = CONCAT71(uStack_27,uStack_28);
  uStack_d8 = uStack_20;
  uStack_d0 = uStack_18;
  piStack_cc = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_c8 = (undefined4)uStack_10;
  iStack_c4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_c0 = piStack_8;
  piStack_bc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_178 = 0x600134299;
  auStack_198._8_4_ = uStack_18;
  auStack_198._0_8_ = uStack_20;
  auStack_198._12_4_ = piStack_14;
  auStack_188._8_4_ = piStack_8;
  auStack_188._0_8_ = uStack_10;
  auStack_188._12_4_ = piStack_4;
  uStack_e0 = uStack_1a0;
  unnamed_function_7016(param1,&uStack_178,&uStack_1a0);
  uStack_e4 = 7;
  uStack_e8 = 0x1468e7;
  uStack_1d0 = CONCAT71(uStack_4f,uStack_50);
  uStack_108 = uStack_48;
  uStack_100 = uStack_40;
  piStack_fc = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_f8 = (undefined4)uStack_38;
  iStack_f4 = (int)uStack_38._4_4_;
  if (uStack_38._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
  }
  piStack_f0 = piStack_30;
  piStack_ec = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_1a8 = 0x7001468e7;
  auStack_1c8._8_4_ = uStack_40;
  auStack_1c8._0_8_ = uStack_48;
  auStack_1c8._12_4_ = piStack_3c;
  auStack_1b8._8_4_ = piStack_30;
  auStack_1b8._0_8_ = uStack_38;
  auStack_1b8._12_4_ = piStack_2c;
  uStack_110 = uStack_1d0;
  unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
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



/* F2296_map_consts   WASM index 2296  Address 0x8026bbbe */

void unnamed_function_2296(undefined1 *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [12];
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
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  uStack_4 = 4;
  uStack_8 = 0x154192;
  uStack_30 = 2;
  uStack_20 = 0;
  uStack_28 = 0x4080000000000000;
  auStack_18 = ZEXT816(0);
  uStack_178 = 0x4080000000000000;
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0x400154192;
  uStack_180 = CONCAT71(uStack_2f,2);
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  uStack_34 = 5;
  uStack_38 = 0x15078a;
  uStack_60 = 2;
  uStack_58 = 0x4040000000000000;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_1a8 = 0x4040000000000000;
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_188 = 0x50015078a;
  uStack_1b0 = CONCAT71(uStack_5f,2);
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  uStack_64 = 0xb;
  uStack_68 = 0x150c86;
  uStack_90 = 2;
  uStack_88 = 0x3fd6666666666666;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_1d8 = 0x3fd6666666666666;
  uStack_1d0 = 0;
  auStack_1c8 = ZEXT816(0);
  uStack_1b8 = 0xb00150c86;
  uStack_1e0 = CONCAT71(uStack_8f,2);
  unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  _auStack_a0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_a8 = 0;
  piStack_a4 = (int *)0x0;
  uStack_b8 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_9c._0_4_ = puVar3;
  auStack_a0 = (undefined1  [4])(puVar3 + 3);
  if (iRam001e2574 == 0) {
    piStack_10c = (int *)0x0;
    uStack_110 = 0;
  }
  else {
    iVar5 = iRam001e2574 * 0xc;
    puVar4 = puRam001e2570;
    do {
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_f0,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        iStack_e8 = *(int *)(puVar4 + 1);
        uStack_f0 = *puVar4;
      }
      uStack_d8 = 0;
      uStack_e0 = 3;
      puStack_cc = (undefined4 *)export::_Znwm(0x18);
      *puStack_cc = 0x174328;
      *(undefined8 *)(puStack_cc + 1) = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      puStack_cc[5] = iStack_e8;
      *(undefined8 *)(puStack_cc + 3) = uStack_f0;
      puStack_d0 = puStack_cc + 3;
      uStack_f0 = 0;
      iStack_e8 = 0;
      uStack_1e8 = 0;
      auStack_208._1_7_ = uStack_df;
      auStack_208[0] = uStack_e0;
      auStack_208._8_8_ = uStack_d8;
      auStack_1f8._4_4_ = puStack_cc;
      auStack_1f8._0_4_ = puStack_d0;
      auStack_1f8._8_8_ = 0;
      unnamed_function_7013(&uStack_b8,auStack_208);
      if (iStack_e8 < 0) {
        unnamed_function_14769((undefined4)uStack_f0);
      }
      puVar4 = (undefined8 *)((int)puVar4 + 0xc);
      iVar5 = iVar5 + -0xc;
      piStack_10c = piStack_a4;
      uStack_110 = uStack_a8;
    } while (iVar5 != 0);
  }
  uStack_f4 = 0xe;
  uStack_f8 = 0x15101e;
  uStack_238 = CONCAT71(uStack_b7,uStack_b8);
  uStack_118 = uStack_b0;
  if (piStack_10c != (int *)0x0) {
    piStack_10c[1] = piStack_10c[1] + 1;
  }
  uStack_108 = auStack_a0;
  iStack_104 = auStack_9c._0_4_;
  if (auStack_9c._0_4_ != 0) {
    *(int *)(auStack_9c._0_4_ + 4) = *(int *)(auStack_9c._0_4_ + 4) + 1;
  }
  uStack_100 = auStack_9c._4_4_;
  iStack_fc = auStack_9c._8_4_;
  if (auStack_9c._8_4_ != 0) {
    *(int *)(auStack_9c._8_4_ + 4) = *(int *)(auStack_9c._8_4_ + 4) + 1;
  }
  uStack_210 = 0xe0015101e;
  auStack_230._8_4_ = uStack_110;
  auStack_230._0_8_ = uStack_b0;
  auStack_230._12_4_ = piStack_10c;
  auStack_220 = _auStack_a0;
  uStack_120 = uStack_238;
  unnamed_function_7016(param1,&uStack_210,&uStack_238);
  uStack_124 = 3;
  uStack_128 = 0x1362fd;
  if (iRam001f541c == 0) {
    uStack_260 = 0;
  }
  else {
    uStack_260 = 0x3ff0000000000000;
    if (*(int *)(iRam001f541c + 0x114) == 0) {
      uStack_260 = 0;
    }
  }
  uStack_150 = 1;
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_240 = 0x3001362fd;
  uStack_258 = 0;
  auStack_250 = ZEXT816(0);
  uStack_268 = CONCAT71(uStack_14f,1);
  uStack_148 = uStack_260;
  unnamed_function_7016(param1,&uStack_240,&uStack_268);
  uVar2 = auStack_9c._8_4_;
  if (((int *)auStack_9c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_9c._8_4_ + 4), *(int *)(auStack_9c._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9c._8_4_ + 8) * 4))(auStack_9c._8_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_9c._0_4_;
  if (((int *)auStack_9c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_9c._0_4_ + 4), *(int *)(auStack_9c._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9c._0_4_ + 8) * 4))(auStack_9c._0_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2297_map_sampleHeight   WASM index 2297  Address 0x8026c2a4 */

void unnamed_function_2297(undefined1 (*param1) [16],undefined4 param2)

{
  undefined1 uVar1;
  char *pcVar2;
  int param2_00;
  double param3;
  double param4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  char cStack_8;
  
  if ((iRam001f541c == 0) || (param2_00 = *(int *)(iRam001f541c + 0x114), param2_00 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_14 = 1;
    uStack_18 = 0x12f853;
    uStack_28 = 0x10012f853;
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_28);
    uStack_1c = 1;
    uStack_20 = 0x12e198;
    param3 = *(double *)(pcVar2 + 8);
    uStack_30 = 0x10012e198;
    uVar1 = 2;
    if (1 < (byte)(*pcVar2 - 1U)) {
      param3 = 0.0;
    }
    pcVar2 = (char *)unnamed_function_7014(param2,&uStack_30);
    param4 = *(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      param4 = 0.0;
    }
    unnamed_function_3697(&uStack_10,param2_00,param3,param4);
    if (cStack_8 == '\x01') {
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = uStack_10;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      uVar1 = 0;
    }
    (*param1)[0] = uVar1;
  }
  return;
}



/* F2298_map_cameraClip   WASM index 2298  Address 0x8026c428 */

void unnamed_function_2298(undefined1 (*param1) [16],undefined4 param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int param2_00;
  double param3;
  double param4;
  double param5;
  double param6;
  double param7;
  double param8;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  char cStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c == 0) || (param2_00 = *(int *)(iRam001f541c + 0x114), param2_00 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 1;
    uStack_8 = 0x140d28;
    uStack_110 = 0x100140d28;
    uVar7 = unnamed_function_7014(param2,&uStack_110);
    uStack_c = 1;
    uStack_10 = 0x133f4f;
    uStack_118 = 0x100133f4f;
    uVar8 = unnamed_function_7014(param2,&uStack_118);
    pcVar9 = (char *)unnamed_function_7012(uVar7,0);
    param3 = *(double *)(pcVar9 + 8);
    cVar1 = *pcVar9;
    pcVar9 = (char *)unnamed_function_7012(uVar7,1);
    param4 = *(double *)(pcVar9 + 8);
    cVar2 = *pcVar9;
    pcVar9 = (char *)unnamed_function_7012(uVar7,2);
    param5 = *(double *)(pcVar9 + 8);
    cVar3 = *pcVar9;
    pcVar9 = (char *)unnamed_function_7012(uVar8,0);
    param6 = *(double *)(pcVar9 + 8);
    cVar4 = *pcVar9;
    pcVar9 = (char *)unnamed_function_7012(uVar8,1);
    param7 = *(double *)(pcVar9 + 8);
    cVar5 = *pcVar9;
    pcVar9 = (char *)unnamed_function_7012(uVar8,2);
    uStack_3c = 5;
    uStack_40 = 0x132c03;
    param8 = *(double *)(pcVar9 + 8);
    cVar6 = *pcVar9;
    uStack_120 = 0x500132c03;
    uVar7 = unnamed_function_7014(param2,&uStack_120);
    uVar7 = unnamed_function_7010(uVar7);
    uStack_44 = 9;
    uStack_48 = 0x12e917;
    uStack_128 = 0x90012e917;
    if (1 < (byte)(cVar1 - 1U)) {
      param3 = 0.0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      param4 = 0.0;
    }
    if (1 < (byte)(cVar3 - 1U)) {
      param5 = 0.0;
    }
    if (1 < (byte)(cVar4 - 1U)) {
      param6 = 0.0;
    }
    if (1 < (byte)(cVar5 - 1U)) {
      param7 = 0.0;
    }
    if (1 < (byte)(cVar6 - 1U)) {
      param8 = 0.0;
    }
    uVar8 = unnamed_function_7014(param2,&uStack_128);
    uVar8 = unnamed_function_7010(uVar8);
    unnamed_function_3712
              (&uStack_38,param2_00,param3,param4,param5,param6,param7,param8,uVar7,uVar8);
    if (cStack_18 == '\0') {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = 0;
      *puVar10 = 0x174360;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar10;
      *(undefined4 **)param1[2] = puVar10 + 3;
      uStack_4c = 1;
      uStack_50 = 0x133f4f;
      uStack_78 = 2;
      uStack_68 = 0;
      auStack_60 = ZEXT816(0);
      uStack_70 = uStack_38;
      uStack_150 = uStack_38;
      uStack_148 = 0;
      auStack_140 = ZEXT816(0);
      uStack_130 = 0x100133f4f;
      uStack_158 = CONCAT71(uStack_77,2);
      unnamed_function_7016(param1,&uStack_130,&uStack_158);
      uStack_7c = 2;
      uStack_80 = 0x12f14d;
      uStack_a8 = 2;
      uStack_98 = 0;
      auStack_90 = ZEXT816(0);
      uStack_178 = 0;
      auStack_170 = ZEXT816(0);
      uStack_a0 = uStack_30;
      uStack_180 = uStack_30;
      uStack_160 = 0x20012f14d;
      uStack_188 = CONCAT71(uStack_a7,2);
      unnamed_function_7016(param1,&uStack_160,&uStack_188);
      uStack_ac = 2;
      uStack_b0 = 0x12e844;
      uStack_d8 = 2;
      uStack_c8 = 0;
      auStack_c0 = ZEXT816(0);
      uStack_1a8 = 0;
      auStack_1a0 = ZEXT816(0);
      uStack_d0 = uStack_28;
      uStack_1b0 = uStack_28;
      uStack_190 = 0x20012e844;
      uStack_1b8 = CONCAT71(uStack_d7,2);
      unnamed_function_7016(param1,&uStack_190,&uStack_1b8);
      uStack_dc = 2;
      uStack_e0 = 0x12e18d;
      uStack_108 = 2;
      uStack_f8 = 0;
      auStack_f0 = ZEXT816(0);
      uStack_1d8 = 0;
      auStack_1d0 = ZEXT816(0);
      uStack_100 = uStack_20;
      uStack_1e0 = uStack_20;
      uStack_1c0 = 0x20012e18d;
      uStack_1e8 = CONCAT71(uStack_107,2);
      unnamed_function_7016(param1,&uStack_1c0,&uStack_1e8);
    }
  }
  return;
}



/* F2299_map_playSfx   WASM index 2299  Address 0x8026c975 */

void unnamed_function_2299(undefined1 (*param1) [16],undefined4 param2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined1 auVar6 [16];
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  undefined4 *puVar21;
  int *piVar22;
  uint uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  double param4;
  uint uVar27;
  undefined4 uVar28;
  int iVar29;
  double param5;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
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
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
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
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [11];
  undefined1 uStack_91;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined4 *puStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  undefined8 uStack_14;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar23 = 0;
  if ((iRam001f541c == 0) || (iVar14 = *(int *)(iRam001f541c + 0x114), iVar14 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_8 = 0x1341e5;
  uStack_4 = 4;
  uStack_130 = 0x4001341e5;
  uVar8 = unnamed_function_7014(param2,&uStack_130);
  uStack_74 = 5;
  uStack_78 = 0x14567b;
  iStack_64 = 0;
  uStack_60 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  uStack_14 = 0;
  uStack_18 = 0;
  iStack_1c = 0x1743cc;
  uStack_20 = 0x8c9;
  iStack_c = 0;
  uStack_138 = 0x50014567b;
  uVar9 = unnamed_function_7014(uVar8,&uStack_138);
  uVar9 = unnamed_function_7010(uVar9);
  uStack_8c = 8;
  uStack_90 = 0x12eb7b;
  auStack_70[0] = (undefined1)uVar9;
  uStack_140 = 0x80012eb7b;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_140);
  uStack_91 = 0;
  auStack_9c[0] = 0;
  puVar15 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar15 = (undefined8 *)auStack_9c;
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
  }
  else {
    iStack_80 = *(int *)(puVar15 + 1);
    uStack_88 = *puVar15;
  }
  *(int *)((undefined8 *)((uint)auStack_70 | 4) + 1) = iStack_80;
  *(undefined8 *)((uint)auStack_70 | 4) = uStack_88;
  uStack_a0 = 6;
  uStack_a4 = 0x1434b9;
  uStack_148 = 0x6001434b9;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_148);
  if (*pcVar10 == '\x02') {
    uStack_a8 = 6;
    uStack_ac = 0x1434b9;
    uStack_60 = 1;
    uStack_150 = 0x6001434b9;
    pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_150);
    auVar6 = auStack_58;
    auStack_58._0_4_ = (int)*(undefined8 *)(pcVar10 + 8);
    auStack_58._4_4_ = (int)((ulonglong)*(undefined8 *)(pcVar10 + 8) >> 0x20);
    if (1 < (byte)(*pcVar10 - 1U)) {
      auStack_58._0_4_ = 0;
      auStack_58._4_4_ = 0;
    }
    auStack_58._8_8_ = auVar6._8_8_;
  }
  uStack_b0 = 4;
  uStack_b4 = 0x13a52a;
  uStack_158 = 0x40013a52a;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_158);
  auVar6 = auStack_58;
  uStack_b8 = 5;
  uStack_bc = 0x13d879;
  uStack_160 = 0x50013d879;
  auStack_58._8_4_ = (int)*(undefined8 *)(pcVar10 + 8);
  auStack_58._12_4_ = (int)((ulonglong)*(undefined8 *)(pcVar10 + 8) >> 0x20);
  if (1 < (byte)(*pcVar10 - 1U)) {
    auStack_58._8_4_ = 0;
    auStack_58._12_4_ = 0;
  }
  auStack_58._0_8_ = auVar6._0_8_;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_160);
  auVar6 = auStack_48;
  uStack_c0 = 8;
  uStack_c4 = 0x13cdaa;
  auStack_48._0_4_ = (int)*(undefined8 *)(pcVar10 + 8);
  auStack_48._4_4_ = (int)((ulonglong)*(undefined8 *)(pcVar10 + 8) >> 0x20);
  if (1 < (byte)(*pcVar10 - 1U)) {
    auStack_48._0_4_ = 0;
    auStack_48._4_4_ = 0;
  }
  auStack_48._8_8_ = auVar6._8_8_;
  uStack_168 = 0x80013cdaa;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_168);
  uStack_91 = 0;
  auStack_9c[0] = 0;
  puVar15 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar15 = (undefined8 *)auStack_9c;
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
  }
  else {
    iStack_80 = *(int *)(puVar15 + 1);
    uStack_88 = *puVar15;
  }
  uStack_c8 = 7;
  uStack_cc = 0x135b91;
  auStack_38._0_4_ = iStack_80;
  auStack_48._8_8_ = uStack_88;
  uStack_170 = 0x700135b91;
  uVar9 = unnamed_function_7014(uVar8,&uStack_170);
  unnamed_function_2284(&uStack_88,uVar9);
  uStack_d0 = 8;
  uStack_d4 = 0x12fe62;
  auStack_38._4_8_ = uStack_88;
  auStack_38._12_4_ = iStack_80;
  uStack_178 = 0x80012fe62;
  uVar9 = unnamed_function_7014(uVar8,&uStack_178);
  uVar9 = unnamed_function_7010(uVar9);
  uStack_d8 = 10;
  uStack_dc = 0x137c32;
  uStack_18 = (undefined1)uVar9;
  uStack_180 = 0xa00137c32;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_180);
  uStack_91 = 0;
  auStack_9c[0] = 0;
  puVar15 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar15 = (undefined8 *)auStack_9c;
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
  }
  else {
    iStack_80 = *(int *)(puVar15 + 1);
    uStack_88 = *puVar15;
  }
  iStack_c = iStack_80;
  uStack_14 = uStack_88;
  uStack_e0 = 6;
  uStack_e4 = 0x12f97c;
  uStack_188 = 0x60012f97c;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_188);
  if (*pcVar10 != '\x02') goto code_r0x8026d55d;
  piVar11 = (int *)export::_Znwm(0x30);
  piVar11[10] = 0;
  piVar11[0xb] = 0;
  *piVar11 = 0x17acb0;
  piVar11[1] = 0;
  piVar11[2] = 0;
  *(undefined1 *)(piVar11 + 10) = 1;
  uStack_e8 = 1;
  uStack_ec = 0x12f853;
  uStack_190 = 0x10012f853;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_190);
  uStack_f0 = 1;
  uStack_f4 = 0x12f06b;
  uVar26 = *(undefined8 *)(pcVar10 + 8);
  cVar2 = *pcVar10;
  uStack_198 = 0x10012f06b;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_198);
  uStack_f8 = 1;
  uStack_fc = 0x12e198;
  uVar24 = *(undefined8 *)(pcVar10 + 8);
  cVar1 = *pcVar10;
  uStack_1a0 = 0x10012e198;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_1a0);
  uVar25 = *(undefined8 *)(pcVar10 + 8);
  uVar9 = (int)uVar24;
  uVar28 = (int)((ulonglong)uVar24 >> 0x20);
  if (1 < (byte)(cVar1 - 1U)) {
    uVar9 = 0;
    uVar28 = 0;
  }
  *(ulonglong *)(piVar11 + 6) = CONCAT44(uVar28,uVar9);
  uVar9 = (int)uVar26;
  uVar28 = (int)((ulonglong)uVar26 >> 0x20);
  if (1 < (byte)(cVar2 - 1U)) {
    uVar9 = 0;
    uVar28 = 0;
  }
  *(ulonglong *)(piVar11 + 4) = CONCAT44(uVar28,uVar9);
  uVar9 = (int)uVar25;
  uVar28 = (int)((ulonglong)uVar25 >> 0x20);
  if (1 < (byte)(*pcVar10 - 1U)) {
    uVar9 = 0;
    uVar28 = 0;
  }
  *(ulonglong *)(piVar11 + 8) = CONCAT44(uVar28,uVar9);
  if (cRam001e2430 == '\0') {
    auRam001e241c = ZEXT816(0);
    fRam001e242c = 1.0;
    unnamed_function_14685(0x8d8);
    cRam001e2430 = '\x01';
  }
  uStack_100 = 6;
  uStack_104 = 0x12f97c;
  uStack_1a8 = 0x60012f97c;
  pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_1a8);
  uVar16 = (uint)(longlong)*(double *)(pcVar10 + 8);
  if (1 < (byte)(*pcVar10 - 1U)) {
    uVar16 = 0;
  }
  uVar18 = auRam001e241c._4_4_;
  if (auRam001e241c._4_4_ != 0) {
    uVar17 = popcnt(auRam001e241c._4_4_);
    if (uVar17 < 2) {
      uVar23 = uVar16 & auRam001e241c._4_4_ - 1;
    }
    else {
      uVar23 = uVar16;
      if (auRam001e241c._4_4_ <= uVar16) {
        uVar23 = uVar16 % auRam001e241c._4_4_;
      }
    }
    puVar21 = *(undefined4 **)(auRam001e241c._0_4_ + uVar23 * 4);
    if ((puVar21 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar21, piVar12 != (int *)0x0)) {
      do {
        uVar27 = piVar12[1];
        if (uVar16 == uVar27) {
          if (piVar12[2] == uVar16) goto code_r0x8026d444;
        }
        else {
          if (uVar17 < 2) {
            uVar27 = uVar27 & auRam001e241c._4_4_ - 1;
          }
          else if (auRam001e241c._4_4_ <= uVar27) {
            uVar27 = uVar27 % auRam001e241c._4_4_;
          }
          if (uVar23 != uVar27) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  piVar12 = (int *)export::_Znwm(0x14);
  piVar12[3] = 0;
  piVar12[4] = 0;
  piVar12[2] = uVar16;
  piVar12[1] = uVar16;
  *piVar12 = 0;
  if (fRam001e242c * (float)uVar18 < (float)(auRam001e241c._12_4_ + 1)) {
    uVar23 = 2;
    uVar17 = (uint)((uVar18 & uVar18 - 1) != 0 || uVar18 < 3) | uVar18 << 1;
    uVar27 = (uint)CEIL((float)(auRam001e241c._12_4_ + 1) / fRam001e242c);
    if (uVar17 <= uVar27) {
      uVar17 = uVar27;
    }
    if ((uVar17 != 1) && (uVar23 = uVar17, (uVar17 & uVar17 - 1) != 0)) {
      uVar23 = export::_ZNSt3__212__next_primeEm(uVar17);
      uVar18 = auRam001e241c._4_4_;
    }
    if (uVar18 < uVar23) {
code_r0x8026d212:
      if (0x3fffffff < uVar23) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      uVar8 = export::_Znwm(uVar23 << 2);
      bVar3 = false;
code_r0x8026d22a:
      iVar29 = auRam001e241c._0_4_;
      auRam001e241c._0_4_ = uVar8;
      if (iVar29 != 0) {
        unnamed_function_14769(iVar29);
      }
      auVar4 = auRam001e241c;
      iVar29 = auRam001e241c._0_4_;
      auRam001e241c._4_4_ = uVar23;
      auVar6 = auRam001e241c;
      if (!bVar3) {
        if (uVar23 << 2 != 0) {
          memory_fill(0,uVar23 << 2,0,auRam001e241c._0_4_);
        }
        auRam001e241c._8_4_ = auVar4._8_4_;
        piVar22 = auRam001e241c._8_4_;
        if (auRam001e241c._8_4_ != (int *)0x0) {
          uVar18 = auRam001e241c._8_4_[1];
          uVar17 = popcnt(uVar23);
          if (uVar17 < 2) {
            uVar18 = uVar18 & uVar23 - 1;
          }
          else if (uVar23 <= uVar18) {
            uVar18 = uVar18 % uVar23;
          }
          auRam001e241c = auVar6;
          *(undefined4 *)(auRam001e241c._0_4_ + uVar18 * 4) = 0x1e2424;
          piVar19 = (int *)*piVar22;
          auVar6 = auRam001e241c;
          if (piVar19 != (int *)0x0) {
            do {
              uVar27 = piVar19[1];
              if (uVar17 < 2) {
                uVar27 = uVar27 & uVar23 - 1;
              }
              else if (uVar23 <= uVar27) {
                uVar27 = uVar27 % uVar23;
              }
              piVar7 = piVar19;
              if (uVar27 != uVar18) {
                piVar20 = (int *)(iVar29 + uVar27 * 4);
                if (*piVar20 == 0) {
                  *piVar20 = (int)piVar22;
                  uVar18 = uVar27;
                }
                else {
                  *piVar22 = *piVar19;
                  *piVar19 = *(int *)*piVar20;
                  *(int **)*piVar20 = piVar19;
                  piVar7 = piVar22;
                }
              }
              piVar19 = (int *)*piVar7;
              piVar22 = piVar7;
              auVar6 = auRam001e241c;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
    }
    else {
      auVar6 = auRam001e241c;
      if (uVar23 < uVar18) {
        uVar17 = (uint)CEIL((float)auRam001e241c._12_4_ / fRam001e242c);
        if ((uVar18 < 3) || (uVar27 = popcnt(uVar18), 1 < uVar27)) {
          uVar17 = export::_ZNSt3__212__next_primeEm(uVar17);
        }
        else {
          iVar29 = clz(uVar17 - 1);
          if (1 < uVar17) {
            uVar17 = 1 << (0x20U - iVar29 & 0x1f);
          }
        }
        if (uVar23 <= uVar17) {
          uVar23 = uVar17;
        }
        auVar6 = auRam001e241c;
        if (uVar23 < uVar18) {
          if (uVar23 != 0) goto code_r0x8026d212;
          uVar23 = 0;
          uVar8 = 0;
          bVar3 = true;
          goto code_r0x8026d22a;
        }
      }
    }
    auRam001e241c = auVar6;
    uVar18 = auRam001e241c._4_4_;
    if ((auRam001e241c._4_4_ & auRam001e241c._4_4_ - 1) == 0) {
      uVar23 = auRam001e241c._4_4_ - 1 & uVar16;
    }
    else {
      uVar23 = uVar16;
      if (auRam001e241c._4_4_ <= uVar16) {
        uVar23 = uVar16 % auRam001e241c._4_4_;
      }
    }
  }
  iVar29 = auRam001e241c._0_4_;
  puVar21 = (undefined4 *)(auRam001e241c._0_4_ + uVar23 * 4);
  piVar22 = (int *)*puVar21;
  if (piVar22 == (int *)0x0) {
    iVar5 = (int)auRam001e241c._8_4_;
    *piVar12 = (int)auRam001e241c._8_4_;
    auRam001e241c._8_4_ = piVar12;
    *puVar21 = 0x1e2424;
    if (iVar5 != 0) {
      uVar23 = *(uint *)(iVar5 + 4);
      if ((uVar18 & uVar18 - 1) == 0) {
        uVar23 = uVar23 & uVar18 - 1;
      }
      else if (uVar18 <= uVar23) {
        uVar23 = uVar23 % uVar18;
      }
      *(int **)(iVar29 + uVar23 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar22;
    *piVar22 = (int)piVar12;
  }
  auRam001e241c._12_4_ = auRam001e241c._12_4_ + 1;
code_r0x8026d444:
  piVar11[1] = piVar11[1] + 1;
  piVar12[3] = (int)(piVar11 + 4);
  piVar22 = (int *)piVar12[4];
  piVar12[4] = (int)piVar11;
  if ((piVar22 != (int *)0x0) && (iVar29 = piVar22[1], piVar22[1] = iVar29 + -1, iVar29 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
    iVar29 = piVar22[2];
    if ((iVar29 == 0) || (piVar22[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  piVar11[1] = piVar11[1] + 1;
  puVar13 = (undefined4 *)export::_Znwm(8);
  iVar29 = iStack_1c;
  puVar21 = puStack_28;
  puVar13[1] = piVar11;
  *puVar13 = piVar11 + 4;
  uStack_20 = 0x8d9;
  iStack_1c = 0x17acc4;
  puStack_28 = puVar13;
  if (*(uint *)(iVar29 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar29 + 4) * 4))(puVar21);
  }
  iVar29 = piVar11[1];
  piVar11[1] = iVar29 + -1;
  if (iVar29 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar29 = piVar11[2];
    if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
code_r0x8026d55d:
  uStack_108 = 4;
  uStack_10c = 0x1439bf;
  uStack_1b0 = 0x4001439bf;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_1b0);
  uStack_91 = 0;
  auStack_9c[0] = 0;
  puVar15 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar15 = (undefined8 *)auStack_9c;
  }
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
  }
  else {
    iStack_80 = *(int *)(puVar15 + 1);
    uStack_88 = *puVar15;
  }
  uStack_110 = 1;
  uStack_114 = 0x12f853;
  uStack_1b8 = 0x10012f853;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_1b8);
  uStack_118 = 1;
  uStack_11c = 0x12f06b;
  uVar26 = *(undefined8 *)(pcVar10 + 8);
  cVar2 = *pcVar10;
  uStack_1c0 = 0x10012f06b;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_1c0);
  uStack_120 = 1;
  uStack_124 = 0x12e198;
  param4 = *(double *)(pcVar10 + 8);
  uStack_1c8 = 0x10012e198;
  uVar8 = (undefined4)uVar26;
  uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
  if (1 < (byte)(cVar2 - 1U)) {
    uVar8 = 0;
    uVar9 = 0;
  }
  if (1 < (byte)(*pcVar10 - 1U)) {
    param4 = 0.0;
  }
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_1c8);
  param5 = *(double *)(pcVar10 + 8);
  if (1 < (byte)(*pcVar10 - 1U)) {
    param5 = 0.0;
  }
  unnamed_function_3721(iVar14,&uStack_88,(double)CONCAT44(uVar9,uVar8),param4,param5,auStack_70);
  if (iStack_80 < 0) {
    unnamed_function_14769((undefined4)uStack_88);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if (iStack_c < 0) {
    unnamed_function_14769((undefined4)uStack_14);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  uVar8 = auStack_38._4_4_;
  if (auStack_38._4_4_ != 0) {
    iVar14 = auStack_38._4_4_;
    if (auStack_38._8_4_ != 0) {
      iVar14 = auStack_38._8_4_ * 0xc;
      do {
        iVar29 = uVar8 + iVar14;
        if (*(char *)(iVar29 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar29 + -0xc));
        }
        iVar14 = iVar14 + -0xc;
      } while (iVar14 != 0);
      iVar14 = auStack_38._4_4_;
    }
    auStack_38._8_4_ = (uVar8 - iVar14) / 0xc;
    unnamed_function_14769(iVar14);
  }
  if (auStack_38[3] < '\0') {
    unnamed_function_14769(auStack_48._8_4_);
  }
  if (iStack_64 < 0) {
    unnamed_function_14769(uStack_6c);
  }
  return;
}


