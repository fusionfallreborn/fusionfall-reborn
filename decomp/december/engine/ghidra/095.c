
/* F9500   WASM index 9500  Address 0x80969eec */

void unnamed_function_9500(int *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_9499
            (*puVar1,*(double *)(puVar1 + 2),*(double *)(puVar1 + 4),*(double *)(puVar1 + 6),
             *(double *)(puVar1 + 8));
  return;
}



/* F9501   WASM index 9501  Address 0x80969f10 */

undefined1 (*) [16] unnamed_function_9501(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x28);
  *(undefined8 *)pauVar1[2] = *(undefined8 *)param1[2];
  pauVar1[1] = param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F9502   WASM index 9502  Address 0x80969f3e */

undefined8 * unnamed_function_9502(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  return puVar1;
}



/* F9503   WASM index 9503  Address 0x80969fa4 */

void unnamed_function_9503(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x10);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F9504   WASM index 9504  Address 0x8096a018 */

undefined8 * unnamed_function_9504(undefined4 param1)

{
  undefined8 *param3;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 **ppuStack_48;
  undefined1 (**ppauStack_44) [16];
  undefined8 *puStack_40;
  int iStack_3c;
  uint auStack_34 [2];
  undefined1 uStack_29;
  undefined1 (*pauStack_28) [16];
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined8 uStack_18;
  int iStack_10;
  undefined1 (**ppauStack_8) [16];
  undefined8 *puStack_4;
  
  uVar11 = 0;
  param3 = (undefined8 *)export::_Znwm(0x80);
  *(undefined1 *)(param3 + 1) = uRam0013be22;
  *(undefined4 *)((int)param3 + 4) = uRam0013be1e;
  *(undefined8 *)((int)param3 + 0x14) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 5;
  *(undefined1 *)((int)param3 + 9) = 0;
  param3[4] = 0;
  *(undefined4 **)(param3 + 2) = (undefined4 *)((int)param3 + 0x14);
  *(undefined8 **)((int)param3 + 0x1c) = param3 + 4;
  *(undefined4 *)param3 = 0x1ca04c;
  *(undefined1 (*) [16])(param3 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *(undefined1 *)(param3 + 5) = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined8 *)((int)param3 + 0x54) = 0;
  *(undefined1 *)((int)param3 + 0x52) = 0;
  *(undefined2 *)(param3 + 10) = 0;
  *(undefined4 **)((int)param3 + 0x44) = puVar1;
  param3[0xe] = 0x3ff0000000000000;
  *(undefined4 *)((int)param3 + 0x65) = 0x90000;
  *(undefined4 **)(param3 + 8) = puVar1 + 3;
  *(ulonglong *)((int)param3 + 0x5c) = CONCAT44(uRam0013be1e,uRam0013be1a);
  *(undefined1 *)((int)param3 + 100) = uRam0013be22;
  piVar2 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar2 + 3) = 1;
  *piVar2 = 0x1745a4;
  *(int **)((int)param3 + 0x7c) = piVar2;
  piVar2[1] = 0;
  piVar2[2] = 1;
  *(int **)(param3 + 0xf) = piVar2 + 3;
  iStack_10 = 0;
  uStack_18 = 0;
  uVar3 = unnamed_function_10226();
  iVar4 = unnamed_function_7011(uVar3);
  if (iVar4 != 0) {
    do {
      uVar3 = unnamed_function_10226();
      pcVar5 = (char *)unnamed_function_7012(uVar3,uVar11);
      uStack_29 = 0;
      auStack_34[0] = auStack_34[0] & 0xffffff00;
      puVar6 = *(uint **)(pcVar5 + 0x10);
      if (*pcVar5 != '\x03') {
        puVar6 = auStack_34;
      }
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pauStack_28,*puVar6,puVar6[1]);
      }
      else {
        uVar7 = puVar6[2];
        uStack_20 = (undefined1)uVar7;
        uStack_1f = (undefined1)(uVar7 >> 8);
        uStack_1e = (undefined1)(uVar7 >> 0x10);
        cStack_1d = (char)(uVar7 >> 0x18);
        uVar12 = *(undefined8 *)puVar6;
        pauStack_28 = (undefined1 (*) [16])uVar12;
        uStack_24 = (undefined1)((ulonglong)uVar12 >> 0x20);
        uStack_23 = (undefined1)((ulonglong)uVar12 >> 0x28);
        uStack_22 = (undefined1)((ulonglong)uVar12 >> 0x30);
        uStack_21 = (undefined1)((ulonglong)uVar12 >> 0x38);
      }
      puStack_4 = (undefined8 *)((int)uStack_18 + uStack_18._4_4_ * 0xc);
      puStack_40 = &uStack_18;
      ppauStack_44 = &pauStack_28;
      ppuStack_48 = &puStack_4;
      if (uStack_18._4_4_ == iStack_10) {
        unnamed_function_378(&ppuStack_48);
        puVar10 = puStack_4;
      }
      else {
        *(uint *)(puStack_4 + 1) =
             CONCAT13(cStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,uStack_20)));
        *puStack_4 = CONCAT17(uStack_21,
                              CONCAT16(uStack_22,CONCAT15(uStack_23,CONCAT14(uStack_24,pauStack_28))
                                      ));
        pauStack_28 = (undefined1 (*) [16])0x0;
        uStack_24 = 0;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_21 = 0;
        uStack_20 = 0;
        uStack_1f = 0;
        uStack_1e = 0;
        cStack_1d = '\0';
        puVar10 = (undefined8 *)((int)puStack_4 + 0xc);
      }
      uStack_18 = CONCAT44(((int)puVar10 - (int)uStack_18) / 0xc,(int)uStack_18);
      if (cStack_1d < '\0') {
        unnamed_function_14769(pauStack_28);
      }
      uVar3 = unnamed_function_10226();
      uVar7 = unnamed_function_7011(uVar3);
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar7);
  }
  piVar2[2] = piVar2[2] + 1;
  iStack_3c = 0x1ca068;
  puStack_40 = (undefined8 *)0x28cb;
  ppuStack_48 = (undefined8 **)export::_Znwm(0xc);
  ppuStack_48[2] = (undefined8 *)piVar2;
  ppuStack_48[1] = (undefined8 *)(piVar2 + 3);
  *ppuStack_48 = param3;
  unnamed_function_11902(&uStack_18,&ppuStack_48,param3);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(ppuStack_48);
  }
  cStack_1d = '\x05';
  uStack_23 = 0;
  pauStack_28 = pauRam0012ece4;
  uStack_24 = uRam0012ece8;
  ppauStack_8 = &pauStack_28;
  puStack_4 = (undefined8 *)((int)param3 + 0x1c);
  unnamed_function_8710(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  *(undefined4 *)(uVar11 + 0x28) = 0x1ca078;
  *(undefined4 *)(uVar11 + 0x24) = 0x28cc;
  *(undefined4 *)(uVar11 + 0x34) = 0;
  iVar4 = *(int *)(uVar11 + 0x38);
  *(undefined4 *)(uVar11 + 0x38) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(uVar11 + 0x2c));
  }
  *(undefined4 *)(uVar11 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar11 + 0x34) = 0x1d5;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  cStack_1d = '\t';
  pauStack_28 = (undefined1 (*) [16])uRam0013fad9;
  uStack_24 = (undefined1)((ulonglong)uRam0013fad9 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam0013fad9 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam0013fad9 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam0013fad9 >> 0x38);
  uStack_20 = uRam0013fae1;
  uStack_1f = 0;
  ppauStack_8 = &pauStack_28;
  puStack_4 = (undefined8 *)((int)param3 + 0x1c);
  unnamed_function_8710(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  *(undefined4 *)(uVar11 + 0x28) = 0x1ca088;
  *(undefined4 *)(uVar11 + 0x24) = 0x28cd;
  *(undefined4 *)(uVar11 + 0x34) = 0;
  iVar4 = *(int *)(uVar11 + 0x38);
  *(undefined4 *)(uVar11 + 0x38) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(uVar11 + 0x2c));
  }
  *(undefined4 *)(uVar11 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar11 + 0x34) = 0x1d5;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  uStack_24 = 0;
  pauStack_28 = (undefined1 (*) [16])0x6e65706f;
  cStack_1d = '\x04';
  ppauStack_8 = &pauStack_28;
  puVar10 = param3 + 2;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cabc0;
  *(undefined4 *)(uVar11 + 0x24) = 0x28ce;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  uStack_20 = 0;
  pauStack_28 = (undefined1 (*) [16])0x6c436e6f;
  uStack_24 = 0x6f;
  uStack_23 = 0x73;
  uStack_22 = 0x65;
  uStack_21 = 100;
  cStack_1d = '\b';
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cabd0;
  *(undefined4 *)(uVar11 + 0x24) = 0x28cf;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_28)[0xb] = 0;
  *(ulonglong *)*pauStack_28 = CONCAT17((undefined1)uRam0013faea,uRam0013fae3);
  *(undefined4 *)(*pauStack_28 + 7) = uRam0013faea;
  uStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cabe0;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d0;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  uStack_20 = 0;
  pauStack_28 = (undefined1 (*) [16])0x6c69616d;
  uStack_24 = 0x4d;
  uStack_23 = 0x6f;
  uStack_22 = 100;
  uStack_21 = 0x65;
  cStack_1d = '\b';
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cabf0;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d1;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_28)[0xb] = 0;
  *(ulonglong *)*pauStack_28 = CONCAT17((undefined1)uRam00146fbc,uRam00146fb5);
  *(undefined4 *)(*pauStack_28 + 7) = uRam00146fbc;
  uStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cac00;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d2;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  uStack_20 = 0;
  pauStack_28 = (undefined1 (*) [16])0x73456e6f;
  uStack_24 = 99;
  uStack_23 = 0x61;
  uStack_22 = 0x70;
  uStack_21 = 0x65;
  cStack_1d = '\b';
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cac10;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d3;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  cStack_1d = '\a';
  pauStack_28 = pauRam0013d58c;
  uStack_24 = (undefined1)uRam0013d590;
  uStack_23 = (undefined1)((uint3)uRam0013d590 >> 8);
  uStack_22 = (undefined1)((uint3)uRam0013d590 >> 0x10);
  uStack_21 = 0;
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cac20;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d4;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_28)[0xb] = 0;
  *(ulonglong *)*pauStack_28 = CONCAT17((undefined1)uRam0014231a,uRam00142313);
  *(undefined4 *)(*pauStack_28 + 7) = uRam0014231a;
  uStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cac30;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d5;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_28)[0xc] = 0;
  *(undefined8 *)*pauStack_28 = uRam0014231f;
  *(undefined4 *)(*pauStack_28 + 8) = uRam00142327;
  uStack_24 = 0xc;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cac40;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d6;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_28)[0xd] = 0;
  *(ulonglong *)*pauStack_28 = CONCAT35(uRam001402f7,uRam001402f2);
  *(ulonglong *)(*pauStack_28 + 5) = CONCAT53(uRam001402fa,uRam001402f7);
  uStack_24 = 0xd;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cac50;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d7;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_28[1][0] = 0;
  *pauStack_28 = auRam00131ed4;
  uStack_24 = 0x10;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x20;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cac60;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d8;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_28)[0xd] = 0;
  *(ulonglong *)*pauStack_28 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)(*pauStack_28 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_24 = 0xd;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppauStack_8 = &pauStack_28;
  puStack_4 = puVar10;
  unnamed_function_8679(auStack_34,&puStack_4,ppauStack_8,&ppauStack_8);
  uVar11 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar4 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar11 + 0x28) = 0x1cacf0;
  *(undefined4 *)(uVar11 + 0x24) = 0x28d9;
  *(undefined8 **)(uVar11 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(pauStack_28);
  }
  iVar4 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    iVar8 = (int)uStack_18;
    if (uStack_18._4_4_ != 0) {
      iVar8 = uStack_18._4_4_ * 0xc;
      do {
        iVar9 = iVar8 + iVar4;
        if (*(char *)(iVar9 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
        }
        iVar8 = iVar8 + -0xc;
      } while (iVar8 != 0);
      iVar8 = (int)uStack_18;
    }
    uStack_18 = CONCAT44((iVar4 - iVar8) / 0xc,(int)uStack_18);
    unnamed_function_14769(iVar8);
  }
  iVar4 = piVar2[2];
  if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return param3;
}



/* F9505   WASM index 9505  Address 0x8096ae2c */

void unnamed_function_9505(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x50) = 1;
  }
  return;
}



/* F9506   WASM index 9506  Address 0x8096ae57 */

void unnamed_function_9506(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x50);
  return;
}



/* F9507   WASM index 9507  Address 0x8096ae8e */

void unnamed_function_9507(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x52);
  return;
}



/* F9509   WASM index 9509  Address 0x809838f0 */

void unnamed_function_9509(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = *param2;
  *(undefined2 *)(iVar1 + 0x51) = 0;
  if (*(int *)(iVar1 + 0x54) != 0) {
    unnamed_function_9532(*(int *)(iVar1 + 0x54),0);
  }
  if (*(int *)(iVar1 + 0x58) != 0) {
    unnamed_function_9533(*(int *)(iVar1 + 0x58),0);
  }
  unnamed_function_9463(iVar1 + 0x5c);
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar1 != 0) {
    unnamed_function_5583(iVar1);
  }
  iVar1 = unnamed_function_9639();
  if (iVar1 != 0) {
    unnamed_function_9697(iVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT416(0);
  *param1 = ZEXT416(0);
  return;
}



/* F9510   WASM index 9510  Address 0x8098398e */

void unnamed_function_9510(undefined1 *param1,int *param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)(*(byte *)(*param2 + 0x51) & *(byte *)(*param2 + 0x52) & 1);
  return;
}



/* F9511   WASM index 9511  Address 0x809839d1 */

void unnamed_function_9511(undefined1 *param1,int *param2,undefined4 param3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param2;
  if (*(char *)(iVar2 + 0x51) == '\x01') {
    if (*(char *)(iVar2 + 0x52) == '\0') {
      if (*(char **)(iVar2 + 0x54) == (char *)0x0) {
        uVar1 = 0x3ff00000;
      }
      else {
        uVar1 = 0x40000000;
        if (**(char **)(iVar2 + 0x54) == '\0') {
          uVar1 = 0x3ff00000;
        }
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xbff00000;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar1 << 0x20;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9512   WASM index 9512  Address 0x80983a5f */

void unnamed_function_9512(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int param1_00;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  iVar5 = *param2;
  iVar3 = unnamed_function_9639();
  if (((iVar3 == 0) || (param1_00 = *(int *)(iVar3 + 0x94), param1_00 == 0)) ||
     (*(char *)(*(int *)(param1_00 + 0x1c) + 0x62) == '\0')) {
    iVar5 = *(int *)(iVar5 + 0x58);
    if ((iVar5 != 0) &&
       (cVar1 = *(char *)(iVar5 + 0x3c), *(undefined2 *)(iVar5 + 0x3c) = 0,
       cVar1 != '\0' || (*(byte *)(iVar5 + 0x3d) & 1) != 0)) {
      unnamed_function_9555(iVar5);
    }
    if (iVar3 == 0) {
      sStack_6 = 0xa00;
      uStack_10 = uRam0013be2e;
      uStack_8 = uRam0013be36;
      _auStack_20 = ZEXT216(0);
      auStack_30 = ZEXT216(0);
      auStack_38[0] = 4;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT216(0);
      auStack_1c._0_4_ = puVar4;
      auStack_20 = (undefined1  [4])(puVar4 + 3);
      unnamed_function_11890(&uStack_10,auStack_38);
      uVar2 = auStack_1c._8_4_;
      if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_1c._0_4_;
      if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_30._12_4_;
      if (((int *)auStack_30._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      if (sStack_6 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    else {
      unnamed_function_9727(iVar3);
    }
  }
  else {
    unnamed_function_9907(param1_00,0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F9513   WASM index 9513  Address 0x80983cd5 */

void unnamed_function_9513(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9553(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9514   WASM index 9514  Address 0x80983d17 */

void unnamed_function_9514(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  
  param1_00 = *param2;
  unnamed_function_11889();
  *(undefined1 *)(param1_00 + 0x52) = 1;
  unnamed_function_9531(*(undefined4 *)(param1_00 + 0x58));
  unnamed_function_9533(*(undefined4 *)(param1_00 + 0x58),1);
  unnamed_function_9532(*(undefined4 *)(param1_00 + 0x54),0);
  *(undefined8 *)(param1_00 + 0x70) = 0;
  unnamed_function_9525(param1_00);
  unnamed_function_9553(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9515   WASM index 9515  Address 0x80983d8f */

void unnamed_function_9515(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9578(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9516   WASM index 9516  Address 0x80983dd2 */

void unnamed_function_9516(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [16];
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 param4;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  double param1_00;
  int iVar13;
  int iVar14;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [11];
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar5 = unnamed_function_7012(param3,0);
  param4 = unnamed_function_7012(param3,1);
  auVar3 = _auStack_28;
  if (iRam001f541c == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar13 != 0) {
    if (iRam001f541c == 0) {
      iVar14 = 0;
    }
    else {
      iVar14 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar14 == 0) {
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
    }
    else {
      auVar1._11_5_ = 0;
      auVar1._0_11_ = stack0xffffffdd;
      _auStack_28 = auVar1 << 0x28;
      auStack_28._0_4_ = 0x6c69616d;
      auVar1 = _auStack_28;
      uStack_1c = auVar3._12_4_;
      auStack_28 = auVar1._0_11_;
      cStack_1d = 4;
      unnamed_function_5465(auStack_50,iVar14,auStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
    }
    uStack_54 = 6;
    uStack_58 = 0x13da38;
    uStack_60 = 0x60013da38;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_60);
    _auStack_28 = *pauVar6;
    uStack_18 = *(undefined4 *)pauVar6[1];
    piStack_14 = *(int **)(pauVar6[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_c = *(int **)(pauVar6[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)pauVar6[2];
    piStack_4 = *(int **)(pauVar6[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    piVar2 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uStack_30._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = piVar2[2];
      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar14 = piStack_34[1], piStack_34[1] = iVar14 + -1, iVar14 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = piVar2[2];
      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar7 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = *(int *)(uVar7 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar7 + 8) = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar7 = unnamed_function_7012(auStack_28,0);
    uVar8 = unnamed_function_5754(uVar7);
    uVar7 = unnamed_function_7012(auStack_28,1);
    uVar9 = unnamed_function_5754(uVar7);
    uVar7 = unnamed_function_7012(auStack_28,2);
    uVar10 = unnamed_function_5754(uVar7);
    uVar7 = unnamed_function_7012(auStack_28,3);
    uVar11 = unnamed_function_5754(uVar7);
    if (uVar8 + uVar9 + uVar10 + uVar11 < 4) {
      if ((uVar11 & uVar8 & uVar9 & uVar10) == 0) {
        uVar11 = 3;
        if (uVar10 == 0) {
          uVar11 = 2;
        }
        if ((uVar8 & uVar9) == 0) {
          uVar11 = uVar8;
        }
        auStack_50._0_8_ = 0x400000000;
        auStack_50._0_4_ = 0x1314fc;
        uStack_68 = auStack_50._0_8_;
        uVar5 = unnamed_function_7014(uVar5,&uStack_68);
        iVar14 = unnamed_function_5749(uVar5);
        if (iVar14 == 0) {
          param1_00 = unnamed_function_5753(uVar5);
        }
        else {
          lVar12 = unnamed_function_5751(uVar5);
          param1_00 = (double)lVar12;
        }
        uVar5 = unnamed_function_5280(param1_00);
        in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
        unnamed_function_5581(iVar13,uVar5,uVar11,param4);
      }
      iVar13 = unnamed_function_9639();
      if (iVar13 != 0) {
        unnamed_function_9697(iVar13);
      }
    }
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9517   WASM index 9517  Address 0x80984247 */

void unnamed_function_9517(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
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
  if (iRam001f541c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar2 != 0) {
    unnamed_function_5582(iVar2,uVar1);
  }
  iVar2 = unnamed_function_9639();
  if (iVar2 != 0) {
    unnamed_function_9697(iVar2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9518   WASM index 9518  Address 0x809842d5 */

void unnamed_function_9518(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 *puStack_7c;
  longlong lStack_78;
  undefined8 *apuStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 *puStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined8 *)*param2;
  if (iRam001f541c == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar4 != 0) {
    puStack_30 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_30 + 0xc) = 0;
    *puStack_30 = uRam00147739;
    *(undefined4 *)(puStack_30 + 1) = uRam00147741;
    uStack_2c = -0x7fffffeffffffff4;
    iStack_4 = 0x1cac70;
    uStack_8 = 0x28da;
    unnamed_function_9460(&puStack_30,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(puStack_30);
    }
    iStack_14 = 0x1cac80;
    uStack_18 = 0x28db;
    uStack_40 = uRam00144f6e;
    uStack_38 = CONCAT22(0xa00,uRam00144f76);
    apuStack_20[0] = puVar3;
    unnamed_function_9460(&uStack_40,apuStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
    }
    if (uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    iStack_24 = 0x1cac90;
    uStack_2c = CONCAT44(0x28dc,(undefined4)uStack_2c);
    uStack_50 = uRam0014777d;
    uStack_48 = CONCAT22(0xa00,uRam00147785);
    puStack_30 = puVar3;
    unnamed_function_9460(&uStack_50,&puStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
    }
    if (uStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
    }
    iStack_34 = 0x1caca0;
    uStack_38 = 0x28dd;
    uStack_40 = CONCAT44(uStack_40._4_4_,puVar3);
    uStack_60 = uRam00132536;
    uStack_58 = CONCAT22(0xa00,uRam0013253e);
    unnamed_function_9460(&uStack_60,&uStack_40);
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))((undefined4)uStack_40);
    }
    if (uStack_58 < 0) {
      unnamed_function_14769((undefined4)uStack_60);
    }
    iStack_44 = 0x1cacb0;
    uStack_48 = 0x28de;
    uStack_60 = uRam0012e5ab;
    uStack_58 = CONCAT22(0xa00,uRam0012e5b3);
    unnamed_function_9460(&uStack_60,&uStack_50);
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((undefined4)uStack_50);
    }
    if (uStack_58 < 0) {
      unnamed_function_14769((undefined4)uStack_60);
    }
    uVar5 = *(undefined4 *)(puVar3 + 0xf);
    piVar6 = *(int **)((int)puVar3 + 0x7c);
    if (piVar6 == (int *)0x0) {
      puVar1 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar1 + 0xb) = 0;
      *puVar1 = CONCAT17((undefined1)uRam0012e61e,uRam0012e617);
      *(undefined4 *)((int)puVar1 + 7) = uRam0012e61e;
    }
    else {
      piVar6[2] = piVar6[2] + 1;
      puVar1 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar1 + 0xb) = 0;
      *puVar1 = CONCAT17((undefined1)uRam0012e61e,uRam0012e617);
      *(undefined4 *)((int)puVar1 + 7) = uRam0012e61e;
      piVar6[2] = piVar6[2] + 1;
    }
    uStack_88 = -0x7ffffff0;
    uStack_90 = CONCAT44(0xb,puVar1);
    iStack_54 = 0x1cacc0;
    uStack_58 = 0x28df;
    puVar2 = (undefined4 *)export::_Znwm(8);
    puVar2[1] = piVar6;
    *puVar2 = uVar5;
    uStack_60 = CONCAT44(uStack_60._4_4_,puVar2);
    unnamed_function_13444(iVar4,&uStack_90,&uStack_60,1);
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))((undefined4)uStack_60);
    }
    if (uStack_88 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
    }
    iStack_64 = 0x1cacd0;
    uStack_68 = 0x28e0;
    uStack_90 = uRam0013bf4e;
    uStack_88 = CONCAT22(0xa00,uRam0013bf56);
    apuStack_70[0] = puVar3;
    unnamed_function_9460(&uStack_90,apuStack_70);
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(apuStack_70[0]);
    }
    if (uStack_88 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
    }
    puStack_7c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_7c + 0xb) = 0;
    *puStack_7c = CONCAT17((undefined1)uRam00130c96,uRam00130c8f);
    *(undefined4 *)((int)puStack_7c + 7) = uRam00130c96;
    lStack_78 = -0x7fffffeffffffff5;
    iStack_84 = 0x1cace0;
    uStack_88 = 0x28e1;
    uStack_90 = CONCAT44(uStack_90._4_4_,puVar3);
    unnamed_function_9460(&puStack_7c,&uStack_90);
    if (*(uint *)(iStack_84 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))((undefined4)uStack_90);
    }
    if (lStack_78 < 0) {
      unnamed_function_14769(puStack_7c);
    }
    if ((piVar6 != (int *)0x0) &&
       ((iVar4 = piVar6[2], iVar4 == 0 || (piVar6[2] = iVar4 + -1, iVar4 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F9519   WASM index 9519  Address 0x809847fc */

undefined4 * unnamed_function_9519(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1ca04c;
  piVar1 = (int *)param1[0x1f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x67) < '\0') {
    unnamed_function_14769(param1[0x17]);
  }
  unnamed_function_9520(param1 + 0x16,0);
  unnamed_function_9521(param1 + 0x15,0);
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x11];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xf];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F9520   WASM index 9520  Address 0x809849fa */

void unnamed_function_9520(int *param1,int param2)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    unnamed_function_9530(param1_00);
    if (*(char *)(param1_00 + 0x9b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x90));
    }
    unnamed_function_12905(param1_00 + 0x6c);
    piVar1 = *(int **)(param1_00 + 100);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x5c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x54);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1_00 + 0x33) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x28));
    }
    piVar1 = *(int **)(param1_00 + 0x24);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x1c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x14);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9521   WASM index 9521  Address 0x80984c5a */

void unnamed_function_9521(int *param1,int param2)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    unnamed_function_9529(param1_00);
    piVar1 = *(int **)(param1_00 + 0x98);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1_00 + 0x87) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x7c));
    }
    if (*(char *)(param1_00 + 0x77) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x6c));
    }
    unnamed_function_12905(param1_00 + 0x4c);
    if (*(char *)(param1_00 + 0x4b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x40));
    }
    piVar1 = *(int **)(param1_00 + 0x3c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x34);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x2c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9522   WASM index 9522  Address 0x80984e28 */

void unnamed_function_9522(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9519(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9523   WASM index 9523  Address 0x80984e33 */

uint unnamed_function_9523(int param1)

{
  return (uint)*(byte *)(param1 + 0x51);
}



/* F9524   WASM index 9524  Address 0x80984e3b */

void unnamed_function_9524(int param1,double param2)

{
  double dVar1;
  
  if ((*(char *)(param1 + 0x51) == '\x01') && (*(double *)(param1 + 0x70) < 1.0)) {
    dVar1 = param2 * 3.0 + *(double *)(param1 + 0x70);
    if (1.0 <= dVar1) {
      dVar1 = 1.0;
    }
    *(double *)(param1 + 0x70) = dVar1;
    unnamed_function_9525(param1);
  }
  return;
}



/* F9525   WASM index 9525  Address 0x80984e93 */

void unnamed_function_9525(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  double dVar5;
  int iVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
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
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  dVar3 = 0.0;
  iVar6 = *(int *)(param1 + 0x54);
  if (iVar6 != 0) {
    if (*(double *)(param1 + 0x70) < 1.0) {
      dVar3 = *(double *)(param1 + 0x70) * -1.5707963267948966;
      dVar5 = unnamed_function_14710(dVar3);
      in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
      dVar3 = (dVar5 + 1.0) * -567.0;
    }
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    uStack_68 = 2;
    auStack_70[0] = 0x12f07f;
    _auStack_50 = ZEXT816(0);
    dStack_60 = dVar3;
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(iVar6 + 0x4c,&uStack_c,auStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  iVar6 = *(int *)(param1 + 0x58);
  if (iVar6 != 0) {
    dVar3 = 0.0;
    if (*(double *)(param1 + 0x70) < 1.0) {
      dVar3 = *(double *)(param1 + 0x70) * -1.5707963267948966;
      dVar5 = unnamed_function_14710(dVar3);
      in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
      dVar3 = (dVar5 + 1.0) * -582.0;
    }
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    puStack_40 = auStack_70;
    uStack_80 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    uStack_68 = 2;
    auStack_70[0] = 0x12f07f;
    _auStack_50 = ZEXT816(0);
    dStack_60 = dVar3;
    unnamed_function_5756(auStack_38,&uStack_80);
    unnamed_function_12909(iVar6 + 0x6c,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_1c[2];
      if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_24[2];
      if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_58._4_4_));
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F9526   WASM index 9526  Address 0x80985486 */

void unnamed_function_9526(int param1)

{
  if (*(int *)(param1 + 0x54) != 0) {
    unnamed_function_9527();
  }
  return;
}



/* F9527   WASM index 9527  Address 0x80985495 */

void unnamed_function_9527(void)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [8];
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  double dStack_110;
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
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  dVar2 = dRam001de1b8;
  dVar1 = dRam001de1b0;
  iVar4 = unnamed_function_9639();
  if (iVar4 != 0) {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam0013cdb3;
    uStack_8 = uRam0013cdbb;
    uStack_130 = 0;
    dStack_138 = dVar1 * 0.5 + -518.0;
    auStack_140[0] = 2;
    auStack_128 = ZEXT816(0);
    uStack_108 = 0;
    dStack_110 = dVar2 * 0.5 + -326.5;
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_e8 = 0x4082480000000000;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    uStack_c0 = 0x4084680000000000;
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
    unnamed_function_12909(iVar4 + 100,&uStack_10,auStack_38);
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
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piStack_24[2];
      if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar5 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar5 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    iVar4 = 0xa0;
    do {
      piVar5 = *(int **)(auStack_140 + iVar4 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_150 + iVar4 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&iStack_154 + iVar4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F9528   WASM index 9528  Address 0x80985af7 */

void unnamed_function_9528(int param1)

{
  int iVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int *piVar4;
  int iVar5;
  undefined4 param1_00;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar4 = *(int **)(param1 + 0x7c);
  *(undefined8 *)(param1 + 0x78) = 0;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_9463(param1 + 0x5c);
  if (iRam001f541c == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar5 != 0) {
    iVar1 = -0x14;
    do {
      param1_00 = *(undefined4 *)(iVar1 + 0x1cad14);
      uVar2 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar2) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 < 0xb) {
        uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
        ppppuVar3 = &pppuStack_c;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar3;
        uStack_8 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,param1_00,ppppuVar3);
      }
      *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
      unnamed_function_8733(iVar5 + 0x11c,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0);
  }
  if (*(int *)(param1 + 0x54) != 0) {
    unnamed_function_9529(*(int *)(param1 + 0x54));
    unnamed_function_9521(param1 + 0x54,0);
  }
  if (*(int *)(param1 + 0x58) != 0) {
    unnamed_function_9530(*(int *)(param1 + 0x58));
    unnamed_function_9520(param1 + 0x58,0);
  }
  return;
}



/* F9529   WASM index 9529  Address 0x80985c89 */

void unnamed_function_9529(int param1)

{
  int param2;
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 param1_00;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(char *)(param1 + 0x90) == '\0') {
    *(undefined1 *)(param1 + 0x90) = 1;
    piVar3 = *(int **)(param1 + 0x98);
    *(undefined8 *)(param1 + 0x94) = 0;
    if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar1 = unnamed_function_9639();
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x84) != 0) {
        param2 = 0;
        do {
          param1_00 = *(undefined4 *)(iVar1 + 0x84);
          export::_ZNSt3__29to_stringEi(auStack_1c,param2);
          puVar2 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_1c,0,0x1364af,0xb);
          uStack_8 = *(uint *)(puVar2 + 1);
          uStack_10 = *puVar2;
          *puVar2 = 0;
          *(undefined4 *)(puVar2 + 1) = 0;
          unnamed_function_9495(param1_00,&uStack_10);
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
          if (cStack_11 < '\0') {
            unnamed_function_14769(auStack_1c[0]);
          }
          param2 = param2 + 1;
        } while (param2 != 4);
      }
      uStack_8 = CONCAT13(9,(undefined3)uStack_8);
      uStack_10 = uRam0013cdb3;
      uStack_8 = CONCAT31((int3)(uStack_8 >> 8),uRam0013cdbb) & 0xffff00ff;
      unnamed_function_12912(iVar1 + 100,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    unnamed_function_12906(param1 + 0x4c);
  }
  return;
}



/* F9530   WASM index 9530  Address 0x80985e0b */

void unnamed_function_9530(int param1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 param1_00;
  int param2;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  param2 = 0;
  if (*(char *)(param1 + 0x9c) == '\0') {
    *(undefined1 *)(param1 + 0x9c) = 1;
    iVar1 = unnamed_function_9639();
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x84) != 0)) {
      do {
        param1_00 = *(undefined4 *)(iVar1 + 0x84);
        export::_ZNSt3__29to_stringEi(auStack_1c,param2);
        puVar2 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_1c,0,0x13649f,0xf);
        iStack_8 = *(int *)(puVar2 + 1);
        uStack_10 = *puVar2;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 1) = 0;
        unnamed_function_9495(param1_00,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        if (cStack_11 < '\0') {
          unnamed_function_14769(auStack_1c[0]);
        }
        param2 = param2 + 1;
      } while (param2 != 4);
    }
    unnamed_function_12906(param1 + 0x6c);
  }
  return;
}



/* F9531   WASM index 9531  Address 0x80985edb */

void unnamed_function_9531(int param1)

{
  int iVar1;
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined2 uStack_23;
  undefined1 uStack_21;
  char cStack_1d;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_5750(&uStack_28,0);
  unnamed_function_240(param1,&uStack_28);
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
  if (*(char *)(param1 + 0x33) < '\0') {
    **(undefined1 **)(param1 + 0x28) = 0;
    *(undefined4 *)(param1 + 0x2c) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x33) = 0;
    *(undefined1 *)(param1 + 0x28) = 0;
  }
  *(undefined8 *)(param1 + 0x34) = 0;
  cStack_1d = '\a';
  uStack_28 = uRam00133a1f;
  uStack_24 = (undefined1)uRam00133a23;
  uStack_23 = (undefined2)((uint3)uRam00133a23 >> 8);
  uStack_21 = 0;
  auStack_34[0] = 0;
  uStack_29 = 0;
  unnamed_function_9535(param1,&uStack_28,auStack_34);
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  uStack_24 = 0;
  uStack_28 = 0x79646f62;
  cStack_1d = '\x04';
  auStack_34[0] = 0;
  uStack_29 = 0;
  unnamed_function_9535(param1,&uStack_28,auStack_34);
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  *(undefined2 *)(param1 + 0x3c) = 0;
  unnamed_function_9536(param1);
  return;
}



/* F9532   WASM index 9532  Address 0x809860f2 */

void unnamed_function_9532(int param1,uint param2)

{
  ulonglong uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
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
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  uStack_3c = 1;
  uVar1 = (ulonglong)uStack_10 >> 0x20;
  uStack_10 = CONCAT44((uint)uVar1 & 0xffffff00,0x746f6f72);
  cStack_5 = '\x04';
  puStack_40 = auStack_70;
  uStack_80 = CONCAT44(1,puStack_40);
  uStack_58 = 0;
  uStack_68 = 1;
  auStack_70[0] = 0x14467c;
  _auStack_50 = ZEXT816(0);
  dStack_60 = (double)param2;
  unnamed_function_5756(auStack_38,&uStack_80);
  unnamed_function_12909(param1 + 0x4c,&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  iVar4 = unnamed_function_9639();
  if (iVar4 != 0) {
    uStack_74 = 1;
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam0013cdb3;
    uStack_8 = uRam0013cdbb;
    puStack_78 = auStack_70;
    uStack_88 = CONCAT44(1,puStack_78);
    uStack_58 = 0;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT816(0);
    dStack_60 = (double)param2;
    unnamed_function_5756(auStack_38,&uStack_88);
    unnamed_function_12909(iVar4 + 100,&uStack_10,auStack_38);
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
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piStack_24[2];
      if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F9533   WASM index 9533  Address 0x8098667b */

void unnamed_function_9533(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  char cStack_65;
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  char cStack_39;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_6c = 0;
  uStack_70 = 0x746f6f72;
  cStack_65 = '\x04';
  puStack_8 = auStack_38;
  uStack_f0 = CONCAT44(1,puStack_8);
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  auStack_30._8_8_ = (double)param2;
  auStack_30[0] = 1;
  auStack_38[0] = 0x14467c;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  unnamed_function_5756(auStack_d8,&uStack_f0);
  iVar4 = param1 + 0x6c;
  unnamed_function_12909(iVar4,&uStack_70,auStack_d8);
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar5 = *(int *)(auStack_b8._4_4_ + 8);
    if ((iVar5 == 0) || (*(int *)(auStack_b8._4_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 0x10) * 4))(auStack_b8._4_4_);
    }
  }
  piVar1 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar5 = *(int *)(auStack_c8._4_4_ + 8);
    if ((iVar5 == 0) || (*(int *)(auStack_c8._4_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 0x10) * 4))(auStack_c8._4_4_);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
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
  if (cStack_65 < '\0') {
    unnamed_function_14769(uStack_70);
  }
  if (param2 == 0) {
    *(undefined2 *)(param1 + 0x3c) = 0;
    cStack_39 = '\a';
    uStack_44 = uRam00133a1f;
    uStack_40 = (undefined1)uRam00133a23;
    uStack_3f = (undefined2)((uint3)uRam00133a23 >> 8);
    uStack_3d = 0;
    uStack_a4 = 1;
    uStack_d0 = 1;
    auStack_d8[0] = 0x134188;
    _auStack_c8 = ZEXT816(0);
    _auStack_b8 = ZEXT816(0);
    puStack_a8 = auStack_d8;
    uStack_f8 = CONCAT44(1,puStack_a8);
    unnamed_function_5756(auStack_a0,&uStack_f8);
    uVar3 = uStack_80;
    uStack_74 = 1;
    auStack_38[0] = 0x1336c1;
    auStack_30 = auStack_a0;
    uStack_20 = auStack_90._0_4_;
    piStack_1c = auStack_90._4_4_;
    uStack_18 = auStack_90._8_4_;
    piStack_14 = auStack_90._12_4_;
    uStack_80 = 0;
    uStack_10 = (undefined4)uVar3;
    piStack_c = (int *)((ulonglong)uVar3 >> 0x20);
    puStack_78 = auStack_38;
    uStack_100 = CONCAT44(1,puStack_78);
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(&uStack_70,&uStack_100);
    unnamed_function_12909(iVar4,&uStack_44,&uStack_70);
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(uStack_44);
    }
    uStack_e4 = 1;
    uStack_40 = 0;
    uStack_44 = 0x79646f62;
    cStack_39 = '\x04';
    puStack_e8 = auStack_d8;
    uStack_108 = CONCAT44(1,puStack_e8);
    uStack_d0 = 1;
    auStack_d8[0] = 0x134188;
    _auStack_c8 = ZEXT816(0);
    _auStack_b8 = ZEXT816(0);
    unnamed_function_5756(auStack_a0,&uStack_108);
    uVar3 = uStack_80;
    uStack_dc = 1;
    auStack_38[0] = 0x1336c1;
    auStack_30 = auStack_a0;
    uStack_20 = auStack_90._0_4_;
    piStack_1c = auStack_90._4_4_;
    uStack_18 = auStack_90._8_4_;
    piStack_14 = auStack_90._12_4_;
    uStack_80 = 0;
    uStack_10 = (undefined4)uVar3;
    piStack_c = (int *)((ulonglong)uVar3 >> 0x20);
    puStack_e0 = auStack_38;
    uStack_110 = CONCAT44(1,puStack_e0);
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(&uStack_70,&uStack_110);
    unnamed_function_12909(iVar4,&uStack_44,&uStack_70);
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piStack_4c[2];
      if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar4 = piStack_54[2];
      if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar4 = piStack_5c[2];
      if ((iVar4 == 0) || (piStack_5c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(uStack_44);
    }
  }
  return;
}



/* F9534   WASM index 9534  Address 0x809873e1 */

void unnamed_function_9534(int param1)

{
  undefined8 uVar1;
  uint param2;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  puVar6 = *(undefined1 **)(param1 + 0x54);
  *(undefined8 *)(puVar6 + 4) = 0;
  *puVar6 = 1;
  *(undefined2 *)(puVar6 + 0x10) = 0;
  if ((char)puVar6[0x4b] < '\0') {
    **(undefined1 **)(puVar6 + 0x40) = 0;
    *(undefined4 *)(puVar6 + 0x44) = 0;
  }
  else {
    puVar6[0x4b] = 0;
    puVar6[0x40] = 0;
  }
  if (iRam001f541c == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iRam001f541c + 0x25c);
  }
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar2;
  auStack_10 = (undefined1  [4])(puVar2 + 3);
  if ((iVar7 != 0) && (*(char *)(iVar7 + 0x30) == '\x01')) {
    uStack_34 = 4;
    uStack_38 = 0x13be3c;
    uStack_68 = 0x40013be3c;
    uVar3 = unnamed_function_7014(iVar7 + 8,&uStack_68);
    iVar7 = unnamed_function_7011(uVar3);
    if (iVar7 != 0) {
      param2 = 0;
      do {
        pauVar4 = (undefined1 (*) [16])unnamed_function_7012(uVar3,param2);
        auStack_90 = *pauVar4;
        uStack_50 = *(undefined4 *)pauVar4[1];
        iStack_4c = *(int *)(pauVar4[1] + 4);
        uVar1 = *(undefined8 *)pauVar4[1];
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_48 = *(undefined4 *)(pauVar4[1] + 8);
        iStack_44 = *(int *)(pauVar4[1] + 0xc);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        uStack_40 = *(undefined4 *)pauVar4[2];
        iStack_3c = *(int *)(pauVar4[2] + 4);
        uStack_70 = *(undefined8 *)pauVar4[2];
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        auStack_80._8_4_ = uStack_48;
        auStack_80._0_8_ = uVar1;
        auStack_80._12_4_ = iStack_44;
        auStack_60 = auStack_90;
        unnamed_function_7013(auStack_28,auStack_90);
        uVar5 = unnamed_function_7011(uVar3);
        param2 = param2 + 1;
      } while (param2 < uVar5);
    }
  }
  unnamed_function_240(*(int *)(param1 + 0x54) + 0x18,auStack_28);
  uVar3 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar7 + -1, iVar7 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar7 + -1, iVar7 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  unnamed_function_9537(*(undefined4 *)(param1 + 0x54),0);
  return;
}



/* F9535   WASM index 9535  Address 0x80987709 */

void unnamed_function_9535(int param1,undefined4 param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  auStack_c0[0] = 0x14147f;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    auStack_58._0_4_ = *(undefined4 *)(param3 + 1);
    uStack_60 = *param3;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  piStack_a4 = (int *)export::_Znwm(0x18);
  *piStack_a4 = 0x174328;
  piStack_a4[1] = 0;
  piStack_a4[2] = 0;
  piStack_a4[5] = auStack_58._0_4_;
  *(undefined8 *)(piStack_a4 + 3) = uStack_60;
  uStack_8c = 1;
  _auStack_a0 = ZEXT816(0);
  piStack_a8 = piStack_a4 + 3;
  puStack_90 = auStack_c0;
  uStack_c8 = CONCAT44(1,puStack_90);
  unnamed_function_5756(auStack_88,&uStack_c8);
  uStack_38 = uStack_68;
  uStack_2c = 1;
  uStack_60 = CONCAT44(uStack_60._4_4_,0x1336c1);
  auStack_58 = auStack_88;
  _auStack_48 = _auStack_78;
  uStack_68 = 0;
  puStack_30 = &uStack_60;
  uStack_d0 = CONCAT44(1,puStack_30);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_d0);
  unnamed_function_12909(param1 + 0x6c,param2,auStack_28);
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
  piVar1 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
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
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F9536   WASM index 9536  Address 0x80987c80 */

void unnamed_function_9536(int param1)

{
  undefined4 param2;
  int iVar1;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (iRam001f541c == 0) {
    param2 = 0;
  }
  else {
    param2 = *(undefined4 *)(iRam001f541c + 0x26c);
  }
  unnamed_function_5385(auStack_28,param2,0);
  unnamed_function_240(param1 + 0x40,auStack_28);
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
  return;
}



/* F9537   WASM index 9537  Address 0x80987dc1 */

void unnamed_function_9537(char *param1,int param2)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *****pppppuVar4;
  undefined4 ***pppuVar5;
  byte bVar6;
  undefined4 in_register_20000004;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 (*pauVar10) [16];
  double dVar11;
  longlong lVar12;
  char *pcVar13;
  uint uVar14;
  uint param3;
  int *piVar15;
  int iVar16;
  uint uVar17;
  undefined4 ******ppppppuVar18;
  undefined4 ***pppuVar19;
  uint uVar20;
  int iVar21;
  char cVar22;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [8];
  double dStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined1 auStack_1f8 [8];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined8 uStack_1d0;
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
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [8];
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [12];
  int *piStack_144;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 ***pppuStack_d0;
  char **ppcStack_c8;
  undefined4 uStack_c4;
  undefined4 *****pppppuStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  char **ppcStack_a4;
  int *piStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined2 uStack_87;
  undefined1 uStack_85;
  undefined4 *****pppppuStack_84;
  uint uStack_80;
  undefined4 ***pppuStack_7c;
  char **ppcStack_78;
  int *piStack_74;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined4 *****pppppuStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(int *)(param1 + 4) = param2;
  if (*param1 != '\x01') {
    if (iRam001f541c == 0) {
      iVar21 = 0;
    }
    else {
      iVar21 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar21 == 0) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uStack_68;
      _auStack_70 = auVar2 << 0x40;
      uStack_80 = 0;
      pppuStack_7c = (undefined4 ****)0x0;
      ppcStack_78 = (char **)0x0;
      piStack_74 = (int *)0x0;
      pcStack_90 = (char *)0x0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_87 = 0;
      uStack_85 = 0;
      pppppuStack_84 = (undefined4 ******)0x0;
    }
    else {
      uStack_28._4_4_ = (uint)((ulonglong)uStack_28 >> 0x20) & 0xffffff00;
      uStack_28 = CONCAT44(uStack_28._4_4_,0x6c69616d);
      uStack_20 = (undefined4 ****)CONCAT13(4,(undefined3)uStack_20);
      unnamed_function_5465(&pcStack_90,iVar21,&uStack_28);
      if ((int)uStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
    }
    uStack_16c = 4;
    uStack_170 = 0x130c1b;
    uStack_180 = 0x400130c1b;
    uVar9 = unnamed_function_7014(&pcStack_90,&uStack_180);
    iVar21 = param2;
    if (param2 < 1) {
      iVar21 = 0;
    }
    pauVar10 = (undefined1 (*) [16])unnamed_function_7012(uVar9,iVar21);
    auStack_100 = *pauVar10;
    iVar21 = *(int *)(pauVar10[1] + 4);
    auStack_f0 = *(undefined1 (*) [8])pauVar10[1];
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
    uStack_e8 = *(undefined4 *)(pauVar10[1] + 8);
    piStack_e4 = *(int **)(pauVar10[1] + 0xc);
    if (piStack_e4 != (int *)0x0) {
      *(int *)((int)piStack_e4 + 4) = *(int *)((int)piStack_e4 + 4) + 1;
    }
    iVar21 = *(int *)(pauVar10[2] + 4);
    uStack_e0 = *(undefined8 *)pauVar10[2];
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
    uVar9 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = *(int *)(uVar9 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar15 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar21 = piStack_74[1], piStack_74[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    pppuVar5 = pppuStack_7c;
    if (((undefined4 ****)pppuStack_7c != (undefined4 ****)0x0) &&
       (pppuVar19 = (undefined4 ***)pppuStack_7c[1],
       pppuStack_7c[1] = (undefined4 ***)((int)pppuVar19 + -1), pppuVar19 == (undefined4 ***)0x0)) {
      uVar7 = CONCAT44(in_register_20000004,pppuStack_7c);
      (**(code **)(ZEXT48((*pppuStack_7c)[2]) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      pppuVar19 = (undefined4 ***)pppuVar5[2];
      if ((pppuVar19 == (undefined4 ***)0x0) ||
         (pppuVar5[2] = (undefined4 ***)((int)pppuVar19 + -1), pppuVar19 == (undefined4 ***)0x0)) {
        uVar7 = CONCAT44(in_register_20000004,pppuVar5);
        (**(code **)(ZEXT48((*pppuVar5)[4]) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    if (-1 < param2) {
      iVar21 = unnamed_function_5754(auStack_100);
      if (iVar21 != 0) {
        uStack_174 = 5;
        uStack_178 = 0x12f51d;
        uStack_188 = 0x50012f51d;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(auStack_100,&uStack_188);
        auVar2 = auStack_140;
        auStack_140[8] = 0;
        auStack_140._0_8_ = 0x646165526c69616d;
        auVar3 = auStack_140;
        auStack_140._12_4_ = auVar2._12_4_;
        auStack_140._0_11_ = auVar3._0_11_;
        auStack_140[0xb] = 8;
        auStack_50 = *pauVar10;
        iVar21 = *(int *)(pauVar10[1] + 4);
        auStack_40 = *(undefined1 (*) [8])pauVar10[1];
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        }
        uStack_38 = *(undefined4 *)(pauVar10[1] + 8);
        piStack_34 = *(int **)(pauVar10[1] + 0xc);
        if (piStack_34 != (int *)0x0) {
          *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
        }
        iVar21 = *(int *)(pauVar10[2] + 4);
        uStack_30 = *(undefined8 *)pauVar10[2];
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        }
        uStack_8c = 1;
        pcStack_90 = auStack_50;
        uStack_190 = CONCAT44(1,pcStack_90);
        unnamed_function_5755(&uStack_28,&uStack_190);
        unnamed_function_9459(&pcStack_90,auStack_140,&uStack_28);
        uVar9 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar21 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar21 + -1,
           iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_70._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = *(int *)(uVar9 + 8);
          if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar15 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar21 = piStack_74[1], piStack_74[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piVar15[2];
          if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        pppuVar5 = pppuStack_7c;
        if (((undefined4 ****)pppuStack_7c != (undefined4 ****)0x0) &&
           (pppuVar19 = (undefined4 ***)pppuStack_7c[1],
           pppuStack_7c[1] = (undefined4 ***)((int)pppuVar19 + -1), pppuVar19 == (undefined4 ***)0x0
           )) {
          uVar7 = CONCAT44(in_register_20000004,pppuStack_7c);
          (**(code **)(ZEXT48((*pppuStack_7c)[2]) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          pppuVar19 = (undefined4 ***)pppuVar5[2];
          if ((pppuVar19 == (undefined4 ***)0x0) ||
             (pppuVar5[2] = (undefined4 ***)((int)pppuVar19 + -1), pppuVar19 == (undefined4 ***)0x0)
             ) {
            uVar7 = CONCAT44(in_register_20000004,pppuVar5);
            (**(code **)(ZEXT48((*pppuVar5)[4]) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_4 != (int *)0x0) &&
           (iVar21 = piStack_4[1], piStack_4[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piStack_4[2];
          if ((iVar21 == 0) || (piStack_4[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar21 = piStack_c[1], piStack_c[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piStack_c[2];
          if ((iVar21 == 0) || (piStack_c[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piStack_14[2];
          if ((iVar21 == 0) || (piStack_14[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar15 = uStack_30._4_4_;
        if ((uStack_30._4_4_ != (int *)0x0) &&
           (iVar21 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uStack_30._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piVar15[2];
          if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar15 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar21 = piStack_34[1], piStack_34[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piVar15[2];
          if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar9 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar21 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar21 + -1,
           iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_40._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = *(int *)(uVar9 + 8);
          if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if (auStack_140[0xb] < '\0') {
          unnamed_function_14769(auStack_140._0_4_);
        }
      }
    }
    piVar15 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,uStack_e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar15 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar21 = piStack_e4[1], piStack_e4[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar9 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,auStack_f0._4_4_));
      iVar21 = *(int *)(uVar9 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    goto code_r0x80989d62;
  }
  pcVar13 = param1 + 0x18;
  iVar21 = unnamed_function_7011(pcVar13);
  param1[0x10] = 0 < *(int *)(param1 + 8);
  iVar16 = *(int *)(param1 + 8) * 5;
  param1[0x11] = iVar16 + 5 < iVar21;
  iVar16 = *(int *)(param1 + 4) + iVar16;
  if (iVar21 <= iVar16) {
    param1[4] = -1;
    param1[5] = -1;
    param1[6] = -1;
    param1[7] = -1;
    goto code_r0x80989d62;
  }
  if (iVar16 < 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    pauVar10 = (undefined1 (*) [16])unnamed_function_7012(pcVar13,iVar16);
    auStack_50 = *pauVar10;
    iVar21 = *(int *)(pauVar10[1] + 4);
    auStack_40 = *(undefined1 (*) [8])pauVar10[1];
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar10[1] + 8);
    piStack_34 = *(int **)(pauVar10[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
    }
    iVar21 = *(int *)(pauVar10[2] + 4);
    uStack_30 = *(undefined8 *)pauVar10[2];
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
  }
  if (*(int *)(param1 + 4) < 0) {
    uStack_e0 = 0;
    _auStack_f0 = ZEXT816(0);
    auStack_100 = ZEXT816(0);
  }
  else {
    pauVar10 = (undefined1 (*) [16])unnamed_function_7012(pcVar13,*(int *)(param1 + 4));
    auStack_100 = *pauVar10;
    iVar21 = *(int *)(pauVar10[1] + 4);
    auStack_f0 = *(undefined1 (*) [8])pauVar10[1];
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
    uStack_e8 = *(undefined4 *)(pauVar10[1] + 8);
    piStack_e4 = *(int **)(pauVar10[1] + 0xc);
    if (piStack_e4 != (int *)0x0) {
      *(int *)((int)piStack_e4 + 4) = *(int *)((int)piStack_e4 + 4) + 1;
    }
    iVar21 = *(int *)(pauVar10[2] + 4);
    uStack_e0 = *(undefined8 *)pauVar10[2];
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
  }
  iVar21 = unnamed_function_5754(auStack_50);
  if ((iVar21 == 0) || (iVar21 = unnamed_function_5754(auStack_100), iVar21 == 0)) {
code_r0x809880ca:
    if (param1[0x4b] < '\0') {
      **(undefined1 **)(param1 + 0x40) = 0;
      param1[0x44] = '\0';
      param1[0x45] = '\0';
      param1[0x46] = '\0';
      param1[0x47] = '\0';
    }
    else {
      param1[0x4b] = '\0';
      param1[0x40] = '\0';
    }
    param1[4] = -1;
    param1[5] = -1;
    param1[6] = -1;
    param1[7] = -1;
  }
  else {
    uStack_104 = 4;
    uStack_108 = 0x145107;
    uStack_198 = 0x400145107;
    uVar9 = unnamed_function_7014(auStack_50,&uStack_198);
    iVar21 = unnamed_function_5749(uVar9);
    if (iVar21 == 0) {
      dVar11 = unnamed_function_5753(uVar9);
    }
    else {
      lVar12 = unnamed_function_5751(uVar9);
      dVar11 = (double)lVar12;
    }
    iVar21 = unnamed_function_5280(dVar11);
    in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
    if (iVar21 != 1) {
      uStack_10c = 4;
      uStack_110 = 0x145107;
      uStack_1a0 = 0x400145107;
      uVar9 = unnamed_function_7014(auStack_50,&uStack_1a0);
      iVar21 = unnamed_function_5749(uVar9);
      if (iVar21 == 0) {
        dVar11 = unnamed_function_5753(uVar9);
      }
      else {
        lVar12 = unnamed_function_5751(uVar9);
        dVar11 = (double)lVar12;
      }
      iVar21 = unnamed_function_5280(dVar11);
      in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
      if (iVar21 != 2) goto code_r0x809880ca;
    }
    uStack_114 = 4;
    uStack_118 = 0x145107;
    uStack_1a8 = 0x400145107;
    pcVar13 = (char *)unnamed_function_7014(auStack_50,&uStack_1a8);
    if (*pcVar13 != '\x02') goto code_r0x809880ca;
    iVar21 = unnamed_function_9637(auStack_100);
    uStack_158 = 0;
    auStack_168[0] = 2;
    _auStack_150 = ZEXT816(0);
    dStack_160 = (double)iVar21;
    iVar21 = unnamed_function_5749(auStack_168);
    if (iVar21 == 0) {
      dVar11 = unnamed_function_5753(auStack_168);
    }
    else {
      lVar12 = unnamed_function_5751(auStack_168);
      dVar11 = (double)lVar12;
    }
    iVar21 = unnamed_function_5280(dVar11);
    uStack_210 = 0;
    auStack_220[0] = 2;
    _auStack_208 = ZEXT816(0);
    dStack_218 = (double)iVar21;
    in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
    unnamed_function_5011(auStack_1f8,auStack_220);
    piVar15 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_1fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar9 = auStack_208._4_4_;
    if (((int *)auStack_208._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,auStack_208._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = *(int *)(uVar9 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar15 = uStack_210._4_4_;
    if ((uStack_210._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,uStack_210._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    iVar21 = unnamed_function_5754(auStack_1f8);
    if (iVar21 == 0) {
      uStack_120 = 0;
      _auStack_130 = ZEXT816(0);
      auStack_140 = ZEXT816(0);
    }
    else {
      uStack_224 = 4;
      uStack_228 = 0x13a0d4;
      uStack_230 = 0x40013a0d4;
      uVar9 = unnamed_function_7014(auStack_1f8,&uStack_230);
      unnamed_function_5017(auStack_220,uVar9);
      unnamed_function_5025(auStack_140,auStack_220,0x1672ef,0);
      piVar15 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piStack_1fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = piVar15[2];
        if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      uVar9 = auStack_208._4_4_;
      if (((int *)auStack_208._4_4_ != (int *)0x0) &&
         (iVar21 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar21 + -1,
         iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,auStack_208._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = *(int *)(uVar9 + 8);
        if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar15 = uStack_210._4_4_;
      if ((uStack_210._4_4_ != (int *)0x0) &&
         (iVar21 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uStack_210._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = piVar15[2];
        if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
    }
    piVar15 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar21 = piStack_1d4[1], piStack_1d4[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_1d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar15 = piStack_1dc;
    if ((piStack_1dc != (int *)0x0) &&
       (iVar21 = piStack_1dc[1], piStack_1dc[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_1dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar15 = uStack_1e8._4_4_;
    if ((uStack_1e8._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,uStack_1e8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    iVar21 = unnamed_function_5754(auStack_140);
    if (iVar21 == 0) {
      uStack_54 = (undefined4 ****)CONCAT13(7,(undefined3)uStack_54);
      pppppuStack_5c = ppppppuRam0013a196;
      uStack_58 = (uint)uRam0013a19a;
      uStack_80 = 0;
      pppuStack_7c = (undefined4 ****)0x0;
      uStack_88 = 3;
      pcStack_90 = (char *)0x131357;
      piStack_74 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_74 + 0x17) = 0;
      *piStack_74 = 0x174328;
      piStack_74[1] = 0;
      piStack_74[2] = 0;
      *(undefined1 *)(piStack_74 + 3) = 0;
      piStack_a0 = (int *)0x1;
      _auStack_70 = ZEXT816(0);
      ppcStack_78 = (char **)(piStack_74 + 3);
      ppcStack_a4 = &pcStack_90;
      uStack_1b0 = CONCAT44(1,ppcStack_a4);
      unnamed_function_5756(&uStack_28,&uStack_1b0);
      unnamed_function_12909(param1 + 0x4c,&pppppuStack_5c,&uStack_28);
      if ((piStack_4 != (int *)0x0) &&
         (iVar21 = piStack_4[1], piStack_4[1] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = piStack_4[2];
        if ((iVar21 == 0) || (piStack_4[2] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) &&
         (iVar21 = piStack_c[1], piStack_c[1] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = piStack_c[2];
        if ((iVar21 == 0) || (piStack_c[2] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = piStack_14[2];
        if ((iVar21 == 0) || (piStack_14[2] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar15 = uStack_68._4_4_;
      if ((uStack_68._4_4_ != (int *)0x0) &&
         (iVar21 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = piVar15[2];
        if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      uVar9 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar21 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar21 + -1,
         iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,auStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = *(int *)(uVar9 + 8);
        if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar15 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar21 = piStack_74[1], piStack_74[1] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar21 = piVar15[2];
        if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      if ((int)uStack_54 < 0) {
        unnamed_function_14769(pppppuStack_5c);
      }
      param1[0x78] = '\0';
      if (param1[0x77] < '\0') {
        **(undefined1 **)(param1 + 0x6c) = 0;
        param1[0x70] = '\0';
        param1[0x71] = '\0';
        param1[0x72] = '\0';
        param1[0x73] = '\0';
      }
      else {
        param1[0x77] = '\0';
        param1[0x6c] = '\0';
      }
    }
    else {
      uStack_94 = 3;
      uStack_98 = 0x12eab4;
      uStack_1b8 = 0x30012eab4;
      uVar9 = unnamed_function_7014(auStack_140,&uStack_1b8);
      unnamed_function_5761(&pppppuStack_5c,uVar9);
      uVar14 = (uint)param1[0x77];
      bVar6 = uStack_54._3_1_;
      if (param1[0x78] == '\0') {
        uVar20 = (uint)uStack_54._3_1_;
code_r0x8098890c:
        param1[0x78] = '\x01';
        pcVar13 = param1 + 0x6c;
        cVar22 = (char)uVar20;
        if ((int)uVar14 < 0) {
          ppppppuVar18 = (undefined4 ******)pppppuStack_5c;
          if (-1 < cVar22) {
            ppppppuVar18 = &pppppuStack_5c;
          }
          uVar14 = uStack_58;
          if (-1 < cVar22) {
            uVar14 = uVar20 & 0xff;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (pcVar13,ppppppuVar18,uVar14);
        }
        else if (cVar22 < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (pcVar13,pppppuStack_5c,uStack_58);
        }
        else {
          *(undefined4 *****)(param1 + 0x74) = uStack_54;
          *(ulonglong *)pcVar13 = CONCAT44(uStack_58,pppppuStack_5c);
        }
        uStack_a8 = 6;
        uStack_ac = 0x13b139;
        uStack_1c0 = 0x60013b139;
        uVar9 = unnamed_function_7014(auStack_140,&uStack_1c0);
        iVar21 = unnamed_function_5754(uVar9);
        if (iVar21 == 0) {
          ppcStack_a4 = (char **)((uint)ppcStack_a4 & 0xffffff00);
          uStack_9c = uStack_9c & 0xffffff;
        }
        else {
          uStack_b0 = 6;
          uStack_b4 = 0x13b139;
          uStack_1c8 = 0x60013b139;
          uVar9 = unnamed_function_7014(auStack_140,&uStack_1c8);
          unnamed_function_5761(&ppcStack_a4,uVar9);
        }
        uStack_b8 = CONCAT13(7,(undefined3)uStack_b8);
        pppppuStack_c0 = ppppppuRam0013a196;
        uStack_bc = (uint)uRam0013a19a;
        pcStack_90 = (char *)0x131357;
        if ((int)uStack_54 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,pppppuStack_5c,uStack_58);
        }
        else {
          uStack_20 = uStack_54;
          uStack_28 = CONCAT44(uStack_58,pppppuStack_5c);
        }
        uStack_80 = 0;
        pppuStack_7c = (undefined4 ****)0x0;
        uStack_88 = 3;
        piStack_74 = (int *)export::_Znwm(0x18);
        *piStack_74 = 0x174328;
        piStack_74[1] = 0;
        piStack_74[2] = 0;
        piStack_74[5] = (int)uStack_20;
        *(undefined8 *)(piStack_74 + 3) = uStack_28;
        uStack_c4 = 1;
        _auStack_70 = ZEXT816(0);
        ppcStack_78 = (char **)(piStack_74 + 3);
        ppcStack_c8 = &pcStack_90;
        uStack_1d0 = CONCAT44(1,ppcStack_c8);
        unnamed_function_5756(&uStack_28,&uStack_1d0);
        unnamed_function_12909(param1 + 0x4c,&pppppuStack_c0,&uStack_28);
        if ((piStack_4 != (int *)0x0) &&
           (iVar21 = piStack_4[1], piStack_4[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piStack_4[2];
          if ((iVar21 == 0) || (piStack_4[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar21 = piStack_c[1], piStack_c[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piStack_c[2];
          if ((iVar21 == 0) || (piStack_c[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piStack_14[2];
          if ((iVar21 == 0) || (piStack_14[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar15 = uStack_68._4_4_;
        if ((uStack_68._4_4_ != (int *)0x0) &&
           (iVar21 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uStack_68._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piVar15[2];
          if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar9 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar21 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar21 + -1,
           iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_70._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = *(int *)(uVar9 + 8);
          if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar15 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar21 = piStack_74[1], piStack_74[1] = iVar21 + -1, iVar21 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar21 = piVar15[2];
          if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        if (uStack_b8 < 0) {
          unnamed_function_14769(pppppuStack_c0);
        }
        uVar9 = *(undefined4 *)(param1 + 0x94);
        piVar15 = *(int **)(param1 + 0x98);
        if (piVar15 != (int *)0x0) {
          piVar15[2] = piVar15[2] + 1;
        }
        if ((int)uStack_54 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_d8,pppppuStack_5c,uStack_58);
        }
        else {
          pppuStack_d0 = uStack_54;
          uStack_d8 = CONCAT44(uStack_58,pppppuStack_5c);
        }
        pppppuStack_c0 = (undefined4 *****)export::_Znwm(0xc);
        uStack_b8 = 1;
        if ((int)pppuStack_d0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pppppuStack_c0,(undefined4)uStack_d8,uStack_d8._4_4_);
        }
        else {
          pppppuStack_c0[2] = (undefined4 ****)pppuStack_d0;
          *(undefined8 *)pppppuStack_c0 = uStack_d8;
        }
        uStack_88 = SUB41(piVar15,0);
        uStack_87 = (undefined2)((uint)piVar15 >> 8);
        uStack_85 = (undefined1)((uint)piVar15 >> 0x18);
        uStack_bc = 1;
        if (piVar15 != (int *)0x0) {
          piVar15[2] = piVar15[2] + 1;
        }
        pcStack_90 = param1;
        uStack_8c = uVar9;
        if ((int)uStack_54 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppppuStack_84,pppppuStack_5c,uStack_58);
        }
        else {
          pppuStack_7c = uStack_54;
          pppppuStack_84 = pppppuStack_5c;
          uStack_80 = uStack_58;
        }
        if ((int)uStack_9c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&ppcStack_78,ppcStack_a4,piStack_a0);
        }
        else {
          auStack_70._0_4_ = uStack_9c;
          ppcStack_78 = ppcStack_a4;
          piStack_74 = piStack_a0;
        }
        iStack_1c = 0x1ca5d0;
        uStack_20 = (undefined4 ****)0x28fa;
        puVar8 = (undefined4 *)export::_Znwm(0x24);
        *puVar8 = pcStack_90;
        *(ulonglong *)(puVar8 + 1) =
             CONCAT17(uStack_85,CONCAT25(uStack_87,CONCAT14(uStack_88,uStack_8c)));
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_87 = 0;
        uStack_85 = 0;
        if ((int)pppuStack_7c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar8 + 3,pppppuStack_84,uStack_80);
        }
        else {
          puVar8[5] = pppuStack_7c;
          *(ulonglong *)(puVar8 + 3) = CONCAT44(uStack_80,pppppuStack_84);
        }
        if (auStack_70[3] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar8 + 6,ppcStack_78,piStack_74);
        }
        else {
          puVar8[8] = auStack_70._0_4_;
          *(ulonglong *)(puVar8 + 6) = CONCAT44(piStack_74,ppcStack_78);
        }
        uStack_28 = CONCAT44(uStack_28._4_4_,puVar8);
        uVar7 = CONCAT44(in_register_20000004,&pppppuStack_c0);
        unnamed_function_11902(&pppppuStack_c0,&uStack_28,*(undefined4 *)(param1 + 0x68));
        if (*(uint *)(iStack_1c + 4) != 0) {
          uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),(undefined4)uStack_28);
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uVar7);
        }
        if (auStack_70[3] < '\0') {
          uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),ppcStack_78);
          unnamed_function_14769(ppcStack_78);
        }
        if ((int)pppuStack_7c < 0) {
          uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),pppppuStack_84);
          unnamed_function_14769(pppppuStack_84);
        }
        piVar1 = (int *)CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88));
        if ((piVar1 != (int *)0x0) &&
           ((iVar21 = piVar1[2], iVar21 == 0 || (piVar1[2] = iVar21 + -1, iVar21 == 0)))) {
          uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar7);
        }
        pppppuVar4 = pppppuStack_c0;
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if (pppppuStack_c0 != (undefined4 *****)0x0) {
          if (uStack_bc != 0) {
            iVar21 = uStack_bc * 0xc;
            do {
              if (*(char *)((int)pppppuVar4 + iVar21 + -1) < '\0') {
                uVar9 = *(undefined4 *)((int)pppppuVar4 + iVar21 + -0xc);
                uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),uVar9);
                unnamed_function_14769(uVar9);
              }
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
              iVar21 = iVar21 + -0xc;
            } while (iVar21 != 0);
          }
          uStack_bc = ((int)pppppuVar4 - (int)pppppuStack_c0) / 0xc;
          unnamed_function_14769(pppppuStack_c0);
        }
        if ((int)pppuStack_d0 < 0) {
          unnamed_function_14769((undefined4)uStack_d8);
        }
        if ((piVar15 != (int *)0x0) &&
           ((iVar21 = piVar15[2], iVar21 == 0 || (piVar15[2] = iVar21 + -1, iVar21 == 0)))) {
          uVar7 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
        if ((int)uStack_9c < 0) {
          unnamed_function_14769(ppcStack_a4);
        }
        bVar6 = uStack_54._3_1_;
      }
      else {
        param3 = *(uint *)(param1 + 0x70);
        if (-1 < (int)uVar14) {
          param3 = uVar14;
        }
        uVar20 = (uint)(char)uStack_54._3_1_;
        uVar17 = uStack_58;
        if (-1 < (int)uVar20) {
          uVar17 = uVar20;
        }
        if (param3 != uVar17) goto code_r0x8098890c;
        pcVar13 = *(char **)(param1 + 0x6c);
        if (-1 < (int)uVar14) {
          pcVar13 = param1 + 0x6c;
        }
        ppppppuVar18 = (undefined4 ******)pppppuStack_5c;
        if (-1 < (int)uVar20) {
          ppppppuVar18 = &pppppuStack_5c;
        }
        iVar21 = unnamed_function_14743(pcVar13,ppppppuVar18,param3);
        if (iVar21 != 0) goto code_r0x8098890c;
      }
      if ((char)bVar6 < '\0') {
        unnamed_function_14769(pppppuStack_5c);
      }
    }
    piVar15 = uStack_120._4_4_;
    if ((uStack_120._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,uStack_120._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar15 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar21 = piStack_124[1], piStack_124[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar9 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,auStack_130._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = *(int *)(uVar9 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar15 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar21 = piStack_144[1], piStack_144[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar9 = auStack_150._4_4_;
    if (((int *)auStack_150._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,auStack_150._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = *(int *)(uVar9 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar15 = uStack_158._4_4_;
    if ((uStack_158._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,uStack_158._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar21 = piVar15[2];
      if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    iVar21 = unnamed_function_5754(auStack_100);
    if (iVar21 == 0) {
code_r0x80989360:
      pcStack_90 = (char *)((uint)pcStack_90 & 0xffffff00);
      uStack_85 = 0;
    }
    else {
      piStack_1d4 = (int *)0x4;
      uStack_1d8 = 0x12ebad;
      uStack_1e8 = 0x40012ebad;
      uVar9 = unnamed_function_7014(auStack_100,&uStack_1e8);
      iVar21 = unnamed_function_5754(uVar9);
      if (iVar21 == 0) goto code_r0x80989360;
      piStack_1dc = (int *)0x4;
      uStack_1e0 = 0x12ebad;
      uStack_1f0 = 0x40012ebad;
      uVar9 = unnamed_function_7014(auStack_100,&uStack_1f0);
      unnamed_function_5761(&pcStack_90,uVar9);
    }
    if (param1[0x4b] < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
    }
    *(uint *)(param1 + 0x48) = CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88));
    *(ulonglong *)(param1 + 0x40) = CONCAT44(uStack_8c,pcStack_90);
  }
  piVar15 = uStack_e0._4_4_;
  if ((uStack_e0._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    uVar7 = CONCAT44(in_register_20000004,uStack_e0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar21 = piVar15[2];
    if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar15 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar21 = piStack_e4[1], piStack_e4[1] = iVar21 + -1, iVar21 == 0)) {
    uVar7 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar21 = piVar15[2];
    if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar9 = auStack_f0._4_4_;
  if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    uVar7 = CONCAT44(in_register_20000004,auStack_f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar21 = *(int *)(uVar9 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,uVar9);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar15 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    uVar7 = CONCAT44(in_register_20000004,uStack_30._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar21 = piVar15[2];
    if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar15 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar21 = piStack_34[1], piStack_34[1] = iVar21 + -1, iVar21 == 0)) {
    uVar7 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar21 = piVar15[2];
    if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar9 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_40._4_4_));
    iVar21 = *(int *)(uVar9 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
code_r0x80989d62:
  unnamed_function_11889();
  unnamed_function_9554(param1);
  return;
}



/* F9538   WASM index 9538  Address 0x80989d74 */

void unnamed_function_9538(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *(int *)(*param1 + 0x68);
  unnamed_function_11889();
  *(undefined1 *)(param1_00 + 0x52) = 1;
  unnamed_function_9531(*(undefined4 *)(param1_00 + 0x58));
  unnamed_function_9533(*(undefined4 *)(param1_00 + 0x58),1);
  unnamed_function_9532(*(undefined4 *)(param1_00 + 0x54),0);
  *(undefined8 *)(param1_00 + 0x70) = 0;
  unnamed_function_9525(param1_00);
  unnamed_function_9553(param1_00);
  return;
}



/* F9539   WASM index 9539  Address 0x80989db9 */

void unnamed_function_9539(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  pcVar1 = (char *)*param1;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *puStack_c = CONCAT17((undefined1)uRam00166da1,uRam00166d9a);
  *(undefined4 *)((int)puStack_c + 7) = uRam00166da1;
  lStack_8 = -0x7fffffeffffffff5;
  unnamed_function_9296(&puStack_c);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  if (*pcVar1 == '\0') {
    unnamed_function_9534(*(undefined4 *)(pcVar1 + 0x68));
  }
  return;
}



/* F9540   WASM index 9540  Address 0x80989e45 */

void unnamed_function_9540(undefined4 *param1,undefined4 param2)

{
  char *param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  param1_00 = (char *)*param1;
  if (*param1_00 == '\x01') {
    if (param1_00[0x4b] < '\0') {
      **(undefined1 **)(param1_00 + 0x40) = 0;
      param1_00[0x44] = '\0';
      param1_00[0x45] = '\0';
      param1_00[0x46] = '\0';
      param1_00[0x47] = '\0';
    }
    else {
      param1_00[0x4b] = '\0';
      param1_00[0x40] = '\0';
    }
    param1_00[0xc] = '\x01';
    param1_00[0xd] = '\0';
    param1_00[0xe] = '\0';
    param1_00[0xf] = '\0';
    param1_00[4] = '\0';
    param1_00[5] = '\0';
    param1_00[6] = '\0';
    param1_00[7] = '\0';
    param1_00[0x10] = '\0';
    param1_00[0x11] = '\0';
    *param1_00 = '\0';
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam00166da1,uRam00166d9a);
    *(undefined4 *)((int)puStack_c + 7) = uRam00166da1;
    lStack_8 = -0x7fffffeffffffff5;
    unnamed_function_9296(&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    unnamed_function_9567(*(undefined4 *)(param1_00 + 0xc));
    unnamed_function_9554(param1_00);
  }
  return;
}



/* F9541   WASM index 9541  Address 0x80989f21 */

void unnamed_function_9541(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  iVar3 = *param1;
  uStack_10 = 0x6261546564697567;
  cStack_5 = '\b';
  uStack_8 = 0;
  auStack_70[0] = 0x131357;
  if (iRam001f1658 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,uRam001f1650,uRam001f1654);
  }
  else {
    iStack_30 = iRam001f1658;
    uStack_38 = CONCAT44(uRam001f1654,uRam001f1650);
  }
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  piStack_54[5] = iStack_30;
  *(undefined8 *)(piStack_54 + 3) = uStack_38;
  uStack_3c = 1;
  _auStack_50 = ZEXT816(0);
  piStack_58 = piStack_54 + 3;
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  unnamed_function_5756(&uStack_38,&uStack_78);
  unnamed_function_12909(iVar3 + 0x4c,&uStack_10,&uStack_38);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9542   WASM index 9542  Address 0x8098a25e */

void unnamed_function_9542(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  iVar3 = *param1;
  uStack_10 = 0x6261546564697567;
  cStack_5 = '\b';
  uStack_8 = 0;
  auStack_70[0] = 0x131357;
  if (iRam001f164c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,uRam001f1644,uRam001f1648);
  }
  else {
    iStack_30 = iRam001f164c;
    uStack_38 = CONCAT44(uRam001f1648,uRam001f1644);
  }
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  piStack_54[5] = iStack_30;
  *(undefined8 *)(piStack_54 + 3) = uStack_38;
  uStack_3c = 1;
  _auStack_50 = ZEXT816(0);
  piStack_58 = piStack_54 + 3;
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  unnamed_function_5756(&uStack_38,&uStack_78);
  unnamed_function_12909(iVar3 + 0x4c,&uStack_10,&uStack_38);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9543   WASM index 9543  Address 0x8098a59b */

void unnamed_function_9543(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  iVar3 = *param1;
  cStack_5 = '\t';
  uStack_7 = 0;
  uStack_10 = uRam00148105;
  uStack_8 = uRam0014810d;
  auStack_70[0] = 0x131357;
  if (iRam001f1a14 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,uRam001f1a0c,uRam001f1a10);
  }
  else {
    iStack_30 = iRam001f1a14;
    uStack_38 = CONCAT44(uRam001f1a10,uRam001f1a0c);
  }
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  piStack_54[5] = iStack_30;
  *(undefined8 *)(piStack_54 + 3) = uStack_38;
  uStack_3c = 1;
  _auStack_50 = ZEXT816(0);
  piStack_58 = piStack_54 + 3;
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  unnamed_function_5756(&uStack_38,&uStack_78);
  unnamed_function_12909(iVar3 + 0x4c,&uStack_10,&uStack_38);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9544   WASM index 9544  Address 0x8098a8e2 */

void unnamed_function_9544(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  iVar3 = *param1;
  cStack_5 = '\t';
  uStack_7 = 0;
  uStack_10 = uRam00148105;
  uStack_8 = uRam0014810d;
  auStack_70[0] = 0x131357;
  if (iRam001f19fc < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,uRam001f19f4,uRam001f19f8);
  }
  else {
    iStack_30 = iRam001f19fc;
    uStack_38 = CONCAT44(uRam001f19f8,uRam001f19f4);
  }
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  piStack_54[5] = iStack_30;
  *(undefined8 *)(piStack_54 + 3) = uStack_38;
  uStack_3c = 1;
  _auStack_50 = ZEXT816(0);
  piStack_58 = piStack_54 + 3;
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  unnamed_function_5756(&uStack_38,&uStack_78);
  unnamed_function_12909(iVar3 + 0x4c,&uStack_10,&uStack_38);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9545   WASM index 9545  Address 0x8098ac28 */

void unnamed_function_9545(undefined4 *param1,undefined4 param2)

{
  unnamed_function_9537(*param1,param1[1]);
  return;
}



/* F9546   WASM index 9546  Address 0x8098ac38 */

void unnamed_function_9546(undefined4 *param1,undefined4 param2)

{
  char *param1_00;
  int iVar1;
  
  param1_00 = (char *)*param1;
  if (param1_00[0x10] == '\x01') {
    if (*param1_00 == '\x01') {
      iVar1 = 1;
      if (1 < *(int *)(param1_00 + 8)) {
        iVar1 = *(int *)(param1_00 + 8);
      }
      *(int *)(param1_00 + 8) = iVar1 + -1;
      unnamed_function_9537(param1_00,0);
      return;
    }
    iVar1 = 2;
    if (2 < *(int *)(param1_00 + 0xc)) {
      iVar1 = *(int *)(param1_00 + 0xc);
    }
    *(int *)(param1_00 + 0xc) = iVar1 + -1;
    unnamed_function_9567(iVar1 + -1);
  }
  return;
}



/* F9547   WASM index 9547  Address 0x8098ac93 */

void unnamed_function_9547(undefined4 *param1,undefined4 param2)

{
  char *param1_00;
  int iVar1;
  
  param1_00 = (char *)*param1;
  if (param1_00[0x11] == '\x01') {
    if (*param1_00 == '\x01') {
      *(int *)(param1_00 + 8) = *(int *)(param1_00 + 8) + 1;
      unnamed_function_9537(param1_00,0);
      return;
    }
    iVar1 = 3;
    if (*(int *)(param1_00 + 0xc) < 3) {
      iVar1 = *(int *)(param1_00 + 0xc);
    }
    *(int *)(param1_00 + 0xc) = iVar1 + 1;
    unnamed_function_9567(iVar1 + 1);
  }
  return;
}



/* F9548   WASM index 9548  Address 0x8098ace5 */

void unnamed_function_9548(undefined4 param1,undefined4 param2)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 auVar13 [16];
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [16];
  undefined1 (*pauStack_74) [16];
  longlong lStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [11];
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar14 = 0;
  uVar9 = 0;
  unnamed_function_11889();
  auVar2 = _auStack_28;
  if (iRam001f541c == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar8 == 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    auVar17._11_5_ = 0;
    auVar17._0_11_ = stack0xffffffdd;
    _auStack_28 = auVar17 << 0x28;
    auStack_28._0_4_ = 0x6c69616d;
    auVar17 = _auStack_28;
    uStack_1c = auVar2._12_4_;
    auStack_28 = auVar17._0_11_;
    cStack_1d = 4;
    unnamed_function_5465(auStack_50,iVar8,auStack_28);
    if (cStack_1d < '\0') {
      unnamed_function_14769(auStack_28._0_4_);
    }
  }
  uStack_54 = 4;
  uStack_58 = 0x147741;
  uStack_a8 = 0x400147741;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_a8);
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
  piVar6 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar8 = unnamed_function_5754(auStack_28);
  if (iVar8 == 0) goto code_r0x8098b4c5;
  uStack_5c = 5;
  uStack_60 = 0x134f22;
  uStack_b0 = 0x500134f22;
  uVar4 = unnamed_function_7014(auStack_28,&uStack_b0);
  iVar8 = unnamed_function_7011(uVar4);
  if (iVar8 != 0) {
    uStack_64 = 5;
    uStack_68 = 0x134f22;
    do {
      uStack_b8 = CONCAT44(uStack_64,uStack_68);
      uVar4 = unnamed_function_7014(auStack_28,&uStack_b8);
      uVar4 = unnamed_function_7012(uVar4,uVar14);
      iVar8 = unnamed_function_5754(uVar4);
      uStack_c0 = CONCAT44(uStack_5c,uStack_60);
      uVar9 = iVar8 + uVar9;
      uVar4 = unnamed_function_7014(auStack_28,&uStack_c0);
      uVar5 = unnamed_function_7011(uVar4);
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar5);
    if (uVar9 != 0) {
      if (iRam001f541c == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iRam001f541c + 0x26c);
      }
      if (((iVar8 != 0) && (*(char *)(iVar8 + 0x81c) == '\x01')) && (*(int *)(iVar8 + 0x814) != 0))
      {
        iVar10 = *(int *)(iVar8 + 0x814) * 0xe0;
        uVar5 = iVar10 - 0xe0;
        uVar14 = 0;
        iVar11 = *(int *)(iVar8 + 0x810);
        iVar8 = iVar11;
        if (uVar5 < 0x2a0) {
code_r0x8098b164:
          do {
            uVar14 = uVar14 + (*(byte *)(iVar8 + 0xd8) ^ 1);
            iVar8 = iVar8 + 0xe0;
          } while (iVar8 != iVar11 + iVar10);
        }
        else {
          puVar12 = (undefined1 *)(iVar11 + 0x378);
          uVar5 = uVar5 / 0xe0 + 1;
          uVar15 = uVar5 & 0x3fffffc;
          uVar14 = uVar15;
          auVar2 = (undefined1  [16])0x0;
          do {
            uVar1 = puVar12[-0x2a0];
            auVar16[5] = uVar1;
            auVar16[4] = uVar1;
            auVar16[6] = uVar1;
            auVar16[7] = uVar1;
            auVar16[8] = uVar1;
            auVar16[9] = uVar1;
            auVar16[10] = uVar1;
            auVar16[0xb] = uVar1;
            auVar16[0xc] = uVar1;
            auVar16[0xd] = uVar1;
            auVar16[0xe] = uVar1;
            auVar16[0xf] = uVar1;
            auVar16[1] = puVar12[-0x1c0];
            auVar16[0] = uVar1;
            auVar16[2] = puVar12[-0xe0];
            auVar16[3] = *puVar12;
            auVar18._8_8_ = 0x101010101010101;
            auVar18._0_8_ = 0x101010101010101;
            auVar17 = i16x8_extend_low_i8x16_u(auVar16 ^ auVar18);
            auVar17 = i32x4_extend_low_i16x8_u(auVar17);
            auVar13._0_4_ = auVar2._0_4_ + auVar17._0_4_;
            auVar13._4_4_ = auVar2._4_4_ + auVar17._4_4_;
            auVar13._8_4_ = auVar2._8_4_ + auVar17._8_4_;
            auVar13._12_4_ = auVar2._12_4_ + auVar17._12_4_;
            puVar12 = puVar12 + 0x380;
            uVar14 = uVar14 - 4;
            auVar2 = auVar13;
          } while (uVar14 != 0);
          uVar14 = auVar13._0_4_ + auVar13._8_4_ +
                   auVar13._4_4_ +
                   (int)(CONCAT17((char)((uint)auVar13._12_4_ >> 0x18),
                                  CONCAT16((char)((uint)auVar13._12_4_ >> 0x10),
                                           CONCAT15((char)((uint)auVar13._12_4_ >> 8),
                                                    CONCAT14((char)auVar13._12_4_,auVar13._8_4_))))
                        >> 0x20);
          iVar8 = iVar11 + uVar15 * 0xe0;
          if (uVar15 != uVar5) goto code_r0x8098b164;
        }
        if (uVar9 <= uVar14) {
          pauStack_74 = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_74[1][0] = 0;
          *pauStack_74 = auRam00134fb1;
          lStack_70 = -0x7fffffdffffffff0;
          _auStack_88 = ZEXT816(0);
          auStack_98 = ZEXT816(0);
          auStack_a0[0] = 4;
          puVar7 = (undefined4 *)export::_Znwm(0x18);
          puVar7[5] = 0;
          *puVar7 = 0x1743b8;
          *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
          auStack_84._0_4_ = puVar7;
          auStack_88 = (undefined1  [4])(puVar7 + 3);
          unnamed_function_9459(auStack_50,&pauStack_74,auStack_a0);
          piVar6 = uStack_30._4_4_;
          if ((uStack_30._4_4_ != (int *)0x0) &&
             (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
            iVar8 = piVar6[2];
            if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar8 = piVar6[2];
            if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar4 = auStack_40._4_4_;
          if (((int *)auStack_40._4_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
            iVar8 = *(int *)(uVar4 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
          uVar4 = auStack_84._8_4_;
          if (((int *)auStack_84._8_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_84._8_4_ + 4), *(int *)(auStack_84._8_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._8_4_ + 8) * 4))(auStack_84._8_4_);
            iVar8 = *(int *)(uVar4 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
          uVar4 = auStack_84._0_4_;
          if (((int *)auStack_84._0_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_84._0_4_ + 4), *(int *)(auStack_84._0_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._0_4_ + 8) * 4))(auStack_84._0_4_);
            iVar8 = *(int *)(uVar4 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
          uVar4 = auStack_98._12_4_;
          if (((int *)auStack_98._12_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_98._12_4_ + 4), *(int *)(auStack_98._12_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._12_4_ + 8) * 4))
                      (auStack_98._12_4_);
            iVar8 = *(int *)(uVar4 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
          if (lStack_70 < 0) {
            unnamed_function_14769(pauStack_74);
          }
          goto code_r0x8098b4c5;
        }
      }
      auStack_50._10_2_ = 0xa00;
      auStack_50._8_2_ = uRam0013b998;
      auStack_50._0_8_ = uRam0013b990;
      piVar6 = (int *)unnamed_function_9639();
      if (piVar6 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x70) * 4))(piVar6,auStack_50);
        if (auStack_50[0xb] < '\0') {
          unnamed_function_14769(auStack_50._0_4_);
        }
      }
      goto code_r0x8098b4c5;
    }
  }
  auStack_50._10_2_ = 0xa00;
  auStack_50._8_2_ = uRam0012e252;
  auStack_50._0_8_ = uRam0012e24a;
  piVar6 = (int *)unnamed_function_9639();
  if (piVar6 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x70) * 4))(piVar6,auStack_50);
    if (auStack_50[0xb] < '\0') {
      unnamed_function_14769(auStack_50._0_4_);
    }
  }
code_r0x8098b4c5:
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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
  return;
}



/* F9549   WASM index 9549  Address 0x8098b5d0 */

void unnamed_function_9549(undefined4 param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  double dVar8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [16];
  undefined8 *puStack_6c;
  longlong lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [11];
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  unnamed_function_11889();
  auVar3 = _auStack_28;
  if (iRam001f541c == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar5 == 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    auVar1._11_5_ = 0;
    auVar1._0_11_ = stack0xffffffdd;
    _auStack_28 = auVar1 << 0x28;
    auStack_28._0_4_ = 0x6c69616d;
    auVar1 = _auStack_28;
    uStack_1c = auVar3._12_4_;
    auStack_28 = auVar1._0_11_;
    cStack_1d = 4;
    unnamed_function_5465(auStack_50,iVar5,auStack_28);
    if (cStack_1d < '\0') {
      unnamed_function_14769(auStack_28._0_4_);
    }
  }
  uStack_54 = 4;
  uStack_58 = 0x147741;
  uStack_a0 = 0x400147741;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_a0);
  _auStack_28 = *pauVar4;
  uStack_18 = *(undefined4 *)pauVar4[1];
  piStack_14 = *(int **)(pauVar4[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
  piStack_c = *(int **)(pauVar4[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar4[2];
  piStack_4 = *(int **)(pauVar4[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  piVar2 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar6 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 != 0) {
    uStack_5c = 4;
    uStack_60 = 0x13d711;
    uStack_a8 = 0x40013d711;
    uVar6 = unnamed_function_7014(auStack_28,&uStack_a8);
    dVar8 = unnamed_function_5753(uVar6);
    if (0.0 < dVar8) {
      puStack_6c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_6c + 0xd) = 0;
      *puStack_6c = CONCAT35(uRam00134c23,uRam00134c1e);
      *(ulonglong *)((int)puStack_6c + 5) = CONCAT53(uRam00134c26,uRam00134c23);
      lStack_68 = -0x7fffffeffffffff3;
      _auStack_80 = ZEXT816(0);
      auStack_90 = ZEXT816(0);
      auStack_98[0] = 4;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_7c._0_4_ = puVar7;
      auStack_80 = (undefined1  [4])(puVar7 + 3);
      unnamed_function_9459(auStack_50,&puStack_6c,auStack_98);
      piVar2 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar6 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_7c._8_4_;
      if (((int *)auStack_7c._8_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_7c._8_4_ + 4), *(int *)(auStack_7c._8_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._8_4_ + 8) * 4))(auStack_7c._8_4_);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_7c._0_4_;
      if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(auStack_7c._0_4_);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_90._12_4_;
      if (((int *)auStack_90._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      if (lStack_68 < 0) {
        unnamed_function_14769(puStack_6c);
      }
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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



/* F9550   WASM index 9550  Address 0x8098bc65 */

void unnamed_function_9550(undefined4 param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined8 *param1_00;
  int *piVar2;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  unnamed_function_11889();
  param1_00 = (undefined8 *)export::_Znwm(0x30);
  *(undefined1 *)((int)param1_00 + 0x2e) = 0;
  *param1_00 = uRam00167c10;
  *(undefined1 (*) [16])(param1_00 + 1) = auRam00167c18;
  auVar1._14_2_ = uRam00167c36;
  auVar1._0_14_ = auRam00167c28;
  *(undefined1 (*) [16])(param1_00 + 3) = auVar1;
  *(ulonglong *)((int)param1_00 + 0x26) = CONCAT62(uRam00167c38,uRam00167c36);
  lStack_8 = -0x7fffffcfffffffd2;
  puStack_c = param1_00;
  piVar2 = (int *)unnamed_function_9639();
  if ((piVar2 == (int *)0x0) ||
     ((**(code **)((ulonglong)*(uint *)(*piVar2 + 0x70) * 4))(piVar2,&puStack_c),
     param1_00 = puStack_c, lStack_8 < 0)) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9551   WASM index 9551  Address 0x8098bd11 */

void unnamed_function_9551(undefined4 param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 param1_00;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_94 [2];
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 (*apauStack_84 [2]) [16];
  undefined4 uStack_7c;
  int iStack_78;
  undefined8 *puStack_74;
  longlong lStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [11];
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  unnamed_function_11889();
  auVar2 = _auStack_28;
  if (iRam001f541c == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar4 == 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    auVar1._11_5_ = 0;
    auVar1._0_11_ = stack0xffffffdd;
    _auStack_28 = auVar1 << 0x28;
    auStack_28._0_4_ = 0x6c69616d;
    auVar1 = _auStack_28;
    uStack_1c = auVar2._12_4_;
    auStack_28 = auVar1._0_11_;
    cStack_1d = 4;
    unnamed_function_5465(auStack_50,iVar4,auStack_28);
    if (cStack_1d < '\0') {
      unnamed_function_14769(auStack_28._0_4_);
    }
  }
  uStack_54 = 4;
  uStack_58 = 0x147741;
  uStack_a0 = 0x400147741;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_a0);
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
  piVar7 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar5 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    uStack_5c = 5;
    uStack_60 = 0x12f51d;
    uStack_a8 = 0x50012f51d;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_a8);
    iVar4 = unnamed_function_5754(uVar5);
    if ((((iVar4 != 0) && (lVar6 = unnamed_function_5751(uVar5), 0 < lVar6)) &&
        (iVar4 = unnamed_function_9639(), iVar4 != 0)) && (*(int *)(iVar4 + 0x80) != 0)) {
      uStack_64 = 5;
      uStack_68 = 0x12f51d;
      uStack_b0 = 0x50012f51d;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_b0);
      auStack_50 = *pauVar3;
      uVar5 = *(undefined4 *)pauVar3[1];
      piVar7 = *(int **)(pauVar3[1] + 4);
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      uVar8 = *(undefined4 *)(pauVar3[1] + 8);
      piVar9 = *(int **)(pauVar3[1] + 0xc);
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      uVar10 = *(undefined4 *)pauVar3[2];
      piVar11 = *(int **)(pauVar3[2] + 4);
      if (piVar11 != (int *)0x0) {
        piVar11[1] = piVar11[1] + 1;
      }
      param1_00 = *(undefined4 *)(iVar4 + 0x80);
      puStack_74 = (undefined8 *)export::_Znwm(0x30);
      *(undefined1 *)(puStack_74 + 5) = 0;
      *puStack_74 = uRam0015560a;
      *(undefined1 (*) [16])(puStack_74 + 1) = auRam00155612;
      *(undefined1 (*) [16])(puStack_74 + 3) = auRam00155622;
      lStack_70 = -0x7fffffcfffffffd8;
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      if (piVar11 != (int *)0x0) {
        piVar11[1] = piVar11[1] + 1;
      }
      iStack_78 = 0x1ca640;
      uStack_7c = 0x28fb;
      apauStack_84[0] = (undefined1 (*) [16])export::_Znwm(0x28);
      *(int **)(apauStack_84[0][1] + 4) = piVar7;
      *(undefined4 *)apauStack_84[0][1] = uVar5;
      *apauStack_84[0] = auStack_50;
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      *(int **)(apauStack_84[0][1] + 0xc) = piVar9;
      *(undefined4 *)(apauStack_84[0][1] + 8) = uVar8;
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      *(int **)(apauStack_84[0][2] + 4) = piVar11;
      *(undefined4 *)apauStack_84[0][2] = uVar10;
      if ((piVar11 != (int *)0x0) && (piVar11[1] == -1)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar4 = piVar11[2];
        if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iStack_88 = 0x1743cc;
      uStack_8c = 0x8a4;
      unnamed_function_10525(param1_00,&puStack_74,apauStack_84,auStack_94);
      if (*(uint *)(iStack_88 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_88 + 4) * 4))(auStack_94[0]);
      }
      if (*(uint *)(iStack_78 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_78 + 4) * 4))(apauStack_84[0]);
      }
      if (lStack_70 < 0) {
        unnamed_function_14769(puStack_74);
      }
      if ((piVar11 != (int *)0x0) && (iVar4 = piVar11[1], piVar11[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar4 = piVar11[2];
        if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
  }
  piVar7 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F9552   WASM index 9552  Address 0x8098c4af */

void unnamed_function_9552(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  int param1_00;
  int param1_01;
  uint uVar12;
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
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [11];
  char cStack_65;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar11 = *(int *)(*param1 + 0x68);
  unnamed_function_11889();
  auVar3 = _auStack_70;
  if (iRam001f541c == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar5 == 0) {
    uStack_28 = 0;
    _auStack_38 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
  }
  else {
    auVar1._11_5_ = 0;
    auVar1._0_11_ = stack0xffffff95;
    _auStack_70 = auVar1 << 0x28;
    auStack_70._0_4_ = 0x6c69616d;
    auVar1 = _auStack_70;
    uStack_64 = auVar3._12_4_;
    auStack_70 = auVar1._0_11_;
    cStack_65 = 4;
    unnamed_function_5465(auStack_48,iVar5,auStack_70);
    if (cStack_65 < '\0') {
      unnamed_function_14769(auStack_70._0_4_);
    }
  }
  uStack_74 = 4;
  uStack_78 = 0x147741;
  uStack_d8 = 0x400147741;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_48,&uStack_d8);
  _auStack_70 = *pauVar4;
  uStack_60 = *(undefined4 *)pauVar4[1];
  piStack_5c = *(int **)(pauVar4[1] + 4);
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_58 = *(undefined4 *)(pauVar4[1] + 8);
  piStack_54 = *(int **)(pauVar4[1] + 0xc);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)pauVar4[2];
  piStack_4c = *(int **)(pauVar4[2] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  iVar5 = unnamed_function_5754(auStack_70);
  if (iVar5 != 0) {
    uStack_7c = 5;
    uStack_80 = 0x12f51d;
    uStack_e0 = 0x50012f51d;
    uVar6 = unnamed_function_7014(auStack_70,&uStack_e0);
    iVar5 = unnamed_function_5754(uVar6);
    if ((iVar5 != 0) && (lVar10 = unnamed_function_5751(uVar6), 0 < lVar10)) {
      uStack_ac = 4;
      uStack_b0 = 0x130c1b;
      uVar12 = 0;
      auStack_a8[0] = 0;
      auStack_a0 = ZEXT816(0);
      _auStack_90 = ZEXT816(0);
      uStack_e8 = 0x400130c1b;
      uVar6 = unnamed_function_7014(auStack_48,&uStack_e8);
      iVar5 = unnamed_function_7011(uVar6);
      if (iVar5 != 0) {
        uStack_b4 = 4;
        uStack_b8 = 0x130c1b;
        do {
          uStack_f0 = CONCAT44(uStack_b4,uStack_b8);
          uVar6 = unnamed_function_7014(auStack_48,&uStack_f0);
          uVar6 = unnamed_function_7012(uVar6,uVar12);
          iVar5 = unnamed_function_5754(uVar6);
          if (iVar5 != 0) {
            uStack_bc = 5;
            uStack_c0 = 0x12f51d;
            uStack_f8 = 0x50012f51d;
            uVar7 = unnamed_function_7014(uVar6,&uStack_f8);
            uStack_c4 = 5;
            uStack_c8 = 0x12f51d;
            uStack_100 = 0x50012f51d;
            uVar8 = unnamed_function_7014(auStack_70,&uStack_100);
            iVar5 = unnamed_function_9563(uVar7,uVar8);
            if (iVar5 != 0) {
              unnamed_function_241(auStack_a8,uVar6);
              break;
            }
          }
          uStack_108 = CONCAT44(uStack_ac,uStack_b0);
          uVar6 = unnamed_function_7014(auStack_48,&uStack_108);
          uVar9 = unnamed_function_7011(uVar6);
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar9);
      }
      iVar5 = unnamed_function_5754(auStack_a8);
      if (iVar5 != 0) {
        unnamed_function_11889();
        *(undefined1 *)(iVar11 + 0x52) = 1;
        unnamed_function_9531(*(undefined4 *)(iVar11 + 0x58));
        unnamed_function_9533(*(undefined4 *)(iVar11 + 0x58),1);
        uVar12 = 0;
        unnamed_function_9532(*(undefined4 *)(iVar11 + 0x54),0);
        *(undefined8 *)(iVar11 + 0x70) = 0;
        unnamed_function_9525(iVar11);
        unnamed_function_9553(iVar11);
        uStack_cc = 9;
        uStack_d0 = 0x154146;
        param1_00 = *(int *)(iVar11 + 0x58);
        uStack_110 = 0x900154146;
        uVar6 = unnamed_function_7014(auStack_a8,&uStack_110);
        unnamed_function_9536(param1_00);
        param1_01 = param1_00 + 0x40;
        iVar5 = unnamed_function_7011(param1_01);
        if (iVar5 != 0) {
          do {
            uVar7 = unnamed_function_7012(param1_01,uVar12);
            uStack_4 = 5;
            uStack_8 = 0x14654e;
            uStack_118 = 0x50014654e;
            uVar8 = unnamed_function_7014(uVar7,&uStack_118);
            iVar5 = unnamed_function_9563(uVar8,uVar6);
            if (iVar5 != 0) {
              unnamed_function_5386(&uStack_14,uVar7,0);
              if (*(char *)(param1_00 + 0x33) < '\0') {
                unnamed_function_14769(*(undefined4 *)(param1_00 + 0x28));
              }
              *(undefined4 *)(param1_00 + 0x30) = uStack_c;
              *(undefined8 *)(param1_00 + 0x28) = uStack_14;
              uStack_18 = 5;
              uStack_1c = 0x14654e;
              uStack_120 = 0x50014654e;
              uVar6 = unnamed_function_7014(uVar7,&uStack_120);
              unnamed_function_241(param1_00,uVar6);
              break;
            }
            uVar9 = unnamed_function_7011(param1_01);
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar9);
        }
        unnamed_function_9553(iVar11);
      }
      piVar2 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar11 = piStack_84[1], piStack_84[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar11 = piVar2[2];
        if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar6 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar11 = *(int *)(uVar6 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_a0._12_4_;
      if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
        iVar11 = *(int *)(uVar6 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar11 = piStack_54[1], piStack_54[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar6 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return;
}



/* F9553   WASM index 9553  Address 0x8098cbf8 */

void unnamed_function_9553(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_68;
  char cStack_65;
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
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  uVar3 = 0;
  if (*(char *)(param1 + 0x51) == '\x01') {
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar4 == 0) {
      uStack_80 = 0;
      _auStack_90 = ZEXT816(0);
      auStack_a0 = ZEXT816(0);
    }
    else {
      uStack_6c = 0;
      uStack_70 = 0x6c69616d;
      cStack_65 = '\x04';
      unnamed_function_5465(auStack_a0,iVar4,&uStack_70);
      if (cStack_65 < '\0') {
        unnamed_function_14769(uStack_70);
      }
    }
    iVar4 = unnamed_function_5754(auStack_a0);
    if (iVar4 != 0) {
      uStack_a4 = 4;
      uStack_a8 = 0x12e590;
      uStack_b0 = 0x40012e590;
      uVar2 = unnamed_function_7014(auStack_a0,&uStack_b0);
      uVar3 = unnamed_function_5754(uVar2);
    }
    iVar4 = *(int *)(param1 + 0x54);
    if (iVar4 != 0) {
      uStack_3c = 1;
      uStack_8 = 0;
      uStack_c = 0x746f6f72;
      cStack_1 = '\x04';
      puStack_40 = &uStack_70;
      uStack_b8 = CONCAT44(1,puStack_40);
      uStack_58 = 0;
      uVar6 = 0x3fe00000;
      if (uVar3 == 0) {
        uVar6 = 0x3ff00000;
      }
      dStack_60 = (double)((ulonglong)uVar6 << 0x20);
      uStack_68 = 2;
      uStack_70 = 0x12e523;
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_b8);
      iVar4 = iVar4 + 0x4c;
      unnamed_function_12909(iVar4,&uStack_c,auStack_38);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar5 = *(int *)(uVar2 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      uStack_74 = 1;
      uStack_8 = 0;
      uStack_c = 0x65746167;
      cStack_1 = '\x04';
      puStack_78 = &uStack_70;
      uStack_c0 = CONCAT44(1,puStack_78);
      uStack_58 = 0;
      dStack_60 = (double)uVar3;
      uStack_68 = 1;
      uStack_70 = 0x14467c;
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_c0);
      unnamed_function_12909(iVar4,&uStack_c,auStack_38);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    iVar4 = *(int *)(param1 + 0x58);
    if (iVar4 != 0) {
      uStack_3c = 1;
      uStack_8 = 0;
      uStack_c = 0x746f6f72;
      cStack_1 = '\x04';
      puStack_40 = &uStack_70;
      uStack_c8 = CONCAT44(1,puStack_40);
      uStack_58 = 0;
      uVar6 = 0x3fe00000;
      if (uVar3 == 0) {
        uVar6 = 0x3ff00000;
      }
      dStack_60 = (double)((ulonglong)uVar6 << 0x20);
      uStack_68 = 2;
      uStack_70 = 0x12e523;
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_c8);
      iVar4 = iVar4 + 0x6c;
      unnamed_function_12909(iVar4,&uStack_c,auStack_38);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar5 = *(int *)(uVar2 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      uStack_74 = 1;
      uStack_8 = 0;
      uStack_c = 0x65746167;
      cStack_1 = '\x04';
      puStack_78 = &uStack_70;
      uStack_d0 = CONCAT44(1,puStack_78);
      uStack_58 = 0;
      dStack_60 = (double)uVar3;
      uStack_68 = 1;
      uStack_70 = 0x14467c;
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_d0);
      unnamed_function_12909(iVar4,&uStack_c,auStack_38);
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
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar4 = piStack_24[2];
        if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    if (*(int *)(param1 + 0x54) != 0) {
      unnamed_function_9554(*(int *)(param1 + 0x54));
    }
    if (*(int *)(param1 + 0x58) != 0) {
      unnamed_function_9555(*(int *)(param1 + 0x58));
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
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  return;
}



/* F9554   WASM index 9554  Address 0x8098d906 */

/* WARNING: Removing unreachable block (ram,0x80991071) */
/* WARNING: Removing unreachable block (ram,0x80991731) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_9554(char *param1)

{
  bool bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined4 ******ppppppuVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined4 in_register_20000004;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 *******pppppppuVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined4 *******pppppppuVar16;
  int *piVar17;
  undefined4 uVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  char *pcVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  undefined4 uVar31;
  int iVar32;
  int iVar33;
  double dVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined4 **ppuVar37;
  uint uVar38;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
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
  undefined8 uStack_290;
  undefined8 uStack_288;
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
  undefined4 uStack_1e8;
  char cStack_1e4;
  undefined2 uStack_1e3;
  undefined1 uStack_1e1;
  undefined1 uStack_1e0;
  undefined1 uStack_1df;
  undefined1 uStack_1de;
  byte bStack_1dd;
  uint uStack_1dc;
  uint uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined8 uStack_1c0;
  undefined4 *******pppppppuStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *******pppppppuStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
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
  undefined1 *puStack_168;
  undefined4 uStack_164;
  undefined4 *******pppppppuStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined8 uStack_140;
  undefined4 *******pppppppuStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined8 uStack_118;
  undefined4 *******pppppppuStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  char cStack_e4;
  undefined1 uStack_e3;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  char cStack_dd;
  uint uStack_dc;
  uint uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *******pppppppuStack_b0;
  uint uStack_ac;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  byte bStack_a5;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar25 = 0;
  iVar33 = 0;
  iVar27 = 0;
  if (*param1 == '\x01') {
    cStack_dd = '\t';
    uStack_df = 0;
    uStack_e8._0_1_ = (undefined1)uRam00148105;
    uStack_e8._1_2_ = (undefined2)((ulonglong)uRam00148105 >> 8);
    uStack_e8._3_1_ = (undefined1)((ulonglong)uRam00148105 >> 0x18);
    cStack_e4 = (char)((ulonglong)uRam00148105 >> 0x20);
    uStack_e3 = (undefined1)((ulonglong)uRam00148105 >> 0x28);
    uStack_e2 = (undefined1)((ulonglong)uRam00148105 >> 0x30);
    uStack_e1 = (undefined1)((ulonglong)uRam00148105 >> 0x38);
    uStack_e0 = uRam0014810d;
    unnamed_function_9556(param1,&uStack_e8,1);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    uStack_e0 = 0;
    uStack_e8._0_1_ = 0x67;
    uStack_e8._1_2_ = 0x6975;
    uStack_e8._3_1_ = 100;
    cStack_e4 = 0x65;
    uStack_e3 = 0x54;
    uStack_e2 = 0x61;
    uStack_e1 = 0x62;
    cStack_dd = '\b';
    unnamed_function_9556(param1,&uStack_e8,0);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    pcVar24 = param1 + 0x18;
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar11 + 0xb) = 0;
    *puVar11 = CONCAT17((undefined1)uRam0013cf5d,uRam0013cf56);
    *(undefined4 *)((int)puVar11 + 7) = uRam0013cf5d;
    cStack_e4 = 0xb;
    uStack_e3 = 0;
    uStack_e2 = 0;
    uStack_e1 = 0;
    uStack_e0 = 0x10;
    uStack_df = 0;
    uStack_de = 0;
    cStack_dd = -0x80;
    uStack_e8._0_1_ = SUB41(puVar11,0);
    uStack_e8._1_2_ = (undefined2)((uint)puVar11 >> 8);
    uStack_e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
    unnamed_function_9556(param1,&uStack_e8,0);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    iVar27 = *(int *)(param1 + 8);
    iVar33 = unnamed_function_7011(pcVar24);
    cStack_dd = '\t';
    uStack_df = 0;
    uStack_e8._0_1_ = (undefined1)uRam001433df;
    uStack_e8._1_2_ = (undefined2)((ulonglong)uRam001433df >> 8);
    uStack_e8._3_1_ = (undefined1)((ulonglong)uRam001433df >> 0x18);
    cStack_e4 = (char)((ulonglong)uRam001433df >> 0x20);
    uStack_e3 = (undefined1)((ulonglong)uRam001433df >> 0x28);
    uStack_e2 = (undefined1)((ulonglong)uRam001433df >> 0x30);
    uStack_e1 = (undefined1)((ulonglong)uRam001433df >> 0x38);
    uStack_e0 = uRam001433e7;
    iVar27 = iVar27 * 5;
    uVar28 = (uint)(iVar33 <= iVar27);
    uVar35 = CONCAT44(in_register_20000004,param1);
    unnamed_function_9556(param1,&uStack_e8,uVar28);
    if (cStack_dd < '\0') {
      uVar18 = CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8));
      uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
      unnamed_function_14769(uVar18);
    }
    do {
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      export::_ZNSt3__29to_stringEi(&pppppppuStack_138,uVar25);
      pppppppuVar16 = pppppppuStack_138;
      if (uVar28 == 0) {
        pauVar10 = (undefined1 (*) [16])unnamed_function_7012(pcVar24,uVar25 + iVar27);
        pppppppuVar16 = pppppppuStack_138;
        auStack_28 = *pauVar10;
        iVar23 = *(int *)(pauVar10[1] + 4);
        auStack_18 = *(undefined1 (*) [8])pauVar10[1];
        if (iVar23 != 0) {
          *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)(pauVar10[1] + 8);
        piStack_c = *(int **)(pauVar10[1] + 0xc);
        if (piStack_c != (int *)0x0) {
          *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
        }
        iVar23 = *(int *)(pauVar10[2] + 4);
        uStack_8 = *(undefined8 *)pauVar10[2];
        if (iVar23 != 0) {
          *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
        }
        uVar19 = (uint)uStack_130._3_1_;
        uVar38 = uStack_134;
        if (-1 < (int)uVar19) {
          uVar38 = uVar19;
        }
        uVar22 = uVar38 + 3;
        if (0x7fffffee < uVar22) goto code_r0x80993d33;
        uVar21 = *(uint *)(param1 + 4);
        if (uVar22 < 0xb) {
          puVar12 = &uStack_e8;
          cStack_dd = (char)uVar22;
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          iVar23 = (uVar22 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = (undefined1)iVar23;
          uStack_df = (undefined1)((uint)iVar23 >> 8);
          uStack_de = (undefined1)((uint)iVar23 >> 0x10);
          cStack_dd = (char)((uint)iVar23 >> 0x18);
          uStack_e3 = (undefined1)(uVar22 >> 8);
          uStack_e2 = (undefined1)(uVar22 >> 0x10);
          uStack_e1 = (undefined1)(uVar22 >> 0x18);
          uStack_e8._0_1_ = SUB41(puVar12,0);
          uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
          uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
          cStack_e4 = (char)uVar22;
        }
        *(undefined1 *)((int)puVar12 + 2) = uRam00138391;
        *(undefined2 *)puVar12 = uRam0013838f;
        if (uVar38 != 0) {
          if (-1 < (int)uVar19) {
            pppppppuVar16 = &pppppppuStack_138;
          }
          memory_copy(0,0,uVar38,pppppppuVar16,(int)puVar12 + 3);
        }
        *(undefined1 *)((int)puVar12 + 3 + uVar38) = 0;
        unnamed_function_9556(param1,&uStack_e8,(uint)(uVar25 == uVar21));
        if (cStack_dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
        }
        if (uVar25 != uVar21) goto code_r0x8098ddbc;
        uVar13 = unnamed_function_10250();
        uStack_88 = 0x5001452d4;
        uStack_240 = 0x5001452d4;
        uVar13 = unnamed_function_7014(uVar13,&uStack_240);
      }
      else {
        uStack_8 = 0;
        _auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
        uVar19 = (uint)uStack_130._3_1_;
        uVar38 = uStack_134;
        if (-1 < (int)uVar19) {
          uVar38 = uVar19;
        }
        uVar22 = uVar38 + 3;
        if (0x7fffffee < uVar22) goto code_r0x80993d33;
        if (uVar22 < 0xb) {
          puVar12 = &uStack_e8;
          cStack_dd = (char)uVar22;
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          iVar23 = (uVar22 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = (undefined1)iVar23;
          uStack_df = (undefined1)((uint)iVar23 >> 8);
          uStack_de = (undefined1)((uint)iVar23 >> 0x10);
          cStack_dd = (char)((uint)iVar23 >> 0x18);
          uStack_e3 = (undefined1)(uVar22 >> 8);
          uStack_e2 = (undefined1)(uVar22 >> 0x10);
          uStack_e1 = (undefined1)(uVar22 >> 0x18);
          uStack_e8._0_1_ = SUB41(puVar12,0);
          uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
          uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
          cStack_e4 = (char)uVar22;
        }
        *(undefined1 *)((int)puVar12 + 2) = uRam00138391;
        *(undefined2 *)puVar12 = uRam0013838f;
        if (uVar38 != 0) {
          if (-1 < (int)uVar19) {
            pppppppuVar16 = &pppppppuStack_138;
          }
          memory_copy(0,0,uVar38,pppppppuVar16,(int)puVar12 + 3);
        }
        *(undefined1 *)((int)puVar12 + 3 + uVar38) = 0;
        unnamed_function_9556(param1,&uStack_e8,0);
        if (cStack_dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
        }
code_r0x8098ddbc:
        uVar13 = unnamed_function_10250();
        uStack_1a8 = 4;
        pppppppuStack_1ac = (undefined4 *******)0x1430d2;
        uStack_248 = 0x4001430d2;
        uVar13 = unnamed_function_7014(uVar13,&uStack_248);
      }
      pppppppuVar16 = pppppppuStack_138;
      uVar19 = (uint)uStack_130._3_1_;
      uVar38 = uStack_134;
      if (-1 < (int)uVar19) {
        uVar38 = uVar19;
      }
      uVar22 = uVar38 + 4;
      if (0x7fffffee < uVar22) goto code_r0x80993d33;
      if (uVar22 < 0xb) {
        puVar12 = &uStack_e8;
        cStack_dd = (char)uVar22;
      }
      else {
        puVar12 = (undefined4 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        iVar23 = (uVar22 & 0x7ffffff0) + 0x80000010;
        uStack_e0 = (undefined1)iVar23;
        uStack_df = (undefined1)((uint)iVar23 >> 8);
        uStack_de = (undefined1)((uint)iVar23 >> 0x10);
        cStack_dd = (char)((uint)iVar23 >> 0x18);
        uStack_e3 = (undefined1)(uVar22 >> 8);
        uStack_e2 = (undefined1)(uVar22 >> 0x10);
        uStack_e1 = (undefined1)(uVar22 >> 0x18);
        uStack_e8._0_1_ = SUB41(puVar12,0);
        uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
        uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
        cStack_e4 = (char)uVar22;
      }
      *puVar12 = 0x6d6f7266;
      if (uVar38 != 0) {
        if (-1 < (int)uVar19) {
          pppppppuVar16 = &pppppppuStack_138;
        }
        memory_copy(0,0,uVar38,pppppppuVar16,puVar12 + 1);
      }
      *(undefined1 *)((int)(puVar12 + 1) + uVar38) = 0;
      uVar31 = unnamed_function_5754(auStack_28);
      unnamed_function_9556(param1,&uStack_e8,uVar31);
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
      pppppppuVar16 = pppppppuStack_138;
      uVar19 = (uint)uStack_130._3_1_;
      uVar38 = uStack_134;
      if (-1 < (int)uVar19) {
        uVar38 = uVar19;
      }
      uVar22 = uVar38 + 7;
      if (0x7fffffee < uVar22) goto code_r0x80993d33;
      if (uVar22 < 0xb) {
        puVar12 = &uStack_e8;
        cStack_dd = (char)uVar22;
      }
      else {
        puVar12 = (undefined4 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        iVar23 = (uVar22 & 0x7ffffff0) + 0x80000010;
        uStack_e0 = (undefined1)iVar23;
        uStack_df = (undefined1)((uint)iVar23 >> 8);
        uStack_de = (undefined1)((uint)iVar23 >> 0x10);
        cStack_dd = (char)((uint)iVar23 >> 0x18);
        uStack_e3 = (undefined1)(uVar22 >> 8);
        uStack_e2 = (undefined1)(uVar22 >> 0x10);
        uStack_e1 = (undefined1)(uVar22 >> 0x18);
        uStack_e8._0_1_ = SUB41(puVar12,0);
        uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
        uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
        cStack_e4 = (char)uVar22;
      }
      ppppppuVar4 = ppppppuRam00133a1f;
      uVar31 = CONCAT31(uRam00133a23,ppppppuRam00133a1f._3_1_);
      *(undefined4 *)((int)puVar12 + 3) = uVar31;
      *puVar12 = ppppppuRam00133a1f;
      if (uVar38 != 0) {
        if (-1 < (int)uVar19) {
          pppppppuVar16 = &pppppppuStack_138;
        }
        memory_copy(0,0,uVar38,pppppppuVar16,(int)puVar12 + 7);
      }
      *(undefined1 *)((int)puVar12 + 7 + uVar38) = 0;
      uVar8 = unnamed_function_5754(auStack_28);
      unnamed_function_9556(param1,&uStack_e8,uVar8);
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
      pppppppuVar16 = pppppppuStack_138;
      uVar19 = (uint)uStack_130._3_1_;
      uVar38 = uStack_134;
      if (-1 < (int)uVar19) {
        uVar38 = uVar19;
      }
      uVar22 = uVar38 + 4;
      if (0x7fffffee < uVar22) goto code_r0x80993d33;
      if (uVar22 < 0xb) {
        puVar12 = &uStack_e8;
        cStack_dd = (char)uVar22;
      }
      else {
        puVar12 = (undefined4 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        iVar23 = (uVar22 & 0x7ffffff0) + 0x80000010;
        uStack_e0 = (undefined1)iVar23;
        uStack_df = (undefined1)((uint)iVar23 >> 8);
        uStack_de = (undefined1)((uint)iVar23 >> 0x10);
        cStack_dd = (char)((uint)iVar23 >> 0x18);
        uStack_e3 = (undefined1)(uVar22 >> 8);
        uStack_e2 = (undefined1)(uVar22 >> 0x10);
        uStack_e1 = (undefined1)(uVar22 >> 0x18);
        uStack_e8._0_1_ = SUB41(puVar12,0);
        uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
        uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
        cStack_e4 = (char)uVar22;
      }
      *puVar12 = 0x65746164;
      if (uVar38 != 0) {
        if (-1 < (int)uVar19) {
          pppppppuVar16 = &pppppppuStack_138;
        }
        memory_copy(0,0,uVar38,pppppppuVar16,puVar12 + 1);
      }
      *(undefined1 *)((int)(puVar12 + 1) + uVar38) = 0;
      unnamed_function_9556(param1,&uStack_e8,0);
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
      pppppppuVar16 = pppppppuStack_138;
      uVar19 = (uint)uStack_130._3_1_;
      uVar38 = uStack_134;
      if (-1 < (int)uVar19) {
        uVar38 = uVar19;
      }
      uVar22 = uVar38 + 4;
      if (0x7fffffee < uVar22) goto code_r0x80993d33;
      if (uVar22 < 0xb) {
        puVar12 = &uStack_e8;
        cStack_dd = (char)uVar22;
      }
      else {
        puVar12 = (undefined4 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        iVar23 = (uVar22 & 0x7ffffff0) + 0x80000010;
        uStack_e0 = (undefined1)iVar23;
        uStack_df = (undefined1)((uint)iVar23 >> 8);
        uStack_de = (undefined1)((uint)iVar23 >> 0x10);
        cStack_dd = (char)((uint)iVar23 >> 0x18);
        uStack_e3 = (undefined1)(uVar22 >> 8);
        uStack_e2 = (undefined1)(uVar22 >> 0x10);
        uStack_e1 = (undefined1)(uVar22 >> 0x18);
        uStack_e8._0_1_ = SUB41(puVar12,0);
        uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
        uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
        cStack_e4 = (char)uVar22;
      }
      *puVar12 = 0x70696c63;
      if (uVar38 != 0) {
        if (-1 < (int)uVar19) {
          pppppppuVar16 = &pppppppuStack_138;
        }
        memory_copy(0,0,uVar38,pppppppuVar16,puVar12 + 1);
      }
      *(undefined1 *)((int)(puVar12 + 1) + uVar38) = 0;
      unnamed_function_9556(param1,&uStack_e8,0);
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
      uVar35 = CONCAT44(uVar18,auStack_28);
      iVar23 = unnamed_function_5754(auStack_28);
      pppppppuVar16 = pppppppuStack_138;
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      if (iVar23 != 0) {
        uVar19 = (uint)uStack_130._3_1_;
        uVar38 = uStack_134;
        if (-1 < (int)uVar19) {
          uVar38 = uVar19;
        }
        uVar22 = uVar38 + 4;
        if (0x7fffffee < uVar22) goto code_r0x80993d33;
        if (uVar22 < 0xb) {
          uStack_158 = CONCAT13((char)uVar22,(undefined3)uStack_158);
          pppppppuVar9 = &pppppppuStack_160;
        }
        else {
          pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          uStack_158 = (uVar22 & 0x7ffffff0) + 0x80000010;
          pppppppuStack_160 = pppppppuVar9;
          uStack_15c = uVar22;
        }
        *pppppppuVar9 = (undefined4 ******)0x6d6f7266;
        if (uVar38 != 0) {
          if (-1 < (int)uVar19) {
            pppppppuVar16 = &pppppppuStack_138;
          }
          memory_copy(0,0,uVar38,pppppppuVar16,pppppppuVar9 + 1);
        }
        *(undefined1 *)((int)(pppppppuVar9 + 1) + uVar38) = 0;
        unnamed_function_10271(&pppppppuStack_110,uVar13,0);
        uStack_1c0 = uStack_f0;
        uStack_1e0 = SUB41(pppppppuStack_110,0);
        uStack_1df = (undefined1)((uint)pppppppuStack_110 >> 8);
        uStack_1de = (undefined1)((uint)pppppppuStack_110 >> 0x10);
        bStack_1dd = (byte)((uint)pppppppuStack_110 >> 0x18);
        uStack_1dc = uStack_10c;
        uStack_1d8 = uStack_108;
        piStack_1d4 = piStack_104;
        uStack_54 = 1;
        uStack_1e8._0_1_ = 0x1f;
        uStack_1e8._1_1_ = 0x3d;
        uStack_1e8._2_1_ = 0x14;
        uStack_1e8._3_1_ = 0;
        uStack_1d0 = auStack_100._0_4_;
        piStack_1cc = auStack_100._4_4_;
        uStack_1c8 = auStack_100._8_4_;
        piStack_1c4 = auStack_100._12_4_;
        uStack_f0 = 0;
        puStack_58 = (undefined1 *)&uStack_1e8;
        uStack_250 = CONCAT44(1,puStack_58);
        _auStack_100 = ZEXT816(0);
        unnamed_function_5756(&pppppppuStack_b0,&uStack_250);
        piStack_c4 = piStack_94;
        uStack_c8 = uStack_98;
        auVar2._4_4_ = uStack_ac;
        auVar2._0_4_ = pppppppuStack_b0;
        auVar2[8] = uStack_a8;
        auVar2[9] = uStack_a7;
        auVar2[10] = uStack_a6;
        auVar2[0xb] = bStack_a5;
        uStack_e0 = SUB41(pppppppuStack_b0,0);
        uStack_df = (undefined1)((uint)pppppppuStack_b0 >> 8);
        uStack_de = (undefined1)((uint)pppppppuStack_b0 >> 0x10);
        cStack_dd = (char)((uint)pppppppuStack_b0 >> 0x18);
        uStack_dc = uStack_ac;
        uStack_d8 = auVar2._8_4_;
        piStack_d4 = piStack_a4;
        uStack_1b4 = 1;
        uStack_e8._0_1_ = 0xc1;
        uStack_e8._1_2_ = 0x1336;
        uStack_e8._3_1_ = 0;
        uStack_98 = 0;
        piStack_94 = (int *)0x0;
        uStack_d0 = uStack_a0;
        piStack_cc = piStack_9c;
        uStack_c0 = CONCAT44(piStack_8c,uStack_90);
        uStack_90 = 0;
        piStack_8c = (int *)0x0;
        pppppppuStack_1b8 = (undefined4 *******)&uStack_e8;
        uStack_258 = CONCAT44(1,pppppppuStack_1b8);
        uStack_a0 = 0;
        piStack_9c = (int *)0x0;
        unnamed_function_5756(auStack_50,&uStack_258);
        unnamed_function_12909(param1 + 0x4c,&pppppppuStack_160,auStack_50);
        piVar17 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar23 = piStack_2c[1], piStack_2c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar23 = piStack_34[1], piStack_34[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar23 = piStack_3c[1], piStack_3c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_c0._4_4_;
        if ((uStack_c0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar23 = piStack_c4[1], piStack_c4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar23 = piStack_cc[1], piStack_cc[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar23 = piStack_8c[1], piStack_8c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_8c);
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar23 = piStack_94[1], piStack_94[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar23 = piStack_9c[1], piStack_9c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_1c0._4_4_;
        if ((uStack_1c0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_1c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_1c4;
        if ((piStack_1c4 != (int *)0x0) &&
           (iVar23 = piStack_1c4[1], piStack_1c4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_1c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_1cc;
        if ((piStack_1cc != (int *)0x0) &&
           (iVar23 = piStack_1cc[1], piStack_1cc[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_1cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_f0._4_4_;
        if ((uStack_f0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar23 = piStack_f4[1], piStack_f4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        uVar8 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar23 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar23 + -1,
           iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,auStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = *(int *)(uVar8 + 8);
          if ((iVar23 == 0) || (*(int *)(uVar8 + 8) = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        if ((int)uStack_158 < 0) {
          unnamed_function_14769(pppppppuStack_160);
        }
        pppppppuVar16 = pppppppuStack_138;
        uVar19 = (uint)uStack_130._3_1_;
        uVar38 = uStack_134;
        if (-1 < (int)uVar19) {
          uVar38 = uVar19;
        }
        uVar22 = uVar38 + 7;
        if (0x7fffffee < uVar22) goto code_r0x80993d33;
        if (uVar22 < 0xb) {
          uStack_158 = CONCAT13((char)uVar22,(undefined3)uStack_158);
          pppppppuVar9 = &pppppppuStack_160;
        }
        else {
          pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          uStack_158 = (uVar22 & 0x7ffffff0) + 0x80000010;
          pppppppuStack_160 = pppppppuVar9;
          uStack_15c = uVar22;
        }
        *(undefined4 *)((int)pppppppuVar9 + 3) = uVar31;
        *pppppppuVar9 = ppppppuVar4;
        if (uVar38 != 0) {
          if (-1 < (int)uVar19) {
            pppppppuVar16 = &pppppppuStack_138;
          }
          memory_copy(0,0,uVar38,pppppppuVar16,(int)pppppppuVar9 + 7);
        }
        *(undefined1 *)((int)pppppppuVar9 + 7 + uVar38) = 0;
        unnamed_function_10271(&pppppppuStack_110,uVar13,0);
        uStack_1c0 = uStack_f0;
        uStack_1e0 = SUB41(pppppppuStack_110,0);
        uStack_1df = (undefined1)((uint)pppppppuStack_110 >> 8);
        uStack_1de = (undefined1)((uint)pppppppuStack_110 >> 0x10);
        bStack_1dd = (byte)((uint)pppppppuStack_110 >> 0x18);
        uStack_1dc = uStack_10c;
        uStack_1d8 = uStack_108;
        piStack_1d4 = piStack_104;
        uStack_64 = 1;
        uStack_1e8._0_1_ = 0x1f;
        uStack_1e8._1_1_ = 0x3d;
        uStack_1e8._2_1_ = 0x14;
        uStack_1e8._3_1_ = 0;
        uStack_1d0 = auStack_100._0_4_;
        piStack_1cc = auStack_100._4_4_;
        uStack_1c8 = auStack_100._8_4_;
        piStack_1c4 = auStack_100._12_4_;
        uStack_f0 = 0;
        puStack_68 = &uStack_1e8;
        uStack_260 = CONCAT44(1,puStack_68);
        _auStack_100 = ZEXT816(0);
        unnamed_function_5756(&pppppppuStack_b0,&uStack_260);
        piStack_c4 = piStack_94;
        uStack_c8 = uStack_98;
        auVar3._4_4_ = uStack_ac;
        auVar3._0_4_ = pppppppuStack_b0;
        auVar3[8] = uStack_a8;
        auVar3[9] = uStack_a7;
        auVar3[10] = uStack_a6;
        auVar3[0xb] = bStack_a5;
        uStack_e0 = SUB41(pppppppuStack_b0,0);
        uStack_df = (undefined1)((uint)pppppppuStack_b0 >> 8);
        uStack_de = (undefined1)((uint)pppppppuStack_b0 >> 0x10);
        cStack_dd = (char)((uint)pppppppuStack_b0 >> 0x18);
        uStack_dc = uStack_ac;
        uStack_d8 = auVar3._8_4_;
        piStack_d4 = piStack_a4;
        uStack_5c = 1;
        uStack_e8._0_1_ = 0xc1;
        uStack_e8._1_2_ = 0x1336;
        uStack_e8._3_1_ = 0;
        uStack_98 = 0;
        piStack_94 = (int *)0x0;
        uStack_d0 = uStack_a0;
        piStack_cc = piStack_9c;
        uStack_c0 = CONCAT44(piStack_8c,uStack_90);
        uStack_90 = 0;
        piStack_8c = (int *)0x0;
        puStack_60 = &uStack_e8;
        uStack_268 = CONCAT44(1,puStack_60);
        uStack_a0 = 0;
        piStack_9c = (int *)0x0;
        unnamed_function_5756(auStack_50,&uStack_268);
        unnamed_function_12909(param1 + 0x4c,&pppppppuStack_160,auStack_50);
        piVar17 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar23 = piStack_2c[1], piStack_2c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar23 = piStack_34[1], piStack_34[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar23 = piStack_3c[1], piStack_3c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_c0._4_4_;
        if ((uStack_c0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar23 = piStack_c4[1], piStack_c4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar23 = piStack_cc[1], piStack_cc[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar23 = piStack_8c[1], piStack_8c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_8c);
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar23 = piStack_94[1], piStack_94[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar23 = piStack_9c[1], piStack_9c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_1c0._4_4_;
        if ((uStack_1c0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_1c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_1c4;
        if ((piStack_1c4 != (int *)0x0) &&
           (iVar23 = piStack_1c4[1], piStack_1c4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_1c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_1cc;
        if ((piStack_1cc != (int *)0x0) &&
           (iVar23 = piStack_1cc[1], piStack_1cc[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_1cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_f0._4_4_;
        if ((uStack_f0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar23 = piStack_f4[1], piStack_f4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        uVar13 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar23 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar23 + -1,
           iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,auStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = *(int *)(uVar13 + 8);
          if ((iVar23 == 0) || (*(int *)(uVar13 + 8) = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        if ((int)uStack_158 < 0) {
          unnamed_function_14769(pppppppuStack_160);
        }
        pppppppuVar16 = pppppppuStack_138;
        uVar19 = (uint)uStack_130._3_1_;
        uVar38 = uStack_134;
        if (-1 < (int)uVar19) {
          uVar38 = uVar19;
        }
        uVar22 = uVar38 + 4;
        if (0x7fffffee < uVar22) goto code_r0x80993d33;
        if (uVar22 < 0xb) {
          puVar12 = &uStack_1e8;
          bStack_1dd = (char)uVar22;
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          iVar23 = (uVar22 & 0x7ffffff0) + 0x80000010;
          uStack_1e0 = (undefined1)iVar23;
          uStack_1df = (undefined1)((uint)iVar23 >> 8);
          uStack_1de = (undefined1)((uint)iVar23 >> 0x10);
          bStack_1dd = (byte)((uint)iVar23 >> 0x18);
          uStack_1e3 = (undefined2)(uVar22 >> 8);
          uStack_1e1 = (undefined1)(uVar22 >> 0x18);
          uStack_1e8._0_1_ = SUB41(puVar12,0);
          uStack_1e8._1_1_ = (undefined1)((uint)puVar12 >> 8);
          uStack_1e8._2_1_ = (undefined1)((uint)puVar12 >> 0x10);
          uStack_1e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
          cStack_1e4 = (char)uVar22;
        }
        *puVar12 = 0x6d6f7266;
        if (uVar38 != 0) {
          if (-1 < (int)uVar19) {
            pppppppuVar16 = &pppppppuStack_138;
          }
          memory_copy(0,0,uVar38,pppppppuVar16,puVar12 + 1);
        }
        *(undefined1 *)((int)(puVar12 + 1) + uVar38) = 0;
        iVar23 = unnamed_function_9637(auStack_28);
        uStack_d8 = 0;
        piStack_d4 = (int *)0x0;
        uStack_d0 = 0;
        piStack_cc = (int *)0x0;
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        uStack_e8._0_1_ = 2;
        dVar34 = (double)iVar23;
        uStack_e0 = SUB81(dVar34,0);
        uStack_df = (undefined1)((ulonglong)dVar34 >> 8);
        uStack_de = (undefined1)((ulonglong)dVar34 >> 0x10);
        cStack_dd = (char)((ulonglong)dVar34 >> 0x18);
        uStack_dc = (uint)((ulonglong)dVar34 >> 0x20);
        unnamed_function_9636(auStack_50,&uStack_e8);
        unnamed_function_9557(param1,&uStack_1e8,auStack_50);
        if (uStack_48._3_1_ < '\0') {
          unnamed_function_14769(auStack_50._0_4_);
        }
        piVar17 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar23 = piStack_c4[1], piStack_c4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar23 = piStack_cc[1], piStack_cc[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar23 = piStack_d4[1], piStack_d4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        if ((char)bStack_1dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_1e8._3_1_,
                              CONCAT12(uStack_1e8._2_1_,
                                       CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
        }
        pppppppuVar16 = pppppppuStack_138;
        uVar19 = (uint)uStack_130._3_1_;
        uVar38 = uStack_134;
        if (-1 < (int)uVar19) {
          uVar38 = uVar19;
        }
        uVar22 = uVar38 + 7;
        if (0x7fffffee < uVar22) goto code_r0x80993d33;
        if (uVar22 < 0xb) {
          puVar12 = &uStack_e8;
          cStack_dd = (char)uVar22;
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          iVar23 = (uVar22 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = (undefined1)iVar23;
          uStack_df = (undefined1)((uint)iVar23 >> 8);
          uStack_de = (undefined1)((uint)iVar23 >> 0x10);
          cStack_dd = (char)((uint)iVar23 >> 0x18);
          uStack_e3 = (undefined1)(uVar22 >> 8);
          uStack_e2 = (undefined1)(uVar22 >> 0x10);
          uStack_e1 = (undefined1)(uVar22 >> 0x18);
          uStack_e8._0_1_ = SUB41(puVar12,0);
          uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
          uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
          cStack_e4 = (char)uVar22;
        }
        *(undefined4 *)((int)puVar12 + 3) = uVar31;
        *puVar12 = ppppppuVar4;
        if (uVar38 != 0) {
          if (-1 < (int)uVar19) {
            pppppppuVar16 = &pppppppuStack_138;
          }
          memory_copy(0,0,uVar38,pppppppuVar16,(int)puVar12 + 7);
        }
        *(undefined1 *)((int)puVar12 + 7 + uVar38) = 0;
        unnamed_function_9638(auStack_50,auStack_28);
        unnamed_function_9558(&uStack_1e8,auStack_50);
        uVar35 = CONCAT44(uVar18,param1);
        unnamed_function_9557(param1,&uStack_e8,&uStack_1e8);
        if ((char)bStack_1dd < '\0') {
          uVar18 = CONCAT13(uStack_1e8._3_1_,
                            CONCAT12(uStack_1e8._2_1_,
                                     CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8)));
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
          unnamed_function_14769(uVar18);
        }
        if (uStack_48._3_1_ < '\0') {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),auStack_50._0_4_);
          unnamed_function_14769(auStack_50._0_4_);
        }
        if (cStack_dd < '\0') {
          uVar18 = CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8));
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
          unnamed_function_14769(uVar18);
        }
      }
      piVar17 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar35);
        iVar23 = piVar17[2];
        if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        }
      }
      piVar17 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar23 = piStack_c[1], piStack_c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar35);
        iVar23 = piVar17[2];
        if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        }
      }
      uVar18 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar23 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar23 + -1,
         iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar35);
        iVar23 = *(int *)(uVar18 + 8);
        if ((iVar23 == 0) || (*(int *)(uVar18 + 8) = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar35);
        }
      }
      if ((int)uStack_130 < 0) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),pppppppuStack_138);
        unnamed_function_14769(pppppppuStack_138);
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 != 5);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar23 = unnamed_function_7011(pcVar24);
    cStack_dd = '\a';
    uStack_e1 = 0;
    uStack_e8._0_1_ = (undefined1)uRam0013ad3a;
    uStack_e8._1_2_ = (undefined2)((uint)uRam0013ad3a >> 8);
    uStack_e8._3_1_ = uRam0013ad3a._3_1_;
    cStack_e4 = (char)uRam0013ad3e;
    uStack_e3 = (undefined1)((uint3)uRam0013ad3e >> 8);
    uStack_e2 = (undefined1)((uint3)uRam0013ad3e >> 0x10);
    uVar25 = (uint)(iVar23 != 0 && iVar27 < iVar33);
    unnamed_function_9556(param1,&uStack_e8,uVar25);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    cStack_dd = '\x05';
    uStack_e3 = 0;
    uStack_e8._0_1_ = (undefined1)uRam00137014;
    uStack_e8._1_2_ = (undefined2)((uint)uRam00137014 >> 8);
    uStack_e8._3_1_ = (undefined1)((uint)uRam00137014 >> 0x18);
    cStack_e4 = uRam00137018;
    unnamed_function_9556(param1,&uStack_e8,uVar25);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    cStack_dd = '\a';
    uStack_e1 = 0;
    uStack_e8._0_1_ = (undefined1)uRam0013ad3a;
    uStack_e8._1_2_ = (undefined2)((uint)uRam0013ad3a >> 8);
    uStack_e8._3_1_ = uRam0013ad3a._3_1_;
    cStack_e4 = (char)uRam0013ad3e;
    uStack_e3 = (undefined1)((uint3)uRam0013ad3e >> 8);
    uStack_e2 = (undefined1)((uint3)uRam0013ad3e >> 0x10);
    unnamed_function_5760(auStack_50,(double)(*(int *)(param1 + 8) + 1));
    uVar25 = ((uint)uStack_48 & 0x7fffffff) - 1;
    iVar33 = (int)uStack_48._3_1_;
    bVar1 = -1 < iVar33;
    if (bVar1) {
      uVar25 = 10;
    }
    iVar27 = auStack_50._4_4_;
    if (bVar1) {
      iVar27 = iVar33;
    }
    if (uVar25 - iVar27 < 3) {
      uVar38 = iVar27 + 3;
      if (0x7fffffee < uVar38) goto code_r0x80993d33;
      uVar19 = uVar38;
      if (uVar38 <= uVar25 << 1) {
        uVar19 = uVar25 << 1;
      }
      uVar22 = 0x7ffffff0;
      if (uVar25 < 0x3fffffe8) {
        uVar22 = (uVar19 & 0x7ffffff0) + 0x10;
      }
      iVar23 = export::_Znwm(uVar22);
      if (iVar27 != 0) {
        puVar14 = (undefined1 *)auStack_50._0_4_;
        if (-1 < iVar33) {
          puVar14 = auStack_50;
        }
        memory_copy(0,0,iVar27,puVar14,iVar23);
      }
      *(undefined1 *)((undefined2 *)(iVar27 + iVar23) + 1) = uRam0016e48c;
      *(undefined2 *)(iVar27 + iVar23) = uRam0016e48a;
      *(undefined1 *)(uVar38 + iVar23) = 0;
      if (iVar33 < 0) {
        unnamed_function_14769(auStack_50._0_4_);
      }
      auVar36 = _auStack_50;
      auStack_50._4_4_ = uVar38;
      auStack_50._0_4_ = iVar23;
      auVar6 = _auStack_50;
      uStack_48._4_4_ = auVar36._12_4_;
      auStack_50 = auVar6._0_8_;
      uStack_48._0_4_ = uVar22 | 0x80000000;
    }
    else {
      puVar14 = (undefined1 *)auStack_50._0_4_;
      if (bVar1) {
        puVar14 = auStack_50;
      }
      *(undefined1 *)((int)(puVar14 + iVar27) + 2) = uRam0016e48c;
      *(undefined2 *)(puVar14 + iVar27) = uRam0016e48a;
      iVar27 = iVar27 + 3;
      if (uStack_48._3_1_ < '\0') {
        auStack_50._4_4_ = iVar27;
      }
      else {
        uStack_48._3_1_ = (byte)iVar27 & 0x7f;
      }
      puVar14[iVar27] = 0;
    }
    auStack_28._8_4_ = (uint)uStack_48;
    auStack_28._0_8_ = auStack_50;
    _auStack_50 = ZEXT812(0);
    dVar34 = (double)(*(int *)(param1 + 4) + 1);
    unnamed_function_5760(&pppppppuStack_b0,dVar34);
    uVar13 = (undefined4)((ulonglong)dVar34 >> 0x20);
    uVar25 = uStack_ac;
    pppppppuVar16 = pppppppuStack_b0;
    if (-1 < (char)bStack_a5) {
      uVar25 = (int)(char)bStack_a5;
      pppppppuVar16 = &pppppppuStack_b0;
    }
    iVar33 = (auStack_28._8_4_ & 0x7fffffff) - 1;
    iVar27 = (int)auStack_28[0xb];
    if (-1 < iVar27) {
      iVar33 = 10;
    }
    iVar23 = auStack_28._4_4_;
    if (-1 < iVar27) {
      iVar23 = iVar27;
    }
    if ((uint)(iVar33 - iVar23) < uVar25) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (auStack_28,iVar33,(uVar25 + iVar23) - iVar33,iVar23,iVar23,0,uVar25,pppppppuVar16);
    }
    else if (uVar25 != 0) {
      puVar14 = (undefined1 *)auStack_28._0_4_;
      if (-1 < iVar27) {
        puVar14 = auStack_28;
      }
      if (uVar25 != 0) {
        memory_copy(0,0,uVar25,pppppppuVar16,puVar14 + iVar23);
      }
      iVar23 = uVar25 + iVar23;
      if (auStack_28[0xb] < '\0') {
        auStack_28._4_4_ = iVar23;
      }
      else {
        auStack_28[0xb] = (byte)iVar23 & 0x7f;
      }
      puVar14[iVar23] = 0;
    }
    uStack_1e0 = auStack_28[8];
    uStack_1df = auStack_28[9];
    uStack_1de = auStack_28[10];
    bStack_1dd = auStack_28[0xb];
    uStack_1e8._0_1_ = auStack_28[0];
    uStack_1e8._1_1_ = auStack_28[1];
    uStack_1e8._2_1_ = auStack_28[2];
    uStack_1e8._3_1_ = auStack_28[3];
    cStack_1e4 = auStack_28[4];
    uStack_1e3 = auStack_28._5_2_;
    uStack_1e1 = auStack_28[7];
    auStack_28._0_12_ = ZEXT812(0);
    unnamed_function_9557(param1,&uStack_e8,&uStack_1e8);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    if ((char)bStack_a5 < '\0') {
      unnamed_function_14769(pppppppuStack_b0);
    }
    if (auStack_28[0xb] < '\0') {
      unnamed_function_14769(auStack_28._0_4_);
    }
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(auStack_50._0_4_);
    }
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    cStack_dd = '\a';
    uStack_e1 = 0;
    uStack_e8._0_1_ = (undefined1)uRam0013aed3;
    uStack_e8._1_2_ = (undefined2)((uint)uRam0013aed3 >> 8);
    uStack_e8._3_1_ = uRam0013aed3._3_1_;
    cStack_e4 = (char)uRam0013aed7;
    uStack_e3 = (undefined1)((uint3)uRam0013aed7 >> 8);
    uStack_e2 = (undefined1)((uint3)uRam0013aed7 >> 0x10);
    if (uVar28 == 0) {
      dVar34 = (double)(*(int *)(param1 + 8) + 1);
      unnamed_function_5760(&uStack_1e8,dVar34);
      uVar13 = (undefined4)((ulonglong)dVar34 >> 0x20);
    }
    else {
      uStack_1e8._0_1_ = 0x30;
      uStack_1e8._1_1_ = 0;
      bStack_1dd = 1;
    }
    unnamed_function_9557(param1,&uStack_e8,&uStack_1e8);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    unnamed_function_9561(param1);
  }
  else {
    if (iRam001f541c == 0) {
      iVar23 = 0;
    }
    else {
      iVar23 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar23 == 0) {
      uStack_8 = 0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
    }
    else {
      cStack_e4 = 0;
      uStack_e8._0_1_ = 0x6d;
      uStack_e8._1_2_ = 0x6961;
      uStack_e8._3_1_ = 0x6c;
      cStack_dd = '\x04';
      unnamed_function_5465(auStack_28,iVar23,&uStack_e8);
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
    }
    uStack_54 = 4;
    puStack_58 = (undefined1 *)0x130c1b;
    uStack_1f0 = 0x400130c1b;
    pauVar10 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_1f0);
    _auStack_50 = *pauVar10;
    uStack_40 = *(undefined4 *)pauVar10[1];
    piStack_3c = *(int **)(pauVar10[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar10[1] + 8);
    piStack_34 = *(int **)(pauVar10[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_30 = *(undefined4 *)pauVar10[2];
    piStack_2c = *(int **)(pauVar10[2] + 4);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    cStack_dd = '\t';
    uStack_df = 0;
    uStack_e8._0_1_ = (undefined1)uRam00148105;
    uStack_e8._1_2_ = (undefined2)((ulonglong)uRam00148105 >> 8);
    uStack_e8._3_1_ = (undefined1)((ulonglong)uRam00148105 >> 0x18);
    cStack_e4 = (char)((ulonglong)uRam00148105 >> 0x20);
    uStack_e3 = (undefined1)((ulonglong)uRam00148105 >> 0x28);
    uStack_e2 = (undefined1)((ulonglong)uRam00148105 >> 0x30);
    uStack_e1 = (undefined1)((ulonglong)uRam00148105 >> 0x38);
    uStack_e0 = uRam0014810d;
    unnamed_function_9556(param1,&uStack_e8,0);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    uStack_e0 = 0;
    uStack_e8._0_1_ = 0x67;
    uStack_e8._1_2_ = 0x6975;
    uStack_e8._3_1_ = 100;
    cStack_e4 = 0x65;
    uStack_e3 = 0x54;
    uStack_e2 = 0x61;
    uStack_e1 = 0x62;
    cStack_dd = '\b';
    unnamed_function_9556(param1,&uStack_e8,1);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar11 + 0xb) = 0;
    *puVar11 = CONCAT17((undefined1)uRam0013cf5d,uRam0013cf56);
    *(undefined4 *)((int)puVar11 + 7) = uRam0013cf5d;
    cStack_e4 = 0xb;
    uStack_e3 = 0;
    uStack_e2 = 0;
    uStack_e1 = 0;
    uStack_e0 = 0x10;
    uStack_df = 0;
    uStack_de = 0;
    cStack_dd = -0x80;
    uStack_e8._0_1_ = SUB41(puVar11,0);
    uStack_e8._1_2_ = (undefined2)((uint)puVar11 >> 8);
    uStack_e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
    unnamed_function_9556(param1,&uStack_e8,1);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    iVar23 = unnamed_function_7011(auStack_50);
    if (iVar23 != 0) {
      do {
        uVar18 = unnamed_function_7012(auStack_50,uVar25);
        iVar23 = unnamed_function_5754(uVar18);
        iVar33 = iVar23 + iVar33;
        uVar28 = unnamed_function_7011(auStack_50);
        uVar25 = uVar25 + 1;
      } while (uVar25 < uVar28);
    }
    cStack_dd = '\t';
    uStack_df = 0;
    uStack_e8._0_1_ = (undefined1)uRam001433df;
    uStack_e8._1_2_ = (undefined2)((ulonglong)uRam001433df >> 8);
    uStack_e8._3_1_ = (undefined1)((ulonglong)uRam001433df >> 0x18);
    cStack_e4 = (char)((ulonglong)uRam001433df >> 0x20);
    uStack_e3 = (undefined1)((ulonglong)uRam001433df >> 0x28);
    uStack_e2 = (undefined1)((ulonglong)uRam001433df >> 0x30);
    uStack_e1 = (undefined1)((ulonglong)uRam001433df >> 0x38);
    uStack_e0 = uRam001433e7;
    uVar35 = CONCAT44(in_register_20000004,param1);
    unnamed_function_9556(param1,&uStack_e8,(uint)(iVar33 == 0));
    if (cStack_dd < '\0') {
      uVar18 = CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8));
      uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
      unnamed_function_14769(uVar18);
    }
    pcVar24 = param1 + 0x4c;
    do {
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      export::_ZNSt3__29to_stringEi(&uStack_88,iVar27);
      pauVar10 = (undefined1 (*) [16])unnamed_function_7012(auStack_50,iVar27);
      auVar36 = *pauVar10;
      pppppppuStack_b0 = auVar36._0_4_;
      uStack_ac = auVar36._4_4_;
      uStack_a8 = auVar36[8];
      uStack_a7 = auVar36[9];
      uStack_a6 = auVar36[10];
      bStack_a5 = auVar36[0xb];
      piStack_a4 = auVar36._12_4_;
      uStack_a0 = *(undefined4 *)pauVar10[1];
      piStack_9c = *(int **)(pauVar10[1] + 4);
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      uStack_98 = *(undefined4 *)(pauVar10[1] + 8);
      piStack_94 = *(int **)(pauVar10[1] + 0xc);
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
      }
      uStack_90 = *(undefined4 *)pauVar10[2];
      piStack_8c = *(int **)(pauVar10[2] + 4);
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      iVar29 = (int)uStack_80._3_1_;
      iVar23 = uStack_88._4_4_;
      if (-1 < iVar29) {
        iVar23 = iVar29;
      }
      uVar25 = iVar23 + 3;
      if (0x7fffffee < uVar25) goto code_r0x80993d33;
      iVar26 = *(int *)(param1 + 4);
      puVar11 = (undefined8 *)uStack_88;
      if (uVar25 < 0xb) {
        puVar12 = &uStack_e8;
        cStack_dd = (char)uVar25;
      }
      else {
        puVar12 = (undefined4 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
        iVar30 = (uVar25 & 0x7ffffff0) + 0x80000010;
        uStack_e0 = (undefined1)iVar30;
        uStack_df = (undefined1)((uint)iVar30 >> 8);
        uStack_de = (undefined1)((uint)iVar30 >> 0x10);
        cStack_dd = (char)((uint)iVar30 >> 0x18);
        uStack_e3 = (undefined1)(uVar25 >> 8);
        uStack_e2 = (undefined1)(uVar25 >> 0x10);
        uStack_e1 = (undefined1)(uVar25 >> 0x18);
        uStack_e8._0_1_ = SUB41(puVar12,0);
        uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
        uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
        cStack_e4 = (char)uVar25;
      }
      *(undefined1 *)((int)puVar12 + 2) = uRam00138391;
      *(undefined2 *)puVar12 = uRam0013838f;
      if (iVar23 != 0) {
        if (-1 < iVar29) {
          puVar11 = &uStack_88;
        }
        memory_copy(0,0,iVar23,puVar11,(int)puVar12 + 3);
      }
      *(undefined1 *)((int)puVar12 + 3 + iVar23) = 0;
      uVar25 = unnamed_function_5754(&pppppppuStack_b0);
      unnamed_function_9556(param1,&uStack_e8,uVar25 & iVar27 == iVar26);
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
      uVar13 = unnamed_function_10250();
      if (iVar27 == iVar26) {
        uStack_5c = 6;
        puStack_60 = (undefined4 *)0x1377d7;
        ppuVar37 = &puStack_60;
      }
      else {
        uStack_64 = 4;
        puStack_68 = (undefined4 *)0x1430d2;
        ppuVar37 = &puStack_68;
      }
      uStack_1f8 = *(undefined8 *)ppuVar37;
      uVar13 = unnamed_function_7014(uVar13,&uStack_1f8);
      uStack_dc = 0x138c4c;
      uStack_e0 = 0xe3;
      uStack_df = 0x1e;
      uStack_de = 0x14;
      cStack_dd = '\0';
      cStack_e4 = '\x1f';
      uStack_e3 = 0x3a;
      uStack_e2 = 0x13;
      uStack_e1 = 0;
      uStack_e8._0_1_ = 0x4c;
      uStack_e8._1_2_ = 0x13b1;
      uStack_e8._3_1_ = 0;
      iVar23 = 0;
      do {
        iVar26 = (int)uStack_80._3_1_;
        iVar29 = uStack_88._4_4_;
        if (-1 < iVar26) {
          iVar29 = iVar26;
        }
        uVar31 = *(undefined4 *)((int)&uStack_e8 + iVar23);
        iVar30 = unnamed_function_14745(uVar31);
        uVar25 = iVar29 + iVar30;
        if (0x7fffffee < uVar25) goto code_r0x80993d33;
        puVar11 = (undefined8 *)uStack_88;
        if (uVar25 < 0xb) {
          puVar14 = (undefined1 *)&uStack_1e8;
          bStack_1dd = (char)uVar25;
        }
        else {
          puVar14 = (undefined1 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          iVar32 = (uVar25 & 0x7ffffff0) + 0x80000010;
          uStack_1e0 = (undefined1)iVar32;
          uStack_1df = (undefined1)((uint)iVar32 >> 8);
          uStack_1de = (undefined1)((uint)iVar32 >> 0x10);
          bStack_1dd = (byte)((uint)iVar32 >> 0x18);
          uStack_1e3 = (undefined2)(uVar25 >> 8);
          uStack_1e1 = (undefined1)(uVar25 >> 0x18);
          uStack_1e8._0_1_ = SUB41(puVar14,0);
          uStack_1e8._1_1_ = (undefined1)((uint)puVar14 >> 8);
          uStack_1e8._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
          uStack_1e8._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
          cStack_1e4 = (char)uVar25;
        }
        if (iVar30 != 0) {
          memory_copy(0,0,iVar30,uVar31,puVar14);
        }
        if (iVar29 != 0) {
          if (-1 < iVar26) {
            puVar11 = &uStack_88;
          }
          memory_copy(0,0,iVar29,puVar11,puVar14 + iVar30);
        }
        (puVar14 + iVar30)[iVar29] = 0;
        uVar31 = unnamed_function_5754(&pppppppuStack_b0);
        unnamed_function_9556(param1,&uStack_1e8,uVar31);
        if ((char)bStack_1dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_1e8._3_1_,
                              CONCAT12(uStack_1e8._2_1_,
                                       CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
        }
        iVar23 = iVar23 + 4;
      } while (iVar23 != 0x10);
      uVar35 = CONCAT44(uVar18,&pppppppuStack_b0);
      iVar23 = unnamed_function_5754(&pppppppuStack_b0);
      if (iVar23 != 0) {
        uStack_1a4 = 0x141ee3;
        uStack_1a8 = 0x133a1f;
        pppppppuStack_1ac = (undefined4 *******)0x13b14c;
        iVar23 = 0;
        do {
          iVar26 = (int)uStack_80._3_1_;
          iVar29 = uStack_88._4_4_;
          if (-1 < iVar26) {
            iVar29 = iVar26;
          }
          uVar31 = *(undefined4 *)((int)&pppppppuStack_1ac + iVar23);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar30 = unnamed_function_14745(uVar31);
          uVar25 = iVar29 + iVar30;
          if (0x7fffffee < uVar25) goto code_r0x80993d33;
          puVar11 = (undefined8 *)uStack_88;
          if (uVar25 < 0xb) {
            uStack_1b0 = CONCAT13((char)uVar25,(undefined3)uStack_1b0);
            pppppppuVar16 = &pppppppuStack_1b8;
          }
          else {
            pppppppuVar16 = (undefined4 *******)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
            uStack_1b0 = (uVar25 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_1b8 = pppppppuVar16;
            uStack_1b4 = uVar25;
          }
          if (iVar30 != 0) {
            memory_copy(0,0,iVar30,uVar31,pppppppuVar16);
          }
          if (iVar29 != 0) {
            if (-1 < iVar26) {
              puVar11 = &uStack_88;
            }
            memory_copy(0,0,iVar29,puVar11,(int)pppppppuVar16 + iVar30);
          }
          *(undefined1 *)((int)pppppppuVar16 + iVar30 + iVar29) = 0;
          unnamed_function_10271(&pppppppuStack_160,uVar13,0);
          uStack_1c0 = uStack_140;
          piStack_1c4 = piStack_144;
          uStack_1c8 = uStack_148;
          uStack_1e0 = SUB41(pppppppuStack_160,0);
          uStack_1df = (undefined1)((uint)pppppppuStack_160 >> 8);
          uStack_1de = (undefined1)((uint)pppppppuStack_160 >> 0x10);
          bStack_1dd = (byte)((uint)pppppppuStack_160 >> 0x18);
          uStack_1dc = uStack_15c;
          uStack_1d8 = uStack_158;
          piStack_1d4 = piStack_154;
          uStack_74 = 1;
          uStack_1e8._0_1_ = 0x1f;
          uStack_1e8._1_1_ = 0x3d;
          uStack_1e8._2_1_ = 0x14;
          uStack_1e8._3_1_ = 0;
          uStack_148 = 0;
          piStack_144 = (int *)0x0;
          uStack_1d0 = uStack_150;
          piStack_1cc = piStack_14c;
          uStack_140 = 0;
          puStack_78 = (undefined1 *)&uStack_1e8;
          uStack_200 = CONCAT44(1,puStack_78);
          uStack_150 = 0;
          piStack_14c = (int *)0x0;
          unnamed_function_5756(&pppppppuStack_138,&uStack_200);
          uStack_c0 = uStack_118;
          uStack_e0 = SUB41(pppppppuStack_138,0);
          uStack_df = (undefined1)((uint)pppppppuStack_138 >> 8);
          uStack_de = (undefined1)((uint)pppppppuStack_138 >> 0x10);
          cStack_dd = (char)((uint)pppppppuStack_138 >> 0x18);
          uStack_dc = uStack_134;
          uStack_d8 = uStack_130;
          piStack_d4 = piStack_12c;
          uStack_6c = 1;
          uStack_e8._0_1_ = 0xc1;
          uStack_e8._1_2_ = 0x1336;
          uStack_e8._3_1_ = 0;
          uStack_d0 = auStack_128._0_4_;
          piStack_cc = auStack_128._4_4_;
          uStack_c8 = auStack_128._8_4_;
          piStack_c4 = auStack_128._12_4_;
          uStack_118 = 0;
          puStack_70 = &uStack_e8;
          uStack_208 = CONCAT44(1,puStack_70);
          _auStack_128 = ZEXT816(0);
          unnamed_function_5756(&pppppppuStack_110,&uStack_208);
          uVar35 = CONCAT44(uVar18,pcVar24);
          unnamed_function_12909(pcVar24,&pppppppuStack_1b8,&pppppppuStack_110);
          piVar17 = uStack_f0._4_4_;
          if ((uStack_f0._4_4_ != (int *)0x0) &&
             (iVar29 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_f0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar29 = piStack_f4[1], piStack_f4[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          uVar18 = auStack_100._4_4_;
          if (((int *)auStack_100._4_4_ != (int *)0x0) &&
             (iVar29 = *(int *)(auStack_100._4_4_ + 4),
             *(int *)(auStack_100._4_4_ + 4) = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),auStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar35);
            iVar29 = *(int *)(uVar18 + 8);
            if ((iVar29 == 0) || (*(int *)(uVar18 + 8) = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = uStack_c0._4_4_;
          if ((uStack_c0._4_4_ != (int *)0x0) &&
             (iVar29 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_c0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar29 = piStack_c4[1], piStack_c4[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar29 = piStack_cc[1], piStack_cc[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_cc);
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = uStack_118._4_4_;
          if ((uStack_118._4_4_ != (int *)0x0) &&
             (iVar29 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_118._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = piStack_11c;
          if ((piStack_11c != (int *)0x0) &&
             (iVar29 = piStack_11c[1], piStack_11c[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_11c);
            (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          uVar18 = auStack_128._4_4_;
          if (((int *)auStack_128._4_4_ != (int *)0x0) &&
             (iVar29 = *(int *)(auStack_128._4_4_ + 4),
             *(int *)(auStack_128._4_4_ + 4) = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),auStack_128._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar35);
            iVar29 = *(int *)(uVar18 + 8);
            if ((iVar29 == 0) || (*(int *)(uVar18 + 8) = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = uStack_1c0._4_4_;
          if ((uStack_1c0._4_4_ != (int *)0x0) &&
             (iVar29 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_1c0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = piStack_1c4;
          if ((piStack_1c4 != (int *)0x0) &&
             (iVar29 = piStack_1c4[1], piStack_1c4[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_1c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = piStack_1cc;
          if ((piStack_1cc != (int *)0x0) &&
             (iVar29 = piStack_1cc[1], piStack_1cc[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_1cc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = uStack_140._4_4_;
          if ((uStack_140._4_4_ != (int *)0x0) &&
             (iVar29 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_140._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = piStack_144;
          if ((piStack_144 != (int *)0x0) &&
             (iVar29 = piStack_144[1], piStack_144[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_144);
            (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          piVar17 = piStack_14c;
          if ((piStack_14c != (int *)0x0) &&
             (iVar29 = piStack_14c[1], piStack_14c[1] = iVar29 + -1, iVar29 == 0)) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_14c);
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar35);
            iVar29 = piVar17[2];
            if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
              uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            }
          }
          if (uStack_1b0 < 0) {
            uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),pppppppuStack_1b8);
            unnamed_function_14769(pppppppuStack_1b8);
          }
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = iVar23 + 4;
        } while (iVar23 != 0xc);
        iVar29 = (int)uStack_80._3_1_;
        iVar23 = uStack_88._4_4_;
        if (-1 < iVar29) {
          iVar23 = iVar29;
        }
        uVar25 = iVar23 + 4;
        if (0x7fffffee < uVar25) goto code_r0x80993d33;
        puVar11 = (undefined8 *)uStack_88;
        if (uVar25 < 0xb) {
          uStack_1a4 = CONCAT13((char)uVar25,(undefined3)uStack_1a4);
          pppppppuVar16 = &pppppppuStack_1ac;
        }
        else {
          pppppppuVar16 = (undefined4 *******)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          uStack_1a4 = (uVar25 & 0x7ffffff0) + 0x80000010;
          pppppppuStack_1ac = pppppppuVar16;
          uStack_1a8 = uVar25;
        }
        *pppppppuVar16 = (undefined4 ******)0x70696c63;
        if (iVar23 != 0) {
          if (-1 < iVar29) {
            puVar11 = &uStack_88;
          }
          memory_copy(0,0,iVar23,puVar11,pppppppuVar16 + 1);
        }
        *(undefined1 *)((int)(pppppppuVar16 + 1) + iVar23) = 0;
        unnamed_function_10271(&pppppppuStack_160,uVar13,1);
        uStack_1c0 = uStack_140;
        piStack_1c4 = piStack_144;
        uStack_1c8 = uStack_148;
        uStack_1e0 = SUB41(pppppppuStack_160,0);
        uStack_1df = (undefined1)((uint)pppppppuStack_160 >> 8);
        uStack_1de = (undefined1)((uint)pppppppuStack_160 >> 0x10);
        bStack_1dd = (byte)((uint)pppppppuStack_160 >> 0x18);
        uStack_1dc = uStack_15c;
        uStack_1d8 = uStack_158;
        piStack_1d4 = piStack_154;
        uStack_164 = 1;
        uStack_1e8._0_1_ = 0x1f;
        uStack_1e8._1_1_ = 0x3d;
        uStack_1e8._2_1_ = 0x14;
        uStack_1e8._3_1_ = 0;
        uStack_148 = 0;
        piStack_144 = (int *)0x0;
        uStack_1d0 = uStack_150;
        piStack_1cc = piStack_14c;
        uStack_140 = 0;
        puStack_168 = (undefined1 *)&uStack_1e8;
        uStack_210 = CONCAT44(1,puStack_168);
        uStack_150 = 0;
        piStack_14c = (int *)0x0;
        unnamed_function_5756(&pppppppuStack_138,&uStack_210);
        uStack_c0 = uStack_118;
        uStack_e0 = SUB41(pppppppuStack_138,0);
        uStack_df = (undefined1)((uint)pppppppuStack_138 >> 8);
        uStack_de = (undefined1)((uint)pppppppuStack_138 >> 0x10);
        cStack_dd = (char)((uint)pppppppuStack_138 >> 0x18);
        uStack_dc = uStack_134;
        uStack_d8 = uStack_130;
        piStack_d4 = piStack_12c;
        uStack_b4 = 1;
        uStack_e8._0_1_ = 0xc1;
        uStack_e8._1_2_ = 0x1336;
        uStack_e8._3_1_ = 0;
        uStack_d0 = auStack_128._0_4_;
        piStack_cc = auStack_128._4_4_;
        uStack_c8 = auStack_128._8_4_;
        piStack_c4 = auStack_128._12_4_;
        uStack_118 = 0;
        puStack_b8 = &uStack_e8;
        uStack_218 = CONCAT44(1,puStack_b8);
        _auStack_128 = ZEXT816(0);
        unnamed_function_5756(&pppppppuStack_110,&uStack_218);
        unnamed_function_12909(pcVar24,&pppppppuStack_1ac,&pppppppuStack_110);
        piVar17 = uStack_f0._4_4_;
        if ((uStack_f0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar23 = piStack_f4[1], piStack_f4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        uVar13 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar23 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar23 + -1,
           iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,auStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = *(int *)(uVar13 + 8);
          if ((iVar23 == 0) || (*(int *)(uVar13 + 8) = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_c0._4_4_;
        if ((uStack_c0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar23 = piStack_c4[1], piStack_c4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar23 = piStack_cc[1], piStack_cc[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_118._4_4_;
        if ((uStack_118._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_118._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar23 = piStack_11c[1], piStack_11c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        uVar13 = auStack_128._4_4_;
        if (((int *)auStack_128._4_4_ != (int *)0x0) &&
           (iVar23 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar23 + -1,
           iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,auStack_128._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = *(int *)(uVar13 + 8);
          if ((iVar23 == 0) || (*(int *)(uVar13 + 8) = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_1c0._4_4_;
        if ((uStack_1c0._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_1c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_1c4;
        if ((piStack_1c4 != (int *)0x0) &&
           (iVar23 = piStack_1c4[1], piStack_1c4[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_1c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_1cc;
        if ((piStack_1cc != (int *)0x0) &&
           (iVar23 = piStack_1cc[1], piStack_1cc[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_1cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = uStack_140._4_4_;
        if ((uStack_140._4_4_ != (int *)0x0) &&
           (iVar23 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,uStack_140._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_144;
        if ((piStack_144 != (int *)0x0) &&
           (iVar23 = piStack_144[1], piStack_144[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_144);
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_14c;
        if ((piStack_14c != (int *)0x0) &&
           (iVar23 = piStack_14c[1], piStack_14c[1] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        if (uStack_1a4 < 0) {
          unnamed_function_14769(pppppppuStack_1ac);
        }
        iVar29 = (int)uStack_80._3_1_;
        iVar23 = uStack_88._4_4_;
        if (-1 < iVar29) {
          iVar23 = iVar29;
        }
        uVar25 = iVar23 + 4;
        if (0x7fffffee < uVar25) goto code_r0x80993d33;
        puVar11 = (undefined8 *)uStack_88;
        if (uVar25 < 0xb) {
          puVar12 = &uStack_e8;
          cStack_dd = (char)uVar25;
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          iVar26 = (uVar25 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = (undefined1)iVar26;
          uStack_df = (undefined1)((uint)iVar26 >> 8);
          uStack_de = (undefined1)((uint)iVar26 >> 0x10);
          cStack_dd = (char)((uint)iVar26 >> 0x18);
          uStack_e3 = (undefined1)(uVar25 >> 8);
          uStack_e2 = (undefined1)(uVar25 >> 0x10);
          uStack_e1 = (undefined1)(uVar25 >> 0x18);
          uStack_e8._0_1_ = SUB41(puVar12,0);
          uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
          uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
          cStack_e4 = (char)uVar25;
        }
        *puVar12 = 0x6d6f7266;
        if (iVar23 != 0) {
          if (-1 < iVar29) {
            puVar11 = &uStack_88;
          }
          memory_copy(0,0,iVar23,puVar11,puVar12 + 1);
        }
        *(undefined1 *)((int)(puVar12 + 1) + iVar23) = 0;
        unnamed_function_9559(&uStack_1e8,param1,&pppppppuStack_b0);
        unnamed_function_9557(param1,&uStack_e8,&uStack_1e8);
        if ((char)bStack_1dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_1e8._3_1_,
                              CONCAT12(uStack_1e8._2_1_,
                                       CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
        }
        if (cStack_dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
        }
        iVar29 = (int)uStack_80._3_1_;
        iVar23 = uStack_88._4_4_;
        if (-1 < iVar29) {
          iVar23 = iVar29;
        }
        uVar25 = iVar23 + 7;
        if (0x7fffffee < uVar25) goto code_r0x80993d33;
        puVar11 = (undefined8 *)uStack_88;
        if (uVar25 < 0xb) {
          puVar12 = &uStack_e8;
          cStack_dd = (char)uVar25;
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          iVar26 = (uVar25 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = (undefined1)iVar26;
          uStack_df = (undefined1)((uint)iVar26 >> 8);
          uStack_de = (undefined1)((uint)iVar26 >> 0x10);
          cStack_dd = (char)((uint)iVar26 >> 0x18);
          uStack_e3 = (undefined1)(uVar25 >> 8);
          uStack_e2 = (undefined1)(uVar25 >> 0x10);
          uStack_e1 = (undefined1)(uVar25 >> 0x18);
          uStack_e8._0_1_ = SUB41(puVar12,0);
          uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
          uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
          cStack_e4 = (char)uVar25;
        }
        *(uint *)((int)puVar12 + 3) = CONCAT31(uRam00133a23,ppppppuRam00133a1f._3_1_);
        *puVar12 = ppppppuRam00133a1f;
        if (iVar23 != 0) {
          if (-1 < iVar29) {
            puVar11 = &uStack_88;
          }
          memory_copy(0,0,iVar23,puVar11,(int)puVar12 + 7);
        }
        *(undefined1 *)((int)puVar12 + 7 + iVar23) = 0;
        cStack_1e4 = '\a';
        uStack_1e3 = 0;
        uStack_1e1 = 0;
        uStack_1e8._0_1_ = 0x1f;
        uStack_1e8._1_1_ = 0x3a;
        uStack_1e8._2_1_ = 0x13;
        uStack_1e8._3_1_ = 0;
        uStack_220 = 0x700133a1f;
        uVar13 = unnamed_function_7014(&pppppppuStack_b0,&uStack_220);
        unnamed_function_5761(&pppppppuStack_110,uVar13);
        unnamed_function_9558(&uStack_1e8,&pppppppuStack_110);
        unnamed_function_9557(param1,&uStack_e8,&uStack_1e8);
        if ((char)bStack_1dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_1e8._3_1_,
                              CONCAT12(uStack_1e8._2_1_,
                                       CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
        }
        if ((int)uStack_108 < 0) {
          unnamed_function_14769(pppppppuStack_110);
        }
        if (cStack_dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
        }
        iVar29 = (int)uStack_80._3_1_;
        iVar23 = uStack_88._4_4_;
        if (-1 < iVar29) {
          iVar23 = iVar29;
        }
        uVar25 = iVar23 + 4;
        if (0x7fffffee < uVar25) goto code_r0x80993d33;
        puVar11 = (undefined8 *)uStack_88;
        if (uVar25 < 0xb) {
          puVar12 = &uStack_e8;
          cStack_dd = (char)uVar25;
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          iVar26 = (uVar25 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = (undefined1)iVar26;
          uStack_df = (undefined1)((uint)iVar26 >> 8);
          uStack_de = (undefined1)((uint)iVar26 >> 0x10);
          cStack_dd = (char)((uint)iVar26 >> 0x18);
          uStack_e3 = (undefined1)(uVar25 >> 8);
          uStack_e2 = (undefined1)(uVar25 >> 0x10);
          uStack_e1 = (undefined1)(uVar25 >> 0x18);
          uStack_e8._0_1_ = SUB41(puVar12,0);
          uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
          uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
          cStack_e4 = (char)uVar25;
        }
        *puVar12 = 0x65746164;
        if (iVar23 != 0) {
          if (-1 < iVar29) {
            puVar11 = &uStack_88;
          }
          memory_copy(0,0,iVar23,puVar11,puVar12 + 1);
        }
        *(undefined1 *)((int)(puVar12 + 1) + iVar23) = 0;
        uStack_16c = 8;
        uStack_170 = 0x1437d5;
        uStack_228 = 0x8001437d5;
        uVar13 = unnamed_function_7014(&pppppppuStack_b0,&uStack_228);
        unnamed_function_9560(&uStack_1e8,uVar13);
        unnamed_function_9557(param1,&uStack_e8,&uStack_1e8);
        if ((char)bStack_1dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_1e8._3_1_,
                              CONCAT12(uStack_1e8._2_1_,
                                       CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
        }
        if (cStack_dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
        }
        iVar29 = (int)uStack_80._3_1_;
        iVar23 = uStack_88._4_4_;
        if (-1 < iVar29) {
          iVar23 = iVar29;
        }
        uVar25 = iVar23 + 4;
        if (0x7fffffee < uVar25) goto code_r0x80993d33;
        puVar11 = (undefined8 *)uStack_88;
        if (uVar25 < 0xb) {
          puVar12 = &uStack_e8;
          cStack_dd = (char)uVar25;
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
          iVar26 = (uVar25 & 0x7ffffff0) + 0x80000010;
          uStack_e0 = (undefined1)iVar26;
          uStack_df = (undefined1)((uint)iVar26 >> 8);
          uStack_de = (undefined1)((uint)iVar26 >> 0x10);
          cStack_dd = (char)((uint)iVar26 >> 0x18);
          uStack_e3 = (undefined1)(uVar25 >> 8);
          uStack_e2 = (undefined1)(uVar25 >> 0x10);
          uStack_e1 = (undefined1)(uVar25 >> 0x18);
          uStack_e8._0_1_ = SUB41(puVar12,0);
          uStack_e8._1_2_ = (undefined2)((uint)puVar12 >> 8);
          uStack_e8._3_1_ = (undefined1)((uint)puVar12 >> 0x18);
          cStack_e4 = (char)uVar25;
        }
        *puVar12 = 0x70696c63;
        if (iVar23 != 0) {
          if (-1 < iVar29) {
            puVar11 = &uStack_88;
          }
          memory_copy(0,0,iVar23,puVar11,puVar12 + 1);
        }
        *(undefined1 *)((int)(puVar12 + 1) + iVar23) = 0;
        uStack_174 = 0xd;
        uStack_178 = 0x1400d9;
        uStack_230 = 0xd001400d9;
        pcVar15 = (char *)unnamed_function_7014(&pppppppuStack_b0,&uStack_230);
        if (*pcVar15 == '\x02') {
          uStack_17c = 0xd;
          uStack_180 = 0x1400d9;
          uStack_238 = 0xd001400d9;
          pcVar15 = (char *)unnamed_function_7014(&pppppppuStack_b0,&uStack_238);
          uVar25 = (uint)((byte)(*pcVar15 - 1U) < 2 && *(double *)(pcVar15 + 8) != 0.0);
        }
        else {
          uVar25 = 1;
        }
        uVar35 = CONCAT44(uVar18,param1);
        unnamed_function_9556(param1,&uStack_e8,uVar25);
        if (cStack_dd < '\0') {
          uVar18 = CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8));
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
          unnamed_function_14769(uVar18);
        }
      }
      piVar17 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar23 = piStack_8c[1], piStack_8c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar35);
        iVar23 = piVar17[2];
        if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        }
      }
      piVar17 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar23 = piStack_94[1], piStack_94[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar35);
        iVar23 = piVar17[2];
        if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        }
      }
      piVar17 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar23 = piStack_9c[1], piStack_9c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar35);
        iVar23 = piVar17[2];
        if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        }
      }
      if (uStack_80 < 0) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),(undefined8 *)uStack_88);
        unnamed_function_14769((undefined8 *)uStack_88);
      }
      iVar27 = iVar27 + 1;
    } while (iVar27 != 5);
    cStack_dd = '\a';
    uStack_e1 = 0;
    uStack_e8._0_1_ = (undefined1)uRam0013ad3a;
    uStack_e8._1_2_ = (undefined2)((uint)uRam0013ad3a >> 8);
    uStack_e8._3_1_ = uRam0013ad3a._3_1_;
    cStack_e4 = (char)uRam0013ad3e;
    uStack_e3 = (undefined1)((uint3)uRam0013ad3e >> 8);
    uStack_e2 = (undefined1)((uint3)uRam0013ad3e >> 0x10);
    uVar25 = (uint)(*(int *)(param1 + 0xc) != 0 || iVar33 != 0);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    unnamed_function_9556(param1,&uStack_e8,uVar25);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    cStack_dd = '\x05';
    uStack_e3 = 0;
    uStack_e8._0_1_ = (undefined1)uRam00137014;
    uStack_e8._1_2_ = (undefined2)((uint)uRam00137014 >> 8);
    uStack_e8._3_1_ = (undefined1)((uint)uRam00137014 >> 0x18);
    cStack_e4 = uRam00137018;
    unnamed_function_9556(param1,&uStack_e8,uVar25);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    cStack_dd = '\a';
    uStack_e1 = 0;
    uStack_e8._0_1_ = (undefined1)uRam0013ad3a;
    uStack_e8._1_2_ = (undefined2)((uint)uRam0013ad3a >> 8);
    uStack_e8._3_1_ = uRam0013ad3a._3_1_;
    cStack_e4 = (char)uRam0013ad3e;
    uStack_e3 = (undefined1)((uint3)uRam0013ad3e >> 8);
    uStack_e2 = (undefined1)((uint3)uRam0013ad3e >> 0x10);
    unnamed_function_5760(&pppppppuStack_110,(double)*(int *)(param1 + 0xc));
    uVar25 = (uStack_108 & 0x7fffffff) - 1;
    uVar38 = (uint)uStack_108._3_1_;
    uVar28 = uStack_10c;
    if (-1 < (int)uVar38) {
      uVar25 = 10;
      uVar28 = uVar38;
    }
    if (uVar25 - uVar28 < 3) {
      uVar19 = uVar28 + 3;
      if (0x7fffffee < uVar19) goto code_r0x80993d33;
      uVar22 = uVar19;
      if (uVar19 <= uVar25 << 1) {
        uVar22 = uVar25 << 1;
      }
      uVar21 = 0x7ffffff0;
      if (uVar25 < 0x3fffffe8) {
        uVar21 = (uVar22 & 0x7ffffff0) + 0x10;
      }
      pppppppuVar16 = (undefined4 *******)export::_Znwm(uVar21);
      if (uVar28 != 0) {
        pppppppuVar9 = pppppppuStack_110;
        if (-1 < (int)uVar38) {
          pppppppuVar9 = &pppppppuStack_110;
        }
        memory_copy(0,0,uVar28,pppppppuVar9,pppppppuVar16);
      }
      *(undefined1 *)((undefined2 *)(uVar28 + (int)pppppppuVar16) + 1) = uRam0016e48c;
      *(undefined2 *)(uVar28 + (int)pppppppuVar16) = uRam0016e48a;
      *(undefined1 *)(uVar19 + (int)pppppppuVar16) = 0;
      if ((int)uVar38 < 0) {
        unnamed_function_14769(pppppppuStack_110);
      }
      uStack_108 = uVar21 | 0x80000000;
      pppppppuStack_110 = pppppppuVar16;
      uStack_10c = uVar19;
    }
    else {
      pppppppuVar16 = pppppppuStack_110;
      if (-1 < (int)uVar38) {
        pppppppuVar16 = &pppppppuStack_110;
      }
      *(undefined1 *)((undefined2 *)((int)pppppppuVar16 + uVar28) + 1) = uRam0016e48c;
      *(undefined2 *)((int)pppppppuVar16 + uVar28) = uRam0016e48a;
      uVar28 = uVar28 + 3;
      uVar25 = uVar28;
      if (-1 < (int)uStack_108) {
        uStack_108 = CONCAT13((char)uVar28,(undefined3)uStack_108) & 0x7fffffff;
        uVar25 = uStack_10c;
      }
      uStack_10c = uVar25;
      *(undefined1 *)(uVar28 + (int)pppppppuVar16) = 0;
    }
    uStack_a8 = (undefined1)uStack_108;
    uStack_a7 = (undefined1)(uStack_108 >> 8);
    uStack_a6 = (undefined1)(uStack_108 >> 0x10);
    bStack_a5 = (byte)(uStack_108 >> 0x18);
    pppppppuStack_b0 = pppppppuStack_110;
    uStack_ac = uStack_10c;
    pppppppuStack_110 = (undefined4 *******)0x0;
    uStack_10c = 0;
    uStack_108 = 0;
    unnamed_function_5760(&pppppppuStack_138,(double)(*(int *)(param1 + 4) + 1));
    pppppppuVar16 = pppppppuStack_138;
    if (-1 < uStack_130._3_1_) {
      uStack_134 = (int)uStack_130._3_1_;
      pppppppuVar16 = &pppppppuStack_138;
    }
    iVar33 = (CONCAT13(bStack_a5,CONCAT12(uStack_a6,CONCAT11(uStack_a7,uStack_a8))) & 0x7fffffff) -
             1;
    uVar28 = (uint)(char)bStack_a5;
    uVar25 = uStack_ac;
    if (-1 < (int)uVar28) {
      iVar33 = 10;
      uVar25 = uVar28;
    }
    if (iVar33 - uVar25 < uStack_134) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppppppuStack_b0,iVar33,(uStack_134 + uVar25) - iVar33,uVar25,uVar25,0,uStack_134,
                 pppppppuVar16);
    }
    else if (uStack_134 != 0) {
      pppppppuVar9 = pppppppuStack_b0;
      if (-1 < (int)uVar28) {
        pppppppuVar9 = &pppppppuStack_b0;
      }
      if (uStack_134 != 0) {
        memory_copy(0,0,uStack_134,pppppppuVar16,uVar25 + (int)pppppppuVar9);
      }
      uStack_134 = uStack_134 + uVar25;
      uVar25 = uStack_134;
      if (-1 < (char)bStack_a5) {
        bStack_a5 = (byte)uStack_134 & 0x7f;
        uVar25 = uStack_ac;
      }
      uStack_ac = uVar25;
      *(undefined1 *)(uStack_134 + (int)pppppppuVar9) = 0;
    }
    uStack_1e0 = uStack_a8;
    uStack_1df = uStack_a7;
    uStack_1de = uStack_a6;
    bStack_1dd = bStack_a5;
    uStack_1e8._0_1_ = SUB41(pppppppuStack_b0,0);
    uStack_1e8._1_1_ = (undefined1)((uint)pppppppuStack_b0 >> 8);
    uStack_1e8._2_1_ = (undefined1)((uint)pppppppuStack_b0 >> 0x10);
    uStack_1e8._3_1_ = (undefined1)((uint)pppppppuStack_b0 >> 0x18);
    cStack_1e4 = (char)uStack_ac;
    uStack_1e3 = (undefined2)(uStack_ac >> 8);
    uStack_1e1 = (undefined1)(uStack_ac >> 0x18);
    pppppppuStack_b0 = (undefined4 *******)0x0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a7 = 0;
    uStack_a6 = 0;
    bStack_a5 = '\0';
    unnamed_function_9557(param1,&uStack_e8,&uStack_1e8);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    if ((int)uStack_130 < 0) {
      unnamed_function_14769(pppppppuStack_138);
    }
    if ((char)bStack_a5 < '\0') {
      unnamed_function_14769(pppppppuStack_b0);
    }
    if ((int)uStack_108 < 0) {
      unnamed_function_14769(pppppppuStack_110);
    }
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    cStack_dd = '\a';
    uStack_e1 = 0;
    uStack_e8._0_1_ = (undefined1)uRam0013aed3;
    uStack_e8._1_2_ = (undefined2)((uint)uRam0013aed3 >> 8);
    uStack_e8._3_1_ = uRam0013aed3._3_1_;
    cStack_e4 = (char)uRam0013aed7;
    uStack_e3 = (undefined1)((uint3)uRam0013aed7 >> 8);
    uStack_e2 = (undefined1)((uint3)uRam0013aed7 >> 0x10);
    dVar34 = (double)*(int *)(param1 + 0xc);
    unnamed_function_5760(&uStack_1e8,dVar34);
    uVar13 = (undefined4)((ulonglong)dVar34 >> 0x20);
    unnamed_function_9557(param1,&uStack_e8,&uStack_1e8);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    unnamed_function_9561(param1);
    piVar17 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar33 = piStack_2c[1], piStack_2c[1] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar33 = piVar17[2];
      if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
        uVar35 = CONCAT44(uVar18,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      }
    }
    piVar17 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar33 = piStack_34[1], piStack_34[1] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar33 = piVar17[2];
      if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
        uVar35 = CONCAT44(uVar18,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      }
    }
    piVar17 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar33 = piStack_3c[1], piStack_3c[1] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar33 = piVar17[2];
      if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
        uVar35 = CONCAT44(uVar18,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      }
    }
    piVar17 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,uStack_8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar33 = piVar17[2];
      if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
        uVar35 = CONCAT44(uVar18,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      }
    }
    piVar17 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar33 = piStack_c[1], piStack_c[1] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar33 = piVar17[2];
      if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
        uVar35 = CONCAT44(uVar18,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      }
    }
    uVar31 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar33 = *(int *)(uVar31 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar31 + 8) = iVar33 + -1, iVar33 == 0)) {
        uVar35 = CONCAT44(uVar18,uVar31);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      }
    }
  }
  if (*param1 == '\x01') {
    if (*(int *)(param1 + 4) < 0) {
      uStack_c8 = 0;
      piStack_c4 = (int *)0x0;
      uStack_d8 = 0;
      piStack_d4 = (int *)0x0;
      uStack_d0 = 0;
      piStack_cc = (int *)0x0;
      uStack_e8._0_1_ = 0;
      uStack_e8._1_2_ = 0;
      uStack_e8._3_1_ = 0;
      cStack_e4 = '\0';
      uStack_e3 = 0;
      uStack_e2 = 0;
      uStack_e1 = 0;
      uStack_e0 = 0;
      uStack_df = 0;
      uStack_de = 0;
      cStack_dd = '\0';
      uStack_dc = 0;
    }
    else {
      pauVar10 = (undefined1 (*) [16])unnamed_function_7012(param1 + 0x18,*(int *)(param1 + 4));
      auVar36 = *pauVar10;
      uStack_e8._0_1_ = auVar36[0];
      uStack_e8._1_2_ = auVar36._1_2_;
      uStack_e8._3_1_ = auVar36[3];
      cStack_e4 = auVar36[4];
      uStack_e3 = auVar36[5];
      uStack_e2 = auVar36[6];
      uStack_e1 = auVar36[7];
      uStack_e0 = auVar36[8];
      uStack_df = auVar36[9];
      uStack_de = auVar36[10];
      cStack_dd = auVar36[0xb];
      uStack_dc = auVar36._12_4_;
      uStack_d8 = *(uint *)pauVar10[1];
      piStack_d4 = *(int **)(pauVar10[1] + 4);
      if (piStack_d4 != (int *)0x0) {
        piStack_d4[1] = piStack_d4[1] + 1;
      }
      uStack_d0 = *(undefined4 *)(pauVar10[1] + 8);
      piStack_cc = *(int **)(pauVar10[1] + 0xc);
      if (piStack_cc != (int *)0x0) {
        piStack_cc[1] = piStack_cc[1] + 1;
      }
      uStack_c8 = *(undefined4 *)pauVar10[2];
      piStack_c4 = *(int **)(pauVar10[2] + 4);
      if (piStack_c4 != (int *)0x0) {
        piStack_c4[1] = piStack_c4[1] + 1;
      }
    }
    uVar25 = *(uint *)(param1 + 4);
    bStack_1dd = '\a';
    uStack_1e1 = 0;
    uStack_1e8._0_1_ = (undefined1)uRam0012f127;
    uStack_1e8._1_1_ = (undefined1)((uint)uRam0012f127 >> 8);
    uStack_1e8._2_1_ = (undefined1)((uint)uRam0012f127 >> 0x10);
    uStack_1e8._3_1_ = uRam0012f127._3_1_;
    cStack_1e4 = (char)uRam0012f12b;
    uStack_1e3 = (undefined2)((uint3)uRam0012f12b >> 8);
    uVar28 = (uVar25 ^ 0xffffffff) >> 0x1f;
    unnamed_function_9556(param1,&uStack_1e8,uVar28);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    bStack_1dd = '\a';
    uStack_1e1 = 0;
    uStack_1e8._0_1_ = (undefined1)uRam0013a196;
    uStack_1e8._1_1_ = (undefined1)((uint)uRam0013a196 >> 8);
    uStack_1e8._2_1_ = (undefined1)((uint)uRam0013a196 >> 0x10);
    uStack_1e8._3_1_ = uRam0013a196._3_1_;
    cStack_1e4 = (char)uRam0013a19a;
    uStack_1e3 = (undefined2)((uint3)uRam0013a19a >> 8);
    unnamed_function_9556(param1,&uStack_1e8,uVar28);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    iVar33 = unnamed_function_5754(&uStack_e8);
    auVar36 = auStack_28;
    if (iVar33 == 0) {
      auStack_28._0_11_ = auStack_28._1_11_ << 8;
      auStack_28._12_4_ = auVar36._12_4_;
      auStack_28[0xb] = 0;
      uVar28 = 0;
    }
    else {
      iVar27 = unnamed_function_9637(&uStack_e8);
      uStack_1d8 = 0;
      piStack_1d4 = (int *)0x0;
      uStack_1e8._0_1_ = 2;
      uStack_1d0 = 0;
      piStack_1cc = (int *)0x0;
      uStack_1c8 = 0;
      piStack_1c4 = (int *)0x0;
      dVar34 = (double)iVar27;
      uStack_1e0 = SUB81(dVar34,0);
      uStack_1df = (undefined1)((ulonglong)dVar34 >> 8);
      uStack_1de = (undefined1)((ulonglong)dVar34 >> 0x10);
      bStack_1dd = (byte)((ulonglong)dVar34 >> 0x18);
      uStack_1dc = (uint)((ulonglong)dVar34 >> 0x20);
      unnamed_function_9636(auStack_28,&uStack_1e8);
      piVar17 = piStack_1c4;
      if ((piStack_1c4 != (int *)0x0) &&
         (iVar27 = piStack_1c4[1], piStack_1c4[1] = iVar27 + -1, iVar27 == 0)) {
        uVar35 = CONCAT44(uVar18,piStack_1c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
        iVar27 = piVar17[2];
        if ((iVar27 == 0) || (piVar17[2] = iVar27 + -1, iVar27 == 0)) {
          uVar35 = CONCAT44(uVar18,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
        }
      }
      piVar17 = piStack_1cc;
      if ((piStack_1cc != (int *)0x0) &&
         (iVar27 = piStack_1cc[1], piStack_1cc[1] = iVar27 + -1, iVar27 == 0)) {
        uVar35 = CONCAT44(uVar18,piStack_1cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
        iVar27 = piVar17[2];
        if ((iVar27 == 0) || (piVar17[2] = iVar27 + -1, iVar27 == 0)) {
          uVar35 = CONCAT44(uVar18,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
        }
      }
      piVar17 = piStack_1d4;
      if ((piStack_1d4 != (int *)0x0) &&
         (iVar27 = piStack_1d4[1], piStack_1d4[1] = iVar27 + -1, iVar27 == 0)) {
        uVar35 = CONCAT44(uVar18,piStack_1d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar35);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
        iVar27 = piVar17[2];
        if ((iVar27 == 0) || (piVar17[2] = iVar27 + -1, iVar27 == 0)) {
          uVar35 = CONCAT44(uVar18,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
        }
      }
      iVar27 = auStack_28._4_4_;
      if (-1 < auStack_28[0xb]) {
        iVar27 = (int)auStack_28[0xb];
      }
      uVar28 = (uint)(iVar27 != 0);
    }
    unnamed_function_9562(param1,uVar28,iVar33,79.0);
    uStack_1e0 = 0;
    uStack_1e8._0_1_ = 0x66;
    uStack_1e8._1_1_ = 0x72;
    uStack_1e8._2_1_ = 0x6f;
    uStack_1e8._3_1_ = 0x6d;
    cStack_1e4 = 0x4e;
    uStack_1e3 = 0x6d61;
    uStack_1e1 = 0x65;
    bStack_1dd = '\b';
    unnamed_function_9557(param1,&uStack_1e8,auStack_28);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    auVar36 = _auStack_50;
    *(undefined1 *)((int)puVar11 + 0xb) = 0;
    *puVar11 = CONCAT17((undefined1)uRam00143a93,uRam00143a8c);
    *(undefined4 *)((int)puVar11 + 7) = uRam00143a93;
    cStack_1e4 = 0xb;
    uStack_1e3 = 0;
    uStack_1e1 = 0;
    uStack_1e0 = 0x10;
    uStack_1df = 0;
    uStack_1de = 0;
    bStack_1dd = -0x80;
    uStack_1e8._0_1_ = SUB41(puVar11,0);
    uStack_1e8._1_1_ = (undefined1)((uint)puVar11 >> 8);
    uStack_1e8._2_1_ = (undefined1)((uint)puVar11 >> 0x10);
    uStack_1e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
    if (iVar33 == 0) {
      _auStack_50 = auStack_50._1_11_ << 8;
      uStack_48._4_4_ = auVar36._12_4_;
      uStack_48._3_1_ = 0;
    }
    else {
      unnamed_function_9638(auStack_50,&uStack_e8);
    }
    unnamed_function_9557(param1,&uStack_1e8,auStack_50);
    if (uStack_48._3_1_ < '\0') {
      unnamed_function_14769(auStack_50._0_4_);
    }
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    uStack_1de = 0;
    bStack_1dd = '\n';
    uStack_1e8._0_1_ = (undefined1)uRam00138fd6;
    uStack_1e8._1_1_ = (undefined1)((ulonglong)uRam00138fd6 >> 8);
    uStack_1e8._2_1_ = (undefined1)((ulonglong)uRam00138fd6 >> 0x10);
    uStack_1e8._3_1_ = (undefined1)((ulonglong)uRam00138fd6 >> 0x18);
    cStack_1e4 = (char)((ulonglong)uRam00138fd6 >> 0x20);
    uStack_1e3 = (undefined2)((ulonglong)uRam00138fd6 >> 0x28);
    uStack_1e1 = (undefined1)((ulonglong)uRam00138fd6 >> 0x38);
    uStack_1e0 = (undefined1)uRam00138fde;
    uStack_1df = (undefined1)((ushort)uRam00138fde >> 8);
    uStack_48._3_1_ = 9;
    auVar36 = _auStack_50;
    uStack_48._0_1_ = uRam0016e2e9;
    auStack_50 = (undefined1  [8])uRam0016e2e1;
    uStack_48._2_6_ = auVar36._10_6_;
    uStack_48._1_1_ = 0;
    unnamed_function_9557(param1,&uStack_1e8,auStack_50);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar11 + 0xb) = 0;
    *puVar11 = CONCAT17((undefined1)uRam00139075,uRam0013906e);
    *(undefined4 *)((int)puVar11 + 7) = uRam00139075;
    cStack_1e4 = 0xb;
    uStack_1e3 = 0;
    uStack_1e1 = 0;
    uStack_1e0 = 0x10;
    uStack_1df = 0;
    uStack_1de = 0;
    bStack_1dd = -0x80;
    uStack_1e8._0_1_ = SUB41(puVar11,0);
    uStack_1e8._1_1_ = (undefined1)((uint)puVar11 >> 8);
    uStack_1e8._2_1_ = (undefined1)((uint)puVar11 >> 0x10);
    uStack_1e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
    unnamed_function_9556(param1,&uStack_1e8,0);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    puVar11 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar11 + 0xb) = 0;
    *puVar11 = CONCAT17((undefined1)uRam0012f052,uRam0012f04b);
    *(undefined4 *)((int)puVar11 + 7) = uRam0012f052;
    cStack_1e4 = 0xb;
    uStack_1e3 = 0;
    uStack_1e1 = 0;
    uStack_1e0 = 0x10;
    uStack_1df = 0;
    uStack_1de = 0;
    bStack_1dd = -0x80;
    uStack_1e8._0_1_ = SUB41(puVar11,0);
    uStack_1e8._1_1_ = (undefined1)((uint)puVar11 >> 8);
    uStack_1e8._2_1_ = (undefined1)((uint)puVar11 >> 0x10);
    uStack_1e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
    unnamed_function_9556(param1,&uStack_1e8,0);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    cStack_1e4 = 0;
    uStack_1e8._0_1_ = 0x6e;
    uStack_1e8._1_1_ = 0x6f;
    uStack_1e8._2_1_ = 0x74;
    uStack_1e8._3_1_ = 0x65;
    bStack_1dd = '\x04';
    if (iVar33 == 0) {
      uVar28 = 0;
    }
    else {
      uStack_ac = 4;
      pppppppuStack_b0 = (undefined4 *******)0x145107;
      uStack_348 = 0x400145107;
      uVar18 = unnamed_function_7014(&uStack_e8,&uStack_348);
      iVar33 = unnamed_function_5749(uVar18);
      if (iVar33 == 0) {
        dVar34 = unnamed_function_5753(uVar18);
      }
      else {
        lVar20 = unnamed_function_5751(uVar18);
        dVar34 = (double)lVar20;
      }
      iVar33 = unnamed_function_5280(dVar34);
      uVar18 = (undefined4)((ulonglong)dVar34 >> 0x20);
      uVar28 = (uint)(iVar33 == 2);
    }
    unnamed_function_9556(param1,&uStack_1e8,uVar28);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    iVar33 = 0;
    do {
      export::_ZNSt3__29to_stringEi(auStack_50,iVar33);
      puVar11 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (auStack_50,0,0x136f05,1);
      uVar13 = *(undefined4 *)(puVar11 + 1);
      uStack_1e0 = (undefined1)uVar13;
      uStack_1df = (undefined1)((uint)uVar13 >> 8);
      uStack_1de = (undefined1)((uint)uVar13 >> 0x10);
      bStack_1dd = (byte)((uint)uVar13 >> 0x18);
      uVar35 = *puVar11;
      uStack_1e8._0_1_ = (undefined1)uVar35;
      uStack_1e8._1_1_ = (undefined1)((ulonglong)uVar35 >> 8);
      uStack_1e8._2_1_ = (undefined1)((ulonglong)uVar35 >> 0x10);
      uStack_1e8._3_1_ = (undefined1)((ulonglong)uVar35 >> 0x18);
      cStack_1e4 = (char)((ulonglong)uVar35 >> 0x20);
      uStack_1e3 = (undefined2)((ulonglong)uVar35 >> 0x28);
      uStack_1e1 = (undefined1)((ulonglong)uVar35 >> 0x38);
      *puVar11 = 0;
      *(undefined4 *)(puVar11 + 1) = 0;
      unnamed_function_9556(param1,&uStack_1e8,0);
      if ((char)bStack_1dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_1e8._3_1_,
                            CONCAT12(uStack_1e8._2_1_,
                                     CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
      }
      if (uStack_48._3_1_ < '\0') {
        unnamed_function_14769(auStack_50._0_4_);
      }
      iVar33 = iVar33 + 1;
    } while (iVar33 != 4);
    bStack_1dd = '\t';
    uStack_1df = 0;
    uStack_1e8._0_1_ = (undefined1)uRam001433fc;
    uStack_1e8._1_1_ = (undefined1)((ulonglong)uRam001433fc >> 8);
    uStack_1e8._2_1_ = (undefined1)((ulonglong)uRam001433fc >> 0x10);
    uStack_1e8._3_1_ = (undefined1)((ulonglong)uRam001433fc >> 0x18);
    cStack_1e4 = (char)((ulonglong)uRam001433fc >> 0x20);
    uStack_1e3 = (undefined2)((ulonglong)uRam001433fc >> 0x28);
    uStack_1e1 = (undefined1)((ulonglong)uRam001433fc >> 0x38);
    uStack_1e0 = uRam00143404;
    unnamed_function_9556(param1,&uStack_1e8,0);
    if ((char)bStack_1dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1e8._3_1_,
                          CONCAT12(uStack_1e8._2_1_,
                                   CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
    }
    iVar33 = -0x14;
    while( true ) {
      uVar13 = *(undefined4 *)(iVar33 + 0x1ca4ec);
      uVar28 = unnamed_function_14745(uVar13);
      if (0x7fffffee < uVar28) break;
      if (uVar28 < 0xb) {
        puVar14 = (undefined1 *)&uStack_1e8;
        bStack_1dd = (char)uVar28;
      }
      else {
        puVar14 = (undefined1 *)export::_Znwm((uVar28 & 0x7ffffff0) + 0x10);
        iVar27 = (uVar28 & 0x7ffffff0) + 0x80000010;
        uStack_1e0 = (undefined1)iVar27;
        uStack_1df = (undefined1)((uint)iVar27 >> 8);
        uStack_1de = (undefined1)((uint)iVar27 >> 0x10);
        bStack_1dd = (byte)((uint)iVar27 >> 0x18);
        uStack_1e3 = (undefined2)(uVar28 >> 8);
        uStack_1e1 = (undefined1)(uVar28 >> 0x18);
        uStack_1e8._0_1_ = SUB41(puVar14,0);
        uStack_1e8._1_1_ = (undefined1)((uint)puVar14 >> 8);
        uStack_1e8._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
        uStack_1e8._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
        cStack_1e4 = (char)uVar28;
      }
      if (uVar28 != 0) {
        memory_copy(0,0,uVar28,uVar13,puVar14);
      }
      puVar14[uVar28] = 0;
      unnamed_function_9556(param1,&uStack_1e8,0);
      if ((char)bStack_1dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_1e8._3_1_,
                            CONCAT12(uStack_1e8._2_1_,
                                     CONCAT11(uStack_1e8._1_1_,(undefined1)uStack_1e8))));
      }
      iVar33 = iVar33 + 4;
      if (iVar33 == 0) {
        unnamed_function_9564(param1,(uVar25 ^ 0xffffffff) >> 0x1f,0x1ca378,0x1ca398,param1 + 0x40);
        if (auStack_28[0xb] < '\0') {
          unnamed_function_14769(auStack_28._0_4_);
        }
        piVar17 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar33 = piStack_c4[1], piStack_c4[1] = iVar33 + -1, iVar33 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar33 = piVar17[2];
          if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar33 = piStack_cc[1], piStack_cc[1] = iVar33 + -1, iVar33 == 0)) {
          uVar35 = CONCAT44(uVar18,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar35);
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iVar33 = piVar17[2];
          if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
            uVar35 = CONCAT44(uVar18,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
            uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          }
        }
        piVar17 = piStack_d4;
        if (piStack_d4 == (int *)0x0) {
          return;
        }
        iVar33 = piStack_d4[1];
        piStack_d4[1] = iVar33 + -1;
        if (iVar33 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(CONCAT44(uVar18,piStack_d4));
        iVar33 = piVar17[2];
        if ((iVar33 != 0) && (piVar17[2] = iVar33 + -1, iVar33 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        return;
      }
    }
code_r0x80993d33:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (iRam001f541c == 0) {
    iVar33 = 0;
    iVar27 = 0;
  }
  else {
    iVar33 = *(int *)(iRam001f541c + 0x26c);
    iVar27 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar27 == 0) {
    uStack_1c8 = 0;
    piStack_1c4 = (int *)0x0;
    uStack_1d8 = 0;
    piStack_1d4 = (int *)0x0;
    uStack_1d0 = 0;
    piStack_1cc = (int *)0x0;
    uStack_1e8._0_1_ = 0;
    uStack_1e8._1_1_ = 0;
    uStack_1e8._2_1_ = 0;
    uStack_1e8._3_1_ = 0;
    cStack_1e4 = 0;
    uStack_1e3 = 0;
    uStack_1e1 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1de = 0;
    bStack_1dd = 0;
    uStack_1dc = 0;
  }
  else {
    cStack_e4 = 0;
    uStack_e8._0_1_ = 0x6d;
    uStack_e8._1_2_ = 0x6961;
    uStack_e8._3_1_ = 0x6c;
    cStack_dd = '\x04';
    unnamed_function_5465(&uStack_1e8,iVar27,&uStack_e8);
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
  }
  if (*(int *)(param1 + 4) < 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_1a8 = 4;
    pppppppuStack_1ac = (undefined4 *******)0x130c1b;
    uStack_270 = 0x400130c1b;
    uVar31 = unnamed_function_7014(&uStack_1e8,&uStack_270);
    pauVar10 = (undefined1 (*) [16])unnamed_function_7012(uVar31,*(undefined4 *)(param1 + 4));
    auStack_28 = *pauVar10;
    iVar27 = *(int *)(pauVar10[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar10[1];
    if (iVar27 != 0) {
      *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar10[1] + 8);
    piStack_c = *(int **)(pauVar10[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar27 = *(int *)(pauVar10[2] + 4);
    uStack_8 = *(undefined8 *)pauVar10[2];
    if (iVar27 != 0) {
      *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
    }
  }
  uStack_1b4 = 4;
  pppppppuStack_1b8 = (undefined4 *******)0x147741;
  uStack_278 = 0x400147741;
  pauVar10 = (undefined1 (*) [16])unnamed_function_7014(&uStack_1e8,&uStack_278);
  _auStack_50 = *pauVar10;
  uStack_40 = *(undefined4 *)pauVar10[1];
  piStack_3c = *(int **)(pauVar10[1] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = *(undefined4 *)(pauVar10[1] + 8);
  piStack_34 = *(int **)(pauVar10[1] + 0xc);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)pauVar10[2];
  piStack_2c = *(int **)(pauVar10[2] + 4);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_54 = 4;
  puStack_58 = (undefined1 *)0x130c1b;
  uStack_280 = 0x400130c1b;
  uVar25 = 0;
  uVar31 = unnamed_function_7014(&uStack_1e8,&uStack_280);
  iVar27 = unnamed_function_7011(uVar31);
  if (iVar27 != 0) {
    uStack_5c = 4;
    puStack_60 = (undefined4 *)0x130c1b;
    iVar27 = 0;
    uVar25 = 0;
    do {
      uStack_288 = CONCAT44(uStack_5c,puStack_60);
      uVar31 = unnamed_function_7014(&uStack_1e8,&uStack_288);
      uVar31 = unnamed_function_7012(uVar31,uVar25);
      iVar23 = unnamed_function_5754(uVar31);
      uStack_290 = CONCAT44(uStack_54,puStack_58);
      iVar27 = iVar27 + iVar23;
      uVar31 = unnamed_function_7014(&uStack_1e8,&uStack_290);
      uVar28 = unnamed_function_7011(uVar31);
      uVar25 = uVar25 + 1;
    } while (uVar25 < uVar28);
    uVar25 = (uint)(iVar27 != 0);
  }
  cStack_dd = '\a';
  uStack_e1 = 0;
  uStack_e8._0_1_ = (undefined1)uRam0012f127;
  uStack_e8._1_2_ = (undefined2)((uint)uRam0012f127 >> 8);
  uStack_e8._3_1_ = uRam0012f127._3_1_;
  cStack_e4 = (char)uRam0012f12b;
  uStack_e3 = (undefined1)((uint3)uRam0012f12b >> 8);
  uStack_e2 = (undefined1)((uint3)uRam0012f12b >> 0x10);
  unnamed_function_9556(param1,&uStack_e8,0);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  cStack_dd = '\a';
  uStack_e8._0_1_ = (undefined1)uRam0013a196;
  uStack_e8._1_2_ = (undefined2)((uint)uRam0013a196 >> 8);
  uStack_e8._3_1_ = uRam0013a196._3_1_;
  cStack_e4 = (char)uRam0013a19a;
  uStack_e3 = (undefined1)((uint3)uRam0013a19a >> 8);
  uStack_e2 = (undefined1)((uint3)uRam0013a19a >> 0x10);
  uStack_e1 = 0;
  unnamed_function_9556(param1,&uStack_e8,0);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  cStack_e4 = 0;
  uStack_e8._0_1_ = 0x6e;
  uStack_e8._1_2_ = 0x746f;
  uStack_e8._3_1_ = 0x65;
  cStack_dd = '\x04';
  unnamed_function_9556(param1,&uStack_e8,0);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  if (uVar25 == 0) {
    unnamed_function_9562(param1,0,0,0.0);
    uVar31 = 0;
  }
  else {
    iVar27 = unnamed_function_5754(auStack_28);
    unnamed_function_9562(param1,iVar27,iVar27,0.0);
    if (iVar27 == 0) {
      uVar31 = 0;
    }
    else {
      uStack_e0 = 0;
      uStack_e8._0_1_ = 0x66;
      uStack_e8._1_2_ = 0x6f72;
      uStack_e8._3_1_ = 0x6d;
      cStack_e4 = 0x4e;
      uStack_e3 = 0x61;
      uStack_e2 = 0x6d;
      uStack_e1 = 0x65;
      cStack_dd = '\b';
      unnamed_function_9559(&pppppppuStack_b0,param1,auStack_28);
      unnamed_function_9557(param1,&uStack_e8,&pppppppuStack_b0);
      if ((char)bStack_a5 < '\0') {
        unnamed_function_14769(pppppppuStack_b0);
      }
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
      puVar11 = (undefined8 *)export::_Znwm(0x10);
      *(undefined4 *)((int)puVar11 + 7) = uRam00143a93;
      *puVar11 = CONCAT17((undefined1)uRam00143a93,uRam00143a8c);
      *(undefined1 *)((int)puVar11 + 0xb) = 0;
      cStack_e4 = 0xb;
      uStack_e3 = 0;
      uStack_e2 = 0;
      uStack_e1 = 0;
      uStack_e0 = 0x10;
      uStack_df = 0;
      uStack_de = 0;
      cStack_dd = -0x80;
      uStack_e8._0_1_ = SUB41(puVar11,0);
      uStack_e8._1_2_ = (undefined2)((uint)puVar11 >> 8);
      uStack_e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
      uStack_10c = 7;
      pppppppuStack_110 = (undefined4 *******)0x133a1f;
      uStack_298 = 0x700133a1f;
      uVar31 = unnamed_function_7014(auStack_28,&uStack_298);
      unnamed_function_5761(&pppppppuStack_b0,uVar31);
      unnamed_function_9557(param1,&uStack_e8,&pppppppuStack_b0);
      if ((char)bStack_a5 < '\0') {
        unnamed_function_14769(pppppppuStack_b0);
      }
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
      puVar11 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar11 + 0xb) = 0;
      *(undefined4 *)((int)puVar11 + 7) = uRam0012f052;
      *puVar11 = CONCAT17((undefined1)uRam0012f052,uRam0012f04b);
      uStack_64 = 8;
      puStack_68 = (undefined4 *)0x1437d5;
      cStack_e4 = 0xb;
      uStack_e3 = 0;
      uStack_e2 = 0;
      uStack_e1 = 0;
      uStack_e0 = 0x10;
      uStack_df = 0;
      uStack_de = 0;
      cStack_dd = -0x80;
      uStack_e8._0_1_ = SUB41(puVar11,0);
      uStack_e8._1_2_ = (undefined2)((uint)puVar11 >> 8);
      uStack_e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
      uStack_2a0 = 0x8001437d5;
      uVar31 = unnamed_function_7014(auStack_28,&uStack_2a0);
      unnamed_function_9560(&pppppppuStack_b0,uVar31);
      unnamed_function_9557(param1,&uStack_e8,&pppppppuStack_b0);
      if ((char)bStack_a5 < '\0') {
        unnamed_function_14769(pppppppuStack_b0);
      }
      if (cStack_dd < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
      }
      uVar31 = 1;
    }
  }
  uStack_de = 0;
  cStack_dd = '\n';
  uStack_e8._0_1_ = (undefined1)uRam00138fd6;
  uStack_e8._1_2_ = (undefined2)((ulonglong)uRam00138fd6 >> 8);
  uStack_e8._3_1_ = (undefined1)((ulonglong)uRam00138fd6 >> 0x18);
  cStack_e4 = (char)((ulonglong)uRam00138fd6 >> 0x20);
  uStack_e3 = (undefined1)((ulonglong)uRam00138fd6 >> 0x28);
  uStack_e2 = (undefined1)((ulonglong)uRam00138fd6 >> 0x30);
  uStack_e1 = (undefined1)((ulonglong)uRam00138fd6 >> 0x38);
  uStack_e0 = (undefined1)uRam00138fde;
  uStack_df = (undefined1)((ushort)uRam00138fde >> 8);
  bStack_a5 = '\t';
  pppppppuStack_b0 = (undefined4 *******)uRam0016e1d2;
  uStack_ac = (uint)((ulonglong)uRam0016e1d2 >> 0x20);
  uStack_a8 = uRam0016e1da;
  uStack_a7 = 0;
  unnamed_function_9557(param1,&uStack_e8,&pppppppuStack_b0);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar11 + 0xb) = 0;
  *puVar11 = CONCAT17((undefined1)uRam00139075,uRam0013906e);
  *(undefined4 *)((int)puVar11 + 7) = uRam00139075;
  cStack_e4 = 0xb;
  uStack_e3 = 0;
  uStack_e2 = 0;
  uStack_e1 = 0;
  uStack_e0 = 0x10;
  uStack_df = 0;
  uStack_de = 0;
  cStack_dd = -0x80;
  uStack_e8._0_1_ = SUB41(puVar11,0);
  uStack_e8._1_2_ = (undefined2)((uint)puVar11 >> 8);
  uStack_e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
  unnamed_function_9556(param1,&uStack_e8,uVar31);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  uVar28 = 0;
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar11 + 0xb) = 0;
  *puVar11 = CONCAT17((undefined1)uRam0012f052,uRam0012f04b);
  *(undefined4 *)((int)puVar11 + 7) = uRam0012f052;
  cStack_e4 = 0xb;
  uStack_e3 = 0;
  uStack_e2 = 0;
  uStack_e1 = 0;
  uStack_e0 = 0x10;
  uStack_df = 0;
  uStack_de = 0;
  cStack_dd = -0x80;
  uStack_e8._0_1_ = SUB41(puVar11,0);
  uStack_e8._1_2_ = (undefined2)((uint)puVar11 >> 8);
  uStack_e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
  uVar35 = CONCAT44(uVar18,param1);
  unnamed_function_9556(param1,&uStack_e8,uVar31);
  if (cStack_dd < '\0') {
    uVar18 = CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8));
    uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
    unnamed_function_14769(uVar18);
  }
  if ((uVar25 != 0) && (uVar28 = 0, param1[0x12] == '\x01')) {
    uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),auStack_50);
    iVar27 = unnamed_function_5754(auStack_50);
    if (iVar27 != 0) {
      uStack_6c = 5;
      puStack_70 = (undefined4 *)0x12f51d;
      uStack_2a8 = 0x50012f51d;
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar31 = unnamed_function_7014(auStack_50,&uStack_2a8);
      iVar27 = unnamed_function_5754(uVar31);
      if (iVar27 != 0) {
        uVar35 = CONCAT44(uVar18,uVar31);
        lVar20 = unnamed_function_5751(uVar31);
        uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
        uVar28 = 1;
        if (0 < lVar20) goto code_r0x80992a95;
      }
      uStack_74 = 4;
      puStack_78 = (undefined1 *)0x13d711;
      uStack_2b0 = 0x40013d711;
      uVar31 = unnamed_function_7014(auStack_50,&uStack_2b0);
      uVar35 = CONCAT44(uVar18,uVar31);
      dVar34 = unnamed_function_5753(uVar31);
      uVar28 = (uint)(0.0 < dVar34);
    }
  }
code_r0x80992a95:
  piVar17 = (int *)unnamed_function_9639();
  iVar27 = 0;
  do {
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    export::_ZNSt3__29to_stringEi(&uStack_e8,iVar27);
    puVar11 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_e8,0,0x136f05,1);
    uStack_80 = *(int *)(puVar11 + 1);
    uStack_88 = *puVar11;
    *puVar11 = 0;
    *(undefined4 *)(puVar11 + 1) = 0;
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    uVar35 = CONCAT44(uVar18,param1);
    unnamed_function_9556(param1,&uStack_88,uVar28);
    if ((uVar28 & piVar17 != (int *)0x0) != 0) {
      uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),&pppppppuStack_138);
      uVar7 = CONCAT44(uVar13,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x40) * 4))(uVar35,uVar7,0xe,iVar27);
      uVar13 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uStack_148 = 0;
      piStack_144 = (int *)0x0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_150 = 0;
      piStack_14c = (int *)0x0;
      pppppppuStack_160 = (undefined4 *******)CONCAT31(pppppppuStack_160._1_3_,5);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
      puVar12 = (undefined4 *)export::_Znwm(0x18);
      puVar12[5] = 0;
      *puVar12 = 0x174360;
      *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
      uStack_140 = CONCAT44(puVar12,puVar12 + 3);
      unnamed_function_8929(&pppppppuStack_110,&pppppppuStack_138,&pppppppuStack_160,67.0,0);
      uStack_c0 = uStack_f0;
      uStack_e0 = SUB41(pppppppuStack_110,0);
      uStack_df = (undefined1)((uint)pppppppuStack_110 >> 8);
      uStack_de = (undefined1)((uint)pppppppuStack_110 >> 0x10);
      cStack_dd = (char)((uint)pppppppuStack_110 >> 0x18);
      uStack_dc = uStack_10c;
      uStack_d8 = uStack_108;
      piStack_d4 = piStack_104;
      uStack_b4 = 1;
      uStack_e8._0_1_ = 0x89;
      uStack_e8._1_2_ = 0x147e;
      uStack_e8._3_1_ = 0;
      uStack_d0 = auStack_100._0_4_;
      piStack_cc = auStack_100._4_4_;
      uStack_c8 = auStack_100._8_4_;
      piStack_c4 = auStack_100._12_4_;
      uStack_f0 = 0;
      puStack_b8 = &uStack_e8;
      uStack_2b8 = CONCAT44(1,puStack_b8);
      _auStack_100 = ZEXT816(0);
      unnamed_function_5756(&pppppppuStack_b0,&uStack_2b8);
      uVar35 = CONCAT44(uVar18,param1 + 0x4c);
      unnamed_function_12909(param1 + 0x4c,&uStack_88,&pppppppuStack_b0);
      piVar5 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar23 = piStack_8c[1], piStack_8c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar23 = piStack_94[1], piStack_94[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar23 = piStack_9c[1], piStack_9c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = uStack_c0._4_4_;
      if ((uStack_c0._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar23 = piStack_c4[1], piStack_c4[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar23 = piStack_cc[1], piStack_cc[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar23 = piStack_f4[1], piStack_f4[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      uVar18 = auStack_100._4_4_;
      if (((int *)auStack_100._4_4_ != (int *)0x0) &&
         (iVar23 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar23 + -1,
         iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),auStack_100._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(uVar35);
        iVar23 = *(int *)(uVar18 + 8);
        if ((iVar23 == 0) || (*(int *)(uVar18 + 8) = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = uStack_140._4_4_;
      if ((uStack_140._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_140._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar23 = piStack_144[1], piStack_144[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_144);
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar23 = piStack_14c[1], piStack_14c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_14c);
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = uStack_118._4_4_;
      if ((uStack_118._4_4_ != (int *)0x0) &&
         (iVar23 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      piVar5 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar23 = piStack_11c[1], piStack_11c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piStack_11c);
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar35);
        iVar23 = piVar5[2];
        if ((iVar23 == 0) || (piVar5[2] = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar35);
        }
      }
      uVar18 = auStack_128._4_4_;
      if (((int *)auStack_128._4_4_ != (int *)0x0) &&
         (iVar23 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar23 + -1,
         iVar23 == 0)) {
        uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),auStack_128._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(uVar35);
        iVar23 = *(int *)(uVar18 + 8);
        if ((iVar23 == 0) || (*(int *)(uVar18 + 8) = iVar23 + -1, iVar23 == 0)) {
          uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar18);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar35);
        }
      }
    }
    if (uStack_80 < 0) {
      uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),(undefined8 *)uStack_88);
      unnamed_function_14769((undefined8 *)uStack_88);
    }
    iVar27 = iVar27 + 1;
  } while (iVar27 != 4);
  cStack_dd = '\t';
  uStack_df = 0;
  uStack_e8._0_1_ = (undefined1)uRam001433fc;
  uStack_e8._1_2_ = (undefined2)((ulonglong)uRam001433fc >> 8);
  uStack_e8._3_1_ = (undefined1)((ulonglong)uRam001433fc >> 0x18);
  cStack_e4 = (char)((ulonglong)uRam001433fc >> 0x20);
  uStack_e3 = (undefined1)((ulonglong)uRam001433fc >> 0x28);
  uStack_e2 = (undefined1)((ulonglong)uRam001433fc >> 0x30);
  uStack_e1 = (undefined1)((ulonglong)uRam001433fc >> 0x38);
  uStack_e0 = uRam00143404;
  uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
  unnamed_function_9556(param1,&uStack_e8,uVar28);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  if (uVar28 != 0) {
    uStack_15c = 4;
    pppppppuStack_160 = (undefined4 *******)0x13d711;
    cStack_dd = '\t';
    uStack_df = 0;
    uStack_e8._0_1_ = (undefined1)uRam001433fc;
    uStack_e8._1_2_ = (undefined2)((ulonglong)uRam001433fc >> 8);
    uStack_e8._3_1_ = (undefined1)((ulonglong)uRam001433fc >> 0x18);
    cStack_e4 = (char)((ulonglong)uRam001433fc >> 0x20);
    uStack_e3 = (undefined1)((ulonglong)uRam001433fc >> 0x28);
    uStack_e2 = (undefined1)((ulonglong)uRam001433fc >> 0x30);
    uStack_e1 = (undefined1)((ulonglong)uRam001433fc >> 0x38);
    uStack_e0 = uRam00143404;
    uStack_2c0 = 0x40013d711;
    uVar18 = unnamed_function_7014(auStack_50,&uStack_2c0);
    iVar27 = unnamed_function_5749(uVar18);
    if (iVar27 == 0) {
      dVar34 = unnamed_function_5753(uVar18);
    }
    else {
      lVar20 = unnamed_function_5751(uVar18);
      dVar34 = (double)lVar20;
    }
    iVar27 = unnamed_function_5280(dVar34);
    uVar18 = (undefined4)((ulonglong)dVar34 >> 0x20);
    unnamed_function_5760(&pppppppuStack_110,(double)iVar27);
    puVar11 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&pppppppuStack_110,0,0x16e333,8);
    uVar35 = *puVar11;
    *puVar11 = 0;
    uVar13 = *(undefined4 *)(puVar11 + 1);
    *(undefined4 *)(puVar11 + 1) = 0;
    uStack_a8 = (undefined1)uVar13;
    uStack_a7 = (undefined1)((uint)uVar13 >> 8);
    uStack_a6 = (undefined1)((uint)uVar13 >> 0x10);
    bStack_a5 = (byte)((uint)uVar13 >> 0x18);
    pppppppuStack_b0 = (undefined4 *******)uVar35;
    uStack_ac = (uint)((ulonglong)uVar35 >> 0x20);
    unnamed_function_9557(param1,&uStack_e8,&pppppppuStack_b0);
    if ((char)bStack_a5 < '\0') {
      unnamed_function_14769(pppppppuStack_b0);
    }
    if ((int)uStack_108 < 0) {
      unnamed_function_14769(pppppppuStack_110);
    }
    if (cStack_dd < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
    }
    iVar27 = unnamed_function_5754(auStack_28);
    if (iVar27 != 0) {
      uStack_88 = 0xd001400d9;
      uStack_2c8 = 0xd001400d9;
      uVar13 = unnamed_function_7014(auStack_28,&uStack_2c8);
      dVar34 = unnamed_function_5753(uVar13);
      if (0.0 < dVar34) {
        uStack_164 = 5;
        puStack_168 = (undefined1 *)0x12f51d;
        uStack_2d0 = 0x50012f51d;
        uVar13 = unnamed_function_7014(auStack_50,&uStack_2d0);
        uStack_16c = 5;
        uStack_170 = 0x12f51d;
        uStack_2d8 = 0x50012f51d;
        uVar31 = unnamed_function_7014(auStack_28,&uStack_2d8);
        iVar27 = unnamed_function_9563(uVar13,uVar31);
        if (iVar27 != 0) {
          uStack_174 = 5;
          uStack_178 = 0x134f22;
          uStack_2e0 = 0x500134f22;
          uVar13 = unnamed_function_7014(auStack_50,&uStack_2e0);
          iVar27 = unnamed_function_7011(uVar13);
          if (iVar27 != 0) {
            uStack_17c = 5;
            uStack_180 = 0x134f22;
            uVar38 = 0;
            do {
              uStack_2e8 = CONCAT44(uStack_17c,uStack_180);
              uVar13 = unnamed_function_7014(auStack_50,&uStack_2e8);
              uVar13 = unnamed_function_7012(uVar13,uVar38);
              iVar27 = unnamed_function_5754(uVar13);
              if (iVar27 != 0) goto code_r0x809937ad;
              uStack_2f0 = CONCAT44(uStack_174,uStack_178);
              uVar13 = unnamed_function_7014(auStack_50,&uStack_2f0);
              uVar19 = unnamed_function_7011(uVar13);
              uVar38 = uVar38 + 1;
            } while (uVar38 < uVar19);
          }
          uStack_184 = 4;
          uStack_188 = 0x13d711;
          uStack_2f8 = 0x40013d711;
          pcVar24 = (char *)unnamed_function_7014(auStack_50,&uStack_2f8);
          if (*pcVar24 == '\x02') {
            uStack_18c = 4;
            uStack_190 = 0x13d711;
            uStack_300 = 0x40013d711;
            pcVar24 = (char *)unnamed_function_7014(auStack_50,&uStack_300);
            if (((byte)(*pcVar24 - 3U) < 0xfe) || (*(double *)(pcVar24 + 8) == 0.0)) {
              uStack_e8._0_1_ = auStack_28[0];
              uStack_e8._1_2_ = auStack_28._1_2_;
              uStack_e8._3_1_ = auStack_28[3];
              cStack_e4 = auStack_28[4];
              uStack_e3 = auStack_28[5];
              uStack_e2 = auStack_28[6];
              uStack_e1 = auStack_28[7];
              uStack_e0 = auStack_28[8];
              uStack_df = auStack_28[9];
              uStack_de = auStack_28[10];
              cStack_dd = auStack_28[0xb];
              uStack_dc = auStack_28._12_4_;
              uStack_d8 = auStack_18._0_4_;
              piStack_d4 = (int *)auStack_18._4_4_;
              if ((int *)auStack_18._4_4_ != (int *)0x0) {
                *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
              }
              uStack_d0 = uStack_10;
              piStack_cc = piStack_c;
              if (piStack_c != (int *)0x0) {
                piStack_c[1] = piStack_c[1] + 1;
              }
              uStack_c8 = (undefined4)uStack_8;
              piStack_c4 = uStack_8._4_4_;
              if (uStack_8._4_4_ != (int *)0x0) {
                uStack_8._4_4_[1] = uStack_8._4_4_[1] + 1;
              }
              uStack_194 = 0xd;
              uStack_198 = 0x1400d9;
              pppppppuStack_b0 = (undefined4 *******)CONCAT31(pppppppuStack_b0._1_3_,2);
              uStack_a8 = 0;
              uStack_a7 = 0;
              uStack_a6 = 0;
              bStack_a5 = '\0';
              piStack_a4 = (int *)0x0;
              uStack_a0 = 0;
              piStack_9c = (int *)0x0;
              uStack_98 = 0;
              piStack_94 = (int *)0x0;
              uStack_90 = 0;
              piStack_8c = (int *)0x0;
              auStack_328 = ZEXT816(0);
              auStack_318 = ZEXT816(0);
              uStack_308 = 0xd001400d9;
              uStack_330 = CONCAT44(uStack_ac,pppppppuStack_b0);
              unnamed_function_7016(&uStack_e8,&uStack_308,&uStack_330);
              if (iVar33 != 0) {
                iVar27 = unnamed_function_3716(&pppppppuStack_110,0x13be3c);
                uStack_19c = 1;
                uStack_338 = CONCAT44(1,iVar27);
                iStack_1a0 = iVar27;
                unnamed_function_5491(iVar33,&uStack_338);
                piVar17 = *(int **)(iVar27 + 0x24);
                if ((piVar17 != (int *)0x0) &&
                   (iVar33 = piVar17[1], piVar17[1] = iVar33 + -1, iVar33 == 0)) {
                  uVar35 = CONCAT44(uVar18,piVar17);
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar35);
                  uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
                  iVar33 = piVar17[2];
                  if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
                    uVar35 = CONCAT44(uVar18,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
                    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
                  }
                }
                piVar17 = *(int **)(iVar27 + 0x1c);
                if ((piVar17 != (int *)0x0) &&
                   (iVar33 = piVar17[1], piVar17[1] = iVar33 + -1, iVar33 == 0)) {
                  uVar35 = CONCAT44(uVar18,piVar17);
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar35);
                  uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
                  iVar33 = piVar17[2];
                  if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
                    uVar35 = CONCAT44(uVar18,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
                    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
                  }
                }
                piVar17 = *(int **)(iVar27 + 0x14);
                if ((piVar17 != (int *)0x0) &&
                   (iVar33 = piVar17[1], piVar17[1] = iVar33 + -1, iVar33 == 0)) {
                  uVar35 = CONCAT44(uVar18,piVar17);
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar35);
                  uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
                  iVar33 = piVar17[2];
                  if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
                    uVar35 = CONCAT44(uVar18,piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
                    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
                  }
                }
              }
              export::_ZNSt3__29to_stringEi(&pppppppuStack_138,*(undefined4 *)(param1 + 4));
              unnamed_function_552(&pppppppuStack_110,0x138c4c,&pppppppuStack_138);
              unnamed_function_9556(param1,&pppppppuStack_110,0);
              if ((int)uStack_108 < 0) {
                unnamed_function_14769(pppppppuStack_110);
              }
              if (uStack_130._3_1_ < '\0') {
                unnamed_function_14769(pppppppuStack_138);
              }
              unnamed_function_517(&uStack_e8);
            }
          }
        }
      }
    }
  }
code_r0x809937ad:
  uVar38 = 1;
  if ((uVar25 == 0) && (uVar38 = 0, param1[0x12] == '\x01')) {
    iVar33 = unnamed_function_5754(auStack_50);
    if (iVar33 != 0) {
      uStack_10c = 4;
      pppppppuStack_110 = (undefined4 *******)0x13d711;
      uStack_340 = 0x40013d711;
      uVar13 = unnamed_function_7014(auStack_50,&uStack_340);
      dVar34 = unnamed_function_5753(uVar13);
      uVar38 = (uint)(0.0 < dVar34);
    }
  }
  cStack_dd = '\a';
  uStack_e1 = 0;
  uStack_e8._0_1_ = (undefined1)uRam0013b59b;
  uStack_e8._1_2_ = (undefined2)((uint)uRam0013b59b >> 8);
  uStack_e8._3_1_ = uRam0013b59b._3_1_;
  cStack_e4 = (char)uRam0013b59f;
  uStack_e3 = (undefined1)((uint3)uRam0013b59f >> 8);
  uStack_e2 = (undefined1)((uint3)uRam0013b59f >> 0x10);
  unnamed_function_9556(param1,&uStack_e8,uVar38);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  uStack_e0 = 0;
  uStack_e8._0_1_ = 0x74;
  uStack_e8._1_2_ = 0x7261;
  uStack_e8._3_1_ = 0x6f;
  cStack_e4 = 0x73;
  uStack_e3 = 0x42;
  uStack_e2 = 0x74;
  uStack_e1 = 0x6e;
  cStack_dd = '\b';
  unnamed_function_9556(param1,&uStack_e8,uVar38);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar11 + 0xb) = 0;
  *puVar11 = CONCAT17((undefined1)uRam0012ec51,uRam0012ec4a);
  *(undefined4 *)((int)puVar11 + 7) = uRam0012ec51;
  cStack_e4 = 0xb;
  uStack_e3 = 0;
  uStack_e2 = 0;
  uStack_e1 = 0;
  uStack_e0 = 0x10;
  uStack_df = 0;
  uStack_de = 0;
  cStack_dd = -0x80;
  uStack_e8._0_1_ = SUB41(puVar11,0);
  uStack_e8._1_2_ = (undefined2)((uint)puVar11 >> 8);
  uStack_e8._3_1_ = (undefined1)((uint)puVar11 >> 0x18);
  unnamed_function_9556(param1,&uStack_e8,uVar25);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  cStack_dd = '\x06';
  uStack_e2 = 0;
  uStack_e8._0_1_ = (undefined1)uRam0014173c;
  uStack_e8._1_2_ = (undefined2)((uint)uRam0014173c >> 8);
  uStack_e8._3_1_ = (undefined1)((uint)uRam0014173c >> 0x18);
  cStack_e4 = (char)uRam00141740;
  uStack_e3 = (undefined1)((ushort)uRam00141740 >> 8);
  unnamed_function_9556(param1,&uStack_e8,uVar25);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  cStack_dd = '\x05';
  uStack_e3 = 0;
  uStack_e8._0_1_ = (undefined1)uRam0012e8ff;
  uStack_e8._1_2_ = (undefined2)((uint)uRam0012e8ff >> 8);
  uStack_e8._3_1_ = (undefined1)((uint)uRam0012e8ff >> 0x18);
  cStack_e4 = uRam0012e903;
  unnamed_function_9556(param1,&uStack_e8,uVar25);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  if (param1[0x4b] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_e8,*(undefined4 *)(param1 + 0x40),*(undefined4 *)(param1 + 0x44));
  }
  else {
    uVar13 = *(undefined4 *)(param1 + 0x48);
    uStack_e0 = (undefined1)uVar13;
    uStack_df = (undefined1)((uint)uVar13 >> 8);
    uStack_de = (undefined1)((uint)uVar13 >> 0x10);
    cStack_dd = (char)((uint)uVar13 >> 0x18);
    uVar35 = *(undefined8 *)(param1 + 0x40);
    uStack_e8._0_1_ = (undefined1)uVar35;
    uStack_e8._1_2_ = (undefined2)((ulonglong)uVar35 >> 8);
    uStack_e8._3_1_ = (undefined1)((ulonglong)uVar35 >> 0x18);
    cStack_e4 = (char)((ulonglong)uVar35 >> 0x20);
    uStack_e3 = (undefined1)((ulonglong)uVar35 >> 0x28);
    uStack_e2 = (undefined1)((ulonglong)uVar35 >> 0x30);
    uStack_e1 = (undefined1)((ulonglong)uVar35 >> 0x38);
  }
  unnamed_function_9564(param1,uVar28,0x1ca4f0,0x1ca510,&uStack_e8);
  if (cStack_dd < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  piVar17 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar33 = piStack_2c[1], piStack_2c[1] = iVar33 + -1, iVar33 == 0)) {
    uVar35 = CONCAT44(uVar18,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar35);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar33 = piVar17[2];
    if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    }
  }
  piVar17 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar33 = piStack_34[1], piStack_34[1] = iVar33 + -1, iVar33 == 0)) {
    uVar35 = CONCAT44(uVar18,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar35);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar33 = piVar17[2];
    if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    }
  }
  piVar17 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar33 = piStack_3c[1], piStack_3c[1] = iVar33 + -1, iVar33 == 0)) {
    uVar35 = CONCAT44(uVar18,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar35);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar33 = piVar17[2];
    if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    }
  }
  piVar17 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar33 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
    uVar35 = CONCAT44(uVar18,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar35);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar33 = piVar17[2];
    if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    }
  }
  piVar17 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar33 = piStack_c[1], piStack_c[1] = iVar33 + -1, iVar33 == 0))
  {
    uVar35 = CONCAT44(uVar18,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar35);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar33 = piVar17[2];
    if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    }
  }
  uVar13 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar33 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar33 + -1,
     iVar33 == 0)) {
    uVar35 = CONCAT44(uVar18,auStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar35);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar33 = *(int *)(uVar13 + 8);
    if ((iVar33 == 0) || (*(int *)(uVar13 + 8) = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,uVar13);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    }
  }
  piVar17 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar33 = piStack_1c4[1], piStack_1c4[1] = iVar33 + -1, iVar33 == 0)) {
    uVar35 = CONCAT44(uVar18,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar35);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar33 = piVar17[2];
    if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    }
  }
  piVar17 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar33 = piStack_1cc[1], piStack_1cc[1] = iVar33 + -1, iVar33 == 0)) {
    uVar35 = CONCAT44(uVar18,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar35);
    uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    iVar33 = piVar17[2];
    if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
      uVar35 = CONCAT44(uVar18,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar35);
      uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
    }
  }
  piVar17 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar33 = piStack_1d4[1], piStack_1d4[1] = iVar33 + -1, iVar33 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(CONCAT44(uVar18,piStack_1d4));
    iVar33 = piVar17[2];
    if ((iVar33 == 0) || (piVar17[2] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  return;
}



/* F9555   WASM index 9555  Address 0x80993e7c */

void unnamed_function_9555(int param1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined8 in_i3q;
  int *piVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined1 (*pauVar13) [16];
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  uint uVar22;
  int *piVar23;
  undefined4 uVar24;
  double dVar25;
  double dVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  int iVar29;
  undefined8 uStack_600;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  ulonglong uStack_558;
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
  undefined4 *puStack_4f8;
  undefined4 uStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 uStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 *puStack_4d8;
  undefined4 uStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 uStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 uStack_4c4;
  undefined4 *puStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 uStack_4b4;
  int iStack_4b0;
  int iStack_4ac;
  undefined4 uStack_4a8;
  int iStack_4a4;
  undefined8 uStack_4a0;
  undefined4 uStack_498;
  int *piStack_48c;
  int *piStack_484;
  int *piStack_47c;
  undefined4 *puStack_474;
  undefined4 uStack_470;
  char cStack_469;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined4 uStack_444;
  undefined4 uStack_440;
  char cStack_439;
  undefined8 uStack_438;
  int iStack_430;
  undefined8 uStack_428;
  undefined1 uStack_420;
  undefined1 uStack_41f;
  char cStack_41d;
  undefined4 *puStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  int aiStack_3fc [5];
  undefined1 uStack_3e8;
  undefined1 uStack_3e7;
  undefined1 uStack_3e6;
  char cStack_3e5;
  undefined1 uStack_3e4;
  undefined1 uStack_3e3;
  undefined1 uStack_3e2;
  undefined1 uStack_3e1;
  undefined1 uStack_3e0;
  undefined2 uStack_3df;
  char cStack_3dd;
  int *piStack_3dc;
  int *piStack_3d8;
  int *piStack_3d4;
  undefined4 uStack_3d0;
  int *piStack_3cc;
  undefined4 uStack_3c8;
  int *piStack_3c4;
  undefined1 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined1 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined1 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined4 *puStack_348;
  undefined4 uStack_344;
  undefined1 uStack_340;
  undefined2 uStack_33f;
  char cStack_33d;
  undefined1 uStack_33c;
  undefined2 uStack_33b;
  undefined1 uStack_339;
  undefined1 uStack_338;
  undefined1 uStack_337;
  undefined1 uStack_336;
  char cStack_335;
  int *piStack_334;
  undefined4 uStack_330;
  int *apiStack_32c [2];
  int iStack_324;
  undefined8 uStack_320;
  undefined4 uStack_318;
  uint uStack_314;
  undefined1 uStack_310;
  undefined1 uStack_30f;
  undefined1 uStack_30e;
  char cStack_30d;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  undefined4 uStack_300;
  int *piStack_2fc;
  undefined4 uStack_2f8;
  int *piStack_2f4;
  undefined4 uStack_2f0;
  int *piStack_2ec;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined1 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [4];
  int *apiStack_25c [3];
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 uStack_240;
  undefined2 uStack_23f;
  char cStack_23d;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  int *piStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined8 uStack_218;
  ulonglong uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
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
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  cStack_3dd = '\a';
  uStack_3e1 = 0;
  uStack_3e8 = (undefined1)uRam0013c295;
  uStack_3e7 = (undefined1)((uint)uRam0013c295 >> 8);
  uStack_3e6 = (undefined1)((uint)uRam0013c295 >> 0x10);
  cStack_3e5 = uRam0013c295._3_1_;
  uStack_3e4 = (undefined1)uRam0013c299;
  uStack_3e3 = (undefined1)((uint3)uRam0013c299 >> 8);
  uStack_3e2 = (undefined1)((uint3)uRam0013c299 >> 0x10);
  uStack_248 = 0x130738;
  iVar19 = param1 + 0x6c;
  if (*(char *)(param1 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_318,*(undefined4 *)(param1 + 0x28),*(undefined4 *)(param1 + 0x2c));
  }
  else {
    uVar14 = *(undefined4 *)(param1 + 0x30);
    uStack_310 = (undefined1)uVar14;
    uStack_30f = (undefined1)((uint)uVar14 >> 8);
    uStack_30e = (undefined1)((uint)uVar14 >> 0x10);
    cStack_30d = (char)((uint)uVar14 >> 0x18);
    uStack_318 = (undefined4)*(undefined8 *)(param1 + 0x28);
    uStack_314 = (uint)((ulonglong)*(undefined8 *)(param1 + 0x28) >> 0x20);
  }
  uStack_238._0_4_ = 0;
  uStack_238._4_4_ = (int *)0x0;
  uStack_240 = 3;
  piStack_22c = (int *)export::_Znwm(0x18);
  *piStack_22c = 0x174328;
  piStack_22c[1] = 0;
  piStack_22c[2] = 0;
  piStack_22c[5] = CONCAT13(cStack_30d,CONCAT12(uStack_30e,CONCAT11(uStack_30f,uStack_310)));
  *(ulonglong *)(piStack_22c + 3) = CONCAT44(uStack_314,uStack_318);
  uStack_4b4 = 1;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  piStack_230 = piStack_22c + 3;
  puStack_4b8 = &uStack_248;
  uStack_500 = CONCAT44(1,puStack_4b8);
  unnamed_function_5756(&uStack_318,&uStack_500);
  unnamed_function_12909(iVar19,&uStack_3e8,&uStack_318);
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_308._4_4_;
  if ((uStack_308._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cStack_3dd < '\0') {
    unnamed_function_14769
              (CONCAT13(cStack_3e5,CONCAT12(uStack_3e6,CONCAT11(uStack_3e7,uStack_3e8))));
  }
  uStack_3e0 = 0;
  uStack_3e8 = 0x74;
  uStack_3e7 = 0x61;
  uStack_3e6 = 0x72;
  cStack_3e5 = 'o';
  uStack_3e4 = 0x73;
  uStack_3e3 = 0x42;
  uStack_3e2 = 0x6f;
  uStack_3e1 = 0x78;
  cStack_3dd = '\b';
  dVar25 = (double)*(int *)(param1 + 0x34);
  unnamed_function_5760(auStack_270,dVar25);
  uVar9 = (undefined4)((ulonglong)dVar25 >> 0x20);
  uStack_248 = 0x130738;
  uStack_238._0_4_ = 0;
  uStack_238._4_4_ = (int *)0x0;
  uStack_240 = 3;
  uVar14 = auStack_270._8_4_;
  uVar27 = auStack_270._0_8_;
  auStack_270._8_4_ = 0;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = auStack_270._8_8_;
  auStack_270 = auVar28 << 0x40;
  piStack_22c = (int *)export::_Znwm(0x18);
  piStack_22c[5] = uVar14;
  *(undefined8 *)(piStack_22c + 3) = uVar27;
  *piStack_22c = 0x174328;
  piStack_22c[1] = 0;
  piStack_22c[2] = 0;
  uStack_4bc = 1;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  piStack_230 = piStack_22c + 3;
  puStack_4c0 = &uStack_248;
  uStack_508 = CONCAT44(1,puStack_4c0);
  unnamed_function_5756(&uStack_318,&uStack_508);
  uVar27 = CONCAT44(uVar9,&uStack_3e8);
  unnamed_function_12909(iVar19,&uStack_3e8,&uStack_318);
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_308._4_4_;
  if ((uStack_308._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (auStack_270[0xb] < '\0') {
    unnamed_function_14769(auStack_270._0_4_);
  }
  if (cStack_3dd < '\0') {
    unnamed_function_14769
              (CONCAT13(cStack_3e5,CONCAT12(uStack_3e6,CONCAT11(uStack_3e7,uStack_3e8))));
  }
  piVar10 = (int *)unnamed_function_9639();
  iVar20 = 0;
  do {
    uVar9 = (undefined4)((ulonglong)in_i3q >> 0x20);
    uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
    export::_ZNSt3__29to_stringEi(&uStack_468,iVar20);
    puVar11 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_468,0,0x136f05,1);
    uStack_498 = *(int *)(puVar11 + 1);
    uStack_4a0 = *puVar11;
    *puVar11 = 0;
    *(undefined4 *)(puVar11 + 1) = 0;
    if (piVar10 == (int *)0x0) {
      uStack_250 = 0;
      _auStack_260 = ZEXT816(0);
      auStack_270 = ZEXT816(0);
    }
    else {
      uVar27 = CONCAT44(uVar14,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x40) * 4))
                (auStack_270,uVar27,0xf,CONCAT44(uVar9,iVar20));
      uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
    }
    apiStack_32c[1] = (int *)0x0;
    iStack_324 = 0;
    uStack_338 = 0;
    uStack_337 = 0;
    uStack_336 = 0;
    cStack_335 = 0;
    piStack_334 = (int *)0x0;
    uStack_330 = 0;
    apiStack_32c[0] = (int *)0x0;
    uStack_340 = 5;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x174360;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    uStack_320 = CONCAT44(puVar12,puVar12 + 3);
    in_i3q = 0x4051000000000000;
    unnamed_function_8929(&uStack_3e8,auStack_270,&uStack_340,68.0,0);
    piStack_21c = piStack_3c4;
    uStack_220 = uStack_3c8;
    piStack_224 = piStack_3cc;
    uStack_228 = uStack_3d0;
    uStack_23c = CONCAT13(uStack_3e1,CONCAT12(uStack_3e2,CONCAT11(uStack_3e3,uStack_3e4)));
    uStack_240 = uStack_3e8;
    uStack_23f = (undefined2)(CONCAT12(uStack_3e6,CONCAT11(uStack_3e7,uStack_3e8)) >> 8);
    cStack_23d = cStack_3e5;
    uStack_238._0_4_ =
         (undefined4)
         (CONCAT17(cStack_3dd,CONCAT25(uStack_3df,CONCAT14(uStack_3e0,uStack_23c))) >> 0x20);
    uStack_238._4_4_ = piStack_3dc;
    uStack_4c4 = 1;
    uStack_248 = 0x147e89;
    uStack_3d0 = 0;
    piStack_3cc = (int *)0x0;
    piStack_230 = piStack_3d8;
    piStack_22c = piStack_3d4;
    uStack_3c8 = 0;
    piStack_3c4 = (int *)0x0;
    puStack_4c8 = &uStack_248;
    uStack_510 = CONCAT44(1,puStack_4c8);
    piStack_3d8 = (int *)0x0;
    piStack_3d4 = (int *)0x0;
    unnamed_function_5756(&uStack_318,&uStack_510);
    uVar27 = CONCAT44(uVar14,&uStack_4a0);
    unnamed_function_12909(iVar19,&uStack_4a0,&uStack_318);
    piVar23 = piStack_2f4;
    if ((piStack_2f4 != (int *)0x0) &&
       (iVar15 = piStack_2f4[1], piStack_2f4[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = piStack_2fc;
    if ((piStack_2fc != (int *)0x0) &&
       (iVar15 = piStack_2fc[1], piStack_2fc[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = uStack_308._4_4_;
    if ((uStack_308._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = piStack_21c;
    if ((piStack_21c != (int *)0x0) &&
       (iVar15 = piStack_21c[1], piStack_21c[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar15 = piStack_224[1], piStack_224[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = piStack_22c;
    if ((piStack_22c != (int *)0x0) &&
       (iVar15 = piStack_22c[1], piStack_22c[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = piStack_3c4;
    if ((piStack_3c4 != (int *)0x0) &&
       (iVar15 = piStack_3c4[1], piStack_3c4[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = piStack_3cc;
    if ((piStack_3cc != (int *)0x0) &&
       (iVar15 = piStack_3cc[1], piStack_3cc[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = piStack_3d4;
    if ((piStack_3d4 != (int *)0x0) &&
       (iVar15 = piStack_3d4[1], piStack_3d4[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = uStack_320._4_4_;
    if ((uStack_320._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uStack_320._4_4_);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    iVar15 = iStack_324;
    if (((int *)iStack_324 != (int *)0x0) &&
       (iVar16 = *(int *)(iStack_324 + 4), *(int *)(iStack_324 + 4) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)iStack_324 + 8) * 4))(iStack_324);
      iVar16 = *(int *)(iVar15 + 8);
      if ((iVar16 == 0) || (*(int *)(iVar15 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)iVar15 + 0x10) * 4))(iVar15);
      }
    }
    piVar23 = apiStack_32c[0];
    if ((apiStack_32c[0] != (int *)0x0) &&
       (iVar15 = apiStack_32c[0][1], apiStack_32c[0][1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_32c[0] + 8) * 4))(apiStack_32c[0]);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = uStack_250._4_4_;
    if ((uStack_250._4_4_ != (int *)0x0) &&
       (iVar15 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = apiStack_25c[2];
    if ((apiStack_25c[2] != (int *)0x0) &&
       (iVar15 = apiStack_25c[2][1], apiStack_25c[2][1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[2] + 8) * 4))(apiStack_25c[2]);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    piVar23 = apiStack_25c[0];
    if ((apiStack_25c[0] != (int *)0x0) &&
       (iVar15 = apiStack_25c[0][1], apiStack_25c[0][1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[0] + 8) * 4))(apiStack_25c[0]);
      iVar15 = piVar23[2];
      if ((iVar15 == 0) || (piVar23[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
    if (uStack_498 < 0) {
      unnamed_function_14769((undefined8 *)uStack_4a0);
    }
    if (uStack_460._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_468);
    }
    iVar20 = iVar20 + 1;
  } while (iVar20 != 4);
  if (iRam001f541c == 0) {
    iVar20 = 0;
  }
  else {
    iVar20 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar20 == 0) {
    uStack_228 = 0;
    piStack_224 = (int *)0x0;
    uStack_238._0_4_ = 0;
    uStack_238._4_4_ = (int *)0x0;
    piStack_230 = (int *)0x0;
    piStack_22c = (int *)0x0;
    uStack_248 = 0;
    uStack_244 = 0;
    uStack_240 = 0;
    uStack_23f = 0;
    cStack_23d = '\0';
    uStack_23c = 0;
  }
  else {
    uStack_314 = uStack_314 & 0xffffff00;
    uStack_318 = 0x6c69616d;
    cStack_30d = '\x04';
    unnamed_function_5465(&uStack_248,iVar20,&uStack_318);
    if (cStack_30d < '\0') {
      unnamed_function_14769(uStack_318);
    }
  }
  iStack_4ac = 6;
  iStack_4b0 = 0x13da38;
  uStack_518 = 0x60013da38;
  pauVar13 = (undefined1 (*) [16])unnamed_function_7014(&uStack_248,&uStack_518);
  piVar10 = piStack_224;
  auVar28 = *pauVar13;
  uStack_3e8 = auVar28[0];
  uStack_3e7 = auVar28[1];
  uStack_3e6 = auVar28[2];
  cStack_3e5 = auVar28[3];
  uStack_3e4 = auVar28[4];
  uStack_3e3 = auVar28[5];
  uStack_3e2 = auVar28[6];
  uStack_3e1 = auVar28[7];
  uStack_3e0 = auVar28[8];
  uStack_3df = auVar28._9_2_;
  cStack_3dd = auVar28[0xb];
  piStack_3dc = auVar28._12_4_;
  piStack_3d8 = *(int **)pauVar13[1];
  piStack_3d4 = *(int **)(pauVar13[1] + 4);
  if (piStack_3d4 != (int *)0x0) {
    piStack_3d4[1] = piStack_3d4[1] + 1;
  }
  uStack_3d0 = *(undefined4 *)(pauVar13[1] + 8);
  piStack_3cc = *(int **)(pauVar13[1] + 0xc);
  if (piStack_3cc != (int *)0x0) {
    piStack_3cc[1] = piStack_3cc[1] + 1;
  }
  uStack_3c8 = *(undefined4 *)pauVar13[2];
  piStack_3c4 = *(int **)(pauVar13[2] + 4);
  if (piStack_3c4 != (int *)0x0) {
    piStack_3c4[1] = piStack_3c4[1] + 1;
  }
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_238._4_4_;
  if ((uStack_238._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar14 = unnamed_function_7012(&uStack_3e8,0);
  iVar20 = unnamed_function_5754(uVar14);
  uVar14 = unnamed_function_7012(&uStack_3e8,1);
  iVar15 = unnamed_function_5754(uVar14);
  uVar14 = unnamed_function_7012(&uStack_3e8,2);
  iVar16 = unnamed_function_5754(uVar14);
  uVar14 = unnamed_function_7012(&uStack_3e8,3);
  iVar17 = unnamed_function_5754(uVar14);
  uVar22 = (iVar20 + iVar15 + iVar16 + iVar17) * 0x14 + 0x32;
  *(uint *)(param1 + 0x68) = uVar22;
  auStack_270._10_2_ = 0xa00;
  auStack_270._8_2_ = uRam0013aed0;
  auStack_270._0_8_ = uRam0013aec8;
  unnamed_function_5760(&uStack_340,(double)uVar22);
  uStack_248 = 0x130738;
  uStack_238._0_4_ = 0;
  uStack_238._4_4_ = (int *)0x0;
  uStack_240 = 3;
  iVar20 = CONCAT13(cStack_335,CONCAT12(uStack_336,CONCAT11(uStack_337,uStack_338)));
  uStack_338 = 0;
  uStack_337 = 0;
  uStack_336 = 0;
  cStack_335 = '\0';
  uVar27 = CONCAT17(uStack_339,
                    CONCAT25(uStack_33b,
                             CONCAT14(uStack_33c,
                                      CONCAT13(cStack_33d,CONCAT21(uStack_33f,uStack_340)))));
  uStack_340 = 0;
  uStack_33f = 0;
  cStack_33d = '\0';
  uStack_33c = 0;
  uStack_33b = 0;
  uStack_339 = 0;
  piStack_22c = (int *)export::_Znwm(0x18);
  piStack_22c[5] = iVar20;
  *(undefined8 *)(piStack_22c + 3) = uVar27;
  *piStack_22c = 0x174328;
  piStack_22c[1] = 0;
  piStack_22c[2] = 0;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  piStack_230 = piStack_22c + 3;
  uStack_428 = CONCAT44(1,&uStack_248);
  uStack_520 = uStack_428;
  unnamed_function_5756(&uStack_318,&uStack_520);
  unnamed_function_12909(iVar19,auStack_270,&uStack_318);
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_308._4_4_;
  if ((uStack_308._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cStack_335 < '\0') {
    unnamed_function_14769(CONCAT13(cStack_33d,CONCAT21(uStack_33f,uStack_340)));
  }
  if (auStack_270[0xb] < '\0') {
    unnamed_function_14769(auStack_270._0_4_);
  }
  unnamed_function_5760(&uStack_4a0,(double)*(int *)(param1 + 0x68));
  piVar10 = (int *)(param1 + 0x90);
  iVar20 = uStack_4a0._4_4_;
  cVar7 = uStack_498._3_1_;
  iVar16 = (int)uStack_498._3_1_;
  iVar15 = uStack_4a0._4_4_;
  if (-1 < iVar16) {
    iVar15 = iVar16;
  }
  iVar29 = (int)*(char *)(param1 + 0x9b);
  iVar17 = *(int *)(param1 + 0x94);
  if (-1 < iVar29) {
    iVar17 = iVar29;
  }
  if (iVar15 == iVar17) {
    puVar11 = (undefined8 *)uStack_4a0;
    if (-1 < iVar16) {
      puVar11 = &uStack_4a0;
    }
    piVar23 = (int *)*piVar10;
    if (-1 < iVar29) {
      piVar23 = piVar10;
    }
    iVar17 = unnamed_function_14743(puVar11,piVar23,iVar15);
    if (iVar17 == 0) goto code_r0x80996548;
  }
  if (iVar29 < 0) {
    puVar11 = (undefined8 *)uStack_4a0;
    if (-1 < iVar16) {
      puVar11 = &uStack_4a0;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (piVar10,puVar11,iVar15);
  }
  else if (iVar16 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (piVar10,(undefined8 *)uStack_4a0,iVar20);
  }
  else {
    *(int *)(param1 + 0x98) = uStack_498;
    *(undefined8 *)piVar10 = uStack_4a0;
  }
  uStack_30e = 0;
  cStack_30d = '\n';
  uStack_318 = (undefined4)uRam00139050;
  uStack_314 = (uint)((ulonglong)uRam00139050 >> 0x20);
  uStack_310 = (undefined1)uRam00139058;
  uStack_30f = (undefined1)((ushort)uRam00139058 >> 8);
  unnamed_function_12910(&uStack_248,iVar19,&uStack_318);
  uStack_438 = 0x100130162;
  uStack_528 = 0x100130162;
  pcVar18 = (char *)unnamed_function_7014(&uStack_248,&uStack_528);
  piVar10 = piStack_224;
  cVar7 = *pcVar18;
  dVar25 = *(double *)(pcVar18 + 8);
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_238._4_4_;
  if ((uStack_238._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cStack_30d < '\0') {
    unnamed_function_14769(uStack_318);
  }
  uStack_30e = 0;
  cStack_30d = '\n';
  uStack_318 = (undefined4)uRam0013aec8;
  uStack_314 = (uint)((ulonglong)uRam0013aec8 >> 0x20);
  uStack_310 = (undefined1)uRam0013aed0;
  uStack_30f = (undefined1)((ushort)uRam0013aed0 >> 8);
  unnamed_function_12910(&uStack_248,iVar19,&uStack_318);
  uStack_440 = 1;
  uStack_444 = 0x130162;
  uStack_530 = 0x100130162;
  pcVar18 = (char *)unnamed_function_7014(&uStack_248,&uStack_530);
  piVar10 = piStack_224;
  cVar1 = *pcVar18;
  dVar21 = *(double *)(pcVar18 + 8);
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_238._4_4_;
  if ((uStack_238._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cStack_30d < '\0') {
    unnamed_function_14769(uStack_318);
  }
  uStack_460 = (double)CONCAT44(uStack_460._4_4_,0xa000000);
  uStack_468 = uRam00139050;
  uStack_460 = (double)CONCAT62(uStack_460._2_6_,uRam00139058);
  uStack_238._0_4_ = 0;
  uStack_238._4_4_ = (int *)0x0;
  uStack_248 = CONCAT31(uStack_248._1_3_,2);
  piStack_230 = (int *)0x0;
  piStack_22c = (int *)0x0;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_210 = 0;
  uStack_218 = 0x4080080000000000;
  uStack_220 = CONCAT31(uStack_220._1_3_,2);
  auStack_208 = ZEXT816(0);
  uStack_1e8 = 0;
  auStack_1f8[0] = 2;
  uStack_1e0 = 0;
  uStack_1df = 0;
  uStack_1d8 = 0;
  uStack_1c8 = 0x4032000000000000;
  uStack_1d0 = 2;
  uStack_1c0 = 0;
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auStack_1b0._8_8_;
  auStack_1b0 = auVar3 << 0x40;
  dVar25 = CEIL(dVar25);
  if (1 < (byte)(cVar7 - 1U)) {
    dVar25 = 0.0;
  }
  auStack_1f8._8_8_ = dVar25;
  dVar21 = CEIL(dVar21);
  if (1 < (byte)(cVar1 - 1U)) {
    dVar21 = 0.0;
  }
  dVar26 = FLOOR((545.0 - (dVar25 + 1.0 + dVar21)) * 0.5 + 0.5) + 10.0;
  uStack_240 = SUB81(dVar26,0);
  uStack_23f = (undefined2)((ulonglong)dVar26 >> 8);
  cStack_23d = (char)((ulonglong)dVar26 >> 0x18);
  uStack_23c = (undefined4)((ulonglong)dVar26 >> 0x20);
  uStack_4 = 4;
  puStack_8 = &uStack_248;
  uStack_538 = CONCAT44(4,puStack_8);
  unnamed_function_5755(&uStack_340,&uStack_538);
  uVar27 = uStack_320;
  piStack_2f4 = (int *)iStack_324;
  uStack_2f8 = apiStack_32c[1];
  uStack_470 = 1;
  uStack_318 = 0x13393e;
  uStack_30c = CONCAT13(uStack_339,CONCAT21(uStack_33b,uStack_33c));
  uStack_310 = uStack_340;
  uStack_30f = (undefined1)uStack_33f;
  uStack_30e = (undefined1)((ushort)uStack_33f >> 8);
  cStack_30d = cStack_33d;
  uStack_308._0_4_ =
       (undefined4)
       (CONCAT17(cStack_335,
                 CONCAT16(uStack_336,CONCAT15(uStack_337,CONCAT14(uStack_338,uStack_30c)))) >> 0x20)
  ;
  uStack_308._4_4_ = piStack_334;
  apiStack_32c[1] = (int *)0x0;
  iStack_324 = 0;
  uStack_300 = uStack_330;
  piStack_2fc = apiStack_32c[0];
  uStack_320 = 0;
  uStack_2f0 = (undefined4)uVar27;
  piStack_2ec = (int *)((ulonglong)uVar27 >> 0x20);
  puStack_474 = &uStack_318;
  uStack_540 = CONCAT44(1,puStack_474);
  uStack_330 = 0;
  apiStack_32c[0] = (int *)0x0;
  unnamed_function_5756(auStack_270,&uStack_540);
  unnamed_function_12909(iVar19,&uStack_468,auStack_270);
  piVar10 = uStack_250._4_4_;
  if ((uStack_250._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_25c[2];
  if ((apiStack_25c[2] != (int *)0x0) &&
     (iVar20 = apiStack_25c[2][1], apiStack_25c[2][1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_25c[2] + 8) * 4))(apiStack_25c[2]);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_25c[0];
  if ((apiStack_25c[0] != (int *)0x0) &&
     (iVar20 = apiStack_25c[0][1], apiStack_25c[0][1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_25c[0] + 8) * 4))(apiStack_25c[0]);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2ec;
  if ((piStack_2ec != (int *)0x0) &&
     (iVar20 = piStack_2ec[1], piStack_2ec[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_320._4_4_;
  if ((uStack_320._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uStack_320._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar20 = iStack_324;
  if (((int *)iStack_324 != (int *)0x0) &&
     (iVar15 = *(int *)(iStack_324 + 4), *(int *)(iStack_324 + 4) = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)iStack_324 + 8) * 4))(iStack_324);
    iVar15 = *(int *)(iVar20 + 8);
    if ((iVar15 == 0) || (*(int *)(iVar20 + 8) = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)iVar20 + 0x10) * 4))(iVar20);
    }
  }
  piVar10 = apiStack_32c[0];
  if ((apiStack_32c[0] != (int *)0x0) &&
     (iVar20 = apiStack_32c[0][1], apiStack_32c[0][1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_32c[0] + 8) * 4))(apiStack_32c[0]);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar20 = 0xa0;
  do {
    piVar10 = *(int **)((int)&uStack_250 + iVar20 + 4);
    if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar15 = piVar10[2];
      if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_260 + iVar20 + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar15 = piVar10[2];
      if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_260 + iVar20 + 4);
    if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar15 = piVar10[2];
      if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar20 = iVar20 + -0x28;
  } while (iVar20 != 0);
  if (uStack_460._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_468);
  }
  uStack_460 = (double)CONCAT44(uStack_460._4_4_,0xa000000);
  uStack_468 = uRam0013aec8;
  uStack_460 = (double)CONCAT62(uStack_460._2_6_,uRam0013aed0);
  uStack_238._0_4_ = 0;
  uStack_238._4_4_ = (int *)0x0;
  dVar25 = dVar25 + dVar26 + 1.0;
  uStack_240 = SUB81(dVar25,0);
  uStack_23f = (undefined2)((ulonglong)dVar25 >> 8);
  cStack_23d = (char)((ulonglong)dVar25 >> 0x18);
  uStack_23c = (undefined4)((ulonglong)dVar25 >> 0x20);
  uStack_248 = CONCAT31(uStack_248._1_3_,2);
  piStack_230 = (int *)0x0;
  piStack_22c = (int *)0x0;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_210 = 0;
  uStack_218 = 0x407fe00000000000;
  uStack_220 = CONCAT31(uStack_220._1_3_,2);
  auStack_208 = ZEXT816(0);
  uStack_1e8 = 0;
  auStack_1f8._8_8_ = dVar21;
  auStack_1f8[0] = 2;
  uStack_1e0 = 0;
  uStack_1df = 0;
  uStack_1d8 = 0;
  uStack_1c8 = 0x4032000000000000;
  uStack_1d0 = 2;
  uStack_1c0 = 0;
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = auStack_1b0._8_8_;
  auStack_1b0 = auVar4 << 0x40;
  uStack_344 = 4;
  puStack_348 = &uStack_248;
  uStack_548 = CONCAT44(4,puStack_348);
  unnamed_function_5755(&uStack_340,&uStack_548);
  uVar27 = uStack_320;
  piStack_2f4 = (int *)iStack_324;
  uStack_2f8 = apiStack_32c[1];
  uStack_274 = 1;
  uStack_318 = 0x13393e;
  uStack_30c = CONCAT13(uStack_339,CONCAT21(uStack_33b,uStack_33c));
  uStack_310 = uStack_340;
  uStack_30f = (undefined1)uStack_33f;
  uStack_30e = (undefined1)((ushort)uStack_33f >> 8);
  cStack_30d = cStack_33d;
  uStack_308._0_4_ =
       (undefined4)
       (CONCAT17(cStack_335,
                 CONCAT16(uStack_336,CONCAT15(uStack_337,CONCAT14(uStack_338,uStack_30c)))) >> 0x20)
  ;
  uStack_308._4_4_ = piStack_334;
  apiStack_32c[1] = (int *)0x0;
  iStack_324 = 0;
  uStack_300 = uStack_330;
  piStack_2fc = apiStack_32c[0];
  uStack_320 = 0;
  uStack_2f0 = (undefined4)uVar27;
  piStack_2ec = (int *)((ulonglong)uVar27 >> 0x20);
  puStack_278 = &uStack_318;
  uStack_550 = CONCAT44(1,puStack_278);
  uStack_330 = 0;
  apiStack_32c[0] = (int *)0x0;
  unnamed_function_5756(auStack_270,&uStack_550);
  unnamed_function_12909(iVar19,&uStack_468,auStack_270);
  piVar10 = uStack_250._4_4_;
  if ((uStack_250._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_25c[2];
  if ((apiStack_25c[2] != (int *)0x0) &&
     (iVar20 = apiStack_25c[2][1], apiStack_25c[2][1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_25c[2] + 8) * 4))(apiStack_25c[2]);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_25c[0];
  if ((apiStack_25c[0] != (int *)0x0) &&
     (iVar20 = apiStack_25c[0][1], apiStack_25c[0][1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_25c[0] + 8) * 4))(apiStack_25c[0]);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2ec;
  if ((piStack_2ec != (int *)0x0) &&
     (iVar20 = piStack_2ec[1], piStack_2ec[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_320._4_4_;
  if ((uStack_320._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uStack_320._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar20 = iStack_324;
  if (((int *)iStack_324 != (int *)0x0) &&
     (iVar15 = *(int *)(iStack_324 + 4), *(int *)(iStack_324 + 4) = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)iStack_324 + 8) * 4))(iStack_324);
    iVar15 = *(int *)(iVar20 + 8);
    if ((iVar15 == 0) || (*(int *)(iVar20 + 8) = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)iVar20 + 0x10) * 4))(iVar20);
    }
  }
  piVar10 = apiStack_32c[0];
  if ((apiStack_32c[0] != (int *)0x0) &&
     (iVar20 = apiStack_32c[0][1], apiStack_32c[0][1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_32c[0] + 8) * 4))(apiStack_32c[0]);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar20 = 0xa0;
  do {
    piVar10 = *(int **)((int)&uStack_250 + iVar20 + 4);
    if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar15 = piVar10[2];
      if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_260 + iVar20 + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar15 = piVar10[2];
      if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_260 + iVar20 + 4);
    if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar15 = piVar10[2];
      if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar20 = iVar20 + -0x28;
  } while (iVar20 != 0);
  if (uStack_460._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_468);
  }
  puVar11 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar11 + 0xb) = 0;
  *(undefined4 *)((int)puVar11 + 7) = uRam0013a284;
  *puVar11 = CONCAT17((undefined1)uRam0013a284,uRam0013a27d);
  uStack_33c = 1;
  uStack_33b = 0;
  uStack_339 = 0;
  auStack_270._0_12_ = ZEXT812(0x800000100000000b) << 0x20;
  auStack_270._0_4_ = puVar11;
  uStack_340 = SUB41(&uStack_248,0);
  uStack_33f = (undefined2)((uint)&uStack_248 >> 8);
  cStack_33d = (char)((uint)&uStack_248 >> 0x18);
  uStack_558 = (ulonglong)CONCAT14(1,&uStack_248);
  piStack_230 = (int *)0x0;
  piStack_22c = (int *)0x0;
  uStack_238 = dVar21 + dVar25;
  uStack_240 = 2;
  uStack_248 = 0x12f853;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  unnamed_function_5756(&uStack_318,&uStack_558);
  unnamed_function_12909(iVar19,auStack_270,&uStack_318);
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_308._4_4_;
  if ((uStack_308._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (auStack_270[0xb] < '\0') {
    unnamed_function_14769(auStack_270._0_4_);
  }
  cVar7 = uStack_498._3_1_;
code_r0x80996548:
  if (cVar7 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_4a0);
  }
  piVar10 = piStack_3c4;
  if ((piStack_3c4 != (int *)0x0) &&
     (iVar20 = piStack_3c4[1], piStack_3c4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_3cc;
  if ((piStack_3cc != (int *)0x0) &&
     (iVar20 = piStack_3cc[1], piStack_3cc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_3d4;
  if ((piStack_3d4 != (int *)0x0) &&
     (iVar20 = piStack_3d4[1], piStack_3d4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uStack_3e0 = 0;
  uStack_3e8 = 0x62;
  uStack_3e7 = 0x75;
  uStack_3e6 = 100;
  cStack_3e5 = 100;
  uStack_3e4 = 0x79;
  uStack_3e3 = 0x57;
  uStack_3e2 = 0x69;
  uStack_3e1 = 0x6e;
  cStack_3dd = '\b';
  uStack_414 = 1;
  uStack_248 = 0x14467c;
  piStack_230 = (int *)0x0;
  piStack_22c = (int *)0x0;
  uStack_240 = 1;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  puStack_418 = &uStack_248;
  uStack_560 = CONCAT44(1,puStack_418);
  uStack_238 = (double)*(byte *)(param1 + 0x3c);
  unnamed_function_5756(&uStack_318,&uStack_560);
  unnamed_function_12909(iVar19,&uStack_3e8,&uStack_318);
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_308._4_4_;
  if ((uStack_308._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cStack_3dd < '\0') {
    unnamed_function_14769
              (CONCAT13(cStack_3e5,CONCAT12(uStack_3e6,CONCAT11(uStack_3e7,uStack_3e8))));
  }
  if (*(char *)(param1 + 0x3c) == '\x01') {
    iVar15 = unnamed_function_7011(param1 + 0x40);
    iVar20 = *(int *)(param1 + 0x8c);
    uVar27 = uRam00130c85;
    uVar5 = uRam00130c8d;
    uVar14 = uRam00132e9a;
    uVar9 = uRam0013cbe7;
    uVar6 = uRam0013cbeb;
    while (uRam00130c85 = uVar27, uRam00130c8d = uVar5, uRam00132e9a = uVar14, uRam0013cbe7 = uVar9,
          uRam0013cbeb = uVar6, iVar15 < iVar20) {
      *(int *)(param1 + 0x8c) = iVar20 + -1;
      export::_ZNSt3__29to_stringEi(&uStack_318,iVar20 + -1);
      puVar11 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_318,0,0x12f8c9,3);
      uVar14 = *(undefined4 *)(puVar11 + 1);
      uStack_240 = (undefined1)uVar14;
      uStack_23f = (undefined2)((uint)uVar14 >> 8);
      cStack_23d = (char)((uint)uVar14 >> 0x18);
      uStack_248 = (undefined4)*puVar11;
      uStack_244 = (undefined4)((ulonglong)*puVar11 >> 0x20);
      *puVar11 = 0;
      *(undefined4 *)(puVar11 + 1) = 0;
      unnamed_function_12912(iVar19,&uStack_248);
      if (cStack_23d < '\0') {
        unnamed_function_14769(uStack_248);
      }
      if (cStack_30d < '\0') {
        unnamed_function_14769(uStack_318);
      }
      uVar27 = uRam00130c85;
      uVar5 = uRam00130c8d;
      uVar14 = uRam00132e9a;
      uVar9 = uRam0013cbe7;
      uVar6 = uRam0013cbeb;
      iVar20 = *(int *)(param1 + 0x8c);
    }
    if (iVar20 < iVar15) {
      uRam00132e9a._0_1_ = (undefined1)uVar14;
      uVar2 = CONCAT17((undefined1)uRam00132e9a,uRam00132e93);
      do {
        *(int *)(param1 + 0x8c) = iVar20 + 1;
        cStack_41d = '\t';
        uStack_41f = 0;
        uStack_428 = uVar27;
        uStack_420 = uVar5;
        export::_ZNSt3__29to_stringEi(&uStack_444,iVar20);
        puVar11 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_444,0,0x12f8c9,3);
        iStack_430 = *(int *)(puVar11 + 1);
        uStack_438 = *puVar11;
        *puVar11 = 0;
        *(undefined4 *)(puVar11 + 1) = 0;
        uStack_450 = 0x403e000000000000;
        uStack_458 = 0x4071800000000000;
        uStack_460 = (double)iVar20 * 30.0;
        uStack_468 = 0;
        puStack_474 = (undefined4 *)((uint)puStack_474 & 0xffffff00);
        cStack_469 = '\0';
        if (cRam001f1828 == '\0') {
          uStack_5f4 = 0x80;
          uStack_5f8 = 0x11410a;
          uStack_600 = 0x800011410a;
          unnamed_function_7018(0x1f1800,&uStack_600,0);
          unnamed_function_14685(0x2b3d);
          cRam001f1828 = '\x01';
        }
        uStack_238._0_4_ = 0;
        uStack_238._4_4_ = (int *)0x0;
        piStack_230 = (int *)0x0;
        piStack_22c = (int *)0x0;
        uStack_228 = 0;
        piStack_224 = (int *)0x0;
        uStack_220 = 0;
        piStack_21c = (int *)0x0;
        auStack_208 = ZEXT816(0);
        auStack_1f8 = ZEXT816(0);
        uStack_1d8 = 0;
        uStack_1d0 = 0;
        uStack_1cf = 0;
        uStack_1c8 = 0;
        uStack_1c0 = 0;
        uStack_240 = 0;
        uStack_248 = 0x13c477;
        uStack_210 = uStack_210 & 0xffffffffffffff00;
        uStack_218 = CONCAT44(uStack_218._4_4_,0x1379e0);
        uStack_1e0 = 0;
        uStack_1e8 = CONCAT44(uStack_1e8._4_4_,0x141179);
        uStack_310 = 0;
        uStack_30f = 0;
        uStack_30e = 0;
        cStack_30d = 0;
        uStack_30c = 0;
        uStack_308._0_4_ = 0;
        uStack_308._4_4_ = (int *)0x0;
        uStack_300 = 0;
        piStack_2fc = (int *)0x0;
        uStack_2f8 = (int *)0x0;
        piStack_2f4 = (int *)0x0;
        auStack_2e8 = ZEXT816(0);
        auStack_2d8 = ZEXT816(0);
        auStack_2b0 = ZEXT816(0);
        auStack_2c0 = ZEXT816(0);
        auStack_298 = ZEXT816(0);
        auStack_288 = ZEXT816(0);
        uStack_318 = CONCAT31(uStack_318._1_3_,2);
        uStack_2f0 = CONCAT31(uStack_2f0._1_3_,2);
        uStack_2c8 = 2;
        uStack_2a0 = 2;
        uStack_274 = 4;
        puStack_278 = &uStack_318;
        uStack_568 = CONCAT44(4,puStack_278);
        unnamed_function_5755(auStack_270,&uStack_568);
        uStack_190 = uStack_250;
        auStack_1b0 = auStack_270;
        uStack_1b8 = 0x1459b0;
        auStack_1a0 = _auStack_260;
        uStack_250 = 0;
        uStack_3e0 = 0;
        uStack_3df = 0;
        cStack_3dd = 0;
        piStack_3dc = (int *)0x0;
        piStack_3d8 = (int *)0x0;
        piStack_3d4 = (int *)0x0;
        uStack_3d0 = 0;
        piStack_3cc = (int *)0x0;
        uStack_3c8 = 0;
        piStack_3c4 = (int *)0x0;
        auStack_3b8 = ZEXT816(0);
        auStack_3a8 = ZEXT816(0);
        auStack_380 = ZEXT816(0);
        auStack_390 = ZEXT816(0);
        auStack_368 = ZEXT816(0);
        auStack_358 = ZEXT816(0);
        uStack_3e8 = 2;
        uStack_3c0 = 2;
        uStack_398 = 2;
        uStack_370 = 2;
        uStack_344 = 4;
        puStack_348 = (undefined4 *)&uStack_3e8;
        uStack_570 = CONCAT44(4,puStack_348);
        _auStack_260 = ZEXT816(0);
        unnamed_function_5755(&uStack_340,&uStack_570);
        uStack_160 = uStack_320;
        auStack_180._1_2_ = uStack_33f;
        auStack_180[0] = uStack_340;
        auStack_180[3] = cStack_33d;
        auStack_180[4] = uStack_33c;
        auStack_180._5_2_ = uStack_33b;
        auStack_180[7] = uStack_339;
        auStack_180[8] = uStack_338;
        auStack_180[9] = uStack_337;
        auStack_180[10] = uStack_336;
        auStack_180[0xb] = cStack_335;
        auStack_180._12_4_ = piStack_334;
        aiStack_3fc[4] = 4;
        aiStack_3fc[3] = 0x140d53;
        uStack_188 = 0x13fdb3;
        auStack_170._4_4_ = apiStack_32c[0];
        auStack_170._0_4_ = uStack_330;
        auStack_170._8_4_ = apiStack_32c[1];
        auStack_170._12_4_ = iStack_324;
        uStack_330 = 0;
        apiStack_32c[0] = (int *)0x0;
        apiStack_32c[1] = (int *)0x0;
        iStack_324 = 0;
        uStack_320 = 0;
        uStack_578 = 0x400140d53;
        pauVar13 = (undefined1 (*) [16])unnamed_function_7014(0x1f1800,&uStack_578);
        uStack_158 = 0x140dd5;
        auStack_150 = *pauVar13;
        iStack_13c = *(int *)(pauVar13[1] + 4);
        uStack_140 = *(undefined4 *)pauVar13[1];
        if (iStack_13c != 0) {
          *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
        }
        uStack_138 = *(undefined4 *)(pauVar13[1] + 8);
        iStack_134 = *(int *)(pauVar13[1] + 0xc);
        if (iStack_134 != 0) {
          *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
        }
        uStack_130 = *(undefined4 *)pauVar13[2];
        iStack_12c = *(int *)(pauVar13[2] + 4);
        if (iStack_12c != 0) {
          *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
        }
        aiStack_3fc[2] = 4;
        aiStack_3fc[1] = 0x131a8f;
        uStack_580 = 0x400131a8f;
        pauVar13 = (undefined1 (*) [16])unnamed_function_7014(0x1f1800,&uStack_580);
        uStack_128 = 0x131a8f;
        auStack_120 = *pauVar13;
        iStack_10c = *(int *)(pauVar13[1] + 4);
        uStack_110 = *(undefined4 *)pauVar13[1];
        if (iStack_10c != 0) {
          *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
        }
        uStack_108 = *(undefined4 *)(pauVar13[1] + 8);
        iStack_104 = *(int *)(pauVar13[1] + 0xc);
        if (iStack_104 != 0) {
          *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
        }
        uStack_100 = *(undefined4 *)pauVar13[2];
        iStack_fc = *(int *)(pauVar13[2] + 4);
        if (iStack_fc != 0) {
          *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
        }
        aiStack_3fc[0] = 5;
        uStack_400 = 0x137288;
        uStack_588 = 0x500137288;
        pauVar13 = (undefined1 (*) [16])unnamed_function_7014(0x1f1800,&uStack_588);
        uStack_f8 = 0x137303;
        auStack_f0 = *pauVar13;
        iStack_dc = *(int *)(pauVar13[1] + 4);
        uStack_e0 = *(undefined4 *)pauVar13[1];
        if (iStack_dc != 0) {
          *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
        }
        uStack_d8 = *(undefined4 *)(pauVar13[1] + 8);
        iStack_d4 = *(int *)(pauVar13[1] + 0xc);
        if (iStack_d4 != 0) {
          *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
        }
        uStack_d0 = *(undefined4 *)pauVar13[2];
        iStack_cc = *(int *)(pauVar13[2] + 4);
        if (iStack_cc != 0) {
          *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
        }
        uStack_404 = 5;
        uStack_408 = 0x137288;
        uStack_590 = 0x500137288;
        pauVar13 = (undefined1 (*) [16])unnamed_function_7014(0x1f1800,&uStack_590);
        uStack_c8 = 0x13730d;
        auStack_c0 = *pauVar13;
        iStack_ac = *(int *)(pauVar13[1] + 4);
        uStack_b0 = *(undefined4 *)pauVar13[1];
        if (iStack_ac != 0) {
          *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
        }
        uStack_a8 = *(undefined4 *)(pauVar13[1] + 8);
        iStack_a4 = *(int *)(pauVar13[1] + 0xc);
        if (iStack_a4 != 0) {
          *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
        }
        uStack_a0 = *(undefined4 *)pauVar13[2];
        iStack_9c = *(int *)(pauVar13[2] + 4);
        if (iStack_9c != 0) {
          *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
        }
        uStack_40c = 5;
        uStack_410 = 0x137288;
        uStack_598 = 0x500137288;
        pauVar13 = (undefined1 (*) [16])unnamed_function_7014(0x1f1800,&uStack_598);
        uStack_98 = 0x137328;
        auStack_90 = *pauVar13;
        iStack_7c = *(int *)(pauVar13[1] + 4);
        uStack_80 = *(undefined4 *)pauVar13[1];
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        uStack_78 = *(undefined4 *)(pauVar13[1] + 8);
        iStack_74 = *(int *)(pauVar13[1] + 0xc);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_70 = *(undefined4 *)pauVar13[2];
        iStack_6c = *(int *)(pauVar13[2] + 4);
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        uStack_58 = 0;
        uStack_60 = 3;
        uStack_68 = 0x137620;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        *puVar12 = 0x174328;
        *(undefined8 *)(puVar12 + 1) = 0;
        puVar11 = (undefined8 *)export::_Znwm(0x10);
        *(undefined8 *)(puVar12 + 4) = 0x800000100000000b;
        puVar12[3] = puVar11;
        *(undefined1 *)((int)puVar11 + 0xb) = 0;
        auStack_48 = ZEXT816(0);
        *puVar11 = uVar2;
        *(undefined4 *)((int)puVar11 + 7) = uVar14;
        puStack_50 = puVar12 + 3;
        uStack_28 = 0;
        uStack_30 = 3;
        uStack_38 = 0x145ee4;
        puStack_4c = puVar12;
        puStack_1c = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_1c + 0x17) = 0;
        *puStack_1c = 0x174328;
        *(undefined8 *)(puStack_1c + 1) = 0;
        *(undefined1 *)(puStack_1c + 3) = 0;
        auStack_18 = ZEXT816(0);
        uStack_4 = 0xc;
        puStack_20 = puStack_1c + 3;
        puStack_8 = &uStack_248;
        uStack_5a0 = CONCAT44(0xc,puStack_8);
        unnamed_function_5756(&uStack_4a0,&uStack_5a0);
        iVar16 = 0x240;
        do {
          piVar10 = *(int **)((int)&uStack_250 + iVar16 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)(auStack_260 + iVar16 + 0xc);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)(auStack_260 + iVar16 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar16 = iVar16 + -0x30;
        } while (iVar16 != 0);
        piVar10 = uStack_320._4_4_;
        if ((uStack_320._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uStack_320._4_4_);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar16 = iStack_324;
        if (((int *)iStack_324 != (int *)0x0) &&
           (iVar17 = *(int *)(iStack_324 + 4), *(int *)(iStack_324 + 4) = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*(int *)iStack_324 + 8) * 4))(iStack_324);
          iVar17 = *(int *)(iVar16 + 8);
          if ((iVar17 == 0) || (*(int *)(iVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)iVar16 + 0x10) * 4))(iVar16);
          }
        }
        piVar10 = apiStack_32c[0];
        if ((apiStack_32c[0] != (int *)0x0) &&
           (iVar16 = apiStack_32c[0][1], apiStack_32c[0][1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_32c[0] + 8) * 4))(apiStack_32c[0]);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar16 = 0xa0;
        do {
          piVar10 = *(int **)((int)aiStack_3fc + iVar16 + 0x10);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)aiStack_3fc + iVar16 + 8);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)aiStack_3fc + iVar16);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar16 = iVar16 + -0x28;
        } while (iVar16 != 0);
        piVar10 = uStack_250._4_4_;
        if ((uStack_250._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = apiStack_25c[2];
        if ((apiStack_25c[2] != (int *)0x0) &&
           (iVar16 = apiStack_25c[2][1], apiStack_25c[2][1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_25c[2] + 8) * 4))(apiStack_25c[2]);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = apiStack_25c[0];
        if ((apiStack_25c[0] != (int *)0x0) &&
           (iVar16 = apiStack_25c[0][1], apiStack_25c[0][1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_25c[0] + 8) * 4))(apiStack_25c[0]);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar16 = 0xa0;
        do {
          piVar10 = *(int **)((int)&uStack_320 + iVar16 + 4);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)&iStack_324 + iVar16);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)apiStack_32c + iVar16);
          if ((piVar10 != (int *)0x0) &&
             (iVar17 = piVar10[1], piVar10[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar17 = piVar10[2];
            if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar16 = iVar16 + -0x28;
        } while (iVar16 != 0);
        uStack_2f8 = (int *)0x0;
        piStack_2f4 = (int *)0x0;
        uStack_308._0_4_ = 0;
        uStack_308._4_4_ = (int *)0x0;
        uStack_300 = 0;
        piStack_2fc = (int *)0x0;
        uStack_318 = 0;
        uStack_314 = 0;
        uStack_310 = 0;
        uStack_30f = 0;
        uStack_30e = 0;
        cStack_30d = '\0';
        uStack_30c = 0;
        unnamed_function_11738
                  (&uStack_248,&uStack_438,&uStack_468,&puStack_474,&uStack_4a0,&uStack_318);
        unnamed_function_12908(iVar19,&uStack_428,&uStack_248,0xffffffff);
        piVar10 = piStack_224;
        if ((piStack_224 != (int *)0x0) &&
           (iVar16 = piStack_224[1], piStack_224[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_22c;
        if ((piStack_22c != (int *)0x0) &&
           (iVar16 = piStack_22c[1], piStack_22c[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_238._4_4_;
        if ((uStack_238._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_2f4;
        if ((piStack_2f4 != (int *)0x0) &&
           (iVar16 = piStack_2f4[1], piStack_2f4[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_2fc;
        if ((piStack_2fc != (int *)0x0) &&
           (iVar16 = piStack_2fc[1], piStack_2fc[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_308._4_4_;
        if ((uStack_308._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_47c;
        if ((piStack_47c != (int *)0x0) &&
           (iVar16 = piStack_47c[1], piStack_47c[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(piStack_47c);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_484;
        if ((piStack_484 != (int *)0x0) &&
           (iVar16 = piStack_484[1], piStack_484[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(piStack_484);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_48c;
        if ((piStack_48c != (int *)0x0) &&
           (iVar16 = piStack_48c[1], piStack_48c[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(piStack_48c);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        if (cStack_469 < '\0') {
          unnamed_function_14769(puStack_474);
        }
        if (iStack_430 < 0) {
          unnamed_function_14769((undefined4)uStack_438);
        }
        if (cStack_439 < '\0') {
          unnamed_function_14769(uStack_444);
        }
        if (cStack_41d < '\0') {
          unnamed_function_14769((undefined4)uStack_428);
        }
        export::_ZNSt3__29to_stringEi(&uStack_318,iVar20);
        puVar11 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_318,0,0x12f8c9,3);
        uVar24 = *(undefined4 *)(puVar11 + 1);
        uStack_240 = (undefined1)uVar24;
        uStack_23f = (undefined2)((uint)uVar24 >> 8);
        cStack_23d = (char)((uint)uVar24 >> 0x18);
        uStack_248 = (undefined4)*puVar11;
        uStack_244 = (undefined4)((ulonglong)*puVar11 >> 0x20);
        *puVar11 = 0;
        *(undefined4 *)(puVar11 + 1) = 0;
        iStack_4a4 = 0x1ca550;
        uStack_4a8 = 0x28fc;
        cStack_3dd = '\x05';
        uStack_3e8 = (undefined1)uVar9;
        uStack_3e7 = (undefined1)((uint)uVar9 >> 8);
        uStack_3e6 = (undefined1)((uint)uVar9 >> 0x10);
        cStack_3e5 = (char)((uint)uVar9 >> 0x18);
        uStack_3e3 = 0;
        iStack_4b0 = param1;
        iStack_4ac = iVar20;
        uStack_3e4 = uVar6;
        unnamed_function_12913(iVar19,&uStack_248,&uStack_3e8,&iStack_4b0);
        if (*(uint *)(iStack_4a4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4a4 + 4) * 4))(iStack_4b0);
        }
        if (cStack_3dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(cStack_3e5,CONCAT12(uStack_3e6,CONCAT11(uStack_3e7,uStack_3e8))));
        }
        if (cStack_23d < '\0') {
          unnamed_function_14769(uStack_248);
        }
        if (cStack_30d < '\0') {
          unnamed_function_14769(uStack_318);
        }
        iVar20 = *(int *)(param1 + 0x8c);
      } while (iVar20 < iVar15);
    }
    if (0 < iVar15) {
      iVar20 = 0;
      do {
        export::_ZNSt3__29to_stringEi(auStack_270,iVar20);
        puVar11 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (auStack_270,0,0x12f8c9,3);
        uVar14 = *(undefined4 *)(puVar11 + 1);
        uStack_3e0 = (undefined1)uVar14;
        uStack_3df = (undefined2)((uint)uVar14 >> 8);
        cStack_3dd = (char)((uint)uVar14 >> 0x18);
        uVar27 = *puVar11;
        uStack_3e8 = (undefined1)uVar27;
        uStack_3e7 = (undefined1)((ulonglong)uVar27 >> 8);
        uStack_3e6 = (undefined1)((ulonglong)uVar27 >> 0x10);
        cStack_3e5 = (char)((ulonglong)uVar27 >> 0x18);
        uStack_3e4 = (undefined1)((ulonglong)uVar27 >> 0x20);
        uStack_3e3 = (undefined1)((ulonglong)uVar27 >> 0x28);
        uStack_3e2 = (undefined1)((ulonglong)uVar27 >> 0x30);
        uStack_3e1 = (undefined1)((ulonglong)uVar27 >> 0x38);
        *puVar11 = 0;
        *(undefined4 *)(puVar11 + 1) = 0;
        uVar14 = unnamed_function_7012(param1 + 0x40,iVar20);
        unnamed_function_5386(&uStack_340,uVar14,1);
        uStack_248 = 0x130738;
        uStack_238._0_4_ = 0;
        uStack_238._4_4_ = (int *)0x0;
        uStack_240 = 3;
        iVar16 = CONCAT13(cStack_335,CONCAT12(uStack_336,CONCAT11(uStack_337,uStack_338)));
        uStack_338 = 0;
        uStack_337 = 0;
        uStack_336 = 0;
        cStack_335 = '\0';
        uVar27 = CONCAT17(uStack_339,
                          CONCAT25(uStack_33b,
                                   CONCAT14(uStack_33c,
                                            CONCAT13(cStack_33d,CONCAT21(uStack_33f,uStack_340)))));
        uStack_340 = 0;
        uStack_33f = 0;
        cStack_33d = '\0';
        uStack_33c = 0;
        uStack_33b = 0;
        uStack_339 = 0;
        piStack_22c = (int *)export::_Znwm(0x18);
        piStack_22c[5] = iVar16;
        *(undefined8 *)(piStack_22c + 3) = uVar27;
        *piStack_22c = 0x174328;
        piStack_22c[1] = 0;
        piStack_22c[2] = 0;
        uStack_228 = 0;
        piStack_224 = (int *)0x0;
        uStack_220 = 0;
        piStack_21c = (int *)0x0;
        piStack_230 = piStack_22c + 3;
        uStack_4a0 = CONCAT44(1,&uStack_248);
        uStack_5a8 = uStack_4a0;
        unnamed_function_5756(&uStack_318,&uStack_5a8);
        unnamed_function_12909(iVar19,&uStack_3e8,&uStack_318);
        piVar10 = piStack_2f4;
        if ((piStack_2f4 != (int *)0x0) &&
           (iVar16 = piStack_2f4[1], piStack_2f4[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_2fc;
        if ((piStack_2fc != (int *)0x0) &&
           (iVar16 = piStack_2fc[1], piStack_2fc[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_308._4_4_;
        if ((uStack_308._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_21c;
        if ((piStack_21c != (int *)0x0) &&
           (iVar16 = piStack_21c[1], piStack_21c[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_224;
        if ((piStack_224 != (int *)0x0) &&
           (iVar16 = piStack_224[1], piStack_224[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = piStack_22c;
        if ((piStack_22c != (int *)0x0) &&
           (iVar16 = piStack_22c[1], piStack_22c[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
          iVar16 = piVar10[2];
          if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        if (cStack_335 < '\0') {
          unnamed_function_14769(CONCAT13(cStack_33d,CONCAT21(uStack_33f,uStack_340)));
        }
        if (cStack_3dd < '\0') {
          unnamed_function_14769
                    (CONCAT13(cStack_3e5,CONCAT12(uStack_3e6,CONCAT11(uStack_3e7,uStack_3e8))));
        }
        if (auStack_270[0xb] < '\0') {
          unnamed_function_14769(auStack_270._0_4_);
        }
        iVar20 = iVar20 + 1;
      } while (iVar15 != iVar20);
    }
    cStack_335 = '\t';
    uStack_337 = 0;
    uStack_340 = (undefined1)uRam00130c85;
    uStack_33f = (undefined2)((ulonglong)uRam00130c85 >> 8);
    cStack_33d = (char)((ulonglong)uRam00130c85 >> 0x18);
    uStack_33c = (undefined1)((ulonglong)uRam00130c85 >> 0x20);
    uStack_33b = (undefined2)((ulonglong)uRam00130c85 >> 0x28);
    uStack_339 = (undefined1)((ulonglong)uRam00130c85 >> 0x38);
    uStack_338 = uRam00130c8d;
    uStack_300 = 0;
    piStack_2fc = (int *)0x0;
    uStack_308 = (double)iVar15 * 30.0;
    uStack_310 = 2;
    uStack_318 = 0x152ecf;
    uStack_2f8 = (int *)0x0;
    piStack_2f4 = (int *)0x0;
    uStack_2f0 = 0;
    piStack_2ec = (int *)0x0;
    uStack_428 = CONCAT44(1,&uStack_318);
    uStack_5b0 = uStack_428;
    unnamed_function_5756(auStack_270,&uStack_5b0);
    uVar27 = uStack_250;
    uStack_248 = 0x1336c1;
    uStack_240 = auStack_270[0];
    uStack_23f = auStack_270._1_2_;
    cStack_23d = auStack_270[3];
    uStack_23c = auStack_270._4_4_;
    uStack_238._0_4_ = auStack_270._8_4_;
    uStack_238._4_4_ = auStack_270._12_4_;
    piStack_230 = auStack_260;
    piStack_22c = auStack_260._4_4_;
    uStack_228 = auStack_260._8_4_;
    piStack_224 = auStack_260._12_4_;
    uStack_250 = 0;
    uStack_220 = (undefined4)uVar27;
    piStack_21c = (int *)((ulonglong)uVar27 >> 0x20);
    uStack_468 = CONCAT44(1,&uStack_248);
    uStack_5b8 = uStack_468;
    _auStack_260 = ZEXT816(0);
    unnamed_function_5756(&uStack_3e8,&uStack_5b8);
    unnamed_function_12909(iVar19,&uStack_340,&uStack_3e8);
    piVar10 = piStack_3c4;
    if ((piStack_3c4 != (int *)0x0) &&
       (iVar20 = piStack_3c4[1], piStack_3c4[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_3cc;
    if ((piStack_3cc != (int *)0x0) &&
       (iVar20 = piStack_3cc[1], piStack_3cc[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_3d4;
    if ((piStack_3d4 != (int *)0x0) &&
       (iVar20 = piStack_3d4[1], piStack_3d4[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_21c;
    if ((piStack_21c != (int *)0x0) &&
       (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_22c;
    if ((piStack_22c != (int *)0x0) &&
       (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = uStack_250._4_4_;
    if ((uStack_250._4_4_ != (int *)0x0) &&
       (iVar20 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = apiStack_25c[2];
    if ((apiStack_25c[2] != (int *)0x0) &&
       (iVar20 = apiStack_25c[2][1], apiStack_25c[2][1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[2] + 8) * 4))(apiStack_25c[2]);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = apiStack_25c[0];
    if ((apiStack_25c[0] != (int *)0x0) &&
       (iVar20 = apiStack_25c[0][1], apiStack_25c[0][1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[0] + 8) * 4))(apiStack_25c[0]);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2ec;
    if ((piStack_2ec != (int *)0x0) &&
       (iVar20 = piStack_2ec[1], piStack_2ec[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2f4;
    if ((piStack_2f4 != (int *)0x0) &&
       (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2fc;
    if ((piStack_2fc != (int *)0x0) &&
       (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_335 < '\0') {
      unnamed_function_14769(CONCAT13(cStack_33d,CONCAT21(uStack_33f,uStack_340)));
    }
  }
  unnamed_function_9566(param1);
  uStack_3e7 = (undefined1)((ushort)uRam0013a1fc >> 8);
  if (*(char *)(param1 + 0x3c) == '\x01') {
    bVar8 = 1;
    uStack_238._4_4_ = (int *)0x3fe00000;
  }
  else {
    bVar8 = *(byte *)(param1 + 0x3d);
    uStack_238._4_4_ = (int *)0x3fe00000;
    if (bVar8 == 0) {
      uStack_238._4_4_ = (int *)0x3ff00000;
    }
  }
  cStack_3dd = '\x03';
  cStack_3e5 = 0;
  uStack_3e6 = uRam0013a1fe;
  uStack_3e8 = (undefined1)uRam0013a1fc;
  uStack_4cc = 1;
  piStack_230 = (int *)0x0;
  piStack_22c = (int *)0x0;
  uStack_238._0_4_ = 0;
  uStack_240 = 2;
  uStack_248 = 0x12e523;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  puStack_4d0 = &uStack_248;
  uStack_5c0 = CONCAT44(1,puStack_4d0);
  unnamed_function_5756(&uStack_318,&uStack_5c0);
  unnamed_function_12909(iVar19,&uStack_3e8,&uStack_318);
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  dVar25 = uStack_308;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  uStack_308._4_4_ = (int *)((ulonglong)dVar25 >> 0x20);
  piVar10 = uStack_308._4_4_;
  if ((uStack_308._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
    uStack_308 = dVar25;
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  piVar10 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
    uStack_308 = dVar25;
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  piVar10 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    uStack_308 = dVar25;
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    uStack_308 = dVar25;
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  if (cStack_3dd < '\0') {
    uStack_308 = dVar25;
    unnamed_function_14769
              (CONCAT13(cStack_3e5,CONCAT12(uStack_3e6,CONCAT11(uStack_3e7,uStack_3e8))));
    dVar25 = uStack_308;
  }
  cStack_3dd = '\a';
  uStack_3e1 = 0;
  uStack_3e8 = (undefined1)uRam001420ed;
  uStack_3e7 = (undefined1)((uint)uRam001420ed >> 8);
  uStack_3e6 = (undefined1)((uint)uRam001420ed >> 0x10);
  cStack_3e5 = uRam001420ed._3_1_;
  uStack_3e4 = (undefined1)uRam001420f1;
  uStack_3e3 = (undefined1)((uint3)uRam001420f1 >> 8);
  uStack_3e2 = (undefined1)((uint3)uRam001420f1 >> 0x10);
  uStack_4d4 = 1;
  piStack_230 = (int *)0x0;
  piStack_22c = (int *)0x0;
  uStack_238 = (double)bVar8;
  uStack_240 = 1;
  uStack_248 = 0x14467c;
  uStack_228 = 0;
  piStack_224 = (int *)0x0;
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  puStack_4d8 = &uStack_248;
  uStack_5c8 = CONCAT44(1,puStack_4d8);
  uStack_308 = dVar25;
  unnamed_function_5756(&uStack_318,&uStack_5c8);
  unnamed_function_12909(iVar19,&uStack_3e8,&uStack_318);
  piVar10 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  dVar25 = uStack_308;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  uStack_308._4_4_ = (int *)((ulonglong)dVar25 >> 0x20);
  piVar10 = uStack_308._4_4_;
  if ((uStack_308._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
    uStack_308 = dVar25;
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  piVar10 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
    uStack_308 = dVar25;
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  piVar10 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
    uStack_308 = dVar25;
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  piVar10 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
    uStack_308 = dVar25;
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, dVar25 = uStack_308, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      dVar25 = uStack_308;
    }
  }
  if (cStack_3dd < '\0') {
    uStack_308 = dVar25;
    unnamed_function_14769
              (CONCAT13(cStack_3e5,CONCAT12(uStack_3e6,CONCAT11(uStack_3e7,uStack_3e8))));
  }
  if (bVar8 != 0) {
    cStack_335 = '\a';
    uStack_339 = 0;
    uStack_340 = (undefined1)uRam00133a1f;
    uStack_33f = (undefined2)((uint)uRam00133a1f >> 8);
    cStack_33d = uRam00133a1f._3_1_;
    uStack_33c = (undefined1)uRam00133a23;
    uStack_33b = (undefined2)((uint3)uRam00133a23 >> 8);
    uStack_4e4 = 1;
    uStack_310 = 1;
    uStack_318 = 0x134188;
    uStack_308._0_4_ = 0;
    uStack_308._4_4_ = (int *)0x0;
    uStack_300 = 0;
    piStack_2fc = (int *)0x0;
    uStack_2f8 = (int *)0x0;
    piStack_2f4 = (int *)0x0;
    uStack_2f0 = 0;
    piStack_2ec = (int *)0x0;
    puStack_4e8 = &uStack_318;
    uStack_5d0 = CONCAT44(1,puStack_4e8);
    unnamed_function_5756(auStack_270,&uStack_5d0);
    uVar27 = uStack_250;
    uStack_4dc = 1;
    uStack_248 = 0x1336c1;
    uStack_240 = auStack_270[0];
    uStack_23f = auStack_270._1_2_;
    cStack_23d = auStack_270[3];
    uStack_23c = auStack_270._4_4_;
    uStack_238._0_4_ = auStack_270._8_4_;
    uStack_238._4_4_ = auStack_270._12_4_;
    piStack_230 = auStack_260;
    piStack_22c = auStack_260._4_4_;
    uStack_228 = auStack_260._8_4_;
    piStack_224 = auStack_260._12_4_;
    uStack_250 = 0;
    uStack_220 = (undefined4)uVar27;
    piStack_21c = (int *)((ulonglong)uVar27 >> 0x20);
    puStack_4e0 = &uStack_248;
    uStack_5d8 = CONCAT44(1,puStack_4e0);
    _auStack_260 = ZEXT816(0);
    unnamed_function_5756(&uStack_3e8,&uStack_5d8);
    unnamed_function_12909(iVar19,&uStack_340,&uStack_3e8);
    piVar10 = piStack_3c4;
    if ((piStack_3c4 != (int *)0x0) &&
       (iVar20 = piStack_3c4[1], piStack_3c4[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_3cc;
    if ((piStack_3cc != (int *)0x0) &&
       (iVar20 = piStack_3cc[1], piStack_3cc[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_3d4;
    if ((piStack_3d4 != (int *)0x0) &&
       (iVar20 = piStack_3d4[1], piStack_3d4[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_21c;
    if ((piStack_21c != (int *)0x0) &&
       (iVar20 = piStack_21c[1], piStack_21c[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar20 = piStack_224[1], piStack_224[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_22c;
    if ((piStack_22c != (int *)0x0) &&
       (iVar20 = piStack_22c[1], piStack_22c[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = uStack_250._4_4_;
    if ((uStack_250._4_4_ != (int *)0x0) &&
       (iVar20 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = apiStack_25c[2];
    if ((apiStack_25c[2] != (int *)0x0) &&
       (iVar20 = apiStack_25c[2][1], apiStack_25c[2][1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[2] + 8) * 4))(apiStack_25c[2]);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = apiStack_25c[0];
    if ((apiStack_25c[0] != (int *)0x0) &&
       (iVar20 = apiStack_25c[0][1], apiStack_25c[0][1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[0] + 8) * 4))(apiStack_25c[0]);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2ec;
    if ((piStack_2ec != (int *)0x0) &&
       (iVar20 = piStack_2ec[1], piStack_2ec[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2f4;
    if ((piStack_2f4 != (int *)0x0) &&
       (iVar20 = piStack_2f4[1], piStack_2f4[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2fc;
    if ((piStack_2fc != (int *)0x0) &&
       (iVar20 = piStack_2fc[1], piStack_2fc[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
      iVar20 = piVar10[2];
      if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_335 < '\0') {
      unnamed_function_14769(CONCAT13(cStack_33d,CONCAT21(uStack_33f,uStack_340)));
    }
    uStack_4f4 = 1;
    uStack_33c = 0;
    uStack_340 = 0x62;
    uStack_33f = 0x646f;
    cStack_33d = 0x79;
    cStack_335 = '\x04';
    puStack_4f8 = &uStack_318;
    uStack_5e0 = CONCAT44(1,puStack_4f8);
    uStack_310 = 1;
    uStack_318 = 0x134188;
    uStack_308._0_4_ = 0;
    uStack_308._4_4_ = (int *)0x0;
    uStack_300 = 0;
    piStack_2fc = (int *)0x0;
    uStack_2f8 = (int *)0x0;
    piStack_2f4 = (int *)0x0;
    uStack_2f0 = 0;
    piStack_2ec = (int *)0x0;
    unnamed_function_5756(auStack_270,&uStack_5e0);
    uVar27 = uStack_250;
    uStack_4ec = 1;
    uStack_248 = 0x1336c1;
    uStack_240 = auStack_270[0];
    uStack_23f = auStack_270._1_2_;
    cStack_23d = auStack_270[3];
    uStack_23c = auStack_270._4_4_;
    uStack_238._0_4_ = auStack_270._8_4_;
    uStack_238._4_4_ = auStack_270._12_4_;
    piStack_230 = auStack_260;
    piStack_22c = auStack_260._4_4_;
    uStack_228 = auStack_260._8_4_;
    piStack_224 = auStack_260._12_4_;
    uStack_250 = 0;
    uStack_220 = (undefined4)uVar27;
    piStack_21c = (int *)((ulonglong)uVar27 >> 0x20);
    puStack_4f0 = &uStack_248;
    uStack_5e8 = CONCAT44(1,puStack_4f0);
    _auStack_260 = ZEXT816(0);
    unnamed_function_5756(&uStack_3e8,&uStack_5e8);
    unnamed_function_12909(iVar19,&uStack_340,&uStack_3e8);
    piVar10 = piStack_3c4;
    if ((piStack_3c4 != (int *)0x0) &&
       (iVar19 = piStack_3c4[1], piStack_3c4[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_3cc;
    if ((piStack_3cc != (int *)0x0) &&
       (iVar19 = piStack_3cc[1], piStack_3cc[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_3d4;
    if ((piStack_3d4 != (int *)0x0) &&
       (iVar19 = piStack_3d4[1], piStack_3d4[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_21c;
    if ((piStack_21c != (int *)0x0) &&
       (iVar19 = piStack_21c[1], piStack_21c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar19 = piStack_224[1], piStack_224[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_22c;
    if ((piStack_22c != (int *)0x0) &&
       (iVar19 = piStack_22c[1], piStack_22c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = uStack_250._4_4_;
    if ((uStack_250._4_4_ != (int *)0x0) &&
       (iVar19 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = apiStack_25c[2];
    if ((apiStack_25c[2] != (int *)0x0) &&
       (iVar19 = apiStack_25c[2][1], apiStack_25c[2][1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[2] + 8) * 4))(apiStack_25c[2]);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = apiStack_25c[0];
    if ((apiStack_25c[0] != (int *)0x0) &&
       (iVar19 = apiStack_25c[0][1], apiStack_25c[0][1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[0] + 8) * 4))(apiStack_25c[0]);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2ec;
    if ((piStack_2ec != (int *)0x0) &&
       (iVar19 = piStack_2ec[1], piStack_2ec[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ec + 8) * 4))(piStack_2ec);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2f4;
    if ((piStack_2f4 != (int *)0x0) &&
       (iVar19 = piStack_2f4[1], piStack_2f4[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(piStack_2f4);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = piStack_2fc;
    if ((piStack_2fc != (int *)0x0) &&
       (iVar19 = piStack_2fc[1], piStack_2fc[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
      iVar19 = piVar10[2];
      if ((iVar19 == 0) || (piVar10[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_335 < '\0') {
      unnamed_function_14769(CONCAT13(cStack_33d,CONCAT21(uStack_33f,uStack_340)));
    }
  }
  return;
}



/* F9556   WASM index 9556  Address 0x80999872 */

void unnamed_function_9556(int param1,undefined4 param2,uint param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 1;
  uStack_48 = 0;
  dStack_50 = (double)param3;
  uStack_58 = 1;
  auStack_60[0] = 0x14467c;
  _auStack_40 = ZEXT816(0);
  puStack_30 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_30);
  unnamed_function_5756(auStack_28,&uStack_68);
  unnamed_function_12909(param1 + 0x4c,param2,auStack_28);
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F9557   WASM index 9557  Address 0x80999af8 */

void unnamed_function_9557(int param1,undefined4 param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  auStack_60[0] = 0x130738;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_20 = *(int *)(param3 + 1);
    uStack_28 = *param3;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_44 = (int *)export::_Znwm(0x18);
  *piStack_44 = 0x174328;
  piStack_44[1] = 0;
  piStack_44[2] = 0;
  piStack_44[5] = iStack_20;
  *(undefined8 *)(piStack_44 + 3) = uStack_28;
  uStack_2c = 1;
  _auStack_40 = ZEXT816(0);
  piStack_48 = piStack_44 + 3;
  puStack_30 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_30);
  unnamed_function_5756(&uStack_28,&uStack_68);
  unnamed_function_12909(param1 + 0x4c,param2,&uStack_28);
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
  return;
}



/* F9558   WASM index 9558  Address 0x80999de8 */

void unnamed_function_9558(undefined8 *param1,int *param2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar11 = 0;
  iVar10 = param2[1];
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar10 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar10 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uVar4 = unnamed_function_8944(param2);
    if (uVar4 < 0x19) {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*param2,param2[1]);
      }
      else {
        *(int *)(param1 + 1) = param2[2];
        *param1 = *(undefined8 *)param2;
      }
    }
    else {
      piVar6 = (int *)*param2;
      uVar4 = (uint)*(char *)((int)param2 + 0xb);
      piVar7 = piVar6;
      if (-1 < (int)uVar4) {
        piVar7 = param2;
      }
      uVar2 = 0;
      uVar9 = param2[1];
      if (-1 < (int)uVar4) {
        uVar9 = uVar4;
      }
      do {
        uVar3 = uVar2;
        if (uVar9 <= uVar3) break;
        iVar10 = 1;
        bVar1 = *(byte *)(uVar3 + (int)piVar7);
        if ((char)bVar1 < '\0') {
          if (bVar1 < 0xe0) {
            iVar8 = 2;
          }
          else {
            iVar10 = 1;
            if (0xef < bVar1) {
              iVar10 = 2;
            }
            iVar8 = 3;
            if (0xef < bVar1) {
              iVar8 = 4;
            }
          }
        }
        else {
          iVar8 = 1;
        }
        uVar11 = uVar11 + iVar10;
        uVar2 = iVar8 + uVar3;
      } while (uVar11 < 0x16);
      if (uVar3 <= uVar9) {
        uVar9 = uVar3;
      }
      if (0x7fffffee < uVar9) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar9 < 0xb) {
        uStack_4 = CONCAT13((char)uVar9,(undefined3)uStack_4);
        ppppuVar5 = &pppuStack_c;
      }
      else {
        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar9 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar5;
        uStack_8 = uVar9;
      }
      if (uVar9 != 0) {
        if (-1 < (int)uVar4) {
          piVar6 = param2;
        }
        memory_copy(0,0,uVar9,piVar6,ppppuVar5);
      }
      *(undefined1 *)((int)ppppuVar5 + uVar9) = 0;
      iVar10 = (uStack_4 & 0x7fffffff) - 1;
      uVar4 = (uint)uStack_4._3_1_;
      uVar11 = uStack_8;
      if (-1 < (int)uVar4) {
        iVar10 = 10;
        uVar11 = uVar4;
      }
      if (iVar10 - uVar11 < 3) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pppuStack_c,iVar10,(uVar11 - iVar10) + 3,uVar11,uVar11,0,3,0x16a898);
      }
      else {
        ppppuVar5 = (undefined4 ****)pppuStack_c;
        if (-1 < (int)uVar4) {
          ppppuVar5 = &pppuStack_c;
        }
        *(undefined1 *)((undefined2 *)((int)ppppuVar5 + uVar11) + 1) = uRam0016a89a;
        *(undefined2 *)((int)ppppuVar5 + uVar11) = uRam0016a898;
        uVar11 = uVar11 + 3;
        uVar4 = uVar11;
        if (-1 < (int)uStack_4) {
          uStack_4 = CONCAT13((char)uVar11,(undefined3)uStack_4) & 0x7fffffff;
          uVar4 = uStack_8;
        }
        uStack_8 = uVar4;
        *(undefined1 *)(uVar11 + (int)ppppuVar5) = 0;
      }
      *(uint *)(param1 + 1) = uStack_4;
      *param1 = CONCAT44(uStack_8,pppuStack_c);
    }
  }
  return;
}



/* F9559   WASM index 9559  Address 0x8099a037 */

void unnamed_function_9559(ulonglong *param1,int param2,undefined4 param3)

{
  undefined4 *******param8;
  int iVar1;
  undefined4 uVar2;
  undefined4 param2_00;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  int param1_01;
  uint param2_01;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 ******ppppppuStack_34;
  uint uStack_30;
  char cStack_29;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_01 = *(int *)(param2 + 0x68) + 0x28;
  iVar1 = unnamed_function_7011(param1_01);
  if (iVar1 != 0) {
    param2_01 = 0;
    do {
      uVar4 = unnamed_function_7012(param1_01,param2_01);
      iVar1 = unnamed_function_5754(uVar4);
      if (iVar1 != 0) {
        uStack_4 = 5;
        uStack_8 = 0x14654e;
        uStack_60 = 0x50014654e;
        uVar2 = unnamed_function_7014(uVar4,&uStack_60);
        uStack_c = 9;
        uStack_10 = 0x154146;
        uStack_68 = 0x900154146;
        param2_00 = unnamed_function_7014(param3,&uStack_68);
        iVar1 = unnamed_function_9563(uVar2,param2_00);
        if (iVar1 != 0) {
          uStack_14 = 0xd;
          uStack_18 = 0x1401f2;
          uStack_70 = 0xd001401f2;
          uVar2 = unnamed_function_7014(uVar4,&uStack_70);
          iVar1 = unnamed_function_5749(uVar2);
          if (iVar1 == 0) {
            param1_00 = unnamed_function_5753(uVar2);
          }
          else {
            lVar5 = unnamed_function_5751(uVar2);
            param1_00 = (double)lVar5;
          }
          iVar1 = unnamed_function_5280(param1_00);
          if (iVar1 != 1) {
            uStack_38 = 5;
            uStack_3c = 0x14654e;
            uStack_28 = (ulonglong)
                        CONCAT43(CONCAT31(uRam0016dbee,uRam0016dbea._3_1_),(int3)uRam0016dbea);
            uStack_78 = 0x50014654e;
            uStack_20 = CONCAT13(7,(undefined3)uStack_20);
            uVar2 = unnamed_function_7014(uVar4,&uStack_78);
            iVar1 = unnamed_function_5749(uVar2);
            if (iVar1 == 0) {
              uStack_48 = 5;
              uStack_4c = 0x14654e;
              uStack_80 = 0x50014654e;
              uVar4 = unnamed_function_7014(uVar4,&uStack_80);
              unnamed_function_5761(&ppppppuStack_34,uVar4);
            }
            else {
              uStack_40 = 5;
              uStack_44 = 0x14654e;
              uStack_88 = 0x50014654e;
              uVar4 = unnamed_function_7014(uVar4,&uStack_88);
              unnamed_function_5752(&ppppppuStack_34,uVar4);
            }
            param8 = (undefined4 *******)ppppppuStack_34;
            if (-1 < cStack_29) {
              uStack_30 = (int)cStack_29;
              param8 = &ppppppuStack_34;
            }
            if (uStack_30 < 4) {
              if (uStack_30 != 0) {
                if (uStack_30 != 0) {
                  memory_copy(0,0,uStack_30,param8,(int)&uStack_28 + 7);
                }
                if (uStack_20 < 0) {
                  uStack_28 = CONCAT44(uStack_30 + 7,(undefined4)uStack_28);
                }
                else {
                  uStack_20 = CONCAT13((char)(uStack_30 + 7),(undefined3)uStack_20);
                }
                *(undefined1 *)((int)&uStack_28 + uStack_30 + 7) = 0;
              }
            }
            else {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_28,10,uStack_30 - 3,7,7,0,uStack_30,param8);
            }
            *(int *)(param1 + 1) = uStack_20;
            *param1 = uStack_28;
            uStack_28 = 0;
            uStack_20 = 0;
            if (-1 < cStack_29) {
              return;
            }
            unnamed_function_14769(ppppppuStack_34);
            if (-1 < uStack_20) {
              return;
            }
            unnamed_function_14769((undefined4)uStack_28);
            return;
          }
        }
      }
      uVar3 = unnamed_function_7011(param1_01);
      param2_01 = param2_01 + 1;
    } while (param2_01 < uVar3);
  }
  uStack_50 = 9;
  uStack_54 = 0x143a47;
  uStack_90 = 0x900143a47;
  uVar4 = unnamed_function_7014(param3,&uStack_90);
  unnamed_function_5761(param1,uVar4);
  return;
}



/* F9560   WASM index 9560  Address 0x8099a2ef */

void unnamed_function_9560(undefined8 *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  undefined4 *******pppppppuVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  int iVar15;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 ******ppppppuStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(param2);
  if (iVar1 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x1382c4;
    uStack_48 = 0x5001382c4;
    uVar2 = unnamed_function_7014(param2,&uStack_48);
    dVar6 = unnamed_function_5753(uVar2);
    if (0.0 < dVar6) {
      dVar6 = unnamed_function_7049();
      unnamed_function_8948(&iStack_1c,FLOOR(dVar6));
      uStack_24 = 0x1382c4;
      uStack_20 = 5;
      uStack_50 = 0x5001382c4;
      iVar1 = -3;
      uVar14 = iStack_18 + 1;
      if (uVar14 < 3) {
        iVar1 = 9;
      }
      lVar11 = (longlong)iStack_1c - (ulonglong)(uVar14 < 3);
      lVar12 = lVar11 + -399;
      if (-1 < lVar11) {
        lVar12 = lVar11;
      }
      uVar9 = (int)(lVar12 / 400) * -400 + (int)lVar11;
      uVar2 = unnamed_function_7014(param2,&uStack_50);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar6 = unnamed_function_5753(uVar2);
      }
      else {
        lVar11 = unnamed_function_5751(uVar2);
        dVar6 = (double)lVar11;
      }
      iVar3 = unnamed_function_5280(dVar6);
      uStack_28 = 6;
      uStack_2c = 0x13d2e1;
      uStack_58 = 0x60013d2e1;
      uVar2 = unnamed_function_7014(param2,&uStack_58);
      iVar4 = unnamed_function_5749(uVar2);
      if (iVar4 == 0) {
        dVar6 = unnamed_function_5753(uVar2);
      }
      else {
        lVar11 = unnamed_function_5751(uVar2);
        dVar6 = (double)lVar11;
      }
      iVar4 = unnamed_function_5280(dVar6);
      uStack_30 = 4;
      uStack_34 = 0x12f02e;
      uStack_60 = 0x40012f02e;
      lVar13 = (longlong)iVar3 - (ulonglong)(iVar4 < 3);
      lVar11 = lVar13 + -399;
      if (-1 < lVar13) {
        lVar11 = lVar13;
      }
      uVar10 = (int)(lVar11 / 400) * -400 + (int)lVar13;
      iVar3 = 1;
      if (1 < iVar4) {
        iVar3 = iVar4;
      }
      iVar15 = -3;
      if (iVar4 < 3) {
        iVar15 = 9;
      }
      uVar2 = unnamed_function_7014(param2,&uStack_60);
      iVar4 = unnamed_function_5749(uVar2);
      if (iVar4 == 0) {
        dVar6 = unnamed_function_5753(uVar2);
      }
      else {
        lVar13 = unnamed_function_5751(uVar2);
        dVar6 = (double)lVar13;
      }
      iVar5 = unnamed_function_5280(dVar6);
      iVar4 = 1;
      if (1 < iVar5) {
        iVar4 = iVar5;
      }
      uVar8 = ((ulonglong)
               (iStack_14 + ((iVar1 + uVar14) * 0x99 + 2) / 5 + (uVar9 >> 2) + uVar9 * 0x16d +
               (uVar9 / 100 ^ 0xffffffff)) -
              (ulonglong)
              ((uVar10 / 100 ^ 0xffffffff) +
               ((iVar3 + iVar15) * 0x99 + 2U) / 5 + (uVar10 >> 2) + uVar10 * 0x16d + iVar4)) +
              (lVar12 / 400 - lVar11 / 400) * 0x23ab1;
      if (0 < (longlong)uVar8) {
        unnamed_function_5760(&ppppppuStack_40,(double)uVar8);
        iVar1 = (uStack_38 & 0x7fffffff) - 1;
        iVar4 = (int)uStack_38._3_1_;
        iVar3 = iStack_3c;
        if (-1 < iVar4) {
          iVar1 = 10;
          iVar3 = iVar4;
        }
        if ((uint)(iVar1 - iVar3) < 4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&ppppppuStack_40,iVar1,(iVar3 - iVar1) + 4,iVar3,iVar3,0,4,0x12effa);
        }
        else {
          pppppppuVar7 = (undefined4 *******)ppppppuStack_40;
          if (-1 < iVar4) {
            pppppppuVar7 = &ppppppuStack_40;
          }
          *(undefined4 *)((int)pppppppuVar7 + iVar3) = 0x79616420;
          iVar3 = iVar3 + 4;
          iVar1 = iVar3;
          if (-1 < (int)uStack_38) {
            uStack_38 = CONCAT13((char)iVar3,(undefined3)uStack_38) & 0x7fffffff;
            iVar1 = iStack_3c;
          }
          iStack_3c = iVar1;
          *(undefined1 *)(iVar3 + (int)pppppppuVar7) = 0;
        }
        *(uint *)(param1 + 1) = uStack_38;
        *param1 = CONCAT44(iStack_3c,ppppppuStack_40);
        return;
      }
      *(undefined1 *)((int)param1 + 0xb) = 5;
      *(undefined1 *)((int)param1 + 5) = 0;
      *(undefined4 *)param1 = uRam0012efef;
      *(undefined1 *)((int)param1 + 4) = uRam0012eff3;
      return;
    }
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)((int)param1 + 0xb) = 0;
  return;
}



/* F9561   WASM index 9561  Address 0x8099a5fd */

void unnamed_function_9561(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 *puStack_a0;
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
  
  uStack_8 = 0;
  uStack_c = 0x76657270;
  cStack_1 = '\x04';
  uStack_9c = 1;
  uStack_b8 = 0;
  uStack_c8 = 1;
  auStack_d0[0] = 0x13a74b;
  _auStack_b0 = ZEXT816(0);
  puStack_a0 = auStack_d0;
  uStack_e8 = CONCAT44(1,puStack_a0);
  dStack_c0 = (double)((*(byte *)(param1 + 0x10) ^ 0xff) & 1);
  unnamed_function_5756(auStack_98,&uStack_e8);
  uStack_48 = uStack_78;
  uStack_3c = 1;
  auStack_70[0] = 0x1336c1;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_40 = auStack_70;
  uStack_f0 = CONCAT44(1,puStack_40);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_f0);
  unnamed_function_12909(param1 + 0x4c,&uStack_c,auStack_38);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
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
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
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
  uVar2 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uStack_8 = 0;
  uStack_c = 0x7478656e;
  cStack_1 = '\x04';
  uStack_dc = 1;
  uStack_b8 = 0;
  uStack_c8 = 1;
  auStack_d0[0] = 0x13a74b;
  _auStack_b0 = ZEXT816(0);
  puStack_e0 = auStack_d0;
  uStack_f8 = CONCAT44(1,puStack_e0);
  dStack_c0 = (double)((*(byte *)(param1 + 0x11) ^ 0xff) & 1);
  unnamed_function_5756(auStack_98,&uStack_f8);
  uStack_48 = uStack_78;
  uStack_d4 = 1;
  auStack_70[0] = 0x1336c1;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_d8 = auStack_70;
  uStack_100 = CONCAT44(1,puStack_d8);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_100);
  unnamed_function_12909(param1 + 0x4c,&uStack_c,auStack_38);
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
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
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
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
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
  uVar2 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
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



/* F9562   WASM index 9562  Address 0x8099b097 */

void unnamed_function_9562(int param1,uint param2,uint param3,double param4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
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
  undefined8 *puStack_10;
  uint uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  cStack_5 = '\a';
  puStack_10 = puRam00138ff0;
  uStack_c = (uint)uRam00138ff4;
  iVar3 = param1 + 0x4c;
  if (param4 == 0.0) {
    auStack_d8 = auRam001ca2a8;
    auStack_e8 = auRam001ca298;
  }
  else {
    auStack_d8._8_8_ = 0x4034000000000000;
    auStack_d8._0_8_ = 0x404e000000000000;
    auStack_e8._8_8_ = 0x4034000000000000;
    auStack_e8._0_8_ = param4 + 10.0;
  }
  unnamed_function_7144(auStack_c8,auStack_e8);
  uStack_78 = uStack_a8;
  uStack_3c = 2;
  auStack_a0[0] = 0x13393e;
  uStack_58 = 0;
  uStack_68 = 1;
  uStack_70 = 0x14467c;
  _auStack_50 = ZEXT816(0);
  auStack_98 = auStack_c8;
  _auStack_88 = _auStack_b8;
  uStack_a8 = 0;
  puStack_40 = auStack_a0;
  uStack_108 = CONCAT44(2,puStack_40);
  _auStack_b8 = ZEXT816(0);
  dStack_60 = (double)param2;
  unnamed_function_5756(auStack_38,&uStack_108);
  unnamed_function_12909(iVar3,&puStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(puStack_10);
  }
  uStack_8 = 0;
  puStack_10 = (undefined8 *)0x6d6f7266;
  uStack_c = 0x656d614e;
  cStack_5 = '\b';
  if (param4 == 0.0) {
    auStack_d8 = auRam001ca2c8;
    auStack_e8 = auRam001ca2b8;
  }
  else {
    auStack_d8._8_8_ = 0x4034000000000000;
    auStack_d8._0_8_ = 0x406b800000000000;
    auStack_e8._8_8_ = 0x4031000000000000;
    auStack_e8._0_8_ = param4 + 70.0;
  }
  unnamed_function_7144(auStack_c8,auStack_e8);
  uStack_78 = uStack_a8;
  uStack_ec = 2;
  auStack_a0[0] = 0x13393e;
  uStack_58 = 0;
  uStack_68 = 1;
  uStack_70 = 0x14467c;
  _auStack_50 = ZEXT816(0);
  auStack_98 = auStack_c8;
  _auStack_88 = _auStack_b8;
  uStack_a8 = 0;
  puStack_f0 = auStack_a0;
  uStack_110 = CONCAT44(2,puStack_f0);
  _auStack_b8 = ZEXT816(0);
  dStack_60 = (double)param2;
  unnamed_function_5756(auStack_38,&uStack_110);
  unnamed_function_12909(iVar3,&puStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(puStack_10);
  }
  uStack_6 = 0;
  cStack_5 = '\n';
  puStack_10 = (undefined8 *)uRam00138fd6;
  uStack_c = (uint)((ulonglong)uRam00138fd6 >> 0x20);
  uStack_8 = (undefined1)uRam00138fde;
  uStack_7 = (undefined1)((ushort)uRam00138fde >> 8);
  if (param4 == 0.0) {
    auStack_d8 = auRam001ca2e8;
    auStack_e8 = auRam001ca2d8;
  }
  else {
    auStack_d8._8_8_ = 0x4034000000000000;
    auStack_d8._0_8_ = 0x4054000000000000;
    auStack_e8._8_8_ = 0x4046800000000000;
    auStack_e8._0_8_ = param4 + 10.0;
  }
  unnamed_function_7144(auStack_c8,auStack_e8);
  uStack_78 = uStack_a8;
  uStack_f4 = 2;
  auStack_a0[0] = 0x13393e;
  uStack_58 = 0;
  uStack_68 = 1;
  uStack_70 = 0x14467c;
  _auStack_50 = ZEXT816(0);
  auStack_98 = auStack_c8;
  _auStack_88 = _auStack_b8;
  uStack_a8 = 0;
  puStack_f8 = auStack_a0;
  uStack_118 = CONCAT44(2,puStack_f8);
  _auStack_b8 = ZEXT816(0);
  dStack_60 = (double)param3;
  unnamed_function_5756(auStack_38,&uStack_118);
  unnamed_function_12909(iVar3,&puStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(puStack_10);
  }
  puStack_10 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_10 + 0xb) = 0;
  *puStack_10 = CONCAT17((undefined1)uRam00143a93,uRam00143a8c);
  *(undefined4 *)((int)puStack_10 + 7) = uRam00143a93;
  uStack_c = 0xb;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  if (param4 == 0.0) {
    auStack_d8 = auRam001ca308;
    auStack_e8 = auRam001ca2f8;
  }
  else {
    auStack_d8._8_8_ = 0x4034000000000000;
    auStack_d8._0_8_ = 0x4069000000000000;
    auStack_e8._8_8_ = 0x4045000000000000;
    auStack_e8._0_8_ = param4 + 95.0;
  }
  unnamed_function_7144(auStack_c8,auStack_e8);
  uStack_78 = uStack_a8;
  uStack_fc = 2;
  auStack_a0[0] = 0x13393e;
  uStack_58 = 0;
  uStack_68 = 1;
  uStack_70 = 0x14467c;
  _auStack_50 = ZEXT816(0);
  auStack_98 = auStack_c8;
  _auStack_88 = _auStack_b8;
  uStack_a8 = 0;
  puStack_100 = auStack_a0;
  uStack_120 = CONCAT44(2,puStack_100);
  _auStack_b8 = ZEXT816(0);
  dStack_60 = (double)param3;
  unnamed_function_5756(auStack_38,&uStack_120);
  unnamed_function_12909(iVar3,&puStack_10,auStack_38);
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
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  piVar2 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(puStack_10);
  }
  return;
}



/* F9563   WASM index 9563  Address 0x8099c72b */

undefined4 unnamed_function_9563(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar2 = 0;
  iVar1 = unnamed_function_5749(param1);
  if ((iVar1 == 0) && (iVar1 = unnamed_function_5749(param2), iVar1 == 0)) {
    uVar2 = unnamed_function_5759(param1,param2);
  }
  else {
    iVar1 = unnamed_function_5749(param1);
    if ((iVar1 != 0) && (iVar1 = unnamed_function_5749(param2), iVar1 != 0)) {
      lVar3 = unnamed_function_5751(param1);
      lVar4 = unnamed_function_5751(param2);
      return (uint)(lVar3 == lVar4);
    }
  }
  return uVar2;
}



/* F9564   WASM index 9564  Address 0x8099c76f */

void unnamed_function_9564(int param1,uint param2,undefined4 param3,int param4,int *param5)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  uint param7;
  int *piVar14;
  undefined8 uVar15;
  int iVar16;
  int *param2_00;
  uint uVar17;
  int iVar18;
  double dVar19;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined8 uStack_148;
  undefined8 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined1 uStack_130;
  undefined2 uStack_12f;
  char cStack_12d;
  undefined4 uStack_12c;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  char cStack_cd;
  undefined8 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined2 uStack_27;
  char cStack_25;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined8 *puStack_8;
  undefined4 uStack_4;
  
  auStack_b0[3] = 7;
  uStack_b8 = (ulonglong)CONCAT43(CONCAT31(uRam0012f0fc,uRam0012f0f8._3_1_),(int3)uRam0012f0f8);
  unnamed_function_9556(param1,&uStack_b8,param2);
  if (auStack_b0[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_b8);
  }
  auVar4 = _auStack_b0;
  auStack_b0._0_3_ = auStack_b0._1_3_ << 8;
  uStack_b8 = 0x7765695679646f62;
  stack0xffffff54 = auVar4._4_12_;
  auStack_b0[3] = 8;
  unnamed_function_9556(param1,&uStack_b8,param2);
  if (auStack_b0[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_b8);
  }
  auVar4 = _auStack_b0;
  auStack_b0._0_3_ = auStack_b0._1_3_ << 8;
  uStack_b8 = 0x656e694c656e6f6e;
  stack0xffffff54 = auVar4._4_12_;
  auStack_b0[3] = 8;
  unnamed_function_9556(param1,&uStack_b8,param2 ^ 1);
  if (auStack_b0[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_b8);
  }
  if (param2 == 0) {
    return;
  }
  cStack_12d = '\a';
  uStack_138 = uRam0012f0f8;
  uStack_134 = (uint)uRam0012f0fc;
  unnamed_function_7144(&uStack_30,param3);
  uVar15 = uStack_10;
  uStack_4 = 1;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0x13393e);
  auVar4[4] = uStack_28;
  auVar4._0_4_ = uStack_2c;
  auVar4._5_2_ = uStack_27;
  auVar4[7] = cStack_25;
  auVar4._8_4_ = uStack_24;
  auVar4._12_4_ = 0;
  _auStack_b0 = auVar4 << 0x20;
  uStack_a0 = auStack_20._0_4_;
  piStack_9c = auStack_20._4_4_;
  uStack_98 = auStack_20._8_4_;
  piStack_94 = auStack_20._12_4_;
  uStack_10 = 0;
  uStack_90 = (undefined4)uVar15;
  piStack_8c = (int *)((ulonglong)uVar15 >> 0x20);
  puStack_8 = &uStack_b8;
  uStack_170 = CONCAT44(1,puStack_8);
  _auStack_20 = ZEXT816(0);
  unnamed_function_5756(&uStack_110,&uStack_170);
  iVar10 = param1 + 0x4c;
  unnamed_function_12909(iVar10,&uStack_138,&uStack_110);
  piVar14 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar11 = piStack_ec[1], piStack_ec[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (cStack_12d < '\0') {
    unnamed_function_14769(uStack_138);
  }
  uVar6 = unnamed_function_10252();
  uStack_34 = 7;
  uStack_38 = 0x1361d0;
  uStack_178 = 0x7001361d0;
  uVar6 = unnamed_function_7014(uVar6,&uStack_178);
  uStack_3c = 5;
  uStack_40 = 0x13d3fa;
  uStack_180 = 0x50013d3fa;
  pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_180);
  dVar19 = *(double *)(pcVar7 + 8);
  if (1 < (byte)(*pcVar7 - 1U)) {
    dVar19 = 0.0;
  }
  dVar19 = *(double *)(param4 + 0x10) - dVar19;
  unnamed_function_5760(&uStack_110,dVar19);
  iVar11 = (auStack_108._0_4_ & 0x7fffffff) - 1;
  bVar1 = -1 < auStack_108[3];
  if (bVar1) {
    iVar11 = 10;
  }
  iVar13 = uStack_110._4_4_;
  if (bVar1) {
    iVar13 = (int)auStack_108[3];
  }
  if (iVar11 == iVar13) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_110,iVar11,1,iVar11,iVar11,0,1,0x12d51f);
  }
  else {
    puVar12 = (undefined8 *)uStack_110;
    if (bVar1) {
      puVar12 = &uStack_110;
    }
    *(undefined1 *)((int)puVar12 + iVar13) = 0x7c;
    iVar13 = iVar13 + 1;
    if (auStack_108[3] < '\0') {
      uStack_110 = CONCAT44(iVar13,(undefined8 *)uStack_110);
    }
    else {
      auStack_108._0_4_ = CONCAT13((char)iVar13,auStack_108._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar12) = 0;
  }
  auVar4 = _auStack_108;
  uVar15 = uStack_110;
  uVar6 = auStack_108._0_4_;
  auStack_b0._0_4_ = auStack_108._0_4_;
  uStack_b8 = uStack_110;
  uStack_110 = 0;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = stack0xfffffefc;
  _auStack_108 = auVar2 << 0x20;
  uVar17 = (uint)*(char *)((int)param5 + 0xb);
  piVar14 = (int *)*param5;
  if (-1 < (int)uVar17) {
    piVar14 = param5;
  }
  param7 = param5[1];
  if (-1 < (int)uVar17) {
    param7 = uVar17;
  }
  iVar11 = (uVar6 & 0x7fffffff) - 1;
  auStack_b0[3] = auVar4[3];
  iVar13 = (int)auStack_b0[3];
  if (-1 < iVar13) {
    iVar11 = 10;
  }
  uStack_b8._4_4_ = (int)((ulonglong)uVar15 >> 0x20);
  iVar16 = uStack_b8._4_4_;
  if (-1 < iVar13) {
    iVar16 = iVar13;
  }
  uStack_b8 = uVar15;
  auStack_b0._0_4_ = uVar6;
  if ((uint)(iVar11 - iVar16) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_b8,iVar11,(param7 + iVar16) - iVar11,iVar16,iVar16,0,param7,piVar14);
  }
  else if (param7 != 0) {
    uStack_b8._0_4_ = (undefined8 *)uVar15;
    puVar12 = (undefined8 *)uStack_b8;
    if (-1 < iVar13) {
      puVar12 = &uStack_b8;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,piVar14,iVar16 + (int)puVar12);
    }
    iVar16 = param7 + iVar16;
    if ((int)uVar6 < 0) {
      uStack_b8 = CONCAT44(iVar16,(undefined8 *)uStack_b8);
    }
    else {
      auStack_b0._0_3_ = auVar4._0_3_;
      auStack_b0._0_4_ = CONCAT13((char)iVar16,auStack_b0._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar16 + (int)puVar12) = 0;
  }
  uStack_48 = auStack_b0._0_4_;
  uStack_50 = uStack_b8;
  uStack_b8 = 0;
  auVar3._12_4_ = 0;
  auVar3._0_12_ = stack0xffffff54;
  _auStack_b0 = auVar3 << 0x20;
  if (auStack_108[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_110);
  }
  uStack_30 = 0x79646f62;
  uStack_2c = 0x74786554;
  cStack_25 = '\b';
  uStack_28 = 0;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  dStack_a8 = dVar19;
  auStack_b0[0] = 2;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0x130162);
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  uStack_88 = 0x130738;
  if (*(char *)((int)param5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_110,*param5,param5[1]);
  }
  else {
    auStack_108._0_4_ = param5[2];
    uStack_110 = *(undefined8 *)param5;
  }
  uStack_78 = 0;
  uStack_80 = 3;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  *puVar8 = 0x174328;
  *(undefined8 *)(puVar8 + 1) = 0;
  puVar8[5] = auStack_108._0_4_;
  *(undefined8 *)(puVar8 + 3) = uStack_110;
  uStack_54 = 2;
  _auStack_68 = ZEXT816(0);
  uStack_70 = CONCAT44(puVar8,puVar8 + 3);
  puStack_58 = &uStack_b8;
  uStack_188 = CONCAT44(2,puStack_58);
  unnamed_function_5756(&uStack_110,&uStack_188);
  unnamed_function_12909(iVar10,&uStack_30,&uStack_110);
  piVar14 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar11 = piStack_ec[1], piStack_ec[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769(uStack_30);
  }
  piVar14 = (int *)(param1 + 0x7c);
  iVar11 = uStack_50._4_4_;
  iVar16 = (int)uStack_48._3_1_;
  iVar13 = uStack_50._4_4_;
  if (-1 < iVar16) {
    iVar13 = iVar16;
  }
  iVar18 = (int)*(char *)(param1 + 0x87);
  iVar9 = *(int *)(param1 + 0x80);
  if (-1 < iVar18) {
    iVar9 = iVar18;
  }
  if (iVar13 == iVar9) {
    puVar12 = (undefined8 *)uStack_50;
    if (-1 < iVar16) {
      puVar12 = &uStack_50;
    }
    param2_00 = (int *)*piVar14;
    if (-1 < iVar18) {
      param2_00 = piVar14;
    }
    iVar9 = unnamed_function_14743(puVar12,param2_00,iVar13);
    if (iVar9 == 0) {
      uVar15 = *(undefined8 *)(param1 + 0x88);
      goto code_r0x8099d879;
    }
  }
  if (iVar18 < 0) {
    puVar12 = (undefined8 *)uStack_50;
    if (-1 < iVar16) {
      puVar12 = &uStack_50;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (piVar14,puVar12,iVar13);
  }
  else if (iVar16 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (piVar14,(undefined8 *)uStack_50,iVar11);
  }
  else {
    *(uint *)(param1 + 0x84) = uStack_48;
    *(undefined8 *)piVar14 = uStack_50;
  }
  auVar4 = _auStack_b0;
  auStack_b0._0_3_ = auStack_b0._1_3_ << 8;
  uStack_b8 = 0x7478655479646f62;
  stack0xffffff54 = auVar4._4_12_;
  auStack_b0[3] = 8;
  unnamed_function_12910(&uStack_110,iVar10,&uStack_b8);
  if (auStack_b0[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_b8);
  }
  uVar15 = 0;
  iVar11 = unnamed_function_5754(&uStack_110);
  if (iVar11 != 0) {
    iVar11 = param5[1];
    if (-1 < *(char *)((int)param5 + 0xb)) {
      iVar11 = (int)*(char *)((int)param5 + 0xb);
    }
    if (iVar11 != 0) {
      uStack_bc = 1;
      uStack_c0 = 0x13daef;
      uStack_190 = 0x10013daef;
      pcVar7 = (char *)unnamed_function_7014(&uStack_110,&uStack_190);
      uVar15 = *(undefined8 *)(pcVar7 + 8);
      if (1 < (byte)(*pcVar7 - 1U)) {
        uVar15 = 0;
      }
    }
  }
  *(undefined8 *)(param1 + 0x88) = uVar15;
  uStack_c4 = 1;
  uStack_130 = 0;
  uStack_138 = 0x79646f62;
  uStack_134 = 0x74786554;
  cStack_12d = '\b';
  puStack_c8 = &uStack_b8;
  uStack_198 = CONCAT44(1,puStack_c8);
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  dStack_a8 = (double)uVar15;
  auStack_b0[0] = 2;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0x13daef);
  uStack_98 = 0;
  piStack_94 = (int *)0x0;
  uStack_90 = 0;
  piStack_8c = (int *)0x0;
  unnamed_function_5756(&uStack_30,&uStack_198);
  unnamed_function_12909(iVar10,&uStack_138,&uStack_30);
  piVar14 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_12d < '\0') {
    unnamed_function_14769(uStack_138);
  }
  piVar14 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar11 = piStack_ec[1], piStack_ec[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar11 = *(int *)(auStack_f8._4_4_ + 8);
    if ((iVar11 == 0) || (*(int *)(auStack_f8._4_4_ + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 0x10) * 4))(auStack_f8._4_4_);
    }
  }
  piVar14 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar11 = piStack_fc[1], piStack_fc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar11 = piVar14[2];
    if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
code_r0x8099d879:
  uStack_d0 = 0;
  uStack_d8 = 0x7765695679646f62;
  cStack_cd = '\b';
  unnamed_function_7144(auStack_168,param4);
  uVar5 = uStack_148;
  uStack_13c = 2;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0x148544);
  uStack_70 = 0;
  uStack_80 = 2;
  uStack_88 = 0x152ecf;
  _auStack_68 = ZEXT816(0);
  _auStack_b0 = auStack_168;
  uStack_a0 = auStack_158._0_4_;
  piStack_9c = auStack_158._4_4_;
  uStack_98 = auStack_158._8_4_;
  piStack_94 = auStack_158._12_4_;
  uStack_148 = 0;
  uStack_90 = (undefined4)uVar5;
  piStack_8c = (int *)((ulonglong)uVar5 >> 0x20);
  puStack_140 = &uStack_b8;
  uStack_1a0 = CONCAT44(2,puStack_140);
  _auStack_158 = ZEXT816(0);
  uStack_78 = uVar15;
  unnamed_function_5756(&uStack_138,&uStack_1a0);
  uStack_e8 = uStack_118;
  uStack_dc = 1;
  uStack_110 = CONCAT44(uStack_110._4_4_,0x1336c1);
  auStack_108._4_4_ = uStack_134;
  auStack_108._0_4_ = uStack_138;
  auStack_108[8] = uStack_130;
  auStack_108._9_2_ = uStack_12f;
  auStack_108[0xb] = cStack_12d;
  piStack_fc = (int *)uStack_12c;
  _auStack_f8 = _auStack_128;
  uStack_118 = 0;
  puStack_e0 = &uStack_110;
  uStack_1a8 = CONCAT44(1,puStack_e0);
  _auStack_128 = ZEXT816(0);
  unnamed_function_5756(&uStack_30,&uStack_1a8);
  unnamed_function_12909(iVar10,&uStack_d8,&uStack_30);
  piVar14 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar10 = *(int *)(uVar6 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = uStack_e8._4_4_;
  if ((uStack_e8._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar10 = *(int *)(uVar6 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = uStack_118._4_4_;
  if ((uStack_118._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uStack_118._4_4_);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar10 = piStack_11c[1], piStack_11c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
    iVar10 = *(int *)(uVar6 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar10 = *(int *)(uVar6 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar10 = piStack_8c[1], piStack_8c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar10 = piStack_94[1], piStack_94[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar10 = piStack_9c[1], piStack_9c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = uStack_148._4_4_;
  if ((uStack_148._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar10 = piStack_14c[1], piStack_14c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_158._4_4_;
  if (((int *)auStack_158._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
    iVar10 = *(int *)(uVar6 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (cStack_cd < '\0') {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  return;
}



/* F9565   WASM index 9565  Address 0x8099e045 */

void unnamed_function_9565(int *param1,undefined4 param2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint param2_00;
  int param1_00;
  int param1_01;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param2_00 = param1[1];
  param1_00 = *param1;
  param1_01 = param1_00 + 0x40;
  uVar1 = unnamed_function_7011(param1_01);
  if (param2_00 < uVar1) {
    uVar2 = unnamed_function_7012(param1_01,param2_00);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      uVar2 = unnamed_function_7012(param1_01,param2_00);
      unnamed_function_5386(&uStack_c,uVar2,0);
      if (*(char *)(param1_00 + 0x33) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1_00 + 0x28));
      }
      *(undefined4 *)(param1_00 + 0x30) = uStack_4;
      *(undefined8 *)(param1_00 + 0x28) = uStack_c;
      uStack_10 = 5;
      uStack_14 = 0x14654e;
      uStack_20 = 0x50014654e;
      uVar2 = unnamed_function_7014(uVar2,&uStack_20);
      unnamed_function_241(param1_00,uVar2);
      *(undefined1 *)(param1_00 + 0x3c) = 0;
      unnamed_function_9555(param1_00);
    }
  }
  return;
}



/* F9566   WASM index 9566  Address 0x8099e0fc */

void unnamed_function_9566(int param1)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int iStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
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
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  cStack_5 = '\a';
  uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam0013a5e9,uRam0013a5e5._3_1_),(int3)uRam0013a5e5);
  uStack_3c = 1;
  auStack_70[0] = 0x14467c;
  uStack_58 = 0;
  uStack_68 = 1;
  _auStack_50 = ZEXT816(0);
  puStack_40 = auStack_70;
  uStack_90 = CONCAT44(1,puStack_40);
  dStack_60 = (double)*(byte *)(param1 + 0x3d);
  unnamed_function_5756(auStack_38,&uStack_90);
  unnamed_function_12909(param1 + 0x6c,&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  cStack_5 = '\t';
  uStack_10 = uRam0014148f;
  uStack_8 = uRam00141497;
  uStack_7 = 0;
  unnamed_function_5760(&uStack_88,(double)*(int *)(param1 + 0x38));
  iVar5 = iStack_80;
  uVar1 = uStack_88;
  auStack_70[0] = 0x130738;
  dStack_60 = 0.0;
  uStack_68 = 3;
  iStack_80 = 0;
  uStack_88 = 0;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = iVar5;
  *(undefined8 *)(puVar4 + 3) = uVar1;
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  uStack_74 = 1;
  _auStack_50 = ZEXT816(0);
  uStack_58 = CONCAT44(puVar4,puVar4 + 3);
  puStack_78 = auStack_70;
  uStack_98 = CONCAT44(1,puStack_78);
  unnamed_function_5756(auStack_38,&uStack_98);
  unnamed_function_12909(param1 + 0x6c,&uStack_10,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piStack_24[2];
    if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (iStack_80 < 0) {
    unnamed_function_14769((undefined4)uStack_88);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9567   WASM index 9567  Address 0x8099e703 */

void unnamed_function_9567(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_3c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_3c + 0xc) = 0;
  *(undefined4 *)(puStack_3c + 1) = uRam00130d0f;
  *puStack_3c = uRam00130d07;
  lStack_38 = -0x7fffffeffffffff4;
  uStack_80 = 0;
  dStack_88 = (double)param1;
  auStack_90[0] = 2;
  _auStack_78 = ZEXT816(0);
  uStack_4 = 1;
  puStack_8 = auStack_90;
  uStack_98 = CONCAT44(1,puStack_8);
  unnamed_function_5755(auStack_68,&uStack_98);
  unnamed_function_9459(auStack_30,&puStack_3c,auStack_68);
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
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piStack_54[2];
    if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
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
  if (lStack_38 < 0) {
    unnamed_function_14769(puStack_3c);
  }
  return;
}



/* F9568   WASM index 9568  Address 0x8099eadd */

void unnamed_function_9568(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *param1_00;
  int *param2;
  int iVar7;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  piVar3 = (int *)*param1;
  if ((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) {
    iVar4 = *piVar3;
    iVar6 = (int)*(char *)(iVar4 + 0x77);
    iVar2 = *(int *)(iVar4 + 0x70);
    if (-1 < iVar6) {
      iVar2 = iVar6;
    }
    iVar7 = (int)*(char *)((int)piVar3 + 0x17);
    iVar5 = piVar3[4];
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    if (iVar2 == iVar5) {
      iVar5 = *(int *)(iVar4 + 0x6c);
      if (-1 < iVar6) {
        iVar5 = iVar4 + 0x6c;
      }
      param1_00 = piVar3 + 3;
      param2 = (int *)*param1_00;
      if (-1 < iVar7) {
        param2 = param1_00;
      }
      iVar2 = unnamed_function_14743(iVar5,param2,iVar2);
      if ((iVar2 == 0) && (iVar2 = unnamed_function_11899(param1_00), iVar2 == 0)) {
        cStack_1 = '\a';
        uStack_5 = 0;
        uStack_c = uRam0013a196;
        uStack_8 = uRam0013a19a;
        auStack_70[0] = 0x131357;
        if (*(char *)((int)piVar3 + 0x23) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_38,piVar3[6],piVar3[7]);
        }
        else {
          iStack_30 = piVar3[8];
          uStack_38 = *(undefined8 *)(piVar3 + 6);
        }
        uStack_60 = 0;
        uStack_68 = 3;
        piStack_54 = (int *)export::_Znwm(0x18);
        *piStack_54 = 0x174328;
        piStack_54[1] = 0;
        piStack_54[2] = 0;
        piStack_54[5] = iStack_30;
        *(undefined8 *)(piStack_54 + 3) = uStack_38;
        uStack_3c = 1;
        _auStack_50 = ZEXT816(0);
        piStack_58 = piStack_54 + 3;
        puStack_40 = auStack_70;
        uStack_78 = CONCAT44(1,puStack_40);
        unnamed_function_5756(&uStack_38,&uStack_78);
        unnamed_function_12909(iVar4 + 0x4c,&uStack_c,&uStack_38);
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
        if ((piStack_24 != (int *)0x0) &&
           (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar2 = piStack_24[2];
          if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        piVar3 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar2 = piVar3[2];
          if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar1 = auStack_50._4_4_;
        if (((int *)auStack_50._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
          iVar2 = *(int *)(uVar1 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar3 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar2 = piVar3[2];
          if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        if (cStack_1 < '\0') {
          unnamed_function_14769(uStack_c);
        }
      }
    }
  }
  return;
}



/* F9569   WASM index 9569  Address 0x8099ee8f */

void unnamed_function_9569(int *param1)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined2 uStack_30;
  short sStack_2e;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauVar2 = (undefined1 (*) [16])*param1;
  sStack_2e = 0xa00;
  uStack_38 = uRam0014175a;
  uStack_30 = uRam00141762;
  auStack_88 = *pauVar2;
  uStack_78 = *(undefined4 *)pauVar2[1];
  piStack_74 = *(int **)(pauVar2[1] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_6c = *(int **)(pauVar2[1] + 0xc);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_68 = *(undefined4 *)pauVar2[2];
  piStack_64 = *(int **)(pauVar2[2] + 4);
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  uStack_24 = 1;
  puStack_28 = auStack_88;
  uStack_90 = CONCAT44(1,puStack_28);
  unnamed_function_5755(auStack_60,&uStack_90);
  unnamed_function_9459(&puStack_28,&uStack_38,auStack_60);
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
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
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
  if (sStack_2e < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  return;
}



/* F9570   WASM index 9570  Address 0x8099f2a3 */

void unnamed_function_9570(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *param1;
  unnamed_function_11889();
  unnamed_function_9578(*(undefined4 *)(iVar1 + 0x88));
  return;
}



/* F9571   WASM index 9571  Address 0x8099f2b6 */

void unnamed_function_9571(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  longlong lVar6;
  double param1_00;
  undefined1 (*pauVar7) [16];
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined1 uStack_1a4;
  char cStack_19d;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined8 *puStack_190;
  undefined3 uStack_18c;
  undefined1 uStack_189;
  char cStack_185;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  int iStack_170;
  undefined8 uStack_168;
  int iStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [4];
  int *apiStack_13c [3];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined1 uStack_d8;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [16];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined1 uStack_30;
  char cStack_2d;
  undefined8 *puStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  uint uStack_21;
  char cStack_1d;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauVar7 = (undefined1 (*) [16])*param1;
  unnamed_function_11889();
  iVar8 = *(int *)(pauVar7[3] + 4) + *(int *)(pauVar7[6] + 8);
  if (iRam001f541c == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar9 == 0) {
    if (iVar8 < 1) {
code_r0x8099f48a:
      cStack_1d = '\a';
      uStack_21 = uStack_21 & 0xffffff00;
      puStack_28 = puRam00133a1f;
      uStack_24 = (undefined1)uRam00133a23;
      uStack_23 = (undefined1)((uint3)uRam00133a23 >> 8);
      uStack_22 = (undefined1)((uint3)uRam00133a23 >> 0x10);
      unnamed_function_9579(auStack_128,pauVar7,&puStack_28);
      iVar9 = (int)auStack_128[0xb];
      iVar8 = auStack_128._4_4_;
      if (iVar9 < 0) {
        unnamed_function_14769(auStack_128._0_4_);
      }
      if (cStack_1d < '\0') {
        unnamed_function_14769(puStack_28);
      }
      if (-1 < iVar9) {
        iVar8 = iVar9;
      }
      if (iVar8 == 0) {
        auStack_128[0xb] = 7;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = auStack_128._8_8_;
        auStack_128 = auVar1 << 0x40;
        auVar1 = auStack_128;
        auStack_128._4_3_ = uRam00133a23;
        auStack_128[3] = puRam00133a1f._3_1_;
        auStack_128._7_9_ = auVar1._7_9_;
        auStack_128._0_3_ = SUB43(puRam00133a1f,0);
        puVar4 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar4 + 0xb) = 0;
        *puVar4 = CONCAT17((undefined1)uRam00167e0e,uRam00167e07);
        *(undefined4 *)((int)puVar4 + 7) = uRam00167e0e;
        uStack_24 = 0xb;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_21 = 0x1000;
        cStack_1d = -0x80;
        puStack_28 = puVar4;
        unnamed_function_9535(pauVar7,auStack_128,&puStack_28);
        unnamed_function_14769(puVar4);
        if (auStack_128[0xb] < '\0') {
          unnamed_function_14769(auStack_128._0_4_);
        }
      }
      cStack_185 = '\a';
      puStack_190 = puRam00133a1f;
      uStack_18c = uRam00133a23;
      uStack_189 = 0;
      unnamed_function_9579(&uStack_184,pauVar7,&puStack_190);
      uStack_1a4 = 0;
      uStack_1a8 = 0x79646f62;
      cStack_19d = '\x04';
      unnamed_function_9579(&uStack_19c,pauVar7,&uStack_1a8);
      iVar8 = *(int *)(pauVar7[3] + 4);
      if (iRam001f541c == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(iRam001f541c + 0x264);
      }
      if (iVar9 != 0) {
        uStack_30 = 0;
        uStack_38 = 0x646e65536c69616d;
        cStack_2d = '\b';
        auStack_128 = *pauVar7;
        uStack_118 = *(undefined4 *)pauVar7[1];
        piStack_114 = *(int **)(pauVar7[1] + 4);
        if (piStack_114 != (int *)0x0) {
          piStack_114[1] = piStack_114[1] + 1;
        }
        uStack_110 = *(undefined4 *)(pauVar7[1] + 8);
        piStack_10c = *(int **)(pauVar7[1] + 0xc);
        if (piStack_10c != (int *)0x0) {
          piStack_10c[1] = piStack_10c[1] + 1;
        }
        uStack_108 = *(undefined4 *)pauVar7[2];
        piStack_104 = *(int **)(pauVar7[2] + 4);
        if (piStack_104 != (int *)0x0) {
          piStack_104[1] = piStack_104[1] + 1;
        }
        if (iRam001f541c == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)(iRam001f541c + 0x26c);
        }
        if (iVar9 == 0) {
          uStack_130 = 0;
          _auStack_140 = ZEXT816(0);
          auStack_150 = ZEXT816(0);
        }
        else {
          uStack_24 = 0;
          puStack_28 = (undefined8 *)0x6c69616d;
          cStack_1d = '\x04';
          unnamed_function_5465(auStack_150,iVar9,&puStack_28);
          if (cStack_1d < '\0') {
            unnamed_function_14769(puStack_28);
          }
        }
        uStack_154 = 6;
        uStack_158 = 0x13da38;
        uStack_1b0 = 0x60013da38;
        pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_150,&uStack_1b0);
        auStack_100 = *pauVar7;
        uStack_f0 = *(undefined4 *)pauVar7[1];
        iStack_ec = *(int *)(pauVar7[1] + 4);
        if (iStack_ec != 0) {
          *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
        }
        uStack_e8 = *(undefined4 *)(pauVar7[1] + 8);
        iStack_e4 = *(int *)(pauVar7[1] + 0xc);
        if (iStack_e4 != 0) {
          *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
        }
        uStack_e0 = *(undefined4 *)pauVar7[2];
        iStack_dc = *(int *)(pauVar7[2] + 4);
        if (iStack_dc != 0) {
          *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
        }
        if (uStack_17c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_168,uStack_184,uStack_180);
        }
        else {
          iStack_160 = uStack_17c;
          uStack_168 = CONCAT44(uStack_180,uStack_184);
        }
        uStack_d0 = 0;
        uStack_d8 = 3;
        puStack_c4 = (undefined4 *)export::_Znwm(0x18);
        *puStack_c4 = 0x174328;
        *(undefined8 *)(puStack_c4 + 1) = 0;
        *(undefined8 *)(puStack_c4 + 3) = uStack_168;
        puStack_c4[5] = iStack_160;
        auStack_c0 = ZEXT816(0);
        uStack_168 = 0;
        puStack_c8 = puStack_c4 + 3;
        iStack_160 = 0;
        if (iStack_194 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_178,uStack_19c,uStack_198);
        }
        else {
          iStack_170 = iStack_194;
          uStack_178 = CONCAT44(uStack_198,uStack_19c);
        }
        uStack_a8 = 0;
        uStack_b0 = 3;
        puStack_9c = (undefined4 *)export::_Znwm(0x18);
        *puStack_9c = 0x174328;
        *(undefined8 *)(puStack_9c + 1) = 0;
        *(undefined8 *)(puStack_9c + 3) = uStack_178;
        puStack_9c[5] = iStack_170;
        auStack_98 = ZEXT816(0);
        uStack_78 = 0;
        dStack_80 = (double)iVar8;
        uStack_88 = 2;
        auStack_70 = ZEXT816(0);
        uStack_178 = 0;
        iStack_170 = 0;
        puStack_a0 = puStack_9c + 3;
        uStack_24 = 5;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_21 = uStack_21 & 0xffffff00;
        puStack_28 = (undefined8 *)auStack_128;
        uStack_1b8 = (ulonglong)CONCAT14(5,puStack_28);
        unnamed_function_5755(auStack_60,&uStack_1b8);
        uVar2 = CONCAT44(in_register_20000004,&puStack_28);
        unnamed_function_9459(&puStack_28,&uStack_38,auStack_60);
        if ((piStack_4 != (int *)0x0) &&
           (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
          iVar8 = piStack_4[2];
          if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
          iVar8 = piStack_c[2];
          if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
          iVar8 = piStack_14[2];
          if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
          iVar8 = piStack_3c[2];
          if ((iVar8 == 0) || (piStack_3c[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
          iVar8 = piStack_44[2];
          if ((iVar8 == 0) || (piStack_44[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
          }
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
          iVar8 = piStack_4c[2];
          if ((iVar8 == 0) || (piStack_4c[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar2);
          }
        }
        iVar8 = 200;
        do {
          piVar5 = *(int **)(auStack_128 + iVar8 + -4);
          if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar2);
            iVar9 = piVar5[2];
            if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar5 = *(int **)(auStack_140 + iVar8 + 0xc);
          if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar2);
            iVar9 = piVar5[2];
            if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
            }
          }
          piVar5 = *(int **)(auStack_140 + iVar8 + 4);
          if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar2);
            iVar9 = piVar5[2];
            if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
            }
          }
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = iVar8 + -0x28;
        } while (iVar8 != 0);
        if (iStack_170 < 0) {
          unnamed_function_14769((undefined4)uStack_178);
        }
        if (iStack_160 < 0) {
          unnamed_function_14769((undefined4)uStack_168);
        }
        piVar5 = uStack_130._4_4_;
        if ((uStack_130._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_130._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar5 = apiStack_13c[2];
        if ((apiStack_13c[2] != (int *)0x0) &&
           (iVar8 = apiStack_13c[2][1], apiStack_13c[2][1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar3,apiStack_13c[2]);
          (**(code **)((ulonglong)*(uint *)(*apiStack_13c[2] + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar5);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar5 = apiStack_13c[0];
        if ((apiStack_13c[0] != (int *)0x0) &&
           (iVar8 = apiStack_13c[0][1], apiStack_13c[0][1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_13c[0] + 8) * 4))
                    (CONCAT44(uVar3,apiStack_13c[0]));
          iVar8 = piVar5[2];
          if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        if (cStack_2d < '\0') {
          unnamed_function_14769((undefined4)uStack_38);
        }
        puVar4 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puVar4 + 0xd) = 0;
        *puVar4 = CONCAT35(uRam00133c56,uRam00133c51);
        *(ulonglong *)((int)puVar4 + 5) = CONCAT53(uRam00133c59,uRam00133c56);
        auStack_128._0_12_ = ZEXT812(0x800000100000000d) << 0x20;
        auStack_128._0_4_ = puVar4;
        unnamed_function_9296(auStack_128);
        if (auStack_128[0xb] < '\0') {
          unnamed_function_14769(auStack_128._0_4_);
        }
      }
      if (iStack_194 < 0) {
        unnamed_function_14769(uStack_19c);
      }
      if (cStack_19d < '\0') {
        unnamed_function_14769(uStack_1a8);
      }
      if (uStack_17c._3_1_ < '\0') {
        unnamed_function_14769(uStack_184);
      }
      if (-1 < cStack_185) {
        return;
      }
      unnamed_function_14769(puStack_190);
      return;
    }
  }
  else {
    cStack_1d = '\x05';
    uStack_23 = 0;
    puStack_28 = puRam00134c10;
    uStack_24 = uRam00134c14;
    unnamed_function_5465(auStack_128,iVar9,&puStack_28);
    iVar9 = unnamed_function_5749(auStack_128);
    if (iVar9 == 0) {
      param1_00 = unnamed_function_5753(auStack_128);
    }
    else {
      lVar6 = unnamed_function_5751(auStack_128);
      param1_00 = (double)lVar6;
    }
    iVar9 = unnamed_function_5280(param1_00);
    piVar5 = piStack_104;
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if ((piStack_104 != (int *)0x0) &&
       (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar5 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar10 = piStack_10c[1], piStack_10c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar5 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar10 = piStack_114[1], piStack_114[1] = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769(puStack_28);
    }
    if (iVar8 <= iVar9) goto code_r0x8099f48a;
  }
  auStack_128._10_2_ = 0xa00;
  auStack_128._8_2_ = uRam0016d746;
  auStack_128._0_8_ = uRam0016d73e;
  piVar5 = (int *)unnamed_function_9639();
  if (piVar5 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))
              (CONCAT44(in_register_20000004,piVar5),auStack_128);
    if (auStack_128[0xb] < '\0') {
      unnamed_function_14769(auStack_128._0_4_);
    }
  }
  return;
}



/* F9572   WASM index 9572  Address 0x8099ffab */

void unnamed_function_9572(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  unnamed_function_11889();
  *(undefined2 *)(param1_00 + 0x3c) = 1;
  unnamed_function_9555(param1_00);
  return;
}



/* F9573   WASM index 9573  Address 0x8099ffc4 */

void unnamed_function_9573(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  unnamed_function_11889();
  *(undefined2 *)(param1_00 + 0x3c) = 0x100;
  unnamed_function_9555(param1_00);
  return;
}



/* F9574   WASM index 9574  Address 0x8099ffde */

void unnamed_function_9574(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  unnamed_function_11889();
  *(undefined1 *)(param1_00 + 0x3c) = 0;
  unnamed_function_9555(param1_00);
  return;
}



/* F9575   WASM index 9575  Address 0x8099fff8 */

void unnamed_function_9575(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uVar5;
  int param1_00;
  double dVar6;
  double dVar7;
  int iVar8;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar5 = param1[1];
  if (uVar5 != 0xfffffffe) {
    param1_00 = *param1;
    unnamed_function_11889();
    if ((int)uVar5 < 0) {
      *(undefined4 *)(param1_00 + 0x38) = 0;
    }
    else {
      dVar6 = (double)*(int *)(param1_00 + 0x38) * 10.0 + (double)uVar5;
      if (iRam001f541c == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iRam001f541c + 0x26c);
      }
      if (iVar2 == 0) {
        dVar7 = 0.0;
      }
      else {
        cStack_29 = '\x05';
        uStack_2f = 0;
        uStack_34 = uRam00134c10;
        uStack_30 = uRam00134c14;
        unnamed_function_5465(auStack_28,iVar2,&uStack_34);
        iVar2 = unnamed_function_5749(auStack_28);
        if (iVar2 == 0) {
          dVar7 = unnamed_function_5753(auStack_28);
        }
        else {
          lVar4 = unnamed_function_5751(auStack_28);
          dVar7 = (double)lVar4;
        }
        iVar2 = unnamed_function_5280(dVar7);
        uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
        if ((piStack_4 != (int *)0x0) &&
           (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar8 = piStack_4[2];
          if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
            uVar1 = CONCAT44(uVar3,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(uVar3,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar8 = piStack_c[2];
          if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
            uVar1 = CONCAT44(uVar3,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
          iVar8 = piStack_14[2];
          if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
        }
        if (cStack_29 < '\0') {
          unnamed_function_14769(uStack_34);
        }
        dVar7 = (double)iVar2;
      }
      if (dVar6 <= dVar7) {
        dVar7 = dVar6;
      }
      uVar3 = unnamed_function_5280(dVar7);
      *(undefined4 *)(param1_00 + 0x38) = uVar3;
    }
    unnamed_function_9566(param1_00);
  }
  return;
}



/* F9576   WASM index 9576  Address 0x809a01fc */

void unnamed_function_9576(int *param1,undefined4 param2)

{
  int param1_00;
  undefined4 uVar1;
  
  param1_00 = *param1;
  unnamed_function_11889();
  *(undefined1 *)(param1_00 + 0x3d) = 0;
  uVar1 = *(undefined4 *)(param1_00 + 0x38);
  *(undefined4 *)(param1_00 + 0x38) = 0;
  *(undefined4 *)(param1_00 + 0x34) = uVar1;
  unnamed_function_9555(param1_00);
  return;
}



/* F9577   WASM index 9577  Address 0x809a022a */

void unnamed_function_9577(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  *(undefined1 *)(param1_00 + 0x3d) = 0;
  unnamed_function_9555(param1_00);
  return;
}



/* F9578   WASM index 9578  Address 0x809a023e */

void unnamed_function_9578(int param1)

{
  int iVar1;
  
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar1 != 0) {
    unnamed_function_5583(iVar1);
  }
  *(undefined1 *)(param1 + 0x52) = 0;
  unnamed_function_9533(*(undefined4 *)(param1 + 0x58),0);
  unnamed_function_9532(*(undefined4 *)(param1 + 0x54),1);
  unnamed_function_9534(param1);
  iVar1 = unnamed_function_9639();
  if (iVar1 != 0) {
    unnamed_function_9697(iVar1);
  }
  return;
}



/* F9579   WASM index 9579  Address 0x809a0291 */

void unnamed_function_9579(undefined1 *param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_12911(auStack_28,param2 + 0x6c,param3);
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 != 0) {
    uStack_2c = 5;
    uStack_30 = 0x14147f;
    uStack_40 = 0x50014147f;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_40);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_34 = 5;
      uStack_38 = 0x14147f;
      uStack_48 = 0x50014147f;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_48);
      unnamed_function_5761(param1,uVar2);
      goto code_r0x809a0325;
    }
  }
  *param1 = 0;
  param1[0xb] = 0;
code_r0x809a0325:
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
  return;
}



/* F9580   WASM index 9580  Address 0x809a042d */

void unnamed_function_9580(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 auStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined8 *puStack_44;
  longlong lStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  char cStack_2d;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_30 = 0;
  uStack_38 = 0x756e654d6f6e616e;
  cStack_2d = '\b';
  puStack_44 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_44 + 0xd) = 0;
  *puStack_44 = CONCAT35(uRam0013be81,uRam0013be7c);
  *(ulonglong *)((int)puStack_44 + 5) = CONCAT53(uRam0013be84,uRam0013be81);
  lStack_40 = -0x7fffffeffffffff3;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param2,0);
  auStack_c0 = *pauVar2;
  uStack_b0 = *(undefined4 *)pauVar2[1];
  piStack_ac = *(int **)(pauVar2[1] + 4);
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_a8 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_a4 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_a4 != (int *)0x0) {
    piStack_a4[1] = piStack_a4[1] + 1;
  }
  uStack_a0 = *(undefined4 *)pauVar2[2];
  piStack_9c = *(int **)(pauVar2[2] + 4);
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param2,1);
  auStack_98 = *pauVar2;
  uStack_88 = *(undefined4 *)pauVar2[1];
  piStack_84 = *(int **)(pauVar2[1] + 4);
  if (piStack_84 != (int *)0x0) {
    piStack_84[1] = piStack_84[1] + 1;
  }
  uStack_80 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_7c = *(int **)(pauVar2[1] + 0xc);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)pauVar2[2];
  piStack_74 = *(int **)(pauVar2[2] + 4);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_24 = 2;
  puStack_28 = auStack_c0;
  uStack_c8 = CONCAT44(2,puStack_28);
  unnamed_function_5755(auStack_70,&uStack_c8);
  unnamed_function_8933(&puStack_28,&uStack_38,&puStack_44,auStack_70);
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
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piStack_4c[2];
    if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piStack_54[2];
    if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piStack_5c[2];
    if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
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
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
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
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_40 < 0) {
    unnamed_function_14769(puStack_44);
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769((undefined4)uStack_38);
  }
  return;
}



/* F9581   WASM index 9581  Address 0x809a0a38 */

void unnamed_function_9581(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  double param1_00;
  int iVar13;
  uint param2_00;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [11];
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar13 = *(int *)(*param1 + 0x54);
  if (iVar13 != 0) {
    uVar5 = unnamed_function_7012(param2,0);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar12 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar12;
    }
    iVar6 = unnamed_function_5280(param1_00);
    auVar3 = _auStack_28;
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    *(undefined1 *)(iVar13 + 0x12) = 0;
    if (*(char *)(iVar13 + 0x4b) < '\0') {
      **(undefined1 **)(iVar13 + 0x40) = 0;
      *(undefined4 *)(iVar13 + 0x44) = 0;
    }
    else {
      *(undefined1 *)(iVar13 + 0x4b) = 0;
      *(undefined1 *)(iVar13 + 0x40) = 0;
    }
    *(int *)(iVar13 + 0xc) = iVar6;
    if (iRam001f541c == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar8 == 0) {
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
    }
    else {
      auVar1._11_5_ = 0;
      auVar1._0_11_ = stack0xffffffdd;
      _auStack_28 = auVar1 << 0x28;
      auStack_28._0_4_ = 0x6c69616d;
      auVar1 = _auStack_28;
      uStack_1c = auVar3._12_4_;
      auStack_28 = auVar1._0_11_;
      cStack_1d = 4;
      unnamed_function_5465(auStack_50,iVar8,auStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
    }
    uStack_54 = 4;
    uStack_58 = 0x130c1b;
    uStack_60 = 0x400130c1b;
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_60);
    _auStack_28 = *pauVar7;
    uStack_18 = *(undefined4 *)pauVar7[1];
    piStack_14 = *(int **)(pauVar7[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar7[1] + 8);
    piStack_c = *(int **)(pauVar7[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)pauVar7[2];
    piStack_4 = *(int **)(pauVar7[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    piVar2 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,uStack_30._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar9 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar4 = CONCAT44(uVar5,auStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar8 = *(int *)(uVar9 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar4 = CONCAT44(uVar5,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    iVar8 = unnamed_function_7011(auStack_28);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      param2_00 = 0;
      iVar8 = 0;
      do {
        uVar9 = unnamed_function_7012(auStack_28,param2_00);
        iVar10 = unnamed_function_5754(uVar9);
        iVar8 = iVar10 + iVar8;
        uVar11 = unnamed_function_7011(auStack_28);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar11);
    }
    *(undefined4 *)(iVar13 + 4) = 0xffffffff;
    *(bool *)(iVar13 + 0x10) = iVar6 != 1;
    *(bool *)(iVar13 + 0x11) = iVar8 == 5 && iVar6 != 4;
    if (iVar8 == 0) {
      unnamed_function_9554(iVar13);
    }
    else {
      unnamed_function_9537(iVar13,0);
    }
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F9582   WASM index 9582  Address 0x809a0e76 */

void unnamed_function_9582(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [11];
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  auVar2 = _auStack_28;
  iVar6 = *(int *)(*param1 + 0x54);
  if (iVar6 != 0) {
    *(undefined1 *)(iVar6 + 0x12) = 1;
    if (iRam001f541c == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar7 == 0) {
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
    }
    else {
      auVar1._11_5_ = 0;
      auVar1._0_11_ = stack0xffffffdd;
      _auStack_28 = auVar1 << 0x28;
      auStack_28._0_4_ = 0x6c69616d;
      auVar1 = _auStack_28;
      uStack_1c = auVar2._12_4_;
      auStack_28 = auVar1._0_11_;
      cStack_1d = 4;
      unnamed_function_5465(auStack_50,iVar7,auStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
    }
    uStack_54 = 4;
    uStack_58 = 0x147741;
    uStack_68 = 0x400147741;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_68);
    _auStack_28 = *pauVar4;
    uStack_18 = *(undefined4 *)pauVar4[1];
    piStack_14 = *(int **)(pauVar4[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)pauVar4[2];
    piStack_4 = *(int **)(pauVar4[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    piVar3 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar5 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar7 = *(int *)(uVar5 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    iVar7 = unnamed_function_5754(auStack_28);
    auVar2 = auStack_50;
    if (iVar7 == 0) {
      auStack_50._0_11_ = auStack_50._1_11_ << 8;
      auStack_50._12_4_ = auVar2._12_4_;
      auStack_50[0xb] = 0;
    }
    else {
      uStack_5c = 7;
      uStack_60 = 0x131e0a;
      uStack_70 = 0x700131e0a;
      uVar5 = unnamed_function_7014(auStack_28,&uStack_70);
      unnamed_function_5761(auStack_50,uVar5);
    }
    if (*(char *)(iVar6 + 0x4b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar6 + 0x40));
    }
    *(undefined4 *)(iVar6 + 0x48) = auStack_50._8_4_;
    *(undefined8 *)(iVar6 + 0x40) = auStack_50._0_8_;
    unnamed_function_9554(iVar6);
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar6 = unnamed_function_9639();
    if (iVar6 != 0) {
      unnamed_function_9697(iVar6);
    }
  }
  return;
}



/* F9583   WASM index 9583  Address 0x809a1276 */

void unnamed_function_9583(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar1 = *param1;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xd) = 0;
  *puStack_c = CONCAT35(uRam0013477a,uRam00134775);
  *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam0013477d,uRam0013477a);
  lStack_8 = -0x7fffffeffffffff3;
  unnamed_function_9296(&puStack_c);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  *(undefined1 *)(iVar1 + 0x52) = 0;
  if (*(int *)(iVar1 + 0x58) != 0) {
    unnamed_function_9533(*(int *)(iVar1 + 0x58),0);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    unnamed_function_9532(*(int *)(iVar1 + 0x54),1);
    unnamed_function_9534(iVar1);
  }
  iVar1 = unnamed_function_9639();
  if (iVar1 != 0) {
    unnamed_function_9697(iVar1);
  }
  return;
}



/* F9584   WASM index 9584  Address 0x809a132b */

void unnamed_function_9584(undefined4 param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = unnamed_function_9639();
  if (param1_00 != 0) {
    unnamed_function_9697(param1_00);
  }
  return;
}



/* F9585   WASM index 9585  Address 0x809a133c */

void unnamed_function_9585(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [16];
  undefined8 *puStack_64;
  longlong lStack_60;
  undefined4 uStack_58;
  undefined1 uStack_54;
  char cStack_4d;
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if ((*(int *)(*param1 + 4) != 0) && (*(int *)(*(int *)(*param1 + 4) + 4) != -1)) {
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar4 == 0) {
      uStack_8 = 0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
    }
    else {
      uStack_54 = 0;
      uStack_58 = 0x6c69616d;
      cStack_4d = '\x04';
      unnamed_function_5465(auStack_28,iVar4,&uStack_58);
      if (cStack_4d < '\0') {
        unnamed_function_14769(uStack_58);
      }
    }
    iVar4 = unnamed_function_5754(auStack_28);
    if (iVar4 != 0) {
      uStack_2c = 4;
      uStack_30 = 0x12e590;
      uStack_98 = 0x40012e590;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_98);
      iVar4 = unnamed_function_5754(uVar2);
      if (iVar4 != 0) {
        puStack_64 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_64 + 0xd) = 0;
        *puStack_64 = CONCAT35(uRam0012e5a2,uRam0012e59d);
        *(ulonglong *)((int)puStack_64 + 5) = CONCAT53(uRam0012e5a5,uRam0012e5a2);
        lStack_60 = -0x7fffffeffffffff3;
        _auStack_78 = ZEXT816(0);
        auStack_88 = ZEXT816(0);
        auStack_90[0] = 4;
        puVar3 = (undefined4 *)export::_Znwm(0x18);
        puVar3[5] = 0;
        *puVar3 = 0x1743b8;
        *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
        auStack_74._0_4_ = puVar3;
        auStack_78 = (undefined1  [4])(puVar3 + 3);
        unnamed_function_9459(&uStack_58,&puStack_64,auStack_90);
        if ((piStack_34 != (int *)0x0) &&
           (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar4 = piStack_34[2];
          if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar4 = piStack_3c[2];
          if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar4 = piStack_44[2];
          if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
          }
        }
        uVar2 = auStack_74._8_4_;
        if (((int *)auStack_74._8_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_74._8_4_ + 4), *(int *)(auStack_74._8_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._8_4_ + 8) * 4))(auStack_74._8_4_);
          iVar4 = *(int *)(uVar2 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_74._0_4_;
        if (((int *)auStack_74._0_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_74._0_4_ + 4), *(int *)(auStack_74._0_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._0_4_ + 8) * 4))(auStack_74._0_4_);
          iVar4 = *(int *)(uVar2 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_88._12_4_;
        if (((int *)auStack_88._12_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
          iVar4 = *(int *)(uVar2 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        if (lStack_60 < 0) {
          unnamed_function_14769(puStack_64);
        }
      }
    }
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  return;
}



/* F9586   WASM index 9586  Address 0x809a1820 */

void unnamed_function_9586(undefined4 param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 in_register_20000014;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined1 (*param1_00) [16];
  undefined4 param4;
  longlong lVar12;
  double dVar13;
  int iVar14;
  undefined1 auStack_3c [11];
  undefined1 uStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 (*pauStack_20) [16];
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 (*pauStack_10) [16];
  undefined4 uStack_c;
  int iStack_8;
  
  pcVar6 = (char *)unnamed_function_7012(param2,0);
  uStack_31 = 0;
  auStack_3c[0] = 0;
  puVar10 = *(undefined8 **)(pcVar6 + 0x10);
  if (*pcVar6 != '\x03') {
    puVar10 = (undefined8 *)auStack_3c;
  }
  if (*(char *)((int)puVar10 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
  }
  else {
    uStack_28 = *(int *)(puVar10 + 1);
    uStack_30 = *puVar10;
  }
  uVar7 = unnamed_function_7012(param2,1);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar13 = unnamed_function_5753(uVar7);
  }
  else {
    lVar12 = unnamed_function_5751(uVar7);
    dVar13 = (double)lVar12;
  }
  iVar9 = unnamed_function_5280(dVar13);
  iVar14 = (int)uStack_28._3_1_;
  iVar8 = uStack_30._4_4_;
  if (-1 < iVar14) {
    iVar8 = iVar14;
  }
  uVar7 = (undefined4)((ulonglong)dVar13 >> 0x20);
  if (iVar8 == 4) {
    piVar11 = (int *)uStack_30;
    if (-1 < iVar14) {
      piVar11 = (int *)&uStack_30;
    }
    if (*piVar11 == 0x646e6573) {
      if (iVar9 == 1) {
        pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_20[1][10] = 0;
        *(undefined8 *)*pauStack_20 = uRam001680a8;
        *(undefined1 (*) [16])(*pauStack_20 + 8) = auRam001680b0;
        *(undefined2 *)(pauStack_20[1] + 8) = uRam001680c0;
        uStack_1c = 0x1a;
        iStack_18 = -0x7fffffe0;
      }
      else if (iVar9 == 2) {
        pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x30);
        pauStack_20[2][7] = 0;
        *pauStack_20 = auRam00168a59;
        auVar2[0xf] = uRam00168a78;
        auVar2._0_15_ = auRam00168a69;
        pauStack_20[1] = auVar2;
        *(ulonglong *)(pauStack_20[1] + 0xf) = CONCAT71(uRam00168a79,uRam00168a78);
        uStack_1c = 0x27;
        iStack_18 = -0x7fffffd0;
      }
      else if (iVar9 == 3) {
        pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_20[1][9] = 0;
        *(undefined8 *)*pauStack_20 = uRam0016d9f3;
        *(undefined1 (*) [16])(*pauStack_20 + 8) = auRam0016d9fb;
        pauStack_20[1][8] = uRam0016da0b;
        uStack_1c = 0x19;
        iStack_18 = -0x7fffffe0;
      }
      else if (iVar9 == 4) {
        pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x80);
        uStack_1c = 0x7b;
        iStack_18 = -0x7fffff80;
        memory_copy(0,0,0x7b,0x168d11,pauStack_20);
        pauStack_20[7][0xb] = 0;
      }
      else if (iVar9 == 5) {
        pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x30);
        pauStack_20[2][4] = 0;
        *pauStack_20 = auRam00169585;
        pauStack_20[1] = auRam00169595;
        *(undefined4 *)pauStack_20[2] = uRam001695a5;
        uStack_1c = 0x24;
        iStack_18 = -0x7fffffd0;
      }
      else if ((((iVar9 == 6) || (iVar9 == 7)) || (iVar9 == 8)) || (iVar9 != 9)) {
        dVar13 = (double)iVar9;
        unnamed_function_5760(&pauStack_10,dVar13);
        in_register_20000014 = (undefined4)((ulonglong)dVar13 >> 0x20);
        puVar10 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&pauStack_10,0,0x16e35b,0x13);
        iStack_18 = *(int *)(puVar10 + 1);
        pauStack_20 = (undefined1 (*) [16])*puVar10;
        uStack_1c = (undefined4)((ulonglong)*puVar10 >> 0x20);
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        if (iStack_8 < 0) {
          unnamed_function_14769(pauStack_10);
        }
      }
      else {
        pauStack_20 = (undefined1 (*) [16])export::_Znwm(0xa0);
        uStack_1c = 0x93;
        iStack_18 = -0x7fffff60;
        memory_copy(0,0,0x93,0x16e36f,pauStack_20);
        pauStack_20[9][3] = 0;
      }
      piVar11 = (int *)unnamed_function_9639();
      if (piVar11 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                  (CONCAT44(uVar7,piVar11),CONCAT44(in_register_20000014,&pauStack_20));
      }
      if (iStack_18 < 0) {
        unnamed_function_14769(pauStack_20);
      }
      goto code_r0x809a1fec;
    }
    if (*piVar11 != 0x6d657469) {
      if (*piVar11 == 0x64616572) {
        dVar13 = (double)iVar9;
        unnamed_function_5760(&pauStack_20,dVar13);
        uVar4 = (undefined4)((ulonglong)dVar13 >> 0x20);
        puVar10 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&pauStack_20,0,0x16ddbe,0xf);
        iStack_8 = *(int *)(puVar10 + 1);
        pauStack_10 = (undefined1 (*) [16])*puVar10;
        uStack_c = (undefined4)((ulonglong)*puVar10 >> 0x20);
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        piVar11 = (int *)unnamed_function_9639();
        if (piVar11 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                    (CONCAT44(uVar7,piVar11),CONCAT44(uVar4,&pauStack_10));
        }
        if (iStack_8 < 0) {
          unnamed_function_14769(pauStack_10);
        }
        if (iStack_18 < 0) {
          unnamed_function_14769(pauStack_20);
        }
      }
      goto code_r0x809a1fec;
    }
  }
  else {
    if (iVar8 == 5) {
      piVar11 = (int *)uStack_30;
      if (-1 < iVar14) {
        piVar11 = (int *)&uStack_30;
      }
      if (*piVar11 == 0x646e6163 && (char)piVar11[1] == 'y') {
        if (iVar9 == 1) {
          pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x30);
          pauStack_10[2][5] = 0;
          *pauStack_10 = auRam0016a088;
          auVar3._13_3_ = uRam0016a0a5;
          auVar3._0_13_ = auRam0016a098;
          pauStack_10[1] = auVar3;
          *(ulonglong *)(pauStack_10[1] + 0xd) = CONCAT53(uRam0016a0a8,uRam0016a0a5);
          uStack_c = 0x25;
          iStack_8 = -0x7fffffd0;
        }
        else {
          if (((iVar9 == 2) || (iVar9 == 3)) || ((iVar9 == 4 || (iVar9 != 5)))) {
            dVar13 = (double)iVar9;
            unnamed_function_5760(&pauStack_20,dVar13);
            uVar4 = (undefined4)((ulonglong)dVar13 >> 0x20);
            puVar10 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&pauStack_20,0,0x16e403,0x12);
            iStack_8 = *(int *)(puVar10 + 1);
            pauStack_10 = (undefined1 (*) [16])*puVar10;
            uStack_c = (undefined4)((ulonglong)*puVar10 >> 0x20);
            *puVar10 = 0;
            *(undefined4 *)(puVar10 + 1) = 0;
            piVar11 = (int *)unnamed_function_9639();
            if (piVar11 != (int *)0x0) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                        (CONCAT44(uVar7,piVar11),CONCAT44(uVar4,&pauStack_10));
            }
            if (iStack_8 < 0) {
              unnamed_function_14769(pauStack_10);
            }
            if (iStack_18 < 0) {
              unnamed_function_14769(pauStack_20);
            }
            goto code_r0x809a1fec;
          }
          pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x50);
          uStack_c = 0x4b;
          iStack_8 = -0x7fffffb0;
          memory_copy(0,0,0x4b,0x16e43e,pauStack_10);
          pauStack_10[4][0xb] = 0;
        }
        piVar11 = (int *)unnamed_function_9639();
        if ((piVar11 == (int *)0x0) ||
           ((**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                      (CONCAT44(uVar7,piVar11),CONCAT44(in_register_20000014,&pauStack_10)),
           iStack_8 < 0)) {
          unnamed_function_14769(pauStack_10);
        }
      }
      goto code_r0x809a1fec;
    }
    if (iVar8 == 6) {
      piVar11 = (int *)uStack_30;
      if (-1 < iVar14) {
        piVar11 = (int *)&uStack_30;
      }
      if (*piVar11 == 0x656c6564 && (short)piVar11[1] == 0x6574) {
        param1_00 = (undefined1 (*) [16])export::_Znwm(0x20);
        param1_00[1][6] = 0;
        auVar1._14_2_ = uRam00152839;
        auVar1._0_14_ = auRam0015282b;
        *param1_00 = auVar1;
        *(ulonglong *)(*param1_00 + 0xe) = CONCAT62(uRam0015283b,uRam00152839);
        uStack_c = 0x16;
        iStack_8 = -0x7fffffe0;
        pauStack_10 = param1_00;
        piVar11 = (int *)unnamed_function_9639();
        if ((piVar11 == (int *)0x0) ||
           ((**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                      (CONCAT44(uVar7,piVar11),CONCAT44(in_register_20000014,&pauStack_10)),
           param1_00 = pauStack_10, iStack_8 < 0)) {
          unnamed_function_14769(param1_00);
        }
      }
      goto code_r0x809a1fec;
    }
    if (iVar8 != 7) goto code_r0x809a1fec;
    piVar11 = (int *)uStack_30;
    if (-1 < iVar14) {
      piVar11 = (int *)&uStack_30;
    }
    if (*piVar11 != 0x6d657469 || *(int *)((int)piVar11 + 3) != 0x6c6c416d) goto code_r0x809a1fec;
  }
  if (iVar9 == 1) {
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauStack_10[2][4] = 0;
    *pauStack_10 = auRam0016a0ae;
    pauStack_10[1] = auRam0016a0be;
    *(undefined4 *)pauStack_10[2] = uRam0016a0ce;
    uStack_c = 0x24;
    iStack_8 = -0x7fffffd0;
  }
  else {
    if ((((iVar9 == 2) || (iVar9 == 3)) || (iVar9 == 4)) || (iVar9 != 5)) {
      uVar4 = 0x16e428;
      if (iVar8 == 4) {
        uVar4 = 0x16e416;
        piVar11 = (int *)uStack_30;
        if (-1 < iVar14) {
          piVar11 = (int *)&uStack_30;
        }
        if (*piVar11 != 0x6d657469) {
          uVar4 = 0x16e428;
        }
      }
      dVar13 = (double)iVar9;
      unnamed_function_5760(&pauStack_20,dVar13);
      uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
      param4 = unnamed_function_14745(uVar4);
      puVar10 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&pauStack_20,0,uVar4,param4);
      iStack_8 = *(int *)(puVar10 + 1);
      pauStack_10 = (undefined1 (*) [16])*puVar10;
      uStack_c = (undefined4)((ulonglong)*puVar10 >> 0x20);
      *puVar10 = 0;
      *(undefined4 *)(puVar10 + 1) = 0;
      piVar11 = (int *)unnamed_function_9639();
      if (piVar11 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                  (CONCAT44(uVar7,piVar11),CONCAT44(uVar5,&pauStack_10));
      }
      if (iStack_8 < 0) {
        unnamed_function_14769(pauStack_10);
      }
      if (iStack_18 < 0) {
        unnamed_function_14769(pauStack_20);
      }
      goto code_r0x809a1fec;
    }
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x50);
    uStack_c = 0x4b;
    iStack_8 = -0x7fffffb0;
    memory_copy(0,0,0x4b,0x16e43e,pauStack_10);
    pauStack_10[4][0xb] = 0;
  }
  piVar11 = (int *)unnamed_function_9639();
  if ((piVar11 == (int *)0x0) ||
     ((**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                (CONCAT44(uVar7,piVar11),CONCAT44(in_register_20000014,&pauStack_10)), iStack_8 < 0)
     ) {
    unnamed_function_14769(pauStack_10);
  }
code_r0x809a1fec:
  if (uStack_28 < 0) {
    unnamed_function_14769((int *)uStack_30);
  }
  return;
}



/* F9587   WASM index 9587  Address 0x809a200f */

void unnamed_function_9587(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 param2_00;
  int iVar2;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar1 = *param1;
  if (iRam001f541c == 0) {
    param2_00 = 0;
  }
  else {
    param2_00 = *(undefined4 *)(iRam001f541c + 0x26c);
  }
  unnamed_function_5385(auStack_28,param2_00,1);
  unnamed_function_240(iVar1 + 0x28,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  iVar1 = *(int *)(iVar1 + 0x58);
  if (iVar1 != 0) {
    unnamed_function_9536(iVar1);
  }
  return;
}



/* F9588   WASM index 9588  Address 0x809a2166 */

undefined4 * unnamed_function_9588(undefined4 param1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined2 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0xa8);
  *(undefined8 *)(puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 0xf) = 7;
  *(undefined1 *)((int)puVar1 + 0xb) = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  puVar1[0xd] = 0;
  *(undefined8 *)(puVar1 + 0xb) = 0;
  *(undefined2 *)(puVar1 + 10) = 1;
  *puVar1 = 0x1cad2c;
  *(uint *)((int)puVar1 + 7) = CONCAT31(uRam00132565,uRam00132561._3_1_);
  puVar1[1] = uRam00132561;
  puVar1[4] = puVar1 + 5;
  puVar1[7] = puVar1 + 8;
  puVar2 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  *(undefined8 *)(puVar1 + 0xf) = 0x800000100000000b;
  puVar1[0xe] = puVar2;
  *(uint *)((int)puVar2 + 7) = CONCAT31(uRam00132565,uRam00132561._3_1_);
  *puVar2 = CONCAT44(uRam00132561,uRam0013255d);
  unnamed_function_9589(puVar1 + 0x12);
  *(undefined8 *)(puVar1 + 0x25) = 0;
  puVar1[0x1f] = 0xffffffff;
  *(undefined2 *)(puVar1 + 0x1e) = 0;
  *(undefined8 *)(puVar1 + 0x1c) = 0;
  puVar1[0x24] = puVar1 + 0x25;
  piVar3 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar3 + 3) = 1;
  *piVar3 = 0x1745a4;
  puVar1[0x28] = piVar3;
  piVar3[1] = 0;
  piVar3[2] = 2;
  puVar1[0x27] = piVar3 + 3;
  puVar4 = (undefined4 *)export::_Znwm(0xc);
  puVar4[2] = piVar3;
  puVar4[1] = piVar3 + 3;
  *puVar4 = puVar1;
  puVar1[0x23] = 0x1cad48;
  puVar1[0x22] = 0x290c;
  puVar1[0x20] = puVar4;
  cStack_15 = '\x05';
  uStack_20 = (undefined2)uRam0012ece4;
  uStack_1e = (undefined1)((uint)uRam0012ece4 >> 0x10);
  uStack_1d = (undefined1)((uint)uRam0012ece4 >> 0x18);
  uStack_1c = uRam0012ece8;
  uStack_1b = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar1 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  *(undefined4 *)(iVar7 + 0x28) = 0x1cad58;
  *(undefined4 *)(iVar7 + 0x24) = 0x290d;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar5 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  cStack_15 = '\x03';
  uStack_20 = uRam00147c10;
  uStack_1e = uRam00147c12;
  uStack_1d = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar1 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  *(undefined4 *)(iVar7 + 0x28) = 0x1cad68;
  *(undefined4 *)(iVar7 + 0x24) = 0x290e;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar5 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  uStack_1c = 0;
  uStack_20 = 0x706f;
  uStack_1e = 0x65;
  uStack_1d = 0x6e;
  cStack_15 = '\x04';
  puVar4 = puVar1 + 4;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae18;
  *(undefined4 *)(iVar7 + 0x24) = 0x290f;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  uStack_18 = 0;
  uStack_20 = 0x6e6f;
  uStack_1e = 0x43;
  uStack_1d = 0x6c;
  uStack_1c = 0x6f;
  uStack_1b = 0x73;
  uStack_1a = 0x65;
  uStack_19 = 100;
  cStack_15 = '\b';
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae28;
  *(undefined4 *)(iVar7 + 0x24) = 0x2910;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  uStack_16 = 0;
  cStack_15 = '\n';
  uStack_20 = (undefined2)uRam001423e5;
  uStack_1e = (undefined1)((ulonglong)uRam001423e5 >> 0x10);
  uStack_1d = (undefined1)((ulonglong)uRam001423e5 >> 0x18);
  uStack_1c = (undefined1)((ulonglong)uRam001423e5 >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam001423e5 >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam001423e5 >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam001423e5 >> 0x38);
  uStack_18 = (undefined1)uRam001423ed;
  uStack_17 = (undefined1)((ushort)uRam001423ed >> 8);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae38;
  *(undefined4 *)(iVar7 + 0x24) = 0x2911;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  cStack_15 = '\a';
  uStack_20 = (undefined2)uRam0014667d;
  uStack_1e = (undefined1)((uint)uRam0014667d >> 0x10);
  uStack_1d = uRam0014667d._3_1_;
  uStack_1c = (undefined1)uRam00146681;
  uStack_1b = (undefined1)((uint3)uRam00146681 >> 8);
  uStack_1a = (undefined1)((uint3)uRam00146681 >> 0x10);
  uStack_19 = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae48;
  *(undefined4 *)(iVar7 + 0x24) = 0x2912;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  puVar2 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  *puVar2 = CONCAT17((undefined1)uRam00137649,uRam00137642);
  *(undefined4 *)((int)puVar2 + 7) = uRam00137649;
  uStack_1c = 0xb;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  uStack_20 = SUB42(puVar2,0);
  uStack_1e = (undefined1)((uint)puVar2 >> 0x10);
  uStack_1d = (undefined1)((uint)puVar2 >> 0x18);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae58;
  *(undefined4 *)(iVar7 + 0x24) = 0x2913;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  puVar2 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  *puVar2 = CONCAT17((undefined1)uRam00131697,uRam00131690);
  *(undefined4 *)((int)puVar2 + 7) = uRam00131697;
  uStack_1c = 0xb;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  uStack_20 = SUB42(puVar2,0);
  uStack_1e = (undefined1)((uint)puVar2 >> 0x10);
  uStack_1d = (undefined1)((uint)puVar2 >> 0x18);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae68;
  *(undefined4 *)(iVar7 + 0x24) = 0x2914;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  uStack_18 = 0;
  uStack_20 = 0x6163;
  uStack_1e = 0x6e;
  uStack_1d = 0x53;
  uStack_1c = 0x74;
  uStack_1b = 0x61;
  uStack_1a = 0x67;
  uStack_19 = 0x65;
  cStack_15 = '\b';
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae78;
  *(undefined4 *)(iVar7 + 0x24) = 0x2915;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  puVar2 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar2 + 0xc) = 0;
  *puVar2 = uRam00145279;
  *(undefined4 *)(puVar2 + 1) = uRam00145281;
  uStack_1c = 0xc;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  uStack_20 = SUB42(puVar2,0);
  uStack_1e = (undefined1)((uint)puVar2 >> 0x10);
  uStack_1d = (undefined1)((uint)puVar2 >> 0x18);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae88;
  *(undefined4 *)(iVar7 + 0x24) = 0x2916;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  cStack_15 = '\x06';
  uStack_20 = (undefined2)uRam0013da38;
  uStack_1e = (undefined1)((uint)uRam0013da38 >> 0x10);
  uStack_1d = (undefined1)((uint)uRam0013da38 >> 0x18);
  uStack_1c = (undefined1)uRam0013da3c;
  uStack_1b = (undefined1)((ushort)uRam0013da3c >> 8);
  uStack_1a = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1cae98;
  *(undefined4 *)(iVar7 + 0x24) = 0x2917;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  cStack_15 = '\x06';
  uStack_20 = (undefined2)uRam0013da67;
  uStack_1e = (undefined1)((uint)uRam0013da67 >> 0x10);
  uStack_1d = (undefined1)((uint)uRam0013da67 >> 0x18);
  uStack_1c = (undefined1)uRam0013da6b;
  uStack_1b = (undefined1)((ushort)uRam0013da6b >> 8);
  uStack_1a = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1caea8;
  *(undefined4 *)(iVar7 + 0x24) = 0x2918;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  puVar2 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar2 + 0xc) = 0;
  *puVar2 = uRam0012ed01;
  *(undefined4 *)(puVar2 + 1) = uRam0012ed09;
  uStack_1c = 0xc;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  uStack_20 = SUB42(puVar2,0);
  uStack_1e = (undefined1)((uint)puVar2 >> 0x10);
  uStack_1d = (undefined1)((uint)puVar2 >> 0x18);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1caeb8;
  *(undefined4 *)(iVar7 + 0x24) = 0x2919;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  cStack_15 = '\a';
  uStack_20 = (undefined2)uRam0012ff30;
  uStack_1e = (undefined1)((uint)uRam0012ff30 >> 0x10);
  uStack_1d = uRam0012ff30._3_1_;
  uStack_1c = (undefined1)uRam0012ff34;
  uStack_1b = (undefined1)((uint3)uRam0012ff34 >> 8);
  uStack_1a = (undefined1)((uint3)uRam0012ff34 >> 0x10);
  uStack_19 = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1caec8;
  *(undefined4 *)(iVar7 + 0x24) = 0x291a;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  puVar2 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  *puVar2 = CONCAT17((undefined1)uRam00140a21,uRam00140a1a);
  *(undefined4 *)((int)puVar2 + 7) = uRam00140a21;
  uStack_1c = 0xb;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  uStack_20 = SUB42(puVar2,0);
  uStack_1e = (undefined1)((uint)puVar2 >> 0x10);
  uStack_1d = (undefined1)((uint)puVar2 >> 0x18);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1caed8;
  *(undefined4 *)(iVar7 + 0x24) = 0x291b;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  cStack_15 = '\a';
  uStack_20 = (undefined2)uRam0013d58c;
  uStack_1e = (undefined1)((uint)uRam0013d58c >> 0x10);
  uStack_1d = uRam0013d58c._3_1_;
  uStack_1c = (undefined1)uRam0013d590;
  uStack_1b = (undefined1)((uint3)uRam0013d590 >> 8);
  uStack_1a = (undefined1)((uint3)uRam0013d590 >> 0x10);
  uStack_19 = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1caee8;
  *(undefined4 *)(iVar7 + 0x24) = 0x291c;
  *(undefined4 **)(iVar7 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  puVar2 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar2 + 0xd) = 0;
  *puVar2 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puVar2 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_1c = 0xd;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  uStack_20 = SUB42(puVar2,0);
  uStack_1e = (undefined1)((uint)puVar2 >> 0x10);
  uStack_1d = (undefined1)((uint)puVar2 >> 0x18);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar7 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar7 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1caef8;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x291d;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  iVar7 = piVar3[2];
  if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return puVar1;
}



/* F9589   WASM index 9589  Address 0x809a2f07 */

void unnamed_function_9589(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_90 = 2;
  auStack_98[0] = 0x142596;
  auStack_88 = ZEXT816(0);
  _auStack_78 = ZEXT816(0);
  uStack_60 = 1;
  uStack_68 = 0x133629;
  auStack_58 = ZEXT816(0);
  _auStack_48 = ZEXT816(0);
  uStack_120 = 2;
  auStack_128[0] = 0x139870;
  auStack_118 = ZEXT816(0);
  _auStack_108 = ZEXT816(0);
  uStack_f0 = 2;
  uStack_f8 = 0x13723c;
  auStack_e8 = ZEXT816(0);
  _auStack_d8 = ZEXT816(0);
  uStack_c4 = 2;
  puStack_c8 = auStack_128;
  uStack_130 = CONCAT44(2,puStack_c8);
  unnamed_function_5756(auStack_c0,&uStack_130);
  uStack_10 = uStack_a0;
  uStack_4 = 3;
  uStack_38 = 0x147192;
  auStack_30 = auStack_c0;
  _auStack_20 = _auStack_b0;
  uStack_a0 = 0;
  puStack_8 = auStack_98;
  uStack_138 = CONCAT44(3,puStack_8);
  _auStack_b0 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_138);
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_88._12_4_;
  if (((int *)auStack_88._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar3 = piStack_cc[1], piStack_cc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_e8._12_4_;
  if (((int *)auStack_e8._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_e8._12_4_ + 4), *(int *)(auStack_e8._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._12_4_ + 8) * 4))(auStack_e8._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar3 = piStack_fc[1], piStack_fc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_118._12_4_;
  if (((int *)auStack_118._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_118._12_4_ + 4), *(int *)(auStack_118._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._12_4_ + 8) * 4))(auStack_118._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F9590   WASM index 9590  Address 0x809a36e2 */

void unnamed_function_9590(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param2 + 0x2c);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    (*param1)[0] = 0;
    return;
  }
  *(undefined8 *)param1[1] = 0;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(double *)(*param1 + 8) = (double)iVar1;
  (*param1)[0] = 2;
  return;
}



/* F9591   WASM index 9591  Address 0x809a3760 */

void unnamed_function_9591(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param2_00;
  int iVar4;
  int *piVar5;
  undefined8 *puStack_f8;
  undefined8 uStack_f4;
  int iStack_ec;
  int iStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_14;
  undefined1 uStack_10;
  char cStack_9;
  undefined8 uStack_8;
  
  uVar1 = 0;
  iVar4 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  uVar2 = unnamed_function_11906(uVar2);
  iVar3 = unnamed_function_9639();
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0x2c) == '\x01')) {
    if (*(int *)(iVar4 + 0x30) == 0) {
      param2_00 = unnamed_function_11163();
      iStack_1c = 0x1743cc;
      uStack_20 = 0x25b3;
      iStack_2c = 0x1743cc;
      uStack_30 = 0x25b4;
      iStack_3c = 0x1743cc;
      uStack_40 = 0x15db;
      iStack_4c = 0x1743cc;
      uStack_50 = 0x25b5;
      iStack_5c = 0x1cadc8;
      uStack_60 = 0x291e;
      iStack_6c = 0x1cadd8;
      uStack_70 = 0x291f;
      iStack_7c = 0x1cadf8;
      uStack_80 = 0x2920;
      iStack_8c = 0x1cadb8;
      uStack_90 = 0x2921;
      iStack_9c = 0x1cae08;
      uStack_a0 = 0x2922;
      iStack_ac = 0x1cada8;
      uStack_b0 = 0x2923;
      iStack_bc = 0x1743cc;
      uStack_c0 = 0x25bc;
      iStack_cc = 0x1743cc;
      uStack_d0 = 0x25bd;
      piStack_dc = (int *)0x1cad88;
      uStack_e0 = 0x2924;
      iStack_ec = 0x1cad78;
      uStack_f4 = CONCAT44(0x2925,(undefined4)uStack_f4);
      uStack_10 = 0;
      uStack_14 = 0x3a766e69;
      cStack_9 = '\x04';
      iStack_e8 = iVar4;
      iStack_b8 = iVar4;
      iStack_a8 = iVar4;
      iStack_98 = iVar4;
      iStack_88 = iVar4;
      iStack_68 = iVar4;
      unnamed_function_11160(&uStack_8,param2_00,7,&uStack_14,&puStack_f8);
      piVar5 = *(int **)(iVar4 + 0x34);
      *(undefined8 *)(iVar4 + 0x30) = uStack_8;
      uStack_8 = 0;
      if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
      }
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(uStack_38);
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(uStack_48);
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uStack_58);
      }
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(iStack_68);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(uStack_78);
      }
      if (*(uint *)(iStack_7c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(iStack_88);
      }
      if (*(uint *)(iStack_8c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(iStack_98);
      }
      if (*(uint *)(iStack_9c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(iStack_a8);
      }
      if (*(uint *)(iStack_ac + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(iStack_b8);
      }
      if (*(uint *)(iStack_bc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(uStack_c8);
      }
      if (*(uint *)(iStack_cc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(uStack_d8);
      }
      if (piStack_dc[1] != 0) {
        (**(code **)((ulonglong)(uint)piStack_dc[1] * 4))(iStack_e8);
      }
      if (*(uint *)(iStack_ec + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(puStack_f8);
      }
      if (cStack_9 < '\0') {
        unnamed_function_14769(uStack_14);
      }
    }
    *(undefined1 *)(iVar4 + 0x29) = 1;
    *(undefined4 *)(iVar4 + 0x2c) = uVar2;
    unnamed_function_9589(&puStack_f8);
    unnamed_function_240(iVar4 + 0x48,&puStack_f8);
    if ((piStack_d4 != (int *)0x0) &&
       (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar3 = piStack_d4[2];
      if ((iVar3 == 0) || (piStack_d4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
      }
    }
    piVar5 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((piStack_e4 != (int *)0x0) &&
       (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar3 = piStack_e4[2];
      if ((iVar3 == 0) || (piStack_e4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
      }
    }
    *(undefined2 *)(iVar4 + 0x78) = 0;
    *(undefined8 *)(iVar4 + 0x70) = 0;
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      unnamed_function_5594(iVar3);
    }
    unnamed_function_11131(*(undefined4 *)(iVar4 + 0x30),1,0);
    unnamed_function_9463(iVar4 + 0x38);
    puStack_f8 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_f8 + 0xc) = 0;
    *puStack_f8 = uRam0013fbf2;
    *(undefined4 *)(puStack_f8 + 1) = uRam0013fbfa;
    uStack_f4 = -0x7fffffeffffffff4;
    unnamed_function_9462(iVar4 + 0x38,&puStack_f8);
    if (uStack_f4 < 0) {
      unnamed_function_14769(puStack_f8);
    }
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F9592   WASM index 9592  Address 0x809a3d4f */

void unnamed_function_9592(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  int iVar1;
  
  param1_00 = *param2;
  *(undefined1 *)(param1_00 + 0x29) = 0;
  if (*(int *)(param1_00 + 0x30) != 0) {
    unnamed_function_11131(*(int *)(param1_00 + 0x30),0,0);
  }
  unnamed_function_9463(param1_00 + 0x38);
  unnamed_function_9617(param1_00);
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar1 != 0) {
    unnamed_function_5594(iVar1);
  }
  iVar1 = *(int *)(param1_00 + 0x2c);
  *(undefined4 *)(param1_00 + 0x2c) = 0;
  if (iVar1 != 0) {
    unnamed_function_9465(iVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9593   WASM index 9593  Address 0x809a3dee */

void unnamed_function_9593(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  uint uVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x142596;
  uStack_10 = 0x500142596;
  param1_00 = unnamed_function_7014(*param2 + 0x48,&uStack_10);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar2 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar2;
  }
  iVar1 = unnamed_function_5280(param1_01);
  *(undefined8 *)(param1 + 0x10) = 0;
  uVar3 = 0x3ff00000;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar3 << 0x20;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9594   WASM index 9594  Address 0x809a3e8c */

void unnamed_function_9594(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  undefined8 uVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar5 = 0;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_9619(uVar1);
  if (iVar2 != 0) {
    uStack_4 = 3;
    uStack_8 = 0x1313df;
    uStack_10 = 0x3001313df;
    uVar5 = 0x3ff0000000000000;
    uVar1 = unnamed_function_7014(uVar1,&uStack_10);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar4;
    }
    uVar3 = unnamed_function_5280(param1_00);
    if ((uVar3 & 0xffff) < 0xb) {
      uVar5 = 0;
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar5;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9595   WASM index 9595  Address 0x809a3f37 */

void unnamed_function_9595(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9596   WASM index 9596  Address 0x809a3f71 */

void unnamed_function_9596(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  uint uVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_9620(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F9597   WASM index 9597  Address 0x809a3fb4 */

void unnamed_function_9597(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_01;
  int param1_02;
  undefined8 uVar4;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = 0;
  param1_02 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  uStack_4 = 6;
  uStack_8 = 0x133629;
  uStack_18 = 0x600133629;
  uVar1 = unnamed_function_7014(param1_02 + 0x48,&uStack_18);
  iVar2 = unnamed_function_5754(uVar1);
  if ((iVar2 != 0) && (iVar2 = unnamed_function_5754(param1_00), iVar2 != 0)) {
    uStack_c = 9;
    uStack_10 = 0x137d8e;
    uStack_20 = 0x900137d8e;
    uVar1 = unnamed_function_7014(param1_00,&uStack_20);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_01 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_01 = (double)lVar3;
    }
    iVar2 = unnamed_function_5280(param1_01);
    if (iVar2 == 1) {
      uVar4 = 0x3ff0000000000000;
      iVar2 = unnamed_function_9620(param1_02,param1_00);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar4;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9598   WASM index 9598  Address 0x809a40a1 */

void unnamed_function_9598(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 param2_00;
  double dVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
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
  
  iVar7 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  uStack_4 = 4;
  uStack_8 = 0x147192;
  uStack_48 = 0x400147192;
  uVar3 = unnamed_function_7014(iVar7 + 0x48,&uStack_48);
  uStack_c = 6;
  uStack_10 = 0x133629;
  uStack_50 = 0x600133629;
  uVar1 = 0x3ff0000000000000;
  uVar4 = unnamed_function_7014(iVar7 + 0x48,&uStack_50);
  iVar7 = unnamed_function_5754(uVar4);
  if (iVar7 != 0) {
    uStack_14 = 3;
    uStack_18 = 0x139870;
    uStack_58 = 0x300139870;
    uVar4 = unnamed_function_7014(uVar3,&uStack_58);
    iVar7 = unnamed_function_5749(uVar4);
    if (iVar7 == 0) {
      dVar5 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      dVar5 = (double)lVar6;
    }
    iVar7 = unnamed_function_5280(dVar5);
    if (iVar7 != 0) {
      uStack_1c = 2;
      uStack_20 = 0x146670;
      uStack_60 = 0x200146670;
      uVar4 = unnamed_function_7014(uVar2,&uStack_60);
      uStack_24 = 3;
      uStack_28 = 0x139870;
      uStack_68 = 0x300139870;
      param2_00 = unnamed_function_7014(uVar3,&uStack_68);
      iVar7 = unnamed_function_5759(uVar4,param2_00);
      if (iVar7 != 0) {
        uVar1 = 0x4000000000000000;
        goto code_r0x809a4260;
      }
    }
    uStack_2c = 5;
    uStack_30 = 0x13723c;
    uStack_70 = 0x50013723c;
    uVar4 = unnamed_function_7014(uVar3,&uStack_70);
    iVar7 = unnamed_function_5749(uVar4);
    if (iVar7 == 0) {
      dVar5 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      dVar5 = (double)lVar6;
    }
    iVar7 = unnamed_function_5280(dVar5);
    if (iVar7 != 0) {
      uStack_34 = 2;
      uStack_38 = 0x146670;
      uStack_78 = 0x200146670;
      uVar2 = unnamed_function_7014(uVar2,&uStack_78);
      uStack_3c = 5;
      uStack_40 = 0x13723c;
      uStack_80 = 0x50013723c;
      uVar3 = unnamed_function_7014(uVar3,&uStack_80);
      iVar7 = unnamed_function_5759(uVar2,uVar3);
      if (iVar7 != 0) {
        uVar1 = 0x4008000000000000;
      }
    }
  }
code_r0x809a4260:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9599   WASM index 9599  Address 0x809a4298 */

void unnamed_function_9599(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  longlong lVar9;
  int iVar10;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = *param2;
  uVar3 = unnamed_function_7012(param3,0);
  uVar4 = unnamed_function_7012(param3,1);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  iVar6 = unnamed_function_5754(uVar3);
  if (((iVar6 != 0) && (*(char *)(iVar10 + 0x29) == '\x01')) && (*(int *)(iVar10 + 0x30) != 0)) {
    uStack_4 = 9;
    uStack_8 = 0x137d8e;
    uStack_c0 = 0x900137d8e;
    uVar4 = unnamed_function_7014(uVar3,&uStack_c0);
    iVar6 = unnamed_function_5749(uVar4);
    if (iVar6 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar9 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar9;
    }
    iVar6 = unnamed_function_5280(dVar8);
    if (iVar6 == 0) {
      iVar6 = unnamed_function_9619(uVar3);
      if (iVar6 != 0) {
        iVar6 = unnamed_function_9619(uVar3);
        if (iVar6 != 0) {
          uStack_a4 = 3;
          uStack_a8 = 0x1313df;
          uStack_e0 = 0x3001313df;
          uVar4 = unnamed_function_7014(uVar3,&uStack_e0);
          iVar6 = unnamed_function_5749(uVar4);
          if (iVar6 == 0) {
            dVar8 = unnamed_function_5753(uVar4);
          }
          else {
            lVar9 = unnamed_function_5751(uVar4);
            dVar8 = (double)lVar9;
          }
          uVar7 = unnamed_function_5280(dVar8);
          if (10 < (uVar7 & 0xffff)) goto code_r0x809a4c5b;
        }
        uStack_ac = 4;
        puStack_b0 = (undefined4 *)0x1314fc;
        uVar4 = *(undefined4 *)(iVar10 + 0x30);
        cStack_9 = '\x05';
        uStack_f = 0;
        uStack_14 = uRam00144e40;
        uStack_10 = uRam00144e44;
        uStack_e8 = 0x4001314fc;
        uStack_90 = 0;
        dStack_98 = (double)iVar5;
        uStack_a0 = 2;
        uStack_a8 = 0x136f05;
        _auStack_88 = ZEXT816(0);
        uVar3 = unnamed_function_7014(uVar3,&uStack_e8);
        iVar5 = unnamed_function_5749(uVar3);
        if (iVar5 == 0) {
          dVar8 = unnamed_function_5753(uVar3);
        }
        else {
          lVar9 = unnamed_function_5751(uVar3);
          dVar8 = (double)lVar9;
        }
        iVar5 = unnamed_function_5280(dVar8);
        uStack_44 = 2;
        uStack_60 = 0;
        uStack_70 = 2;
        uStack_78 = 0x138509;
        _auStack_58 = ZEXT816(0);
        dStack_68 = (double)iVar5;
        puStack_48 = &uStack_a8;
        uStack_f0 = CONCAT44(2,puStack_48);
        uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
        unnamed_function_5756(auStack_40,&uStack_f0);
        unnamed_function_11121(uVar4,&uStack_14,auStack_40);
        if ((piStack_1c != (int *)0x0) &&
           (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_1c[2];
          if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_24[2];
          if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_24);
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_2c[2];
          if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_58._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_60._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_88._4_4_;
        if (((int *)auStack_88._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_88._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,uStack_90._4_4_));
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        if (cStack_9 < '\0') {
          unnamed_function_14769(uStack_14);
        }
      }
    }
    else {
      uStack_44 = 9;
      puStack_48 = (undefined4 *)0x137d8e;
      uStack_c8 = 0x900137d8e;
      uVar4 = unnamed_function_7014(uVar3,&uStack_c8);
      iVar6 = unnamed_function_5749(uVar4);
      if (iVar6 == 0) {
        dVar8 = unnamed_function_5753(uVar4);
      }
      else {
        lVar9 = unnamed_function_5751(uVar4);
        dVar8 = (double)lVar9;
      }
      iVar6 = unnamed_function_5280(dVar8);
      if (iVar6 == 1) {
        uStack_b4 = 4;
        uStack_b8 = 0x1314fc;
        uVar4 = *(undefined4 *)(iVar10 + 0x30);
        cStack_9 = '\x05';
        uStack_f = 0;
        uStack_14 = uRam00144e40;
        uStack_10 = uRam00144e44;
        uStack_d0 = 0x4001314fc;
        uStack_90 = 0;
        dStack_98 = (double)iVar5;
        uStack_a0 = 2;
        uStack_a8 = 0x136f05;
        _auStack_88 = ZEXT816(0);
        uVar3 = unnamed_function_7014(uVar3,&uStack_d0);
        iVar5 = unnamed_function_5749(uVar3);
        if (iVar5 == 0) {
          dVar8 = unnamed_function_5753(uVar3);
        }
        else {
          lVar9 = unnamed_function_5751(uVar3);
          dVar8 = (double)lVar9;
        }
        iVar5 = unnamed_function_5280(dVar8);
        uStack_ac = 2;
        uStack_60 = 0;
        uStack_70 = 2;
        uStack_78 = 0x148168;
        _auStack_58 = ZEXT816(0);
        dStack_68 = (double)iVar5;
        puStack_b0 = &uStack_a8;
        uStack_d8 = CONCAT44(2,puStack_b0);
        uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
        unnamed_function_5756(auStack_40,&uStack_d8);
        unnamed_function_11121(uVar4,&uStack_14,auStack_40);
        if ((piStack_1c != (int *)0x0) &&
           (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_1c[2];
          if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_24[2];
          if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_24);
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piStack_2c[2];
          if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_58._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_60._4_4_;
        if ((uStack_60._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_60._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_88._4_4_;
        if (((int *)auStack_88._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_88._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar5 = *(int *)(uVar4 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,uStack_90._4_4_));
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        if (cStack_9 < '\0') {
          unnamed_function_14769(uStack_14);
        }
      }
    }
  }
code_r0x809a4c5b:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}


