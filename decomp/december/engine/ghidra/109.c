
/* F10900   WASM index 10900  Address 0x80b4a672 */

void unnamed_function_10900(ulonglong *param1,undefined8 *param2)

{
  bool bVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;
  undefined8 ***pppuVar5;
  undefined8 ****ppppuVar6;
  ulonglong *puVar7;
  char *pcVar8;
  undefined8 ***pppuVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 ****ppppuVar14;
  int iVar15;
  int iVar16;
  undefined8 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((iRam001de61c < 0) || (iRam001de614 <= iRam001de61c)) {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    uStack_8 = uStack_8 & 0xffffff;
  }
  else {
    puVar7 = (ulonglong *)(iRam001de610 + iRam001de61c * 0xc);
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      uStack_8 = (uint)puVar7[1];
      uStack_10 = *puVar7;
    }
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769((int)*param1);
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  if ((iRam001de66c < 0) || (iRam001de664 <= iRam001de66c)) {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    uStack_8 = uStack_8 & 0xffffff;
  }
  else {
    puVar7 = (ulonglong *)(iRam001de660 + iRam001de66c * 0xc);
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      uStack_8 = (uint)puVar7[1];
      uStack_10 = *puVar7;
    }
  }
  if ((iRam001de6bc < 0) || (iRam001de6b4 <= iRam001de6bc)) {
    uStack_20 = uStack_20 & 0xffffffffffffff00;
    uStack_18 = uStack_18 & 0xffffff;
  }
  else {
    puVar7 = (ulonglong *)(iRam001de6b0 + iRam001de6bc * 0xc);
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,(int)*puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      uStack_18 = (uint)puVar7[1];
      uStack_20 = *puVar7;
    }
  }
  bVar1 = uStack_8._3_1_ < 0;
  iVar15 = uStack_10._4_4_;
  if (!bVar1) {
    iVar15 = (int)uStack_8._3_1_;
  }
  if (iVar15 == 1) {
    pcVar4 = (char *)uStack_10;
    pcVar8 = (char *)uStack_10;
    if (!bVar1) {
      pcVar8 = (char *)&uStack_10;
    }
    if (*pcVar8 == ' ') {
      if (bVar1) {
        uStack_10 = uStack_10 & 0xffffffff;
      }
      else {
        uStack_8 = uStack_8 & 0xffffff;
        pcVar4 = (char *)&uStack_10;
      }
      *pcVar4 = '\0';
    }
  }
  bVar1 = uStack_18._3_1_ < 0;
  iVar15 = uStack_20._4_4_;
  if (!bVar1) {
    iVar15 = (int)uStack_18._3_1_;
  }
  if (iVar15 == 1) {
    pppuVar5 = (undefined8 ***)(undefined8 ****)uStack_20;
    pppuVar9 = (undefined8 ***)(undefined8 ****)uStack_20;
    if (!bVar1) {
      pppuVar9 = (undefined8 ***)&uStack_20;
    }
    if (*(char *)pppuVar9 == ' ') {
      if (bVar1) {
        uStack_20 = uStack_20 & 0xffffffff;
      }
      else {
        uStack_18 = uStack_18 & 0xffffff;
        pppuVar5 = (undefined8 ***)&uStack_20;
      }
      *(char *)pppuVar5 = '\0';
    }
  }
  iVar15 = (int)uStack_8._3_1_;
  puVar10 = (undefined8 *)(char *)uStack_10;
  if (-1 < iVar15) {
    puVar10 = &uStack_10;
  }
  iVar16 = uStack_10._4_4_;
  if (-1 < iVar15) {
    iVar16 = iVar15;
  }
  iVar15 = unnamed_function_14742(puVar10,0x20,iVar16);
  if ((iVar16 == 0) || (iVar15 != 0 && iVar15 - (int)puVar10 != -1)) {
    unnamed_function_10902(&pppuStack_2c,&uStack_20,1);
  }
  else {
    unnamed_function_10902(&pppuStack_2c,&uStack_20,0);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 ****)uStack_20);
  }
  ppppuVar14 = (undefined8 ****)pppuStack_2c;
  uStack_18 = uStack_24;
  uVar2 = uStack_18;
  uStack_20._0_4_ = (undefined8 ****)pppuStack_2c;
  uStack_18._3_1_ = (char)((uint)uStack_24 >> 0x18);
  cVar3 = uStack_18._3_1_;
  uVar13 = (uint)uStack_18._3_1_;
  uVar11 = uStack_28;
  if (-1 < (int)uVar13) {
    uVar11 = uVar13;
  }
  iVar16 = (int)uStack_8._3_1_;
  iVar15 = uStack_10._4_4_;
  if (-1 < iVar16) {
    iVar15 = iVar16;
  }
  uVar12 = uVar11 + iVar15;
  uStack_18 = uVar2;
  if (uVar12 < 0x7fffffef) {
    puVar10 = (undefined8 *)(char *)uStack_10;
    if (uVar12 < 0xb) {
      uStack_24 = CONCAT13((char)uVar12,(undefined3)uStack_24);
      ppppuVar6 = &pppuStack_2c;
    }
    else {
      ppppuVar6 = (undefined8 ****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_24 = (uVar12 & 0x7ffffff0) + 0x80000010;
      pppuStack_2c = (undefined8 ***)ppppuVar6;
      uStack_28 = uVar12;
    }
    if (iVar15 != 0) {
      if (-1 < iVar16) {
        puVar10 = &uStack_10;
      }
      memory_copy(0,0,iVar15,puVar10,ppppuVar6);
    }
    if (uVar11 != 0) {
      if (-1 < (int)uVar13) {
        ppppuVar14 = (undefined8 ****)&uStack_20;
      }
      memory_copy(0,0,uVar11,ppppuVar14,(int)ppppuVar6 + iVar15);
    }
    *(undefined1 *)((int)ppppuVar6 + iVar15 + uVar11) = 0;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param2);
      cVar3 = uStack_18._3_1_;
    }
    *(int *)(param2 + 1) = uStack_24;
    *param2 = CONCAT44(uStack_28,pppuStack_2c);
    if (cVar3 < '\0') {
      unnamed_function_14769((undefined8 ****)uStack_20);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((char *)uStack_10);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10901   WASM index 10901  Address 0x80b4aa90 */

void unnamed_function_10901(undefined4 param1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(param1);
  if (uVar2 < 0x7fffffef) {
    puVar4 = puVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar4;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param1,puVar3);
    }
    *(undefined1 *)(uVar2 + (int)puVar3) = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_58 = 5;
    puStack_34 = (undefined4 *)export::_Znwm(0x18);
    puStack_34[5] = 0;
    *puStack_34 = 0x174360;
    *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
    uStack_4 = 4;
    uStack_8 = 0x130738;
    uStack_30 = 3;
    auStack_18 = ZEXT816(0);
    uStack_28 = 0;
    puStack_38 = puStack_34 + 3;
    uStack_80 = 0;
    uStack_60 = 0x400130738;
    uStack_88 = CONCAT71(uStack_2f,3);
    uStack_78 = CONCAT44(puVar1,puVar4);
    uStack_70 = 0;
    uStack_68 = 0;
    puStack_20 = puVar4;
    puStack_1c = puVar1;
    unnamed_function_7016(&uStack_58,&uStack_60,&uStack_88);
    uStack_b0 = CONCAT71(uStack_57,uStack_58);
    auStack_a8._8_8_ = uStack_48;
    auStack_a8._0_8_ = uStack_50;
    auStack_98._8_4_ = puStack_38;
    auStack_98._0_8_ = uStack_40;
    auStack_98._12_4_ = puStack_34;
    unnamed_function_10972(0x147d79,0x144e53,&uStack_b0);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10902   WASM index 10902  Address 0x80b4ac70 */

void unnamed_function_10902(ulonglong *param1,ulonglong *param2,int param3)

{
  byte bVar1;
  bool bVar2;
  undefined4 ****ppppuVar3;
  ulonglong *puVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  bVar2 = -1 < (char)*(byte *)((int)param2 + 0xb);
  uVar6 = *(uint *)((int)param2 + 4);
  if (bVar2) {
    uVar6 = (int)(char)*(byte *)((int)param2 + 0xb);
  }
  if (uVar6 == 0) {
    if (bVar2) {
      *(int *)(param1 + 1) = (int)param2[1];
      *param1 = *param2;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,(int)*param2,*(uint *)((int)param2 + 4));
    }
  }
  else {
    puVar4 = *(ulonglong **)param2;
    if (bVar2) {
      puVar4 = param2;
    }
    bVar1 = (byte)*puVar4;
    if (param3 == 0) {
      bVar7 = bVar1 | 0x20;
      if (0x19 < (byte)(bVar1 + 0xbf)) {
        bVar7 = bVar1;
      }
    }
    else {
      bVar7 = bVar1 - 0x20;
      if (0x19 < (byte)(bVar1 + 0x9f)) {
        bVar7 = bVar1;
      }
    }
    uStack_10 = CONCAT71((int7)(uStack_10 >> 8),bVar7) & 0xffffffffffff00ff;
    uStack_8 = CONCAT13(1,(undefined3)uStack_8);
    uVar5 = uVar6 - 1;
    if (0x7fffffee < uVar5) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar6 < 0xc) {
      uStack_14 = CONCAT13((char)uVar5,(undefined3)uStack_14);
      ppppuVar3 = &pppuStack_1c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar5 & 0x7ffffff0) + 0x80000010;
      pppuStack_1c = ppppuVar3;
      uStack_18 = uVar5;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,(byte *)((int)puVar4 + 1),ppppuVar3);
    }
    *(undefined1 *)(uVar5 + (int)ppppuVar3) = 0;
    uVar6 = uStack_18;
    ppppuVar3 = (undefined4 ****)pppuStack_1c;
    if (-1 < uStack_14._3_1_) {
      uVar6 = (int)uStack_14._3_1_;
      ppppuVar3 = &pppuStack_1c;
    }
    if (uVar6 < 10) {
      if (uVar6 != 0) {
        if (uVar6 != 0) {
          memory_copy(0,0,uVar6,ppppuVar3,(uint)&uStack_10 | 1);
        }
        if (uStack_8 < 0) {
          uStack_10 = CONCAT44(uVar6 + 1,(undefined4)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)(uVar6 + 1),(undefined3)uStack_8);
        }
        *(undefined1 *)((int)&uStack_10 + uVar6 + 1) = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,10,uVar6 - 9,1,1,0,uVar6,ppppuVar3);
    }
    *(int *)(param1 + 1) = uStack_8;
    *param1 = uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    if ((uStack_14._3_1_ < '\0') && (unnamed_function_14769(pppuStack_1c), uStack_8 < 0)) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F10903   WASM index 10903  Address 0x80b4ae8c */

void unnamed_function_10903(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f3be8;
  if ((piRam001f3be8 != (int *)0x0) &&
     (iVar2 = piRam001f3be8[1], piRam001f3be8[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10904_ui_nc_enter   WASM index 10904  Address 0x80b4aeea */

void unnamed_function_10904(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  double param1_00;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  char *pcStack_74;
  int *piStack_70;
  undefined4 *apuStack_6c [2];
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  
  unnamed_function_10906();
  piVar2 = (int *)export::_Znwm(0x28);
  *(undefined1 (*) [16])(piVar2 + 6) = ZEXT816(0);
  piVar2[4] = 0;
  piVar2[5] = 0;
  *piVar2 = 0x1cde70;
  piVar2[1] = 1;
  piVar2[2] = 0;
  piVar2[6] = 0;
  piVar6 = piRam001f3be8;
  piVar2[7] = -0x40100000;
  piVar10 = piVar2 + 4;
  piRam001f3be4 = piVar10;
  piVar7 = piVar2;
  if ((piRam001f3be8 != (int *)0x0) &&
     (iVar4 = piRam001f3be8[1], piVar7 = piRam001f3be8 + 1, piRam001f3be8 = piVar2,
     *piVar7 = iVar4 + -1, piVar7 = piRam001f3be8, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(CONCAT44(in_register_20000004,piVar6));
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, piVar7 = piRam001f3be8, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      piVar7 = piRam001f3be8;
    }
  }
  piRam001f3be8 = piVar7;
  uStack_34 = 4;
  uStack_38 = 0x1314fc;
  uStack_a0 = 0x4001314fc;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_a0);
  param1_00 = *(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    param1_00 = 0.0;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uVar15 = (undefined4)((ulonglong)param1_00 >> 0x20);
  *piVar10 = iVar4;
  unnamed_function_10939();
  pauVar5 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar5[1][4] = 0;
  *pauVar5 = auRam0016a83b;
  *(undefined4 *)pauVar5[1] = uRam0016a84b;
  auStack_30._0_12_ = ZEXT812(0x8000002000000014) << 0x20;
  auStack_30._0_4_ = pauVar5;
  unnamed_function_10806(auStack_30);
  if (auStack_30[0xb] < '\0') {
    unnamed_function_14769(auStack_30._0_4_);
  }
  piVar6 = (int *)export::_Znwm(0x10);
  piVar6[3] = 2;
  *piVar6 = 0x179c70;
  piVar6[1] = 0;
  piVar6[2] = 0;
  piVar7 = (int *)export::_Znwm(0x18);
  piVar7[3] = 0;
  piVar7[4] = 0;
  *piVar7 = 0x174328;
  piVar7[1] = 1;
  piVar7[2] = 0;
  piVar7[5] = 0;
  piVar2[1] = piVar2[1] + 1;
  piVar6[1] = piVar6[1] + 1;
  if (cRam001efc98 == '\0') {
    uStack_a4 = 0x25d;
    uStack_a8 = 0x14b981;
    uStack_b0 = 0x25d0014b981;
    unnamed_function_7018(0x1efc70,&uStack_b0,0);
    unnamed_function_14685(0x24f9);
    cRam001efc98 = '\x01';
  }
  unnamed_function_10947(&iStack_5c,0x1efc70);
  uVar8 = unnamed_function_10507();
  unnamed_function_10948(&iStack_50,&iStack_5c,uVar8);
  uVar8 = unnamed_function_10945();
  unnamed_function_10948(&iStack_44,&iStack_50,uVar8);
  iVar4 = iStack_50;
  if (iStack_50 != 0) {
    if (iStack_4c != 0) {
      iVar13 = iStack_4c * 0xc;
      do {
        iVar14 = iVar13 + iVar4;
        if (*(char *)(iVar14 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
        }
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != 0);
    }
    iStack_4c = (iVar4 - iStack_50) / 0xc;
    unnamed_function_14769(iStack_50);
  }
  iVar4 = iStack_5c;
  if (iStack_5c != 0) {
    if (iStack_58 != 0) {
      iVar13 = iStack_58 * 0xc;
      do {
        iVar14 = iVar13 + iVar4;
        if (*(char *)(iVar14 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
        }
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != 0);
    }
    iStack_58 = (iVar4 - iStack_5c) / 0xc;
    unnamed_function_14769(iStack_5c);
  }
  piVar2[1] = piVar2[1] + 1;
  piVar6[1] = piVar6[1] + 1;
  piVar7[1] = piVar7[1] + 1;
  iStack_60 = 0x1cdee4;
  uStack_64 = 0x2d7d;
  apuStack_6c[0] = (undefined4 *)export::_Znwm(0x18);
  apuStack_6c[0][5] = piVar7;
  piVar11 = piVar7 + 3;
  apuStack_6c[0][4] = piVar11;
  apuStack_6c[0][3] = piVar6;
  piVar12 = piVar6 + 3;
  apuStack_6c[0][2] = piVar12;
  apuStack_6c[0][1] = piVar2;
  *apuStack_6c[0] = piVar10;
  unnamed_function_10958(&iStack_44,1,apuStack_6c);
  if (*(uint *)(iStack_60 + 4) != 0) {
    uVar1 = CONCAT44(uVar15,apuStack_6c[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_60 + 4) * 4))(uVar1);
    uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  unnamed_function_4455(&pcStack_74);
  piVar2[1] = piVar2[1] + 1;
  piVar6[1] = piVar6[1] + 1;
  piVar7[1] = piVar7[1] + 1;
  iStack_7c = 0x1cdef4;
  uStack_80 = 0x2d7e;
  puStack_88 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_74;
  puStack_88[5] = piVar7;
  puStack_88[4] = piVar11;
  puStack_88[3] = piVar6;
  puStack_88[2] = piVar12;
  puStack_88[1] = piVar2;
  *puStack_88 = piVar10;
  if (*pcStack_74 == '\x01') {
    if (pcStack_74[1] == '\0') {
      unnamed_function_10909(puStack_88);
    }
  }
  else {
    if (*(int *)(pcStack_74 + 0x40) == *(int *)(pcStack_74 + 0x44)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_74 + 0x3c,&puStack_88);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_74 + 0x3c) + *(int *)(pcStack_74 + 0x40) * 0x10);
      *puVar9 = CONCAT44(uStack_84,puStack_88);
      *(undefined4 *)(puVar9 + 1) = uStack_80;
      *(int *)((int)puVar9 + 0xc) = iStack_7c;
      if (*(int *)(iStack_7c + 4) != 0) {
        uStack_80 = 0;
        iStack_7c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar9 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  piVar2[1] = piVar2[1] + 1;
  piVar6[1] = piVar6[1] + 2;
  piVar7[1] = piVar7[1] + 2;
  iStack_8c = 0x1cdf04;
  uStack_90 = 0x2d7f;
  puStack_98 = (undefined4 *)export::_Znwm(0x28);
  puStack_98[3] = piVar6;
  puStack_98[2] = piVar12;
  puStack_98[1] = piVar2;
  *puStack_98 = piVar10;
  puStack_98[7] = piVar7;
  puStack_98[6] = piVar11;
  puStack_98[5] = piVar7;
  puStack_98[4] = piVar11;
  puStack_98[9] = piVar6;
  puStack_98[8] = piVar12;
  auStack_30 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  uStack_10 = 0;
  uVar1 = CONCAT44(uVar15,auStack_30);
  unnamed_function_3025(auStack_30);
  uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
  if (*pcStack_74 == '\x01') {
    if (pcStack_74[1] == '\x01') {
      uVar1 = CONCAT44(uVar15,&puStack_98);
      (**(code **)((ulonglong)uStack_90 * 4))(uVar1,pcStack_74 + 0x30);
    }
  }
  else {
    if (*(int *)(pcStack_74 + 0x4c) == *(int *)(pcStack_74 + 0x50)) {
      uVar1 = CONCAT44(uVar15,pcStack_74 + 0x48);
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_74 + 0x48,&puStack_98);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_74 + 0x48) + *(int *)(pcStack_74 + 0x4c) * 0x10);
      *puVar9 = CONCAT44(uStack_94,puStack_98);
      *(uint *)(puVar9 + 1) = uStack_90;
      *(int *)((int)puVar9 + 0xc) = iStack_8c;
      if (*(int *)(iStack_8c + 4) != 0) {
        uStack_90 = 0;
        iStack_8c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_74 + 0x4c) = (int)puVar9 - *(int *)(pcStack_74 + 0x48) >> 4;
  }
  if (*(uint *)(iStack_8c + 4) != 0) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),puStack_98);
    (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(uVar1);
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),puStack_88);
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(uVar1);
  }
  if ((piStack_70 != (int *)0x0) && (iVar4 = piStack_70[1], piStack_70[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_70);
    (**(code **)((ulonglong)*(uint *)(*piStack_70 + 8) * 4))(uVar1);
    iVar4 = piStack_70[2];
    if ((iVar4 == 0) || (piStack_70[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_70);
      (**(code **)((ulonglong)*(uint *)(*piStack_70 + 0x10) * 4))(uVar1);
    }
  }
  iVar4 = iStack_44;
  uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
  if (iStack_44 != 0) {
    if (iStack_40 != 0) {
      iVar13 = iStack_40 * 0xc;
      do {
        iVar14 = iVar13 + iVar4;
        if (*(char *)(iVar14 + -1) < '\0') {
          uVar15 = *(undefined4 *)(iVar14 + -0xc);
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uVar15);
          unnamed_function_14769(uVar15);
        }
        uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != 0);
    }
    iStack_40 = (iVar4 - iStack_44) / 0xc;
    unnamed_function_14769(iStack_44);
  }
  iVar4 = piVar7[1];
  piVar7[1] = iVar4 + -1;
  if (iVar4 == 0) {
    uVar1 = CONCAT44(uVar15,piVar7);
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
    uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar15,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar4 = piVar6[1];
  piVar6[1] = iVar4 + -1;
  if (iVar4 == 0) {
    uVar1 = CONCAT44(uVar15,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar1);
    uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar15,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
      uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar4 = piVar2[1];
  piVar2[1] = iVar4 + -1;
  if (iVar4 == 0) {
    uVar1 = CONCAT44(uVar15,piVar2);
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar1);
    uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar15,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar1);
      uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar4 = piVar7[1];
  piVar7[1] = iVar4 + -1;
  if (iVar4 == 0) {
    uVar1 = CONCAT44(uVar15,piVar7);
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
    uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar15,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar4 = piVar6[1];
  piVar6[1] = iVar4 + -1;
  if (iVar4 == 0) {
    uVar1 = CONCAT44(uVar15,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar1);
    uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar15,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
      uVar15 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar4 = piVar2[1];
  piVar2[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(CONCAT44(uVar15,piVar2));
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10905_ui_nc_leave   WASM index 10905  Address 0x80b4b837 */

void unnamed_function_10905(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10906();
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10906   WASM index 10906  Address 0x80b4b876 */

void unnamed_function_10906(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  int *piStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  undefined2 uStack_60;
  short sStack_5e;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar2 = piRam001f3be8;
  iVar5 = iRam001f3be4;
  if (piRam001f3be8 != (int *)0x0) {
    piRam001f3be8[1] = piRam001f3be8[1] + 1;
  }
  if (iVar5 != 0) {
    *(undefined1 *)(iVar5 + 4) = 1;
    iStack_4 = 0x1743cc;
    uStack_8 = 0x12a;
    uVar1 = (uint)uStack_90 >> 0x10;
    uStack_90 = CONCAT22((ushort)uVar1 & 0xff00,0x636e);
    auStack_88[3] = 2;
    unnamed_function_10956(&uStack_90,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    if (auStack_88[3] < '\0') {
      unnamed_function_14769(uStack_90);
    }
    iStack_14 = 0x1743cc;
    uStack_18 = 0x1d5;
    auStack_88[3] = 5;
    uStack_8b = 0;
    uStack_90 = uRam00147d79;
    uStack_8c = uRam00147d7d;
    unnamed_function_10970(&uStack_90,auStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    if (auStack_88[3] < '\0') {
      unnamed_function_14769(uStack_90);
    }
    iStack_24 = 0x1743cc;
    uStack_28 = 0x8a4;
    unnamed_function_10943(auStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(auStack_30[0]);
    }
    if (*(int *)(iVar5 + 0x10) != 0) {
      unnamed_function_10518(*(int *)(iVar5 + 0x10));
    }
    if (*(char *)(iVar5 + 5) == '\x01') {
      sStack_5e = 0xa00;
      uStack_68 = uRam00145448;
      uStack_60 = uRam00145450;
      uStack_78 = 0;
      auStack_88 = ZEXT216(0);
      uStack_90 = CONCAT31(uStack_90._1_3_,5);
      piStack_6c = (int *)export::_Znwm(0x18);
      piStack_6c[5] = 0;
      *piStack_6c = 0x174360;
      *(undefined1 (*) [16])(piStack_6c + 1) = ZEXT216(0);
      piStack_70 = piStack_6c + 3;
      unnamed_function_10969(auStack_58,&uStack_68,&uStack_90);
      if ((piStack_34 != (int *)0x0) &&
         (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar5 = piStack_34[2];
        if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar5 = piStack_3c[2];
        if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar5 = piStack_44[2];
        if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      piVar3 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar4 = auStack_88._12_4_;
      if (((int *)auStack_88._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
        iVar5 = *(int *)(uVar4 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      if (sStack_5e < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
    }
    unnamed_function_10960();
    piVar3 = piRam001f3be8;
    iRam001f3be4 = 0;
    piRam001f3be8 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F10907   WASM index 10907  Address 0x80b4bd55 */

void unnamed_function_10907(undefined4 *param1)

{
  unnamed_function_10909(*param1);
  return;
}



/* F10908   WASM index 10908  Address 0x80b4bd60 */

void unnamed_function_10908(undefined4 *param1,undefined4 param2)

{
  unnamed_function_10909(*param1);
  return;
}



/* F10909   WASM index 10909  Address 0x80b4bd6c */

void unnamed_function_10909(int *param1)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  int *piVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  int iStack_1e8;
  int *apiStack_1e0 [2];
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 auStack_1d0 [2];
  undefined4 uStack_1c8;
  int iStack_1c4;
  int *apiStack_1c0 [2];
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 auStack_1b0 [2];
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined1 auStack_1a0 [20];
  int *piStack_18c;
  int *piStack_184;
  int *piStack_17c;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 auStack_ac [2];
  char cStack_a1;
  undefined8 uStack_a0;
  undefined2 uStack_98;
  undefined2 uStack_96;
  
  iVar8 = *(int *)param1[2];
  if ((0 < iVar8) && (*(int *)param1[2] = iVar8 + -1, iVar8 == 1)) {
    unnamed_function_10814();
    iVar9 = param1[4];
    iVar8 = *(int *)(iVar9 + 4);
    if (-1 < *(char *)(iVar9 + 0xb)) {
      iVar8 = (int)*(char *)(iVar9 + 0xb);
    }
    if (iVar8 == 0) {
      if (*(char *)(*param1 + 4) == '\x01') {
        uStack_96 = 0xa00;
        uStack_a0 = uRam00141b65;
        uStack_98 = uRam00141b6d;
        auVar1._12_4_ = 0;
        auVar1._0_12_ = stack0xffffff34;
        _auStack_d0 = auVar1 << 0x20;
        uStack_d8 = 0;
        unnamed_function_10957(&uStack_a0,&uStack_d8);
        if (auStack_d0[3] < '\0') {
          unnamed_function_14769((undefined4)uStack_d8);
        }
        if (uStack_96 < 0) {
          unnamed_function_14769((undefined4)uStack_a0);
        }
      }
      else {
        uStack_c0 = 0;
        _auStack_d0 = ZEXT816(0);
        uStack_d8 = CONCAT71(uStack_d8._1_7_,5);
        piStack_b4 = (int *)export::_Znwm(0x18);
        piStack_b4[5] = 0;
        *piStack_b4 = 0x174360;
        *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
        uStack_dc = 8;
        uStack_e0 = 0x1388af;
        piStack_b8 = piStack_b4 + 3;
        if (iRam001efbcc < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_118,uRam001efbc4,uRam001efbc8);
        }
        else {
          iStack_110 = iRam001efbcc;
          uStack_118 = CONCAT44(uRam001efbc8,uRam001efbc4);
        }
        uStack_100 = 0;
        uStack_108 = 3;
        puStack_f4 = (undefined4 *)export::_Znwm(0x18);
        *puStack_f4 = 0x174328;
        *(undefined8 *)(puStack_f4 + 1) = 0;
        puStack_f4[5] = iStack_110;
        *(undefined8 *)(puStack_f4 + 3) = uStack_118;
        auStack_208 = ZEXT816(0);
        puStack_f8 = puStack_f4 + 3;
        uStack_118 = 0;
        iStack_110 = 0;
        auStack_220._1_7_ = uStack_107;
        auStack_220[0] = uStack_108;
        auStack_220._8_8_ = uStack_100;
        uStack_1f8 = CONCAT44(uStack_dc,uStack_e0);
        uStack_210 = CONCAT44(puStack_f4,puStack_f8);
        auStack_f0 = auStack_208;
        unnamed_function_7016(&uStack_d8,&uStack_1f8,auStack_220);
        if (iStack_110 < 0) {
          unnamed_function_14769((undefined4)uStack_118);
        }
        uStack_11c = 0xb;
        uStack_120 = 0x143d6e;
        pauVar5 = (undefined1 (*) [16])unnamed_function_10944();
        uStack_148 = SUB168(*pauVar5,0);
        uStack_140 = SUB168(*pauVar5,8);
        uStack_138 = *(undefined4 *)pauVar5[1];
        iStack_134 = *(int *)(pauVar5[1] + 4);
        if (iStack_134 != 0) {
          *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
        }
        uStack_130 = *(undefined4 *)(pauVar5[1] + 8);
        iStack_12c = *(int *)(pauVar5[1] + 0xc);
        uVar4 = *(undefined8 *)(pauVar5[1] + 8);
        if (iStack_12c != 0) {
          *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
        }
        uStack_128 = *(undefined4 *)pauVar5[2];
        iStack_124 = *(int *)(pauVar5[2] + 4);
        if (iStack_124 != 0) {
          *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
        }
        uStack_228 = CONCAT44(uStack_11c,uStack_120);
        uStack_250 = uStack_148;
        auStack_248._8_4_ = uStack_138;
        auStack_248._0_8_ = uStack_140;
        auStack_248._12_4_ = iStack_134;
        auStack_238._8_4_ = uStack_128;
        auStack_238._0_8_ = uVar4;
        auStack_238._12_4_ = iStack_124;
        unnamed_function_7016(&uStack_d8,&uStack_228,&uStack_250);
        uStack_14c = 5;
        uStack_150 = 0x1341d3;
        unnamed_function_10912(&uStack_178);
        uStack_258 = CONCAT44(uStack_14c,uStack_150);
        uStack_280 = uStack_178;
        auStack_278 = auStack_170;
        auStack_268 = auStack_160;
        unnamed_function_7016(&uStack_d8,&uStack_258,&uStack_280);
        uStack_96 = 0xa00;
        uStack_a0 = uRam0012fac5;
        uStack_98 = uRam0012facd;
        unnamed_function_10969(auStack_1a0,&uStack_a0,&uStack_d8);
        if ((piStack_17c != (int *)0x0) &&
           (iVar8 = piStack_17c[1], piStack_17c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_17c);
          (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar8 = piStack_17c[2];
          if ((iVar8 == 0) || (piStack_17c[2] = iVar8 + -1, iVar8 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piStack_17c);
            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if ((piStack_184 != (int *)0x0) &&
           (iVar8 = piStack_184[1], piStack_184[1] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_184);
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar8 = piStack_184[2];
          if ((iVar8 == 0) || (piStack_184[2] = iVar8 + -1, iVar8 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piStack_184);
            (**(code **)((ulonglong)*(uint *)(*piStack_184 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if ((piStack_18c != (int *)0x0) &&
           (iVar8 = piStack_18c[1], piStack_18c[1] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_18c);
          (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar8 = piStack_18c[2];
          if ((iVar8 == 0) || (piStack_18c[2] = iVar8 + -1, iVar8 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piStack_18c);
            (**(code **)((ulonglong)*(uint *)(*piStack_18c + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if (uStack_96 < 0) {
          unnamed_function_14769((undefined4)uStack_a0);
        }
        *(undefined1 *)(*param1 + 5) = 1;
        iStack_1a4 = 0x1743cc;
        uStack_1a8 = 0x1d4;
        uVar6 = unnamed_function_10531(auStack_1b0);
        iVar8 = *(int *)(*param1 + 0x10);
        *(undefined4 *)(*param1 + 0x10) = uVar6;
        if (iVar8 != 0) {
          uVar6 = unnamed_function_10517(iVar8);
          unnamed_function_14769(uVar6);
        }
        if (*(uint *)(iStack_1a4 + 4) != 0) {
          uVar4 = CONCAT44(in_register_20000004,auStack_1b0[0]);
          (**(code **)((ulonglong)*(uint *)(iStack_1a4 + 4) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
        uStack_96 = CONCAT11(5,(undefined1)uStack_96);
        uVar2 = uStack_a0 >> 0x28;
        uStack_a0._0_5_ = CONCAT14(uRam00147d7d,uRam00147d79);
        uStack_a0 = CONCAT35((int3)uVar2,(undefined5)uStack_a0) & 0xffff00ffffffffff;
        iVar8 = *param1;
        iVar9 = param1[1];
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        iStack_1b4 = 0x1cdeb4;
        uStack_1b8 = 0x2d80;
        apiStack_1c0[0] = (int *)export::_Znwm(8);
        apiStack_1c0[0][1] = iVar9;
        *apiStack_1c0[0] = iVar8;
        unnamed_function_10970(&uStack_a0,apiStack_1c0);
        if (*(uint *)(iStack_1b4 + 4) != 0) {
          uVar4 = CONCAT44(in_register_20000004,apiStack_1c0[0]);
          (**(code **)((ulonglong)*(uint *)(iStack_1b4 + 4) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
        if (uStack_96 < 0) {
          unnamed_function_14769((undefined4)uStack_a0);
        }
        iStack_1c4 = 0x1cdec4;
        uStack_1c8 = 0x2d81;
        unnamed_function_10943(auStack_1d0);
        if (*(uint *)(iStack_1c4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c4 + 4) * 4))
                    (CONCAT44(in_register_20000004,auStack_1d0[0]));
        }
        unnamed_function_10915();
        if (cRam001f3bfc == '\0') {
          iVar8 = unnamed_function_547(&uStack_a0,0x13055c);
          unnamed_function_547(iVar8 + 0xc,0x1304eb);
          unnamed_function_547(iVar8 + 0x18,0x1304b9);
          unnamed_function_547(iVar8 + 0x24,0x130487);
          unnamed_function_547(iVar8 + 0x30,0x130455);
          unnamed_function_547(iVar8 + 0x3c,0x130577);
          unnamed_function_547(iVar8 + 0x48,0x1305ae);
          unnamed_function_547(iVar8 + 0x54,0x1303f6);
          unnamed_function_547(iVar8 + 0x60,0x130346);
          unnamed_function_547(iVar8 + 0x6c,0x13032e);
          unnamed_function_547(iVar8 + 0x78,0x1302d8);
          unnamed_function_547(iVar8 + 0x84,0x130590);
          unnamed_function_547(iVar8 + 0x90,0x130506);
          uStack_1f0 = CONCAT44(0xd,iVar8);
          uStack_288 = uStack_1f0;
          unnamed_function_8950(0x1f3bf0,&uStack_288);
          iVar8 = 0x9c;
          do {
            if ((&cStack_a1)[iVar8] < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)auStack_ac + iVar8));
            }
            iVar8 = iVar8 + -0xc;
          } while (iVar8 != 0);
          unnamed_function_14685(0x2d82);
          cRam001f3bfc = '\x01';
        }
        unnamed_function_10951(0x1f3bf0);
        uVar6 = 0x3fe00000;
        unnamed_function_10952(0.5);
        uVar2 = uStack_a0 >> 0x20;
        uStack_a0 = CONCAT44((uint)uVar2 & 0xffffff00,0x756e656d);
        uStack_96._1_1_ = '\x04';
        unnamed_function_10953(&uStack_a0);
        if (uStack_96._1_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_a0);
        }
        dVar7 = import::h::now();
        iVar8 = *param1;
        *(double *)(iVar8 + 8) = dVar7;
        uVar2 = uStack_a0 >> 0x10;
        uStack_a0 = CONCAT62((uint6)uVar2 & 0xffffffffff00,0x636e);
        uStack_96 = CONCAT11(2,(undefined1)uStack_96);
        iVar9 = param1[1];
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        iStack_1d4 = 0x1cded4;
        uStack_1d8 = 0x2d83;
        apiStack_1e0[0] = (int *)export::_Znwm(8);
        apiStack_1e0[0][1] = iVar9;
        *apiStack_1e0[0] = iVar8;
        unnamed_function_10956(&uStack_a0,apiStack_1e0);
        if (*(uint *)(iStack_1d4 + 4) != 0) {
          uVar4 = CONCAT44(uVar6,apiStack_1e0[0]);
          (**(code **)((ulonglong)*(uint *)(iStack_1d4 + 4) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
        if (uStack_96 < 0) {
          unnamed_function_14769((undefined4)uStack_a0);
        }
        uStack_96 = 0xa00;
        uStack_a0 = uRam00141b65;
        uStack_98 = uRam00141b6d;
        iStack_1e8 = 0;
        uStack_1f0 = 0;
        unnamed_function_10957(&uStack_a0,&uStack_1f0);
        if (iStack_1e8 < 0) {
          unnamed_function_14769((undefined4)uStack_1f0);
        }
        if (uStack_96 < 0) {
          unnamed_function_14769((undefined4)uStack_a0);
        }
        piVar3 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar8 = piStack_b4[1], piStack_b4[1] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(uVar6,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            uVar4 = CONCAT44(uVar6,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = uStack_c0._4_4_;
        if ((uStack_c0._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          uVar4 = CONCAT44(uVar6,uStack_c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar4);
          uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            uVar4 = CONCAT44(uVar6,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar8 = piStack_c4[1], piStack_c4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(CONCAT44(uVar6,piStack_c4));
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
    }
    else {
      uStack_96 = 0xa00;
      uStack_a0 = uRam00141b65;
      uStack_98 = uRam00141b6d;
      unnamed_function_10957(&uStack_a0,iVar9);
      if (uStack_96 < 0) {
        unnamed_function_14769((undefined4)uStack_a0);
      }
    }
  }
  return;
}



/* F10910   WASM index 10910  Address 0x80b4c7f9 */

void unnamed_function_10910(int *param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  iVar3 = (int)*(char *)(*(int *)(param1_00 + 0x18) + 0xb);
  iVar1 = *(int *)(*(int *)(param1_00 + 0x18) + 4);
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 0) {
    unnamed_function_10950(&uStack_c,param2);
    puVar2 = *(undefined8 **)(param1_00 + 0x18);
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)puVar2);
      *(undefined4 *)(puVar2 + 1) = 0;
      *puVar2 = 0;
    }
    *(undefined4 *)(puVar2 + 1) = uStack_4;
    *puVar2 = uStack_c;
  }
  **(undefined4 **)(param1_00 + 0x20) = 1;
  unnamed_function_10909(param1_00);
  return;
}



/* F10911   WASM index 10911  Address 0x80b4c887 */

void unnamed_function_10911(int param1)

{
  undefined4 param1_00;
  int param1_01;
  
  param1_01 = *(int *)(param1 + 0x20);
  *(undefined4 *)(param1 + 0x20) = 0;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_10517(param1_01);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F10912   WASM index 10912  Address 0x80b4c8a8 */

void unnamed_function_10912(undefined1 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar3;
  *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  uStack_48 = 0;
  auStack_50[0] = 3;
  piStack_3c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_3c + 0x17) = 5;
  *piStack_3c = 0x174328;
  piStack_3c[1] = 0;
  piStack_3c[2] = 0;
  *(undefined1 *)((int)piStack_3c + 0x11) = 0;
  piStack_3c[3] = iRam00130a71;
  *(undefined1 *)(piStack_3c + 4) = uRam00130a75;
  _auStack_38 = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  unnamed_function_4464(auStack_28,auStack_50);
  uStack_a8 = uStack_8;
  auStack_b8 = auStack_18;
  auStack_c8 = auStack_28;
  unnamed_function_7013(param1,auStack_c8);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_48 = 0;
  auStack_50[0] = 3;
  piStack_3c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_3c + 0x17) = 6;
  *piStack_3c = 0x174328;
  piStack_3c[1] = 0;
  piStack_3c[2] = 0;
  *(undefined1 *)((int)piStack_3c + 0x12) = 0;
  piStack_3c[3] = iRam00144580;
  *(undefined2 *)(piStack_3c + 4) = uRam00144584;
  _auStack_38 = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  unnamed_function_4464(auStack_78,auStack_50);
  uStack_d0 = uStack_58;
  auStack_e0 = auStack_68;
  auStack_f0 = auStack_78;
  unnamed_function_7013(param1,auStack_f0);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_48 = 0;
  auStack_50[0] = 3;
  piStack_3c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_3c + 0x17) = 4;
  *piStack_3c = 0x174328;
  piStack_3c[1] = 0;
  piStack_3c[2] = 0;
  *(undefined1 *)(piStack_3c + 4) = 0;
  piStack_3c[3] = 0x7473616c;
  _auStack_38 = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  unnamed_function_4464(auStack_a0,auStack_50);
  uStack_f8 = uStack_80;
  auStack_108 = auStack_90;
  auStack_118 = auStack_a0;
  unnamed_function_7013(param1,auStack_118);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10913   WASM index 10913  Address 0x80b4ce56 */

void unnamed_function_10913(int *param1,char *param2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  ulonglong *puVar14;
  int iVar15;
  ulonglong *puVar16;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  char *pcStack_150;
  int *piStack_14c;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  int *piStack_124;
  longlong lStack_120;
  undefined1 auStack_118 [20];
  int *piStack_104;
  int *piStack_fc;
  int *piStack_f4;
  undefined1 (*pauStack_f0) [16];
  undefined4 uStack_ec;
  int iStack_e8;
  undefined8 uStack_e4;
  int *piStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  ulonglong uStack_60;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  ulonglong uStack_28;
  undefined2 uStack_20;
  ushort uStack_1e;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar10 = *(uint *)*param1;
  piVar11 = (int *)((uint *)*param1)[1];
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if ((*param2 != '\x05') || (*(char *)(uVar10 + 4) != '\0')) goto code_r0x80b4dc67;
  uStack_14 = 4;
  uStack_18 = 0x142bfb;
  uStack_70 = 0x400142bfb;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_70);
  uStack_48 = uStack_48 & 0xffffff;
  uStack_50 = uStack_50 & 0xffffff00;
  puVar12 = *(uint **)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    puVar12 = &uStack_50;
  }
  if (*(char *)((int)puVar12 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*puVar12,puVar12[1]);
  }
  else {
    uStack_8 = puVar12[2];
    uStack_10 = *(undefined8 *)puVar12;
  }
  bVar1 = -1 < uStack_8._3_1_;
  iVar15 = uStack_10._4_4_;
  if (bVar1) {
    iVar15 = (int)uStack_8._3_1_;
  }
  if (iVar15 == 4) {
    piVar13 = (int *)uStack_10;
    if (bVar1) {
      piVar13 = (int *)&uStack_10;
    }
    if (*piVar13 == 0x74697865) {
      uStack_1e = 0xa00;
      uStack_48 = 0;
      iStack_44 = 0;
      auStack_40 = ZEXT816(0);
      uStack_50 = CONCAT31(uStack_50._1_3_,5);
      uStack_28 = uRam001339f5;
      uStack_20 = uRam001339fd;
      puStack_2c = (undefined4 *)export::_Znwm(0x18);
      puStack_2c[5] = 0;
      *puStack_2c = 0x174360;
      *(undefined1 (*) [16])(puStack_2c + 1) = ZEXT816(0);
      puStack_30 = puStack_2c + 3;
      iStack_54 = 0x1743cc;
      iStack_58 = 0x2c43;
      auStack_a0._4_4_ = piStack_4c;
      auStack_a0._0_4_ = uStack_50;
      auStack_a0._8_4_ = uStack_48;
      auStack_a0._12_4_ = iStack_44;
      auStack_90 = auStack_40;
      uStack_80 = CONCAT44(puStack_2c,puStack_30);
      unnamed_function_10961(&uStack_28,auStack_a0,&uStack_60);
      if (*(uint *)(iStack_54 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))((undefined4)uStack_60);
      }
      if ((short)uStack_1e < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
    }
code_r0x80b4dc43:
  }
  else if (iVar15 != 5) {
    if (iVar15 == 6) {
      piVar13 = (int *)uStack_10;
      if (bVar1) {
        piVar13 = (int *)&uStack_10;
      }
      if (*piVar13 == 0x646e6172 && (short)piVar13[1] == 0x6d6f) {
        unnamed_function_10915();
      }
      else if (*piVar13 == 0x6d627573 && (short)piVar13[1] == 0x7469) {
        if (piVar11 != (int *)0x0) {
          piVar11[1] = piVar11[1] + 1;
        }
        uStack_60 = 0x4001439bf;
        uStack_a8 = 0x4001439bf;
        uStack_50 = uVar10;
        piStack_4c = piVar11;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_a8);
        uStack_28 = 0x900146882;
        uStack_b0 = 0x900146882;
        uVar7 = unnamed_function_7014(param2,&uStack_b0);
        uVar7 = unnamed_function_7010(uVar7);
        uStack_b8 = CONCAT44(piStack_4c,uStack_50);
        piStack_124 = (int *)export::_Znwm(0x10);
        *(undefined1 *)((int)piStack_124 + 0xd) = 0;
        *(ulonglong *)piStack_124 = CONCAT35(uRam00146da0,uRam00146d9b);
        *(ulonglong *)((int)piStack_124 + 5) = CONCAT53(uRam00146da3,uRam00146da0);
        lStack_120 = -0x7fffffeffffffff3;
        uStack_148 = 0;
        _auStack_140 = ZEXT816(0);
        pcStack_150 = (char *)CONCAT31(pcStack_150._1_3_,5);
        piStack_12c = (int *)export::_Znwm(0x18);
        piStack_12c[5] = 0;
        *piStack_12c = 0x174360;
        *(undefined1 (*) [16])(piStack_12c + 1) = ZEXT816(0);
        uStack_c4 = 2;
        uStack_c8 = 0x13a1d1;
        pauStack_f0 = (undefined1 (*) [16])CONCAT31(pauStack_f0._1_3_,1);
        iStack_e8 = 0;
        uStack_e4 = SUB168(ZEXT816(0),4);
        piStack_dc = (int *)0x0;
        _auStack_d8 = ZEXT816(0);
        auStack_1d8 = ZEXT816(0);
        piStack_130 = piStack_12c + 3;
        auStack_1e8 = ZEXT816(0);
        uStack_1c8 = 0x20013a1d1;
        uStack_1f0 = CONCAT44(uStack_ec,pauStack_f0);
        unnamed_function_7016(&pcStack_150,&uStack_1c8,&uStack_1f0);
        unnamed_function_10969(auStack_118,&piStack_124,&pcStack_150);
        if ((piStack_f4 != (int *)0x0) &&
           (iVar15 = piStack_f4[1], piStack_f4[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          iVar15 = piStack_f4[2];
          if ((iVar15 == 0) || (piStack_f4[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
          }
        }
        if ((piStack_fc != (int *)0x0) &&
           (iVar15 = piStack_fc[1], piStack_fc[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
          iVar15 = piStack_fc[2];
          if ((iVar15 == 0) || (piStack_fc[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
          }
        }
        if ((piStack_104 != (int *)0x0) &&
           (iVar15 = piStack_104[1], piStack_104[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
          iVar15 = piStack_104[2];
          if ((iVar15 == 0) || (piStack_104[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
          }
        }
        piVar13 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar15 = piStack_12c[1], piStack_12c[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
          iVar15 = piVar13[2];
          if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_134;
        if ((piStack_134 != (int *)0x0) &&
           (iVar15 = piStack_134[1], piStack_134[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
          iVar15 = piVar13[2];
          if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        uVar3 = auStack_140._4_4_;
        if (((int *)auStack_140._4_4_ != (int *)0x0) &&
           (iVar15 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar15 + -1,
           iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
          iVar15 = *(int *)(uVar3 + 8);
          if ((iVar15 == 0) || (*(int *)(uVar3 + 8) = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if (lStack_120 < 0) {
          unnamed_function_14769(piStack_124);
        }
        pauStack_f0 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_f0[1][2] = 0;
        *pauStack_f0 = auRam0016a812;
        *(undefined2 *)pauStack_f0[1] = uRam0016a822;
        uStack_ec = 0x12;
        iStack_e8 = -0x7fffffe0;
        unnamed_function_10806(&pauStack_f0);
        if (iStack_e8 < 0) {
          unnamed_function_14769(pauStack_f0);
        }
        _auStack_d8 = ZEXT816(0);
        iStack_e8 = 0;
        uStack_e4 = SUB168(ZEXT816(0),4);
        piStack_dc = (int *)0x0;
        pauStack_f0 = (undefined1 (*) [16])CONCAT31(pauStack_f0._1_3_,4);
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        puVar8[5] = 0;
        *puVar8 = 0x1743b8;
        *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
        uStack_178 = 2;
        auStack_200 = ZEXT816(0);
        auStack_d4._0_4_ = puVar8;
        uStack_168 = 0;
        auStack_d8 = (undefined1  [4])(puVar8 + 3);
        piVar13 = (int *)uStack_b8;
        uStack_208 = 0;
        uStack_218 = CONCAT71(uStack_177,2);
        dStack_210 = (double)*(int *)uStack_b8;
        dStack_170 = dStack_210;
        auStack_160 = auStack_200;
        unnamed_function_7013(&pauStack_f0,&uStack_218);
        auStack_240 = *pauVar6;
        uStack_190 = *(undefined4 *)pauVar6[1];
        iStack_18c = *(int *)(pauVar6[1] + 4);
        uVar2 = *(undefined8 *)pauVar6[1];
        if (iStack_18c != 0) {
          *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
        }
        uStack_188 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_184 = *(int *)(pauVar6[1] + 0xc);
        if (iStack_184 != 0) {
          *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
        }
        uStack_180 = *(undefined4 *)pauVar6[2];
        iStack_17c = *(int *)(pauVar6[2] + 4);
        uStack_220 = *(undefined8 *)pauVar6[2];
        if (iStack_17c != 0) {
          *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
        }
        auStack_230._8_4_ = uStack_188;
        auStack_230._0_8_ = uVar2;
        auStack_230._12_4_ = iStack_184;
        auStack_1a0 = auStack_240;
        unnamed_function_7013(&pauStack_f0,auStack_240);
        unnamed_function_5309(&piStack_124);
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x20) * 4))
                  (&pcStack_150,piStack_124,&pauStack_f0);
        piVar4 = uStack_b8._4_4_;
        if (uStack_b8._4_4_ != (int *)0x0) {
          uStack_b8._4_4_[1] = uStack_b8._4_4_[1] + 1;
        }
        iStack_1a4 = 0x1cde94;
        uStack_1a8 = 0x2d84;
        puStack_1b0 = (undefined4 *)export::_Znwm(0xc);
        pcVar5 = pcStack_150;
        *(char *)(puStack_1b0 + 2) = (char)uVar7;
        puStack_1b0[1] = piVar4;
        *puStack_1b0 = piVar13;
        if (*pcStack_150 == '\x01') {
          if (pcStack_150[1] == '\0') {
            unnamed_function_10918(&puStack_1b0,pcStack_150 + 8);
          }
        }
        else {
          if (*(int *)(pcStack_150 + 0x40) == *(int *)(pcStack_150 + 0x44)) {
            puVar9 = (undefined8 *)unnamed_function_180(pcStack_150 + 0x3c,&puStack_1b0);
          }
          else {
            puVar9 = (undefined8 *)
                     (*(int *)(pcStack_150 + 0x3c) + *(int *)(pcStack_150 + 0x40) * 0x10);
            *puVar9 = CONCAT44(uStack_1ac,puStack_1b0);
            *(undefined4 *)(puVar9 + 1) = uStack_1a8;
            *(int *)((int)puVar9 + 0xc) = iStack_1a4;
            if (*(int *)(iStack_1a4 + 4) != 0) {
              uStack_1a8 = 0;
              iStack_1a4 = 0x1743cc;
            }
            puVar9 = puVar9 + 2;
          }
          *(int *)(pcVar5 + 0x40) = (int)puVar9 - *(int *)(pcVar5 + 0x3c) >> 4;
        }
        if (piVar4 != (int *)0x0) {
          piVar4[1] = piVar4[1] + 1;
        }
        iStack_1b4 = 0x1cdea4;
        uStack_1b8 = 0x2d85;
        puStack_1c0 = (undefined4 *)export::_Znwm(8);
        pcVar5 = pcStack_150;
        puStack_1c0[1] = piVar4;
        *puStack_1c0 = piVar13;
        if (*pcStack_150 == '\x01') {
          if (pcStack_150[1] == '\x01') {
            unnamed_function_10919(&puStack_1c0,pcStack_150 + 0x30);
          }
        }
        else {
          if (*(int *)(pcStack_150 + 0x4c) == *(int *)(pcStack_150 + 0x50)) {
            puVar9 = (undefined8 *)unnamed_function_180(pcStack_150 + 0x48,&puStack_1c0);
          }
          else {
            puVar9 = (undefined8 *)
                     (*(int *)(pcStack_150 + 0x48) + *(int *)(pcStack_150 + 0x4c) * 0x10);
            *puVar9 = CONCAT44(uStack_1bc,puStack_1c0);
            *(undefined4 *)(puVar9 + 1) = uStack_1b8;
            *(int *)((int)puVar9 + 0xc) = iStack_1b4;
            if (*(int *)(iStack_1b4 + 4) != 0) {
              uStack_1b8 = 0;
              iStack_1b4 = 0x1743cc;
            }
            puVar9 = puVar9 + 2;
          }
          *(int *)(pcVar5 + 0x4c) = (int)puVar9 - *(int *)(pcVar5 + 0x48) >> 4;
        }
        if (*(uint *)(iStack_1b4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1b4 + 4) * 4))(puStack_1c0);
        }
        if (*(uint *)(iStack_1a4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1a4 + 4) * 4))(puStack_1b0);
        }
        if ((piStack_14c != (int *)0x0) &&
           (iVar15 = piStack_14c[1], piStack_14c[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
          iVar15 = piStack_14c[2];
          if ((iVar15 == 0) || (piStack_14c[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
          }
        }
        piVar13 = (int *)lStack_120;
        if (((int *)lStack_120 != (int *)0x0) &&
           (iVar15 = ((int *)lStack_120)[1], ((int *)lStack_120)[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)lStack_120 + 8) * 4))((int *)lStack_120);
          iVar15 = piVar13[2];
          if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        uVar7 = auStack_d4._8_4_;
        if (((int *)auStack_d4._8_4_ != (int *)0x0) &&
           (iVar15 = *(int *)(auStack_d4._8_4_ + 4), *(int *)(auStack_d4._8_4_ + 4) = iVar15 + -1,
           iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d4._8_4_ + 8) * 4))(auStack_d4._8_4_);
          iVar15 = *(int *)(uVar7 + 8);
          if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        uVar7 = auStack_d4._0_4_;
        if (((int *)auStack_d4._0_4_ != (int *)0x0) &&
           (iVar15 = *(int *)(auStack_d4._0_4_ + 4), *(int *)(auStack_d4._0_4_ + 4) = iVar15 + -1,
           iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d4._0_4_ + 8) * 4))(auStack_d4._0_4_);
          iVar15 = *(int *)(uVar7 + 8);
          if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar13 = piStack_dc;
        if ((piStack_dc != (int *)0x0) &&
           (iVar15 = piStack_dc[1], piStack_dc[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
          iVar15 = piVar13[2];
          if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        if ((piVar4 != (int *)0x0) && (iVar15 = piVar4[1], piVar4[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar15 = piVar4[2];
          if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
    }
    else {
      if (iVar15 != 7) goto code_r0x80b4dc4c;
      piVar13 = (int *)uStack_10;
      if (bVar1) {
        piVar13 = (int *)&uStack_10;
      }
      if (*piVar13 == 0x7373656d && *(int *)((int)piVar13 + 3) == 0x65676173) {
        uStack_64 = 4;
        uStack_68 = 0x130738;
        uVar7 = *(undefined4 *)(uVar10 + 0x10);
        uStack_78 = 0x400130738;
        pcVar5 = (char *)unnamed_function_7014(param2,&uStack_78);
        uStack_1e = uStack_1e & 0xff;
        uStack_28 = uStack_28 & 0xffffffffffffff00;
        puVar14 = *(ulonglong **)(pcVar5 + 0x10);
        if (*pcVar5 != '\x03') {
          puVar14 = &uStack_28;
        }
        if (*(char *)((int)puVar14 + 0xb) < '\0') {
          puVar16 = *(ulonglong **)(pcVar5 + 0x10);
          if (*pcVar5 != '\x03') {
            puVar16 = &uStack_28;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_60,(int)*puVar14,*(undefined4 *)((int)puVar16 + 4));
        }
        else {
          iStack_58 = (int)puVar14[1];
          uStack_60 = *puVar14;
        }
        iStack_44 = 0x1743cc;
        uStack_48 = 0x8a4;
        unnamed_function_10523(uVar7,&uStack_60,&uStack_50);
        if (*(uint *)(iStack_44 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(uStack_50);
        }
        if (iStack_58 < 0) {
          unnamed_function_14769((undefined4)uStack_60);
        }
      }
    }
    goto code_r0x80b4dc43;
  }
code_r0x80b4dc4c:
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((int *)uStack_10);
  }
code_r0x80b4dc67:
  if ((piVar11 != (int *)0x0) && (iVar15 = piVar11[1], piVar11[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar15 = piVar11[2];
    if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F10914   WASM index 10914  Address 0x80b4dcc0 */

void unnamed_function_10914(undefined4 param1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined8 *puStack_4c;
  longlong lStack_48;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_4c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_4c + 0xc) = 0;
  *puStack_4c = uRam00144507;
  *(undefined4 *)(puStack_4c + 1) = uRam0014450f;
  lStack_48 = -0x7fffffeffffffff4;
  pauVar3 = (undefined1 (*) [16])unnamed_function_10944();
  auStack_40 = *pauVar3;
  uStack_20 = *(undefined4 *)pauVar3[1];
  piStack_1c = *(int **)(pauVar3[1] + 4);
  uStack_98 = *(undefined8 *)pauVar3[1];
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uVar4 = *(undefined4 *)(pauVar3[1] + 8);
  piVar5 = *(int **)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  uVar6 = *(undefined4 *)pauVar3[2];
  piVar7 = *(int **)(pauVar3[2] + 4);
  uVar2 = *(undefined8 *)pauVar3[2];
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  uStack_70 = 0;
  _auStack_68 = ZEXT816(0);
  auStack_78[0] = 5;
  piStack_54 = (int *)export::_Znwm(0x18);
  piStack_54[5] = 0;
  *piStack_54 = 0x174360;
  *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x143d1f;
  piStack_58 = piStack_54 + 3;
  uStack_30 = auStack_40._0_8_;
  uStack_28 = auStack_40._8_8_;
  uStack_a8 = auStack_40._0_8_;
  uStack_a0 = auStack_40._8_8_;
  uStack_80 = 0x500143d1f;
  uStack_90 = uVar1;
  uStack_88 = uVar2;
  uStack_18 = uVar4;
  piStack_14 = piVar5;
  uStack_10 = uVar6;
  piStack_c = piVar7;
  unnamed_function_7016(auStack_78,&uStack_80,&uStack_a8);
  unnamed_function_10969(&uStack_30,&puStack_4c,auStack_78);
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar4 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (lStack_48 < 0) {
    unnamed_function_14769(puStack_4c);
  }
  return;
}



/* F10915   WASM index 10915  Address 0x80b4e0bc */

void unnamed_function_10915(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 *puStack_114;
  longlong lStack_110;
  undefined1 auStack_108 [20];
  int *piStack_f4;
  int *piStack_ec;
  int *piStack_e4;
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
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_10912(auStack_28);
  uStack_38 = 0;
  auStack_48 = ZEXT816(0);
  auStack_50[0] = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  uVar2 = unnamed_function_7012(auStack_28,0);
  dVar6 = unnamed_function_2003();
  iVar3 = unnamed_function_7011(uVar2);
  uVar2 = unnamed_function_7012(auStack_28,1);
  dVar7 = unnamed_function_2003();
  iVar4 = unnamed_function_7011(uVar2);
  uVar2 = unnamed_function_7012(auStack_28,2);
  dVar8 = unnamed_function_2003();
  iVar5 = unnamed_function_7011(uVar2);
  uStack_54 = 2;
  uStack_58 = 0x13a748;
  uStack_80 = 2;
  uStack_70 = 0;
  auStack_68 = ZEXT816(0);
  uStack_138 = 0;
  auStack_130 = ZEXT816(0);
  uStack_120 = 0x20013a748;
  uStack_148 = CONCAT71(uStack_7f,2);
  dVar9 = (double)(iVar3 + -1) + -1.0;
  if (dVar9 <= 1.0) {
    dVar9 = 1.0;
  }
  dStack_140 = (double)((int)FLOOR(dVar6 * dVar9) + 1);
  dStack_78 = dStack_140;
  unnamed_function_7016(auStack_50,&uStack_120,&uStack_148);
  uStack_84 = 2;
  uStack_88 = 0x13a1e6;
  uStack_b0 = 2;
  uStack_a0 = 0;
  auStack_98 = ZEXT816(0);
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  dVar6 = (double)(iVar4 + -1) + -2.0;
  if (dVar6 <= 1.0) {
    dVar6 = 1.0;
  }
  dStack_170 = (double)((int)FLOOR(dVar7 * dVar6) + 2);
  uStack_150 = 0x20013a1e6;
  uStack_178 = CONCAT71(uStack_af,2);
  dStack_a8 = dStack_170;
  unnamed_function_7016(auStack_50,&uStack_150,&uStack_178);
  uStack_b4 = 2;
  uStack_b8 = 0x13a1e9;
  uStack_e0 = 2;
  dVar6 = (double)(iVar5 + -1) + -2.0;
  if (dVar6 <= 1.0) {
    dVar6 = 1.0;
  }
  dStack_1a0 = (double)((int)FLOOR(dVar8 * dVar6) + 2);
  uStack_d0 = 0;
  auStack_c8 = ZEXT816(0);
  uStack_198 = 0;
  auStack_190 = ZEXT816(0);
  uStack_180 = 0x20013a1e9;
  uStack_1a8 = CONCAT71(uStack_df,2);
  dStack_d8 = dStack_1a0;
  unnamed_function_7016(auStack_50,&uStack_180,&uStack_1a8);
  puStack_114 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_114 + 0xd) = 0;
  *puStack_114 = CONCAT35(uRam00135ddf,uRam00135dda);
  *(ulonglong *)((int)puStack_114 + 5) = CONCAT53(uRam00135de2,uRam00135ddf);
  lStack_110 = -0x7fffffeffffffff3;
  unnamed_function_10969(auStack_108,&puStack_114,auStack_50);
  if ((piStack_e4 != (int *)0x0) && (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar3 = piStack_e4[2];
    if ((iVar3 == 0) || (piStack_e4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
    }
  }
  if ((piStack_ec != (int *)0x0) && (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar3 = piStack_ec[2];
    if ((iVar3 == 0) || (piStack_ec[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
    }
  }
  if ((piStack_f4 != (int *)0x0) && (iVar3 = piStack_f4[1], piStack_f4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar3 = piStack_f4[2];
    if ((iVar3 == 0) || (piStack_f4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
    }
  }
  if (lStack_110 < 0) {
    unnamed_function_14769(puStack_114);
  }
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
  uVar2 = auStack_48._12_4_;
  if (((int *)auStack_48._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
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
  return;
}



/* F10916   WASM index 10916  Address 0x80b4e741 */

void unnamed_function_10916(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f3bf0;
  if (iRam001f3bf0 != 0) {
    if (iRam001f3bf4 != 0) {
      iVar2 = iRam001f3bf4 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f3bf4 = (iVar1 - iRam001f3bf0) / 0xc;
    unnamed_function_14769(iRam001f3bf0);
  }
  return;
}



/* F10917   WASM index 10917  Address 0x80b4e7c5 */

void unnamed_function_10917(undefined4 *param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined2 uStack_88;
  short sStack_86;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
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
  
  iVar3 = *(int *)*param1;
  if (*(char *)(iVar3 + 4) == '\0') {
    dVar4 = *(double *)(iVar3 + 8);
    *(double *)(iVar3 + 8) = param2;
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x1338f5;
    uStack_58 = 2;
    auStack_a8 = ZEXT816(0);
    uStack_48 = 0;
    dStack_b8 = (param2 - dVar4) / 1000.0;
    if (0.1 <= dStack_b8) {
      dStack_b8 = 0.1;
    }
    piStack_8 = piStack_4 + 3;
    uStack_b0 = 0;
    uStack_98 = 0x2001338f5;
    uStack_c0 = CONCAT71(uStack_57,2);
    dStack_50 = dStack_b8;
    auStack_40 = auStack_a8;
    unnamed_function_7016(auStack_28,&uStack_98,&uStack_c0);
    sStack_86 = 0xa00;
    uStack_90 = uRam0013cbaa;
    uStack_88 = uRam0013cbb2;
    unnamed_function_10969(auStack_80,&uStack_90,auStack_28);
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piStack_5c[2];
      if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piStack_64[2];
      if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piStack_6c[2];
      if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if (sStack_86 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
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
  }
  return;
}



/* F10918   WASM index 10918  Address 0x80b4eb5c */

/* WARNING: Removing unreachable block (ram,0x80b4ed1b) */

void unnamed_function_10918(int *param1,undefined1 (*param2) [16])

{
  bool bVar1;
  undefined4 param2_00;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 param1_00;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint param1_01;
  int iVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_80;
  undefined1 (*apauStack_74 [2]) [16];
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [2];
  char cStack_51;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  char cStack_8;
  
  piVar3 = (int *)*param1;
  unnamed_function_10814();
  if (*(char *)(*piVar3 + 4) == '\0') {
    auStack_30 = *param2;
    uVar4 = *(undefined4 *)param2[1];
    piVar5 = *(int **)(param2[1] + 4);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    uVar6 = *(undefined4 *)(param2[1] + 8);
    piVar7 = *(int **)(param2[1] + 0xc);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    uVar8 = *(undefined4 *)param2[2];
    piVar9 = *(int **)(param2[2] + 4);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    cStack_8 = (char)piVar3[2];
    uStack_20 = uVar4;
    piStack_1c = piVar5;
    uStack_18 = uVar6;
    piStack_14 = piVar7;
    uStack_10 = uVar8;
    piStack_c = piVar9;
    if (cStack_8 == '\x01') {
      unnamed_function_10920(auStack_30);
    }
    else {
      uStack_60 = 3;
      uStack_64 = 0x146550;
      param1_00 = *(undefined4 *)(*piVar3 + 0x10);
      uStack_80 = 0x300146550;
      param2_00 = unnamed_function_7014(param2,&uStack_80);
      unnamed_function_5761(auStack_5c,param2_00);
      puVar2 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_5c,0,0x16db8e,99);
      uVar13 = *puVar2;
      *puVar2 = 0;
      uVar10 = *(uint *)(puVar2 + 1);
      *(undefined4 *)(puVar2 + 1) = 0;
      uVar11 = (uVar10 & 0x7fffffff) - 1;
      uStack_48._3_1_ = (char)(uVar10 >> 0x18);
      uVar15 = (uint)uStack_48._3_1_;
      bVar1 = -1 < (int)uVar15;
      if (bVar1) {
        uVar11 = 10;
      }
      uStack_50._4_4_ = (uint)((ulonglong)uVar13 >> 0x20);
      uVar14 = uStack_50._4_4_;
      if (bVar1) {
        uVar14 = uVar15;
      }
      uStack_50 = uVar13;
      uStack_48 = uVar10;
      if (uVar11 == uVar14) {
        if (0x7fffffed < (int)uVar11) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar14 = uVar11 + 1;
        uVar10 = uVar14;
        if (uVar14 <= uVar11 << 1) {
          uVar10 = uVar11 << 1;
        }
        param1_01 = 0x7ffffff0;
        if (uVar11 < 0x3fffffe8) {
          param1_01 = (uVar10 & 0x7ffffff0) + 0x10;
        }
        iVar12 = export::_Znwm(param1_01);
        if (uVar11 != 0) {
          puVar2 = (undefined8 *)uStack_50;
          if (-1 < (int)uVar15) {
            puVar2 = &uStack_50;
          }
          memory_copy(0,0,uVar11,puVar2,iVar12);
        }
        *(undefined1 *)(iVar12 + uVar14) = 0;
        *(undefined1 *)(uVar11 + iVar12) = 0x2e;
        if ((int)uVar15 < 0) {
          unnamed_function_14769((undefined8 *)uStack_50);
        }
        uStack_50 = CONCAT44(uVar14,iVar12);
        uStack_48 = param1_01 | 0x80000000;
      }
      else {
        uStack_50._0_4_ = (undefined8 *)uVar13;
        puVar2 = (undefined8 *)uStack_50;
        if (bVar1) {
          puVar2 = &uStack_50;
        }
        *(undefined1 *)((int)puVar2 + uVar14) = 0x2e;
        iVar12 = uVar14 + 1;
        if ((int)uStack_48 < 0) {
          uStack_50 = CONCAT44(iVar12,(undefined8 *)uStack_50);
        }
        else {
          uStack_48 = CONCAT13((char)iVar12,(undefined3)uStack_48) & 0x7fffffff;
        }
        *(undefined1 *)(iVar12 + (int)puVar2) = 0;
      }
      uStack_38 = uStack_48;
      uStack_40 = uStack_50;
      if (piVar5 != (int *)0x0) {
        piVar5[1] = piVar5[1] + 1;
      }
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      iStack_68 = 0x1cde84;
      uStack_6c = 0x2d86;
      apauStack_74[0] = (undefined1 (*) [16])export::_Znwm(0x30);
      *(int **)(apauStack_74[0][1] + 4) = piVar5;
      *(undefined4 *)apauStack_74[0][1] = uVar4;
      *apauStack_74[0] = auStack_30;
      if (piVar5 != (int *)0x0) {
        piVar5[1] = piVar5[1] + 1;
      }
      *(int **)(apauStack_74[0][1] + 0xc) = piVar7;
      *(undefined4 *)(apauStack_74[0][1] + 8) = uVar6;
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      *(int **)(apauStack_74[0][2] + 4) = piVar9;
      *(undefined4 *)apauStack_74[0][2] = uVar8;
      if (piVar9 == (int *)0x0) {
        apauStack_74[0][2][8] = 0;
      }
      else {
        piVar9[1] = piVar9[1] + 1;
        apauStack_74[0][2][8] = 0;
        iVar12 = piVar9[1];
        piVar9[1] = iVar12 + -1;
        if (iVar12 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar12 = piVar9[2];
          if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar12 = piVar7[2];
        if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if ((piVar5 != (int *)0x0) && (iVar12 = piVar5[1], piVar5[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar12 = piVar5[2];
        if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      unnamed_function_10523(param1_00,&uStack_40,apauStack_74);
      if (*(uint *)(iStack_68 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_68 + 4) * 4))(apauStack_74[0]);
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
      if (cStack_51 < '\0') {
        unnamed_function_14769(auStack_5c[0]);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar12 = piVar3[2];
      if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar12 = piVar3[2];
      if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar12 = piVar3[2];
      if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F10919   WASM index 10919  Address 0x80b4f0fa */

void unnamed_function_10919(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)*param1;
  unnamed_function_10814();
  if (*(char *)(*piVar2 + 4) == '\0') {
    puStack_3c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_3c + 0xd) = 0;
    *puStack_3c = CONCAT35(uRam00146da0,uRam00146d9b);
    *(ulonglong *)((int)puStack_3c + 5) = CONCAT53(uRam00146da3,uRam00146da0);
    lStack_38 = -0x7fffffeffffffff3;
    uStack_60 = 0;
    _auStack_58 = ZEXT816(0);
    auStack_68[0] = CONCAT31(auStack_68[0]._1_3_,5);
    piStack_44 = (int *)export::_Znwm(0x18);
    piStack_44[5] = 0;
    *piStack_44 = 0x174360;
    *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
    uStack_4 = 2;
    uStack_8 = 0x13a1d1;
    uStack_30 = 1;
    auStack_80 = ZEXT816(0);
    uStack_20 = 0;
    uStack_28 = 0x3ff0000000000000;
    piStack_48 = piStack_44 + 3;
    uStack_90 = 0x3ff0000000000000;
    uStack_88 = 0;
    uStack_70 = 0x20013a1d1;
    uStack_98 = CONCAT71(uStack_2f,1);
    _auStack_18 = auStack_80;
    unnamed_function_7016(auStack_68,&uStack_70,&uStack_98);
    unnamed_function_10969(&uStack_30,&puStack_3c,auStack_68);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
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
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    if (lStack_38 < 0) {
      unnamed_function_14769(puStack_3c);
    }
    uVar3 = *(undefined4 *)(*piVar2 + 0x10);
    unnamed_function_10950(&puStack_3c,param2);
    uStack_60._4_4_ = 0x1743cc;
    uStack_60._0_4_ = 0x8a4;
    unnamed_function_10524(uVar3,&puStack_3c,auStack_68);
    if (*(uint *)(uStack_60._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_60._4_4_ + 4) * 4))(auStack_68[0]);
    }
    if (lStack_38 < 0) {
      unnamed_function_14769(puStack_3c);
    }
  }
  return;
}



/* F10920   WASM index 10920  Address 0x80b4f4ed */

void unnamed_function_10920(int param1)

{
  undefined8 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 auStack_180 [2];
  undefined4 uStack_178;
  int iStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined8 uStack_148;
  undefined2 uStack_140;
  short sStack_13e;
  undefined1 uStack_138;
  undefined7 uStack_137;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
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
  uStack_5c = 3;
  uStack_60 = 0x146550;
  uStack_2c = 3;
  uStack_30 = 0x146550;
  piStack_8 = piStack_4 + 3;
  uStack_188 = 0x300146550;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_188);
  uStack_58 = SUB168(*pauVar3,0);
  uStack_50 = SUB168(*pauVar3,8);
  uStack_48 = *(undefined4 *)pauVar3[1];
  iStack_44 = *(int *)(pauVar3[1] + 4);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_3c = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_38 = *(undefined4 *)pauVar3[2];
  iStack_34 = *(int *)(pauVar3[2] + 4);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_190 = CONCAT44(uStack_2c,uStack_30);
  uStack_1b8 = uStack_58;
  auStack_1b0._8_4_ = uStack_48;
  auStack_1b0._0_8_ = uStack_50;
  auStack_1b0._12_4_ = iStack_44;
  auStack_1a0._8_4_ = uStack_38;
  auStack_1a0._0_8_ = uVar1;
  auStack_1a0._12_4_ = iStack_34;
  unnamed_function_7016(&uStack_28,&uStack_190,&uStack_1b8);
  uStack_94 = 4;
  uStack_98 = 0x1314fc;
  uStack_64 = 4;
  uStack_68 = 0x1314fc;
  uStack_1c0 = 0x4001314fc;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_1c0);
  uStack_90 = SUB168(*pauVar3,0);
  uStack_88 = SUB168(*pauVar3,8);
  uStack_80 = *(undefined4 *)pauVar3[1];
  iStack_7c = *(int *)(pauVar3[1] + 4);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_74 = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_70 = *(undefined4 *)pauVar3[2];
  iStack_6c = *(int *)(pauVar3[2] + 4);
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_1c8 = CONCAT44(uStack_64,uStack_68);
  uStack_1f0 = uStack_90;
  auStack_1e8._8_4_ = uStack_80;
  auStack_1e8._0_8_ = uStack_88;
  auStack_1e8._12_4_ = iStack_7c;
  auStack_1d8._8_4_ = uStack_70;
  auStack_1d8._0_8_ = uVar1;
  auStack_1d8._12_4_ = iStack_6c;
  unnamed_function_7016(&uStack_28,&uStack_1c8,&uStack_1f0);
  uStack_cc = 9;
  uStack_d0 = 0x143a47;
  uStack_9c = 9;
  uStack_a0 = 0x143a47;
  uStack_1f8 = 0x900143a47;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_1f8);
  uStack_c8 = SUB168(*pauVar3,0);
  uStack_c0 = SUB168(*pauVar3,8);
  uStack_b8 = *(undefined4 *)pauVar3[1];
  iStack_b4 = *(int *)(pauVar3[1] + 4);
  if (iStack_b4 != 0) {
    *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
  }
  uStack_b0 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_ac = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = *(undefined4 *)pauVar3[2];
  iStack_a4 = *(int *)(pauVar3[2] + 4);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_200 = CONCAT44(uStack_9c,uStack_a0);
  uStack_228 = uStack_c8;
  auStack_220._8_4_ = uStack_b8;
  auStack_220._0_8_ = uStack_c0;
  auStack_220._12_4_ = iStack_b4;
  auStack_210._8_4_ = uStack_a8;
  auStack_210._0_8_ = uVar1;
  auStack_210._12_4_ = iStack_a4;
  unnamed_function_7016(&uStack_28,&uStack_200,&uStack_228);
  uStack_104 = 8;
  uStack_108 = 0x143a66;
  uStack_d4 = 8;
  uStack_d8 = 0x143a66;
  uStack_230 = 0x800143a66;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_230);
  uStack_100 = SUB168(*pauVar3,0);
  uStack_f8 = SUB168(*pauVar3,8);
  uStack_f0 = *(undefined4 *)pauVar3[1];
  iStack_ec = *(int *)(pauVar3[1] + 4);
  if (iStack_ec != 0) {
    *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
  }
  uStack_e8 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_e4 = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iStack_e4 != 0) {
    *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
  }
  uStack_e0 = *(undefined4 *)pauVar3[2];
  iStack_dc = *(int *)(pauVar3[2] + 4);
  if (iStack_dc != 0) {
    *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
  }
  uStack_238 = CONCAT44(uStack_d4,uStack_d8);
  uStack_260 = uStack_100;
  auStack_258._8_4_ = uStack_f0;
  auStack_258._0_8_ = uStack_f8;
  auStack_258._12_4_ = iStack_ec;
  auStack_248._8_4_ = uStack_e0;
  auStack_248._0_8_ = uVar1;
  auStack_248._12_4_ = iStack_dc;
  unnamed_function_7016(&uStack_28,&uStack_238,&uStack_260);
  auStack_120 = ZEXT816(0);
  uStack_138 = 1;
  uStack_10c = 0xd;
  uStack_110 = 0x143cb4;
  uStack_128 = 0;
  uStack_270 = 0;
  uStack_280 = 0;
  uStack_278 = 0;
  dStack_288 = (double)*(byte *)(param1 + 0x28);
  uStack_290 = CONCAT71(uStack_137,1);
  uStack_268 = 0xd00143cb4;
  dStack_130 = dStack_288;
  unnamed_function_7016(&uStack_28,&uStack_268,&uStack_290);
  sStack_13e = 0xa00;
  uStack_148 = uRam00141b5a;
  uStack_140 = uRam00141b62;
  uStack_2b8 = CONCAT71(uStack_27,uStack_28);
  uStack_168 = uStack_20;
  uStack_160 = uStack_18;
  piStack_15c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_158 = (undefined4)uStack_10;
  iStack_154 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_150 = piStack_8;
  piStack_14c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iStack_174 = 0x1743cc;
  uStack_178 = 0x2c43;
  auStack_2b0._8_4_ = uStack_18;
  auStack_2b0._0_8_ = uStack_20;
  auStack_2b0._12_4_ = piStack_14;
  auStack_2a0._8_4_ = piStack_8;
  auStack_2a0._0_8_ = uStack_10;
  auStack_2a0._12_4_ = piStack_4;
  uStack_170 = uStack_2b8;
  unnamed_function_10961(&uStack_148,&uStack_2b8,auStack_180);
  if (*(uint *)(iStack_174 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_174 + 4) * 4))(auStack_180[0]);
  }
  if (sStack_13e < 0) {
    unnamed_function_14769((undefined4)uStack_148);
  }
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
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F10921   WASM index 10921  Address 0x80b4fc88 */

void unnamed_function_10921(undefined4 *param1)

{
  unnamed_function_10920(*param1);
  return;
}



/* F10922   WASM index 10922  Address 0x80b4fc94 */

undefined1 (*) [16] unnamed_function_10922(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x30);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar2 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar2 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar2 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  pauVar1[2][8] = param1[2][8];
  return pauVar1;
}



/* F10923   WASM index 10923  Address 0x80b4fd2e */

void unnamed_function_10923(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3c00;
  unnamed_function_522(&uStack_4,uRam001f3c04);
  return;
}



/* F10924   WASM index 10924  Address 0x80b4fd62 */

void unnamed_function_10924(int *param1,int param2)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  int *param1_00;
  int *piVar4;
  uint uVar5;
  int *param2_00;
  uint uVar6;
  int iStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uVar5 = (uint)*(char *)((int)param1 + 0xb);
  uVar3 = param1[1];
  if (-1 < (int)uVar5) {
    uVar3 = uVar5;
  }
  if (uVar3 != 0) {
    if (param2 == 0) {
      unnamed_function_576(0x1f3c00,param1);
    }
    else {
      if (piRam001f3c04 != (int *)0x0) {
        piVar4 = piRam001f3c04;
        param1_00 = (int *)*param1;
        if (-1 < (int)uVar5) {
          param1_00 = param1;
        }
        do {
          uVar5 = (uint)*(char *)((int)piVar4 + 0x1b);
          param2_00 = (int *)piVar4[4];
          if (-1 < (int)uVar5) {
            param2_00 = piVar4 + 4;
          }
          uVar6 = piVar4[5];
          if (-1 < (int)uVar5) {
            uVar6 = uVar5;
          }
          uVar5 = uVar6;
          if (uVar3 <= uVar6) {
            uVar5 = uVar3;
          }
          iVar1 = unnamed_function_14743(param1_00,param2_00,uVar5);
          if (iVar1 == 0) {
            if (uVar6 == uVar3) {
              return;
            }
            if (uVar6 <= uVar3) goto code_r0x80b4fe0a;
          }
          else if (-1 < iVar1) {
code_r0x80b4fe0a:
            piVar4 = piVar4 + 1;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      dVar2 = import::h::now();
      uStack_4 = 0x1f3c00;
      iStack_10 = (int)param1;
      unnamed_function_858(aiStack_c,&uStack_4,param1,&iStack_10);
      *(double *)(aiStack_c[0] + 0x20) = dVar2;
    }
  }
  return;
}



/* F10925   WASM index 10925  Address 0x80b4fe5b */

void unnamed_function_10925(int param1)

{
  if (param1 == 0) {
    dRam001de718 = -1.0;
  }
  else if (dRam001de718 < 0.0) {
    dRam001de718 = import::h::now();
  }
  return;
}



/* F10926_ui_win_opening   WASM index 10926  Address 0x80b4fe91 */

void unnamed_function_10926(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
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
  
  uStack_18 = 0x12eab4;
  uStack_14 = 3;
  uStack_38 = 0x30012eab4;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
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
  uStack_28 = 2;
  uStack_2c = 0x13a1d1;
  uStack_40 = 0x20013a1d1;
  uVar2 = unnamed_function_7014(param3,&uStack_40);
  uVar2 = unnamed_function_7010(uVar2);
  unnamed_function_10924(&uStack_10,uVar2);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10927   WASM index 10927  Address 0x80b4ffa0 */

int unnamed_function_10927(int *param1,undefined4 param2,double param3)

{
  uint uVar1;
  undefined4 ***pppuVar2;
  undefined4 param1_00;
  int iVar3;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar3 = *param1;
  if (iVar3 == 0) {
    uVar1 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar1) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar1 < 0xb) {
      uStack_4 = CONCAT13((char)uVar1,(undefined3)uStack_4);
      pppuVar2 = &ppuStack_c;
    }
    else {
      pppuVar2 = (undefined4 ***)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar2;
      uStack_8 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param2,pppuVar2);
    }
    *(undefined1 *)(uVar1 + (int)pppuVar2) = 0;
    iVar3 = unnamed_function_10541(0,&ppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
    *(undefined1 (*) [16])(iVar3 + 0x18) = ZEXT816(0);
    *(undefined1 *)(iVar3 + 0x39a) = 1;
    *(double *)(iVar3 + 0x30) = param3;
    *(double *)(iVar3 + 0x28) = param3;
    *(undefined4 *)(iVar3 + 0x104) = 100000;
    param1_00 = unnamed_function_10547(1);
    iVar3 = unnamed_function_10542(param1_00,iVar3);
    *param1 = iVar3;
  }
  return iVar3;
}



/* F10928_ui_notecard_create   WASM index 10928  Address 0x80b500ad */

void unnamed_function_10928(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [11];
  undefined1 auVar4 [11];
  undefined1 auVar5 [12];
  undefined1 auVar6 [16];
  undefined1 auVar7 [11];
  undefined1 auVar8 [16];
  undefined2 uVar9;
  undefined8 *puVar10;
  undefined1 uVar11;
  undefined4 in_register_20000004;
  undefined8 uVar12;
  char *pcVar13;
  undefined4 param2_00;
  int iVar14;
  undefined4 *puVar15;
  undefined4 param1_00;
  undefined4 uVar16;
  int iVar17;
  undefined1 (*pauVar18) [16];
  undefined8 *puVar19;
  undefined4 param1_01;
  undefined4 uVar20;
  undefined1 *puVar21;
  undefined8 *puVar22;
  int *piVar23;
  undefined4 uVar24;
  int *piVar25;
  undefined4 uVar26;
  int *piVar27;
  uint uVar28;
  undefined8 *param1_02;
  double dVar29;
  int *piVar30;
  int iVar31;
  undefined4 uVar32;
  uint uVar33;
  double dVar34;
  uint uVar35;
  undefined1 auVar36 [16];
  undefined8 uStack_ba8;
  undefined8 uStack_ba0;
  undefined8 uStack_b98;
  undefined8 uStack_b90;
  undefined1 auStack_b88 [16];
  undefined1 auStack_b78 [16];
  undefined8 uStack_b68;
  undefined8 uStack_b60;
  undefined8 uStack_b58;
  undefined8 uStack_b50;
  undefined8 uStack_b48;
  undefined8 uStack_b40;
  undefined8 uStack_b38;
  undefined1 auStack_b30 [16];
  undefined1 auStack_b20 [16];
  undefined8 uStack_b10;
  undefined1 auStack_b08 [16];
  undefined1 auStack_af8 [16];
  undefined8 uStack_ae8;
  undefined8 uStack_ae0;
  undefined8 uStack_ad8;
  undefined8 uStack_ad0;
  undefined8 uStack_ac8;
  undefined1 auStack_ac0 [16];
  undefined1 auStack_ab0 [16];
  undefined8 uStack_aa0;
  undefined8 uStack_a98;
  undefined8 uStack_a90;
  undefined8 uStack_a88;
  undefined1 auStack_a80 [16];
  undefined1 auStack_a70 [16];
  undefined8 uStack_a60;
  undefined8 uStack_a58;
  undefined8 uStack_a50;
  undefined8 uStack_a48;
  undefined8 uStack_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined1 auStack_a28 [16];
  undefined1 auStack_a18 [16];
  undefined8 uStack_a08;
  undefined1 auStack_a00 [16];
  undefined1 auStack_9f0 [16];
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
  undefined1 auStack_978 [16];
  undefined1 auStack_968 [16];
  undefined8 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined1 auStack_928 [16];
  undefined1 auStack_918 [16];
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
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined4 *puStack_8a0;
  undefined4 uStack_89c;
  undefined8 uStack_898;
  int iStack_890;
  undefined8 *apuStack_888 [2];
  undefined4 uStack_880;
  int iStack_87c;
  undefined4 *puStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined1 *puStack_860;
  undefined4 uStack_85c;
  undefined4 *puStack_858;
  undefined4 uStack_854;
  undefined4 *puStack_850;
  undefined4 uStack_84c;
  undefined4 *puStack_848;
  undefined4 uStack_844;
  undefined1 auStack_840 [16];
  undefined1 auStack_830 [16];
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined4 uStack_808;
  int *piStack_804;
  undefined4 uStack_800;
  int iStack_7fc;
  undefined4 uStack_7f8;
  int iStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined1 *puStack_7e8;
  undefined4 uStack_7e4;
  undefined4 *puStack_7e0;
  undefined4 uStack_7dc;
  undefined8 uStack_7d8;
  undefined1 auStack_7d0 [16];
  undefined1 auStack_7c0 [16];
  undefined8 uStack_7b0;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined4 uStack_790;
  int iStack_78c;
  undefined4 uStack_788;
  int iStack_784;
  undefined4 uStack_780;
  int iStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined4 uStack_750;
  int iStack_74c;
  undefined4 uStack_748;
  int iStack_744;
  undefined4 uStack_740;
  int iStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 *puStack_710;
  undefined4 uStack_70c;
  undefined1 auStack_708 [8];
  undefined8 uStack_700;
  int *piStack_6f8;
  int *piStack_6f4;
  undefined1 auStack_6f0 [12];
  int *piStack_6e4;
  undefined1 *puStack_6e0;
  undefined4 uStack_6dc;
  undefined1 auStack_6d8 [16];
  undefined1 auStack_6c8 [12];
  int *piStack_6bc;
  undefined8 uStack_6b8;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined8 uStack_6a0;
  undefined4 uStack_698;
  int *piStack_694;
  undefined4 uStack_690;
  int *piStack_68c;
  undefined4 uStack_688;
  int *piStack_684;
  undefined8 uStack_680;
  undefined4 uStack_678;
  undefined1 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined1 auStack_658 [12];
  int *piStack_64c;
  undefined4 uStack_648;
  undefined1 uStack_640;
  undefined8 uStack_638;
  int *piStack_630;
  int *piStack_62c;
  undefined1 auStack_628 [12];
  int *piStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined1 auStack_610 [16];
  undefined1 auStack_600 [12];
  int *piStack_5f4;
  undefined8 uStack_5f0;
  undefined4 uStack_5e8;
  uint uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  int *piStack_5d4;
  undefined1 auStack_5d0 [8];
  undefined4 uStack_5c8;
  int *piStack_5c4;
  undefined8 uStack_5c0;
  undefined4 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined1 auStack_5a0 [12];
  int *piStack_594;
  undefined8 uStack_590;
  undefined4 *puStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined1 uStack_57c;
  char cStack_575;
  int *piStack_56c;
  int *apiStack_564 [4];
  int iStack_554;
  undefined4 uStack_550;
  undefined1 uStack_54c;
  undefined1 uStack_54b;
  undefined1 uStack_548;
  undefined2 uStack_547;
  char cStack_545;
  undefined4 uStack_544;
  undefined8 uStack_540;
  undefined4 *puStack_538;
  int *piStack_534;
  undefined4 uStack_530;
  int *piStack_52c;
  undefined4 uStack_528;
  int *piStack_524;
  double dStack_520;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined8 uStack_510;
  undefined4 *puStack_508;
  int *piStack_504;
  undefined4 uStack_500;
  int *piStack_4fc;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined4 uStack_4d8;
  int *piStack_4d4;
  undefined4 uStack_4d0;
  int *piStack_4cc;
  undefined4 uStack_4c8;
  int *piStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined1 uStack_4b8;
  undefined7 uStack_4b7;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  undefined4 uStack_490;
  undefined1 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined4 uStack_460;
  undefined1 auStack_458 [16];
  undefined4 *puStack_448;
  undefined4 *puStack_444;
  undefined1 auStack_440 [16];
  undefined4 uStack_430;
  undefined1 uStack_428;
  undefined8 uStack_420;
  undefined4 *puStack_418;
  undefined4 *puStack_414;
  undefined1 auStack_410 [16];
  undefined4 uStack_400;
  undefined1 uStack_3f8;
  undefined8 uStack_3f0;
  undefined4 *puStack_3e8;
  undefined4 *puStack_3e4;
  undefined1 auStack_3e0 [16];
  undefined4 *puStack_3d0;
  undefined4 uStack_3cc;
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [12];
  int *piStack_3ac;
  undefined8 uStack_3a8;
  undefined4 uStack_3a0;
  undefined1 uStack_39c;
  undefined2 uStack_39b;
  uint uStack_399;
  char cStack_395;
  undefined4 uStack_394;
  undefined4 uStack_390;
  int *piStack_38c;
  undefined4 uStack_388;
  int *piStack_384;
  undefined4 uStack_380;
  int *piStack_37c;
  undefined8 uStack_378;
  undefined4 *puStack_370;
  undefined4 uStack_36c;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [12];
  int *piStack_34c;
  undefined8 uStack_348;
  undefined4 auStack_340 [2];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [12];
  int *piStack_31c;
  undefined8 uStack_318;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined1 uStack_304;
  undefined1 uStack_303;
  undefined8 uStack_300;
  int *piStack_2f8;
  int *piStack_2f4;
  undefined1 auStack_2f0 [12];
  int *piStack_2e4;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined1 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined3 uStack_2c8;
  undefined1 uStack_2c5;
  char cStack_2c1;
  undefined1 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined4 uStack_26c;
  char cStack_261;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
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
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined1 uStack_1d4;
  undefined6 uStack_1d3;
  char cStack_1cd;
  int *piStack_1cc;
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [12];
  int *piStack_18c;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  int iStack_17c;
  undefined1 uStack_178;
  undefined2 uStack_177;
  undefined1 uStack_175;
  undefined1 uStack_174;
  undefined1 uStack_173;
  undefined1 uStack_172;
  undefined1 auStack_170 [8];
  undefined8 uStack_168;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  double dStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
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
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [16];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar32 = 0;
  uVar24 = 0;
  uVar26 = 0;
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_38 = 0x4001439bf;
  pcVar13 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar19 = *(undefined8 **)(pcVar13 + 0x10);
  if (*pcVar13 != '\x03') {
    puVar19 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar19 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar19 + 1);
    uStack_10 = *puVar19;
  }
  uStack_28 = 1;
  uStack_2c = 0x1394d6;
  uStack_40 = 0x1001394d6;
  param2_00 = unnamed_function_7014(param3,&uStack_40);
  iVar14 = export::_Znwm(0x50);
  memory_fill(0,0x50,0,iVar14);
  puVar15 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar15 + 4) = 0;
  *puVar15 = 0x1c94a0;
  *(undefined8 *)(puVar15 + 1) = 0;
  *(undefined4 *)(iVar14 + 0x48) = 0;
  *(undefined4 **)(iVar14 + 0x44) = puVar15;
  puVar15[3] = puVar15 + 4;
  *(undefined4 **)(iVar14 + 0x40) = puVar15 + 3;
  iStack_44 = iVar14;
  unnamed_function_241(iVar14,param2_00);
  uStack_48 = 4;
  uStack_4c = 0x145d39;
  uStack_8b0 = 0x400145d39;
  param1_00 = unnamed_function_7014(param2_00,&uStack_8b0);
  uStack_50 = 1;
  uStack_54 = 0x130162;
  uStack_8b8 = 0x100130162;
  pcVar13 = (char *)unnamed_function_7014(param1_00,&uStack_8b8);
  dVar29 = *(double *)(pcVar13 + 8);
  cVar1 = *pcVar13;
  _auStack_68 = ZEXT816(0);
  uStack_78 = 0;
  uStack_70 = 0;
  piStack_6c = (int *)0x0;
  uStack_80 = 4;
  puVar15 = (undefined4 *)export::_Znwm(0x18);
  puVar15[5] = 0;
  *puVar15 = 0x1743b8;
  *(undefined1 (*) [16])(puVar15 + 1) = ZEXT816(0);
  uStack_84 = 5;
  uStack_88 = 0x143e3b;
  auStack_64._0_4_ = puVar15;
  auStack_68 = (undefined1  [4])(puVar15 + 3);
  uStack_8c0 = 0x500143e3b;
  if (1 < (byte)(cVar1 - 1U)) {
    dVar29 = 0.0;
  }
  uVar16 = unnamed_function_7014(param2_00,&uStack_8c0);
  iVar17 = unnamed_function_7010(uVar16);
  if (iVar17 == 0) {
    dStack_520 = 18.0;
  }
  else {
    uStack_8c = 5;
    uStack_90 = 0x143e3b;
    uStack_8c8 = 0x500143e3b;
    uVar16 = unnamed_function_7014(param2_00,&uStack_8c8);
    uStack_94 = 4;
    uStack_98 = 0x140d53;
    uStack_8d0 = 0x400140d53;
    pcVar13 = (char *)unnamed_function_7014(uVar16,&uStack_8d0);
    uStack_9c = 5;
    uStack_a0 = 0x143e3b;
    dVar34 = *(double *)(pcVar13 + 8);
    cVar1 = *pcVar13;
    uStack_8d8 = 0x500143e3b;
    uVar16 = unnamed_function_7014(param2_00,&uStack_8d8);
    uStack_a4 = 5;
    uStack_a8 = 0x137288;
    uStack_8e0 = 0x500137288;
    pauVar18 = (undefined1 (*) [16])unnamed_function_7014(uVar16,&uStack_8e0);
    uStack_300._0_4_ = CONCAT13(5,(undefined3)uStack_300);
    uStack_308 = uRam00143e3b;
    uStack_304 = uRam00143e3f;
    uStack_303 = 0;
    _auStack_170 = ZEXT816(0x4036000000000000);
    uStack_178 = 2;
    _auStack_160 = ZEXT816(0);
    uStack_140 = 0;
    uStack_148 = 0x4032000000000000;
    uStack_150 = CONCAT31(uStack_150._1_3_,2);
    _auStack_138 = ZEXT816(0);
    uStack_118 = 0;
    dStack_120 = dVar29 + -44.0;
    uStack_128 = 2;
    auStack_110 = ZEXT816(0);
    if (1 < (byte)(cVar1 - 1U)) {
      dVar34 = 0.0;
    }
    dStack_f8 = dVar34 * 1.45;
    uStack_100 = 2;
    auStack_f0 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_d4 = 4;
    puStack_d8 = &uStack_178;
    uStack_8e8 = CONCAT44(4,puStack_d8);
    unnamed_function_5755(auStack_340,&uStack_8e8);
    uStack_540 = 0;
    uStack_548 = 3;
    uStack_550 = 0x12e990;
    piStack_534 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_534 + 0x17) = 5;
    *piStack_534 = 0x174328;
    *(undefined8 *)(piStack_534 + 1) = 0;
    *(undefined1 *)((int)piStack_534 + 0x11) = 0;
    piStack_534[3] = uRam0013c584;
    *(undefined1 *)(piStack_534 + 4) = uRam0013c588;
    uStack_530 = 0;
    piStack_52c = (int *)0x0;
    uStack_528 = 0;
    piStack_524 = (int *)0x0;
    uStack_510 = 0;
    uStack_518 = CONCAT31(uStack_518._1_3_,3);
    dStack_520 = (double)CONCAT44(dStack_520._4_4_,0x13cd1e);
    puStack_538 = piStack_534 + 3;
    puVar15 = (undefined4 *)export::_Znwm(0x18);
    *puVar15 = 0x174328;
    *(undefined8 *)(puVar15 + 1) = 0;
    puVar19 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)(puVar15 + 4) = 0x800000200000001c;
    puVar15[3] = puVar19;
    *(undefined1 *)((int)puVar19 + 0x1c) = 0;
    *puVar19 = uRam001405bd;
    *(undefined1 (*) [16])(puVar19 + 1) = auRam001405c5;
    *(undefined4 *)(puVar19 + 3) = uRam001405d5;
    puStack_508 = puVar15 + 3;
    uStack_500 = 0;
    piStack_4fc = (int *)0x0;
    uStack_4f8._0_4_ = 0;
    uStack_4f8._4_4_ = (int *)0x0;
    auStack_4e8._8_8_ = dVar34;
    auStack_4e8[0] = 2;
    uStack_4f0 = CONCAT44(uStack_4f0._4_4_,0x140d53);
    uStack_4c8 = 0;
    piStack_4c4 = (int *)0x0;
    uStack_4d8 = 0;
    piStack_4d4 = (int *)0x0;
    uStack_4d0 = 0;
    piStack_4cc = (int *)0x0;
    uStack_4c0 = 0x137288;
    auVar36 = *pauVar18;
    uStack_4b8 = auVar36[0];
    uStack_4b7 = auVar36._1_7_;
    uStack_4b0 = auVar36._8_8_;
    iVar17 = *(int *)(pauVar18[1] + 4);
    auStack_4a8._0_8_ = *(undefined8 *)pauVar18[1];
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    auStack_4a8._8_4_ = *(undefined4 *)(pauVar18[1] + 8);
    auStack_4a8._12_4_ = *(undefined4 *)(pauVar18[1] + 0xc);
    if (auStack_4a8._12_4_ != 0) {
      *(int *)(auStack_4a8._12_4_ + 4) = *(int *)(auStack_4a8._12_4_ + 4) + 1;
    }
    iVar17 = *(int *)(pauVar18[2] + 4);
    uStack_498 = *(undefined8 *)pauVar18[2];
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    uStack_478 = 0;
    uStack_480 = 0x4085e00000000000;
    uStack_488 = 2;
    uStack_490 = 0x132d06;
    uStack_470 = 0;
    uStack_468 = 0;
    auStack_458._8_8_ = 0;
    auStack_458[0] = 3;
    uStack_460 = 0x13a739;
    piStack_504 = puVar15;
    puStack_444 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_444 + 0x17) = 6;
    *puStack_444 = 0x174328;
    *(undefined8 *)(puStack_444 + 1) = 0;
    *(undefined1 *)((int)puStack_444 + 0x12) = 0;
    puStack_444[3] = uRam00137b86;
    *(undefined2 *)(puStack_444 + 4) = uRam00137b8a;
    auStack_440 = ZEXT816(0);
    uStack_420 = 0;
    uStack_428 = 3;
    uStack_430 = 0x13a738;
    puStack_448 = puStack_444 + 3;
    puStack_414 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_414 + 0x17) = 3;
    *puStack_414 = 0x174328;
    *(undefined8 *)(puStack_414 + 1) = 0;
    *(undefined1 *)((int)puStack_414 + 0xf) = 0;
    *(undefined1 *)((int)puStack_414 + 0xe) = uRam00138858;
    *(undefined2 *)(puStack_414 + 3) = uRam00138856;
    uStack_1dc = 7;
    auStack_410 = ZEXT816(0);
    puStack_418 = puStack_414 + 3;
    puStack_1e0 = &uStack_550;
    uStack_8f0 = CONCAT44(7,puStack_1e0);
    unnamed_function_5756(&uStack_1d8,&uStack_8f0);
    uStack_5c0 = uStack_1b8;
    uStack_1ac = 1;
    uStack_5e8 = 0x131a8f;
    auVar4[4] = uStack_1d4;
    auVar4._0_4_ = uStack_1d8;
    auVar4._5_6_ = uStack_1d3;
    auVar5[0xb] = cStack_1cd;
    auVar5._0_11_ = auVar4;
    uStack_5e0 = uStack_1d8;
    uStack_5dc = auVar4._4_4_;
    uStack_5d8 = auVar5._8_4_;
    piStack_5d4 = piStack_1cc;
    _auStack_5d0 = _auStack_1c8;
    uStack_1b8 = 0;
    puStack_1b0 = &uStack_5e8;
    uStack_8f8 = CONCAT44(1,puStack_1b0);
    _auStack_1c8 = ZEXT816(0);
    unnamed_function_5756(auStack_1a8,&uStack_8f8);
    uStack_680 = uStack_188;
    iStack_17c = 1;
    uStack_6a8 = 0x143d1f;
    uStack_6a0 = auStack_1a8._0_8_;
    uStack_698 = auStack_1a8._8_4_;
    piStack_694 = auStack_1a8._12_4_;
    uStack_690 = auStack_198._0_4_;
    piStack_68c = auStack_198._4_4_;
    uStack_688 = auStack_198._8_4_;
    piStack_684 = auStack_198._12_4_;
    uStack_188 = 0;
    puStack_180 = &uStack_6a8;
    uStack_900 = CONCAT44(1,puStack_180);
    _auStack_198 = ZEXT816(0);
    unnamed_function_5756(&uStack_3a0,&uStack_900);
    unnamed_function_10932(auStack_d0,&uStack_308,auStack_340,dVar34,pauVar18,&uStack_3a0);
    uStack_908 = uStack_b0;
    auStack_918 = auStack_c0;
    auStack_928 = auStack_d0;
    uVar12 = CONCAT44(in_register_20000004,&uStack_80);
    unnamed_function_7013(&uStack_80,auStack_928);
    piVar30 = piStack_37c;
    if ((piStack_37c != (int *)0x0) &&
       (iVar17 = piStack_37c[1], piStack_37c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_37c);
      (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_384;
    if ((piStack_384 != (int *)0x0) &&
       (iVar17 = piStack_384[1], piStack_384[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_384);
      (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_38c;
    if ((piStack_38c != (int *)0x0) &&
       (iVar17 = piStack_38c[1], piStack_38c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_38c);
      (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_680._4_4_;
    if ((uStack_680._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_680._4_4_[1], uStack_680._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_680._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_680._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_684;
    if ((piStack_684 != (int *)0x0) &&
       (iVar17 = piStack_684[1], piStack_684[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_684);
      (**(code **)((ulonglong)*(uint *)(*piStack_684 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_68c;
    if ((piStack_68c != (int *)0x0) &&
       (iVar17 = piStack_68c[1], piStack_68c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_68c);
      (**(code **)((ulonglong)*(uint *)(*piStack_68c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_188._4_4_;
    if ((uStack_188._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_188._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar17 = piStack_18c[1], piStack_18c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_198._4_4_;
    if (((int *)auStack_198._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_198._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_5c0._4_4_;
    if ((uStack_5c0._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_5c0._4_4_[1], uStack_5c0._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_5c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_5c0._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_5c4;
    if ((piStack_5c4 != (int *)0x0) &&
       (iVar17 = piStack_5c4[1], piStack_5c4[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_5c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c4 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_5d0._4_4_;
    if (((int *)auStack_5d0._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_5d0._4_4_ + 4), *(int *)(auStack_5d0._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_5d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5d0._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_1b8._4_4_;
    if ((uStack_1b8._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_1b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_1bc;
    if ((piStack_1bc != (int *)0x0) &&
       (iVar17 = piStack_1bc[1], piStack_1bc[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_1bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_1c8._4_4_;
    if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_1c8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    iVar17 = 0x150;
    do {
      piVar30 = *(int **)((int)&iStack_554 + iVar17);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      piVar30 = *(int **)((int)apiStack_564 + iVar17 + 8);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      piVar30 = *(int **)((int)apiStack_564 + iVar17);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      iVar17 = iVar17 + -0x30;
    } while (iVar17 != 0);
    piVar30 = piStack_31c;
    if ((piStack_31c != (int *)0x0) &&
       (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_31c);
      (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_328._4_4_;
    if (((int *)auStack_328._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_328._4_4_ + 4), *(int *)(auStack_328._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_328._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_328._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_338._12_4_;
    if (((int *)auStack_338._12_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_338._12_4_ + 4), *(int *)(auStack_338._12_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_338._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_338._12_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    iVar17 = 0xa0;
    do {
      piVar30 = *(int **)((int)&iStack_17c + iVar17);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      piVar30 = *(int **)((int)&uStack_188 + iVar17 + 4);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      piVar30 = *(int **)(auStack_198 + iVar17 + 0xc);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar17 = iVar17 + -0x28;
    } while (iVar17 != 0);
    if (uStack_300._3_1_ < '\0') {
      unnamed_function_14769(uStack_308);
    }
    dStack_520 = dVar34 * 1.45 + 10.0 + 18.0;
  }
  uStack_4f8 = dVar29 + -44.0;
  *(double *)(iVar14 + 0x28) = dStack_520;
  uStack_5e4 = uStack_5e4 & 0xffffff00;
  uStack_5e8 = 0x656e696c;
  uStack_5e0 = CONCAT13(4,(undefined3)uStack_5e0);
  uStack_540 = 0;
  uStack_548 = 0;
  uStack_547 = 0;
  cStack_545 = 0;
  uStack_544 = 0x40360000;
  uStack_550 = CONCAT31(uStack_550._1_3_,2);
  puStack_538 = (undefined4 *)0x0;
  piStack_534 = (undefined4 *)0x0;
  uStack_530 = 0;
  piStack_52c = (int *)0x0;
  uStack_518 = 0;
  uStack_514 = 0;
  uStack_528 = CONCAT31(uStack_528._1_3_,2);
  uStack_510 = 0;
  puStack_508 = (undefined4 *)0x0;
  piStack_504 = (undefined4 *)0x0;
  uStack_4f0 = 0;
  uStack_500 = CONCAT31(uStack_500._1_3_,2);
  auStack_4e8 = ZEXT816(0);
  uStack_4d8 = CONCAT31(uStack_4d8._1_3_,2);
  uStack_4d0 = 0;
  piStack_4cc = (int *)0x0;
  uStack_4c8 = 0;
  piStack_4c4 = (int *)0x0;
  uStack_4c0 = 0;
  uStack_4bc = 0;
  uStack_4b8 = 0;
  uStack_4b7 = 0;
  uStack_20c = 4;
  puStack_210 = &uStack_550;
  uStack_930 = CONCAT44(4,puStack_210);
  unnamed_function_5755(&uStack_178,&uStack_930);
  uStack_214 = 4;
  uStack_218 = 0x143393;
  uStack_938 = 0x400143393;
  uVar16 = unnamed_function_7014(param2_00,&uStack_938);
  uStack_21c = 4;
  uStack_220 = 0x140d53;
  uStack_940 = 0x400140d53;
  pcVar13 = (char *)unnamed_function_7014(uVar16,&uStack_940);
  uStack_224 = 4;
  uStack_228 = 0x143393;
  dVar34 = *(double *)(pcVar13 + 8);
  cVar1 = *pcVar13;
  uStack_948 = 0x400143393;
  uVar16 = unnamed_function_7014(param2_00,&uStack_948);
  uStack_22c = 5;
  uStack_230 = 0x137288;
  uStack_950 = 0x500137288;
  uVar16 = unnamed_function_7014(uVar16,&uStack_950);
  uStack_688 = 0;
  piStack_684 = (int *)0x0;
  uStack_698 = 0;
  piStack_694 = (int *)0x0;
  uStack_690 = 0;
  piStack_68c = (int *)0x0;
  uStack_6a8 = 0;
  uStack_6a4 = 0;
  uStack_6a0 = 0;
  if (1 < (byte)(cVar1 - 1U)) {
    dVar34 = 0.0;
  }
  unnamed_function_10932(auStack_208,&uStack_5e8,&uStack_178,dVar34,uVar16,&uStack_6a8);
  uStack_958 = uStack_1e8;
  auStack_968 = auStack_1f8;
  auStack_978 = auStack_208;
  uVar12 = CONCAT44(in_register_20000004,&uStack_80);
  unnamed_function_7013(&uStack_80,auStack_978);
  piVar30 = piStack_684;
  if ((piStack_684 != (int *)0x0) &&
     (iVar17 = piStack_684[1], piStack_684[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_684);
    (**(code **)((ulonglong)*(uint *)(*piStack_684 + 8) * 4))(uVar12);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
    }
  }
  piVar30 = piStack_68c;
  if ((piStack_68c != (int *)0x0) &&
     (iVar17 = piStack_68c[1], piStack_68c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_68c);
    (**(code **)((ulonglong)*(uint *)(*piStack_68c + 8) * 4))(uVar12);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
    }
  }
  piVar30 = piStack_694;
  if ((piStack_694 != (int *)0x0) &&
     (iVar17 = piStack_694[1], piStack_694[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_694);
    (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar12);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
    }
  }
  piVar30 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar17 = piStack_154[1], piStack_154[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar12);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
    }
  }
  uVar16 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_160._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar12);
    iVar17 = *(int *)(uVar16 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
    }
  }
  piVar30 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar12);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
    }
  }
  iVar17 = 0xa0;
  do {
    piVar30 = *(int **)((int)&iStack_554 + iVar17);
    if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
      iVar31 = piVar30[2];
      if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = *(int **)((int)apiStack_564 + iVar17 + 8);
    if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
      iVar31 = piVar30[2];
      if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = *(int **)((int)apiStack_564 + iVar17);
    if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
      iVar31 = piVar30[2];
      if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    iVar17 = iVar17 + -0x28;
  } while (iVar17 != 0);
  uStack_234 = 6;
  uStack_238 = 0x139892;
  uStack_980 = 0x600139892;
  uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
  param1_01 = unnamed_function_7014(param2_00,&uStack_980);
  iVar17 = unnamed_function_7010(param1_01);
  if (iVar17 != 0) {
    cStack_261 = '\x03';
    uStack_26c = (uint)CONCAT12(uRam00139775,uRam00139773);
    auStack_290 = ZEXT816(0);
    uStack_278 = 0x4046000000000000;
    uStack_280 = 0x4062c00000000000;
    cStack_2c1 = '\a';
    uStack_2cc = uRam001307d2;
    uStack_2c8 = uRam001307d6;
    uStack_2c5 = 0;
    uStack_178 = 2;
    _auStack_170 = ZEXT816(0);
    _auStack_160 = ZEXT816(0);
    uStack_140 = 0;
    uStack_148 = 0x4028000000000000;
    uStack_150 = CONCAT31(uStack_150._1_3_,2);
    _auStack_138 = ZEXT816(0);
    uStack_118 = 0;
    dStack_120 = 150.0;
    uStack_128 = 2;
    auStack_110 = ZEXT816(0);
    dStack_f8 = 20.0;
    uStack_100 = 2;
    auStack_f0 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_2d0 = 4;
    puStack_2d4 = &uStack_178;
    uStack_988 = CONCAT44(4,puStack_2d4);
    unnamed_function_5755(&uStack_1d8,&uStack_988);
    uStack_2d8 = 5;
    uStack_2dc = 0x137288;
    uStack_990 = 0x500137288;
    uVar20 = unnamed_function_7014(param1_01,&uStack_990);
    uStack_540 = 0;
    uStack_548 = 3;
    uStack_550 = 0x12e990;
    piStack_534 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_534 + 0x17) = 5;
    *piStack_534 = 0x174328;
    *(undefined8 *)(piStack_534 + 1) = 0;
    *(undefined1 *)((int)piStack_534 + 0x11) = 0;
    piStack_534[3] = uRam0013c584;
    *(undefined1 *)(piStack_534 + 4) = uRam0013c588;
    uStack_530 = 0;
    piStack_52c = (int *)0x0;
    uStack_528 = 0;
    piStack_524 = (int *)0x0;
    uStack_510 = 0;
    uStack_518 = CONCAT31(uStack_518._1_3_,3);
    dStack_520 = (double)CONCAT44(dStack_520._4_4_,0x13cd1e);
    puStack_538 = piStack_534 + 3;
    puVar15 = (undefined4 *)export::_Znwm(0x18);
    *puVar15 = 0x174328;
    *(undefined8 *)(puVar15 + 1) = 0;
    puVar19 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)(puVar15 + 4) = 0x800000200000001c;
    puVar15[3] = puVar19;
    *(undefined1 *)((int)puVar19 + 0x1c) = 0;
    *puVar19 = uRam001405bd;
    *(undefined1 (*) [16])(puVar19 + 1) = auRam001405c5;
    *(undefined4 *)(puVar19 + 3) = uRam001405d5;
    puStack_508 = puVar15 + 3;
    uStack_500 = 0;
    piStack_4fc = (int *)0x0;
    uStack_4f8._0_4_ = 0;
    uStack_4f8._4_4_ = (int *)0x0;
    auStack_4e8._8_8_ = 0x4030000000000000;
    auStack_4e8[0] = 2;
    uStack_4f0 = CONCAT44(uStack_4f0._4_4_,0x140d53);
    uStack_4c8 = 0;
    piStack_4c4 = (int *)0x0;
    uStack_4d8 = 0;
    piStack_4d4 = (int *)0x0;
    uStack_4d0 = 0;
    piStack_4cc = (int *)0x0;
    uStack_4c0 = 0x132d06;
    uStack_4b8 = 2;
    uStack_4b0 = 0x4085e00000000000;
    iStack_554 = 5;
    apiStack_564[3] = (int *)0x137288;
    uStack_498 = 0;
    auStack_4a8 = ZEXT816(0);
    uStack_480 = 0x3feeb851eb851eb8;
    uStack_488 = 2;
    uStack_490 = 0x13524c;
    uStack_468 = 0;
    uStack_478 = 0;
    uStack_470 = 0;
    uStack_998 = 0x500137288;
    piStack_504 = puVar15;
    pauVar18 = (undefined1 (*) [16])unnamed_function_7014(param1_01,&uStack_998);
    uStack_460 = 0x137288;
    auStack_458 = *pauVar18;
    puStack_444 = *(undefined4 **)(pauVar18[1] + 4);
    puStack_448 = *(undefined4 **)pauVar18[1];
    if (puStack_444 != (undefined4 *)0x0) {
      puStack_444[1] = puStack_444[1] + 1;
    }
    iVar17 = *(int *)(pauVar18[1] + 0xc);
    auStack_440._0_8_ = *(undefined8 *)(pauVar18[1] + 8);
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    auStack_440._8_4_ = *(undefined4 *)pauVar18[2];
    auStack_440._12_4_ = *(undefined4 *)(pauVar18[2] + 4);
    if (auStack_440._12_4_ != 0) {
      *(int *)(auStack_440._12_4_ + 4) = *(int *)(auStack_440._12_4_ + 4) + 1;
    }
    uStack_420 = 0;
    uStack_428 = 3;
    uStack_430 = 0x13a739;
    puStack_414 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_414 + 0x17) = 6;
    *puStack_414 = 0x174328;
    *(undefined8 *)(puStack_414 + 1) = 0;
    *(undefined1 *)((int)puStack_414 + 0x12) = 0;
    puStack_414[3] = uRam00137b86;
    *(undefined2 *)(puStack_414 + 4) = uRam00137b8a;
    auStack_410 = ZEXT816(0);
    uStack_3f0 = 0;
    uStack_3f8 = 3;
    uStack_400 = 0x13a738;
    puStack_418 = puStack_414 + 3;
    puStack_3e4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_3e4 + 0x17) = 3;
    *puStack_3e4 = 0x174328;
    *(undefined8 *)(puStack_3e4 + 1) = 0;
    *(undefined1 *)((int)puStack_3e4 + 0xf) = 0;
    *(undefined1 *)((int)puStack_3e4 + 0xe) = uRam00138858;
    *(undefined2 *)(puStack_3e4 + 3) = uRam00138856;
    uStack_3cc = 8;
    auStack_3e0 = ZEXT816(0);
    puStack_3e8 = puStack_3e4 + 3;
    puStack_3d0 = &uStack_550;
    uStack_9a0 = CONCAT44(8,puStack_3d0);
    unnamed_function_5756(auStack_3c8,&uStack_9a0);
    uStack_378 = uStack_3a8;
    uStack_36c = 1;
    uStack_3a0 = 0x131a8f;
    uStack_399._1_3_ = auStack_3c8._0_3_;
    cStack_395 = auStack_3c8[3];
    uStack_394 = auStack_3c8._4_4_;
    uStack_390 = auStack_3c8._8_4_;
    piStack_38c = auStack_3c8._12_4_;
    uStack_388 = auStack_3b8._0_4_;
    piStack_384 = auStack_3b8._4_4_;
    uStack_380 = auStack_3b8._8_4_;
    piStack_37c = auStack_3b8._12_4_;
    uStack_3a8 = 0;
    puStack_370 = &uStack_3a0;
    uStack_9a8 = CONCAT44(1,puStack_370);
    _auStack_3b8 = ZEXT816(0);
    unnamed_function_5756(auStack_368,&uStack_9a8);
    uStack_318 = uStack_348;
    uStack_30c = 1;
    auStack_340[0] = 0x143d1f;
    auStack_338 = auStack_368;
    _auStack_328 = _auStack_358;
    uStack_348 = 0;
    puStack_310 = auStack_340;
    uStack_9b0 = CONCAT44(1,puStack_310);
    _auStack_358 = ZEXT816(0);
    unnamed_function_5756(&uStack_308,&uStack_9b0);
    unnamed_function_10932(auStack_1a8,&uStack_2cc,&uStack_1d8,16.0,uVar20,&uStack_308);
    uStack_2bc = 1;
    uStack_9b8 = CONCAT44(1,auStack_1a8);
    puStack_2c0 = auStack_1a8;
    unnamed_function_5755(auStack_2b8,&uStack_9b8);
    uStack_6ac = 4;
    uStack_6b0 = 0x13ba9a;
    uStack_9c0 = 0x40013ba9a;
    pauVar18 = (undefined1 (*) [16])unnamed_function_7014(param1_01,&uStack_9c0);
    uStack_6a8 = 0x13ba9a;
    auVar36 = *pauVar18;
    uStack_6a0 = auVar36._0_8_;
    uStack_698 = auVar36._8_4_;
    piStack_694 = auVar36._12_4_;
    uStack_690 = *(undefined4 *)pauVar18[1];
    piStack_68c = *(int **)(pauVar18[1] + 4);
    if (piStack_68c != (int *)0x0) {
      piStack_68c[1] = piStack_68c[1] + 1;
    }
    uStack_688 = *(undefined4 *)(pauVar18[1] + 8);
    piStack_684 = *(int **)(pauVar18[1] + 0xc);
    if (piStack_684 != (int *)0x0) {
      piStack_684[1] = piStack_684[1] + 1;
    }
    iVar17 = *(int *)(pauVar18[2] + 4);
    uStack_680 = *(undefined8 *)pauVar18[2];
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    uStack_660 = 0;
    uStack_668 = 0x4018000000000000;
    uStack_670 = 2;
    uStack_678 = 0x134125;
    _auStack_658 = ZEXT816(0);
    uStack_638 = 0;
    uStack_640 = 3;
    uStack_648 = 0x137168;
    piStack_62c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_62c + 0x17) = 7;
    *piStack_62c = 0x174328;
    piStack_62c[1] = 0;
    piStack_62c[2] = 0;
    *(undefined1 *)((int)piStack_62c + 0x13) = 0;
    *(uint *)((int)piStack_62c + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
    piStack_62c[3] = iRam00137b79;
    uStack_614 = 3;
    _auStack_628 = ZEXT816(0);
    piStack_630 = piStack_62c + 3;
    puStack_618 = &uStack_6a8;
    uStack_9c8 = CONCAT44(3,puStack_618);
    unnamed_function_5756(auStack_610,&uStack_9c8);
    uStack_5c0 = uStack_5f0;
    uStack_5e8 = 0x143d1f;
    uStack_5e0 = auStack_610._0_4_;
    uStack_5dc = auStack_610._4_4_;
    uStack_5d8 = auStack_610._8_4_;
    piStack_5d4 = auStack_610._12_4_;
    _auStack_5d0 = _auStack_600;
    uStack_5f0 = 0;
    uStack_700 = 0;
    auStack_708[0] = 3;
    _auStack_600 = ZEXT816(0);
    piStack_6f4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_6f4 + 0x17) = 5;
    *piStack_6f4 = 0x174328;
    piStack_6f4[1] = 0;
    piStack_6f4[2] = 0;
    *(undefined1 *)((int)piStack_6f4 + 0x11) = 0;
    *(undefined1 *)(piStack_6f4 + 4) = uRam0013cbeb;
    piStack_6f4[3] = iRam0013cbe7;
    uStack_6dc = 1;
    _auStack_6f0 = ZEXT816(0);
    piStack_6f8 = piStack_6f4 + 3;
    puStack_6e0 = auStack_708;
    uStack_9d0 = CONCAT44(1,puStack_6e0);
    unnamed_function_5755(auStack_6d8,&uStack_9d0);
    uStack_590 = uStack_6b8;
    uStack_584 = 2;
    uStack_5b8 = 0x130236;
    auStack_5b0 = auStack_6d8;
    _auStack_5a0 = _auStack_6c8;
    uStack_6b8 = 0;
    puStack_588 = &uStack_5e8;
    uStack_9d8 = CONCAT44(2,puStack_588);
    _auStack_6c8 = ZEXT816(0);
    unnamed_function_5756(&uStack_580,&uStack_9d8);
    uStack_9e0 = uStack_298;
    auStack_9f0 = auStack_2a8;
    auStack_a00 = auStack_2b8;
    unnamed_function_11735(auStack_260,&uStack_26c,auStack_290,auStack_a00,&uStack_580);
    uStack_a08 = uStack_240;
    auStack_a18 = auStack_250;
    auStack_a28 = auStack_260;
    uVar12 = CONCAT44(uVar16,&uStack_80);
    unnamed_function_7013(&uStack_80,auStack_a28);
    if ((apiStack_564[2] != (int *)0x0) &&
       (iVar17 = apiStack_564[2][1], apiStack_564[2][1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),apiStack_564[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_564[2] + 8) * 4))(uVar12);
      iVar17 = apiStack_564[2][2];
      if ((iVar17 == 0) || (apiStack_564[2][2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),apiStack_564[2]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_564[2] + 0x10) * 4))(uVar12);
      }
    }
    if ((apiStack_564[0] != (int *)0x0) &&
       (iVar17 = apiStack_564[0][1], apiStack_564[0][1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),apiStack_564[0]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_564[0] + 8) * 4))(uVar12);
      iVar17 = apiStack_564[0][2];
      if ((iVar17 == 0) || (apiStack_564[0][2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),apiStack_564[0]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_564[0] + 0x10) * 4))(uVar12);
      }
    }
    if ((piStack_56c != (int *)0x0) &&
       (iVar17 = piStack_56c[1], piStack_56c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_56c);
      (**(code **)((ulonglong)*(uint *)(*piStack_56c + 8) * 4))(uVar12);
      iVar17 = piStack_56c[2];
      if ((iVar17 == 0) || (piStack_56c[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_56c);
        (**(code **)((ulonglong)*(uint *)(*piStack_56c + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_590._4_4_;
    if ((uStack_590._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_590._4_4_[1], uStack_590._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_590._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_590._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_594;
    if ((piStack_594 != (int *)0x0) &&
       (iVar17 = piStack_594[1], piStack_594[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_594);
      (**(code **)((ulonglong)*(uint *)(*piStack_594 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_5a0._4_4_;
    if (((int *)auStack_5a0._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_5a0._4_4_ + 4), *(int *)(auStack_5a0._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_5a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5a0._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_5c0._4_4_;
    if ((uStack_5c0._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_5c0._4_4_[1], uStack_5c0._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_5c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_5c0._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_5c4;
    if ((piStack_5c4 != (int *)0x0) &&
       (iVar17 = piStack_5c4[1], piStack_5c4[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_5c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c4 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_5d0._4_4_;
    if (((int *)auStack_5d0._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_5d0._4_4_ + 4), *(int *)(auStack_5d0._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_5d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5d0._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_6b8._4_4_;
    if ((uStack_6b8._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_6b8._4_4_[1], uStack_6b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_6b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_6b8._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_6bc;
    if ((piStack_6bc != (int *)0x0) &&
       (iVar17 = piStack_6bc[1], piStack_6bc[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_6bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_6bc + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_6c8._4_4_;
    if (((int *)auStack_6c8._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_6c8._4_4_ + 4), *(int *)(auStack_6c8._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_6c8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c8._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_6e4;
    if ((piStack_6e4 != (int *)0x0) &&
       (iVar17 = piStack_6e4[1], piStack_6e4[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_6e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_6e4 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_6f0._4_4_;
    if (((int *)auStack_6f0._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_6f0._4_4_ + 4), *(int *)(auStack_6f0._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_6f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6f0._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_6f4;
    if ((piStack_6f4 != (int *)0x0) &&
       (iVar17 = piStack_6f4[1], piStack_6f4[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_6f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_6f4 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_5f0._4_4_;
    if ((uStack_5f0._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_5f0._4_4_[1], uStack_5f0._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_5f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_5f0._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_5f4;
    if ((piStack_5f4 != (int *)0x0) &&
       (iVar17 = piStack_5f4[1], piStack_5f4[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_5f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_600._4_4_;
    if (((int *)auStack_600._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_600._4_4_ + 4), *(int *)(auStack_600._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_600._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_600._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_61c;
    if ((piStack_61c != (int *)0x0) &&
       (iVar17 = piStack_61c[1], piStack_61c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_61c);
      (**(code **)((ulonglong)*(uint *)(*piStack_61c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_628._4_4_;
    if (((int *)auStack_628._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_628._4_4_ + 4), *(int *)(auStack_628._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_628._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_628._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_62c;
    if ((piStack_62c != (int *)0x0) &&
       (iVar17 = piStack_62c[1], piStack_62c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_62c);
      (**(code **)((ulonglong)*(uint *)(*piStack_62c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_64c;
    if ((piStack_64c != (int *)0x0) &&
       (iVar17 = piStack_64c[1], piStack_64c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_64c);
      (**(code **)((ulonglong)*(uint *)(*piStack_64c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_658._4_4_;
    if (((int *)auStack_658._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_658._4_4_ + 4), *(int *)(auStack_658._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_658._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_658._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_660._4_4_;
    if ((uStack_660._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_660._4_4_[1], uStack_660._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_660._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_660._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_680._4_4_;
    if ((uStack_680._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_680._4_4_[1], uStack_680._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_680._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_680._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_684;
    if ((piStack_684 != (int *)0x0) &&
       (iVar17 = piStack_684[1], piStack_684[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_684);
      (**(code **)((ulonglong)*(uint *)(*piStack_684 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_68c;
    if ((piStack_68c != (int *)0x0) &&
       (iVar17 = piStack_68c[1], piStack_68c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_68c);
      (**(code **)((ulonglong)*(uint *)(*piStack_68c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_188._4_4_;
    if ((uStack_188._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_188._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar17 = piStack_18c[1], piStack_18c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_198._4_4_;
    if (((int *)auStack_198._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_198._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_2e4;
    if ((piStack_2e4 != (int *)0x0) &&
       (iVar17 = piStack_2e4[1], piStack_2e4[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_2e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    if (((int *)auStack_2f0._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_2f0._4_4_ + 4), *(int *)(auStack_2f0._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_2f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f0._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(auStack_2f0._4_4_ + 8);
      if ((iVar17 == 0) || (*(int *)(auStack_2f0._4_4_ + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_2f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f0._4_4_ + 0x10) * 4))(uVar12);
      }
    }
    if ((piStack_2f4 != (int *)0x0) &&
       (iVar17 = piStack_2f4[1], piStack_2f4[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_2f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar12);
      iVar17 = piStack_2f4[2];
      if ((iVar17 == 0) || (piStack_2f4[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_2f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_318._4_4_;
    if ((uStack_318._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_318._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_31c;
    if ((piStack_31c != (int *)0x0) &&
       (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_31c);
      (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_328._4_4_;
    if (((int *)auStack_328._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_328._4_4_ + 4), *(int *)(auStack_328._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_328._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_328._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_348._4_4_;
    if ((uStack_348._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_348._4_4_[1], uStack_348._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_348._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_348._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_34c;
    if ((piStack_34c != (int *)0x0) &&
       (iVar17 = piStack_34c[1], piStack_34c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_34c);
      (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_358._4_4_;
    if (((int *)auStack_358._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_358._4_4_ + 4), *(int *)(auStack_358._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_358._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_358._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_378._4_4_;
    if ((uStack_378._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_378._4_4_[1], uStack_378._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_378._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_378._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_37c;
    if ((piStack_37c != (int *)0x0) &&
       (iVar17 = piStack_37c[1], piStack_37c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_37c);
      (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_384;
    if ((piStack_384 != (int *)0x0) &&
       (iVar17 = piStack_384[1], piStack_384[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_384);
      (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_3a8._4_4_;
    if ((uStack_3a8._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_3a8._4_4_[1], uStack_3a8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_3a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_3a8._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_3ac;
    if ((piStack_3ac != (int *)0x0) &&
       (iVar17 = piStack_3ac[1], piStack_3ac[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_3ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_3ac + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_3b8._4_4_;
    if (((int *)auStack_3b8._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_3b8._4_4_ + 4), *(int *)(auStack_3b8._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_3b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3b8._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    iVar17 = 0x180;
    do {
      piVar30 = *(int **)((int)&iStack_554 + iVar17);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      piVar30 = *(int **)((int)apiStack_564 + iVar17 + 8);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      piVar30 = *(int **)((int)apiStack_564 + iVar17);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      iVar17 = iVar17 + -0x30;
    } while (iVar17 != 0);
    piVar30 = uStack_1b8._4_4_;
    if ((uStack_1b8._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_1b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_1bc;
    if ((piStack_1bc != (int *)0x0) &&
       (iVar17 = piStack_1bc[1], piStack_1bc[1] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_1bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar12);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar16 = auStack_1c8._4_4_;
    if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_1c8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(uVar12);
      iVar17 = *(int *)(uVar16 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar16 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar16);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar12);
      }
    }
    iVar17 = 0xa0;
    do {
      piVar30 = *(int **)((int)&iStack_17c + iVar17);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      piVar30 = *(int **)((int)&uStack_188 + iVar17 + 4);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      piVar30 = *(int **)(auStack_198 + iVar17 + 0xc);
      if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
        iVar31 = piVar30[2];
        if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
        }
      }
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar17 = iVar17 + -0x28;
    } while (iVar17 != 0);
    if (cStack_2c1 < '\0') {
      unnamed_function_14769(uStack_2cc);
    }
    if (cStack_261 < '\0') {
      unnamed_function_14769(uStack_26c);
    }
  }
  uStack_714 = 4;
  uStack_718 = 0x13ba9a;
  uStack_a30 = 0x40013ba9a;
  pauVar18 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_a30);
  uStack_550 = 0x13ba9a;
  auVar36 = *pauVar18;
  uStack_548 = auVar36[0];
  uStack_547 = auVar36._1_2_;
  cStack_545 = auVar36[3];
  uStack_544 = auVar36._4_4_;
  uStack_540 = auVar36._8_8_;
  puStack_538 = *(undefined4 **)pauVar18[1];
  piStack_534 = *(int **)(pauVar18[1] + 4);
  if (piStack_534 != (int *)0x0) {
    piStack_534[1] = piStack_534[1] + 1;
  }
  uStack_530 = *(undefined4 *)(pauVar18[1] + 8);
  piStack_52c = *(int **)(pauVar18[1] + 0xc);
  if (piStack_52c != (int *)0x0) {
    piStack_52c[1] = piStack_52c[1] + 1;
  }
  uStack_528 = *(undefined4 *)pauVar18[2];
  piStack_524 = *(int **)(pauVar18[2] + 4);
  if (piStack_524 != (int *)0x0) {
    piStack_524[1] = piStack_524[1] + 1;
  }
  uStack_71c = 6;
  uStack_720 = 0x134125;
  uStack_a38 = 0x600134125;
  piVar30 = (int *)0x0;
  uVar20 = unnamed_function_7014(param1_00,&uStack_a38);
  iVar17 = unnamed_function_7010(uVar20);
  if (iVar17 == 0) {
    uStack_510 = 0;
    uVar11 = 2;
    piVar25 = (int *)0x0;
    piVar23 = (int *)0x0;
    piVar30 = (int *)0x0;
  }
  else {
    uStack_724 = 6;
    uStack_728 = 0x134125;
    uStack_a40 = 0x600134125;
    puVar21 = (undefined1 *)unnamed_function_7014(param1_00,&uStack_a40);
    uStack_178 = (undefined1)*(undefined4 *)(puVar21 + 1);
    uStack_177 = (undefined2)((uint)*(undefined4 *)(puVar21 + 1) >> 8);
    uVar32 = *(undefined4 *)(puVar21 + 4);
    uStack_175 = (undefined1)uVar32;
    uStack_174 = (undefined1)((uint)uVar32 >> 8);
    uStack_173 = (undefined1)((uint)uVar32 >> 0x10);
    uStack_172 = (undefined1)((uint)uVar32 >> 0x18);
    uVar32 = *(undefined4 *)(puVar21 + 0x10);
    uStack_510 = *(undefined8 *)(puVar21 + 8);
    uVar11 = *puVar21;
    piVar23 = *(int **)(puVar21 + 0x14);
    if (piVar23 != (int *)0x0) {
      piVar23[1] = piVar23[1] + 1;
    }
    uVar24 = *(undefined4 *)(puVar21 + 0x18);
    piVar25 = *(int **)(puVar21 + 0x1c);
    if (piVar25 != (int *)0x0) {
      piVar25[1] = piVar25[1] + 1;
    }
    uVar26 = *(undefined4 *)(puVar21 + 0x20);
    piVar27 = *(int **)(puVar21 + 0x24);
    if (piVar27 != (int *)0x0) {
      piVar27[1] = piVar27[1] + 1;
      piVar30 = piVar27;
    }
  }
  dStack_520 = (double)CONCAT44(dStack_520._4_4_,0x134125);
  uStack_518 = CONCAT31(CONCAT21(uStack_177,uStack_178),uVar11);
  uStack_514 = CONCAT13(uStack_172,CONCAT12(uStack_173,CONCAT11(uStack_174,uStack_175)));
  if (piVar23 != (int *)0x0) {
    piVar23[1] = piVar23[1] + 1;
  }
  if (piVar25 != (int *)0x0) {
    piVar25[1] = piVar25[1] + 1;
  }
  if (piVar30 != (int *)0x0) {
    piVar30[1] = piVar30[1] + 1;
  }
  uStack_70c = 2;
  puStack_710 = &uStack_550;
  uStack_a48 = CONCAT44(2,puStack_710);
  puStack_508 = (undefined4 *)uVar32;
  piStack_504 = piVar23;
  uStack_500 = uVar24;
  piStack_4fc = piVar25;
  uStack_4f8._0_4_ = uVar26;
  uStack_4f8._4_4_ = piVar30;
  unnamed_function_5756(&uStack_6a8,&uStack_a48);
  piVar27 = uStack_4f8._4_4_;
  if ((uStack_4f8._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,uStack_4f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar27[2];
    if ((iVar17 == 0) || (piVar27[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar27 = piStack_4fc;
  if ((piStack_4fc != (int *)0x0) &&
     (iVar17 = piStack_4fc[1], piStack_4fc[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_4fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_4fc + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar27[2];
    if ((iVar17 == 0) || (piVar27[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar27 = piStack_504;
  if ((piStack_504 != (int *)0x0) &&
     (iVar17 = piStack_504[1], piStack_504[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_504);
    (**(code **)((ulonglong)*(uint *)(*piStack_504 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar27[2];
    if ((iVar17 == 0) || (piVar27[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar27 = piStack_524;
  if ((piStack_524 != (int *)0x0) &&
     (iVar17 = piStack_524[1], piStack_524[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_524);
    (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar27[2];
    if ((iVar17 == 0) || (piVar27[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar27 = piStack_52c;
  if ((piStack_52c != (int *)0x0) &&
     (iVar17 = piStack_52c[1], piStack_52c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_52c);
    (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar27[2];
    if ((iVar17 == 0) || (piVar27[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar27 = piStack_534;
  if ((piStack_534 != (int *)0x0) &&
     (iVar17 = piStack_534[1], piStack_534[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_534);
    (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar27[2];
    if ((iVar17 == 0) || (piVar27[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar27);
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if ((piVar30 != (int *)0x0) && (iVar17 = piVar30[1], piVar30[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if ((piVar25 != (int *)0x0) && (iVar17 = piVar25[1], piVar25[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piVar25);
    (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar25[2];
    if ((iVar17 == 0) || (piVar25[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar25);
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if ((piVar23 != (int *)0x0) && (iVar17 = piVar23[1], piVar23[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piVar23);
    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar23[2];
    if ((iVar17 == 0) || (piVar23[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uStack_72c = 6;
  uStack_730 = 0x137f1b;
  uStack_a50 = 0x600137f1b;
  uVar32 = unnamed_function_7014(param1_00,&uStack_a50);
  iVar17 = unnamed_function_7010(uVar32);
  if (iVar17 != 0) {
    uStack_764 = 6;
    uStack_768 = 0x137f1b;
    uStack_734 = 6;
    uStack_738 = 0x137f1b;
    uStack_a58 = 0x600137f1b;
    pauVar18 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_a58);
    uStack_760 = SUB168(*pauVar18,0);
    uStack_758 = SUB168(*pauVar18,8);
    uStack_750 = *(undefined4 *)pauVar18[1];
    iStack_74c = *(int *)(pauVar18[1] + 4);
    if (iStack_74c != 0) {
      *(int *)(iStack_74c + 4) = *(int *)(iStack_74c + 4) + 1;
    }
    uStack_748 = *(undefined4 *)(pauVar18[1] + 8);
    iStack_744 = *(int *)(pauVar18[1] + 0xc);
    uVar12 = *(undefined8 *)(pauVar18[1] + 8);
    if (iStack_744 != 0) {
      *(int *)(iStack_744 + 4) = *(int *)(iStack_744 + 4) + 1;
    }
    uStack_740 = *(undefined4 *)pauVar18[2];
    iStack_73c = *(int *)(pauVar18[2] + 4);
    if (iStack_73c != 0) {
      *(int *)(iStack_73c + 4) = *(int *)(iStack_73c + 4) + 1;
    }
    uStack_a60 = CONCAT44(uStack_734,uStack_738);
    uStack_a88 = uStack_760;
    auStack_a80._8_4_ = uStack_750;
    auStack_a80._0_8_ = uStack_758;
    auStack_a80._12_4_ = iStack_74c;
    auStack_a70._8_4_ = uStack_740;
    auStack_a70._0_8_ = uVar12;
    auStack_a70._12_4_ = iStack_73c;
    unnamed_function_7016(&uStack_6a8,&uStack_a60,&uStack_a88);
  }
  uStack_76c = 7;
  uStack_770 = 0x13400e;
  uStack_a90 = 0x70013400e;
  uVar32 = unnamed_function_7014(param1_00,&uStack_a90);
  iVar17 = unnamed_function_7010(uVar32);
  if (iVar17 != 0) {
    uStack_7a4 = 7;
    uStack_7a8 = 0x13400e;
    uStack_774 = 7;
    uStack_778 = 0x13400e;
    uStack_a98 = 0x70013400e;
    pauVar18 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_a98);
    uStack_7a0 = SUB168(*pauVar18,0);
    uStack_798 = SUB168(*pauVar18,8);
    uStack_790 = *(undefined4 *)pauVar18[1];
    iStack_78c = *(int *)(pauVar18[1] + 4);
    if (iStack_78c != 0) {
      *(int *)(iStack_78c + 4) = *(int *)(iStack_78c + 4) + 1;
    }
    uStack_788 = *(undefined4 *)(pauVar18[1] + 8);
    iStack_784 = *(int *)(pauVar18[1] + 0xc);
    uVar12 = *(undefined8 *)(pauVar18[1] + 8);
    if (iStack_784 != 0) {
      *(int *)(iStack_784 + 4) = *(int *)(iStack_784 + 4) + 1;
    }
    uStack_780 = *(undefined4 *)pauVar18[2];
    iStack_77c = *(int *)(pauVar18[2] + 4);
    if (iStack_77c != 0) {
      *(int *)(iStack_77c + 4) = *(int *)(iStack_77c + 4) + 1;
    }
    uStack_aa0 = CONCAT44(uStack_774,uStack_778);
    uStack_ac8 = uStack_7a0;
    auStack_ac0._8_4_ = uStack_790;
    auStack_ac0._0_8_ = uStack_798;
    auStack_ac0._12_4_ = iStack_78c;
    auStack_ab0._8_4_ = uStack_780;
    auStack_ab0._0_8_ = uVar12;
    auStack_ab0._12_4_ = iStack_77c;
    unnamed_function_7016(&uStack_6a8,&uStack_aa0,&uStack_ac8);
  }
  uStack_1d4 = 0;
  uStack_1d8 = 0x64726163;
  cStack_1cd = '\x04';
  uStack_7d8 = 0;
  uStack_ad0 = 0;
  auStack_1a8 = ZEXT816(0);
  stack0xfffffe70 = 0;
  auStack_198._0_8_ = dVar29;
  unnamed_function_5755(auStack_7d0,&uStack_ad0);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uStack_168;
  _auStack_170 = auVar8 << 0x40;
  uStack_178 = 3;
  puVar15 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar15 + 0x17) = 6;
  *puVar15 = 0x174328;
  *(undefined8 *)(puVar15 + 1) = 0;
  *(undefined1 *)((int)puVar15 + 0x12) = 0;
  uVar32 = uRam00137b86;
  puVar15[3] = uRam00137b86;
  uVar9 = uRam00137b8a;
  *(undefined2 *)(puVar15 + 4) = uRam00137b8a;
  _auStack_160 = ZEXT816(0);
  uStack_148 = 0;
  uStack_150 = CONCAT31(uStack_150._1_3_,3);
  uStack_168._0_4_ = puVar15 + 3;
  uStack_168._4_4_ = puVar15;
  puVar15 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar15 + 0x17) = 6;
  *puVar15 = 0x174328;
  *(undefined8 *)(puVar15 + 1) = 0;
  *(undefined1 *)((int)puVar15 + 0x12) = 0;
  *(undefined2 *)(puVar15 + 4) = uVar9;
  puVar15[3] = uVar32;
  uStack_7e4 = 2;
  _auStack_138 = ZEXT816(0);
  uStack_140 = CONCAT44(puVar15,puVar15 + 3);
  puStack_7e8 = &uStack_178;
  uStack_ad8 = CONCAT44(2,puStack_7e8);
  unnamed_function_5755(&uStack_3a0,&uStack_ad8);
  piStack_524 = piStack_37c;
  uStack_528 = uStack_380;
  piStack_52c = piStack_384;
  uStack_530 = uStack_388;
  uStack_550 = 0x145b00;
  dStack_520 = (double)CONCAT44(dStack_520._4_4_,0x143d1f);
  auVar3[4] = uStack_39c;
  auVar3._0_4_ = uStack_3a0;
  auVar3._5_2_ = uStack_39b;
  auVar3._7_4_ = uStack_399;
  auVar36[0xb] = cStack_395;
  auVar36._0_11_ = auVar3;
  auVar36._12_4_ = uStack_394;
  uStack_548 = (undefined1)uStack_3a0;
  uStack_547 = (undefined2)((uint)uStack_3a0 >> 8);
  cStack_545 = (char)((uint)uStack_3a0 >> 0x18);
  uStack_544 = auVar3._4_4_;
  uStack_540 = auVar36._8_8_;
  uStack_388 = 0;
  piStack_384 = (int *)0x0;
  puStack_538 = (undefined4 *)uStack_390;
  piStack_534 = piStack_38c;
  uStack_380 = 0;
  piStack_37c = (int *)0x0;
  uStack_518 = uStack_6a8;
  uStack_514 = uStack_6a4;
  uStack_510 = uStack_6a0;
  puStack_508 = (undefined4 *)uStack_698;
  piStack_504 = piStack_694;
  if (piStack_694 != (int *)0x0) {
    piStack_694[1] = piStack_694[1] + 1;
  }
  uStack_500 = uStack_690;
  piStack_4fc = piStack_68c;
  if (piStack_68c != (int *)0x0) {
    piStack_68c[1] = piStack_68c[1] + 1;
  }
  uStack_4f8._0_4_ = uStack_688;
  uStack_4f8._4_4_ = piStack_684;
  if (piStack_684 != (int *)0x0) {
    piStack_684[1] = piStack_684[1] + 1;
  }
  uStack_7dc = 2;
  puStack_7e0 = &uStack_550;
  uStack_ae0 = CONCAT44(2,puStack_7e0);
  uStack_390 = 0;
  piStack_38c = (int *)0x0;
  unnamed_function_5756(auStack_340,&uStack_ae0);
  uStack_ae8 = uStack_7b0;
  auStack_af8 = auStack_7c0;
  auStack_b08 = auStack_7d0;
  unnamed_function_11735(&uStack_5e8,&uStack_1d8,auStack_1a8,auStack_b08,auStack_340);
  piVar30 = piStack_31c;
  if ((piStack_31c != (int *)0x0) &&
     (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_31c);
    (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_328._4_4_;
  if (((int *)auStack_328._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_328._4_4_ + 4), *(int *)(auStack_328._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_328._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_328._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_338._12_4_;
  if (((int *)auStack_338._12_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_338._12_4_ + 4), *(int *)(auStack_338._12_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_338._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_338._12_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = uStack_4f8._4_4_;
  if ((uStack_4f8._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,uStack_4f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_4fc;
  if ((piStack_4fc != (int *)0x0) &&
     (iVar17 = piStack_4fc[1], piStack_4fc[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_4fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_4fc + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_504;
  if ((piStack_504 != (int *)0x0) &&
     (iVar17 = piStack_504[1], piStack_504[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_504);
    (**(code **)((ulonglong)*(uint *)(*piStack_504 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_524;
  if ((piStack_524 != (int *)0x0) &&
     (iVar17 = piStack_524[1], piStack_524[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_524);
    (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_52c;
  if ((piStack_52c != (int *)0x0) &&
     (iVar17 = piStack_52c[1], piStack_52c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_52c);
    (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_534;
  if ((piStack_534 != (int *)0x0) &&
     (iVar17 = piStack_534[1], piStack_534[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_534);
    (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_37c;
  if ((piStack_37c != (int *)0x0) &&
     (iVar17 = piStack_37c[1], piStack_37c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_37c);
    (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_384;
  if ((piStack_384 != (int *)0x0) &&
     (iVar17 = piStack_384[1], piStack_384[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_384);
    (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_38c;
  if ((piStack_38c != (int *)0x0) &&
     (iVar17 = piStack_38c[1], piStack_38c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_38c);
    (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar17 = piStack_12c[1], piStack_12c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_138._4_4_;
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_138._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = uStack_140._4_4_;
  if ((uStack_140._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,uStack_140._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar17 = piStack_154[1], piStack_154[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_160._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,uStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if (cStack_1cd < '\0') {
    unnamed_function_14769(uStack_1d8);
  }
  uStack_7ec = 8;
  uStack_7f0 = 0x13a7a7;
  uStack_b38 = CONCAT71(uStack_7f,uStack_80);
  uStack_810 = uStack_78;
  uStack_808 = uStack_70;
  piStack_804 = piStack_6c;
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_800 = auStack_68;
  iStack_7fc = auStack_64._0_4_;
  if (auStack_64._0_4_ != 0) {
    *(int *)(auStack_64._0_4_ + 4) = *(int *)(auStack_64._0_4_ + 4) + 1;
  }
  uStack_7f8 = auStack_64._4_4_;
  iStack_7f4 = auStack_64._8_4_;
  if (auStack_64._8_4_ != 0) {
    *(int *)(auStack_64._8_4_ + 4) = *(int *)(auStack_64._8_4_ + 4) + 1;
  }
  uStack_b10 = 0x80013a7a7;
  auStack_b30._8_4_ = uStack_70;
  auStack_b30._0_8_ = uStack_78;
  auStack_b30._12_4_ = piStack_6c;
  auStack_b20 = _auStack_68;
  uStack_818 = uStack_b38;
  unnamed_function_7016(&uStack_5e8,&uStack_b10,&uStack_b38);
  uStack_57c = 0;
  uStack_580 = 0x746f6f72;
  cStack_575 = '\x04';
  _auStack_3b8 = ZEXT816(0);
  auStack_3c8 = ZEXT816(0);
  auVar2._4_4_ = uStack_5e4;
  auVar2._0_4_ = uStack_5e8;
  auVar2._8_4_ = uStack_5e0;
  uStack_3a0 = uStack_5e8;
  uStack_39c = (undefined1)uStack_5e4;
  uStack_39b = (undefined2)(uStack_5e4 >> 8);
  uStack_399 = auVar2._7_4_;
  cStack_395 = (char)((uint)uStack_5e0 >> 0x18);
  uStack_394 = uStack_5dc;
  uStack_390 = uStack_5d8;
  piStack_38c = piStack_5d4;
  if (piStack_5d4 != (int *)0x0) {
    piStack_5d4[1] = piStack_5d4[1] + 1;
  }
  uStack_388 = auStack_5d0._0_4_;
  piStack_384 = (int *)auStack_5d0._4_4_;
  if ((int *)auStack_5d0._4_4_ != (int *)0x0) {
    *(int *)(auStack_5d0._4_4_ + 4) = *(int *)(auStack_5d0._4_4_ + 4) + 1;
  }
  uStack_380 = uStack_5c8;
  piStack_37c = piStack_5c4;
  if (piStack_5c4 != (int *)0x0) {
    piStack_5c4[1] = piStack_5c4[1] + 1;
  }
  uStack_844 = 1;
  puStack_848 = &uStack_3a0;
  uStack_b40 = CONCAT44(1,puStack_848);
  unnamed_function_5755(auStack_840,&uStack_b40);
  puStack_538 = (undefined4 *)0x0;
  piStack_534 = (int *)0x0;
  uStack_540 = 0x3ff0000000000000;
  uStack_548 = 1;
  uStack_550 = 0x13d899;
  uStack_530 = 0;
  piStack_52c = (int *)0x0;
  uStack_528 = 0;
  piStack_524 = (int *)0x0;
  uStack_300 = 0;
  uStack_308 = CONCAT31(uStack_308._1_3_,3);
  piStack_2f4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_2f4 + 0x17) = 5;
  *piStack_2f4 = 0x174328;
  piStack_2f4[1] = 0;
  piStack_2f4[2] = 0;
  *(undefined1 *)((int)piStack_2f4 + 0x11) = 0;
  *(undefined1 *)(piStack_2f4 + 4) = uRam0013cbeb;
  piStack_2f4[3] = iRam0013cbe7;
  uStack_854 = 1;
  _auStack_2f0 = ZEXT816(0);
  piStack_2f8 = piStack_2f4 + 3;
  puStack_858 = &uStack_308;
  uStack_b48 = CONCAT44(1,puStack_858);
  unnamed_function_5755(&uStack_1d8,&uStack_b48);
  uVar12 = uStack_1b8;
  uStack_864 = 5;
  uStack_868 = 0x145516;
  dStack_520 = (double)CONCAT44(dStack_520._4_4_,0x130236);
  auVar7[4] = uStack_1d4;
  auVar7._0_4_ = uStack_1d8;
  auVar7._5_6_ = uStack_1d3;
  auVar6[0xb] = cStack_1cd;
  auVar6._0_11_ = auVar7;
  auVar6._12_4_ = piStack_1cc;
  uStack_518 = uStack_1d8;
  uStack_514 = auVar7._4_4_;
  uStack_510 = auVar6._8_8_;
  puStack_508 = auStack_1c8._0_4_;
  piStack_504 = auStack_1c8._4_4_;
  uStack_500 = auStack_1c8._8_4_;
  piStack_4fc = auStack_1c8._12_4_;
  uStack_1b8 = 0;
  uStack_4f8._0_4_ = (undefined4)uVar12;
  uStack_4f8._4_4_ = (int *)((ulonglong)uVar12 >> 0x20);
  uStack_b50 = 0x500145516;
  _auStack_1c8 = ZEXT816(0);
  pauVar18 = (undefined1 (*) [16])unnamed_function_7014(param2_00,&uStack_b50);
  uStack_178 = 0x9a;
  uStack_177 = 0x13ba;
  uStack_175 = 0;
  _auStack_170 = *pauVar18;
  iVar17 = *(int *)(pauVar18[1] + 4);
  auStack_160 = *(undefined1 (*) [8])pauVar18[1];
  if (iVar17 != 0) {
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
  }
  uStack_158 = *(undefined4 *)(pauVar18[1] + 8);
  piStack_154 = *(int **)(pauVar18[1] + 0xc);
  if (piStack_154 != (int *)0x0) {
    *(int *)((int)piStack_154 + 4) = *(int *)((int)piStack_154 + 4) + 1;
  }
  uStack_150 = *(undefined4 *)pauVar18[2];
  piStack_14c = *(int **)(pauVar18[2] + 4);
  if (piStack_14c != (int *)0x0) {
    piStack_14c[1] = piStack_14c[1] + 1;
  }
  uStack_85c = 1;
  puStack_860 = &uStack_178;
  uStack_b58 = CONCAT44(1,puStack_860);
  unnamed_function_5756(auStack_368,&uStack_b58);
  uVar12 = uStack_348;
  uStack_84c = 3;
  uStack_4f0 = CONCAT44(uStack_4f0._4_4_,0x143d1f);
  auStack_4e8 = auStack_368;
  uStack_4d8 = auStack_358._0_4_;
  piStack_4d4 = auStack_358._4_4_;
  uStack_4d0 = auStack_358._8_4_;
  piStack_4cc = auStack_358._12_4_;
  uStack_348 = 0;
  uStack_4c8 = (undefined4)uVar12;
  piStack_4c4 = (int *)((ulonglong)uVar12 >> 0x20);
  puStack_850 = &uStack_550;
  uStack_b60 = CONCAT44(3,puStack_850);
  _auStack_358 = ZEXT816(0);
  unnamed_function_5756(auStack_1a8,&uStack_b60);
  uStack_b68 = uStack_820;
  auStack_b78 = auStack_830;
  auStack_b88 = auStack_840;
  unnamed_function_11735(auStack_340,&uStack_580,auStack_3c8,auStack_b88,auStack_1a8);
  piVar30 = uStack_188._4_4_;
  if ((uStack_188._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,uStack_188._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar17 = piStack_18c[1], piStack_18c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_18c);
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_198._4_4_;
  if (((int *)auStack_198._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_198._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_4c4;
  if ((piStack_4c4 != (int *)0x0) &&
     (iVar17 = piStack_4c4[1], piStack_4c4[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_4c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_4cc;
  if ((piStack_4cc != (int *)0x0) &&
     (iVar17 = piStack_4cc[1], piStack_4cc[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_4cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_4d4;
  if ((piStack_4d4 != (int *)0x0) &&
     (iVar17 = piStack_4d4[1], piStack_4d4[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_4d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = uStack_4f8._4_4_;
  if ((uStack_4f8._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_4f8._4_4_[1], uStack_4f8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,uStack_4f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_4f8._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_4fc;
  if ((piStack_4fc != (int *)0x0) &&
     (iVar17 = piStack_4fc[1], piStack_4fc[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_4fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_4fc + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_504;
  if ((piStack_504 != (int *)0x0) &&
     (iVar17 = piStack_504[1], piStack_504[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_504);
    (**(code **)((ulonglong)*(uint *)(*piStack_504 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_524;
  if ((piStack_524 != (int *)0x0) &&
     (iVar17 = piStack_524[1], piStack_524[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_524);
    (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_52c;
  if ((piStack_52c != (int *)0x0) &&
     (iVar17 = piStack_52c[1], piStack_52c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_52c);
    (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_534;
  if ((piStack_534 != (int *)0x0) &&
     (iVar17 = piStack_534[1], piStack_534[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_534);
    (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = uStack_348._4_4_;
  if ((uStack_348._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_348._4_4_[1], uStack_348._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,uStack_348._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_348._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_34c;
  if ((piStack_34c != (int *)0x0) &&
     (iVar17 = piStack_34c[1], piStack_34c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_34c);
    (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_358._4_4_;
  if (((int *)auStack_358._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_358._4_4_ + 4), *(int *)(auStack_358._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_358._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_358._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar17 = piStack_14c[1], piStack_14c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_14c);
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar17 = piStack_154[1], piStack_154[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_160._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = uStack_1b8._4_4_;
  if ((uStack_1b8._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,uStack_1b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar17 = piStack_1bc[1], piStack_1bc[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_1c8._4_4_;
  if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_1c8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_2e4;
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar17 = piStack_2e4[1], piStack_2e4[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_2e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar32 = auStack_2f0._4_4_;
  if (((int *)auStack_2f0._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_2f0._4_4_ + 4), *(int *)(auStack_2f0._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,auStack_2f0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f0._4_4_ + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar32 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar32 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,uVar32);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_2f4;
  if ((piStack_2f4 != (int *)0x0) &&
     (iVar17 = piStack_2f4[1], piStack_2f4[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_2f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_37c;
  if ((piStack_37c != (int *)0x0) &&
     (iVar17 = piStack_37c[1], piStack_37c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_37c);
    (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_384;
  if ((piStack_384 != (int *)0x0) &&
     (iVar17 = piStack_384[1], piStack_384[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar16,piStack_384);
    (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar12);
    uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar16,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_38c;
  if ((piStack_38c != (int *)0x0) &&
     (iVar17 = piStack_38c[1], piStack_38c[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(CONCAT44(uVar16,piStack_38c));
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if (cStack_575 < '\0') {
    unnamed_function_14769(uStack_580);
  }
  uStack_86c = 1;
  uStack_870 = 0x12e198;
  cStack_545 = '\x05';
  uStack_550 = uRam00144eb0;
  uStack_54c = uRam00144eb4;
  uStack_54b = 0;
  uStack_b90 = 0x10012e198;
  iVar14 = iVar14 + 0x30;
  pcVar13 = (char *)unnamed_function_7014(param2_00,&uStack_b90);
  dVar29 = *(double *)(pcVar13 + 8);
  if (1 < (byte)(*pcVar13 - 1U)) {
    dVar29 = 0.0;
  }
  uVar24 = unnamed_function_5280(dVar29);
  uVar32 = (undefined4)((ulonglong)dVar29 >> 0x20);
  unnamed_function_12903(iVar14,&uStack_10,&uStack_550,auStack_340,uVar24,0);
  if (cStack_545 < '\0') {
    unnamed_function_14769(uStack_550);
  }
  uStack_874 = 1;
  uStack_39c = 0;
  uStack_3a0 = 0x746f6f72;
  cStack_395 = '\x04';
  puStack_878 = &uStack_550;
  uStack_b98 = CONCAT44(1,puStack_878);
  uStack_548 = 1;
  uStack_550 = 0x14467c;
  uStack_540 = 0;
  puStack_538 = (undefined4 *)0x0;
  piStack_534 = (int *)0x0;
  uStack_530 = 0;
  piStack_52c = (int *)0x0;
  uStack_528 = 0;
  piStack_524 = (int *)0x0;
  unnamed_function_5756(&uStack_178,&uStack_b98);
  unnamed_function_12909(iVar14,&uStack_3a0,&uStack_178);
  piVar30 = piStack_154;
  if ((piStack_154 != (int *)0x0) &&
     (iVar17 = piStack_154[1], piStack_154[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar24 = auStack_160._4_4_;
  if (((int *)auStack_160._4_4_ != (int *)0x0) &&
     (iVar17 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar17 + -1,
     iVar17 == 0)) {
    uVar12 = CONCAT44(uVar32,auStack_160._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = *(int *)(uVar24 + 8);
    if ((iVar17 == 0) || (*(int *)(uVar24 + 8) = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar32,uVar24);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = uStack_168._4_4_;
  if ((uStack_168._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar32,uStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_524;
  if ((piStack_524 != (int *)0x0) &&
     (iVar17 = piStack_524[1], piStack_524[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_524);
    (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_52c;
  if ((piStack_52c != (int *)0x0) &&
     (iVar17 = piStack_52c[1], piStack_52c[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_52c);
    (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_534;
  if ((piStack_534 != (int *)0x0) &&
     (iVar17 = piStack_534[1], piStack_534[1] = iVar17 + -1, iVar17 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_534);
    (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar17 = piVar30[2];
    if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  if (cStack_395 < '\0') {
    unnamed_function_14769(uStack_3a0);
  }
  uVar12 = CONCAT44(uVar32,param1_01);
  iVar17 = unnamed_function_7010(param1_01);
  uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if (iVar17 != 0) {
    cStack_545 = '\x03';
    uStack_550 = (uint)CONCAT12(uRam00139775,uRam00139773);
    auStack_170[3] = 5;
    uStack_178 = (undefined1)iRam0013cbe7;
    uStack_177 = (undefined2)((uint)iRam0013cbe7 >> 8);
    uStack_175 = (undefined1)((uint)iRam0013cbe7 >> 0x18);
    uStack_174 = uRam0013cbeb;
    uStack_173 = 0;
    if (uStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_898,(undefined8 *)uStack_10,uStack_10._4_4_);
    }
    else {
      iStack_890 = uStack_8;
      uStack_898 = uStack_10;
    }
    iStack_87c = 0x1cdf44;
    uStack_880 = 0x2da4;
    apuStack_888[0] = (undefined8 *)export::_Znwm(0xc);
    if (iStack_890 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (apuStack_888[0],(undefined4)uStack_898,uStack_898._4_4_);
    }
    else {
      *(int *)(apuStack_888[0] + 1) = iStack_890;
      *apuStack_888[0] = uStack_898;
    }
    unnamed_function_12913(iVar14,&uStack_550,&uStack_178,apuStack_888);
    if (*(uint *)(iStack_87c + 4) != 0) {
      uVar12 = CONCAT44(uVar32,apuStack_888[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_87c + 4) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
    if (iStack_890 < 0) {
      unnamed_function_14769((undefined4)uStack_898);
    }
    if (auStack_170[3] < '\0') {
      unnamed_function_14769(CONCAT13(uStack_175,CONCAT21(uStack_177,uStack_178)));
    }
    if (cStack_545 < '\0') {
      unnamed_function_14769(uStack_550);
    }
    uStack_8a4 = 4;
    uStack_8a8 = 0x130738;
    cStack_395 = '\a';
    uStack_399 = uStack_399 & 0xffffff00;
    uStack_3a0 = uRam001307d2;
    uStack_39c = (undefined1)uRam001307d6;
    uStack_39b = (undefined2)((uint3)uRam001307d6 >> 8);
    uStack_ba0 = 0x400130738;
    pauVar18 = (undefined1 (*) [16])unnamed_function_7014(param1_01,&uStack_ba0);
    uStack_550 = 0x130738;
    auVar36 = *pauVar18;
    uStack_548 = auVar36[0];
    uStack_547 = auVar36._1_2_;
    cStack_545 = auVar36[3];
    uStack_544 = auVar36._4_4_;
    uStack_540 = auVar36._8_8_;
    puStack_538 = *(undefined4 **)pauVar18[1];
    piStack_534 = *(int **)(pauVar18[1] + 4);
    if (piStack_534 != (int *)0x0) {
      piStack_534[1] = piStack_534[1] + 1;
    }
    uStack_530 = *(undefined4 *)(pauVar18[1] + 8);
    piStack_52c = *(int **)(pauVar18[1] + 0xc);
    if (piStack_52c != (int *)0x0) {
      piStack_52c[1] = piStack_52c[1] + 1;
    }
    uStack_528 = *(undefined4 *)pauVar18[2];
    piStack_524 = *(int **)(pauVar18[2] + 4);
    if (piStack_524 != (int *)0x0) {
      piStack_524[1] = piStack_524[1] + 1;
    }
    uStack_89c = 1;
    puStack_8a0 = &uStack_550;
    uStack_ba8 = CONCAT44(1,puStack_8a0);
    unnamed_function_5756(&uStack_178,&uStack_ba8);
    uVar12 = CONCAT44(uVar32,iVar14);
    unnamed_function_12909(iVar14,&uStack_3a0,&uStack_178);
    piVar30 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar12);
      iVar14 = piVar30[2];
      if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    uVar32 = auStack_160._4_4_;
    if (((int *)auStack_160._4_4_ != (int *)0x0) &&
       (iVar14 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar14 + -1,
       iVar14 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),auStack_160._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar12);
      iVar14 = *(int *)(uVar32 + 8);
      if ((iVar14 == 0) || (*(int *)(uVar32 + 8) = iVar14 + -1, iVar14 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar32);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = uStack_168._4_4_;
    if ((uStack_168._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_168._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar12);
      iVar14 = piVar30[2];
      if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_524;
    if ((piStack_524 != (int *)0x0) &&
       (iVar14 = piStack_524[1], piStack_524[1] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_524);
      (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(uVar12);
      iVar14 = piVar30[2];
      if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_52c;
    if ((piStack_52c != (int *)0x0) &&
       (iVar14 = piStack_52c[1], piStack_52c[1] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_52c);
      (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(uVar12);
      iVar14 = piVar30[2];
      if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    piVar30 = piStack_534;
    if ((piStack_534 != (int *)0x0) &&
       (iVar14 = piStack_534[1], piStack_534[1] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piStack_534);
      (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar12);
      iVar14 = piVar30[2];
      if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      }
    }
    if (cStack_395 < '\0') {
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uStack_3a0);
      unnamed_function_14769(uStack_3a0);
    }
  }
  if (cRam001f3c24 == '\0') {
    piRam001f3c18 = (int *)0x1f3c1c;
    uRam001f3c1c = 0;
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),0x2da3);
    unnamed_function_14685(0x2da3);
    cRam001f3c24 = '\x01';
  }
  uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
  puVar19 = (undefined8 *)0x1f3c1c;
  if ((int *)uRam001f3c1c == (int *)0x0) {
    puVar10 = (undefined8 *)0x1f3c1c;
    puVar19 = (undefined8 *)0x1f3c1c;
  }
  else {
    uVar33 = (uint)uStack_8._3_1_;
    uVar28 = uStack_10._4_4_;
    if (-1 < (int)uVar33) {
      uVar28 = uVar33;
    }
    piVar30 = (int *)uRam001f3c1c;
    puVar10 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar33) {
      puVar10 = &uStack_10;
    }
    do {
      while( true ) {
        uVar33 = (uint)*(char *)((int)piVar30 + 0x1b);
        piVar25 = (int *)piVar30[4];
        if (-1 < (int)uVar33) {
          piVar25 = piVar30 + 4;
        }
        uVar35 = piVar30[5];
        if (-1 < (int)uVar33) {
          uVar35 = uVar33;
        }
        uVar33 = uVar35;
        if (uVar28 <= uVar35) {
          uVar33 = uVar28;
        }
        uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),puVar10);
        iVar14 = unnamed_function_14743(puVar10,piVar25,uVar33);
        if (iVar14 != 0) break;
        if (uVar28 == uVar35) {
          if (piVar30 != (int *)0x1f3c1c) {
            uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar30[7] + 0x30);
            unnamed_function_12906(piVar30[7] + 0x30);
            if (cRam001f3c24 == '\0') {
              piRam001f3c18 = (int *)0x1f3c1c;
              uRam001f3c1c = 0;
              uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),0x2da3);
              unnamed_function_14685(0x2da3);
              cRam001f3c24 = '\x01';
            }
          }
          goto code_r0x80b55eb1;
        }
        if (uVar28 < uVar35) goto code_r0x80b55e50;
code_r0x80b55ea6:
        piVar30 = (int *)piVar30[1];
        if (piVar30 == (int *)0x0) goto code_r0x80b55eb1;
      }
      if (-1 < iVar14) goto code_r0x80b55ea6;
code_r0x80b55e50:
      piVar30 = (int *)*piVar30;
    } while (piVar30 != (int *)0x0);
code_r0x80b55eb1:
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    puVar10 = (undefined8 *)0x1f3c1c;
    if ((int *)uRam001f3c1c != (int *)0x0) {
      uVar33 = (uint)uStack_8._3_1_;
      uVar28 = uStack_10._4_4_;
      if (-1 < (int)uVar33) {
        uVar28 = uVar33;
      }
      puVar22 = (undefined8 *)(int *)uRam001f3c1c;
      param1_02 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar33) {
        param1_02 = &uStack_10;
      }
      do {
        while( true ) {
          puVar10 = puVar22;
          uVar33 = (uint)*(char *)((int)puVar10 + 0x1b);
          puVar19 = *(undefined8 **)(puVar10 + 2);
          if (-1 < (int)uVar33) {
            puVar19 = puVar10 + 2;
          }
          uVar35 = *(uint *)((int)puVar10 + 0x14);
          if (-1 < (int)uVar33) {
            uVar35 = uVar33;
          }
          uVar33 = uVar35;
          if (uVar28 <= uVar35) {
            uVar33 = uVar28;
          }
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),param1_02);
          iVar14 = unnamed_function_14743(param1_02,puVar19,uVar33);
          uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
          if (iVar14 != 0) break;
          if (uVar35 == uVar28) goto code_r0x80b56005;
          if (uVar35 <= uVar28) goto code_r0x80b55f46;
code_r0x80b55f59:
          puVar22 = *(undefined8 **)puVar10;
          puVar19 = puVar10;
          if (*(undefined8 **)puVar10 == (undefined8 *)0x0) goto code_r0x80b55f68;
        }
        if (iVar14 < 0) goto code_r0x80b55f59;
code_r0x80b55f46:
        puVar22 = *(undefined8 **)((int)puVar10 + 4);
      } while (*(undefined8 **)((int)puVar10 + 4) != (undefined8 *)0x0);
      puVar19 = (undefined8 *)((int)puVar10 + 4);
    }
  }
code_r0x80b55f68:
  puVar22 = (undefined8 *)export::_Znwm(0x20);
  *(undefined4 *)puVar22 = 0;
  if (uStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar22 + 2,(undefined8 *)uStack_10,uStack_10._4_4_);
  }
  else {
    *(int *)(puVar22 + 3) = uStack_8;
    puVar22[2] = uStack_10;
  }
  *puVar22 = 0;
  *(undefined8 **)puVar19 = puVar22;
  *(undefined4 *)((int)puVar22 + 0x1c) = 0;
  *(undefined8 **)(puVar22 + 1) = puVar10;
  piVar30 = (int *)*piRam001f3c18;
  if ((int *)*piRam001f3c18 == (int *)0x0) {
    piVar30 = piRam001f3c18;
  }
  piRam001f3c18 = piVar30;
  unnamed_function_395((int *)uRam001f3c1c,puVar22);
  uRam001f3c1c = CONCAT44(uRam001f3c1c._4_4_ + 1,(int *)uRam001f3c1c);
  puVar10 = puVar22;
code_r0x80b56005:
  iVar14 = iStack_44;
  iStack_44 = 0;
  unnamed_function_10935((undefined4 *)((int)puVar10 + 0x1c),iVar14);
  piVar30 = piStack_31c;
  if ((piStack_31c != (int *)0x0) &&
     (iVar14 = piStack_31c[1], piStack_31c[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_31c);
    (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar24 = auStack_328._4_4_;
  if (((int *)auStack_328._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_328._4_4_ + 4), *(int *)(auStack_328._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,auStack_328._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_328._4_4_ + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = *(int *)(uVar24 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar24 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,uVar24);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar24 = auStack_338._12_4_;
  if (((int *)auStack_338._12_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_338._12_4_ + 4), *(int *)(auStack_338._12_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,auStack_338._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_338._12_4_ + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = *(int *)(uVar24 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar24 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,uVar24);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_5c4;
  if ((piStack_5c4 != (int *)0x0) &&
     (iVar14 = piStack_5c4[1], piStack_5c4[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_5c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c4 + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar24 = auStack_5d0._4_4_;
  if (((int *)auStack_5d0._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_5d0._4_4_ + 4), *(int *)(auStack_5d0._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,auStack_5d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5d0._4_4_ + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = *(int *)(uVar24 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar24 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,uVar24);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_5d4;
  if ((piStack_5d4 != (int *)0x0) &&
     (iVar14 = piStack_5d4[1], piStack_5d4[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_5d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_5d4 + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_684;
  if ((piStack_684 != (int *)0x0) &&
     (iVar14 = piStack_684[1], piStack_684[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_684);
    (**(code **)((ulonglong)*(uint *)(*piStack_684 + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_68c;
  if ((piStack_68c != (int *)0x0) &&
     (iVar14 = piStack_68c[1], piStack_68c[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_68c);
    (**(code **)((ulonglong)*(uint *)(*piStack_68c + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_694;
  if ((piStack_694 != (int *)0x0) &&
     (iVar14 = piStack_694[1], piStack_694[1] = iVar14 + -1, iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,piStack_694);
    (**(code **)((ulonglong)*(uint *)(*piStack_694 + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar24 = auStack_64._8_4_;
  if (((int *)auStack_64._8_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,auStack_64._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = *(int *)(uVar24 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar24 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,uVar24);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  uVar24 = auStack_64._0_4_;
  if (((int *)auStack_64._0_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar12 = CONCAT44(uVar32,auStack_64._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(uVar12);
    uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar14 = *(int *)(uVar24 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar24 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar12 = CONCAT44(uVar32,uVar24);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar12);
      uVar32 = (undefined4)((ulonglong)uVar12 >> 0x20);
    }
  }
  piVar30 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar14 = piStack_6c[1], piStack_6c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(CONCAT44(uVar32,piStack_6c));
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  unnamed_function_10935(&iStack_44,0);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10929_ui_notecard_say   WASM index 10929  Address 0x80b56492 */

void unnamed_function_10929(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int param1_00;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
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
  undefined1 auStack_20c [11];
  undefined1 uStack_201;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  int iStack_1f0;
  undefined1 auStack_1ec [11];
  undefined1 uStack_1e1;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  int iStack_1d0;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined8 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
  undefined8 *puStack_1b0;
  int aiStack_1ac [3];
  undefined4 uStack_1a0;
  undefined1 uStack_19c;
  undefined1 auStack_198 [3];
  char cStack_195;
  undefined1 auStack_194 [12];
  int *piStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  char cStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  char cStack_45;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = unnamed_function_10937(param3);
  if (param1_00 != 0) {
    uStack_1dc = 5;
    uStack_1e0 = 0x143e3b;
    uStack_218 = 0x500143e3b;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_218);
    uStack_1e1 = 0;
    auStack_1ec[0] = 0;
    puVar5 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar5 = (undefined8 *)auStack_1ec;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1d8,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      iStack_1d0 = *(int *)(puVar5 + 1);
      uStack_1d8 = *puVar5;
    }
    uStack_1fc = 4;
    uStack_200 = 0x143393;
    uStack_220 = 0x400143393;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_220);
    uStack_201 = 0;
    auStack_20c[0] = 0;
    puVar5 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar5 = (undefined8 *)auStack_20c;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1f8,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      iStack_1f0 = *(int *)(puVar5 + 1);
      uStack_1f8 = *puVar5;
    }
    uStack_4 = 4;
    uStack_8 = 0x145d39;
    uStack_228 = 0x400145d39;
    uVar3 = unnamed_function_7014(param1_00,&uStack_228);
    uStack_c = 1;
    uStack_10 = 0x130162;
    uStack_230 = 0x100130162;
    pcVar2 = (char *)unnamed_function_7014(uVar3,&uStack_230);
    uStack_14 = 5;
    uStack_18 = 0x143e3b;
    dVar7 = *(double *)(pcVar2 + 8);
    cVar1 = *pcVar2;
    uStack_238 = 0x500143e3b;
    iVar9 = param1_00 + 0x30;
    uVar3 = unnamed_function_7014(param1_00,&uStack_238);
    iVar4 = unnamed_function_7010(uVar3);
    if (iVar4 != 0) {
      cStack_45 = '\x05';
      uStack_4b = 0;
      uStack_50 = uRam00143e3b;
      uStack_4c = uRam00143e3f;
      uStack_1a0 = 0x130738;
      if (iStack_1d0 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_d0,(undefined4)uStack_1d8,uStack_1d8._4_4_);
      }
      else {
        auStack_c8._0_4_ = iStack_1d0;
        uStack_d0 = uStack_1d8;
      }
      auStack_194._4_8_ = 0;
      stack0xfffffe69 = (uint7)((ulonglong)_auStack_198 >> 8);
      auStack_198[0] = 3;
      piStack_184 = (int *)export::_Znwm(0x18);
      *piStack_184 = 0x174328;
      piStack_184[1] = 0;
      piStack_184[2] = 0;
      piStack_184[5] = auStack_c8._0_4_;
      *(undefined8 *)(piStack_184 + 3) = uStack_d0;
      uStack_1c = 1;
      uStack_180 = 0;
      piStack_17c = (int *)0x0;
      uStack_178 = 0;
      piStack_174 = (int *)0x0;
      piStack_188 = piStack_184 + 3;
      puStack_20 = &uStack_1a0;
      uStack_240 = CONCAT44(1,puStack_20);
      unnamed_function_5756(&uStack_d0,&uStack_240);
      unnamed_function_12909(iVar9,&uStack_50,&uStack_d0);
      piVar6 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar3 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_c8._12_4_;
      if (((int *)auStack_c8._12_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_c8._12_4_ + 4), *(int *)(auStack_c8._12_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._12_4_ + 8) * 4))(auStack_c8._12_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar6 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar4 = piStack_174[1], piStack_174[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar4 = piStack_17c[1], piStack_17c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_184;
      if ((piStack_184 != (int *)0x0) &&
         (iVar4 = piStack_184[1], piStack_184[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (cStack_45 < '\0') {
        unnamed_function_14769(uStack_50);
      }
    }
    uStack_50 = 0x656e696c;
    cStack_45 = '\x04';
    uStack_4c = 0;
    uStack_1a0 = 0x130738;
    if (iStack_1f0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d0,(undefined4)uStack_1f8,uStack_1f8._4_4_);
    }
    else {
      auStack_c8._0_4_ = iStack_1f0;
      uStack_d0 = uStack_1f8;
    }
    auStack_194._4_8_ = 0;
    stack0xfffffe69 = (uint7)((ulonglong)_auStack_198 >> 8);
    auStack_198[0] = 3;
    piStack_184 = (int *)export::_Znwm(0x18);
    *piStack_184 = 0x174328;
    piStack_184[1] = 0;
    piStack_184[2] = 0;
    piStack_184[5] = auStack_c8._0_4_;
    *(undefined8 *)(piStack_184 + 3) = uStack_d0;
    uStack_24 = 1;
    uStack_180 = 0;
    piStack_17c = (int *)0x0;
    uStack_178 = 0;
    piStack_174 = (int *)0x0;
    piStack_188 = piStack_184 + 3;
    puStack_28 = &uStack_1a0;
    uStack_248 = CONCAT44(1,puStack_28);
    unnamed_function_5756(&uStack_d0,&uStack_248);
    unnamed_function_12909(iVar9,&uStack_50,&uStack_d0);
    piVar6 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar4 = *(int *)(auStack_b8._4_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_b8._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 0x10) * 4))(auStack_b8._4_4_);
      }
    }
    uVar3 = auStack_c8._12_4_;
    if (((int *)auStack_c8._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c8._12_4_ + 4), *(int *)(auStack_c8._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._12_4_ + 8) * 4))(auStack_c8._12_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar6 = piStack_174;
    if ((piStack_174 != (int *)0x0) &&
       (iVar4 = piStack_174[1], piStack_174[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_17c;
    if ((piStack_17c != (int *)0x0) &&
       (iVar4 = piStack_17c[1], piStack_17c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_184;
    if ((piStack_184 != (int *)0x0) &&
       (iVar4 = piStack_184[1], piStack_184[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if (cStack_45 < '\0') {
      unnamed_function_14769(uStack_50);
    }
    uStack_19c = 0;
    uStack_1a0 = 0x656e696c;
    cStack_195 = 4;
    unnamed_function_12910(&uStack_50,iVar9,&uStack_1a0);
    if (cStack_195 < '\0') {
      unnamed_function_14769(uStack_1a0);
    }
    if (1 < (byte)(cVar1 - 1U)) {
      dVar7 = 0.0;
    }
    if ((char)uStack_50 == '\x05') {
      uStack_54 = 1;
      uStack_58 = 0x13daef;
      uStack_260 = 0x10013daef;
      pcVar2 = (char *)unnamed_function_7014(&uStack_50,&uStack_260);
      dVar8 = *(double *)(pcVar2 + 8);
      if (1 < (byte)(*pcVar2 - 1U)) {
        dVar8 = 0.0;
      }
    }
    else {
      uStack_54 = 4;
      uStack_58 = 0x143393;
      uStack_250 = 0x400143393;
      uVar3 = unnamed_function_7014(param1_00,&uStack_250);
      uStack_5c = 4;
      uStack_60 = 0x140d53;
      uStack_258 = 0x400140d53;
      pcVar2 = (char *)unnamed_function_7014(uVar3,&uStack_258);
      dVar8 = *(double *)(pcVar2 + 8) * 1.45;
      if (1 < (byte)(*pcVar2 - 1U)) {
        dVar8 = 0.0;
      }
    }
    uStack_68 = 0;
    uStack_6c = 0x656e696c;
    cStack_61 = '\x04';
    _auStack_198 = ZEXT816(0x4036000000000000);
    uStack_1a0 = CONCAT31(uStack_1a0._1_3_,2);
    piStack_188 = (int *)0x0;
    piStack_184 = (int *)0x0;
    uStack_180 = 0;
    piStack_17c = (int *)0x0;
    uStack_178 = CONCAT31(uStack_178._1_3_,2);
    dStack_148 = dVar7 + -44.0;
    uStack_150 = 2;
    uStack_128 = 2;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_118 = 0;
    auStack_138 = ZEXT816(0);
    uStack_140 = 0;
    auStack_160 = ZEXT816(0);
    auStack_170._8_8_ = 0;
    auStack_170._0_8_ = *(ulonglong *)(param1_00 + 0x28);
    uStack_fc = 4;
    puStack_100 = &uStack_1a0;
    uStack_268 = CONCAT44(4,puStack_100);
    dStack_120 = dVar8;
    unnamed_function_5755(auStack_f8,&uStack_268);
    uStack_a8 = uStack_d8;
    uStack_9c = 1;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,0x13393e);
    auStack_c8 = auStack_f8;
    _auStack_b8 = _auStack_e8;
    uStack_d8 = 0;
    puStack_a0 = &uStack_d0;
    uStack_270 = CONCAT44(1,puStack_a0);
    _auStack_e8 = ZEXT816(0);
    unnamed_function_5756(auStack_98,&uStack_270);
    unnamed_function_12909(iVar9,&uStack_6c,auStack_98);
    piVar6 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar6 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    iVar4 = 0xa0;
    do {
      piVar6 = *(int **)((int)aiStack_1ac + iVar4 + 8);
      if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_1ac + iVar4);
      if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&iStack_1b4 + iVar4);
      if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
    if (cStack_61 < '\0') {
      unnamed_function_14769(uStack_6c);
    }
    aiStack_1ac[2] = 6;
    aiStack_1ac[1] = 0x139892;
    uStack_278 = 0x600139892;
    dVar8 = dVar8 + *(double *)(param1_00 + 0x28) + 18.0;
    uVar3 = unnamed_function_7014(param1_00,&uStack_278);
    iVar4 = unnamed_function_7010(uVar3);
    if (iVar4 != 0) {
      cStack_61 = '\x03';
      uStack_6c = (uint)CONCAT12(uRam00139775,uRam00139773);
      auStack_194._4_8_ = 0;
      _auStack_198 = (dVar7 + -150.0) * 0.5;
      uStack_1a0 = CONCAT31(uStack_1a0._1_3_,2);
      piStack_188 = (int *)0x0;
      piStack_184 = (int *)0x0;
      uStack_180 = 0;
      piStack_17c = (int *)0x0;
      auStack_170._8_8_ = 0;
      auStack_170._0_8_ = dVar8 + 4.0;
      uStack_178 = CONCAT31(uStack_178._1_3_,2);
      auStack_160 = ZEXT816(0);
      uStack_140 = 0;
      dStack_148 = 150.0;
      uStack_150 = 2;
      auStack_138 = ZEXT816(0);
      dStack_120 = 44.0;
      uStack_128 = 2;
      uStack_118 = 0;
      uStack_110 = 0;
      uStack_108 = 0;
      iStack_1b4 = 4;
      puStack_1b8 = &uStack_1a0;
      uStack_280 = CONCAT44(4,puStack_1b8);
      unnamed_function_5755(auStack_f8,&uStack_280);
      uStack_a8 = uStack_d8;
      aiStack_1ac[0] = 1;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,0x13393e);
      auStack_c8 = auStack_f8;
      _auStack_b8 = _auStack_e8;
      uStack_d8 = 0;
      puStack_1b0 = &uStack_d0;
      uStack_288 = CONCAT44(1,puStack_1b0);
      _auStack_e8 = ZEXT816(0);
      unnamed_function_5756(auStack_98,&uStack_288);
      unnamed_function_12909(iVar9,&uStack_6c,auStack_98);
      piVar6 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar3 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar6 = uStack_d8._4_4_;
      if ((uStack_d8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar3 = auStack_e8._4_4_;
      if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      iVar4 = 0xa0;
      do {
        piVar6 = *(int **)((int)aiStack_1ac + iVar4 + 8);
        if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar10 = piVar6[2];
          if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)aiStack_1ac + iVar4);
        if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar10 = piVar6[2];
          if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)&iStack_1b4 + iVar4);
        if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar10 = piVar6[2];
          if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar4 = iVar4 + -0x28;
      } while (iVar4 != 0);
      if (cStack_61 < '\0') {
        unnamed_function_14769(uStack_6c);
      }
      dVar8 = dVar8 + 66.0;
    }
    uStack_68 = 0;
    uStack_6c = 0x64726163;
    cStack_61 = '\x04';
    uStack_1a0 = CONCAT31(uStack_1a0._1_3_,2);
    _auStack_198 = ZEXT816(0);
    piStack_188 = (int *)0x0;
    piStack_184 = (int *)0x0;
    uStack_180 = 0;
    piStack_17c = (int *)0x0;
    uStack_178 = CONCAT31(uStack_178._1_3_,2);
    auStack_170 = ZEXT816(0);
    auStack_160 = ZEXT816(0);
    uStack_140 = 0;
    uStack_150 = 2;
    auStack_138 = ZEXT816(0);
    uStack_128 = 2;
    uStack_118 = 0;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_1c4 = 4;
    puStack_1c8 = &uStack_1a0;
    uStack_290 = CONCAT44(4,puStack_1c8);
    dStack_148 = dVar7;
    dStack_120 = dVar8;
    unnamed_function_5755(auStack_f8,&uStack_290);
    uStack_a8 = uStack_d8;
    uStack_1bc = 1;
    uStack_d0 = CONCAT44(uStack_d0._4_4_,0x13393e);
    auStack_c8 = auStack_f8;
    _auStack_b8 = _auStack_e8;
    uStack_d8 = 0;
    puStack_1c0 = &uStack_d0;
    uStack_298 = CONCAT44(1,puStack_1c0);
    _auStack_e8 = ZEXT816(0);
    unnamed_function_5756(auStack_98,&uStack_298);
    unnamed_function_12909(iVar9,&uStack_6c,auStack_98);
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar4 = piStack_74[2];
      if ((iVar4 == 0) || (piStack_74[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar4 = piStack_7c[2];
      if ((iVar4 == 0) || (piStack_7c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piStack_84[2];
      if ((iVar4 == 0) || (piStack_84[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    piVar6 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar6 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    iVar4 = 0xa0;
    do {
      piVar6 = *(int **)((int)aiStack_1ac + iVar4 + 8);
      if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)aiStack_1ac + iVar4);
      if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&iStack_1b4 + iVar4);
      if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
    if (cStack_61 < '\0') {
      unnamed_function_14769(uStack_6c);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piStack_2c[2];
      if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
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
    if (iStack_1f0 < 0) {
      unnamed_function_14769((undefined4)uStack_1f8);
    }
    if (iStack_1d0 < 0) {
      unnamed_function_14769((undefined4)uStack_1d8);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar11 = 0x3ff0000000000000;
  if (param1_00 == 0) {
    uVar11 = 0;
  }
  *(undefined8 *)(param1 + 8) = uVar11;
  return;
}



/* F10930_ui_notecard_show   WASM index 10930  Address 0x80b581f3 */

void unnamed_function_10930(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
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
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  iVar2 = unnamed_function_10937(param3);
  if (iVar2 != 0) {
    uStack_74 = 2;
    uStack_78 = 0x13a1d1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    uStack_80 = 0x20013a1d1;
    uVar3 = unnamed_function_7014(param3,&uStack_80);
    uVar4 = unnamed_function_7010(uVar3);
    uStack_3c = 1;
    uStack_58 = 0;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT816(0);
    dStack_60 = (double)uVar4;
    puStack_40 = auStack_70;
    uStack_88 = CONCAT44(1,puStack_40);
    unnamed_function_5756(auStack_38,&uStack_88);
    unnamed_function_12909(iVar2 + 0x30,&uStack_c,auStack_38);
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
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar4 = 0x3ff00000;
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar4 << 0x20;
  return;
}



/* F10931_ui_notecard_drop   WASM index 10931  Address 0x80b5852a */

void unnamed_function_10931(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (cRam001f3c24 == '\0') {
    piRam001f3c18 = (int *)0x1f3c1c;
    uRam001f3c1c = 0;
    unnamed_function_14685(0x2da3);
    cRam001f3c24 = '\x01';
  }
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_30);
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
    uStack_8 = *(undefined4 *)(puVar6 + 1);
    uStack_10 = *puVar6;
  }
  piVar2 = (int *)0x1f3c1c;
  uVar7 = (uint)uStack_8._3_1_;
  piVar3 = piVar2;
  if ((int *)uRam001f3c1c != (int *)0x0) {
    uVar8 = uStack_10._4_4_;
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    piVar9 = (int *)uRam001f3c1c;
    puVar6 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar7) {
      puVar6 = &uStack_10;
    }
    do {
      while( true ) {
        uVar12 = (uint)*(char *)((int)piVar9 + 0x1b);
        piVar3 = (int *)piVar9[4];
        if (-1 < (int)uVar12) {
          piVar3 = piVar9 + 4;
        }
        uVar11 = piVar9[5];
        if (-1 < (int)uVar12) {
          uVar11 = uVar12;
        }
        uVar12 = uVar11;
        if (uVar8 <= uVar11) {
          uVar12 = uVar8;
        }
        iVar5 = unnamed_function_14743(puVar6,piVar3,uVar12);
        if (iVar5 != 0) break;
        piVar3 = piVar9;
        if (uVar11 == uVar8) goto code_r0x80b58696;
        if (uVar11 <= uVar8) goto code_r0x80b5867f;
code_r0x80b5868b:
        piVar9 = (int *)*piVar9;
        piVar3 = piVar2;
        if (piVar9 == (int *)0x0) goto code_r0x80b58696;
      }
      if (iVar5 < 0) goto code_r0x80b5868b;
code_r0x80b5867f:
      piVar9 = (int *)piVar9[1];
      piVar3 = piVar2;
    } while (piVar9 != (int *)0x0);
  }
code_r0x80b58696:
  if ((int)uVar7 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (cRam001f3c24 == '\0') {
    piRam001f3c18 = (int *)0x1f3c1c;
    uRam001f3c1c = 0;
    unnamed_function_14685(0x2da3);
    cRam001f3c24 = '\x01';
  }
  if (piVar3 == (int *)0x1f3c1c) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    unnamed_function_12906(piVar3[7] + 0x30);
    if (cRam001f3c24 == '\0') {
      piRam001f3c18 = (int *)0x1f3c1c;
      uRam001f3c1c = 0;
      unnamed_function_14685(0x2da3);
      cRam001f3c24 = '\x01';
    }
    piVar2 = piVar3;
    piVar9 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar10 = (int *)piVar2[2];
        bVar1 = piVar2 != (int *)*piVar10;
        piVar2 = piVar10;
      } while (bVar1);
    }
    else {
      do {
        piVar10 = piVar9;
        piVar9 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
    }
    if (piVar3 != piRam001f3c18) {
      piVar10 = piRam001f3c18;
    }
    piRam001f3c18 = piVar10;
    uRam001f3c1c = CONCAT44(uRam001f3c1c._4_4_ + -1,(int *)uRam001f3c1c);
    unnamed_function_867((int *)uRam001f3c1c,piVar3);
    unnamed_function_10935(piVar3 + 7,0);
    if (*(char *)((int)piVar3 + 0x1b) < '\0') {
      unnamed_function_14769(piVar3[4]);
    }
    unnamed_function_14769(piVar3);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10932   WASM index 10932  Address 0x80b58821 */

void unnamed_function_10932
               (undefined4 param1,undefined8 *param2,undefined1 (*param3) [16],double param4,
               undefined1 (*param5) [16],undefined4 param6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 aauStack_2a8 [2] [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined4 uStack_258;
  int *piStack_254;
  undefined4 uStack_250;
  int *piStack_24c;
  undefined4 uStack_248;
  int *piStack_244;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined8 *puStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [12];
  int *piStack_1ec;
  undefined8 uStack_1e8;
  int **ppiStack_1e0;
  undefined4 uStack_1dc;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  int *apiStack_1c4 [7];
  undefined1 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 uStack_58;
  double dStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_1a0 = 0;
  uStack_1a8 = 3;
  apiStack_1c4[5] = (int *)0x12e990;
  puStack_194 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_194 + 0x17) = 5;
  *puStack_194 = 0x174328;
  *(undefined8 *)(puStack_194 + 1) = 0;
  *(undefined1 *)((int)puStack_194 + 0x11) = 0;
  puStack_194[3] = uRam0013c584;
  *(undefined1 *)(puStack_194 + 4) = uRam0013c588;
  auStack_190 = ZEXT816(0);
  uStack_170 = 0;
  uStack_178 = 3;
  uStack_180 = 0x13cd1e;
  puStack_198 = puStack_194 + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x20);
  *(undefined8 *)(puVar2 + 4) = 0x800000200000001c;
  puVar2[3] = puVar3;
  *(undefined1 *)((int)puVar3 + 0x1c) = 0;
  *puVar3 = uRam001405bd;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam001405c5;
  *(undefined4 *)(puVar3 + 3) = uRam001405d5;
  puStack_168 = puVar2 + 3;
  auStack_160 = ZEXT816(0);
  auStack_148._8_8_ = param4;
  auStack_148[0] = 2;
  uStack_150 = 0x140d53;
  uStack_128 = 0;
  auStack_138 = ZEXT816(0);
  uStack_120 = 0x137288;
  auStack_118 = *param5;
  puStack_108 = *(undefined4 **)param5[1];
  puStack_104 = *(undefined4 **)(param5[1] + 4);
  if (puStack_104 != (undefined4 *)0x0) {
    *(int *)((int)puStack_104 + 4) = *(int *)((int)puStack_104 + 4) + 1;
  }
  iVar5 = *(int *)(param5[1] + 0xc);
  auStack_100._0_8_ = *(undefined8 *)(param5[1] + 8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_100._8_4_ = *(undefined4 *)param5[2];
  auStack_100._12_4_ = *(undefined4 *)(param5[2] + 4);
  if (auStack_100._12_4_ != 0) {
    *(int *)(auStack_100._12_4_ + 4) = *(int *)(auStack_100._12_4_ + 4) + 1;
  }
  auStack_e8._8_8_ = 0;
  auStack_e8[0] = 3;
  uStack_f0 = 0x13a739;
  puStack_164 = puVar2;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_d4 + 0x17) = 6;
  *puStack_d4 = 0x174328;
  *(undefined8 *)(puStack_d4 + 1) = 0;
  *(undefined1 *)((int)puStack_d4 + 0x12) = 0;
  puStack_d4[3] = uRam00137b86;
  *(undefined2 *)(puStack_d4 + 4) = uRam00137b8a;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_b0 = 0;
  uStack_b8 = 3;
  uStack_c0 = 0x13a738;
  puStack_d8 = puStack_d4 + 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_a4 + 0x17) = 3;
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  *(undefined1 *)((int)puStack_a4 + 0xf) = 0;
  *(undefined2 *)(puStack_a4 + 3) = uRam00138856;
  *(undefined1 *)((int)puStack_a4 + 0xe) = uRam00138858;
  auStack_a0 = ZEXT816(0);
  uStack_78 = 0;
  uStack_80 = 0x3ff0000000000000;
  uStack_88 = 1;
  uStack_90 = 0x138d58;
  auStack_70 = ZEXT816(0);
  dStack_50 = param4 * 1.45;
  uStack_58 = 2;
  uStack_60 = 0x132dc5;
  puStack_a8 = puStack_a4 + 3;
  uStack_2c = 8;
  uStack_38 = 0;
  auStack_48 = ZEXT816(0);
  ppiStack_30 = apiStack_1c4 + 5;
  uStack_270 = CONCAT44(8,ppiStack_30);
  unnamed_function_5756(auStack_28,&uStack_270);
  iVar5 = 0x180;
  do {
    piVar4 = *(int **)((int)apiStack_1c4 + iVar5 + 0x10);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)apiStack_1c4 + iVar5 + 8);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)apiStack_1c4 + iVar5);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  uStack_1a0 = 0;
  uStack_1a8 = 3;
  apiStack_1c4[5] = (int *)0x1460d2;
  puStack_194 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_194 + 0x17) = 5;
  *puStack_194 = 0x174328;
  *(undefined8 *)(puStack_194 + 1) = 0;
  *(undefined1 *)((int)puStack_194 + 0x11) = 0;
  puStack_194[3] = uRam0013c24a;
  *(undefined1 *)(puStack_194 + 4) = uRam0013c24e;
  auStack_190 = ZEXT816(0);
  puStack_198 = puStack_194 + 3;
  uStack_180 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_240,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    auStack_238._0_4_ = *(undefined4 *)(param2 + 1);
    uStack_240 = *param2;
  }
  uStack_170 = 0;
  uStack_178 = 3;
  puStack_164 = (undefined4 *)export::_Znwm(0x18);
  *puStack_164 = 0x174328;
  *(undefined8 *)(puStack_164 + 1) = 0;
  *(undefined8 *)(puStack_164 + 3) = uStack_240;
  puStack_164[5] = auStack_238._0_4_;
  auStack_160 = ZEXT816(0);
  puStack_168 = puStack_164 + 3;
  uStack_150 = 0x13393e;
  auStack_148 = *param3;
  iVar5 = *(int *)(param3[1] + 4);
  auStack_138._0_8_ = *(undefined8 *)param3[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_138._8_4_ = *(undefined4 *)(param3[1] + 8);
  auStack_138._12_4_ = *(undefined4 *)(param3[1] + 0xc);
  if (auStack_138._12_4_ != 0) {
    *(int *)(auStack_138._12_4_ + 4) = *(int *)(auStack_138._12_4_ + 4) + 1;
  }
  iVar5 = *(int *)(param3[2] + 4);
  uStack_128 = *(undefined8 *)param3[2];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_118._8_8_ = 0;
  auStack_118[0] = 3;
  uStack_120 = 0x130738;
  puStack_104 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_104 + 0x17) = 0;
  *puStack_104 = 0x174328;
  *(undefined8 *)(puStack_104 + 1) = 0;
  *(undefined1 *)(puStack_104 + 3) = 0;
  auStack_100 = ZEXT816(0);
  puStack_108 = puStack_104 + 3;
  uStack_240 = CONCAT44(uStack_240._4_4_,0x131a8f);
  auStack_238 = auStack_28;
  uStack_228 = uStack_18;
  piStack_224 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_220 = uStack_10;
  piStack_21c = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_218 = uStack_8;
  piStack_214 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_20c = 1;
  puStack_210 = &uStack_240;
  uStack_278 = CONCAT44(1,puStack_210);
  unnamed_function_5756(auStack_208,&uStack_278);
  uStack_c8 = uStack_1e8;
  uStack_1dc = 5;
  uStack_f0 = 0x143d1f;
  auStack_e8 = auStack_208;
  puStack_d8 = auStack_1f8._0_4_;
  puStack_d4 = auStack_1f8._4_4_;
  uStack_d0 = auStack_1f8._8_8_;
  uStack_1e8 = 0;
  ppiStack_1e0 = apiStack_1c4 + 5;
  uStack_280 = CONCAT44(5,ppiStack_1e0);
  _auStack_1f8 = ZEXT816(0);
  unnamed_function_5756(auStack_1d8,&uStack_280);
  iVar5 = 0xf0;
  do {
    piVar4 = *(int **)((int)apiStack_1c4 + iVar5 + 0x10);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)apiStack_1c4 + iVar5 + 8);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)apiStack_1c4 + iVar5);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  piVar4 = uStack_1e8._4_4_;
  if ((uStack_1e8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uStack_1e8._4_4_);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar5 = piStack_1ec[1], piStack_1ec[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar1 = auStack_1f8._4_4_;
  if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar4 = piStack_214;
  if ((piStack_214 != (int *)0x0) &&
     (iVar5 = piStack_214[1], piStack_214[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(piStack_214);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar5 = piStack_21c[1], piStack_21c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar5 = piStack_224[1], piStack_224[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  auStack_268 = auStack_1d8;
  uStack_258 = uStack_1c8;
  piStack_254 = apiStack_1c4[0];
  if (apiStack_1c4[0] != (int *)0x0) {
    apiStack_1c4[0][1] = apiStack_1c4[0][1] + 1;
  }
  uStack_250 = apiStack_1c4[1];
  piStack_24c = apiStack_1c4[2];
  if (apiStack_1c4[2] != (int *)0x0) {
    apiStack_1c4[2][1] = apiStack_1c4[2][1] + 1;
  }
  uStack_248 = apiStack_1c4[3];
  piStack_244 = apiStack_1c4[4];
  if (apiStack_1c4[4] != (int *)0x0) {
    apiStack_1c4[4][1] = apiStack_1c4[4][1] + 1;
  }
  aauStack_2a8[0] = auStack_1d8;
  unnamed_function_11734(param1,aauStack_2a8,param6);
  if ((apiStack_1c4[4] != (int *)0x0) &&
     (iVar5 = apiStack_1c4[4][1], apiStack_1c4[4][1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_1c4[4] + 8) * 4))(apiStack_1c4[4]);
    iVar5 = apiStack_1c4[4][2];
    if ((iVar5 == 0) || (apiStack_1c4[4][2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1c4[4] + 0x10) * 4))(apiStack_1c4[4]);
    }
  }
  if ((apiStack_1c4[2] != (int *)0x0) &&
     (iVar5 = apiStack_1c4[2][1], apiStack_1c4[2][1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_1c4[2] + 8) * 4))(apiStack_1c4[2]);
    iVar5 = apiStack_1c4[2][2];
    if ((iVar5 == 0) || (apiStack_1c4[2][2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1c4[2] + 0x10) * 4))(apiStack_1c4[2]);
    }
  }
  if ((apiStack_1c4[0] != (int *)0x0) &&
     (iVar5 = apiStack_1c4[0][1], apiStack_1c4[0][1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_1c4[0] + 8) * 4))(apiStack_1c4[0]);
    iVar5 = apiStack_1c4[0][2];
    if ((iVar5 == 0) || (apiStack_1c4[0][2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1c4[0] + 0x10) * 4))(apiStack_1c4[0]);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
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



/* F10933   WASM index 10933  Address 0x80b59684 */

void unnamed_function_10933(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined1 (*pauStack_74) [16];
  longlong lStack_70;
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
  
  puVar2 = (undefined8 *)*param1;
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
  uStack_2c = 4;
  uStack_30 = 0x1439bf;
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_60 = *(int *)(puVar2 + 1);
    uStack_68 = *puVar2;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_b8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_d0._1_7_ = uStack_57;
  auStack_d0[0] = uStack_58;
  auStack_d0._8_8_ = uStack_50;
  uStack_a8 = CONCAT44(uStack_2c,uStack_30);
  uStack_c0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_b8;
  unnamed_function_7016(&uStack_28,&uStack_a8,auStack_d0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  pauStack_74 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_74[1][1] = 0;
  *pauStack_74 = auRam0013cbdb;
  pauStack_74[1][0] = uRam0013cbeb;
  lStack_70 = -0x7fffffdfffffffef;
  auStack_f8._1_7_ = uStack_27;
  auStack_f8[0] = uStack_28;
  auStack_f8._8_8_ = uStack_20;
  uStack_90 = uStack_18;
  piStack_8c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_88 = (undefined4)uStack_10;
  iStack_84 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_80 = piStack_8;
  piStack_7c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_d8 = CONCAT44(piStack_4,piStack_8);
  auStack_e8._4_4_ = piStack_14;
  auStack_e8._0_4_ = uStack_18;
  auStack_e8._8_4_ = (undefined4)uStack_10;
  auStack_e8._12_4_ = uStack_10._4_4_;
  auStack_a0 = auStack_f8;
  unnamed_function_10563(&pauStack_74,auStack_f8);
  if (lStack_70 < 0) {
    unnamed_function_14769(pauStack_74);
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



/* F10934   WASM index 10934  Address 0x80b59a4e */

void unnamed_function_10934(undefined4 param1)

{
  unnamed_function_10936(uRam001f3c1c);
  return;
}



/* F10935   WASM index 10935  Address 0x80b59a5d */

void unnamed_function_10935(int *param1,int param2)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    unnamed_function_12905(param1_00 + 0x30);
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



/* F10936   WASM index 10936  Address 0x80b59b82 */

void unnamed_function_10936(undefined4 *param1)

{
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_10936((undefined4 *)*param1);
    puVar1 = (undefined4 *)param1[1];
    unnamed_function_10935(param1 + 7,0);
    if (*(char *)((int)param1 + 0x1b) < '\0') {
      unnamed_function_14769(param1[4]);
    }
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F10937   WASM index 10937  Address 0x80b59bc9 */

int unnamed_function_10937(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (cRam001f3c24 == '\0') {
    uRam001f3c18 = 0x1f3c1c;
    uRam001f3c1c = 0;
    unnamed_function_14685(0x2da3);
    cRam001f3c24 = '\x01';
  }
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
  pcVar4 = (char *)unnamed_function_7014(param1,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar5 = *(undefined8 **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar5 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(puVar5 + 1);
    uStack_10 = *puVar5;
  }
  piVar2 = (int *)0x1f3c1c;
  uVar6 = (uint)uStack_8._3_1_;
  piVar3 = piVar2;
  if ((int *)uRam001f3c1c != (int *)0x0) {
    uVar7 = uStack_10._4_4_;
    if (-1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    piVar8 = (int *)uRam001f3c1c;
    puVar5 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar6) {
      puVar5 = &uStack_10;
    }
    do {
      while( true ) {
        uVar10 = (uint)*(char *)((int)piVar8 + 0x1b);
        piVar3 = (int *)piVar8[4];
        if (-1 < (int)uVar10) {
          piVar3 = piVar8 + 4;
        }
        uVar9 = piVar8[5];
        if (-1 < (int)uVar10) {
          uVar9 = uVar10;
        }
        uVar10 = uVar9;
        if (uVar7 <= uVar9) {
          uVar10 = uVar7;
        }
        iVar1 = unnamed_function_14743(puVar5,piVar3,uVar10);
        if (iVar1 != 0) break;
        piVar3 = piVar8;
        if (uVar9 == uVar7) goto code_r0x80b59d35;
        if (uVar9 <= uVar7) goto code_r0x80b59d1e;
code_r0x80b59d2a:
        piVar8 = (int *)*piVar8;
        piVar3 = piVar2;
        if (piVar8 == (int *)0x0) goto code_r0x80b59d35;
      }
      if (iVar1 < 0) goto code_r0x80b59d2a;
code_r0x80b59d1e:
      piVar8 = (int *)piVar8[1];
      piVar3 = piVar2;
    } while (piVar8 != (int *)0x0);
  }
code_r0x80b59d35:
  if ((int)uVar6 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  iVar1 = 0;
  if (cRam001f3c24 == '\0') {
    uRam001f3c18 = 0x1f3c1c;
    uRam001f3c1c = 0;
    unnamed_function_14685(0x2da3);
    cRam001f3c24 = '\x01';
  }
  if (piVar3 != (int *)0x1f3c1c) {
    iVar1 = piVar3[7];
  }
  return iVar1;
}



/* F10938   WASM index 10938  Address 0x80b59da0 */

void unnamed_function_10938(undefined4 param1)

{
  if (*(uint *)(iRam001f3c34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001f3c34 + 4) * 4))(uRam001f3c28);
  }
  return;
}



/* F10939   WASM index 10939  Address 0x80b59dc1 */

/* WARNING: Removing unreachable block (ram,0x80b5a0b0) */
/* WARNING: Removing unreachable block (ram,0x80b5a263) */
/* WARNING: Removing unreachable block (ram,0x80b5a0a6) */

void unnamed_function_10939(void)

{
  undefined8 uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  int iVar11;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 auStack_4b8 [2];
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined1 auStack_448 [576];
  int iStack_208;
  undefined4 uStack_204;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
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
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar7 = 0;
  if (cRam001f3c38 == '\0') {
    cRam001f3c38 = '\x01';
    if (cRam001efba8 == '\0') {
      iVar6 = unnamed_function_547(auStack_448,0x13c109);
      uStack_450 = 0x2c5e;
      uStack_454 = 0x108312;
      auStack_4b8[0] = 0x2c5e00108312;
      unnamed_function_7018(iVar6 + 0x10,auStack_4b8,0);
      unnamed_function_547(iVar6 + 0x38,0x16835e);
      unnamed_function_547(iVar6 + 0x48,0x138180);
      uStack_45c = 0x668;
      uStack_460 = 0x110426;
      uStack_4c0 = 0x66800110426;
      unnamed_function_7018(iVar6 + 0x58,&uStack_4c0,0);
      unnamed_function_547(iVar6 + 0x80,0x16835e);
      unnamed_function_547(iVar6 + 0x90,0x141739);
      uStack_468 = 0x9f9;
      uStack_46c = 0x10b5d8;
      uStack_4c8 = 0x9f90010b5d8;
      unnamed_function_7018(iVar6 + 0xa0,&uStack_4c8,0);
      unnamed_function_547(iVar6 + 200,0x16835e);
      unnamed_function_547(iVar6 + 0xd8,0x13aa1c);
      uStack_474 = 0x51f;
      uStack_478 = 0x10ff06;
      uStack_4d0 = 0x51f0010ff06;
      unnamed_function_7018(iVar6 + 0xe8,&uStack_4d0,0);
      unnamed_function_547(iVar6 + 0x110,0x16835e);
      unnamed_function_547(iVar6 + 0x120,0x12faf0);
      uStack_480 = 0x33f9;
      uStack_484 = 0x10cb0c;
      uStack_4d8 = 0x33f90010cb0c;
      unnamed_function_7018(iVar6 + 0x130,&uStack_4d8,0);
      unnamed_function_547(iVar6 + 0x158,0x16a496);
      unnamed_function_547(iVar6 + 0x168,0x140c0a);
      uStack_48c = 0x666;
      uStack_490 = 0x10af71;
      uStack_4e0 = 0x6660010af71;
      unnamed_function_7018(iVar6 + 0x178,&uStack_4e0,0);
      unnamed_function_547(iVar6 + 0x1a0,0x169567);
      unnamed_function_547(iVar6 + 0x1b0,0x14857e);
      uStack_498 = 0xb39;
      uStack_49c = 0x10bfd2;
      uStack_4e8 = 0xb390010bfd2;
      unnamed_function_7018(iVar6 + 0x1c0,&uStack_4e8,0);
      unnamed_function_547(iVar6 + 0x1e8,0x16a5ee);
      unnamed_function_547(iVar6 + 0x1f8,0x139471);
      uStack_4a4 = 0x8305;
      uStack_4a8 = 0x10000c;
      uStack_4f0 = 0x83050010000c;
      unnamed_function_7018(iVar6 + 0x208,&uStack_4f0,0);
      unnamed_function_547(iVar6 + 0x230,0x168b0a);
      uStack_204 = 8;
      uRam001efba4 = 0;
      uRam001efb9c = 0;
      iStack_208 = iVar6;
      uVar3 = export::_Znwm(0x240);
      uRam001efba4 = 8;
      uRam001efb9c = (ulonglong)uVar3;
      if (iVar6 + 0x240 != iVar6) {
        do {
          puVar8 = (undefined8 *)(iVar7 + uVar3);
          puVar9 = (undefined8 *)(iVar7 + iVar6);
          if (*(char *)((int)puVar9 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar8,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
          }
          else {
            *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar9 + 1);
            *puVar8 = *puVar9;
          }
          *(undefined1 (*) [16])(puVar8 + 2) = *(undefined1 (*) [16])(puVar9 + 2);
          *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(puVar9 + 4);
          iVar11 = *(int *)((int)puVar9 + 0x24);
          *(int *)((int)puVar8 + 0x24) = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          *(undefined4 *)(puVar8 + 5) = *(undefined4 *)(puVar9 + 5);
          iVar11 = *(int *)((int)puVar9 + 0x2c);
          *(int *)((int)puVar8 + 0x2c) = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar9 + 6);
          iVar11 = *(int *)((int)puVar9 + 0x34);
          *(int *)((int)puVar8 + 0x34) = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          if (*(char *)((int)puVar9 + 0x43) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar8 + 7,*(undefined4 *)(puVar9 + 7),*(undefined4 *)((int)puVar9 + 0x3c));
          }
          else {
            *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(puVar9 + 8);
            puVar8[7] = puVar9[7];
          }
          iVar7 = iVar7 + 0x48;
        } while (iVar6 + iVar7 != iVar6 + 0x240);
        uVar3 = iVar7 + uVar3;
      }
      uRam001efb9c = CONCAT44((int)(uVar3 - (int)(undefined8 *)uRam001efb9c) / 0x48,
                              (undefined8 *)uRam001efb9c);
      unnamed_function_8402(iVar6 + 0x1f8);
      unnamed_function_8402(iVar6 + 0x1b0);
      unnamed_function_8402(iVar6 + 0x168);
      unnamed_function_8402(iVar6 + 0x120);
      unnamed_function_8402(iVar6 + 0xd8);
      unnamed_function_8402(iVar6 + 0x90);
      unnamed_function_8402(iVar6 + 0x48);
      unnamed_function_8402(iVar6);
      unnamed_function_14685(0x24f5);
      cRam001efba8 = '\x01';
    }
    if (uRam001efb9c._4_4_ != 0) {
      iVar7 = uRam001efb9c._4_4_ * 0x48;
      puVar8 = (undefined8 *)uRam001efb9c;
      do {
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        auStack_28[0] = 5;
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        piStack_8 = piStack_4 + 3;
        uStack_2c = 4;
        uStack_30 = 0x1439bf;
        if (*(char *)((int)puVar8 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_68,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
        }
        else {
          iStack_60 = *(int *)(puVar8 + 1);
          uStack_68 = *puVar8;
        }
        uStack_50 = 0;
        uStack_58 = 3;
        puStack_44 = (undefined4 *)export::_Znwm(0x18);
        *puStack_44 = 0x174328;
        *(undefined8 *)(puStack_44 + 1) = 0;
        auStack_130 = ZEXT816(0);
        puStack_44[5] = iStack_60;
        *(undefined8 *)(puStack_44 + 3) = uStack_68;
        puStack_48 = puStack_44 + 3;
        uStack_68 = 0;
        iStack_60 = 0;
        uStack_120 = CONCAT44(uStack_2c,uStack_30);
        auStack_140._8_4_ = puStack_48;
        auStack_140._0_8_ = uStack_50;
        auStack_140._12_4_ = puStack_44;
        uStack_148 = CONCAT71(uStack_57,uStack_58);
        auStack_40 = auStack_130;
        unnamed_function_7016(auStack_28,&uStack_120,&uStack_148);
        if (iStack_60 < 0) {
          unnamed_function_14769((undefined4)uStack_68);
        }
        uStack_9c = 5;
        uStack_a0 = 0x13782b;
        uStack_6c = 5;
        uStack_70 = 0x13782b;
        uStack_150 = 0x50013782b;
        puVar9 = puVar8 + 2;
        pauVar4 = (undefined1 (*) [16])unnamed_function_7014(puVar9,&uStack_150);
        uStack_98 = SUB168(*pauVar4,0);
        uStack_90 = SUB168(*pauVar4,8);
        uStack_88 = *(undefined4 *)pauVar4[1];
        iStack_84 = *(int *)(pauVar4[1] + 4);
        if (iStack_84 != 0) {
          *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
        }
        uStack_80 = *(undefined4 *)(pauVar4[1] + 8);
        iStack_7c = *(int *)(pauVar4[1] + 0xc);
        uVar1 = *(undefined8 *)(pauVar4[1] + 8);
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        uStack_78 = *(undefined4 *)pauVar4[2];
        iStack_74 = *(int *)(pauVar4[2] + 4);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_158 = CONCAT44(uStack_6c,uStack_70);
        uStack_180 = uStack_98;
        auStack_178._8_4_ = uStack_88;
        auStack_178._0_8_ = uStack_90;
        auStack_178._12_4_ = iStack_84;
        auStack_168._8_4_ = uStack_78;
        auStack_168._0_8_ = uVar1;
        auStack_168._12_4_ = iStack_74;
        unnamed_function_7016(auStack_28,&uStack_158,&uStack_180);
        uStack_d4 = 6;
        uStack_d8 = 0x135b06;
        uStack_a4 = 6;
        uStack_a8 = 0x135b06;
        uStack_188 = 0x600135b06;
        uVar5 = unnamed_function_7014(puVar9,&uStack_188);
        iVar6 = unnamed_function_7010(uVar5);
        if (iVar6 == 0) {
          uStack_b8 = 0;
          iStack_b4 = 0;
          uStack_c8 = 0;
          uStack_c0 = 0;
          iStack_bc = 0;
          uStack_d0 = 5;
          puStack_ac = (undefined4 *)export::_Znwm(0x18);
          puStack_ac[5] = 0;
          *puStack_ac = 0x174360;
          *(undefined1 (*) [16])(puStack_ac + 1) = ZEXT816(0);
          puStack_b0 = puStack_ac + 3;
        }
        else {
          uStack_dc = 6;
          uStack_e0 = 0x135b06;
          uStack_190 = 0x600135b06;
          pauVar4 = (undefined1 (*) [16])unnamed_function_7014(puVar9,&uStack_190);
          auVar10 = *pauVar4;
          uStack_d0 = auVar10[0];
          uStack_cf = auVar10._1_7_;
          uStack_c8 = auVar10._8_8_;
          uStack_c0 = *(undefined4 *)pauVar4[1];
          iStack_bc = *(int *)(pauVar4[1] + 4);
          if (iStack_bc != 0) {
            *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
          }
          uStack_b8 = *(undefined4 *)(pauVar4[1] + 8);
          iStack_b4 = *(int *)(pauVar4[1] + 0xc);
          if (iStack_b4 != 0) {
            *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
          }
          puStack_b0 = *(undefined4 **)pauVar4[2];
          puStack_ac = *(undefined4 **)(pauVar4[2] + 4);
          if (puStack_ac != (undefined4 *)0x0) {
            puStack_ac[1] = puStack_ac[1] + 1;
          }
        }
        uStack_198 = CONCAT44(uStack_a4,uStack_a8);
        uStack_1c0 = CONCAT71(uStack_cf,uStack_d0);
        auStack_1b8._8_4_ = uStack_c0;
        auStack_1b8._0_8_ = uStack_c8;
        auStack_1b8._12_4_ = iStack_bc;
        auStack_1a8._4_4_ = iStack_b4;
        auStack_1a8._0_4_ = uStack_b8;
        auStack_1a8._8_4_ = puStack_b0;
        auStack_1a8._12_4_ = puStack_ac;
        unnamed_function_7016(auStack_28,&uStack_198,&uStack_1c0);
        uStack_114 = 4;
        uStack_118 = 0x1314a4;
        uStack_e4 = 4;
        uStack_e8 = 0x1314a4;
        uStack_1c8 = 0x4001314a4;
        uVar5 = unnamed_function_7014(puVar9,&uStack_1c8);
        unnamed_function_10940(&uStack_110,uVar5,puVar8 + 7,puVar8);
        uStack_1d0 = CONCAT44(uStack_e4,uStack_e8);
        uStack_1f8 = uStack_110;
        auStack_1f0 = auStack_108;
        auStack_1e0 = auStack_f8;
        unnamed_function_7016(auStack_28,&uStack_1d0,&uStack_1f8);
        unnamed_function_8584(puVar8,auStack_28);
        piVar2 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        uVar5 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar6 = *(int *)(uVar5 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        puVar8 = puVar8 + 9;
        iVar7 = iVar7 + -0x48;
      } while (iVar7 != 0);
    }
  }
  return;
}



/* F10940   WASM index 10940  Address 0x80b5a8f4 */

void unnamed_function_10940(undefined1 *param1,char *param2,int *param3,undefined8 *param4)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [16];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [11];
  undefined1 uStack_89;
  undefined4 uStack_88;
  undefined4 uStack_84;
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
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  piVar2 = (int *)0x1c0b84;
  if (*param2 == '\x05') {
    piVar2 = *(int **)(param2 + 0x20);
  }
  iVar7 = piVar2[1];
  if (iVar7 != 0) {
    iVar8 = *piVar2;
    iVar10 = 0;
    do {
      piVar2 = (int *)(iVar10 + iVar8);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
      iStack_20 = piVar2[8];
      iStack_1c = piVar2[9];
      iVar11 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_4 = piVar2[1];
      if (-1 < iVar11) {
        iStack_4 = iVar11;
      }
      iStack_8 = *piVar2;
      if (-1 < iVar11) {
        iStack_8 = (int)piVar2;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar2[10];
      iStack_14 = piVar2[0xb];
      uVar1 = *(undefined8 *)(piVar2 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar2[0xc];
      iStack_c = piVar2[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_148 = CONCAT44(iStack_4,iStack_8);
      uStack_170 = uStack_30;
      auStack_168._8_4_ = iStack_20;
      auStack_168._0_8_ = uStack_28;
      auStack_168._12_4_ = iStack_1c;
      auStack_158._8_4_ = iStack_10;
      auStack_158._0_8_ = uVar1;
      auStack_158._12_4_ = iStack_c;
      unnamed_function_7016(param1,&uStack_148,&uStack_170);
      iVar10 = iVar10 + 0x38;
    } while (iVar7 * 0x38 != iVar10);
  }
  uStack_34 = 2;
  uStack_38 = 0x146670;
  iVar10 = (int)*(char *)((int)param4 + 0xb);
  iVar7 = *(int *)((int)param4 + 4);
  if (-1 < iVar10) {
    iVar7 = iVar10;
  }
  if (iVar7 == 0) {
    uStack_84 = 2;
    uStack_88 = 0x146670;
    uStack_178 = 0x200146670;
    pcVar5 = (char *)unnamed_function_7014(param2,&uStack_178);
    uStack_89 = 0;
    auStack_94[0] = 0;
    puVar6 = *(undefined8 **)(pcVar5 + 0x10);
    if (*pcVar5 != '\x03') {
      puVar6 = (undefined8 *)auStack_94;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_80,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      iStack_78 = *(int *)(puVar6 + 1);
      uStack_80 = *puVar6;
    }
    iVar10 = (int)*(char *)((int)param3 + 0xb);
    piVar2 = (int *)*param3;
    if (-1 < iVar10) {
      piVar2 = param3;
    }
    iVar8 = param3[1];
    if (-1 < iVar10) {
      iVar8 = iVar10;
    }
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_80,0,piVar2,iVar8);
    iStack_68 = *(int *)(puVar6 + 1);
    uStack_70 = *puVar6;
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
  }
  else if (-1 < iVar10) {
    iStack_68 = *(int *)(param4 + 1);
    uStack_70 = *param4;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_70,*(undefined4 *)param4,*(int *)((int)param4 + 4));
  }
  uStack_58 = 0;
  uStack_60 = 3;
  puStack_4c = (undefined4 *)export::_Znwm(0x18);
  *puStack_4c = 0x174328;
  *(undefined8 *)(puStack_4c + 1) = 0;
  puStack_4c[5] = iStack_68;
  *(undefined8 *)(puStack_4c + 3) = uStack_70;
  auStack_190 = ZEXT816(0);
  puStack_50 = puStack_4c + 3;
  uStack_70 = 0;
  iStack_68 = 0;
  auStack_1a8._1_7_ = uStack_5f;
  auStack_1a8[0] = uStack_60;
  auStack_1a8._8_8_ = uStack_58;
  uStack_180 = CONCAT44(uStack_34,uStack_38);
  uStack_198 = CONCAT44(puStack_4c,puStack_50);
  auStack_48 = auStack_190;
  unnamed_function_7016(param1,&uStack_180,auStack_1a8);
  if (iVar7 == 0) {
    if (iStack_68 < 0) {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (iStack_78 < 0) {
      unnamed_function_14769((undefined4)uStack_80);
    }
  }
  else if (iStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  uStack_98 = 8;
  uStack_9c = 0x13a7a7;
  uStack_1b0 = 0x80013a7a7;
  iVar7 = unnamed_function_7015(param2,&uStack_1b0);
  if (iVar7 != 0) {
    uStack_a0 = 8;
    uStack_a4 = 0x13a7a7;
    uStack_1b8 = 0x80013a7a7;
    pcVar5 = (char *)unnamed_function_7014(param2,&uStack_1b8);
    if (*pcVar5 == '\x04') {
      _auStack_b8 = ZEXT816(0);
      uStack_c8 = 0;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      uStack_d0 = 4;
      piVar2 = (int *)0x0;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      uStack_d4 = 8;
      uStack_d8 = 0x13a7a7;
      auStack_b4._0_4_ = puVar4;
      auStack_b8 = (undefined1  [4])(puVar4 + 3);
      uStack_1c0 = 0x80013a7a7;
      uVar3 = 0;
      pcVar5 = (char *)unnamed_function_7014(param2,&uStack_1c0);
      piVar9 = (int *)0x1c0b78;
      if (*pcVar5 == '\x04') {
        piVar9 = *(int **)(pcVar5 + 0x18);
      }
      if (piVar9[1] != 0) {
        iVar7 = piVar9[1] * 0x28;
        iVar10 = *piVar9;
        do {
          uStack_108 = 0;
          uStack_110 = 0;
          unnamed_function_10940(auStack_100,(char *)iVar10,param3,&uStack_110);
          uStack_1c8 = uStack_e0;
          auStack_1d8 = auStack_f0;
          auStack_1e8 = auStack_100;
          iVar10 = iVar10 + 0x28;
          unnamed_function_7013(&uStack_d0,auStack_1e8);
          iVar7 = iVar7 + -0x28;
          piVar2 = piStack_bc;
          uVar3 = uStack_c0;
        } while (iVar7 != 0);
      }
      uStack_114 = 8;
      uStack_118 = 0x13a7a7;
      uStack_218 = CONCAT71(uStack_cf,uStack_d0);
      uStack_138 = uStack_c8;
      if (piVar2 != (int *)0x0) {
        piVar2[1] = piVar2[1] + 1;
      }
      uStack_128 = auStack_b8;
      iStack_124 = auStack_b4._0_4_;
      if (auStack_b4._0_4_ != 0) {
        *(int *)(auStack_b4._0_4_ + 4) = *(int *)(auStack_b4._0_4_ + 4) + 1;
      }
      uStack_120 = auStack_b4._4_4_;
      iStack_11c = auStack_b4._8_4_;
      if (auStack_b4._8_4_ != 0) {
        *(int *)(auStack_b4._8_4_ + 4) = *(int *)(auStack_b4._8_4_ + 4) + 1;
      }
      uStack_1f0 = 0x80013a7a7;
      auStack_210._8_4_ = uVar3;
      auStack_210._0_8_ = uStack_c8;
      auStack_210._12_4_ = piVar2;
      auStack_200 = _auStack_b8;
      uStack_140 = uStack_218;
      uStack_130 = uVar3;
      piStack_12c = piVar2;
      unnamed_function_7016(param1,&uStack_1f0,&uStack_218);
      uVar3 = auStack_b4._8_4_;
      if (((int *)auStack_b4._8_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_b4._8_4_ + 4), *(int *)(auStack_b4._8_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._8_4_ + 8) * 4))(auStack_b4._8_4_);
        iVar7 = *(int *)(uVar3 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_b4._0_4_;
      if (((int *)auStack_b4._0_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_b4._0_4_ + 4), *(int *)(auStack_b4._0_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4._0_4_ + 8) * 4))(auStack_b4._0_4_);
        iVar7 = *(int *)(uVar3 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar2 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
  }
  return;
}



/* F10941   WASM index 10941  Address 0x80b5b0a5 */

void unnamed_function_10941(undefined8 *param1,char *param2,undefined8 *param3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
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
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (*param2 != '\x05') {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_240(param2,auStack_28);
    piVar6 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  uStack_2c = 2;
  uStack_30 = 0x138a35;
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
  auStack_b8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_d0._1_7_ = uStack_57;
  auStack_d0[0] = uStack_58;
  auStack_d0._8_8_ = uStack_50;
  uStack_a8 = CONCAT44(uStack_2c,uStack_30);
  uStack_c0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_b8;
  unnamed_function_7016(param2,&uStack_a8,auStack_d0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  if (*(char *)(*(int *)((int)param3 + 0xc) + 8) == '\0') {
    iVar7 = iRam001f3c3c + 1;
    iRam001f3c3c = iVar7;
    if (cRam001f3c70 == '\0') {
      piRam001f3c64 = (int *)0x1f3c68;
      uRam001f3c68 = 0;
      unnamed_function_14685(0x2da7);
      cRam001f3c70 = '\x01';
    }
    puVar4 = (undefined8 *)uRam001f3c68;
    if ((undefined8 *)uRam001f3c68 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x1f3c68;
      puVar3 = (undefined8 *)0x1f3c68;
    }
    else {
      do {
        while (puVar2 = puVar4, iVar7 < *(int *)(puVar2 + 2)) {
          puVar4 = *(undefined8 **)puVar2;
          puVar3 = puVar2;
          if (*(undefined8 **)puVar2 == (undefined8 *)0x0) goto code_r0x80b5b40a;
        }
        if (*(int *)(puVar2 + 2) == iVar7) goto code_r0x80b5b479;
        puVar4 = *(undefined8 **)((int)puVar2 + 4);
      } while (*(undefined8 **)((int)puVar2 + 4) != (undefined8 *)0x0);
      puVar3 = (undefined8 *)((int)puVar2 + 4);
    }
code_r0x80b5b40a:
    puVar4 = (undefined8 *)export::_Znwm(0x24);
    *puVar4 = 0;
    *(undefined8 **)puVar3 = puVar4;
    *(undefined4 *)(puVar4 + 4) = 0x1743cc;
    *(undefined4 *)((int)puVar4 + 0x1c) = 0x2c43;
    *(int *)(puVar4 + 2) = iVar7;
    *(undefined8 **)(puVar4 + 1) = puVar2;
    piVar6 = (int *)*piRam001f3c64;
    if ((int *)*piRam001f3c64 == (int *)0x0) {
      piVar6 = piRam001f3c64;
    }
    piRam001f3c64 = piVar6;
    unnamed_function_395((undefined8 *)uRam001f3c68,puVar4);
    uRam001f3c68 = CONCAT44(uRam001f3c68._4_4_ + 1,(undefined8 *)uRam001f3c68);
    puVar2 = puVar4;
code_r0x80b5b479:
    *(undefined4 *)((int)puVar2 + 0x1c) = 0;
    iVar5 = *(int *)(puVar2 + 4);
    *(undefined4 *)(puVar2 + 4) = 0x1743cc;
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(*(undefined4 *)((int)puVar2 + 0x14));
    }
    *(undefined8 *)((int)puVar2 + 0x14) = *param3;
    *(undefined8 *)((int)puVar2 + 0x1c) = param3[1];
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
    *(undefined4 *)(param3 + 1) = 0;
    uStack_6c = 3;
    uStack_70 = 0x1384fa;
    uStack_98 = 2;
    dStack_f8 = (double)iVar7;
    uStack_88 = 0;
    auStack_80 = ZEXT816(0);
    uStack_f0 = 0;
    auStack_e8 = ZEXT816(0);
    uStack_d8 = 0x3001384fa;
    uStack_100 = CONCAT71(uStack_97,2);
    dStack_90 = dStack_f8;
    unnamed_function_7016(param2,&uStack_d8,&uStack_100);
  }
  uStack_9c = 0xb;
  uStack_a0 = 0x130b42;
  uStack_108 = 0xb00130b42;
  unnamed_function_6993(&uStack_108,param2);
  piVar6 = *(int **)(param2 + 0x24);
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = *(int **)(param2 + 0x1c);
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = *(int **)(param2 + 0x14);
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F10942   WASM index 10942  Address 0x80b5b686 */

void unnamed_function_10942(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3c64;
  unnamed_function_10965(&uStack_4,uRam001f3c68);
  return;
}



/* F10943   WASM index 10943  Address 0x80b5b6b9 */

void unnamed_function_10943(undefined8 *param1)

{
  int iVar1;
  
  iVar1 = iRam001f3c34;
  iRam001f3c34 = 0x1743cc;
  uRam001f3c30 = 0;
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001f3c28);
  }
  uRam001f3c28 = *param1;
  uRam001f3c30 = *(undefined4 *)(param1 + 1);
  iRam001f3c34 = *(undefined4 *)((int)param1 + 0xc);
  *(undefined4 *)(param1 + 1) = 0;
  *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  return;
}



/* F10944   WASM index 10944  Address 0x80b5b730 */

undefined4 unnamed_function_10944(void)

{
  undefined4 uVar1;
  
  if (cRam001f3c40 != '\x01') {
    uVar1 = unnamed_function_8411();
    return uVar1;
  }
  uVar1 = unnamed_function_8409();
  return uVar1;
}



/* F10945   WASM index 10945  Address 0x80b5b749 */

undefined4 unnamed_function_10945(void)

{
  undefined4 uVar1;
  undefined4 *param3;
  undefined4 *param3_00;
  undefined4 *param3_01;
  undefined4 *param3_02;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  char cStack_2d;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined4 auStack_20 [2];
  char cStack_15;
  undefined4 auStack_14 [2];
  char cStack_9;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001f3c50 == '\0') {
    uVar1 = unnamed_function_8411();
    uStack_3c = 6;
    uStack_40 = 0x13c477;
    uStack_a0 = 0x60013c477;
    uVar1 = unnamed_function_7014(uVar1,&uStack_a0);
    param3 = (undefined4 *)unnamed_function_547(auStack_4c,0x174302);
    unnamed_function_2287(auStack_38,uVar1,param3);
    uVar1 = unnamed_function_8411();
    uStack_54 = 5;
    uStack_58 = 0x1379e0;
    uStack_a8 = 0x5001379e0;
    uVar1 = unnamed_function_7014(uVar1,&uStack_a8);
    param3_00 = (undefined4 *)unnamed_function_547(auStack_64,0x174302);
    unnamed_function_2287(auStack_2c,uVar1,param3_00);
    uVar1 = unnamed_function_8409();
    uStack_6c = 6;
    uStack_70 = 0x13c477;
    uStack_b0 = 0x60013c477;
    uVar1 = unnamed_function_7014(uVar1,&uStack_b0);
    param3_01 = (undefined4 *)unnamed_function_547(auStack_7c,0x174302);
    unnamed_function_2287(auStack_20,uVar1,param3_01);
    uVar1 = unnamed_function_8409();
    uStack_84 = 5;
    uStack_88 = 0x1379e0;
    uStack_b8 = 0x5001379e0;
    uVar1 = unnamed_function_7014(uVar1,&uStack_b8);
    param3_02 = (undefined4 *)unnamed_function_547(auStack_94,0x174302);
    unnamed_function_2287(auStack_14,uVar1,param3_02);
    uStack_4 = 4;
    uStack_c0 = CONCAT44(4,auStack_38);
    puStack_8 = auStack_38;
    unnamed_function_8950(0x1f3c44,&uStack_c0);
    if (cStack_9 < '\0') {
      unnamed_function_14769(auStack_14[0]);
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(auStack_20[0]);
    }
    if (cStack_21 < '\0') {
      unnamed_function_14769(auStack_2c[0]);
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(auStack_38[0]);
    }
    if (*(char *)((int)param3_02 + 0xb) < '\0') {
      unnamed_function_14769(*param3_02);
    }
    if (*(char *)((int)param3_01 + 0xb) < '\0') {
      unnamed_function_14769(*param3_01);
    }
    if (*(char *)((int)param3_00 + 0xb) < '\0') {
      unnamed_function_14769(*param3_00);
    }
    if (*(char *)((int)param3 + 0xb) < '\0') {
      unnamed_function_14769(*param3);
    }
    unnamed_function_14685(0x2da8);
    cRam001f3c50 = '\x01';
  }
  return 0x1f3c44;
}



/* F10946   WASM index 10946  Address 0x80b5b98d */

void unnamed_function_10946(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f3c44;
  if (iRam001f3c44 != 0) {
    if (iRam001f3c48 != 0) {
      iVar2 = iRam001f3c48 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f3c48 = (iVar1 - iRam001f3c44) / 0xc;
    unnamed_function_14769(iRam001f3c44);
  }
  return;
}



/* F10947   WASM index 10947  Address 0x80b5ba11 */

void unnamed_function_10947(int *param1,char *param2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint param2_00;
  undefined8 *puVar4;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  cVar1 = *param2;
  for (param2_00 = 0;
      (cVar1 == '\x04' && (uVar2 = unnamed_function_7011(param2), param2_00 < uVar2));
      param2_00 = param2_00 + 1) {
    pcVar3 = (char *)unnamed_function_7012(param2,param2_00);
    uStack_21 = 0;
    auStack_2c[0] = 0;
    puVar4 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar4 = (undefined8 *)auStack_2c;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      iStack_18 = *(int *)(puVar4 + 1);
      uStack_20 = *puVar4;
    }
    puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
    puStack_c = &uStack_20;
    ppuStack_10 = &puStack_14;
    piStack_8 = param1;
    if (param1[1] == param1[2]) {
      unnamed_function_378(&ppuStack_10);
      puVar4 = puStack_14;
    }
    else {
      *(int *)(puStack_14 + 1) = iStack_18;
      *puStack_14 = uStack_20;
      uStack_20 = 0;
      iStack_18 = 0;
      puVar4 = (undefined8 *)((int)puStack_14 + 0xc);
    }
    param1[1] = ((int)puVar4 - *param1) / 0xc;
    if (iStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cVar1 = *param2;
  }
  return;
}



/* F10948   WASM index 10948  Address 0x80b5bb60 */

void unnamed_function_10948(int *param1,int *param2,int *param3)

{
  undefined8 uVar1;
  
  unnamed_function_1404
            (param2,*param2 + param2[1] * 0xc,*param3,*param3 + param3[1] * 0xc,param3[1]);
  *param1 = *param2;
  uVar1 = *(undefined8 *)(param2 + 1);
  param2[0] = 0;
  param2[1] = 0;
  param2[2] = 0;
  *(undefined8 *)(param1 + 1) = uVar1;
  return;
}



/* F10949   WASM index 10949  Address 0x80b5bbb7 */

void unnamed_function_10949(char *param1,char *param2)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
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
  char *pcStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  *param1 = '\0';
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  iVar4 = (int)param2[0xb];
  iVar5 = *(int *)(param2 + 4);
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 != 0) {
    pcVar3 = *(char **)param2;
    if (-1 < iVar4) {
      pcVar3 = param2;
    }
    if (*pcVar3 == '{') {
      uStack_78 = CONCAT44(iVar5,pcVar3);
      pcStack_30 = pcVar3;
      iStack_2c = iVar5;
      unnamed_function_7018(auStack_28,&uStack_78,0);
      unnamed_function_240(param1,auStack_28);
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar5 = piStack_4[2];
        if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar5 = uStack_10._4_4_[2];
        if ((iVar5 == 0) || (uStack_10._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
        }
      }
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar5 = *(int *)(auStack_20._12_4_ + 8);
        if ((iVar5 == 0) || (*(int *)(auStack_20._12_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 0x10) * 4))
                    (auStack_20._12_4_);
        }
      }
      if (*param1 == '\x05') {
        return;
      }
    }
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(param1,auStack_28);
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
  uStack_34 = 7;
  uStack_38 = 0x144e53;
  if (param2[0xb] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_70,*(undefined4 *)param2,*(undefined4 *)(param2 + 4));
  }
  else {
    iStack_68 = *(int *)(param2 + 8);
    uStack_70 = *(undefined8 *)param2;
  }
  uStack_58 = 0;
  uStack_60 = 3;
  puStack_4c = (undefined4 *)export::_Znwm(0x18);
  *puStack_4c = 0x174328;
  *(undefined8 *)(puStack_4c + 1) = 0;
  puStack_4c[5] = iStack_68;
  *(undefined8 *)(puStack_4c + 3) = uStack_70;
  auStack_90 = ZEXT816(0);
  puStack_50 = puStack_4c + 3;
  uStack_70 = 0;
  iStack_68 = 0;
  auStack_a8._1_7_ = uStack_5f;
  auStack_a8[0] = uStack_60;
  auStack_a8._8_8_ = uStack_58;
  uStack_80 = CONCAT44(uStack_34,uStack_38);
  uStack_98 = CONCAT44(puStack_4c,puStack_50);
  auStack_48 = auStack_90;
  unnamed_function_7016(param1,&uStack_80,auStack_a8);
  if (iStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  return;
}



/* F10950   WASM index 10950  Address 0x80b5bffb */

void unnamed_function_10950(undefined8 *param1,undefined4 param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_10949(auStack_28,param2);
  uStack_3c = 7;
  uStack_40 = 0x144e53;
  uStack_50 = 0x700144e53;
  pcVar1 = (char *)unnamed_function_7014(auStack_28,&uStack_50);
  if (*pcVar1 == '\x03') {
    uStack_44 = 7;
    uStack_48 = 0x144e53;
    uStack_58 = 0x700144e53;
    pcVar1 = (char *)unnamed_function_7014(auStack_28,&uStack_58);
    puVar2 = (undefined8 *)0x1c0b90;
    if (*pcVar1 == '\x03') {
      puVar2 = *(undefined8 **)(pcVar1 + 0x10);
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      uStack_30 = *(undefined4 *)(puVar2 + 1);
      uStack_38 = *puVar2;
    }
  }
  else {
    uStack_30 = 0;
    uStack_38 = 0;
  }
  iVar3 = (int)uStack_30._3_1_;
  iVar4 = uStack_38._4_4_;
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar4 == 0) {
    *(undefined1 *)((int)param1 + 0xb) = 5;
    *(undefined1 *)((int)param1 + 5) = 0;
    *(undefined4 *)param1 = uRam00137216;
    *(undefined1 *)((int)param1 + 4) = uRam0013721a;
  }
  else {
    if (-1 < iVar3) {
      *(undefined4 *)(param1 + 1) = uStack_30;
      *param1 = uStack_38;
      goto code_r0x80b5c150;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,(undefined4)uStack_38,uStack_38._4_4_);
  }
  if (uStack_30._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_38);
  }
code_r0x80b5c150:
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
  return;
}



/* F10951   WASM index 10951  Address 0x80b5c258 */

void unnamed_function_10951(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined4 auStack_100 [2];
  undefined4 uStack_f8;
  int iStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c4;
  undefined3 uStack_c0;
  undefined1 uStack_bd;
  undefined1 uStack_b9;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  int iStack_58;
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
  if (param1[1] != 0) {
    iVar5 = param1[1] * 0xc;
    puVar4 = (undefined8 *)*param1;
    do {
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        iStack_58 = *(int *)(puVar4 + 1);
        uStack_60 = *puVar4;
      }
      uStack_48 = 0;
      uStack_50 = 3;
      puStack_3c = (undefined4 *)export::_Znwm(0x18);
      *puStack_3c = 0x174328;
      *(undefined8 *)(puStack_3c + 1) = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      puStack_3c[5] = iStack_58;
      *(undefined8 *)(puStack_3c + 3) = uStack_60;
      puStack_40 = puStack_3c + 3;
      uStack_60 = 0;
      iStack_58 = 0;
      uStack_108 = 0;
      auStack_128._1_7_ = uStack_4f;
      auStack_128[0] = uStack_50;
      auStack_128._8_8_ = uStack_48;
      auStack_118._4_4_ = puStack_3c;
      auStack_118._0_4_ = puStack_40;
      auStack_118._8_8_ = 0;
      unnamed_function_7013(&uStack_28,auStack_128);
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
      puVar4 = (undefined8 *)((int)puVar4 + 0xc);
      iVar5 = iVar5 + -0xc;
      piVar1 = piStack_14;
      uVar2 = uStack_18;
    } while (iVar5 != 0);
  }
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  uStack_88 = 5;
  piStack_64 = (int *)export::_Znwm(0x18);
  piStack_64[5] = 0;
  *piStack_64 = 0x174360;
  *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
  uStack_8c = 4;
  uStack_90 = 0x130c1b;
  piStack_68 = piStack_64 + 3;
  uStack_158 = CONCAT71(uStack_27,uStack_28);
  uStack_b0 = uStack_20;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  uStack_a0 = auStack_10;
  iStack_9c = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_98 = auStack_c._4_4_;
  iStack_94 = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_130 = 0x400130c1b;
  auStack_150._8_4_ = uVar2;
  auStack_150._0_8_ = uStack_20;
  auStack_150._12_4_ = piVar1;
  auStack_140 = _auStack_10;
  uStack_b8 = uStack_158;
  uStack_a8 = uVar2;
  piStack_a4 = piVar1;
  unnamed_function_7016(&uStack_88,&uStack_130,&uStack_158);
  uStack_b9 = 7;
  uStack_180 = CONCAT71(uStack_87,uStack_88);
  uStack_e8 = uStack_80;
  uStack_e0 = uStack_78;
  piStack_dc = piStack_74;
  uStack_bd = 0;
  uStack_c4 = uRam00147622;
  uStack_c0 = uRam00147626;
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_d8 = (undefined4)uStack_70;
  iStack_d4 = (int)uStack_70._4_4_;
  if (uStack_70._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_70._4_4_ + 4) = *(int *)((int)uStack_70._4_4_ + 4) + 1;
  }
  piStack_d0 = piStack_68;
  piStack_cc = piStack_64;
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  iStack_f4 = 0x1743cc;
  uStack_f8 = 0x2c43;
  auStack_178._8_4_ = uStack_78;
  auStack_178._0_8_ = uStack_80;
  auStack_178._12_4_ = piStack_74;
  auStack_168._8_4_ = piStack_68;
  auStack_168._0_8_ = uStack_70;
  auStack_168._12_4_ = piStack_64;
  uStack_f0 = uStack_180;
  unnamed_function_10941(&uStack_c4,&uStack_180,auStack_100);
  if (*(uint *)(iStack_f4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(auStack_100[0]);
  }
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar5 + -1, iVar5 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
  return;
}



/* F10952   WASM index 10952  Address 0x80b5c8a8 */

void unnamed_function_10952(double param1)

{
  int *piVar1;
  undefined8 *param1_00;
  int iVar2;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined8 *puStack_64;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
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
  uStack_30 = 0x1305f1;
  uStack_58 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_48 = 0;
  piStack_8 = piStack_4 + 3;
  uStack_c0 = 0;
  uStack_a8 = 0x1001305f1;
  uStack_d0 = CONCAT71(uStack_57,2);
  dStack_c8 = param1;
  dStack_50 = param1;
  auStack_40 = auStack_b8;
  unnamed_function_7016(&uStack_28,&uStack_a8,&uStack_d0);
  param1_00 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)param1_00 + 0xb) = 0;
  *param1_00 = CONCAT17((undefined1)uRam0014356b,uRam00143564);
  *(undefined4 *)((int)param1_00 + 7) = uRam0014356b;
  uStack_60 = 0x800000100000000b;
  uStack_f8 = CONCAT71(uStack_27,uStack_28);
  uStack_88 = uStack_20;
  uStack_80 = uStack_18;
  piStack_7c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_78 = (undefined4)uStack_10;
  iStack_74 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_70 = piStack_8;
  piStack_6c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iStack_94 = 0x1743cc;
  uStack_98 = 0x2c43;
  auStack_f0._8_4_ = uStack_18;
  auStack_f0._0_8_ = uStack_20;
  auStack_f0._12_4_ = piStack_14;
  auStack_e0._8_4_ = piStack_8;
  auStack_e0._0_8_ = uStack_10;
  auStack_e0._12_4_ = piStack_4;
  uStack_90 = uStack_f8;
  puStack_64 = param1_00;
  unnamed_function_10941(&puStack_64,&uStack_f8,auStack_a0);
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(auStack_a0[0]);
  }
  unnamed_function_14769(param1_00);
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



/* F10953   WASM index 10953  Address 0x80b5cbec */

void unnamed_function_10953(undefined8 *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined4 auStack_b0 [2];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6d;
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
  uStack_2c = 5;
  uStack_30 = 0x13da05;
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
  auStack_c8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_e0._1_7_ = uStack_57;
  auStack_e0[0] = uStack_58;
  auStack_e0._8_8_ = uStack_50;
  uStack_b8 = CONCAT44(uStack_2c,uStack_30);
  uStack_d0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_c8;
  unnamed_function_7016(&uStack_28,&uStack_b8,auStack_e0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6d = 9;
  uStack_108 = CONCAT71(uStack_27,uStack_28);
  uStack_98 = uStack_20;
  uStack_90 = uStack_18;
  piStack_8c = piStack_14;
  uStack_6f = 0;
  uStack_78 = uRam00147db5;
  uStack_70 = uRam00147dbd;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_88 = (undefined4)uStack_10;
  iStack_84 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_80 = piStack_8;
  piStack_7c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iStack_a4 = 0x1743cc;
  uStack_a8 = 0x2c43;
  auStack_100._8_4_ = uStack_18;
  auStack_100._0_8_ = uStack_20;
  auStack_100._12_4_ = piStack_14;
  auStack_f0._8_4_ = piStack_8;
  auStack_f0._0_8_ = uStack_10;
  auStack_f0._12_4_ = piStack_4;
  uStack_a0 = uStack_108;
  unnamed_function_10941(&uStack_78,&uStack_108,auStack_b0);
  if (*(uint *)(iStack_a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(auStack_b0[0]);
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



/* F10954   WASM index 10954  Address 0x80b5cfb2 */

void unnamed_function_10954(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3c54;
  unnamed_function_10955(&uStack_4,uRam001f3c58);
  return;
}



/* F10955   WASM index 10955  Address 0x80b5cfe5 */

void unnamed_function_10955(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_10955(param1,(undefined4 *)*param2);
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



/* F10956   WASM index 10956  Address 0x80b5d03b */

void unnamed_function_10956(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int *param1_00;
  int *piVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *param2_00;
  uint uVar8;
  
  if (*(char *)(*(int *)((int)param2 + 0xc) + 8) == '\0') {
    if ((bRam001f3c60 & 1) == 0) {
      piRam001f3c54 = (int *)0x1f3c58;
      uRam001f3c58 = 0;
      unnamed_function_14685(0x2da9);
      bRam001f3c60 = 1;
    }
    if ((int *)uRam001f3c58 == (int *)0x0) {
      puVar6 = (undefined8 *)0x1f3c58;
      puVar1 = puVar6;
    }
    else {
      uVar7 = (uint)*(char *)((int)param1 + 0xb);
      uVar4 = param1[1];
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      puVar2 = (undefined8 *)(int *)uRam001f3c58;
      piVar5 = (int *)*param1;
      if (-1 < (int)uVar7) {
        piVar5 = param1;
      }
      do {
        while( true ) {
          puVar6 = puVar2;
          uVar7 = (uint)*(char *)((int)puVar6 + 0x1b);
          puVar1 = *(undefined8 **)(puVar6 + 2);
          if (-1 < (int)uVar7) {
            puVar1 = puVar6 + 2;
          }
          uVar8 = *(uint *)((int)puVar6 + 0x14);
          if (-1 < (int)uVar7) {
            uVar8 = uVar7;
          }
          uVar7 = uVar8;
          if (uVar4 <= uVar8) {
            uVar7 = uVar4;
          }
          iVar3 = unnamed_function_14743(piVar5,puVar1,uVar7);
          if (iVar3 == 0) break;
          if (-1 < iVar3) goto code_r0x80b5d14f;
code_r0x80b5d162:
          puVar2 = *(undefined8 **)puVar6;
          puVar1 = puVar6;
          if (*(undefined8 **)puVar6 == (undefined8 *)0x0) goto code_r0x80b5d171;
        }
        if (uVar8 == uVar4) goto code_r0x80b5d211;
        if (uVar4 < uVar8) goto code_r0x80b5d162;
code_r0x80b5d14f:
        puVar2 = *(undefined8 **)((int)puVar6 + 4);
      } while (*(undefined8 **)((int)puVar6 + 4) != (undefined8 *)0x0);
      puVar1 = (undefined8 *)((int)puVar6 + 4);
    }
code_r0x80b5d171:
    puVar2 = (undefined8 *)export::_Znwm(0x2c);
    *(undefined4 *)puVar2 = 0;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2 + 2,*param1,param1[1]);
    }
    else {
      *(int *)(puVar2 + 3) = param1[2];
      puVar2[2] = *(undefined8 *)param1;
    }
    *puVar2 = 0;
    *(undefined8 **)puVar1 = puVar2;
    *(undefined4 *)(puVar2 + 5) = 0x1743cc;
    *(undefined4 *)((int)puVar2 + 0x24) = 0x12a;
    *(undefined8 **)(puVar2 + 1) = puVar6;
    piVar5 = (int *)*piRam001f3c54;
    if ((int *)*piRam001f3c54 == (int *)0x0) {
      piVar5 = piRam001f3c54;
    }
    piRam001f3c54 = piVar5;
    unnamed_function_395((int *)uRam001f3c58,puVar2);
                    /* WARNING: Ignoring partial resolution of indirect */
    uRam001f3c58._4_4_ = uRam001f3c58._4_4_ + 1;
    puVar6 = puVar2;
code_r0x80b5d211:
    *(undefined4 *)((int)puVar6 + 0x24) = 0;
    iVar3 = *(int *)(puVar6 + 5);
    *(undefined4 *)(puVar6 + 5) = 0x1743cc;
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(*(undefined4 *)((int)puVar6 + 0x1c));
    }
    *(undefined8 *)((int)puVar6 + 0x1c) = *param2;
    *(undefined8 *)((int)puVar6 + 0x24) = param2[1];
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
    *(undefined4 *)(param2 + 1) = 0;
  }
  else {
    if ((bRam001f3c60 & 1) == 0) {
      piRam001f3c54 = (int *)0x1f3c58;
      uRam001f3c58 = 0;
      unnamed_function_14685(0x2da9);
      bRam001f3c60 = 1;
    }
    if ((int *)uRam001f3c58 != (int *)0x0) {
      uVar7 = (uint)*(char *)((int)param1 + 0xb);
      uVar4 = param1[1];
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      piVar5 = (int *)uRam001f3c58;
      param1_00 = (int *)*param1;
      if (-1 < (int)uVar7) {
        param1_00 = param1;
      }
      do {
        while( true ) {
          uVar7 = (uint)*(char *)((int)piVar5 + 0x1b);
          param2_00 = (int *)piVar5[4];
          if (-1 < (int)uVar7) {
            param2_00 = piVar5 + 4;
          }
          uVar8 = piVar5[5];
          if (-1 < (int)uVar7) {
            uVar8 = uVar7;
          }
          uVar7 = uVar8;
          if (uVar4 <= uVar8) {
            uVar7 = uVar4;
          }
          iVar3 = unnamed_function_14743(param1_00,param2_00,uVar7);
          if (iVar3 == 0) break;
          if (iVar3 < 0) goto code_r0x80b5d326;
code_r0x80b5d349:
          piVar5 = (int *)piVar5[1];
          if (piVar5 == (int *)0x0) {
            return;
          }
        }
        if (uVar8 == uVar4) {
          if (piVar5 == (int *)0x1f3c58) {
            return;
          }
          unnamed_function_8942(0x1f3c54,piVar5);
          return;
        }
        if (uVar8 <= uVar4) goto code_r0x80b5d349;
code_r0x80b5d326:
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  return;
}



/* F10957   WASM index 10957  Address 0x80b5d35e */

void unnamed_function_10957(undefined8 *param1,undefined8 *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b4;
  undefined3 uStack_b0;
  undefined1 uStack_ad;
  undefined1 uStack_a9;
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
  uStack_30 = 0x13aa6f;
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
  auStack_108 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_120._1_7_ = uStack_57;
  auStack_120[0] = uStack_58;
  auStack_120._8_8_ = uStack_50;
  uStack_f8 = CONCAT44(uStack_2c,uStack_30);
  uStack_110 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_108;
  unnamed_function_7016(&uStack_28,&uStack_f8,auStack_120);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  iVar2 = (int)*(char *)((int)param2 + 0xb);
  iVar3 = *(int *)((int)param2 + 4);
  if (-1 < iVar2) {
    iVar3 = iVar2;
  }
  if (iVar3 != 0) {
    uStack_6c = 5;
    uStack_70 = 0x137202;
    if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a8,*(undefined4 *)param2,*(int *)((int)param2 + 4));
    }
    else {
      iStack_a0 = *(int *)(param2 + 1);
      uStack_a8 = *param2;
    }
    uStack_90 = 0;
    uStack_98 = 3;
    puStack_84 = (undefined4 *)export::_Znwm(0x18);
    *puStack_84 = 0x174328;
    *(undefined8 *)(puStack_84 + 1) = 0;
    puStack_84[5] = iStack_a0;
    *(undefined8 *)(puStack_84 + 3) = uStack_a8;
    auStack_138 = ZEXT816(0);
    puStack_88 = puStack_84 + 3;
    uStack_a8 = 0;
    iStack_a0 = 0;
    auStack_150._1_7_ = uStack_97;
    auStack_150[0] = uStack_98;
    auStack_150._8_8_ = uStack_90;
    uStack_128 = CONCAT44(uStack_6c,uStack_70);
    uStack_140 = CONCAT44(puStack_84,puStack_88);
    auStack_80 = auStack_138;
    unnamed_function_7016(&uStack_28,&uStack_128,auStack_150);
    if (iStack_a0 < 0) {
      unnamed_function_14769((undefined4)uStack_a8);
    }
  }
  uStack_a9 = 7;
  uStack_178 = CONCAT71(uStack_27,uStack_28);
  uStack_d8 = uStack_20;
  uStack_d0 = uStack_18;
  piStack_cc = piStack_14;
  uStack_ad = 0;
  uStack_b4 = uRam00146a42;
  uStack_b0 = uRam00146a46;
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
  iStack_e4 = 0x1743cc;
  uStack_e8 = 0x2c43;
  auStack_170._8_4_ = uStack_18;
  auStack_170._0_8_ = uStack_20;
  auStack_170._12_4_ = piStack_14;
  auStack_160._8_4_ = piStack_8;
  auStack_160._0_8_ = uStack_10;
  auStack_160._12_4_ = piStack_4;
  uStack_e0 = uStack_178;
  unnamed_function_10941(&uStack_b4,&uStack_178,auStack_f0);
  if (*(uint *)(iStack_e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(auStack_f0[0]);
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



/* F10958   WASM index 10958  Address 0x80b5d866 */

void unnamed_function_10958(int *param1,uint param2,undefined4 *param3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined4 *apuStack_130 [2];
  undefined4 uStack_128;
  int iStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined2 uStack_f4;
  undefined1 uStack_f2;
  undefined1 uStack_f1;
  undefined1 uStack_e9;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piVar1 = (int *)0x0;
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
  _auStack_38 = ZEXT816(0);
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_50 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_34._0_4_ = puVar2;
  auStack_38 = (undefined1  [4])(puVar2 + 3);
  uStack_a8 = 0;
  if (param1[1] != 0) {
    iVar10 = param1[1] * 0xc;
    puVar3 = (undefined8 *)*param1;
    do {
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_88,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        iStack_80 = *(int *)(puVar3 + 1);
        uStack_88 = *puVar3;
      }
      uStack_70 = 0;
      uStack_78 = 3;
      puStack_64 = (undefined4 *)export::_Znwm(0x18);
      *puStack_64 = 0x174328;
      *(undefined8 *)(puStack_64 + 1) = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      puStack_64[5] = iStack_80;
      *(undefined8 *)(puStack_64 + 3) = uStack_88;
      puStack_68 = puStack_64 + 3;
      uStack_88 = 0;
      iStack_80 = 0;
      uStack_138 = 0;
      auStack_158._1_7_ = uStack_77;
      auStack_158[0] = uStack_78;
      auStack_158._8_8_ = uStack_70;
      auStack_148._4_4_ = puStack_64;
      auStack_148._0_4_ = puStack_68;
      auStack_148._8_8_ = 0;
      unnamed_function_7013(&uStack_50,auStack_158);
      if (iStack_80 < 0) {
        unnamed_function_14769((undefined4)uStack_88);
      }
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      iVar10 = iVar10 + -0xc;
      uStack_a8 = uStack_40;
      piVar1 = piStack_3c;
    } while (iVar10 != 0);
  }
  uStack_8c = 4;
  uStack_90 = 0x130c1b;
  uStack_188 = CONCAT71(uStack_4f,uStack_50);
  uStack_b0 = uStack_48;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  uStack_a0 = auStack_38;
  iStack_9c = auStack_34._0_4_;
  if (auStack_34._0_4_ != 0) {
    *(int *)(auStack_34._0_4_ + 4) = *(int *)(auStack_34._0_4_ + 4) + 1;
  }
  uStack_98 = auStack_34._4_4_;
  iStack_94 = auStack_34._8_4_;
  if (auStack_34._8_4_ != 0) {
    *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
  }
  uStack_160 = 0x400130c1b;
  auStack_180._8_4_ = uStack_a8;
  auStack_180._0_8_ = uStack_48;
  auStack_180._12_4_ = piVar1;
  auStack_170 = _auStack_38;
  uStack_b8 = uStack_188;
  piStack_a4 = piVar1;
  unnamed_function_7016(&uStack_28,&uStack_160,&uStack_188);
  uStack_bc = 8;
  uStack_c0 = 0x1346de;
  uStack_e8 = 1;
  dStack_1b0 = (double)param2;
  uStack_d8 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_1a8 = 0;
  auStack_1a0 = ZEXT816(0);
  uStack_190 = 0x8001346de;
  uStack_1b8 = CONCAT71(uStack_e7,1);
  dStack_e0 = dStack_1b0;
  unnamed_function_7016(&uStack_28,&uStack_190,&uStack_1b8);
  uStack_e9 = 3;
  uStack_120 = CONCAT71(uStack_27,uStack_28);
  uStack_118 = uStack_20;
  uStack_110 = uStack_18;
  piStack_10c = piStack_14;
  uStack_f1 = 0;
  uStack_f4 = uRam00131357;
  uStack_f2 = uRam00131359;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_108 = (undefined4)uStack_10;
  iStack_104 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_100 = piStack_8;
  piStack_fc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uVar4 = param3[2];
  uVar5 = *param3;
  uVar6 = param3[1];
  puVar7 = (uint *)param3[3];
  if (*puVar7 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar7 * 4))(uVar5);
  }
  iStack_124 = 0x1cdf94;
  uStack_128 = 0x2daa;
  apuStack_130[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_130[0][1] = uVar6;
  *apuStack_130[0] = uVar5;
  apuStack_130[0][3] = puVar7;
  apuStack_130[0][2] = uVar4;
  uVar8 = puVar7[1];
  auStack_1c8._4_4_ = iStack_104;
  auStack_1c8._0_4_ = uStack_108;
  auStack_1c8._8_4_ = piStack_100;
  auStack_1c8._12_4_ = piStack_fc;
  auStack_1d8._8_4_ = uStack_110;
  auStack_1d8._0_8_ = uStack_118;
  auStack_1d8._12_4_ = piStack_10c;
  uStack_1e0 = uStack_120;
  unnamed_function_10941(&uStack_f4,&uStack_1e0,apuStack_130);
  if (*(uint *)(iStack_124 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_124 + 4) * 4))(apuStack_130[0]);
  }
  puVar9 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar9 = puVar7;
  }
  if (puVar9[1] != 0) {
    (**(code **)((ulonglong)puVar9[1] * 4))(uVar5);
  }
  uVar5 = auStack_34._8_4_;
  if (((int *)auStack_34._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  uVar5 = auStack_34._0_4_;
  if (((int *)auStack_34._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10959   WASM index 10959  Address 0x80b5dfc8 */

void unnamed_function_10959(int *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = *param1;
  if (*(char *)(*(int *)(iVar1 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1);
  }
  return;
}



/* F10960   WASM index 10960  Address 0x80b5dfe7 */

void unnamed_function_10960(void)

{
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_5;
  
  uStack_5 = 9;
  uStack_7 = 0;
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  uStack_38 = 5;
  uStack_10 = uRam00147dbf;
  uStack_8 = uRam00147dc7;
  puStack_14 = (undefined4 *)export::_Znwm(0x18);
  puStack_14[5] = 0;
  *puStack_14 = 0x174360;
  *(undefined1 (*) [16])(puStack_14 + 1) = ZEXT816(0);
  puStack_18 = puStack_14 + 3;
  iStack_3c = 0x1743cc;
  uStack_40 = 0x2c43;
  auStack_70._1_7_ = uStack_37;
  auStack_70[0] = uStack_38;
  auStack_70._8_8_ = uStack_30;
  auStack_60 = auStack_28;
  uStack_50 = CONCAT44(puStack_14,puStack_18);
  unnamed_function_10941(&uStack_10,auStack_70,auStack_48);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(auStack_48[0]);
  }
  return;
}



/* F10961   WASM index 10961  Address 0x80b5e0e8 */

void unnamed_function_10961(undefined8 *param1,undefined1 (*param2) [16],undefined8 *param3)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_99;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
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
  uStack_2c = 4;
  uStack_30 = 0x1439bf;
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
  auStack_f8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_110._1_7_ = uStack_57;
  auStack_110[0] = uStack_58;
  auStack_110._8_8_ = uStack_50;
  uStack_e8 = CONCAT44(uStack_2c,uStack_30);
  uStack_100 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_f8;
  unnamed_function_7016(&uStack_28,&uStack_e8,auStack_110);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 6;
  uStack_70 = 0x13500e;
  uStack_98 = SUB168(*param2,0);
  uStack_90 = SUB168(*param2,8);
  uStack_88 = *(undefined4 *)param2[1];
  piVar3 = *(int **)(param2[1] + 4);
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  uStack_80 = *(undefined4 *)(param2[1] + 8);
  piVar4 = *(int **)(param2[1] + 0xc);
  uVar1 = *(undefined8 *)(param2[1] + 8);
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  uStack_78 = *(undefined4 *)param2[2];
  piVar5 = *(int **)(param2[2] + 4);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  uStack_118 = 0x60013500e;
  uStack_140 = uStack_98;
  auStack_138._8_4_ = uStack_88;
  auStack_138._0_8_ = uStack_90;
  auStack_138._12_4_ = piVar3;
  auStack_128._8_4_ = uStack_78;
  auStack_128._0_8_ = uVar1;
  auStack_128._12_4_ = piVar5;
  piStack_84 = piVar3;
  piStack_7c = piVar4;
  piStack_74 = piVar5;
  unnamed_function_7016(&uStack_28,&uStack_118,&uStack_140);
  uStack_a0 = 0;
  uStack_a4 = 0x776f6873;
  uStack_99 = 4;
  auStack_168._1_7_ = uStack_27;
  auStack_168[0] = uStack_28;
  auStack_168._8_8_ = uStack_20;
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
  uStack_e0 = *param3;
  uStack_d8 = *(undefined4 *)(param3 + 1);
  iStack_d4 = *(int *)((int)param3 + 0xc);
  if (*(int *)(iStack_d4 + 4) != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  uStack_148 = CONCAT44(piStack_4,piStack_8);
  auStack_158._4_4_ = piStack_14;
  auStack_158._0_4_ = uStack_18;
  auStack_158._8_4_ = (undefined4)uStack_10;
  auStack_158._12_4_ = uStack_10._4_4_;
  auStack_d0 = auStack_168;
  unnamed_function_10941(&uStack_a4,auStack_168,&uStack_e0);
  if (*(uint *)(iStack_d4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))((undefined4)uStack_e0);
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F10962_ui_pre_done   WASM index 10962  Address 0x80b5e6a2 */

void unnamed_function_10962(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *param2_00;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f3c70 == '\0') {
    piRam001f3c64 = (int *)0x1f3c68;
    uRam001f3c68 = 0;
    unnamed_function_14685(0x2da7);
    cRam001f3c70 = '\x01';
  }
  uStack_4 = 3;
  uStack_8 = 0x1384fa;
  uStack_30 = 0x3001384fa;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
  param2_00 = (int *)0x1f3c68;
  if ((int *)uRam001f3c68 != (int *)0x0) {
    iVar6 = (int)(longlong)*(double *)(pcVar3 + 8);
    piVar7 = (int *)uRam001f3c68;
    if (1 < (byte)(*pcVar3 - 1U)) {
      iVar6 = 0;
    }
    do {
      while (piVar7[4] <= iVar6) {
        param2_00 = piVar7;
        if ((iVar6 == piVar7[4]) ||
           (piVar7 = (int *)piVar7[1], param2_00 = (int *)0x1f3c68, piVar7 == (int *)0x0))
        goto code_r0x80b5e76e;
      }
      piVar7 = (int *)*piVar7;
      param2_00 = (int *)0x1f3c68;
    } while (piVar7 != (int *)0x0);
  }
code_r0x80b5e76e:
  if (cRam001f3c70 == '\0') {
    piRam001f3c64 = (int *)0x1f3c68;
    uRam001f3c68 = 0;
    unnamed_function_14685(0x2da7);
    cRam001f3c70 = '\x01';
  }
  if (param2_00 == (int *)0x1f3c68) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_18 = *(undefined8 *)(param2_00 + 5);
    uVar8 = param2_00[7];
    iStack_c = param2_00[8];
    if (*(int *)(iStack_c + 4) != 0) {
      param2_00[7] = 0;
      param2_00[8] = 0x1743cc;
    }
    piVar7 = param2_00;
    piVar2 = (int *)param2_00[1];
    if ((int *)param2_00[1] == (int *)0x0) {
      do {
        piVar9 = (int *)piVar7[2];
        bVar1 = piVar7 != (int *)*piVar9;
        piVar7 = piVar9;
      } while (bVar1);
    }
    else {
      do {
        piVar9 = piVar2;
        piVar2 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
    }
    if (param2_00 != piRam001f3c64) {
      piVar9 = piRam001f3c64;
    }
    piRam001f3c64 = piVar9;
    uRam001f3c68 = CONCAT44(uRam001f3c68._4_4_ + -1,(int *)uRam001f3c68);
    uStack_10 = uVar8;
    unnamed_function_867((int *)uRam001f3c68,param2_00);
    if (*(uint *)(param2_00[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2_00[8] + 4) * 4))(param2_00[5]);
    }
    unnamed_function_14769(param2_00);
    uStack_1c = 2;
    uStack_20 = 0x13c8de;
    uStack_38 = 0x20013c8de;
    uVar4 = unnamed_function_7014(param3,&uStack_38);
    uVar4 = unnamed_function_7010(uVar4);
    uStack_24 = 5;
    uStack_28 = 0x14147f;
    uStack_40 = 0x50014147f;
    uVar5 = unnamed_function_7014(param3,&uStack_40);
    (**(code **)((ulonglong)uVar8 * 4))(&uStack_18,uVar4,uVar5);
    unnamed_function_10568();
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))((undefined4)uStack_18);
    }
  }
  return;
}



/* F10963_ui_pre_fullscreen   WASM index 10963  Address 0x80b5e95d */

void unnamed_function_10963(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  uint uStack_10;
  uint *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_20 = 0x20013a1d1;
  uVar2 = unnamed_function_7014(param3,&uStack_20);
  uVar2 = unnamed_function_7010(uVar2);
  uVar1 = uRam001f3c30;
  uRam001f3c40 = (undefined1)uVar2;
  if ((char)puRam001f3c34[2] == '\0') {
    uStack_18 = uRam001f3c28;
    uStack_10 = uRam001f3c30;
    puStack_c = puRam001f3c34;
    if (*puRam001f3c34 != 0) {
      uVar2 = (**(code **)((ulonglong)*puRam001f3c34 * 4))((int)uRam001f3c28);
      uStack_18 = CONCAT44(uStack_18._4_4_,uVar2);
    }
    (**(code **)((ulonglong)uVar1 * 4))(&uStack_18);
    if (puStack_c[1] != 0) {
      (**(code **)((ulonglong)puStack_c[1] * 4))((undefined4)uStack_18);
    }
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10964_ui_pre_docs   WASM index 10964  Address 0x80b5ea48 */

void unnamed_function_10964(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10939();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10965   WASM index 10965  Address 0x80b5ea83 */

void unnamed_function_10965(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_10965(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[8] + 4) * 4))(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F10966   WASM index 10966  Address 0x80b5eac0 */

int unnamed_function_10966(undefined4 param1,undefined1 (*param2) [16],int *param3)

{
  undefined4 uVar1;
  int param1_00;
  int *piVar2;
  int iVar3;
  int *param2_00;
  int param3_00;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = unnamed_function_10541(1,param1);
  *(undefined1 (*) [16])(param1_00 + 0x28) = param2[1];
  *(undefined1 (*) [16])(param1_00 + 0x18) = *param2;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(param1_00 + 0x2c0,auStack_28);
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
  unnamed_function_11196(param1_00);
  piVar2 = (int *)(param1_00 + 0x218);
  if (piVar2 != param3) {
    iVar3 = (int)*(char *)((int)param3 + 0xb);
    if (*(char *)(param1_00 + 0x223) < '\0') {
      param2_00 = (int *)*param3;
      if (-1 < iVar3) {
        param2_00 = param3;
      }
      param3_00 = param3[1];
      if (-1 < iVar3) {
        param3_00 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar2,param2_00,param3_00);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar2,*param3,param3[1]);
    }
    else {
      *(int *)(param1_00 + 0x220) = param3[2];
      *(undefined8 *)piVar2 = *(undefined8 *)param3;
    }
  }
  return param1_00;
}



/* F10967   WASM index 10967  Address 0x80b5ece0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_10967(undefined4 param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *param2_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined8 *param1_00;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  undefined1 uStack_4;
  
  if (cRam001f3c80 == '\0') {
    piRam001f3c74 = &uRam001f3c78;
    uRam001f3c78 = 0;
    unnamed_function_14685(0x2db1);
    cRam001f3c80 = '\x01';
  }
  uVar3 = unnamed_function_14745(param1);
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar3 < 0xb) {
    uStack_14 = CONCAT13((char)uVar3,(undefined3)uStack_14);
    puVar4 = &uStack_1c;
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar3 & 0x7ffffff0) + 0x80000010;
    uStack_1c = CONCAT44(uVar3,puVar4);
  }
  if (uVar3 != 0) {
    memory_copy(0,0,uVar3,param1,puVar4);
  }
  *(undefined1 *)(uVar3 + (int)puVar4) = 0;
  puStack_c = &uStack_1c;
  if ((undefined8 *)uRam001f3c78 == (undefined8 *)0x0) {
    puVar4 = &uRam001f3c78;
    puVar2 = &uRam001f3c78;
  }
  else {
    uVar10 = (uint)uStack_14._3_1_;
    uVar3 = uStack_1c._4_4_;
    if (-1 < (int)uVar10) {
      uVar3 = uVar10;
    }
    puVar1 = (undefined8 *)uRam001f3c78;
    param1_00 = (undefined8 *)uStack_1c;
    if (-1 < (int)uVar10) {
      param1_00 = puStack_c;
    }
    do {
      while( true ) {
        param2_00 = puVar1;
        uVar10 = (uint)*(char *)((int)param2_00 + 0x1b);
        puVar4 = *(undefined8 **)(param2_00 + 2);
        if (-1 < (int)uVar10) {
          puVar4 = param2_00 + 2;
        }
        uVar11 = *(uint *)((int)param2_00 + 0x14);
        if (-1 < (int)uVar10) {
          uVar11 = uVar10;
        }
        uVar10 = uVar11;
        if (uVar3 <= uVar11) {
          uVar10 = uVar3;
        }
        iVar5 = unnamed_function_14743(param1_00,puVar4,uVar10);
        puVar2 = param2_00;
        if (iVar5 != 0) break;
        if (uVar11 == uVar3) {
          uStack_4 = 0;
          goto code_r0x80b5eef7;
        }
        if (uVar11 <= uVar3) goto code_r0x80b5ee4a;
code_r0x80b5ee5d:
        puVar1 = *(undefined8 **)param2_00;
        puVar4 = param2_00;
        if (*(undefined8 **)param2_00 == (undefined8 *)0x0) goto code_r0x80b5ee6c;
      }
      if (iVar5 < 0) goto code_r0x80b5ee5d;
code_r0x80b5ee4a:
      puVar1 = *(undefined8 **)((int)param2_00 + 4);
    } while (*(undefined8 **)((int)param2_00 + 4) != (undefined8 *)0x0);
    puVar4 = (undefined8 *)((int)param2_00 + 4);
  }
code_r0x80b5ee6c:
  param2_00 = (undefined8 *)export::_Znwm(0x2c);
  *(int *)(param2_00 + 3) = uStack_14;
  param2_00[2] = uStack_1c;
  uStack_1c = 0;
  uStack_14 = 0;
  *param2_00 = 0;
  *(undefined8 **)puVar4 = param2_00;
  *(undefined4 *)(param2_00 + 5) = 0x1743cc;
  *(undefined4 *)((int)param2_00 + 0x24) = 0x1971;
  *(undefined8 **)(param2_00 + 1) = puVar2;
  puVar4 = *(undefined8 **)piRam001f3c74;
  if (*(undefined8 **)piRam001f3c74 == (undefined8 *)0x0) {
    puVar4 = piRam001f3c74;
  }
  piRam001f3c74 = puVar4;
  unnamed_function_395((undefined8 *)uRam001f3c78,param2_00);
  uRam001f3c78 = CONCAT44(uRam001f3c78._4_4_ + 1,(undefined8 *)uRam001f3c78);
  uStack_4 = 1;
code_r0x80b5eef7:
  uVar6 = *(undefined4 *)(param2 + 1);
  uVar7 = *(undefined4 *)((int)param2 + 4);
  uVar8 = *(undefined4 *)param2;
  puVar9 = *(uint **)((int)param2 + 0xc);
  uVar3 = *puVar9;
  puStack_8 = param2_00;
  if (uVar3 != 0) {
    uVar8 = (**(code **)((ulonglong)uVar3 * 4))(uVar8);
  }
  *(undefined4 *)((int)param2_00 + 0x24) = uVar6;
  *(undefined4 *)(param2_00 + 4) = uVar7;
  uVar6 = *(undefined4 *)((int)param2_00 + 0x1c);
  *(undefined4 *)((int)param2_00 + 0x1c) = uVar8;
  iVar5 = *(int *)(param2_00 + 5);
  *(uint **)(param2_00 + 5) = puVar9;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(uVar6);
  }
  if (uStack_14 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1c);
  }
  uStack_24 = param1;
  uStack_20 = unnamed_function_14745(param1);
  uStack_38 = *param2;
  uStack_30 = *(undefined4 *)(param2 + 1);
  iStack_2c = *(int *)((int)param2 + 0xc);
  if (*(int *)(iStack_2c + 4) != 0) {
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
  }
  uStack_40 = CONCAT44(uStack_20,uStack_24);
  unnamed_function_6990(&uStack_40,&uStack_38);
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))((undefined4)uStack_38);
  }
  return;
}



/* F10968   WASM index 10968  Address 0x80b5f00d */

void unnamed_function_10968(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3c74;
  unnamed_function_8688(&uStack_4,uRam001f3c78);
  return;
}



/* F10969   WASM index 10969  Address 0x80b5f041 */

void unnamed_function_10969(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  
  if (cRam001f3c80 == '\0') {
    uRam001f3c74 = 0x1f3c78;
    uRam001f3c78 = 0;
    unnamed_function_14685(0x2db1);
    cRam001f3c80 = '\x01';
  }
  if ((int *)uRam001f3c78 != (int *)0x0) {
    uVar4 = (uint)*(char *)((int)param2 + 0xb);
    uVar2 = param2[1];
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    piVar3 = (int *)uRam001f3c78;
    param1_00 = (int *)*param2;
    if (-1 < (int)uVar4) {
      param1_00 = param2;
    }
    do {
      while( true ) {
        uVar4 = (uint)*(char *)((int)piVar3 + 0x1b);
        param2_00 = (int *)piVar3[4];
        if (-1 < (int)uVar4) {
          param2_00 = piVar3 + 4;
        }
        uVar5 = piVar3[5];
        if (-1 < (int)uVar4) {
          uVar5 = uVar4;
        }
        uVar4 = uVar5;
        if (uVar2 <= uVar5) {
          uVar4 = uVar2;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,uVar4);
        if (iVar1 != 0) break;
        if (uVar5 == uVar2) {
          if (piVar3 != (int *)0x1f3c78) {
            (**(code **)((ulonglong)(uint)piVar3[9] * 4))(param1,piVar3 + 7,param3);
            return;
          }
          goto code_r0x80b5f133;
        }
        if (uVar2 < uVar5) goto code_r0x80b5f0ff;
code_r0x80b5f128:
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x80b5f133;
      }
      if (-1 < iVar1) goto code_r0x80b5f128;
code_r0x80b5f0ff:
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x80b5f133:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10970   WASM index 10970  Address 0x80b5f16d */

void unnamed_function_10970(int *param1,undefined8 *param2)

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
    if ((bRam001f3c90 & 1) == 0) {
      uRam001f3c84 = 0x1f3c88;
      uRam001f3c88 = 0;
      unnamed_function_14685(0x2db2);
      bRam001f3c90 = 1;
    }
    uStack_4 = 0x1f3c84;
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
    if ((bRam001f3c90 & 1) == 0) {
      uRam001f3c84 = 0x1f3c88;
      uRam001f3c88 = 0;
      unnamed_function_14685(0x2db2);
      bRam001f3c90 = 1;
    }
    if ((int *)uRam001f3c88 != (int *)0x0) {
      uVar3 = (uint)*(char *)((int)param1 + 0xb);
      uVar2 = param1[1];
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      param2_00 = (int *)uRam001f3c88;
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
          if (iVar1 < 0) goto code_r0x80b5f2f1;
code_r0x80b5f314:
          param2_00 = (int *)param2_00[1];
          if (param2_00 == (int *)0x0) {
            return;
          }
        }
        if (uVar4 == uVar2) {
          if (param2_00 == (int *)0x1f3c88) {
            return;
          }
          unnamed_function_8942(0x1f3c84,param2_00);
          return;
        }
        if (uVar4 <= uVar2) goto code_r0x80b5f314;
code_r0x80b5f2f1:
        param2_00 = (int *)*param2_00;
      } while (param2_00 != (int *)0x0);
    }
  }
  return;
}



/* F10971   WASM index 10971  Address 0x80b5f328 */

void unnamed_function_10971(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3c84;
  unnamed_function_8958(&uStack_4,uRam001f3c88);
  return;
}



/* F10972   WASM index 10972  Address 0x80b5f35c */

void unnamed_function_10972(undefined4 param1,undefined4 param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 ****ppppuVar6;
  undefined4 *puVar7;
  int *param1_00;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  undefined8 *apuStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if ((*param3)[0] != '\x05') {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    pppuStack_28 = (undefined4 ***)CONCAT31(pppuStack_28._1_3_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_240(param3,&pppuStack_28);
    piVar8 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar11 = piVar8[2];
      if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar11 = piVar8[2];
      if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar9 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar11 = *(int *)(uVar9 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
  }
  uStack_2c = 4;
  uStack_30 = 0x142bfb;
  uStack_50 = 0;
  uStack_58 = 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  uVar4 = unnamed_function_14745(param2);
  if (uVar4 < 0x7fffffef) {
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
      memory_copy(0,0,uVar4,param2,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_40 = ZEXT816(0);
    uStack_d0 = CONCAT44(uStack_2c,uStack_30);
    auStack_f8._1_7_ = uStack_57;
    auStack_f8[0] = uStack_58;
    auStack_f8._8_8_ = uStack_50;
    uStack_e8 = CONCAT44(puVar3,puVar7);
    uStack_e0 = 0;
    uStack_d8 = 0;
    puStack_48 = puVar7;
    puStack_44 = puVar3;
    unnamed_function_7016(param3,&uStack_d0,auStack_f8);
    if (cRam001f3c90 == '\0') {
      uRam001f3c84 = 0x1f3c88;
      uRam001f3c88 = 0;
      unnamed_function_14685(0x2db2);
      cRam001f3c90 = '\x01';
    }
    piVar8 = (int *)uRam001f3c88;
    if ((int *)uRam001f3c88 != (int *)0x0) {
      uVar4 = unnamed_function_14745(param1);
      do {
        while( true ) {
          uVar12 = (uint)*(char *)((int)piVar8 + 0x1b);
          param1_00 = (int *)piVar8[4];
          if (-1 < (int)uVar12) {
            param1_00 = piVar8 + 4;
          }
          uVar13 = piVar8[5];
          if (-1 < (int)uVar12) {
            uVar13 = uVar12;
          }
          uVar12 = uVar4;
          if (uVar13 <= uVar4) {
            uVar12 = uVar13;
          }
          iVar11 = unnamed_function_14743(param1_00,param1,uVar12);
          if (iVar11 != 0) break;
          if (uVar4 == uVar13) {
            if (piVar8 != (int *)0x1f3c88) {
              uVar4 = unnamed_function_14745(param1);
              if (0x7fffffee < uVar4) goto code_r0x80b5fc67;
              if (uVar4 < 0xb) {
                auStack_20[3] = (char)uVar4;
                ppppuVar6 = &pppuStack_28;
              }
              else {
                ppppuVar6 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
                auStack_20._0_4_ = (uVar4 & 0x7ffffff0) + 0x80000010;
                pppuStack_28 = ppppuVar6;
                uStack_24 = uVar4;
              }
              if (uVar4 != 0) {
                memory_copy(0,0,uVar4,param1,ppppuVar6);
              }
              *(undefined1 *)((int)ppppuVar6 + uVar4) = 0;
              cVar2 = auStack_20[3];
              if (auStack_20[3] < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_a0,pppuStack_28,uStack_24);
              }
              else {
                iStack_98 = auStack_20._0_4_;
                uStack_a0 = CONCAT44(uStack_24,pppuStack_28);
              }
              auStack_90 = *param3;
              iVar11 = *(int *)(param3[1] + 4);
              auStack_80 = *(undefined1 (*) [8])param3[1];
              if (iVar11 != 0) {
                *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
              }
              uStack_78 = *(undefined4 *)(param3[1] + 8);
              piStack_74 = *(int **)(param3[1] + 0xc);
              if (piStack_74 != (int *)0x0) {
                *(int *)((int)piStack_74 + 4) = *(int *)((int)piStack_74 + 4) + 1;
              }
              uVar9 = *(undefined4 *)param3[2];
              iVar10 = *(int *)(param3[2] + 4);
              uStack_70 = *(undefined8 *)param3[2];
              iVar11 = 0;
              if (iVar10 != 0) {
                *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
                iVar11 = iVar10;
              }
              iStack_5c = 0x1cdfd4;
              uStack_60 = 0x2db3;
              apuStack_68[0] = (undefined8 *)export::_Znwm(0x38);
              *(int *)((int)apuStack_68[0] + 0x34) = iVar11;
              *(undefined4 *)(apuStack_68[0] + 6) = uVar9;
              *(int *)(apuStack_68[0] + 1) = iStack_98;
              *apuStack_68[0] = uStack_a0;
              *(undefined1 (*) [16])(apuStack_68[0] + 2) = auStack_90;
              *(undefined1 (*) [16])(apuStack_68[0] + 4) = _auStack_80;
              uStack_70 = 0;
              uStack_a0 = 0;
              iStack_98 = 0;
              _auStack_80 = ZEXT816(0);
              unnamed_function_10567(apuStack_68);
              if (*(uint *)(iStack_5c + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(apuStack_68[0]);
              }
              piVar8 = uStack_70._4_4_;
              if ((uStack_70._4_4_ != (int *)0x0) &&
                 (iVar11 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
                iVar11 = piVar8[2];
                if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
              piVar8 = piStack_74;
              if ((piStack_74 != (int *)0x0) &&
                 (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
                iVar11 = piVar8[2];
                if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
              uVar9 = auStack_80._4_4_;
              if (((int *)auStack_80._4_4_ != (int *)0x0) &&
                 (iVar11 = *(int *)(auStack_80._4_4_ + 4),
                 *(int *)(auStack_80._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))
                          (auStack_80._4_4_);
                iVar11 = *(int *)(uVar9 + 8);
                if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
                }
              }
              if (iStack_98 < 0) {
                unnamed_function_14769((undefined4)uStack_a0);
              }
              if (cVar2 < '\0') {
                unnamed_function_14769(pppuStack_28);
              }
              goto code_r0x80b5fb60;
            }
            goto code_r0x80b5fa19;
          }
          if (uVar4 <= uVar13) goto code_r0x80b5f6b1;
code_r0x80b5fa0e:
          piVar8 = (int *)piVar8[1];
          if (piVar8 == (int *)0x0) goto code_r0x80b5fa19;
        }
        if (iVar11 < 1) goto code_r0x80b5fa0e;
code_r0x80b5f6b1:
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
code_r0x80b5fa19:
    uVar4 = unnamed_function_14745(param1);
    if (uVar4 < 0x7fffffef) {
      if (uVar4 < 0xb) {
        auStack_20[3] = (char)uVar4;
        ppppuVar6 = &pppuStack_28;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        auStack_20._0_4_ = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppuStack_28 = ppppuVar6;
        uStack_24 = uVar4;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,param1,ppppuVar6);
      }
      *(undefined1 *)((int)ppppuVar6 + uVar4) = 0;
      auStack_120 = *param3;
      uStack_b8 = *(undefined4 *)param3[1];
      iStack_b4 = *(int *)(param3[1] + 4);
      uVar1 = *(undefined8 *)param3[1];
      if (iStack_b4 != 0) {
        *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
      }
      uStack_b0 = *(undefined4 *)(param3[1] + 8);
      iStack_ac = *(int *)(param3[1] + 0xc);
      if (iStack_ac != 0) {
        *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
      }
      uStack_a8 = *(undefined4 *)param3[2];
      iStack_a4 = *(int *)(param3[2] + 4);
      uStack_100 = *(undefined8 *)param3[2];
      if (iStack_a4 != 0) {
        *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
      }
      auStack_110._8_4_ = uStack_b0;
      auStack_110._0_8_ = uVar1;
      auStack_110._12_4_ = iStack_ac;
      auStack_c8 = auStack_120;
      unnamed_function_10563(&pppuStack_28,auStack_120);
      if (auStack_20[3] < '\0') {
        unnamed_function_14769(pppuStack_28);
      }
code_r0x80b5fb60:
      piVar8 = *(int **)(param3[2] + 4);
      if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar11 = piVar8[2];
        if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)(param3[1] + 0xc);
      if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar11 = piVar8[2];
        if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)(param3[1] + 4);
      if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar11 = piVar8[2];
        if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      return;
    }
  }
code_r0x80b5fc67:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10973   WASM index 10973  Address 0x80b5fc6e */

void unnamed_function_10973(undefined4 *param1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *param1_00;
  int *piVar4;
  uint uVar5;
  int *param2;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_10;
  uint uStack_8;
  uint *puStack_4;
  
  piVar3 = (int *)*param1;
  if (cRam001f3c90 == '\0') {
    uRam001f3c84 = 0x1f3c88;
    uRam001f3c88 = 0;
    unnamed_function_14685(0x2db2);
    cRam001f3c90 = '\x01';
  }
  if ((int *)uRam001f3c88 != (int *)0x0) {
    uVar5 = (uint)*(char *)((int)piVar3 + 0xb);
    uVar6 = piVar3[1];
    if (-1 < (int)uVar5) {
      uVar6 = uVar5;
    }
    piVar4 = (int *)uRam001f3c88;
    param1_00 = (int *)*piVar3;
    if (-1 < (int)uVar5) {
      param1_00 = piVar3;
    }
    do {
      while( true ) {
        uVar5 = (uint)*(char *)((int)piVar4 + 0x1b);
        param2 = (int *)piVar4[4];
        if (-1 < (int)uVar5) {
          param2 = piVar4 + 4;
        }
        uVar7 = piVar4[5];
        if (-1 < (int)uVar5) {
          uVar7 = uVar5;
        }
        uVar5 = uVar7;
        if (uVar6 <= uVar7) {
          uVar5 = uVar6;
        }
        iVar1 = unnamed_function_14743(param1_00,param2,uVar5);
        if (iVar1 == 0) break;
        if (iVar1 < 0) goto code_r0x80b5fd3e;
code_r0x80b5fdb5:
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) {
          return;
        }
      }
      if (uVar6 == uVar7) {
        if (piVar4 == (int *)0x1f3c88) {
          return;
        }
        uStack_10 = *(undefined8 *)(piVar4 + 7);
        uVar6 = piVar4[9];
        puStack_4 = (uint *)piVar4[10];
        uStack_8 = uVar6;
        if (*puStack_4 != 0) {
          uVar2 = (**(code **)((ulonglong)*puStack_4 * 4))((int)uStack_10);
          uStack_10 = CONCAT44(uStack_10._4_4_,uVar2);
        }
        (**(code **)((ulonglong)uVar6 * 4))(&uStack_10,piVar3 + 4);
        if (puStack_4[1] == 0) {
          return;
        }
        (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
        return;
      }
      if (uVar7 <= uVar6) goto code_r0x80b5fdb5;
code_r0x80b5fd3e:
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return;
}



/* F10974   WASM index 10974  Address 0x80b5fdc9 */

void unnamed_function_10974(int *param1)

{
  int iVar1;
  int param2;
  
  if (*param1 != 0) {
    iVar1 = unnamed_function_9285();
    param2 = *param1;
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x430)) {
      if (iVar1 == param2) {
        unnamed_function_9289(0);
        param2 = *param1;
        break;
      }
    }
    if (*(int *)(param2 + 0x430) != 0) {
      unnamed_function_10544(*(int *)(param2 + 0x430),param2);
    }
    *param1 = 0;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F10975   WASM index 10975  Address 0x80b5fe31 */

void unnamed_function_10975(void)

{
  undefined4 *puVar1;
  
  uRam001f3cb8 = 0;
  auRam001f3ca8 = ZEXT816(0);
  auRam001f3c98 = ZEXT816(0);
  uRam001f3cc4 = 0;
  auRam001f3ccc = ZEXT816(0);
  uRam001f3cc0 = 0;
  uRam001f3cdc = 0;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar1 + 4) = 0;
  *puVar1 = 0x1c94a0;
  *(undefined8 *)(puVar1 + 1) = 0;
  uRam001f3d00 = 0;
  uRam001f3cf8 = 0xbff0000000000000;
  uRam001f3cf0 = 0;
  puRam001f3ce4 = puVar1;
  puVar1[3] = puVar1 + 4;
  puRam001f3ce0 = puVar1 + 3;
  uRam001f3d08 = 0;
  uRam001f3ce8 = 0;
  return;
}



/* F10976   WASM index 10976  Address 0x80b5ff28 */

void unnamed_function_10976(undefined4 param1)

{
  unnamed_function_12905(0x1f3cd0);
  if (iRam001f3ccc < 0) {
    unnamed_function_14769(uRam001f3cc4);
  }
  return;
}



/* F10977   WASM index 10977  Address 0x80b5ff57 */

void unnamed_function_10977(uint param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined4 auStack_1f0 [2];
  undefined1 uStack_1e8;
  undefined8 uStack_1e0;
  int *piStack_1d8;
  int *piStack_1d4;
  undefined1 auStack_1d0 [12];
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined1 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  undefined4 uStack_190;
  undefined1 uStack_188;
  undefined8 uStack_180;
  int *piStack_178;
  int *piStack_174;
  undefined1 auStack_170 [12];
  int *piStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [20];
  int *piStack_144;
  int *piStack_13c;
  int *piStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined8 uStack_108;
  undefined4 auStack_100 [2];
  undefined1 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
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
  char cStack_1;
  
  if (cRam001f3d10 == '\0') {
    unnamed_function_10975();
    unnamed_function_14685(0x2db6);
    cRam001f3d10 = '\x01';
  }
  if (bRam001f3cc0 != param1) {
    bRam001f3cc0 = (byte)param1;
    unnamed_function_10978();
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam0012f0d3,uRam0012f0d1);
    uStack_e8 = 0;
    dStack_f0 = (double)param1;
    uStack_f8 = 2;
    auStack_100[0] = 0x12e523;
    _auStack_e0 = ZEXT816(0);
    uStack_1e0 = 0;
    uStack_1e8 = 3;
    auStack_1f0[0] = 0x13888b;
    piStack_1d4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1d4 + 0x17) = 7;
    *piStack_1d4 = 0x174328;
    piStack_1d4[1] = 0;
    piStack_1d4[2] = 0;
    *(undefined1 *)((int)piStack_1d4 + 0x13) = 0;
    piStack_1d4[3] = iRam0012e523;
    *(uint *)((int)piStack_1d4 + 0xf) = CONCAT31(uRam0012e527,iRam0012e523._3_1_);
    _auStack_1d0 = ZEXT816(0);
    uStack_1a8 = 0;
    uStack_1b0 = 0x4070400000000000;
    uStack_1b8 = 2;
    uStack_1c0 = 0x135059;
    _auStack_1a0 = ZEXT816(0);
    uStack_180 = 0;
    uStack_188 = 3;
    uStack_190 = 0x142614;
    piStack_1d8 = piStack_1d4 + 3;
    piStack_174 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_174 + 0x17) = 8;
    *piStack_174 = 0x174328;
    piStack_174[1] = 0;
    piStack_174[2] = 0;
    *(undefined1 *)(piStack_174 + 5) = 0;
    piStack_174[3] = 0x65736165;
    piStack_174[4] = 0x74756f2d;
    uStack_15c = 3;
    _auStack_170 = ZEXT816(0);
    piStack_178 = piStack_174 + 3;
    puStack_160 = auStack_1f0;
    uStack_1f8 = CONCAT44(3,puStack_160);
    unnamed_function_5756(auStack_158,&uStack_1f8);
    uStack_12c = 1;
    uStack_200 = CONCAT44(1,auStack_158);
    puStack_130 = auStack_158;
    unnamed_function_5755(auStack_128,&uStack_200);
    uStack_a8 = uStack_108;
    uStack_9c = 2;
    uStack_d0 = 0x139bde;
    auStack_c8 = auStack_128;
    _auStack_b8 = _auStack_118;
    uStack_108 = 0;
    puStack_a0 = auStack_100;
    uStack_208 = CONCAT44(2,puStack_a0);
    _auStack_118 = ZEXT816(0);
    unnamed_function_5756(auStack_98,&uStack_208);
    uStack_48 = uStack_78;
    uStack_3c = 1;
    auStack_70[0] = 0x143d1f;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_40 = auStack_70;
    uStack_210 = CONCAT44(1,puStack_40);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_210);
    unnamed_function_12909(0x1f3cd0,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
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
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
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
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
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
    piVar1 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_e8._4_4_;
    if ((uStack_e8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_108._4_4_;
    if ((uStack_108._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar3 = piStack_10c[1], piStack_10c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_118._4_4_;
    if (((int *)auStack_118._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(auStack_118._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if ((piStack_134 != (int *)0x0) &&
       (iVar3 = piStack_134[1], piStack_134[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar3 = piStack_134[2];
      if ((iVar3 == 0) || (piStack_134[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(piStack_134);
      }
    }
    if ((piStack_13c != (int *)0x0) &&
       (iVar3 = piStack_13c[1], piStack_13c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
      iVar3 = piStack_13c[2];
      if ((iVar3 == 0) || (piStack_13c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
      }
    }
    if ((piStack_144 != (int *)0x0) &&
       (iVar3 = piStack_144[1], piStack_144[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
      iVar3 = piStack_144[2];
      if ((iVar3 == 0) || (piStack_144[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
      }
    }
    piVar1 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar3 = piStack_164[1], piStack_164[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_170._4_4_;
    if (((int *)auStack_170._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_170._4_4_ + 4), *(int *)(auStack_170._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_170._4_4_ + 8) * 4))(auStack_170._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_174;
    if ((piStack_174 != (int *)0x0) &&
       (iVar3 = piStack_174[1], piStack_174[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar3 = piStack_194[1], piStack_194[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_1a0._4_4_;
    if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(auStack_1a0._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_1a8._4_4_;
    if ((uStack_1a8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uStack_1a8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c4;
    if ((piStack_1c4 != (int *)0x0) &&
       (iVar3 = piStack_1c4[1], piStack_1c4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_1d0._4_4_;
    if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(auStack_1d0._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar3 = piStack_1d4[1], piStack_1d4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F10978   WASM index 10978  Address 0x80b60cf4 */

void unnamed_function_10978(void)

{
  int iVar1;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  char cStack_d;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  if (cRam001f3d10 == '\0') {
    unnamed_function_10975();
    unnamed_function_14685(0x2db6);
    cRam001f3d10 = '\x01';
  }
  if (cRam001f3cdc == '\0') {
    uStack_8 = 0;
    uStack_c = 0x6d727473;
    cStack_1 = '\x04';
    uStack_44 = 0x4ba;
    uStack_48 = 0x115258;
    cStack_d = '\x06';
    uStack_18 = uRam00145d20;
    uStack_14 = uRam00145d24;
    uStack_12 = 0;
    uStack_50 = 0x4ba00115258;
    unnamed_function_7018(auStack_40,&uStack_50,0);
    unnamed_function_12903(0x1f3cd0,&uStack_c,&uStack_18,auStack_40,0xffffffff,0);
    if ((piStack_1c != (int *)0x0) &&
       (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar1 = piStack_1c[2];
      if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar1 = piStack_24[2];
      if ((iVar1 == 0) || (piStack_24[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar1 = piStack_2c[2];
      if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    uRam001f3cf8 = 0xbff0000000000000;
  }
  return;
}



/* F10979   WASM index 10979  Address 0x80b60f00 */

void unnamed_function_10979(double param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 *puStack_200;
  int iStack_1fc;
  undefined4 auStack_1f8 [2];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [12];
  int *piStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [8];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  undefined1 auStack_118 [8];
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  char cStack_85;
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_4;
  
  if (cRam001f3d10 == '\0') {
    unnamed_function_10975();
    unnamed_function_14685(0x2db6);
    cRam001f3d10 = '\x01';
  }
  unnamed_function_10978();
  uStack_24 = 0x44;
  uStack_28 = 0x115f92;
  uStack_208 = 0x4400115f92;
  unnamed_function_7018(auStack_128,&uStack_208,0);
  uStack_2c = 2;
  auStack_1f8[0] = 0x13ba9a;
  auStack_1b8._8_8_ = 0;
  auStack_1b8._0_8_ = ((param1 + -100.0) / 100.0) * 126.0;
  uStack_1c0 = CONCAT71(uStack_1c0._1_7_,2);
  uStack_1c8 = CONCAT44(uStack_1c8._4_4_,0x12f07f);
  _auStack_1a8 = ZEXT816(0);
  _auStack_1e0 = _auStack_118;
  uStack_1d0 = auStack_108;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_100;
  _auStack_108 = auVar1 << 0x40;
  puStack_30 = auStack_1f8;
  uStack_210 = CONCAT44(2,puStack_30);
  _auStack_118 = ZEXT816(0);
  unnamed_function_5756(&uStack_28,&uStack_210);
  piVar6 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_1a8._4_4_;
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_1b8._12_4_;
  if (((int *)auStack_1b8._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_1b8._12_4_ + 4), *(int *)(auStack_1b8._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._12_4_ + 8) * 4))(auStack_1b8._12_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = uStack_1d0._4_4_;
  if ((uStack_1d0._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar8 = piStack_1d4[1], piStack_1d4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_1e0._4_4_;
  if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(auStack_1e0._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uVar4 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = uStack_110._4_4_;
  if ((uStack_110._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_118._4_4_;
  if (((int *)auStack_118._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(auStack_118._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (cRam001f3d08 == '\0') {
    uStack_34 = 10;
    uStack_38 = 0x139bde;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_110;
    _auStack_118 = auVar2 << 0x40;
    uStack_120 = 3;
    auStack_128[0] = 0x13888b;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar5 + 0x17) = 2;
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 *)((int)puVar5 + 0xe) = 0;
    *(undefined2 *)(puVar5 + 3) = 0x7874;
    _auStack_108 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_e8 = 0x4072c00000000000;
    uStack_f0 = 2;
    uStack_f8 = 0x135059;
    _auStack_d8 = ZEXT816(0);
    uStack_110._0_4_ = puVar5 + 3;
    uStack_110._4_4_ = puVar5;
    auStack_1f0 = ZEXT816(0x3fcc28f5c28f5c29);
    auStack_1f8[0] = CONCAT31(auStack_1f8[0]._1_3_,2);
    _auStack_1e0 = ZEXT816(0);
    uStack_1c0 = 0;
    uStack_1c8 = 0x3fe3851eb851eb85;
    uStack_1d0 = (undefined1  [8])CONCAT71(uStack_1d0._1_7_,2);
    auStack_1b8 = ZEXT816(0);
    uStack_198 = 0;
    uStack_1a0 = 0x3fd70a3d70a3d70a;
    auStack_1a8[0] = 2;
    auStack_190 = ZEXT816(0);
    uStack_178 = 0x3ff0000000000000;
    uStack_180 = 2;
    auStack_170 = ZEXT816(0);
    uStack_160 = 0;
    uStack_154 = 4;
    puStack_158 = auStack_1f8;
    uStack_218 = CONCAT44(4,puStack_158);
    unnamed_function_5755(auStack_150,&uStack_218);
    uStack_a0 = uStack_130;
    uStack_94 = 3;
    uStack_c8 = 0x142614;
    auStack_c0 = auStack_150;
    _auStack_b0 = _auStack_140;
    uStack_130 = 0;
    puStack_98 = auStack_128;
    uStack_220 = CONCAT44(3,puStack_98);
    _auStack_140 = ZEXT816(0);
    unnamed_function_5756(&uStack_90,&uStack_220);
    uStack_64 = 1;
    uStack_228 = CONCAT44(1,&uStack_90);
    puStack_68 = &uStack_90;
    unnamed_function_5755(&uStack_60,&uStack_228);
    uStack_230 = CONCAT44(uStack_34,uStack_38);
    uStack_258 = uStack_60;
    auStack_250 = auStack_58;
    auStack_240 = auStack_48;
    unnamed_function_7016(&uStack_28,&uStack_230,&uStack_258);
    if ((piStack_6c != (int *)0x0) &&
       (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar8 = piStack_6c[2];
      if ((iVar8 == 0) || (piStack_6c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar8 = piStack_74[2];
      if ((iVar8 == 0) || (piStack_74[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar8 = piStack_7c[2];
      if ((iVar8 == 0) || (piStack_7c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    piVar6 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar8 = piStack_a4[1], piStack_a4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar8 = *(int *)(uVar4 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar6 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar8 = piStack_cc[1], piStack_cc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_d8._4_4_;
    if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
      iVar8 = *(int *)(uVar4 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar6 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_108._4_4_;
    if (((int *)auStack_108._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
      iVar8 = *(int *)(uVar4 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar6 = uStack_110._4_4_;
    if ((uStack_110._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_130._4_4_;
    if ((uStack_130._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar8 = piStack_134[1], piStack_134[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_140._4_4_;
    if (((int *)auStack_140._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
      iVar8 = *(int *)(uVar4 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    iVar8 = 0xa0;
    do {
      piVar6 = *(int **)((int)auStack_1f8 + iVar8 + -4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_208 + iVar8 + 4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_210 + iVar8 + 4);
      if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
  }
  cRam001f3d08 = 0;
  uStack_8c = 0;
  uStack_90 = 0x6c6c6966;
  cStack_85 = '\x04';
  auStack_1f8[0] = 0x143d1f;
  auStack_1f0._4_4_ = uStack_24;
  auStack_1f0._0_4_ = uStack_28;
  auStack_1f0._8_8_ = uStack_20;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  auVar3._4_4_ = uStack_10;
  auVar3._0_4_ = piStack_14;
  auVar3._8_4_ = piStack_c;
  auVar3._12_4_ = 0;
  _auStack_1e0 = auVar3 << 0x20;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_1d0._4_4_ = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iStack_1fc = 1;
  puStack_200 = auStack_1f8;
  uStack_260 = CONCAT44(1,puStack_200);
  unnamed_function_5756(auStack_128,&uStack_260);
  unnamed_function_12909(0x1f3cd0,&uStack_90,auStack_128);
  uVar4 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = uStack_110._4_4_;
  if ((uStack_110._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_118._4_4_;
  if (((int *)auStack_118._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(auStack_118._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if ((uStack_1d0._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
    iVar8 = uStack_1d0._4_4_[2];
    if ((iVar8 == 0) || (uStack_1d0._4_4_[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 0x10) * 4))(uStack_1d0._4_4_);
    }
  }
  piVar6 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar8 = piStack_1d4[1], piStack_1d4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(auStack_1e0._4_4_);
    iVar8 = *(int *)(auStack_1e0._4_4_ + 8);
    if ((iVar8 == 0) || (*(int *)(auStack_1e0._4_4_ + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 0x10) * 4))(auStack_1e0._4_4_);
    }
  }
  if (cStack_85 < '\0') {
    unnamed_function_14769(uStack_90);
  }
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piStack_c[2];
    if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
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
  return;
}



/* F10980_ui_streambar_update   WASM index 10980  Address 0x80b6207e */

void unnamed_function_10980(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char cVar6;
  double dVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined2 *puVar14;
  int iVar15;
  double dVar16;
  int *piVar17;
  int iVar18;
  undefined1 *puVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int iVar23;
  double dVar24;
  double dVar25;
  int iVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  ulonglong uStack_210;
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
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined8 *puStack_198;
  int iStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  undefined8 *puStack_188;
  int iStack_184;
  undefined4 auStack_180 [2];
  undefined1 auStack_178 [8];
  double dStack_170;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined8 uStack_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined2 uStack_72;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  char cStack_45;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x138e2a;
  uStack_10 = 0x300138e2a;
  uVar9 = unnamed_function_7014(param3,&uStack_10);
  iVar10 = unnamed_function_7010(uVar9);
  if (cRam001f3d10 == '\0') {
    unnamed_function_10975();
    unnamed_function_14685(0x2db6);
    cRam001f3d10 = '\x01';
  }
  dVar16 = import::h::now();
  if (cRam001f3d10 == '\0') {
    unnamed_function_10975();
    unnamed_function_14685(0x2db6);
    cRam001f3d10 = '\x01';
  }
  if (cRam001f3cdc == '\x01') {
    dVar24 = dRam001de1a8;
    if (dRam001de1a8 == 0.0) {
      dVar24 = 1.0;
    }
    if (dVar24 != dRam001f3cf0) {
      uStack_20 = 0;
      uStack_24 = 0x6f72;
      uStack_22 = 0x6f;
      uStack_21 = 0x74;
      uStack_1c = CONCAT13(4,(undefined3)uStack_1c);
      piStack_168 = (int *)0x0;
      piStack_164 = (int *)0x0;
      dStack_170 = 1.0 / dVar24;
      auStack_178[0] = 2;
      auStack_180[0] = 0x144a02;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_d0 = CONCAT71(uStack_d0._1_7_,2);
      auStack_c8 = ZEXT816(0);
      _auStack_b8 = ZEXT816(0);
      uStack_a8 = CONCAT71(uStack_a8._1_7_,2);
      auStack_a0 = ZEXT816(0);
      _auStack_90 = ZEXT816(0);
      uStack_7c = 2;
      puStack_80 = &uStack_d0;
      uStack_1d0 = CONCAT44(2,puStack_80);
      dRam001f3cf0 = dVar24;
      unnamed_function_5755(&puStack_78,&uStack_1d0);
      uVar5 = uStack_58;
      uStack_14 = 2;
      uStack_150._0_4_ = 0x13a330;
      uVar8 = CONCAT26(uStack_72,CONCAT15(uStack_73,CONCAT14(uStack_74,puStack_78)));
      auVar1._8_4_ = uStack_70;
      auVar1._0_8_ = uVar8;
      auVar1._12_4_ = uStack_6c;
      uStack_148 = SUB41(puStack_78,0);
      uStack_147 = (undefined7)((ulonglong)uVar8 >> 8);
      dStack_140 = auVar1._8_8_;
      uStack_138 = auStack_68._0_4_;
      piStack_134 = auStack_68._4_4_;
      uStack_130 = auStack_68._8_4_;
      piStack_12c = auStack_68._12_4_;
      uStack_58 = 0;
      uStack_128 = (undefined4)uVar5;
      piStack_124 = (int *)((ulonglong)uVar5 >> 0x20);
      puStack_18 = auStack_180;
      uStack_1d8 = CONCAT44(2,puStack_18);
      _auStack_68 = ZEXT816(0);
      unnamed_function_5756(&uStack_50,&uStack_1d8);
      unnamed_function_12909(0x1f3cd0,&uStack_24,&uStack_50);
      piVar17 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar18 = piStack_2c[1], piStack_2c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar18 = piStack_34[1], piStack_34[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar18 = piStack_124[1], piStack_124[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_124);
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar18 = piStack_12c[1], piStack_12c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_12c);
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_134);
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar18 = piStack_154[1], piStack_154[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_154);
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar18 = piStack_15c[1], piStack_15c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_15c);
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar18 = piStack_164[1], piStack_164[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_164);
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar18 = piStack_5c[1], piStack_5c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar18 = piStack_84[1], piStack_84[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_90._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_a0._12_4_;
      if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_a0._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar18 = piStack_ac[1], piStack_ac[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_c8._12_4_;
      if (((int *)auStack_c8._12_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_c8._12_4_ + 4), *(int *)(auStack_c8._12_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_c8._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._12_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      if ((int)uStack_1c < 0) {
        unnamed_function_14769(CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)));
      }
    }
    dVar24 = dRam001de188 + -14.0 + -128.0;
    dVar25 = dRam001de190 * 0.5 + -10.5;
    if ((dVar25 != dRam001f3cf8) || (dVar24 != dRam001f3d00)) {
      uStack_1c = CONCAT13(3,(undefined3)uStack_1c);
      uStack_24 = uRam0012f0d1;
      uStack_22 = uRam0012f0d3;
      uStack_21 = 0;
      dStack_170 = 0.0;
      auStack_178 = (undefined1  [8])dVar24;
      auStack_180[0] = CONCAT31(auStack_180[0]._1_3_,2);
      piStack_168 = (int *)0x0;
      piStack_164 = (int *)0x0;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_148 = 0;
      uStack_147 = 0;
      uStack_158 = CONCAT31(uStack_158._1_3_,2);
      dStack_140 = 0.0;
      uStack_138 = 0;
      piStack_134 = (int *)0x0;
      uStack_120 = 0;
      uStack_128 = 0;
      piStack_124 = (int *)0x40600000;
      uStack_130 = CONCAT31(uStack_130._1_3_,2);
      auStack_118 = ZEXT816(0);
      uStack_100 = 0x4035000000000000;
      uStack_108 = 2;
      auStack_f8 = ZEXT816(0);
      uStack_e8 = 0;
      uStack_dc = 4;
      puStack_e0 = auStack_180;
      uStack_1e0 = CONCAT44(4,puStack_e0);
      dRam001f3cf8 = dVar25;
      dRam001f3d00 = dVar24;
      uStack_150 = dVar25;
      unnamed_function_5755(&puStack_78,&uStack_1e0);
      uStack_a8 = uStack_58;
      uStack_d4 = 1;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,0x13393e);
      _auStack_b8 = _auStack_68;
      uStack_58 = 0;
      puStack_d8 = &uStack_d0;
      uStack_1e8 = CONCAT44(1,puStack_d8);
      _auStack_68 = ZEXT816(0);
      unnamed_function_5756(&uStack_50,&uStack_1e8);
      uVar8 = CONCAT44(in_register_20000004,0x1f3cd0);
      unnamed_function_12909(0x1f3cd0,&uStack_24,&uStack_50);
      piVar17 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar18 = piStack_2c[1], piStack_2c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar18 = piStack_34[1], piStack_34[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar18 = piStack_ac[1], piStack_ac[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      uVar9 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar8);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar18 = piStack_5c[1], piStack_5c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      uVar9 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar8);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        }
      }
      iVar18 = 0xa0;
      do {
        piVar17 = *(int **)((int)auStack_180 + iVar18 + -4);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        piVar17 = *(int **)((int)&iStack_18c + iVar18);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        piVar17 = *(int **)((int)&iStack_194 + iVar18);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = iVar18 + -0x28;
      } while (iVar18 != 0);
      if ((int)uStack_1c < 0) {
        unnamed_function_14769(CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)));
      }
      uStack_1c = CONCAT13(5,(undefined3)uStack_1c);
      uStack_1f = 0;
      uStack_24 = SUB42(puRam0013c24a,0);
      uStack_22 = (undefined1)((uint)puRam0013c24a >> 0x10);
      uStack_21 = (undefined1)((uint)puRam0013c24a >> 0x18);
      uStack_20 = uRam0013c24e;
      _auStack_178 = ZEXT816(0x3ff0000000000000);
      auStack_180[0] = CONCAT31(auStack_180[0]._1_3_,2);
      piStack_168 = (int *)0x0;
      piStack_164 = (int *)0x0;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_158 = CONCAT31(uStack_158._1_3_,2);
      uStack_150._0_4_ = 0;
      uStack_150._4_4_ = 0;
      uStack_148 = 0;
      uStack_147 = 0;
      dStack_140 = 0.0;
      uStack_138 = 0;
      piStack_134 = (int *)0x0;
      uStack_120 = 0;
      uStack_128 = 0;
      piStack_124 = (int *)0x405f8000;
      uStack_130 = CONCAT31(uStack_130._1_3_,2);
      auStack_118 = ZEXT816(0);
      uStack_100 = 0x4026000000000000;
      uStack_108 = 2;
      auStack_f8 = ZEXT816(0);
      uStack_e8 = 0;
      iStack_18c = 4;
      puStack_190 = auStack_180;
      uStack_1f0 = CONCAT44(4,puStack_190);
      unnamed_function_5755(&puStack_78,&uStack_1f0);
      uStack_a8 = uStack_58;
      iStack_184 = 1;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,0x13393e);
      _auStack_b8 = _auStack_68;
      uStack_58 = 0;
      puStack_188 = &uStack_d0;
      uStack_1f8 = CONCAT44(1,puStack_188);
      _auStack_68 = ZEXT816(0);
      unnamed_function_5756(&uStack_50,&uStack_1f8);
      uVar8 = CONCAT44(uVar9,0x1f3cd0);
      unnamed_function_12909(0x1f3cd0,&uStack_24,&uStack_50);
      piVar17 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar18 = piStack_2c[1], piStack_2c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar18 = piStack_34[1], piStack_34[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar18 = piStack_ac[1], piStack_ac[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      uVar9 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar8);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar18 = piStack_5c[1], piStack_5c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      uVar9 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar8);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        }
      }
      iVar18 = 0xa0;
      do {
        piVar17 = *(int **)((int)auStack_180 + iVar18 + -4);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        piVar17 = *(int **)((int)&iStack_18c + iVar18);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        piVar17 = *(int **)((int)&iStack_194 + iVar18);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = iVar18 + -0x28;
      } while (iVar18 != 0);
      if ((int)uStack_1c < 0) {
        unnamed_function_14769(CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)));
      }
      uStack_1c = CONCAT13(5,(undefined3)uStack_1c);
      uStack_1f = 0;
      uStack_24 = (undefined2)uRam0013cd2b;
      uStack_22 = (undefined1)((uint)uRam0013cd2b >> 0x10);
      uStack_21 = (undefined1)((uint)uRam0013cd2b >> 0x18);
      uStack_20 = uRam0013cd2f;
      auStack_180[0] = CONCAT31(auStack_180[0]._1_3_,2);
      _auStack_178 = ZEXT816(0);
      piStack_168 = (int *)0x0;
      piStack_164 = (int *)0x0;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_148 = 0;
      uStack_147 = 0;
      uStack_150._0_4_ = 0;
      uStack_150._4_4_ = 0x402e0000;
      uStack_158 = CONCAT31(uStack_158._1_3_,2);
      dStack_140 = 0.0;
      uStack_138 = 0;
      piStack_134 = (int *)0x0;
      uStack_120 = 0;
      uStack_128 = 0;
      piStack_124 = (int *)0x40600000;
      uStack_130 = CONCAT31(uStack_130._1_3_,2);
      auStack_118 = ZEXT816(0);
      uStack_100 = 0x4018000000000000;
      uStack_108 = 2;
      auStack_f8 = ZEXT816(0);
      uStack_e8 = 0;
      uStack_19c = 4;
      puStack_1a0 = auStack_180;
      uStack_200 = CONCAT44(4,puStack_1a0);
      unnamed_function_5755(&puStack_78,&uStack_200);
      uStack_a8 = uStack_58;
      iStack_194 = 1;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,0x13393e);
      auStack_c8[4] = uStack_74;
      auStack_c8._0_4_ = puStack_78;
      auStack_c8[5] = uStack_73;
      auStack_c8._6_2_ = uStack_72;
      auStack_c8._8_4_ = uStack_70;
      auStack_c8._12_4_ = uStack_6c;
      _auStack_b8 = _auStack_68;
      uStack_58 = 0;
      puStack_198 = &uStack_d0;
      uStack_208 = CONCAT44(1,puStack_198);
      _auStack_68 = ZEXT816(0);
      unnamed_function_5756(&uStack_50,&uStack_208);
      uVar8 = CONCAT44(uVar9,0x1f3cd0);
      unnamed_function_12909(0x1f3cd0,&uStack_24,&uStack_50);
      piVar17 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar18 = piStack_2c[1], piStack_2c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar18 = piStack_34[1], piStack_34[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar18 = piStack_ac[1], piStack_ac[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      uVar9 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar8);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      piVar17 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar18 = piStack_5c[1], piStack_5c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
        }
      }
      uVar9 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar8);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        }
      }
      iVar18 = 0xa0;
      do {
        piVar17 = *(int **)((int)auStack_180 + iVar18 + -4);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        piVar17 = *(int **)((int)&iStack_18c + iVar18);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        piVar17 = *(int **)((int)&iStack_194 + iVar18);
        if ((piVar17 != (int *)0x0) && (iVar23 = piVar17[1], piVar17[1] = iVar23 + -1, iVar23 == 0))
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
          iVar23 = piVar17[2];
          if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          }
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = iVar18 + -0x28;
      } while (iVar18 != 0);
      if ((int)uStack_1c < 0) {
        unnamed_function_14769(CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)));
      }
    }
    if (bRam001f3cc0 == 1) {
      dVar24 = dVar16;
      dVar25 = unnamed_function_14700(dVar16,1900.0);
      dVar25 = dVar25 / 1900.0;
      if (0.7 <= dVar25) {
        dVar22 = 128.0;
        dStack_140 = 0.0;
      }
      else {
        dVar22 = 0.0;
        dVar20 = dVar25 / 0.7;
        if (1.0 <= dVar20) {
          dVar20 = 1.0;
        }
        if (dVar20 <= 0.0) {
          dVar20 = 0.0;
        }
        iVar18 = 0x18;
        dVar7 = 1.0;
        do {
          dVar21 = (dVar22 + dVar7) * 0.5;
          dVar27 = dVar21 * dVar21 * dVar21;
          dVar29 = (1.0 - dVar21) * 3.0;
          dVar28 = dVar21 * (1.0 - dVar21) * dVar29;
          dVar29 = dVar21 * dVar21 * dVar29;
          if (dVar20 <= dVar27 + dVar28 * 0.4 + dVar29 * 0.2) {
            dVar7 = dVar21;
            dVar21 = dVar22;
          }
          dVar22 = dVar21;
          iVar18 = iVar18 + -1;
        } while (iVar18 != 0);
        dVar20 = 0.0;
        dVar22 = (dVar27 + dVar28 * 0.0 + dVar29) * 174.0 + -46.0;
        if (dVar25 <= 0.22) {
          dVar25 = dVar25 / 0.22;
          if (1.0 <= dVar25) {
            dVar25 = 1.0;
          }
          if (dVar25 <= 0.0) {
            dVar25 = 0.0;
          }
          iVar18 = 0x18;
          dVar7 = 1.0;
          do {
            dVar21 = (dVar20 + dVar7) * 0.5;
            dStack_140 = dVar21 * dVar21 * dVar21;
            dVar28 = (1.0 - dVar21) * 3.0;
            dVar27 = dVar21 * (1.0 - dVar21) * dVar28;
            dVar28 = dVar21 * dVar21 * dVar28;
            if (dVar25 <= dStack_140 + dVar27 * 0.4 + dVar28 * 0.2) {
              dVar7 = dVar21;
              dVar21 = dVar20;
            }
            dVar20 = dVar21;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
          dStack_140 = dStack_140 + dVar27 * 0.0 + dVar28;
        }
        else {
          dVar25 = (dVar25 + -0.22) / 0.48;
          if (1.0 <= dVar25) {
            dVar25 = 1.0;
          }
          if (dVar25 <= 0.0) {
            dVar25 = 0.0;
          }
          iVar18 = 0x18;
          dVar7 = 1.0;
          do {
            dVar21 = (dVar20 + dVar7) * 0.5;
            dVar27 = dVar21 * dVar21 * dVar21;
            dVar29 = (1.0 - dVar21) * 3.0;
            dVar28 = dVar21 * (1.0 - dVar21) * dVar29;
            dVar29 = dVar21 * dVar21 * dVar29;
            if (dVar25 <= dVar27 + dVar28 * 0.4 + dVar29 * 0.2) {
              dVar7 = dVar21;
              dVar21 = dVar20;
            }
            dVar20 = dVar21;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
          dStack_140 = 1.0 - (dVar27 + dVar28 * 0.0 + dVar29);
        }
      }
      cStack_45 = '\x05';
      uStack_4b = 0;
      uStack_50 = uRam00138cfc;
      uStack_4c = uRam00138d00;
      piStack_168 = (int *)0x0;
      piStack_164 = (int *)0x0;
      dStack_170 = dVar22;
      auStack_178[0] = 2;
      auStack_180[0] = 0x12f07f;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_138 = 0;
      piStack_134 = (int *)0x0;
      uStack_148 = 2;
      uStack_150._0_4_ = 0x12e523;
      uStack_130 = 0;
      piStack_12c = (int *)0x0;
      uStack_128 = 0;
      piStack_124 = (int *)0x0;
      uStack_74 = 2;
      uStack_73 = 0;
      uStack_72 = 0;
      puStack_78 = auStack_180;
      uStack_210 = (ulonglong)CONCAT14(2,puStack_78);
      in_register_20000004 = (undefined4)((ulonglong)dVar24 >> 0x20);
      unnamed_function_5756(&uStack_d0,&uStack_210);
      unnamed_function_12909(0x1f3cd0,&uStack_50,&uStack_d0);
      piVar17 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar18 = piStack_ac[1], piStack_ac[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_c8._12_4_;
      if (((int *)auStack_c8._12_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_c8._12_4_ + 4), *(int *)(auStack_c8._12_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_c8._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._12_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = *(int *)(uVar9 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar9 + 8) = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar18 = piStack_124[1], piStack_124[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_124);
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar18 = piStack_12c[1], piStack_12c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_12c);
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_134);
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar18 = piStack_154[1], piStack_154[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_154);
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar18 = piStack_15c[1], piStack_15c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_15c);
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar18 = piStack_164[1], piStack_164[1] = iVar18 + -1, iVar18 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_164);
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      if (cStack_45 < '\0') {
        unnamed_function_14769(uStack_50);
      }
    }
  }
  if (dVar16 - dRam001f3c98 < 130.0) goto code_r0x80b64e87;
  iVar18 = 0;
  if (iRam001f541c != 0) {
    iVar18 = *(int *)(iRam001f541c + 0x114);
  }
  dRam001f3c98 = dVar16;
  if ((iVar10 == 0) || (0 < iRam001f3a84)) {
    if (cRam001f3d10 == '\0') {
      unnamed_function_10975();
      unnamed_function_14685(0x2db6);
      cRam001f3d10 = '\x01';
    }
    if (((bRam001f3cc0 != 0) || (auRam001f3ca0._8_8_ != 0.0)) || (auRam001f3cb0._0_8_ != 0.0)) {
      unnamed_function_10977(0);
      uVar3 = uRam001f3cc4;
      auRam001f3cb0 = ZEXT816(0);
      auRam001f3ca0 = ZEXT816(0);
      if ((int)uRam001f3ccc < 0) {
        uRam001f3cc4 = uRam001f3cc4 & 0xffffffff;
        uVar4 = uRam001f3cc4;
        uRam001f3cc4._0_4_ = (undefined1 *)uVar3;
        puVar19 = (undefined1 *)uRam001f3cc4;
        uRam001f3cc4 = uVar4;
      }
      else {
        uRam001f3ccc = uRam001f3ccc & 0xffffff;
        puVar19 = (undefined1 *)0x1f3cc4;
      }
      *puVar19 = 0;
    }
    goto code_r0x80b64e87;
  }
  if (iVar18 == 0) {
    uStack_1a4 = 0x28;
    uStack_1a8 = 0x1175f7;
    uStack_218 = 0x28001175f7;
    unnamed_function_7018(&uStack_50,&uStack_218,0);
  }
  else {
    unnamed_function_3675(&uStack_50,iVar18);
  }
  uStack_1ac = 5;
  uStack_1b0 = 0x13c3f0;
  uStack_220 = 0x50013c3f0;
  pcVar11 = (char *)unnamed_function_7014(&uStack_50,&uStack_220);
  uStack_1b4 = 5;
  uStack_1b8 = 0x13d596;
  uStack_228 = 0x50013d596;
  dVar24 = *(double *)(pcVar11 + 8);
  if (1 < (byte)(*pcVar11 - 1U)) {
    dVar24 = 0.0;
  }
  pcVar11 = (char *)unnamed_function_7014(&uStack_50,&uStack_228);
  if (((byte)(*pcVar11 - 1U) < 2) && (0 < (int)(longlong)*(double *)(pcVar11 + 8))) {
    dVar25 = dVar16;
    if (auRam001f3cb0._8_8_ == 0.0) goto code_r0x80b64543;
  }
  else {
    dVar25 = 0.0;
    if (bRam001f3cc0 == 0) {
code_r0x80b64543:
      auRam001f3cb0._8_8_ = dVar25;
    }
  }
  if ((0.0 < dVar24) && ((bRam001f3cc0 & 1) == 0)) {
    if ((auRam001f3cb0._8_8_ != 0.0) && (700.0 <= dVar16 - auRam001f3cb0._8_8_))
    goto code_r0x80b645a9;
  }
  else if (0.0 < dVar24) {
code_r0x80b645a9:
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auRam001f3cb0._8_8_;
    auRam001f3cb0 = auVar2 << 0x40;
    dVar16 = 0.0;
    dVar25 = auRam001f3ca0._0_8_;
    if (auRam001f3ca0._0_8_ == 0.0) {
      if (cRam001f3d10 == '\0') {
        unnamed_function_10975();
        unnamed_function_14685(0x2db6);
        cRam001f3d10 = '\x01';
      }
      uRam001f3d08 = 1;
      in_register_20000004 = 0;
      unnamed_function_10979(0.0);
      dVar25 = auRam001f3ca0._0_8_;
    }
    if (dVar25 < dVar24) {
      auRam001f3ca0._0_8_ = dVar24;
      dVar25 = dVar24;
    }
    if (0.0 < dVar25) {
      dVar16 = ((dVar25 - dVar24) / dVar25) * 100.0;
    }
    dVar24 = 100.0 / dVar25;
    if (0.0 >= dVar25) {
      dVar24 = 0.0;
    }
    dVar24 = dVar24 * 0.85 + dVar16;
    if (97.0 <= dVar24) {
      dVar24 = 97.0;
    }
    if (dVar24 <= dVar16) {
      dVar16 = dVar24;
    }
    if (dVar16 <= 6.0) {
      dVar16 = 6.0;
    }
    dVar25 = auRam001f3ca0._8_8_;
    if (auRam001f3ca0._8_8_ < dVar16) {
      auRam001f3ca0._8_8_ = dVar16;
      dVar25 = dVar16;
    }
    if (dVar25 < dVar24) {
      dVar25 = (dVar24 - dVar25) * 0.05 + dVar25;
      if (dVar24 <= dVar25) {
        dVar25 = dVar24;
      }
      auRam001f3ca0._8_8_ = dVar25;
    }
    uStack_1bc = 5;
    uStack_1c0 = 0x1353f6;
    uStack_230 = 0x5001353f6;
    uVar9 = 0x1463e2;
    uVar12 = unnamed_function_7014(&uStack_50,&uStack_230);
    iVar10 = unnamed_function_7010(uVar12);
    if (iVar10 == 0) {
      uStack_1c4 = 4;
      uStack_1c8 = 0x12e19a;
      uStack_238 = 0x40012e19a;
      uVar9 = 0x12e69d;
      uVar12 = unnamed_function_7014(&uStack_50,&uStack_238);
      iVar10 = unnamed_function_7010(uVar12);
      if (iVar10 == 0) {
        uVar9 = 0x138693;
      }
    }
    uVar13 = unnamed_function_14745(uVar9);
    if (0x7fffffee < uVar13) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar13 < 0xb) {
      uStack_1c = CONCAT13((char)uVar13,(undefined3)uStack_1c);
      puVar14 = &uStack_24;
    }
    else {
      puVar14 = (undefined2 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
      uStack_1c = (uVar13 & 0x7ffffff0) + 0x80000010;
      uStack_1f = (undefined1)(uVar13 >> 8);
      uStack_1e = (undefined2)(uVar13 >> 0x10);
      uStack_24 = SUB42(puVar14,0);
      uStack_22 = (undefined1)((uint)puVar14 >> 0x10);
      uStack_21 = (undefined1)((uint)puVar14 >> 0x18);
      uStack_20 = (char)uVar13;
    }
    if (uVar13 != 0) {
      memory_copy(0,0,uVar13,uVar9,puVar14);
    }
    *(undefined1 *)((int)puVar14 + uVar13) = 0;
    if (cRam001f3d10 == '\0') {
      unnamed_function_10975();
      unnamed_function_14685(0x2db6);
      cRam001f3d10 = '\x01';
    }
    iVar10 = CONCAT22(uStack_1e,CONCAT11(uStack_1f,uStack_20));
    cVar6 = uStack_1c._3_1_;
    iVar23 = (int)uStack_1c._3_1_;
    iVar18 = iVar10;
    if (-1 < iVar23) {
      iVar18 = iVar23;
    }
    iVar26 = (int)uRam001f3ccc._3_1_;
    iVar15 = uRam001f3cc4._4_4_;
    if (-1 < iVar26) {
      iVar15 = iVar26;
    }
    if (iVar18 == iVar15) {
      puVar14 = (undefined2 *)CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24));
      if (-1 < iVar23) {
        puVar14 = &uStack_24;
      }
      uVar9 = 0x1f3cc4;
      if (iVar26 < 0) {
        uVar9 = (undefined1 *)uRam001f3cc4;
      }
      iVar15 = unnamed_function_14743(puVar14,uVar9,iVar18);
      if (iVar15 != 0) goto code_r0x80b64866;
    }
    else {
code_r0x80b64866:
      if (iVar26 < 0) {
        puVar14 = (undefined2 *)CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24));
        if (-1 < iVar23) {
          puVar14 = &uStack_24;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1f3cc4,puVar14,iVar18);
      }
      else if (iVar23 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1f3cc4,CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)),iVar10);
      }
      else {
        uRam001f3ccc = uStack_1c;
        uRam001f3cc4 = CONCAT26(uStack_1e,
                                CONCAT15(uStack_1f,
                                         CONCAT14(uStack_20,
                                                  CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)))
                                        ));
      }
      unnamed_function_10978();
      uStack_70 = CONCAT13(5,(undefined3)uStack_70);
      uStack_73 = 0;
      puStack_78 = puRam0013c24a;
      uStack_74 = uRam0013c24e;
      auStack_180[0] = 0x130738;
      if ((int)uStack_1c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_d0,CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)),
                   CONCAT22(uStack_1e,CONCAT11(uStack_1f,uStack_20)));
      }
      else {
        auStack_c8._0_4_ = uStack_1c;
        uStack_d0 = CONCAT26(uStack_1e,
                             CONCAT15(uStack_1f,
                                      CONCAT14(uStack_20,
                                               CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)))));
      }
      dStack_170 = 0.0;
      auStack_178._1_7_ = auStack_178._1_7_;
      auStack_178[0] = 3;
      piStack_164 = (int *)export::_Znwm(0x18);
      *piStack_164 = 0x174328;
      piStack_164[1] = 0;
      piStack_164[2] = 0;
      piStack_164[5] = auStack_c8._0_4_;
      *(undefined8 *)(piStack_164 + 3) = uStack_d0;
      uStack_14 = 1;
      uStack_160 = 0;
      piStack_15c = (int *)0x0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      piStack_168 = piStack_164 + 3;
      puStack_18 = auStack_180;
      uStack_240 = CONCAT44(1,puStack_18);
      unnamed_function_5756(&uStack_d0,&uStack_240);
      unnamed_function_12909(0x1f3cd0,&puStack_78,&uStack_d0);
      piVar17 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar17[2];
        if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_c8._12_4_;
      if (((int *)auStack_c8._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_c8._12_4_ + 4), *(int *)(auStack_c8._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_c8._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._12_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar10 = piStack_154[1], piStack_154[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_154);
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar17[2];
        if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar10 = piStack_15c[1], piStack_15c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_15c);
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar17[2];
        if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar17 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar10 = piStack_164[1], piStack_164[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_164));
        iVar10 = piVar17[2];
        if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
      if (uStack_70 < 0) {
        unnamed_function_14769(puStack_78);
      }
      cVar6 = uStack_1c._3_1_;
    }
    if (cVar6 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_21,CONCAT12(uStack_22,uStack_24)));
    }
    unnamed_function_10977(1);
    dVar16 = auRam001f3ca0._8_8_;
    unnamed_function_10979(auRam001f3ca0._8_8_);
    in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
  }
  else if ((bRam001f3cc0 & 1) == 0) {
    auRam001f3cb0._8_8_ = 0.0;
    auRam001f3ca0 = ZEXT816(0);
  }
  else if (auRam001f3cb0._0_8_ == 0.0) {
    auRam001f3ca0._8_8_ = 100.0;
    auRam001f3cb0._0_8_ = dVar16;
    in_register_20000004 = 0x40590000;
    unnamed_function_10979(100.0);
  }
  else if (460.0 <= dVar16 - auRam001f3cb0._0_8_) {
    if (cRam001f3d10 == '\0') {
      unnamed_function_10975();
      unnamed_function_14685(0x2db6);
      cRam001f3d10 = '\x01';
    }
    if (((bRam001f3cc0 != 0) || (auRam001f3ca0._8_8_ != 0.0)) || (auRam001f3cb0._0_8_ != 0.0)) {
      unnamed_function_10977(0);
      uVar3 = uRam001f3cc4;
      auRam001f3cb0 = ZEXT816(0);
      auRam001f3ca0 = ZEXT816(0);
      if ((int)uRam001f3ccc < 0) {
        uRam001f3cc4 = uRam001f3cc4 & 0xffffffff;
        uVar4 = uRam001f3cc4;
        uRam001f3cc4._0_4_ = (undefined1 *)uVar3;
        puVar19 = (undefined1 *)uRam001f3cc4;
        uRam001f3cc4 = uVar4;
      }
      else {
        uRam001f3ccc = uRam001f3ccc & 0xffffff;
        puVar19 = (undefined1 *)0x1f3cc4;
      }
      *puVar19 = 0;
    }
  }
  if ((piStack_2c != (int *)0x0) &&
     (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piStack_2c[2];
    if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piStack_34[2];
    if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) &&
     (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_3c));
    iVar10 = piStack_3c[2];
    if ((iVar10 == 0) || (piStack_3c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
code_r0x80b64e87:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10981_ui_streambar_hide   WASM index 10981  Address 0x80b64ed6 */

void unnamed_function_10981(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 *puVar1;
  
  if (cRam001f3d10 == '\0') {
    unnamed_function_10975();
    unnamed_function_14685(0x2db6);
    cRam001f3d10 = '\x01';
  }
  if (((cRam001f3cc0 != '\0') || (auRam001f3ca0._8_8_ != 0.0)) || (auRam001f3cb0._0_8_ != 0.0)) {
    unnamed_function_10977(0);
    auRam001f3cb0 = ZEXT816(0);
    auRam001f3ca0 = ZEXT816(0);
    if (cRam001f3ccf < '\0') {
      uRam001f3cc8 = 0;
      puVar1 = puRam001f3cc4;
    }
    else {
      cRam001f3ccf = '\0';
      puVar1 = (undefined1 *)0x1f3cc4;
    }
    *puVar1 = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10982   WASM index 10982  Address 0x80b64fdb */

void unnamed_function_10982(int param1,double param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar4 = 0.0;
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  dVar6 = *(double *)(param1 + 0x20);
  if (dVar6 <= param2) {
    param2 = dVar6;
  }
  *(double *)(param1 + 0x18) = param2;
  dVar2 = *(double *)(param1 + 0x28);
  dVar3 = dVar2 + -24.0;
  dVar5 = dVar3;
  if (0.0 < dVar6) {
    dVar4 = param2 / dVar6;
    if (dVar6 <= 0.0) {
      dVar4 = 0.0;
    }
    dVar5 = (dVar2 * (dVar3 + -12.0)) / (dVar6 + dVar2) + 12.0;
  }
  iVar1 = *(int *)(param1 + 0x10);
  *(double *)(iVar1 + 0x30) = dVar5;
  dVar3 = dVar3 - dVar5;
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  *(double *)(iVar1 + 0x20) = dVar3 * dVar4 + 12.0;
  iVar1 = *(int *)(param1 + 0x14);
  dVar5 = dVar5 + -4.0;
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  *(double *)(iVar1 + 0x30) = dVar5;
  *(undefined8 *)(iVar1 + 0x28) = 0x402a000000000000;
  *(undefined8 *)(iVar1 + 0x20) = 0x4000000000000000;
  *(undefined8 *)(iVar1 + 0x18) = 0x4000000000000000;
  uRam001f2fd8 = 0;
  if (*(char *)(*(int *)(param1 + 0x3c) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x38) * 4))(param1 + 0x30,param2);
  }
  return;
}



/* F10983   WASM index 10983  Address 0x80b65132 */

void unnamed_function_10983(int *param1,double param2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar4 = 0.0;
  dVar9 = *(double *)(param1 + 10);
  dVar5 = param2 - dVar9;
  bVar1 = 0.0 < dVar5;
  dVar6 = dVar5;
  if (!bVar1) {
    dVar6 = 0.0;
  }
  *(double *)(param1 + 8) = dVar6;
  *(byte *)(*param1 + 0x90) = bVar1 & (*(byte *)(param1 + 0x1a) ^ 1);
  dVar7 = *(double *)(param1 + 6);
  if (dVar7 <= 0.0) {
    dVar7 = 0.0;
  }
  if (dVar6 <= dVar7) {
    dVar7 = dVar6;
  }
  *(double *)(param1 + 6) = dVar7;
  dVar3 = dVar9 + -24.0;
  dVar8 = dVar3;
  if (0.0 < dVar6) {
    dVar4 = dVar7 / dVar5;
    if (!bVar1) {
      dVar4 = 0.0;
    }
    dVar8 = (dVar9 * (dVar3 + -12.0)) / (dVar9 + dVar6) + 12.0;
  }
  iVar2 = param1[4];
  *(double *)(iVar2 + 0x30) = dVar8;
  dVar3 = dVar3 - dVar8;
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  *(double *)(iVar2 + 0x20) = dVar3 * dVar4 + 12.0;
  iVar2 = param1[5];
  dVar8 = dVar8 + -4.0;
  if (dVar8 <= 0.0) {
    dVar8 = 0.0;
  }
  *(double *)(iVar2 + 0x30) = dVar8;
  *(undefined8 *)(iVar2 + 0x28) = 0x402a000000000000;
  *(undefined8 *)(iVar2 + 0x20) = 0x4000000000000000;
  *(undefined8 *)(iVar2 + 0x18) = 0x4000000000000000;
  uRam001f2fd8 = 0;
  if (*(char *)(param1[0xf] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)param1[0xe] * 4))(param1 + 0xc,dVar7);
  }
  return;
}



/* F10984   WASM index 10984  Address 0x80b652b9 */

void unnamed_function_10984(int *param1,double *param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar7 = 0.0;
  dVar2 = param2[2];
  dVar3 = *param2;
  dVar4 = param2[1];
  iVar1 = *param1;
  *(double *)(iVar1 + 0x30) = param2[3];
  *(undefined8 *)(iVar1 + 0x28) = 0x4031000000000000;
  *(double *)(iVar1 + 0x20) = dVar4;
  *(double *)(iVar1 + 0x18) = dVar3 + dVar2 + -17.0;
  dVar2 = param2[3];
  *(double *)(param1 + 10) = dVar2;
  iVar1 = param1[1];
  *(undefined8 *)(iVar1 + 0x28) = 0x4032000000000000;
  *(undefined8 *)(iVar1 + 0x20) = 0x4028000000000000;
  *(undefined8 *)(iVar1 + 0x18) = 0;
  dVar2 = dVar2 + -24.0;
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  *(double *)(iVar1 + 0x30) = dVar2;
  dVar2 = param2[3];
  iVar1 = param1[3];
  *(undefined8 *)(iVar1 + 0x18) = 0;
  *(undefined8 *)(iVar1 + 0x28) = 0x4031000000000000;
  *(undefined8 *)(iVar1 + 0x30) = 0x4028000000000000;
  *(double *)(iVar1 + 0x20) = dVar2 + -12.0;
  dVar2 = *(double *)(param1 + 6);
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  dVar3 = *(double *)(param1 + 8);
  if (dVar3 <= dVar2) {
    dVar2 = dVar3;
  }
  *(double *)(param1 + 6) = dVar2;
  dVar5 = *(double *)(param1 + 10);
  dVar6 = dVar5 + -24.0;
  dVar4 = dVar6;
  if (0.0 < dVar3) {
    dVar7 = dVar2 / dVar3;
    if (dVar3 <= 0.0) {
      dVar7 = 0.0;
    }
    dVar4 = (dVar5 * (dVar6 + -12.0)) / (dVar3 + dVar5) + 12.0;
  }
  iVar1 = param1[4];
  *(double *)(iVar1 + 0x30) = dVar4;
  dVar6 = dVar6 - dVar4;
  if (dVar6 <= 0.0) {
    dVar6 = 0.0;
  }
  *(double *)(iVar1 + 0x20) = dVar6 * dVar7 + 12.0;
  iVar1 = param1[5];
  dVar4 = dVar4 + -4.0;
  if (dVar4 <= 0.0) {
    dVar4 = 0.0;
  }
  *(double *)(iVar1 + 0x30) = dVar4;
  *(undefined8 *)(iVar1 + 0x28) = 0x402a000000000000;
  *(undefined8 *)(iVar1 + 0x20) = 0x4000000000000000;
  *(undefined8 *)(iVar1 + 0x18) = 0x4000000000000000;
  uRam001f2fd8 = 0;
  if (*(char *)(param1[0xf] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)param1[0xe] * 4))(param1 + 0xc,dVar2);
  }
  return;
}



/* F10985   WASM index 10985  Address 0x80b65508 */

void unnamed_function_10985(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3d14;
  unnamed_function_10993(&uStack_4,uRam001f3d18);
  return;
}



/* F10986   WASM index 10986  Address 0x80b6553c */

undefined4 *
unnamed_function_10986(undefined4 param1,int *param2,undefined4 param3,undefined1 (*param4) [16])

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *****pppppuVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined8 *puStack_4c;
  longlong lStack_48;
  undefined8 *puStack_40;
  longlong lStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined8 ****ppppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar3 = unnamed_function_10541(0,param2);
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_1c = SUB168(ZEXT816(0),4);
  piStack_14 = (int *)0x0;
  ppppuStack_28 = (undefined8 ****)CONCAT31(ppppuStack_28._1_3_,5);
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(iVar3 + 0x2c0,&ppppuStack_28);
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_11196(iVar3);
  *(undefined1 *)(iVar3 + 0x2aa) = 1;
  *(undefined1 *)(iVar3 + 0x2a8) = 1;
  puVar4 = (undefined4 *)export::_Znwm(0x78);
  *puVar4 = 0x1ce00c;
  *(undefined1 (*) [16])(puVar4 + 2) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 10) = ZEXT816(0);
  puVar4[0x11] = 0x1743cc;
  puVar4[0x10] = 0x12a;
  *(undefined1 (*) [16])(puVar4 + 0x12) = ZEXT816(0);
  *(undefined4 *)((int)puVar4 + 0x57) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x18) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x1c) = 0;
  if (cRam001f3d20 == '\0') {
    piRam001f3d14 = (int *)0x1f3d18;
    uRam001f3d18 = 0;
    unnamed_function_14685(0x2db9);
    cRam001f3d20 = '\x01';
  }
  puVar12 = puVar4 + 2;
  puVar9 = (undefined4 *)uRam001f3d18;
  if ((undefined4 *)uRam001f3d18 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x1f3d18;
    puVar2 = (undefined4 *)0x1f3d18;
  }
  else {
    do {
      while (puVar1 = puVar9, puVar12 < (undefined4 *)puVar1[4]) {
        puVar2 = puVar1;
        puVar9 = (undefined4 *)*puVar1;
        if ((undefined4 *)*puVar1 == (undefined4 *)0x0) goto code_r0x80b65819;
      }
      if (puVar12 <= (undefined4 *)puVar1[4]) goto code_r0x80b65875;
      puVar9 = (undefined4 *)puVar1[1];
    } while ((undefined4 *)puVar1[1] != (undefined4 *)0x0);
    puVar2 = puVar1 + 1;
  }
code_r0x80b65819:
  puVar11 = (undefined8 *)export::_Znwm(0x14);
  *puVar11 = 0;
  *puVar2 = puVar11;
  *(undefined4 **)(puVar11 + 2) = puVar12;
  *(undefined4 **)(puVar11 + 1) = puVar1;
  piVar6 = (int *)*piRam001f3d14;
  if ((int *)*piRam001f3d14 == (int *)0x0) {
    piVar6 = piRam001f3d14;
  }
  piRam001f3d14 = piVar6;
  unnamed_function_395((undefined4 *)uRam001f3d18,puVar11);
  uRam001f3d18 = CONCAT44(uRam001f3d18._4_4_ + 1,(undefined4 *)uRam001f3d18);
code_r0x80b65875:
  piVar6 = *(int **)(iVar3 + 800);
  *(undefined4 **)(iVar3 + 800) = puVar4;
  if (piVar6 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 4) * 4))(piVar6);
  }
  iVar3 = unnamed_function_10542(param1,iVar3);
  puVar4[2] = iVar3;
  puVar4[0x10] = 0;
  iVar7 = puVar4[0x11];
  puVar4[0x11] = 0x1743cc;
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puVar4[0xe]);
  }
  auVar14 = *param4;
  *(undefined4 *)(*param4 + 8) = 0;
  *(undefined4 *)(*param4 + 0xc) = 0x1743cc;
  *(undefined1 (*) [16])(puVar4 + 0xe) = auVar14;
  iVar15 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = param2[1];
  if (-1 < iVar15) {
    iVar7 = iVar15;
  }
  uVar8 = iVar7 + 6;
  if (uVar8 < 0x7fffffef) {
    piVar6 = (int *)*param2;
    if (uVar8 < 0xb) {
      uStack_20 = CONCAT13((char)uVar8,(undefined3)uStack_20);
      pppppuVar5 = &ppppuStack_28;
    }
    else {
      pppppuVar5 = (undefined8 *****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_20 = (uVar8 & 0x7ffffff0) + 0x80000010;
      ppppuStack_28 = (undefined8 ****)pppppuVar5;
      uStack_24 = uVar8;
    }
    if (iVar7 != 0) {
      if (-1 < iVar15) {
        piVar6 = param2;
      }
      memory_copy(0,0,iVar7,piVar6,pppppuVar5);
    }
    puVar9 = (undefined4 *)((int)pppppuVar5 + iVar7);
    *(undefined1 *)((int)puVar9 + 6) = 0;
    *(undefined2 *)(puVar9 + 1) = uRam0013cd2e;
    *puVar9 = uRam0013cd2a;
    iVar7 = unnamed_function_10987(iVar3,&ppppuStack_28,2);
    puVar4[3] = iVar7;
    if (uStack_20 < 0) {
      unnamed_function_14769(ppppuStack_28);
      iVar7 = puVar4[3];
    }
    *(undefined1 *)(iVar7 + 0x359) = 1;
    iVar15 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = param2[1];
    if (-1 < iVar15) {
      iVar7 = iVar15;
    }
    uVar8 = iVar7 + 3;
    if (uVar8 < 0x7fffffef) {
      piVar6 = (int *)*param2;
      if (uVar8 < 0xb) {
        uStack_20 = CONCAT13((char)uVar8,(undefined3)uStack_20);
        pppppuVar5 = &ppppuStack_28;
      }
      else {
        pppppuVar5 = (undefined8 *****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_20 = (uVar8 & 0x7ffffff0) + 0x80000010;
        ppppuStack_28 = (undefined8 ****)pppppuVar5;
        uStack_24 = uVar8;
      }
      if (iVar7 != 0) {
        if (-1 < iVar15) {
          piVar6 = param2;
        }
        memory_copy(0,0,iVar7,piVar6,pppppuVar5);
      }
      puVar10 = (undefined2 *)((int)pppppuVar5 + iVar7);
      *(undefined1 *)((int)puVar10 + 3) = 0;
      *(undefined1 *)(puVar10 + 1) = uRam00138688;
      *puVar10 = uRam00138686;
      iVar7 = unnamed_function_10987(iVar3,&ppppuStack_28,2);
      puVar4[4] = iVar7;
      if (uStack_20 < 0) {
        unnamed_function_14769(ppppuStack_28);
        iVar7 = puVar4[4];
      }
      *(undefined1 *)(iVar7 + 0x359) = 1;
      *(undefined1 (*) [16])(iVar7 + 0x18) = ZEXT816(0);
      *(undefined8 *)(iVar7 + 0x30) = 0x4028000000000000;
      *(undefined8 *)(iVar7 + 0x28) = 0x4031000000000000;
      iVar15 = (int)*(char *)((int)param2 + 0xb);
      iVar7 = param2[1];
      if (-1 < iVar15) {
        iVar7 = iVar15;
      }
      uVar8 = iVar7 + 5;
      if (uVar8 < 0x7fffffef) {
        piVar6 = (int *)*param2;
        if (uVar8 < 0xb) {
          uStack_20 = CONCAT13((char)uVar8,(undefined3)uStack_20);
          pppppuVar5 = &ppppuStack_28;
        }
        else {
          pppppuVar5 = (undefined8 *****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
          uStack_20 = (uVar8 & 0x7ffffff0) + 0x80000010;
          ppppuStack_28 = (undefined8 ****)pppppuVar5;
          uStack_24 = uVar8;
        }
        if (iVar7 != 0) {
          if (-1 < iVar15) {
            piVar6 = param2;
          }
          memory_copy(0,0,iVar7,piVar6,pppppuVar5);
        }
        puVar9 = (undefined4 *)((int)pppppuVar5 + iVar7);
        *(undefined1 *)((int)puVar9 + 5) = 0;
        *(undefined1 *)(puVar9 + 1) = uRam00139636;
        *puVar9 = uRam00139632;
        iVar7 = unnamed_function_10987(iVar3,&ppppuStack_28,2);
        puVar4[5] = iVar7;
        if (uStack_20 < 0) {
          unnamed_function_14769(ppppuStack_28);
          iVar7 = puVar4[5];
        }
        *(undefined1 *)(iVar7 + 0x359) = 1;
        iVar15 = (int)*(char *)((int)param2 + 0xb);
        iVar7 = param2[1];
        if (-1 < iVar15) {
          iVar7 = iVar15;
        }
        uVar8 = iVar7 + 6;
        if (uVar8 < 0x7fffffef) {
          piVar6 = (int *)*param2;
          if (uVar8 < 0xb) {
            uStack_20 = CONCAT13((char)uVar8,(undefined3)uStack_20);
            pppppuVar5 = &ppppuStack_28;
          }
          else {
            pppppuVar5 = (undefined8 *****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
            uStack_20 = (uVar8 & 0x7ffffff0) + 0x80000010;
            ppppuStack_28 = (undefined8 ****)pppppuVar5;
            uStack_24 = uVar8;
          }
          if (iVar7 != 0) {
            if (-1 < iVar15) {
              piVar6 = param2;
            }
            memory_copy(0,0,iVar7,piVar6,pppppuVar5);
          }
          puVar9 = (undefined4 *)((int)pppppuVar5 + iVar7);
          *(undefined1 *)((int)puVar9 + 6) = 0;
          *(undefined2 *)(puVar9 + 1) = uRam00148033;
          *puVar9 = uRam0014802f;
          iVar7 = unnamed_function_10987(iVar3,&ppppuStack_28,0);
          puVar4[6] = iVar7;
          if (uStack_20 < 0) {
            unnamed_function_14769(ppppuStack_28);
            iVar7 = puVar4[6];
          }
          *(undefined1 (*) [16])(iVar7 + 0x28) = ZEXT816(0x4031000000000000);
          *(undefined1 (*) [16])(iVar7 + 0x18) = ZEXT816(0x4028000000000000) << 0x40;
          iVar16 = (int)*(char *)((int)param2 + 0xb);
          iVar15 = param2[1];
          if (-1 < iVar16) {
            iVar15 = iVar16;
          }
          uVar8 = iVar15 + 9;
          if (uVar8 < 0x7fffffef) {
            piVar6 = (int *)*param2;
            if (uVar8 < 0xb) {
              uStack_20 = CONCAT13((char)uVar8,(undefined3)uStack_20);
              pppppuVar5 = &ppppuStack_28;
            }
            else {
              pppppuVar5 = (undefined8 *****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
              uStack_20 = (uVar8 & 0x7ffffff0) + 0x80000010;
              ppppuStack_28 = (undefined8 ****)pppppuVar5;
              uStack_24 = uVar8;
            }
            if (iVar15 != 0) {
              if (-1 < iVar16) {
                piVar6 = param2;
              }
              memory_copy(0,0,iVar15,piVar6,pppppuVar5);
            }
            puVar11 = (undefined8 *)((int)pppppuVar5 + iVar15);
            *(undefined1 *)((int)puVar11 + 9) = 0;
            *(undefined1 *)(puVar11 + 1) = uRam001313db;
            *puVar11 = uRam001313d3;
            iVar7 = unnamed_function_10987(iVar7,&ppppuStack_28,2);
            puVar4[7] = iVar7;
            if (uStack_20 < 0) {
              unnamed_function_14769(ppppuStack_28);
              iVar7 = puVar4[7];
            }
            *(undefined1 *)(iVar7 + 0x359) = 1;
            iVar7 = puVar4[4];
            *(undefined1 *)(iVar7 + 0x2aa) = 1;
            *(undefined1 *)(iVar7 + 0x2a8) = 1;
            iVar15 = puVar4[6];
            iVar16 = puVar4[5];
            if (*(char *)(iVar7 + 699) < '\0') {
              *(undefined4 *)(iVar7 + 0x2b4) = 7;
              puVar9 = *(undefined4 **)(iVar7 + 0x2b0);
            }
            else {
              *(undefined1 *)(iVar7 + 699) = 7;
              puVar9 = (undefined4 *)(iVar7 + 0x2b0);
            }
            *(undefined1 *)((int)puVar9 + 7) = 0;
            *(uint *)((int)puVar9 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
            *puVar9 = uRam00137b79;
            *(undefined1 *)(iVar16 + 0x2aa) = 1;
            *(undefined1 *)(iVar16 + 0x2a8) = 1;
            puVar9 = puVar4 + 2;
            if (*(char *)(iVar16 + 699) < '\0') {
              *(undefined4 *)(iVar16 + 0x2b4) = 7;
              puVar12 = *(undefined4 **)(iVar16 + 0x2b0);
            }
            else {
              *(undefined1 *)(iVar16 + 699) = 7;
              puVar12 = (undefined4 *)(iVar16 + 0x2b0);
            }
            *(undefined1 *)((int)puVar12 + 7) = 0;
            *(uint *)((int)puVar12 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
            *puVar12 = uRam00137b79;
            *(undefined1 *)(iVar15 + 0x2aa) = 1;
            *(undefined1 *)(iVar15 + 0x2a8) = 1;
            if (*(char *)(iVar15 + 699) < '\0') {
              *(undefined4 *)(iVar15 + 0x2b4) = 7;
              puVar12 = *(undefined4 **)(iVar15 + 0x2b0);
            }
            else {
              *(undefined1 *)(iVar15 + 699) = 7;
              puVar12 = (undefined4 *)(iVar15 + 0x2b0);
            }
            *(undefined1 *)((int)puVar12 + 7) = 0;
            *(uint *)((int)puVar12 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
            *puVar12 = uRam00137b79;
            iVar7 = puVar4[4];
            *(undefined4 *)(iVar7 + 0x318) = 0x2dba;
            uVar13 = *(undefined4 *)(iVar7 + 0x310);
            *(undefined4 **)(iVar7 + 0x310) = puVar9;
            iVar15 = *(int *)(iVar7 + 0x31c);
            *(undefined4 *)(iVar7 + 0x31c) = 0x1ce030;
            uVar8 = *(uint *)(iVar15 + 4);
            if (uVar8 != 0) {
              (**(code **)((ulonglong)uVar8 * 4))(uVar13);
            }
            iVar7 = puVar4[5];
            *(undefined4 *)(iVar7 + 0x318) = 0x2dbb;
            uVar13 = *(undefined4 *)(iVar7 + 0x310);
            *(undefined4 **)(iVar7 + 0x310) = puVar9;
            iVar15 = *(int *)(iVar7 + 0x31c);
            *(undefined4 *)(iVar7 + 0x31c) = 0x1ce040;
            uVar8 = *(uint *)(iVar15 + 4);
            if (uVar8 != 0) {
              (**(code **)((ulonglong)uVar8 * 4))(uVar13);
            }
            iVar7 = puVar4[6];
            *(undefined4 *)(iVar7 + 0x318) = 0x2dbc;
            uVar13 = *(undefined4 *)(iVar7 + 0x310);
            *(undefined4 **)(iVar7 + 0x310) = puVar9;
            iVar15 = *(int *)(iVar7 + 0x31c);
            *(undefined4 *)(iVar7 + 0x31c) = 0x1ce050;
            uVar8 = *(uint *)(iVar15 + 4);
            if (uVar8 != 0) {
              (**(code **)((ulonglong)uVar8 * 4))(uVar13);
            }
            *(undefined4 *)(iVar3 + 0x318) = 0x2dbd;
            uVar13 = *(undefined4 *)(iVar3 + 0x310);
            *(undefined4 **)(iVar3 + 0x310) = puVar9;
            iVar7 = *(int *)(iVar3 + 0x31c);
            *(undefined4 *)(iVar3 + 0x31c) = 0x1ce060;
            uVar8 = *(uint *)(iVar7 + 4);
            if (uVar8 != 0) {
              (**(code **)((ulonglong)uVar8 * 4))(uVar13);
            }
            unnamed_function_10984(puVar9,param3);
            ppppuStack_28 = (undefined8 ****)export::_Znwm(0x20);
            *(undefined1 *)((int)ppppuStack_28 + 0x1a) = 0;
            *(undefined8 *)ppppuStack_28 = uRam0013e450;
            *(undefined1 (*) [16])(ppppuStack_28 + 2) = auRam0013e458;
            *(undefined2 *)(ppppuStack_28 + 6) = uRam0013e468;
            uStack_24 = 0x1a;
            uStack_20 = -0x7fffffe0;
            puStack_34 = (undefined8 *)export::_Znwm(0x20);
            *(undefined1 *)((int)puStack_34 + 0x1c) = 0;
            *puStack_34 = uRam0013f355;
            *(undefined1 (*) [16])(puStack_34 + 1) = auRam0013f35d;
            *(undefined4 *)(puStack_34 + 3) = uRam0013f36d;
            lStack_30 = -0x7fffffdfffffffe4;
            puStack_40 = (undefined8 *)export::_Znwm(0x20);
            *(undefined1 *)((int)puStack_40 + 0x19) = 0;
            *puStack_40 = uRam0013e4f7;
            *(undefined1 (*) [16])(puStack_40 + 1) = auRam0013e4ff;
            *(undefined1 *)(puStack_40 + 3) = uRam0013e50f;
            lStack_3c = -0x7fffffdfffffffe7;
            puStack_4c = (undefined8 *)export::_Znwm(0x20);
            *(undefined1 *)((int)puStack_4c + 0x19) = 0;
            *puStack_4c = uRam0013e841;
            *(undefined1 (*) [16])(puStack_4c + 1) = auRam0013e849;
            *(undefined1 *)(puStack_4c + 3) = uRam0013e859;
            lStack_48 = -0x7fffffdfffffffe7;
            uVar13 = puVar4[3];
            unnamed_function_8886(auStack_78,2.0,2.0,4.0,4.0);
            unnamed_function_11278(uVar13,&ppppuStack_28,auStack_78);
            piVar6 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            uVar13 = puVar4[7];
            unnamed_function_8886(auStack_78,2.0,2.0,4.0,4.0);
            unnamed_function_11278(uVar13,&puStack_34,auStack_78);
            piVar6 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            uVar13 = puVar4[4];
            unnamed_function_8886(auStack_78,0.0,0.0,0.0,0.0);
            unnamed_function_11278(uVar13,&puStack_40,auStack_78);
            piVar6 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            uVar13 = puVar4[5];
            unnamed_function_8886(auStack_78,0.0,0.0,0.0,0.0);
            unnamed_function_11278(uVar13,&puStack_4c,auStack_78);
            if ((piStack_54 != (int *)0x0) &&
               (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
              iVar3 = piStack_54[2];
              if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
              }
            }
            if ((piStack_5c != (int *)0x0) &&
               (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
              iVar3 = piStack_5c[2];
              if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
              }
            }
            if ((piStack_64 != (int *)0x0) &&
               (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar3 = piStack_64[2];
              if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
              }
            }
            uRam001f2fd8 = 0;
            if (lStack_48 < 0) {
              unnamed_function_14769(puStack_4c);
            }
            if (lStack_3c < 0) {
              unnamed_function_14769(puStack_40);
            }
            if (lStack_30 < 0) {
              unnamed_function_14769(puStack_34);
            }
            if (uStack_20 < 0) {
              unnamed_function_14769(ppppuStack_28);
            }
            unnamed_function_10983(puVar9,0.0);
            return puVar9;
          }
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10987   WASM index 10987  Address 0x80b666f8 */

undefined4 unnamed_function_10987(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int param1_00;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = unnamed_function_10541(param3,param2);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(param1_00 + 0x2c0,auStack_28);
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
  unnamed_function_11196(param1_00);
  uVar2 = unnamed_function_10542(param1,param1_00);
  return uVar2;
}



/* F10988   WASM index 10988  Address 0x80b66895 */

void unnamed_function_10988(int *param1,undefined4 param2,int *param3)

{
  double dVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  char cVar11;
  double dVar12;
  
  dVar1 = 0.0;
  uVar8 = (uint)*(char *)((int)param3 + 0xb);
  uVar2 = param3[1];
  if (-1 < (int)uVar8) {
    uVar2 = uVar8;
  }
  if (uVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < (int)uVar8) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x6e776f64) {
      if (iRam001f11e0 == 0) {
        iVar4 = *param1;
        dVar9 = *(double *)(iVar4 + 0x18) + -10.0;
        if (dVar9 <= 0.0) {
          dVar9 = 0.0;
        }
        dVar12 = *(double *)(iVar4 + 0x20);
        if (dVar12 <= dVar9) {
          dVar9 = dVar12;
        }
        *(double *)(iVar4 + 0x18) = dVar9;
        dVar6 = *(double *)(iVar4 + 0x28);
        dVar7 = dVar6 + -24.0;
        dVar10 = dVar7;
        if (0.0 < dVar12) {
          dVar1 = dVar9 / dVar12;
          if (dVar12 <= 0.0) {
            dVar1 = 0.0;
          }
          dVar10 = (dVar6 * (dVar7 + -12.0)) / (dVar12 + dVar6) + 12.0;
        }
        iVar5 = *(int *)(iVar4 + 0x10);
        *(double *)(iVar5 + 0x30) = dVar10;
        dVar7 = dVar7 - dVar10;
        if (dVar7 <= 0.0) {
          dVar7 = 0.0;
        }
        *(double *)(iVar5 + 0x20) = dVar7 * dVar1 + 12.0;
        iVar5 = *(int *)(iVar4 + 0x14);
        dVar10 = dVar10 + -4.0;
        if (dVar10 <= 0.0) {
          dVar10 = 0.0;
        }
        *(double *)(iVar5 + 0x30) = dVar10;
        *(undefined8 *)(iVar5 + 0x28) = 0x402a000000000000;
        *(undefined8 *)(iVar5 + 0x20) = 0x4000000000000000;
        *(undefined8 *)(iVar5 + 0x18) = 0x4000000000000000;
        uRam001f2fd8 = 0;
        if (*(char *)(*(int *)(iVar4 + 0x3c) + 8) == '\0') {
          (**(code **)((ulonglong)*(uint *)(iVar4 + 0x38) * 4))(iVar4 + 0x30,dVar9);
        }
        iVar4 = *param1;
        *(undefined8 *)(iVar4 + 0x40) = 0xc024000000000000;
        dVar1 = unnamed_function_10562();
        *(undefined2 *)(iVar4 + 0x50) = 1;
        *(double *)(iVar4 + 0x48) = dVar1 + 250.0;
        return;
      }
      uVar8 = (uint)*(byte *)((int)param3 + 0xb);
    }
  }
  cVar11 = (char)uVar8;
  uVar2 = param3[1];
  if (-1 < cVar11) {
    uVar2 = uVar8;
  }
  if (uVar2 == 2) {
    piVar3 = (int *)*param3;
    if (-1 < cVar11) {
      piVar3 = param3;
    }
    if ((short)*piVar3 != 0x7075) {
      return;
    }
  }
  else {
    if (uVar2 == 3) {
      return;
    }
    if (uVar2 == 4) {
      return;
    }
    if (uVar2 == 5) {
      return;
    }
    if (uVar2 != 6) {
      return;
    }
    piVar3 = (int *)*param3;
    if (-1 < cVar11) {
      piVar3 = param3;
    }
    if (*piVar3 != 0x636e6163 || (short)piVar3[1] != 0x6c65) {
      return;
    }
  }
  *(undefined1 *)(*param1 + 0x50) = 0;
  return;
}



/* F10989   WASM index 10989  Address 0x80b66aeb */

void unnamed_function_10989(int *param1,undefined4 param2,int *param3)

{
  double dVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  char cVar11;
  double dVar12;
  
  dVar1 = 0.0;
  uVar8 = (uint)*(char *)((int)param3 + 0xb);
  uVar2 = param3[1];
  if (-1 < (int)uVar8) {
    uVar2 = uVar8;
  }
  if (uVar2 == 4) {
    piVar3 = (int *)*param3;
    if (-1 < (int)uVar8) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x6e776f64) {
      if (iRam001f11e0 == 0) {
        iVar4 = *param1;
        dVar9 = *(double *)(iVar4 + 0x18) + 10.0;
        if (dVar9 <= 0.0) {
          dVar9 = 0.0;
        }
        dVar12 = *(double *)(iVar4 + 0x20);
        if (dVar12 <= dVar9) {
          dVar9 = dVar12;
        }
        *(double *)(iVar4 + 0x18) = dVar9;
        dVar6 = *(double *)(iVar4 + 0x28);
        dVar7 = dVar6 + -24.0;
        dVar10 = dVar7;
        if (0.0 < dVar12) {
          dVar1 = dVar9 / dVar12;
          if (dVar12 <= 0.0) {
            dVar1 = 0.0;
          }
          dVar10 = (dVar6 * (dVar7 + -12.0)) / (dVar12 + dVar6) + 12.0;
        }
        iVar5 = *(int *)(iVar4 + 0x10);
        *(double *)(iVar5 + 0x30) = dVar10;
        dVar7 = dVar7 - dVar10;
        if (dVar7 <= 0.0) {
          dVar7 = 0.0;
        }
        *(double *)(iVar5 + 0x20) = dVar7 * dVar1 + 12.0;
        iVar5 = *(int *)(iVar4 + 0x14);
        dVar10 = dVar10 + -4.0;
        if (dVar10 <= 0.0) {
          dVar10 = 0.0;
        }
        *(double *)(iVar5 + 0x30) = dVar10;
        *(undefined8 *)(iVar5 + 0x28) = 0x402a000000000000;
        *(undefined8 *)(iVar5 + 0x20) = 0x4000000000000000;
        *(undefined8 *)(iVar5 + 0x18) = 0x4000000000000000;
        uRam001f2fd8 = 0;
        if (*(char *)(*(int *)(iVar4 + 0x3c) + 8) == '\0') {
          (**(code **)((ulonglong)*(uint *)(iVar4 + 0x38) * 4))(iVar4 + 0x30,dVar9);
        }
        iVar4 = *param1;
        *(undefined8 *)(iVar4 + 0x40) = 0x4024000000000000;
        dVar1 = unnamed_function_10562();
        *(undefined2 *)(iVar4 + 0x50) = 1;
        *(double *)(iVar4 + 0x48) = dVar1 + 250.0;
        return;
      }
      uVar8 = (uint)*(byte *)((int)param3 + 0xb);
    }
  }
  cVar11 = (char)uVar8;
  uVar2 = param3[1];
  if (-1 < cVar11) {
    uVar2 = uVar8;
  }
  if (uVar2 == 2) {
    piVar3 = (int *)*param3;
    if (-1 < cVar11) {
      piVar3 = param3;
    }
    if ((short)*piVar3 != 0x7075) {
      return;
    }
  }
  else {
    if (uVar2 == 3) {
      return;
    }
    if (uVar2 == 4) {
      return;
    }
    if (uVar2 == 5) {
      return;
    }
    if (uVar2 != 6) {
      return;
    }
    piVar3 = (int *)*param3;
    if (-1 < cVar11) {
      piVar3 = param3;
    }
    if (*piVar3 != 0x636e6163 || (short)piVar3[1] != 0x6c65) {
      return;
    }
  }
  *(undefined1 *)(*param1 + 0x50) = 0;
  return;
}



/* F10990   WASM index 10990  Address 0x80b66d42 */

void unnamed_function_10990(int *param1,undefined4 param2,int *param3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  uint uVar10;
  double dVar11;
  char cVar12;
  
  dVar9 = 0.0;
  uVar10 = (uint)*(char *)((int)param3 + 0xb);
  uVar1 = param3[1];
  if (-1 < (int)uVar10) {
    uVar1 = uVar10;
  }
  if (uVar1 == 4) {
    piVar2 = (int *)*param3;
    if (-1 < (int)uVar10) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x6e776f64) {
      if (iRam001f11e0 == 0) {
        *(undefined1 *)(*param1 + 0x52) = 1;
        iVar3 = *param1;
        *(double *)(iVar3 + 0x58) = dRam001f11d8;
        *(undefined8 *)(iVar3 + 0x60) = *(undefined8 *)(iVar3 + 0x18);
        return;
      }
      uVar10 = (uint)*(byte *)((int)param3 + 0xb);
    }
  }
  cVar12 = (char)uVar10;
  uVar1 = param3[1];
  if (-1 < cVar12) {
    uVar1 = uVar10;
  }
  if (uVar1 == 2) {
    piVar2 = (int *)*param3;
    if (-1 < cVar12) {
      piVar2 = param3;
    }
    if ((short)*piVar2 != 0x7075) {
      return;
    }
  }
  else {
    if (uVar1 == 3) {
      return;
    }
    if (uVar1 == 4) {
      piVar2 = (int *)*param3;
      if (-1 < cVar12) {
        piVar2 = param3;
      }
      if (*piVar2 != 0x65766f6d) {
        return;
      }
      iVar3 = *param1;
      if (*(char *)(iVar3 + 0x52) != '\x01') {
        return;
      }
      dVar5 = *(double *)(iVar3 + 0x28);
      dVar6 = dVar5 + -24.0;
      dVar11 = dVar6;
      if (0.0 < *(double *)(iVar3 + 0x20)) {
        dVar11 = (dVar5 * (dVar6 + -12.0)) / (dVar5 + *(double *)(iVar3 + 0x20)) + 12.0;
      }
      dVar6 = dVar6 - dVar11;
      if (dVar6 <= 0.0) {
        dVar6 = 0.0;
      }
      if (dVar6 <= 0.0) {
        return;
      }
      iVar3 = *param1;
      dVar5 = *(double *)(iVar3 + 0x20);
      dVar11 = ((dRam001f11d8 - *(double *)(iVar3 + 0x58)) / dRam001de1a8) * (dVar5 / dVar6) +
               *(double *)(iVar3 + 0x60);
      if (dVar11 <= 0.0) {
        dVar11 = 0.0;
      }
      if (dVar5 <= dVar11) {
        dVar11 = dVar5;
      }
      *(double *)(iVar3 + 0x18) = dVar11;
      dVar7 = *(double *)(iVar3 + 0x28);
      dVar8 = dVar7 + -24.0;
      dVar6 = dVar8;
      if (0.0 < dVar5) {
        dVar9 = dVar11 / dVar5;
        if (dVar5 <= 0.0) {
          dVar9 = 0.0;
        }
        dVar6 = (dVar7 * (dVar8 + -12.0)) / (dVar5 + dVar7) + 12.0;
      }
      iVar4 = *(int *)(iVar3 + 0x10);
      *(double *)(iVar4 + 0x30) = dVar6;
      dVar8 = dVar8 - dVar6;
      if (dVar8 <= 0.0) {
        dVar8 = 0.0;
      }
      *(double *)(iVar4 + 0x20) = dVar8 * dVar9 + 12.0;
      iVar4 = *(int *)(iVar3 + 0x14);
      dVar6 = dVar6 + -4.0;
      if (dVar6 <= 0.0) {
        dVar6 = 0.0;
      }
      *(double *)(iVar4 + 0x30) = dVar6;
      *(undefined8 *)(iVar4 + 0x28) = 0x402a000000000000;
      *(undefined8 *)(iVar4 + 0x20) = 0x4000000000000000;
      *(undefined8 *)(iVar4 + 0x18) = 0x4000000000000000;
      uRam001f2fd8 = 0;
      if (*(char *)(*(int *)(iVar3 + 0x3c) + 8) != '\0') {
        uRam001f2fd8 = 0;
        return;
      }
      (**(code **)((ulonglong)*(uint *)(iVar3 + 0x38) * 4))(iVar3 + 0x30,dVar11);
      return;
    }
    if (uVar1 == 5) {
      return;
    }
    if (uVar1 != 6) {
      return;
    }
    piVar2 = (int *)*param3;
    if (-1 < cVar12) {
      piVar2 = param3;
    }
    if (*piVar2 != 0x636e6163 || (short)piVar2[1] != 0x6c65) {
      return;
    }
  }
  *(undefined1 *)(*param1 + 0x52) = 0;
  return;
}



/* F10991   WASM index 10991  Address 0x80b6703d */

void unnamed_function_10991(int *param1,undefined4 param2,int *param3)

{
  double dVar1;
  int *piVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dStack_10;
  undefined1 auStack_8 [8];
  
  dVar1 = 0.0;
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar5 = param3[1];
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 == 4) {
    piVar2 = (int *)*param3;
    if (-1 < iVar4) {
      piVar2 = param3;
    }
    if (((*piVar2 == 0x6e776f64) && (iRam001f11e0 == 0)) && (*(char *)(*param1 + 0x52) == '\0')) {
      unnamed_function_10558(param2,dRam001f11d0,dRam001f11d8,auStack_8,&dStack_10);
      iVar5 = *param1;
      iVar4 = *(int *)(iVar5 + 0x10);
      dVar6 = *(double *)(iVar4 + 0x20);
      if ((dVar6 <= dStack_10) && (dStack_10 <= dVar6 + *(double *)(iVar4 + 0x30))) {
        return;
      }
      dVar7 = *(double *)(iVar5 + 0x28);
      dVar8 = -dVar7;
      if (dVar6 <= dStack_10) {
        dVar8 = dVar7;
      }
      dVar6 = dVar8 + *(double *)(iVar5 + 0x18);
      if (dVar6 <= 0.0) {
        dVar6 = 0.0;
      }
      dVar10 = *(double *)(iVar5 + 0x20);
      if (dVar10 <= dVar6) {
        dVar6 = dVar10;
      }
      *(double *)(iVar5 + 0x18) = dVar6;
      dVar3 = dVar7 + -24.0;
      dVar9 = dVar3;
      if (0.0 < dVar10) {
        dVar1 = dVar6 / dVar10;
        if (dVar10 <= 0.0) {
          dVar1 = 0.0;
        }
        dVar9 = (dVar7 * (dVar3 + -12.0)) / (dVar7 + dVar10) + 12.0;
      }
      *(double *)(iVar4 + 0x30) = dVar9;
      dVar3 = dVar3 - dVar9;
      if (dVar3 <= 0.0) {
        dVar3 = 0.0;
      }
      *(double *)(iVar4 + 0x20) = dVar3 * dVar1 + 12.0;
      iVar4 = *(int *)(iVar5 + 0x14);
      dVar9 = dVar9 + -4.0;
      if (dVar9 <= 0.0) {
        dVar9 = 0.0;
      }
      *(double *)(iVar4 + 0x30) = dVar9;
      *(undefined8 *)(iVar4 + 0x28) = 0x402a000000000000;
      *(undefined8 *)(iVar4 + 0x20) = 0x4000000000000000;
      *(undefined8 *)(iVar4 + 0x18) = 0x4000000000000000;
      uRam001f2fd8 = 0;
      if (*(char *)(*(int *)(iVar5 + 0x3c) + 8) == '\0') {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 0x38) * 4))(iVar5 + 0x30,dVar6);
      }
      iVar5 = *param1;
      *(double *)(iVar5 + 0x40) = dVar8;
      dVar1 = unnamed_function_10562();
      *(undefined2 *)(iVar5 + 0x50) = 1;
      *(double *)(iVar5 + 0x48) = dVar1 + 250.0;
      return;
    }
  }
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar5 = param3[1];
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 == 2) {
    piVar2 = (int *)*param3;
    if (-1 < iVar4) {
      piVar2 = param3;
    }
    if ((short)*piVar2 != 0x7075) {
      return;
    }
  }
  else {
    if (iVar5 == 3) {
      return;
    }
    if (iVar5 == 4) {
      return;
    }
    if (iVar5 == 5) {
      return;
    }
    if (iVar5 != 6) {
      return;
    }
    piVar2 = (int *)*param3;
    if (-1 < iVar4) {
      piVar2 = param3;
    }
    if (*piVar2 != 0x636e6163 || (short)piVar2[1] != 0x6c65) {
      return;
    }
  }
  *(undefined1 *)(*param1 + 0x50) = 0;
  return;
}



/* F10992   WASM index 10992  Address 0x80b672dc */

void unnamed_function_10992(int param1,undefined4 param2)

{
  undefined4 *puVar1;
  
  if ((param1 != 0) && (*(int *)(param1 + 800) == 0)) {
    puVar1 = (undefined4 *)export::_Znwm(0xc);
    puVar1[2] = 0;
    *puVar1 = 0x1ce078;
    puVar1[1] = param2;
    *(undefined4 **)(param1 + 800) = puVar1;
  }
  return;
}



/* F10993   WASM index 10993  Address 0x80b67316 */

void unnamed_function_10993(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_10993(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F10994   WASM index 10994  Address 0x80b6733c */

undefined4 * unnamed_function_10994(undefined4 *param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *param2;
  int *piVar4;
  
  *param1 = 0x1ce00c;
  if (cRam001f3d20 == '\0') {
    piRam001f3d14 = (int *)0x1f3d18;
    uRam001f3d18 = 0;
    unnamed_function_14685(0x2db9);
    cRam001f3d20 = '\x01';
  }
  if ((int *)uRam001f3d18 != (int *)0x0) {
    param2 = (int *)uRam001f3d18;
    do {
      while (param1 + 2 < (undefined4 *)param2[4]) {
        param2 = (int *)*param2;
        if (param2 == (int *)0x0) goto code_r0x80b6743b;
      }
      if (param1 + 2 <= (undefined4 *)param2[4]) {
        if (param2 != (int *)0x1f3d18) {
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
          if (param2 != piRam001f3d14) {
            piVar4 = piRam001f3d14;
          }
          piRam001f3d14 = piVar4;
          uRam001f3d18 = CONCAT44(uRam001f3d18._4_4_ + -1,(int *)uRam001f3d18);
          unnamed_function_867((int *)uRam001f3d18,param2);
          unnamed_function_14769(param2);
        }
        break;
      }
      param2 = (int *)param2[1];
    } while (param2 != (int *)0x0);
  }
code_r0x80b6743b:
  if (*(uint *)(param1[0x11] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x11] + 4) * 4))(param1[0xe]);
  }
  return param1;
}



/* F10995   WASM index 10995  Address 0x80b67456 */

void unnamed_function_10995(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_10994(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F10996   WASM index 10996  Address 0x80b67461 */

undefined4 unnamed_function_10996(undefined4 param1)

{
  return 0x138304;
}



/* F10997   WASM index 10997  Address 0x80b67469 */

undefined4 unnamed_function_10997(undefined4 param1,undefined4 param2,undefined4 param3)

{
  return 0;
}



/* F10998   WASM index 10998  Address 0x80b6746f */

undefined4 unnamed_function_10998(int param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar4 = 0.0;
  dVar5 = dRam001f11c8 + *(double *)(param1 + 0x20);
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  dVar7 = *(double *)(param1 + 0x28);
  if (dVar7 <= dVar5) {
    dVar5 = dVar7;
  }
  *(double *)(param1 + 0x20) = dVar5;
  dVar2 = *(double *)(param1 + 0x30);
  dVar3 = dVar2 + -24.0;
  dVar6 = dVar3;
  if (0.0 < dVar7) {
    dVar4 = dVar5 / dVar7;
    if (dVar7 <= 0.0) {
      dVar4 = 0.0;
    }
    dVar6 = (dVar2 * (dVar3 + -12.0)) / (dVar7 + dVar2) + 12.0;
  }
  iVar1 = *(int *)(param1 + 0x18);
  *(double *)(iVar1 + 0x30) = dVar6;
  dVar3 = dVar3 - dVar6;
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  *(double *)(iVar1 + 0x20) = dVar3 * dVar4 + 12.0;
  iVar1 = *(int *)(param1 + 0x1c);
  dVar6 = dVar6 + -4.0;
  if (dVar6 <= 0.0) {
    dVar6 = 0.0;
  }
  *(double *)(iVar1 + 0x30) = dVar6;
  *(undefined8 *)(iVar1 + 0x28) = 0x402a000000000000;
  *(undefined8 *)(iVar1 + 0x20) = 0x4000000000000000;
  *(undefined8 *)(iVar1 + 0x18) = 0x4000000000000000;
  uRam001f2fd8 = 0;
  if (*(char *)(*(int *)(param1 + 0x44) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x40) * 4))(param1 + 0x38,dVar5);
  }
  return 1;
}



/* F10999   WASM index 10999  Address 0x80b675d3 */

undefined4 unnamed_function_10999(undefined4 param1)

{
  return 0x13912b;
}


