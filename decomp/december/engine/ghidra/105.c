
/* F10500   WASM index 10500  Address 0x80adbfdc */

undefined4 unnamed_function_10500(void)

{
  if (cRam001f2ed8 == '\0') {
    unnamed_function_547(0x1f2ecc,0x167260);
    unnamed_function_14685(0x2c04);
    cRam001f2ed8 = '\x01';
  }
  return 0x1f2ecc;
}



/* F10501   WASM index 10501  Address 0x80adc021 */

void unnamed_function_10501(undefined4 param1)

{
  if (iRam001f2ed4 < 0) {
    unnamed_function_14769(uRam001f2ecc);
  }
  return;
}



/* F10502   WASM index 10502  Address 0x80adc046 */

void unnamed_function_10502(undefined4 param1)

{
  if (iRam001f2ee4 < 0) {
    unnamed_function_14769(uRam001f2edc);
  }
  return;
}



/* F10503   WASM index 10503  Address 0x80adc06b */

void unnamed_function_10503(undefined4 param1)

{
  if (iRam001f2ef4 < 0) {
    unnamed_function_14769(uRam001f2eec);
  }
  return;
}



/* F10504   WASM index 10504  Address 0x80adc090 */

void unnamed_function_10504(undefined4 param1)

{
  if (iRam001f2f04 < 0) {
    unnamed_function_14769(uRam001f2efc);
  }
  return;
}



/* F10505   WASM index 10505  Address 0x80adc0b6 */

undefined4 unnamed_function_10505(void)

{
  undefined4 param2;
  undefined8 auStack_78 [2];
  undefined4 auStack_68 [2];
  char cStack_5d;
  undefined4 auStack_5c [2];
  char cStack_51;
  undefined4 auStack_50 [2];
  char cStack_45;
  undefined4 auStack_44 [2];
  char cStack_39;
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
  
  if (cRam001f2f18 == '\0') {
    param2 = unnamed_function_10500();
    unnamed_function_4375(auStack_68,param2,0x13ee0c);
    unnamed_function_10500();
    unnamed_function_4375(auStack_5c,param2,0x13f1d7);
    unnamed_function_10500();
    unnamed_function_4375(auStack_50,param2,0x13dbe4);
    unnamed_function_10500();
    unnamed_function_4375(auStack_44,param2,0x13e4e4);
    unnamed_function_547(auStack_38,0x174302);
    unnamed_function_547(auStack_2c,0x174302);
    unnamed_function_547(auStack_20,0x174302);
    unnamed_function_10500();
    unnamed_function_4375(auStack_14,param2,0x13f69f);
    uStack_4 = 8;
    auStack_78[0] = CONCAT44(8,auStack_68);
    puStack_8 = auStack_68;
    unnamed_function_8950(0x1f2f0c,auStack_78);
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
    if (cStack_39 < '\0') {
      unnamed_function_14769(auStack_44[0]);
    }
    if (cStack_45 < '\0') {
      unnamed_function_14769(auStack_50[0]);
    }
    if (cStack_51 < '\0') {
      unnamed_function_14769(auStack_5c[0]);
    }
    if (cStack_5d < '\0') {
      unnamed_function_14769(auStack_68[0]);
    }
    unnamed_function_14685(0x2c08);
    cRam001f2f18 = '\x01';
  }
  return 0x1f2f0c;
}



/* F10506   WASM index 10506  Address 0x80adc26c */

void unnamed_function_10506(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f2f0c;
  if (iRam001f2f0c != 0) {
    if (iRam001f2f10 != 0) {
      iVar2 = iRam001f2f10 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f2f10 = (iVar1 - iRam001f2f0c) / 0xc;
    unnamed_function_14769(iRam001f2f0c);
  }
  return;
}



/* F10507   WASM index 10507  Address 0x80adc2f0 */

undefined4 unnamed_function_10507(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_84;
  int iStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 auStack_54 [2];
  char cStack_49;
  undefined4 auStack_48 [2];
  char cStack_3d;
  undefined4 auStack_3c [2];
  char cStack_31;
  undefined4 auStack_30 [2];
  char cStack_25;
  undefined4 auStack_24 [2];
  char cStack_19;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined8 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001f2f28 == '\0') {
    if (cRam001f2ee8 == '\0') {
      uVar2 = unnamed_function_10500();
      unnamed_function_4375(0x1f2edc,uVar2,0x13ec34);
      unnamed_function_14685(0x2c05);
      cRam001f2ee8 = '\x01';
    }
    if (iRam001f2ee4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,uRam001f2edc,uRam001f2ee0);
    }
    else {
      iStack_88 = iRam001f2ee4;
      uStack_90 = CONCAT44(uRam001f2ee0,uRam001f2edc);
    }
    if (cRam001f2ef8 == '\0') {
      uVar2 = unnamed_function_10500();
      unnamed_function_4375(0x1f2eec,uVar2,0x13dcef);
      unnamed_function_14685(0x2c06);
      cRam001f2ef8 = '\x01';
    }
    if (iRam001f2ef4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_84,uRam001f2eec,uRam001f2ef0);
    }
    else {
      iStack_7c = iRam001f2ef4;
      uStack_84 = CONCAT44(uRam001f2ef0,uRam001f2eec);
    }
    if (cRam001f2f08 == '\0') {
      uVar2 = unnamed_function_10500();
      unnamed_function_4375(0x1f2efc,uVar2,0x13dc4d);
      unnamed_function_14685(0x2c07);
      cRam001f2f08 = '\x01';
    }
    if (iRam001f2f04 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_78,uRam001f2efc,uRam001f2f00);
    }
    else {
      iStack_70 = iRam001f2f04;
      uStack_78 = CONCAT44(uRam001f2f00,uRam001f2efc);
    }
    piVar1 = (int *)unnamed_function_10505();
    puVar3 = (undefined8 *)*piVar1;
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_6c,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      iStack_64 = *(int *)(puVar3 + 1);
      uStack_6c = *puVar3;
    }
    piVar1 = (int *)unnamed_function_10505();
    iVar4 = *piVar1;
    if (*(char *)(iVar4 + 0x5f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_60,*(undefined4 *)(iVar4 + 0x54),*(undefined4 *)(iVar4 + 0x58));
    }
    else {
      iStack_58 = *(int *)(iVar4 + 0x5c);
      uStack_60 = *(undefined8 *)(iVar4 + 0x54);
    }
    uVar2 = unnamed_function_10500();
    unnamed_function_4375(auStack_54,uVar2,0x13e7e6);
    unnamed_function_10500();
    unnamed_function_4375(auStack_48,uVar2,0x13ea1d);
    unnamed_function_10500();
    unnamed_function_4375(auStack_3c,uVar2,0x13e226);
    unnamed_function_10500();
    unnamed_function_4375(auStack_30,uVar2,0x13ea3e);
    unnamed_function_10500();
    unnamed_function_4375(auStack_24,uVar2,0x13e9de);
    unnamed_function_10500();
    unnamed_function_4375(auStack_18,uVar2,0x13e2c5);
    uStack_4 = 0xb;
    puStack_8 = &uStack_90;
    uStack_98 = CONCAT44(0xb,puStack_8);
    unnamed_function_8950(0x1f2f1c,&uStack_98);
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(auStack_24[0]);
    }
    if (cStack_25 < '\0') {
      unnamed_function_14769(auStack_30[0]);
    }
    if (cStack_31 < '\0') {
      unnamed_function_14769(auStack_3c[0]);
    }
    if (cStack_3d < '\0') {
      unnamed_function_14769(auStack_48[0]);
    }
    if (cStack_49 < '\0') {
      unnamed_function_14769(auStack_54[0]);
    }
    if (iStack_58 < 0) {
      unnamed_function_14769((undefined4)uStack_60);
    }
    if (iStack_64 < 0) {
      unnamed_function_14769((undefined4)uStack_6c);
    }
    if (iStack_70 < 0) {
      unnamed_function_14769((undefined4)uStack_78);
    }
    if (iStack_7c < 0) {
      unnamed_function_14769((undefined4)uStack_84);
    }
    if (iStack_88 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
    }
    unnamed_function_14685(0x2c09);
    cRam001f2f28 = '\x01';
  }
  return 0x1f2f1c;
}



/* F10508   WASM index 10508  Address 0x80adc6c9 */

void unnamed_function_10508(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f2f1c;
  if (iRam001f2f1c != 0) {
    if (iRam001f2f20 != 0) {
      iVar2 = iRam001f2f20 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f2f20 = (iVar1 - iRam001f2f1c) / 0xc;
    unnamed_function_14769(iRam001f2f1c);
  }
  return;
}



/* F10509   WASM index 10509  Address 0x80adc74d */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_10509(undefined8 *param1,undefined8 *param2,undefined4 *param3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
  undefined8 *puVar8;
  undefined4 *******pppppppuVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  short *psVar13;
  int *param8;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *******pppppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar10 = param3[1];
  if (iVar10 == 0) {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
      *param1 = *param2;
    }
    return;
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    if (param3[1] == 0) {
      return;
    }
    piVar11 = (int *)*param3;
    piVar12 = piVar11 + param3[1] * 3;
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
    piVar11 = (int *)*param3;
    piVar12 = piVar11 + iVar10 * 3;
  }
code_r0x80adc7f8:
  uVar16 = (uint)*(char *)((int)param1 + 0xb);
  puVar14 = *(undefined8 **)param1;
  if (-1 < (int)uVar16) {
    puVar14 = param1;
  }
  uVar17 = *(uint *)((int)param1 + 4);
  if (-1 < (int)uVar16) {
    uVar17 = uVar16;
  }
  psVar13 = (short *)((int)puVar14 + uVar17);
  bVar1 = 1 < (int)uVar17;
  uVar2 = bVar1;
  puVar8 = puVar14;
  uVar16 = uVar17;
  while ((puVar3 = puVar14, uVar6 = uVar17, (bool)uVar2 &&
         (psVar7 = (short *)unnamed_function_14742(puVar8,0x25,uVar16 - 1), psVar7 != (short *)0x0))
        ) {
    if (*psVar7 == 0x6425) {
      uVar16 = 0xffffffff;
      if (psVar7 != psVar13) {
        uVar16 = (int)psVar7 - (int)puVar14;
      }
      goto joined_r0x80adc883;
    }
    puVar8 = (undefined8 *)((int)psVar7 + 1);
    uVar16 = (int)psVar13 - (int)puVar8;
    uVar2 = 1 < (int)uVar16;
  }
  uVar16 = 0xffffffff;
joined_r0x80adc883:
  do {
    if ((!bVar1) ||
       (psVar7 = (short *)unnamed_function_14742(puVar3,0x25,uVar6 - 1), psVar7 == (short *)0x0))
    goto code_r0x80adc8e0;
    if (*psVar7 == 0x7325) break;
    uVar6 = (int)psVar13 - ((int)psVar7 + 1);
    bVar1 = 1 < (int)uVar6;
    puVar3 = (undefined8 *)((int)psVar7 + 1);
  } while( true );
  if (psVar7 != psVar13) {
    uVar6 = (int)psVar7 - (int)puVar14;
    if (uVar16 != 0xffffffff) goto code_r0x80adc8ec;
    uVar16 = uVar6;
    if (uVar6 == 0xffffffff) {
      return;
    }
    goto code_r0x80adc8f9;
  }
code_r0x80adc8e0:
  uVar6 = 0xffffffff;
  if (uVar16 == 0xffffffff) {
    return;
  }
code_r0x80adc8ec:
  if (uVar6 <= uVar16) {
    uVar16 = uVar6;
  }
code_r0x80adc8f9:
  if (uVar16 <= uVar17) {
    uVar17 = uVar16;
  }
  if (uVar17 < 0x7fffffef) {
    if (uVar17 < 0xb) {
      uStack_18 = CONCAT13((char)uVar17,(undefined3)uStack_18);
      puVar8 = &uStack_20;
    }
    else {
      puVar8 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar17 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar17,puVar8);
    }
    if (uVar17 != 0) {
      memory_copy(0,0,uVar17,puVar14,puVar8);
    }
    *(undefined1 *)((int)puVar8 + uVar17) = 0;
    uVar17 = (uint)*(char *)((int)piVar11 + 0xb);
    param8 = (int *)*piVar11;
    if (-1 < (int)uVar17) {
      param8 = piVar11;
    }
    uVar6 = piVar11[1];
    if (-1 < (int)uVar17) {
      uVar6 = uVar17;
    }
    iVar10 = (uStack_18 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_18._3_1_;
    if (bVar1) {
      iVar10 = 10;
    }
    iVar15 = uStack_20._4_4_;
    if (bVar1) {
      iVar15 = (int)uStack_18._3_1_;
    }
    if ((uint)(iVar10 - iVar15) < uVar6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar10,(uVar6 + iVar15) - iVar10,iVar15,iVar15,0,uVar6,param8);
    }
    else if (uVar6 != 0) {
      puVar14 = (undefined8 *)uStack_20;
      if (bVar1) {
        puVar14 = &uStack_20;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,param8,iVar15 + (int)puVar14);
      }
      iVar15 = uVar6 + iVar15;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar15,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar15,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar14) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    uVar6 = (uint)*(char *)((int)param1 + 0xb);
    uVar17 = *(uint *)((int)param1 + 4);
    if (-1 < (int)uVar6) {
      uVar17 = uVar6;
    }
    uVar16 = uVar16 + 2;
    if (uVar17 < uVar16) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar17 = uVar17 - uVar16;
    if (uVar17 < 0x7fffffef) {
      puVar14 = *(undefined8 **)param1;
      if (uVar17 < 0xb) {
        uStack_24 = CONCAT13((char)uVar17,(undefined3)uStack_24);
        pppppppuVar9 = &pppppppuStack_2c;
      }
      else {
        pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_24 = (uVar17 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_2c = pppppppuVar9;
        uStack_28 = uVar17;
      }
      if (uVar17 != 0) {
        if (-1 < (int)uVar6) {
          puVar14 = param1;
        }
        memory_copy(0,0,uVar17,(int)puVar14 + uVar16,pppppppuVar9);
      }
      *(undefined1 *)(uVar17 + (int)pppppppuVar9) = 0;
      uVar16 = uStack_28;
      pppppppuVar9 = pppppppuStack_2c;
      if (-1 < uStack_24._3_1_) {
        uVar16 = (int)uStack_24._3_1_;
        pppppppuVar9 = &pppppppuStack_2c;
      }
      iVar10 = (uStack_8 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        iVar10 = 10;
      }
      iVar15 = uStack_10._4_4_;
      if (bVar1) {
        iVar15 = (int)uStack_8._3_1_;
      }
      if ((uint)(iVar10 - iVar15) < uVar16) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar10,(uVar16 + iVar15) - iVar10,iVar15,iVar15,0,uVar16,pppppppuVar9)
        ;
      }
      else if (uVar16 != 0) {
        puVar14 = (undefined8 *)uStack_10;
        if (bVar1) {
          puVar14 = &uStack_10;
        }
        if (uVar16 != 0) {
          memory_copy(0,0,uVar16,pppppppuVar9,iVar15 + (int)puVar14);
        }
        iVar15 = uVar16 + iVar15;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar15,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar15,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar15 + (int)puVar14) = 0;
      }
      uVar16 = uStack_8;
      uVar5 = uStack_10._4_4_;
      uVar4 = (undefined8 *)uStack_10;
      uStack_10 = 0;
      uStack_8 = 0;
      if (*(char *)((int)param1 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1);
      }
      *(uint *)(param1 + 1) = uVar16;
      *(undefined4 *)((int)param1 + 4) = uVar5;
      *(undefined4 *)param1 = uVar4;
      if (uStack_24 < 0) {
        unnamed_function_14769(pppppppuStack_2c);
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      piVar11 = piVar11 + 3;
      if (piVar11 == piVar12) {
        return;
      }
      goto code_r0x80adc7f8;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10510   WASM index 10510  Address 0x80adcc91 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * unnamed_function_10510(undefined4 param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 ****ppppuVar7;
  undefined8 uVar8;
  undefined8 ***pppuVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  int *piVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  undefined4 ****ppppuVar20;
  undefined1 (*pauVar21) [16];
  undefined4 uVar22;
  undefined8 *puVar23;
  uint uVar24;
  undefined8 ****ppppuVar25;
  undefined2 *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined4 *puVar30;
  int *piVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 uVar39;
  char cVar40;
  undefined1 uVar41;
  char cVar42;
  undefined2 uVar43;
  short sVar44;
  undefined8 uStack_788;
  undefined1 auStack_780 [16];
  undefined1 auStack_770 [16];
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined1 auStack_750 [16];
  undefined1 auStack_740 [16];
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined1 auStack_710 [16];
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined1 auStack_6e8 [16];
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined1 auStack_6c0 [16];
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined1 auStack_698 [16];
  undefined1 auStack_688 [16];
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined1 auStack_658 [16];
  undefined8 uStack_648;
  undefined1 auStack_640 [16];
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
  undefined1 auStack_5e0 [16];
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined1 auStack_588 [16];
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined1 auStack_538 [16];
  undefined1 auStack_528 [16];
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  int iStack_3c4;
  undefined4 uStack_3c0;
  int iStack_3bc;
  undefined4 uStack_3b8;
  int iStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  int *piStack_394;
  undefined4 uStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined1 uStack_378;
  undefined7 uStack_377;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined1 uStack_350;
  undefined7 uStack_34f;
  undefined8 uStack_348;
  undefined4 *puStack_340;
  undefined4 *puStack_33c;
  undefined1 auStack_338 [16];
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined8 uStack_320;
  undefined4 uStack_318;
  undefined1 uStack_310;
  undefined7 uStack_30f;
  undefined8 uStack_308;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined1 auStack_2f8 [16];
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined1 uStack_280;
  undefined7 uStack_27f;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 uStack_258;
  undefined7 uStack_257;
  undefined8 uStack_250;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined8 uStack_210;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [8];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [12];
  int *piStack_1cc;
  int *piStack_1c8;
  int *piStack_1c4;
  uint auStack_1bc [2];
  char cStack_1b1;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined4 ***pppuStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [8];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [5];
  undefined1 auStack_13b [11];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 ***pppuStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [12];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 ***pppuStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 ***pppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar24 = 0;
  if (cRam001f2f40 == '\0') {
    _uRam001f2f2c = ZEXT816(0);
    fRam001f2f3c = 1.0;
    unnamed_function_14685(0x2bf4);
    cRam001f2f40 = '\x01';
  }
  uVar27 = uRam001f2fd4 + 1;
  uStack_30 = CONCAT44(uStack_30._4_4_,&uRam001f2fd4);
  auStack_180._0_4_ = &uRam001f2f2c;
  uVar14 = uRam001f2f2c._4_4_;
  uRam001f2fd4 = uVar27;
  if (uRam001f2f2c._4_4_ != 0) {
    uVar24 = uRam001f2f2c._4_4_ - 1 & uVar27;
    uVar29 = popcnt(uRam001f2f2c._4_4_);
    if (uVar29 < 2) {
      uVar39 = (undefined1)uVar24;
      uVar41 = (undefined1)(uVar24 >> 8);
      uVar43 = (undefined2)(uVar24 >> 0x10);
    }
    else if (uVar27 < uRam001f2f2c._4_4_) {
      uVar39 = (undefined1)uVar27;
      uVar41 = (undefined1)(uVar27 >> 8);
      uVar43 = (undefined2)(uVar27 >> 0x10);
    }
    else {
      uVar24 = uVar27 % uRam001f2f2c._4_4_;
      uVar39 = (undefined1)uVar24;
      uVar41 = (undefined1)(uVar24 >> 8);
      uVar43 = (undefined2)(uVar24 >> 0x10);
    }
    uVar24 = CONCAT22(uVar43,CONCAT11(uVar41,uVar39));
    puVar30 = *(undefined4 **)((int)uRam001f2f2c + CONCAT22(uVar43,CONCAT11(uVar41,uVar39)) * 4);
    if ((puVar30 != (undefined4 *)0x0) && (piVar15 = (int *)*puVar30, piVar15 != (int *)0x0)) {
      do {
        uVar28 = piVar15[1];
        if (uVar27 == uVar28) {
          if (piVar15[2] == uVar27) {
            auStack_140[4] = 0;
            goto code_r0x80add008;
          }
        }
        else {
          if (uVar29 < 2) {
            uVar28 = uVar28 & uRam001f2f2c._4_4_ - 1;
          }
          else if (uRam001f2f2c._4_4_ <= uVar28) {
            uVar28 = uVar28 % uRam001f2f2c._4_4_;
          }
          if (uVar28 != CONCAT22(uVar43,CONCAT11(uVar41,uVar39))) break;
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
  }
  piVar15 = (int *)export::_Znwm(0x90);
  piVar15[1] = uVar27;
  *piVar15 = 0;
  piVar15[2] = *(int *)uStack_30;
  memory_fill(0,0x68,0,piVar15 + 3);
  *(undefined1 (*) [16])(piVar15 + 0x1f) = ZEXT216(0);
  piVar15[0x23] = 0x3f800000;
  piVar15[0x1e] = 0x1743cc;
  piVar15[0x1d] = 0x1d4;
  *(undefined2 *)((int)piVar15 + 0x62) = 0x101;
  *(undefined1 *)(piVar15 + 0x18) = 1;
  if ((float)(uRam001f2f38 + 1) <= fRam001f2f3c * (float)uVar14) goto code_r0x80adcf6b;
  uVar24 = 2;
  uVar28 = (uint)((uVar14 & uVar14 - 1) != 0 || uVar14 < 3) | uVar14 << 1;
  uVar29 = (uint)CEIL((float)(uRam001f2f38 + 1) / fRam001f2f3c);
  if (uVar28 <= uVar29) {
    uVar28 = uVar29;
  }
  if ((uVar28 != 1) && (uVar24 = uVar28, (uVar28 & uVar28 - 1) != 0)) {
    uVar24 = export::_ZNSt3__212__next_primeEm(uVar28);
    uVar14 = uRam001f2f2c._4_4_;
  }
  if (uVar14 < uVar24) {
code_r0x80adcf2f:
    unnamed_function_207(&uRam001f2f2c,uVar24);
  }
  else if (uVar24 < uVar14) {
    uVar29 = (uint)CEIL((float)uRam001f2f38 / fRam001f2f3c);
    uVar39 = (undefined1)uVar24;
    uVar41 = (undefined1)(uVar24 >> 8);
    uVar43 = (undefined2)(uVar24 >> 0x10);
    if ((uVar14 < 3) || (uVar28 = popcnt(uVar14), 1 < uVar28)) {
      uVar29 = export::_ZNSt3__212__next_primeEm(uVar29);
    }
    else {
      iVar17 = clz(uVar29 - 1);
      if (1 < uVar29) {
        uVar29 = 1 << (0x20U - iVar17 & 0x1f);
      }
    }
    if (uVar24 <= uVar29) {
      uVar39 = (undefined1)uVar29;
      uVar41 = (undefined1)(uVar29 >> 8);
      uVar43 = (undefined2)(uVar29 >> 0x10);
    }
    uVar24 = CONCAT22(uVar43,CONCAT11(uVar41,uVar39));
    if (CONCAT22(uVar43,CONCAT11(uVar41,uVar39)) < uVar14) goto code_r0x80adcf2f;
  }
  uVar14 = uRam001f2f2c._4_4_;
  if ((uRam001f2f2c._4_4_ & uRam001f2f2c._4_4_ - 1) == 0) {
    uVar24 = uRam001f2f2c._4_4_ - 1 & uVar27;
  }
  else {
    uVar24 = uVar27;
    if (uRam001f2f2c._4_4_ <= uVar27) {
      uVar24 = uVar27 % uRam001f2f2c._4_4_;
    }
  }
code_r0x80adcf6b:
  iVar17 = (int)uRam001f2f2c;
  puVar30 = (undefined4 *)((int)uRam001f2f2c + uVar24 * 4);
  piVar31 = (int *)*puVar30;
  if (piVar31 == (int *)0x0) {
    *piVar15 = (int)piRam001f2f34;
                    /* WARNING: Ignoring partial resolution of indirect */
    piRam001f2f34 = piVar15;
    *puVar30 = &piRam001f2f34;
    if (*piVar15 != 0) {
      uVar24 = *(uint *)(*piVar15 + 4);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar24 = uVar24 & uVar14 - 1;
      }
      else if (uVar14 <= uVar24) {
        uVar24 = uVar24 % uVar14;
      }
      *(int **)(iVar17 + uVar24 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar31;
    *piVar31 = (int)piVar15;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uRam001f2f38 = uRam001f2f38 + 1;
  auStack_140[4] = 1;
code_r0x80add008:
  uVar24 = uRam001f2fd4;
  auStack_140._0_4_ = piVar15;
  piVar15[3] = uRam001f2fd4;
  export::_ZNSt3__29to_stringEi(auStack_140,uVar24);
  puVar16 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (auStack_140,0,0x167453,7);
  uStack_f8 = *(int *)(puVar16 + 1);
  uStack_100 = *puVar16;
  *puVar16 = 0;
  *(undefined4 *)(puVar16 + 1) = 0;
  if (auStack_13b[6] < '\0') {
    unnamed_function_14769(auStack_140._0_4_);
  }
  iVar17 = unnamed_function_10541(0,&uStack_100);
  *(undefined4 *)(iVar17 + 0x104) = 900;
  *(undefined2 *)(iVar17 + 0x4c) = 0x101;
  iVar32 = (int)uStack_f8._3_1_;
  uVar24 = iVar32 + 6;
  if (uVar24 < 0x7fffffef) {
    puVar16 = (undefined8 *)uStack_100;
    if (uVar24 < 0xb) {
      auStack_13b[6] = (char)uVar24;
      puVar18 = auStack_140;
    }
    else {
      puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      auStack_13b._3_4_ = (uVar24 & 0x7ffffff0) + 0x80000010;
      stack0xfffffec4 = uVar24;
      auStack_140._0_4_ = puVar18;
    }
    if (iVar32 != 0) {
      if (-1 < iVar32) {
        puVar16 = &uStack_100;
      }
      memory_copy(0,0,iVar32,puVar16,puVar18);
    }
    puVar30 = (undefined4 *)(puVar18 + iVar32);
    *(undefined1 *)((int)puVar30 + 6) = 0;
    *(undefined2 *)(puVar30 + 1) = uRam00145519;
    *puVar30 = uRam00145515;
    puVar16 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puVar16 + 0x14) = 0;
    *(undefined8 *)((int)puVar16 + 0xc) = 0x676e702e6b636162;
    *(undefined8 ****)(puVar16 + 1) = pppuRam00167268;
    *puVar16 = uRam00167260;
    _auStack_180 = ZEXT812(0x8000002000000014) << 0x20;
    auStack_180._0_4_ = puVar16;
    iVar32 = unnamed_function_10541(1,auStack_140);
    *(undefined1 (*) [16])(iVar32 + 0x28) = ZEXT816(0);
    *(undefined1 (*) [16])(iVar32 + 0x18) = ZEXT816(0);
    puVar16 = (undefined8 *)(iVar32 + 0x218);
    if (puVar16 != (undefined8 *)auStack_180) {
      if (*(char *)(iVar32 + 0x223) < '\0') {
        sVar44 = auStack_180._6_2_;
        cVar42 = auStack_180[5];
        cVar40 = auStack_180[4];
        puVar23 = (undefined8 *)auStack_180._0_4_;
        if (-1 < uStack_178._3_1_) {
          cVar42 = uStack_178._3_1_ >> 7;
          sVar44 = (short)(uStack_178._3_1_ >> 7);
          cVar40 = uStack_178._3_1_;
          puVar23 = (undefined8 *)auStack_180;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar16,puVar23,CONCAT22(sVar44,CONCAT11(cVar42,cVar40)));
      }
      else if (uStack_178._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar16,auStack_180._0_4_,auStack_180._4_4_);
      }
      else {
        *(uint *)(iVar32 + 0x220) = uStack_178;
        *puVar16 = auStack_180;
      }
    }
    if (uStack_178._3_1_ < '\0') {
      unnamed_function_14769(auStack_180._0_4_);
    }
    if (auStack_13b[6] < '\0') {
      unnamed_function_14769(auStack_140._0_4_);
    }
    *(undefined1 *)(iVar32 + 0x2a8) = 1;
    *(undefined8 *)(iVar32 + 0x98) = 0x3fe8000000000000;
    *(undefined2 *)(iVar32 + 0x4c) = 0x101;
    *(undefined4 *)(iVar32 + 0x104) = 0x5a;
    iVar32 = unnamed_function_10542(iVar17,iVar32);
    piVar15[5] = iVar32;
    iVar32 = 0;
    bVar12 = true;
    do {
      bVar1 = bVar12;
      iVar33 = (int)uStack_f8._3_1_;
      uVar24 = iVar33 + 6;
      if (0x7fffffee < uVar24) goto code_r0x80ae0218;
      if (uVar24 < 0xb) {
        uStack_178._3_1_ = (char)uVar24;
        puVar18 = auStack_180;
      }
      else {
        puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
        uStack_178 = (uVar24 & 0x7ffffff0) + 0x80000010;
        auStack_180._4_4_ = uVar24;
        auStack_180._0_4_ = puVar18;
      }
      if (iVar33 != 0) {
        memory_copy(0,0,iVar33,&uStack_100,puVar18);
      }
      puVar30 = (undefined4 *)(puVar18 + iVar33);
      *(undefined1 *)((int)puVar30 + 6) = 0;
      *(undefined2 *)(puVar30 + 1) = uRam0013cd21;
      *puVar30 = uRam0013cd1d;
      export::_ZNSt3__29to_stringEi(&uStack_30,iVar32);
      uVar24 = CONCAT22(auStack_28[3] >> 7,(short)auStack_28[3]);
      iVar33 = (uStack_178 & 0x7fffffff) - 1;
      sVar44 = auStack_180._6_2_;
      cVar42 = auStack_180[5];
      cVar40 = auStack_180[4];
      if (-1 < uStack_178._3_1_) {
        iVar33 = 10;
        cVar42 = uStack_178._3_1_ >> 7;
        sVar44 = (short)(uStack_178._3_1_ >> 7);
        cVar40 = uStack_178._3_1_;
      }
      iVar34 = CONCAT22(sVar44,CONCAT11(cVar42,cVar40));
      if ((uint)(iVar33 - CONCAT22(sVar44,CONCAT11(cVar42,cVar40))) < uVar24) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (auStack_180,iVar33,(CONCAT22(sVar44,CONCAT11(cVar42,cVar40)) + uVar24) - iVar33,
                   iVar34,iVar34,0,uVar24,&uStack_30);
      }
      else if (uVar24 != 0) {
        puVar18 = (undefined1 *)auStack_180._0_4_;
        if (-1 < uStack_178._3_1_) {
          puVar18 = auStack_180;
        }
        if (uVar24 != 0) {
          memory_copy(0,0,uVar24,&uStack_30,puVar18 + iVar34);
        }
        iVar34 = iVar34 + uVar24;
        if (uStack_178._3_1_ < '\0') {
          auStack_180._4_4_ = iVar34;
        }
        else {
          uStack_178._3_1_ = (byte)iVar34 & 0x7f;
        }
        puVar18[iVar34] = 0;
      }
      auStack_13b._3_4_ = uStack_178;
      _auStack_140 = auStack_180;
      _auStack_180 = ZEXT812(0);
      uVar19 = unnamed_function_10511(auStack_140,param1);
      iVar33 = unnamed_function_10542(iVar17,uVar19);
      piVar15[iVar32 + 6] = iVar33;
      if (auStack_13b[6] < '\0') {
        unnamed_function_14769(auStack_140._0_4_);
      }
      if (auStack_28[3] < '\0') {
        unnamed_function_14769((int *)uStack_30);
      }
      if (uStack_178._3_1_ < '\0') {
        unnamed_function_14769(auStack_180._0_4_);
      }
      iVar32 = 1;
      bVar12 = false;
    } while (bVar1);
    iVar32 = (int)uStack_f8._3_1_;
    uVar24 = iVar32 + 6;
    if (uVar24 < 0x7fffffef) {
      puVar16 = (undefined8 *)uStack_100;
      if (uVar24 < 0xb) {
        auStack_13b[6] = (char)uVar24;
        puVar18 = auStack_140;
      }
      else {
        puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
        auStack_13b._3_4_ = (uVar24 & 0x7ffffff0) + 0x80000010;
        stack0xfffffec4 = uVar24;
        auStack_140._0_4_ = puVar18;
      }
      if (iVar32 != 0) {
        if (-1 < iVar32) {
          puVar16 = &uStack_100;
        }
        memory_copy(0,0,iVar32,puVar16,puVar18);
      }
      puVar30 = (undefined4 *)(puVar18 + iVar32);
      *(undefined1 *)((int)puVar30 + 6) = 0;
      *(undefined2 *)(puVar30 + 1) = uRam0013c13b;
      *puVar30 = uRam0013c137;
      uVar19 = unnamed_function_10511(auStack_140,param1);
      if (auStack_13b[6] < '\0') {
        unnamed_function_14769(auStack_140._0_4_);
      }
      iVar32 = (int)uStack_f8._3_1_;
      uVar24 = iVar32 + 8;
      if (uVar24 < 0x7fffffef) {
        puVar16 = (undefined8 *)uStack_100;
        if (uVar24 < 0xb) {
          auStack_13b[6] = (char)uVar24;
          puVar18 = auStack_140;
        }
        else {
          puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
          auStack_13b._3_4_ = (uVar24 & 0x7ffffff0) + 0x80000010;
          stack0xfffffec4 = uVar24;
          auStack_140._0_4_ = puVar18;
        }
        if (iVar32 != 0) {
          if (-1 < iVar32) {
            puVar16 = &uStack_100;
          }
          memory_copy(0,0,iVar32,puVar16,puVar18);
        }
        *(undefined1 *)((int)(puVar18 + iVar32) + 8) = 0;
        *(undefined8 *)(puVar18 + iVar32) = 0x786f426e6f63692e;
        puVar16 = (undefined8 *)export::_Znwm(0x20);
        *(undefined1 *)(puVar16 + 3) = 0;
        *(undefined8 ****)(puVar16 + 1) = pppuRam00167268;
        *puVar16 = uRam00167260;
        *(undefined8 *)((int)puVar16 + 0xc) = uRam0013dc4d;
        *(undefined8 ****)((int)puVar16 + 0x14) = pppuRam0013dc55;
        _auStack_180 = ZEXT812(0x8000002000000018) << 0x20;
        auStack_180._0_4_ = puVar16;
        iVar32 = unnamed_function_10541(1,auStack_140);
        auVar35._8_8_ = 0x404f000000000000;
        auVar35._0_8_ = 0x404f000000000000;
        *(undefined1 (*) [16])(iVar32 + 0x28) = auVar35;
        auVar36._8_8_ = 0x403b000000000000;
        auVar36._0_8_ = 0x404e000000000000;
        *(undefined1 (*) [16])(iVar32 + 0x18) = auVar36;
        puVar16 = (undefined8 *)(iVar32 + 0x218);
        if (puVar16 != (undefined8 *)auStack_180) {
          if (*(char *)(iVar32 + 0x223) < '\0') {
            sVar44 = auStack_180._6_2_;
            cVar42 = auStack_180[5];
            cVar40 = auStack_180[4];
            puVar23 = (undefined8 *)auStack_180._0_4_;
            if (-1 < uStack_178._3_1_) {
              cVar42 = uStack_178._3_1_ >> 7;
              sVar44 = (short)(uStack_178._3_1_ >> 7);
              cVar40 = uStack_178._3_1_;
              puVar23 = (undefined8 *)auStack_180;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (puVar16,puVar23,CONCAT22(sVar44,CONCAT11(cVar42,cVar40)));
          }
          else if (uStack_178._3_1_ < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar16,auStack_180._0_4_,auStack_180._4_4_);
          }
          else {
            *(uint *)(iVar32 + 0x220) = uStack_178;
            *puVar16 = auStack_180;
          }
        }
        iVar32 = unnamed_function_10542(uVar19,iVar32);
        piVar15[9] = iVar32;
        if (uStack_178._3_1_ < '\0') {
          unnamed_function_14769(auStack_180._0_4_);
        }
        if (auStack_13b[6] < '\0') {
          unnamed_function_14769(auStack_140._0_4_);
        }
        iVar32 = (int)uStack_f8._3_1_;
        uVar24 = iVar32 + 5;
        if (uVar24 < 0x7fffffef) {
          puVar16 = (undefined8 *)uStack_100;
          if (uVar24 < 0xb) {
            auStack_13b[6] = (char)uVar24;
            puVar18 = auStack_140;
          }
          else {
            puVar18 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
            auStack_13b._3_4_ = (uVar24 & 0x7ffffff0) + 0x80000010;
            stack0xfffffec4 = uVar24;
            auStack_140._0_4_ = puVar18;
          }
          auVar35 = _auStack_180;
          if (iVar32 != 0) {
            if (-1 < iVar32) {
              puVar16 = &uStack_100;
            }
            memory_copy(0,0,iVar32,puVar16,puVar18);
          }
          puVar30 = (undefined4 *)(puVar18 + iVar32);
          *(undefined1 *)((int)puVar30 + 5) = 0;
          *(undefined1 *)(puVar30 + 1) = uRam0013a0d7;
          *puVar30 = uRam0013a0d3;
          _auStack_180 = auStack_180._1_11_ << 8;
          uStack_174 = auVar35._12_4_;
          uStack_178._3_1_ = 0;
          iVar32 = unnamed_function_10541(1,auStack_140);
          auVar37._8_8_ = 0x404f000000000000;
          auVar37._0_8_ = 0x404f000000000000;
          *(undefined1 (*) [16])(iVar32 + 0x28) = auVar37;
          auVar38._8_8_ = 0x403b000000000000;
          auVar38._0_8_ = 0x404e000000000000;
          *(undefined1 (*) [16])(iVar32 + 0x18) = auVar38;
          puVar16 = (undefined8 *)(iVar32 + 0x218);
          if (puVar16 != (undefined8 *)auStack_180) {
            if (*(char *)(iVar32 + 0x223) < '\0') {
              sVar44 = auStack_180._6_2_;
              cVar42 = auStack_180[5];
              cVar40 = auStack_180[4];
              puVar23 = (undefined8 *)auStack_180._0_4_;
              if (-1 < uStack_178._3_1_) {
                cVar42 = uStack_178._3_1_ >> 7;
                sVar44 = (short)(uStack_178._3_1_ >> 7);
                cVar40 = uStack_178._3_1_;
                puVar23 = (undefined8 *)auStack_180;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (puVar16,puVar23,CONCAT22(sVar44,CONCAT11(cVar42,cVar40)));
            }
            else if (uStack_178._3_1_ < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar16,auStack_180._0_4_,auStack_180._4_4_);
            }
            else {
              *(uint *)(iVar32 + 0x220) = uStack_178;
              *puVar16 = auStack_180;
            }
          }
          iVar32 = unnamed_function_10542(uVar19,iVar32);
          piVar15[10] = iVar32;
          if (uStack_178._3_1_ < '\0') {
            unnamed_function_14769(auStack_180._0_4_);
          }
          if (auStack_13b[6] < '\0') {
            unnamed_function_14769(auStack_140._0_4_);
          }
          auStack_110._8_8_ = 0x404f000000000000;
          auStack_110._0_8_ = 0x404f000000000000;
          auStack_120._8_8_ = 0x403b000000000000;
          auStack_120._0_8_ = 0x407bc00000000000;
          auStack_130._8_8_ = 0x404f000000000000;
          auStack_130._0_8_ = 0x404f000000000000;
          auStack_13b._3_8_ = 0x403b000000000000;
          _auStack_140 = 0x4077300000000000;
          auStack_150._8_8_ = 0x403a000000000000;
          auStack_150._0_8_ = 0x403a000000000000;
          auStack_160._8_8_ = 0x404e800000000000;
          auStack_160._0_8_ = 0x407de00000000000;
          auStack_170._8_8_ = 0x403a000000000000;
          auStack_170._0_8_ = 0x403a000000000000;
          _uStack_178 = 0x404e800000000000;
          auStack_180 = (undefined1  [8])0x4079500000000000;
          iVar32 = 0;
          pauVar21 = (undefined1 (*) [16])auStack_140;
          pauVar13 = (undefined1 (*) [16])auStack_180;
          bVar12 = true;
          do {
            bVar1 = bVar12;
            iVar33 = (int)uStack_f8._3_1_;
            uVar24 = iVar33 + 5;
            if (0x7fffffee < uVar24) goto code_r0x80ae0218;
            if (uVar24 < 0xb) {
              uStack_88 = CONCAT13((char)uVar24,(undefined3)uStack_88);
              ppppuVar20 = &pppuStack_90;
            }
            else {
              ppppuVar20 = (undefined4 ****)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
              uStack_88 = (uVar24 & 0x7ffffff0) + 0x80000010;
              pppuStack_90 = ppppuVar20;
              uStack_8c = uVar24;
            }
            uVar39 = uRam0013b453;
            uVar22 = uRam0013b44f;
            if (iVar33 != 0) {
              memory_copy(0,0,iVar33,&uStack_100,ppppuVar20);
            }
            puVar30 = (undefined4 *)((int)ppppuVar20 + iVar33);
            *(undefined1 *)((int)puVar30 + 5) = 0;
            *(undefined1 *)(puVar30 + 1) = uRam0013b453;
            *puVar30 = uRam0013b44f;
            export::_ZNSt3__29to_stringEi(&uStack_c0,iVar32);
            uVar24 = CONCAT22(uStack_b8._3_1_ >> 7,(short)uStack_b8._3_1_);
            iVar33 = (uStack_88 & 0x7fffffff) - 1;
            sVar44 = (short)(uStack_8c >> 0x10);
            cVar42 = (char)(uStack_8c >> 8);
            cVar40 = (char)uStack_8c;
            if (-1 < (int)uStack_88) {
              iVar33 = 10;
              cVar42 = uStack_88._3_1_ >> 7;
              sVar44 = (short)(uStack_88._3_1_ >> 7);
              cVar40 = uStack_88._3_1_;
            }
            iVar34 = CONCAT22(sVar44,CONCAT11(cVar42,cVar40));
            if ((uint)(iVar33 - CONCAT22(sVar44,CONCAT11(cVar42,cVar40))) < uVar24) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppuStack_90,iVar33,(uVar24 + iVar34) - iVar33,iVar34,iVar34,0,uVar24,
                         &uStack_c0);
            }
            else if (uVar24 != 0) {
              ppppuVar20 = (undefined4 ****)pppuStack_90;
              if (-1 < (int)uStack_88) {
                ppppuVar20 = &pppuStack_90;
              }
              if (uVar24 != 0) {
                memory_copy(0,0,uVar24,&uStack_c0,iVar34 + (int)ppppuVar20);
              }
              uVar24 = uVar24 + iVar34;
              uVar14 = uVar24;
              if (-1 < (int)uStack_88) {
                uStack_88 = CONCAT13((char)uVar24,(undefined3)uStack_88) & 0x7fffffff;
                uVar14 = uStack_8c;
              }
              uStack_8c = uVar14;
              *(undefined1 *)(uVar24 + (int)ppppuVar20) = 0;
            }
            uVar24 = uStack_88;
            uStack_58 = uStack_88;
            pppuStack_60 = pppuStack_90;
            uStack_5c = uStack_8c;
            pppuStack_90 = (undefined4 ****)0x0;
            uStack_8c = 0;
            uStack_88 = 0;
            uStack_58._3_1_ = (char)(uVar24 >> 0x18);
            iVar33 = CONCAT22(uStack_58._3_1_ >> 7,(short)uStack_58._3_1_);
            uStack_58 = uVar24;
            if (10U - iVar33 < 6) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppuStack_60,10,iVar33 + -4,iVar33,iVar33,0,6,&uRam00143883);
            }
            else {
              *(undefined2 *)((int)&uStack_5c + iVar33) = uRam00143887;
              *(undefined4 *)((int)&pppuStack_60 + iVar33) = uRam00143883;
              uVar24 = iVar33 + 6U;
              if (-1 < (int)uStack_58) {
                uStack_58 = CONCAT13((char)(iVar33 + 6U),(undefined3)uStack_58) & 0x7fffffff;
                uVar24 = uStack_5c;
              }
              uStack_5c = uVar24;
              *(undefined1 *)((int)&uStack_5c + iVar33 + 2) = 0;
            }
            auStack_28._0_4_ = uStack_58;
            uStack_30 = CONCAT44(uStack_5c,pppuStack_60);
            pppuStack_60 = (undefined4 ***)0x0;
            uStack_5c = 0;
            uStack_58 = 0;
            pppuStack_f0 = (undefined8 ***)export::_Znwm(0x20);
            *(undefined1 *)((undefined8 ****)pppuStack_f0 + 6) = 0;
            pppuVar9 = pppuRam00167268;
            ((undefined8 ****)pppuStack_f0)[2] = pppuRam00167268;
            uVar8 = uRam00167260;
            *(undefined8 *)pppuStack_f0 = uRam00167260;
            *(undefined8 *)((undefined8 ****)pppuStack_f0 + 3) = uRam0013dc4d;
            ((undefined8 ****)pppuStack_f0)[5] = pppuRam0013dc55;
            uStack_ec = 0x18;
            uStack_e8 = 0x80000020;
            iVar33 = unnamed_function_10541(1,&uStack_30);
            *(undefined1 (*) [16])(iVar33 + 0x28) = pauVar21[1];
            *(undefined1 (*) [16])(iVar33 + 0x18) = *pauVar21;
            ppppuVar25 = (undefined8 ****)(iVar33 + 0x218);
            if (ppppuVar25 != &pppuStack_f0) {
              if (*(char *)(iVar33 + 0x223) < '\0') {
                sVar44 = (short)((uint)uStack_ec >> 0x10);
                cVar42 = (char)((uint)uStack_ec >> 8);
                cVar40 = (char)uStack_ec;
                ppppuVar7 = (undefined8 ****)pppuStack_f0;
                if (-1 < (int)uStack_e8) {
                  cVar42 = uStack_e8._3_1_ >> 7;
                  sVar44 = (short)(uStack_e8._3_1_ >> 7);
                  cVar40 = uStack_e8._3_1_;
                  ppppuVar7 = &pppuStack_f0;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (ppppuVar25,ppppuVar7,CONCAT22(sVar44,CONCAT11(cVar42,cVar40)));
              }
              else if ((int)uStack_e8 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (ppppuVar25,pppuStack_f0,uStack_ec);
              }
              else {
                *(uint *)(iVar33 + 0x220) = uStack_e8;
                *(ulonglong *)ppppuVar25 = CONCAT44(uStack_ec,pppuStack_f0);
              }
            }
            piVar31 = piVar15 + iVar32 * 3 + 0xf;
            iVar33 = unnamed_function_10542(uVar19,iVar33);
            *piVar31 = iVar33;
            if ((int)uStack_e8 < 0) {
              unnamed_function_14769(pppuStack_f0);
            }
            if (auStack_28[3] < '\0') {
              unnamed_function_14769((int *)uStack_30);
            }
            if ((int)uStack_58 < 0) {
              unnamed_function_14769(pppuStack_60);
            }
            if (uStack_b8 < 0) {
              unnamed_function_14769(uStack_c0);
            }
            if ((int)uStack_88 < 0) {
              unnamed_function_14769(pppuStack_90);
            }
            iVar33 = (int)uStack_f8._3_1_;
            uVar24 = iVar33 + 5;
            if (0x7fffffee < uVar24) goto code_r0x80ae0218;
            if (uVar24 < 0xb) {
              uStack_88 = CONCAT13((char)uVar24,(undefined3)uStack_88);
              ppppuVar20 = &pppuStack_90;
            }
            else {
              ppppuVar20 = (undefined4 ****)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
              uStack_88 = (uVar24 & 0x7ffffff0) + 0x80000010;
              pppuStack_90 = ppppuVar20;
              uStack_8c = uVar24;
            }
            if (iVar33 != 0) {
              memory_copy(0,0,iVar33,&uStack_100,ppppuVar20);
            }
            puVar30 = (undefined4 *)((int)ppppuVar20 + iVar33);
            *(undefined1 *)((int)puVar30 + 5) = 0;
            *(undefined1 *)(puVar30 + 1) = uVar39;
            *puVar30 = uVar22;
            export::_ZNSt3__29to_stringEi(&uStack_c0,iVar32);
            uVar24 = CONCAT22(uStack_b8._3_1_ >> 7,(short)uStack_b8._3_1_);
            iVar33 = (uStack_88 & 0x7fffffff) - 1;
            sVar44 = (short)(uStack_8c >> 0x10);
            cVar42 = (char)(uStack_8c >> 8);
            cVar40 = (char)uStack_8c;
            if (-1 < (int)uStack_88) {
              iVar33 = 10;
              cVar42 = uStack_88._3_1_ >> 7;
              sVar44 = (short)(uStack_88._3_1_ >> 7);
              cVar40 = uStack_88._3_1_;
            }
            iVar34 = CONCAT22(sVar44,CONCAT11(cVar42,cVar40));
            if ((uint)(iVar33 - CONCAT22(sVar44,CONCAT11(cVar42,cVar40))) < uVar24) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppuStack_90,iVar33,(uVar24 + iVar34) - iVar33,iVar34,iVar34,0,uVar24,
                         &uStack_c0);
            }
            else if (uVar24 != 0) {
              ppppuVar20 = (undefined4 ****)pppuStack_90;
              if (-1 < (int)uStack_88) {
                ppppuVar20 = &pppuStack_90;
              }
              if (uVar24 != 0) {
                memory_copy(0,0,uVar24,&uStack_c0,iVar34 + (int)ppppuVar20);
              }
              uVar24 = uVar24 + iVar34;
              uVar14 = uVar24;
              if (-1 < (int)uStack_88) {
                uStack_88 = CONCAT13((char)uVar24,(undefined3)uStack_88) & 0x7fffffff;
                uVar14 = uStack_8c;
              }
              uStack_8c = uVar14;
              *(undefined1 *)(uVar24 + (int)ppppuVar20) = 0;
            }
            uVar24 = uStack_88;
            uStack_58 = uStack_88;
            pppuStack_60 = pppuStack_90;
            uStack_5c = uStack_8c;
            pppuStack_90 = (undefined4 ****)0x0;
            uStack_8c = 0;
            uStack_88 = 0;
            uStack_58._3_1_ = (char)(uVar24 >> 0x18);
            iVar33 = CONCAT22(uStack_58._3_1_ >> 7,(short)uStack_58._3_1_);
            uStack_58 = uVar24;
            if (10U - iVar33 < 4) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppuStack_60,10,iVar33 + -6,iVar33,iVar33,0,4,0x131356);
            }
            else {
              *(undefined4 *)((int)&pppuStack_60 + iVar33) = 0x7472612e;
              uVar24 = iVar33 + 4U;
              if (-1 < (int)uStack_58) {
                uStack_58 = CONCAT13((char)(iVar33 + 4U),(undefined3)uStack_58) & 0x7fffffff;
                uVar24 = uStack_5c;
              }
              uStack_5c = uVar24;
              *(undefined1 *)((int)&uStack_5c + iVar33) = 0;
            }
            auStack_28._0_4_ = uStack_58;
            uStack_30 = CONCAT44(uStack_5c,pppuStack_60);
            pppuStack_60 = (undefined4 ***)0x0;
            uStack_5c = 0;
            uStack_58 = 0;
            pppuStack_f0 = (undefined8 ***)((uint)pppuStack_f0 & 0xffffff00);
            uStack_e8 = uStack_e8 & 0xffffff;
            iVar33 = unnamed_function_10541(1,&uStack_30);
            *(undefined1 (*) [16])(iVar33 + 0x28) = pauVar21[1];
            *(undefined1 (*) [16])(iVar33 + 0x18) = *pauVar21;
            ppppuVar25 = (undefined8 ****)(iVar33 + 0x218);
            if (ppppuVar25 != &pppuStack_f0) {
              if (*(char *)(iVar33 + 0x223) < '\0') {
                sVar44 = (short)((uint)uStack_ec >> 0x10);
                cVar42 = (char)((uint)uStack_ec >> 8);
                cVar40 = (char)uStack_ec;
                ppppuVar7 = (undefined8 ****)pppuStack_f0;
                if (-1 < (int)uStack_e8) {
                  cVar42 = uStack_e8._3_1_ >> 7;
                  sVar44 = (short)(uStack_e8._3_1_ >> 7);
                  cVar40 = uStack_e8._3_1_;
                  ppppuVar7 = &pppuStack_f0;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (ppppuVar25,ppppuVar7,CONCAT22(sVar44,CONCAT11(cVar42,cVar40)));
              }
              else if ((int)uStack_e8 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (ppppuVar25,pppuStack_f0,uStack_ec);
              }
              else {
                *(uint *)(iVar33 + 0x220) = uStack_e8;
                *(ulonglong *)ppppuVar25 = CONCAT44(uStack_ec,pppuStack_f0);
              }
            }
            iVar33 = unnamed_function_10542(uVar19,iVar33);
            piVar31[1] = iVar33;
            if ((int)uStack_e8 < 0) {
              unnamed_function_14769(pppuStack_f0);
            }
            if (auStack_28[3] < '\0') {
              unnamed_function_14769((int *)uStack_30);
            }
            if ((int)uStack_58 < 0) {
              unnamed_function_14769(pppuStack_60);
            }
            if (uStack_b8 < 0) {
              unnamed_function_14769(uStack_c0);
            }
            if ((int)uStack_88 < 0) {
              unnamed_function_14769(pppuStack_90);
            }
            iVar33 = (int)uStack_f8._3_1_;
            uVar24 = iVar33 + 5;
            if (0x7fffffee < uVar24) goto code_r0x80ae0218;
            if (uVar24 < 0xb) {
              uStack_88 = CONCAT13((char)uVar24,(undefined3)uStack_88);
              ppppuVar20 = &pppuStack_90;
            }
            else {
              ppppuVar20 = (undefined4 ****)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
              uStack_88 = (uVar24 & 0x7ffffff0) + 0x80000010;
              pppuStack_90 = ppppuVar20;
              uStack_8c = uVar24;
            }
            if (iVar33 != 0) {
              memory_copy(0,0,iVar33,&uStack_100,ppppuVar20);
            }
            puVar30 = (undefined4 *)((int)ppppuVar20 + iVar33);
            *(undefined1 *)((int)puVar30 + 5) = 0;
            *(undefined1 *)(puVar30 + 1) = uVar39;
            *puVar30 = uVar22;
            export::_ZNSt3__29to_stringEi(&uStack_c0,iVar32);
            uVar24 = CONCAT22(uStack_b8._3_1_ >> 7,(short)uStack_b8._3_1_);
            iVar32 = (uStack_88 & 0x7fffffff) - 1;
            sVar44 = (short)(uStack_8c >> 0x10);
            cVar42 = (char)(uStack_8c >> 8);
            cVar40 = (char)uStack_8c;
            if (-1 < (int)uStack_88) {
              iVar32 = 10;
              cVar42 = uStack_88._3_1_ >> 7;
              sVar44 = (short)(uStack_88._3_1_ >> 7);
              cVar40 = uStack_88._3_1_;
            }
            iVar33 = CONCAT22(sVar44,CONCAT11(cVar42,cVar40));
            if ((uint)(iVar32 - CONCAT22(sVar44,CONCAT11(cVar42,cVar40))) < uVar24) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppuStack_90,iVar32,(uVar24 + iVar33) - iVar32,iVar33,iVar33,0,uVar24,
                         &uStack_c0);
            }
            else if (uVar24 != 0) {
              ppppuVar20 = (undefined4 ****)pppuStack_90;
              if (-1 < (int)uStack_88) {
                ppppuVar20 = &pppuStack_90;
              }
              if (uVar24 != 0) {
                memory_copy(0,0,uVar24,&uStack_c0,iVar33 + (int)ppppuVar20);
              }
              uVar24 = uVar24 + iVar33;
              uVar14 = uVar24;
              if (-1 < (int)uStack_88) {
                uStack_88 = CONCAT13((char)uVar24,(undefined3)uStack_88) & 0x7fffffff;
                uVar14 = uStack_8c;
              }
              uStack_8c = uVar14;
              *(undefined1 *)(uVar24 + (int)ppppuVar20) = 0;
            }
            uVar24 = uStack_88;
            uStack_58 = uStack_88;
            pppuStack_60 = pppuStack_90;
            uStack_5c = uStack_8c;
            pppuStack_90 = (undefined4 ****)0x0;
            uStack_8c = 0;
            uStack_88 = 0;
            uStack_58._3_1_ = (char)(uVar24 >> 0x18);
            iVar32 = CONCAT22(uStack_58._3_1_ >> 7,(short)uStack_58._3_1_);
            uStack_58 = uVar24;
            if (10U - iVar32 < 6) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppuStack_60,10,iVar32 + -4,iVar32,iVar32,0,6,&uRam00144dd4);
            }
            else {
              *(undefined2 *)((int)&uStack_5c + iVar32) = uRam00144dd8;
              *(undefined4 *)((int)&pppuStack_60 + iVar32) = uRam00144dd4;
              uVar24 = iVar32 + 6U;
              if (-1 < (int)uStack_58) {
                uStack_58 = CONCAT13((char)(iVar32 + 6U),(undefined3)uStack_58) & 0x7fffffff;
                uVar24 = uStack_5c;
              }
              uStack_5c = uVar24;
              *(undefined1 *)((int)&uStack_5c + iVar32 + 2) = 0;
            }
            auStack_28._0_4_ = uStack_58;
            uStack_30 = CONCAT44(uStack_5c,pppuStack_60);
            pppuStack_60 = (undefined4 ***)0x0;
            uStack_5c = 0;
            uStack_58 = 0;
            pppuStack_f0 = (undefined8 ***)export::_Znwm(0x30);
            *(undefined1 *)((undefined8 ****)pppuStack_f0 + 8) = 0;
            ((undefined8 ****)pppuStack_f0)[2] = pppuVar9;
            *(undefined8 *)pppuStack_f0 = uVar8;
            *(undefined1 (*) [16])((undefined8 ****)pppuStack_f0 + 3) = auRam0013e7e6;
            ((undefined8 ****)pppuStack_f0)[7] = pppuRam0013e7f6;
            uStack_ec = 0x20;
            uStack_e8 = 0x80000030;
            iVar32 = unnamed_function_10541(1,&uStack_30);
            *(undefined1 (*) [16])(iVar32 + 0x28) = pauVar13[1];
            *(undefined1 (*) [16])(iVar32 + 0x18) = *pauVar13;
            ppppuVar25 = (undefined8 ****)(iVar32 + 0x218);
            if (ppppuVar25 != &pppuStack_f0) {
              if (*(char *)(iVar32 + 0x223) < '\0') {
                sVar44 = (short)((uint)uStack_ec >> 0x10);
                cVar42 = (char)((uint)uStack_ec >> 8);
                cVar40 = (char)uStack_ec;
                ppppuVar7 = (undefined8 ****)pppuStack_f0;
                if (-1 < (int)uStack_e8) {
                  cVar42 = uStack_e8._3_1_ >> 7;
                  sVar44 = (short)(uStack_e8._3_1_ >> 7);
                  cVar40 = uStack_e8._3_1_;
                  ppppuVar7 = &pppuStack_f0;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (ppppuVar25,ppppuVar7,CONCAT22(sVar44,CONCAT11(cVar42,cVar40)));
              }
              else if ((int)uStack_e8 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (ppppuVar25,pppuStack_f0,uStack_ec);
              }
              else {
                *(uint *)(iVar32 + 0x220) = uStack_e8;
                *(ulonglong *)ppppuVar25 = CONCAT44(uStack_ec,pppuStack_f0);
              }
            }
            iVar32 = unnamed_function_10542(uVar19,iVar32);
            piVar31[2] = iVar32;
            if ((int)uStack_e8 < 0) {
              unnamed_function_14769(pppuStack_f0);
            }
            if (auStack_28[3] < '\0') {
              unnamed_function_14769((int *)uStack_30);
            }
            if ((int)uStack_58 < 0) {
              unnamed_function_14769(pppuStack_60);
            }
            if (uStack_b8 < 0) {
              unnamed_function_14769(uStack_c0);
            }
            if ((int)uStack_88 < 0) {
              unnamed_function_14769(pppuStack_90);
            }
            iVar32 = 1;
            pauVar21 = &auStack_120;
            pauVar13 = &auStack_160;
            bVar12 = false;
          } while (bVar1);
          iVar32 = (int)uStack_f8._3_1_;
          uVar24 = iVar32 + 5;
          if (uVar24 < 0x7fffffef) {
            puVar16 = (undefined8 *)uStack_100;
            if (uVar24 < 0xb) {
              uStack_184 = CONCAT13((char)uVar24,(undefined3)uStack_184);
              ppppuVar20 = &pppuStack_18c;
            }
            else {
              ppppuVar20 = (undefined4 ****)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
              uStack_184 = (uVar24 & 0x7ffffff0) + 0x80000010;
              pppuStack_18c = ppppuVar20;
              uStack_188 = uVar24;
            }
            if (iVar32 != 0) {
              if (-1 < iVar32) {
                puVar16 = &uStack_100;
              }
              memory_copy(0,0,iVar32,puVar16,ppppuVar20);
            }
            puVar30 = (undefined4 *)(iVar32 + (int)ppppuVar20);
            *(undefined1 *)((int)puVar30 + 5) = 0;
            *(undefined1 *)(puVar30 + 1) = uRam00130730;
            *puVar30 = uRam0013072c;
            auStack_1a0._8_8_ = 0x405a000000000000;
            auStack_1a0._0_8_ = 0x407a400000000000;
            auStack_1b0._8_8_ = 0x4034000000000000;
            auStack_1b0._0_8_ = 0x4061800000000000;
            auStack_1bc[0] = auStack_1bc[0] & 0xffffff00;
            cStack_1b1 = '\0';
            uStack_1e0 = 0;
            _auStack_1d8 = ZEXT816(0);
            auStack_1e8[0] = 5;
            piStack_1c4 = (int *)export::_Znwm(0x18);
            piStack_1c4[5] = 0;
            *piStack_1c4 = 0x174360;
            *(undefined1 (*) [16])(piStack_1c4 + 1) = ZEXT816(0);
            uStack_4 = 4;
            uStack_8 = 0x140d53;
            uStack_30 = CONCAT71(uStack_30._1_7_,2);
            auStack_3f0 = ZEXT816(0);
            auStack_28 = ZEXT816(0x4024000000000000);
            piStack_1c8 = piStack_1c4 + 3;
            uStack_400 = 0x4024000000000000;
            uStack_3f8 = 0;
            uStack_3e0 = 0x400140d53;
            uStack_408 = uStack_30;
            _auStack_18 = auStack_3f0;
            unnamed_function_7016(auStack_1e8,&uStack_3e0,&uStack_408);
            uStack_34 = 4;
            uStack_38 = 0x131a8f;
            uStack_58 = 0;
            uStack_54 = 0;
            pppuStack_60 = (undefined4 ***)CONCAT31(pppuStack_60._1_3_,3);
            piVar31 = (int *)export::_Znwm(0x18);
            *piVar31 = 0x174328;
            piVar31[1] = 0;
            piVar31[2] = 0;
            pauVar21 = (undefined1 (*) [16])export::_Znwm(0x20);
            piVar31[4] = 0x13;
            piVar31[5] = -0x7fffffe0;
            piVar31[3] = (int)pauVar21;
            pauVar21[1][3] = 0;
            *(undefined4 *)(*pauVar21 + 0xf) = uRam0016b571;
            auVar2[0xf] = (undefined1)uRam0016b571;
            auVar2._0_15_ = auRam0016b562;
            *pauVar21 = auVar2;
            piStack_50 = piVar31 + 3;
            _auStack_48 = ZEXT816(0);
            auStack_420 = ZEXT816(0);
            uStack_410 = CONCAT44(uStack_34,uStack_38);
            auStack_438._4_4_ = uStack_5c;
            auStack_438._0_4_ = pppuStack_60;
            auStack_438._8_4_ = uStack_58;
            auStack_438._12_4_ = uStack_54;
            uStack_428 = CONCAT44(piVar31,piStack_50);
            piStack_4c = piVar31;
            unnamed_function_7016(auStack_1e8,&uStack_410,auStack_438);
            uStack_64 = 5;
            uStack_68 = 0x137288;
            uStack_88 = 0;
            uStack_84 = 0;
            pppuStack_90 = (undefined4 ***)CONCAT31(pppuStack_90._1_3_,3);
            piVar31 = (int *)export::_Znwm(0x18);
            *piVar31 = 0x174328;
            piVar31[1] = 0;
            piVar31[2] = 0;
            pauVar21 = (undefined1 (*) [16])export::_Znwm(0x20);
            piVar31[4] = 0x12;
            piVar31[5] = -0x7fffffe0;
            piVar31[3] = (int)pauVar21;
            pauVar21[1][2] = 0;
            *(undefined2 *)pauVar21[1] = uRam0016c42f;
            *pauVar21 = auRam0016c41f;
            piStack_80 = piVar31 + 3;
            _auStack_78 = ZEXT816(0);
            auStack_450 = ZEXT816(0);
            uStack_440 = CONCAT44(uStack_64,uStack_68);
            auStack_468._4_4_ = uStack_8c;
            auStack_468._0_4_ = pppuStack_90;
            auStack_468._8_4_ = uStack_88;
            auStack_468._12_4_ = uStack_84;
            uStack_458 = CONCAT44(piVar31,piStack_80);
            piStack_7c = piVar31;
            unnamed_function_7016(auStack_1e8,&uStack_440,auStack_468);
            uStack_94 = 6;
            uStack_98 = 0x137620;
            uStack_b8 = 0;
            uStack_b4 = 0;
            uStack_c0 = CONCAT31(uStack_c0._1_3_,3);
            piStack_ac = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_ac + 0x17) = 9;
            *piStack_ac = 0x174328;
            *(undefined8 *)(piStack_ac + 1) = 0;
            *(undefined1 *)((int)piStack_ac + 0x15) = 0;
            *(undefined1 *)(piStack_ac + 5) = uRam001332b1;
            *(undefined8 *)(piStack_ac + 3) = uRam001332a9;
            puStack_b0 = piStack_ac + 3;
            _auStack_a8 = ZEXT816(0);
            auStack_480 = ZEXT816(0);
            uStack_470 = CONCAT44(uStack_94,uStack_98);
            auStack_498._4_4_ = uStack_bc;
            auStack_498._0_4_ = uStack_c0;
            auStack_498._8_4_ = uStack_b8;
            auStack_498._12_4_ = uStack_b4;
            uStack_488 = CONCAT44(piStack_ac,puStack_b0);
            unnamed_function_7016(auStack_1e8,&uStack_470,auStack_498);
            uStack_c4 = 4;
            uStack_c8 = 0x138d58;
            pppuStack_f0 = (undefined8 ***)CONCAT31(pppuStack_f0._1_3_,1);
            uStack_e8 = 0;
            uStack_e4 = 0x3ff00000;
            uStack_e0 = 0;
            auStack_d8 = ZEXT816(0);
            uStack_4c0 = 0x3ff0000000000000;
            uStack_4b8 = 0;
            auStack_4b0 = ZEXT816(0);
            uStack_4a0 = 0x400138d58;
            uStack_4c8 = CONCAT44(uStack_ec,pppuStack_f0);
            unnamed_function_7016(auStack_1e8,&uStack_4a0,&uStack_4c8);
            uVar22 = unnamed_function_11280(&pppuStack_18c,auStack_1b0,auStack_1bc,auStack_1e8);
            iVar32 = unnamed_function_10542(uVar19,uVar22);
            piVar31 = piStack_1c4;
            piVar15[0xb] = iVar32;
            if ((piStack_1c4 != (int *)0x0) &&
               (iVar32 = piStack_1c4[1], piStack_1c4[1] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
              iVar32 = piVar31[2];
              if ((iVar32 == 0) || (piVar31[2] = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
              }
            }
            piVar31 = piStack_1cc;
            if ((piStack_1cc != (int *)0x0) &&
               (iVar32 = piStack_1cc[1], piStack_1cc[1] = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
              iVar32 = piVar31[2];
              if ((iVar32 == 0) || (piVar31[2] = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
              }
            }
            uVar22 = auStack_1d8._4_4_;
            if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
               (iVar32 = *(int *)(auStack_1d8._4_4_ + 4),
               *(int *)(auStack_1d8._4_4_ + 4) = iVar32 + -1, iVar32 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))
                        (auStack_1d8._4_4_);
              iVar32 = *(int *)(uVar22 + 8);
              if ((iVar32 == 0) || (*(int *)(uVar22 + 8) = iVar32 + -1, iVar32 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar22);
              }
            }
            if (cStack_1b1 < '\0') {
              unnamed_function_14769(auStack_1bc[0]);
            }
            if (uStack_184 < 0) {
              unnamed_function_14769(pppuStack_18c);
            }
            iVar32 = (int)uStack_f8._3_1_;
            uVar24 = iVar32 + 6;
            if (uVar24 < 0x7fffffef) {
              puVar16 = (undefined8 *)uStack_100;
              if (uVar24 < 0xb) {
                auStack_28[3] = (char)uVar24;
                puVar23 = &uStack_30;
              }
              else {
                puVar23 = (undefined8 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
                auStack_28._0_4_ = (uVar24 & 0x7ffffff0) + 0x80000010;
                uStack_30 = CONCAT44(uVar24,puVar23);
              }
              if (iVar32 != 0) {
                if (-1 < iVar32) {
                  puVar16 = &uStack_100;
                }
                memory_copy(0,0,iVar32,puVar16,puVar23);
              }
              puVar30 = (undefined4 *)(iVar32 + (int)puVar23);
              *(undefined1 *)((int)puVar30 + 6) = 0;
              *(undefined2 *)(puVar30 + 1) = uRam00135935;
              *puVar30 = uRam00135931;
              iVar32 = unnamed_function_10541(0,&uStack_30);
              if (auStack_28[3] < '\0') {
                unnamed_function_14769((int *)uStack_30);
              }
              *(undefined1 *)(iVar32 + 0x4e) = 1;
              iVar32 = unnamed_function_10542(uVar19,iVar32);
              piVar15[0xc] = iVar32;
              auVar5._8_8_ = 0;
              auVar5._0_8_ = uStack_10;
              _auStack_18 = auVar5 << 0x40;
              auStack_28 = ZEXT816(0);
              uStack_30 = CONCAT71(uStack_30._1_7_,5);
              puVar30 = (undefined4 *)export::_Znwm(0x18);
              puVar30[5] = 0;
              *puVar30 = 0x174360;
              *(undefined1 (*) [16])(puVar30 + 1) = ZEXT816(0);
              uStack_1ec = 2;
              uStack_1f0 = 0x146670;
              uStack_10._0_4_ = puVar30 + 3;
              uStack_10._4_4_ = puVar30;
              iVar32 = (int)uStack_f8._3_1_;
              uVar24 = iVar32 + 4;
              if (uVar24 < 0x7fffffef) {
                puVar16 = (undefined8 *)uStack_100;
                if (uVar24 < 0xb) {
                  uStack_220 = CONCAT13((char)uVar24,(undefined3)uStack_220);
                  puVar23 = &uStack_228;
                }
                else {
                  puVar23 = (undefined8 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
                  uStack_220 = (uVar24 & 0x7ffffff0) + 0x80000010;
                  uStack_228 = CONCAT44(uVar24,puVar23);
                }
                if (iVar32 != 0) {
                  if (-1 < iVar32) {
                    puVar16 = &uStack_100;
                  }
                  memory_copy(0,0,iVar32,puVar16,puVar23);
                }
                *(undefined1 *)((undefined4 *)(iVar32 + (int)puVar23) + 1) = 0;
                *(undefined4 *)(iVar32 + (int)puVar23) = 0x7365792e;
                uStack_210 = 0;
                uStack_218 = 3;
                puStack_204 = (undefined4 *)export::_Znwm(0x18);
                *puStack_204 = 0x174328;
                *(undefined8 *)(puStack_204 + 1) = 0;
                puStack_204[5] = uStack_220;
                *(undefined8 *)(puStack_204 + 3) = uStack_228;
                auStack_4e0 = ZEXT816(0);
                puStack_208 = puStack_204 + 3;
                uStack_228 = 0;
                uStack_220 = 0;
                auStack_4f8._1_7_ = uStack_217;
                auStack_4f8[0] = uStack_218;
                auStack_4f8._8_8_ = uStack_210;
                uStack_4d0 = CONCAT44(uStack_1ec,uStack_1f0);
                uStack_4e8 = CONCAT44(puStack_204,puStack_208);
                auStack_200 = auStack_4e0;
                unnamed_function_7016(&uStack_30,&uStack_4d0,auStack_4f8);
                uStack_22c = 4;
                uStack_230 = 0x1460d2;
                uStack_250 = 0;
                uStack_258 = 3;
                puStack_244 = (undefined4 *)export::_Znwm(0x18);
                *(undefined1 *)((int)puStack_244 + 0x17) = 6;
                *puStack_244 = 0x174328;
                *(undefined8 *)(puStack_244 + 1) = 0;
                *(undefined1 *)((int)puStack_244 + 0x12) = 0;
                *(undefined2 *)(puStack_244 + 4) = uRam00139896;
                puStack_244[3] = uRam00139892;
                puStack_248 = puStack_244 + 3;
                auStack_240 = ZEXT816(0);
                auStack_510 = ZEXT816(0);
                uStack_500 = CONCAT44(uStack_22c,uStack_230);
                auStack_528._1_7_ = uStack_257;
                auStack_528[0] = uStack_258;
                auStack_528._8_8_ = uStack_250;
                uStack_518 = CONCAT44(puStack_244,puStack_248);
                unnamed_function_7016(&uStack_30,&uStack_500,auStack_528);
                _auStack_48 = ZEXT816(0);
                uStack_58 = 0;
                uStack_54 = 0;
                piStack_50 = (int *)0x0;
                piStack_4c = (int *)0x0;
                pppuStack_60 = (undefined4 ***)CONCAT31(pppuStack_60._1_3_,4);
                puVar30 = (undefined4 *)export::_Znwm(0x18);
                puVar30[5] = 0;
                *puVar30 = 0x1743b8;
                *(undefined1 (*) [16])(puVar30 + 1) = ZEXT816(0);
                uStack_280 = 2;
                auStack_44._0_4_ = puVar30;
                uStack_270 = 0;
                auStack_268 = ZEXT816(0);
                uStack_278 = 0x407c600000000000;
                uStack_548 = 0x407c600000000000;
                uStack_540 = 0;
                auStack_538 = ZEXT816(0);
                auStack_48 = (undefined1  [4])(puVar30 + 3);
                uStack_550 = CONCAT71(uStack_27f,2);
                unnamed_function_7013(&pppuStack_60,&uStack_550);
                uStack_278 = 0x405f000000000000;
                uStack_570 = 0x405f000000000000;
                uStack_578 = CONCAT71(uStack_27f,uStack_280);
                uStack_568 = uStack_270;
                auStack_560 = auStack_268;
                unnamed_function_7013(&pppuStack_60,&uStack_578);
                uStack_278 = 0x405b800000000000;
                uStack_598 = 0x405b800000000000;
                uStack_5a0 = CONCAT71(uStack_27f,uStack_280);
                uStack_590 = uStack_270;
                auStack_588 = auStack_268;
                unnamed_function_7013(&pppuStack_60,&uStack_5a0);
                uStack_278 = 0x4039000000000000;
                uStack_5c0 = 0x4039000000000000;
                uStack_5c8 = CONCAT71(uStack_27f,uStack_280);
                uStack_5b8 = uStack_270;
                auStack_5b0 = auStack_268;
                unnamed_function_7013(&pppuStack_60,&uStack_5c8);
                uStack_284 = 4;
                uStack_288 = 0x13393e;
                uStack_5f8 = CONCAT44(uStack_5c,pppuStack_60);
                auVar4._8_4_ = uStack_58;
                auVar4._0_8_ = uStack_5f8;
                auVar4._12_4_ = uStack_54;
                uStack_2a8 = auVar4._8_8_;
                piStack_2a0 = piStack_50;
                piStack_29c = piStack_4c;
                if (piStack_4c != (int *)0x0) {
                  piStack_4c[1] = piStack_4c[1] + 1;
                }
                uStack_298 = auStack_48;
                iStack_294 = auStack_44._0_4_;
                if (auStack_44._0_4_ != 0) {
                  *(int *)(auStack_44._0_4_ + 4) = *(int *)(auStack_44._0_4_ + 4) + 1;
                }
                uStack_290 = auStack_44._4_4_;
                iStack_28c = auStack_44._8_4_;
                if (auStack_44._8_4_ != 0) {
                  *(int *)(auStack_44._8_4_ + 4) = *(int *)(auStack_44._8_4_ + 4) + 1;
                }
                uStack_5d0 = 0x40013393e;
                auStack_5f0._8_4_ = piStack_50;
                auStack_5f0._0_8_ = uStack_2a8;
                auStack_5f0._12_4_ = piStack_4c;
                auStack_5e0 = _auStack_48;
                uStack_2b0 = uStack_5f8;
                unnamed_function_7016(&uStack_30,&uStack_5d0,&uStack_5f8);
                uStack_2b4 = 2;
                uStack_2b8 = 0x140ba4;
                if (cRam001f2f70 == '\0') {
                  unnamed_function_10512(auRam001f2f48,0x13ea1d,0x13e226,0x13ea1d,0x16c432,0x16c29c)
                  ;
                  unnamed_function_14685(0x2bf9);
                  cRam001f2f70 = '\x01';
                }
                iVar32 = iRam001f2f5c;
                uVar22 = uRam001f2f58;
                uStack_2e0 = auRam001f2f48._0_8_;
                uStack_2d8 = auRam001f2f48._8_8_;
                uStack_2d0 = uRam001f2f58;
                iStack_2cc = iRam001f2f5c;
                if (iRam001f2f5c != 0) {
                  *(int *)(iRam001f2f5c + 4) = *(int *)(iRam001f2f5c + 4) + 1;
                }
                iVar33 = iRam001f2f64;
                uVar10 = uRam001f2f60;
                uStack_2c8 = uRam001f2f60;
                iStack_2c4 = iRam001f2f64;
                if (iRam001f2f64 != 0) {
                  *(int *)(iRam001f2f64 + 4) = *(int *)(iRam001f2f64 + 4) + 1;
                }
                iVar34 = iRam001f2f6c;
                uVar11 = uRam001f2f68;
                uStack_2c0 = uRam001f2f68;
                iStack_2bc = iRam001f2f6c;
                if (iRam001f2f6c != 0) {
                  *(int *)(iRam001f2f6c + 4) = *(int *)(iRam001f2f6c + 4) + 1;
                }
                uStack_600 = CONCAT44(uStack_2b4,uStack_2b8);
                uStack_628 = uStack_2e0;
                auStack_620._8_4_ = uVar22;
                auStack_620._0_8_ = uStack_2d8;
                auStack_620._12_4_ = iVar32;
                auStack_610._4_4_ = iVar33;
                auStack_610._0_4_ = uVar10;
                auStack_610._8_4_ = uVar11;
                auStack_610._12_4_ = iVar34;
                unnamed_function_7016(&uStack_30,&uStack_600,&uStack_628);
                uVar22 = unnamed_function_11284(&uStack_30);
                iVar32 = unnamed_function_10542(uVar19,uVar22);
                piVar15[0xd] = iVar32;
                auVar6._8_8_ = 0;
                auVar6._0_8_ = uStack_70;
                _auStack_78 = auVar6 << 0x40;
                uStack_88 = 0;
                uStack_84 = 0;
                piStack_80 = (int *)0x0;
                piStack_7c = (int *)0x0;
                pppuStack_90 = (undefined4 ***)CONCAT31(pppuStack_90._1_3_,5);
                puVar30 = (undefined4 *)export::_Znwm(0x18);
                puVar30[5] = 0;
                *puVar30 = 0x174360;
                *(undefined1 (*) [16])(puVar30 + 1) = ZEXT816(0);
                uStack_2e4 = 2;
                uStack_2e8 = 0x146670;
                uStack_70._0_4_ = puVar30 + 3;
                uStack_70._4_4_ = puVar30;
                iVar32 = (int)uStack_f8._3_1_;
                uVar24 = iVar32 + 3;
                if (uVar24 < 0x7fffffef) {
                  puVar16 = (undefined8 *)uStack_100;
                  if (uVar24 < 0xb) {
                    uStack_318 = CONCAT13((char)uVar24,(undefined3)uStack_318);
                    puVar23 = &uStack_320;
                  }
                  else {
                    puVar23 = (undefined8 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
                    uStack_318 = (uVar24 & 0x7ffffff0) + 0x80000010;
                    uStack_320 = CONCAT44(uVar24,puVar23);
                  }
                  if (iVar32 != 0) {
                    if (-1 < iVar32) {
                      puVar16 = &uStack_100;
                    }
                    memory_copy(0,0,iVar32,puVar16,puVar23);
                  }
                  puVar26 = (undefined2 *)(iVar32 + (int)puVar23);
                  *(undefined1 *)((int)puVar26 + 3) = 0;
                  *(undefined1 *)(puVar26 + 1) = uRam00139207;
                  *puVar26 = uRam00139205;
                  uStack_308 = 0;
                  uStack_310 = 3;
                  puStack_2fc = (undefined4 *)export::_Znwm(0x18);
                  *puStack_2fc = 0x174328;
                  *(undefined8 *)(puStack_2fc + 1) = 0;
                  puStack_2fc[5] = uStack_318;
                  *(undefined8 *)(puStack_2fc + 3) = uStack_320;
                  auStack_640 = ZEXT816(0);
                  puStack_300 = puStack_2fc + 3;
                  uStack_320 = 0;
                  uStack_318 = 0;
                  auStack_658._1_7_ = uStack_30f;
                  auStack_658[0] = uStack_310;
                  auStack_658._8_8_ = uStack_308;
                  uStack_630 = CONCAT44(uStack_2e4,uStack_2e8);
                  uStack_648 = CONCAT44(puStack_2fc,puStack_300);
                  auStack_2f8 = auStack_640;
                  unnamed_function_7016(&pppuStack_90,&uStack_630,auStack_658);
                  uStack_324 = 4;
                  uStack_328 = 0x1460d2;
                  uStack_348 = 0;
                  uStack_350 = 3;
                  puStack_33c = (undefined4 *)export::_Znwm(0x18);
                  *(undefined1 *)((int)puStack_33c + 0x17) = 6;
                  *puStack_33c = 0x174328;
                  *(undefined8 *)(puStack_33c + 1) = 0;
                  *(undefined1 *)((int)puStack_33c + 0x12) = 0;
                  *(undefined2 *)(puStack_33c + 4) = uRam00139896;
                  puStack_33c[3] = uRam00139892;
                  puStack_340 = puStack_33c + 3;
                  auStack_338 = ZEXT816(0);
                  auStack_670 = ZEXT816(0);
                  uStack_660 = CONCAT44(uStack_324,uStack_328);
                  auStack_688._1_7_ = uStack_34f;
                  auStack_688[0] = uStack_350;
                  auStack_688._8_8_ = uStack_348;
                  uStack_678 = CONCAT44(puStack_33c,puStack_340);
                  unnamed_function_7016(&pppuStack_90,&uStack_660,auStack_688);
                  _auStack_a8 = ZEXT816(0);
                  uStack_b8 = 0;
                  uStack_b4 = 0;
                  puStack_b0 = (undefined4 *)0x0;
                  piStack_ac = (int *)0x0;
                  uStack_c0 = CONCAT31(uStack_c0._1_3_,4);
                  puVar30 = (undefined4 *)export::_Znwm(0x18);
                  puVar30[5] = 0;
                  *puVar30 = 0x1743b8;
                  *(undefined1 (*) [16])(puVar30 + 1) = ZEXT816(0);
                  uStack_378 = 2;
                  auStack_a4._0_4_ = puVar30;
                  uStack_368 = 0;
                  auStack_360 = ZEXT816(0);
                  uStack_370 = 0x4046000000000000;
                  uStack_6a8 = 0x4046000000000000;
                  uStack_6a0 = 0;
                  auStack_698 = ZEXT816(0);
                  auStack_a8 = (undefined1  [4])(puVar30 + 3);
                  uStack_6b0 = CONCAT71(uStack_377,2);
                  unnamed_function_7013(&uStack_c0,&uStack_6b0);
                  uStack_370 = 0x405f000000000000;
                  uStack_6d0 = 0x405f000000000000;
                  uStack_6d8 = CONCAT71(uStack_377,uStack_378);
                  uStack_6c8 = uStack_368;
                  auStack_6c0 = auStack_360;
                  unnamed_function_7013(&uStack_c0,&uStack_6d8);
                  uStack_370 = 0x4062c00000000000;
                  uStack_6f8 = 0x4062c00000000000;
                  uStack_700 = CONCAT71(uStack_377,uStack_378);
                  uStack_6f0 = uStack_368;
                  auStack_6e8 = auStack_360;
                  unnamed_function_7013(&uStack_c0,&uStack_700);
                  uStack_370 = 0x4039000000000000;
                  uStack_720 = 0x4039000000000000;
                  uStack_728 = CONCAT71(uStack_377,uStack_378);
                  uStack_718 = uStack_368;
                  auStack_710 = auStack_360;
                  unnamed_function_7013(&uStack_c0,&uStack_728);
                  uStack_37c = 4;
                  uStack_380 = 0x13393e;
                  uStack_758 = CONCAT44(uStack_bc,uStack_c0);
                  auVar3._8_4_ = uStack_b8;
                  auVar3._0_8_ = uStack_758;
                  auVar3._12_4_ = uStack_b4;
                  uStack_3a0 = auVar3._8_8_;
                  uStack_398 = puStack_b0;
                  piStack_394 = piStack_ac;
                  if (piStack_ac != (int *)0x0) {
                    piStack_ac[1] = piStack_ac[1] + 1;
                  }
                  uStack_390 = auStack_a8;
                  iStack_38c = auStack_a4._0_4_;
                  if (auStack_a4._0_4_ != 0) {
                    *(int *)(auStack_a4._0_4_ + 4) = *(int *)(auStack_a4._0_4_ + 4) + 1;
                  }
                  uStack_388 = auStack_a4._4_4_;
                  iStack_384 = auStack_a4._8_4_;
                  if (auStack_a4._8_4_ != 0) {
                    *(int *)(auStack_a4._8_4_ + 4) = *(int *)(auStack_a4._8_4_ + 4) + 1;
                  }
                  uStack_730 = 0x40013393e;
                  auStack_750._8_4_ = puStack_b0;
                  auStack_750._0_8_ = uStack_3a0;
                  auStack_750._12_4_ = piStack_ac;
                  auStack_740 = _auStack_a8;
                  uStack_3a8 = uStack_758;
                  unnamed_function_7016(&pppuStack_90,&uStack_730,&uStack_758);
                  uStack_3ac = 2;
                  uStack_3b0 = 0x140ba4;
                  if (cRam001f2fa0 == '\0') {
                    unnamed_function_10512
                              (auRam001f2f78,0x13ea3e,0x13ea1d,0x13ea1d,0x16bd9b,0x16bce0);
                    unnamed_function_14685(0x2bf8);
                    cRam001f2fa0 = '\x01';
                  }
                  iVar32 = iRam001f2f8c;
                  uVar22 = uRam001f2f88;
                  uStack_3d8 = auRam001f2f78._0_8_;
                  uStack_3d0 = auRam001f2f78._8_8_;
                  uStack_3c8 = uRam001f2f88;
                  iStack_3c4 = iRam001f2f8c;
                  if (iRam001f2f8c != 0) {
                    *(int *)(iRam001f2f8c + 4) = *(int *)(iRam001f2f8c + 4) + 1;
                  }
                  iVar33 = iRam001f2f94;
                  uVar10 = uRam001f2f90;
                  uStack_3c0 = uRam001f2f90;
                  iStack_3bc = iRam001f2f94;
                  if (iRam001f2f94 != 0) {
                    *(int *)(iRam001f2f94 + 4) = *(int *)(iRam001f2f94 + 4) + 1;
                  }
                  iVar34 = iRam001f2f9c;
                  uVar11 = uRam001f2f98;
                  uStack_3b8 = uRam001f2f98;
                  iStack_3b4 = iRam001f2f9c;
                  if (iRam001f2f9c != 0) {
                    *(int *)(iRam001f2f9c + 4) = *(int *)(iRam001f2f9c + 4) + 1;
                  }
                  uStack_760 = CONCAT44(uStack_3ac,uStack_3b0);
                  uStack_788 = uStack_3d8;
                  auStack_780._8_4_ = uVar22;
                  auStack_780._0_8_ = uStack_3d0;
                  auStack_780._12_4_ = iVar32;
                  auStack_770._4_4_ = iVar33;
                  auStack_770._0_4_ = uVar10;
                  auStack_770._8_4_ = uVar11;
                  auStack_770._12_4_ = iVar34;
                  unnamed_function_7016(&pppuStack_90,&uStack_760,&uStack_788);
                  uVar22 = unnamed_function_11284(&pppuStack_90);
                  iVar32 = unnamed_function_10542(uVar19,uVar22);
                  piVar15[0xe] = iVar32;
                  iVar32 = piVar15[0xd];
                  *(undefined4 *)(iVar32 + 0x318) = 0x2c0a;
                  uVar22 = *(undefined4 *)(iVar32 + 0x310);
                  iVar34 = piVar15[3];
                  *(int *)(iVar32 + 0x310) = iVar34;
                  iVar33 = *(int *)(iVar32 + 0x31c);
                  *(undefined4 *)(iVar32 + 0x31c) = 0x1cd090;
                  uVar24 = *(uint *)(iVar33 + 4);
                  if (uVar24 != 0) {
                    (**(code **)((ulonglong)uVar24 * 4))(uVar22);
                  }
                  iVar32 = piVar15[0xe];
                  *(undefined4 *)(iVar32 + 0x318) = 0x2c0b;
                  uVar22 = *(undefined4 *)(iVar32 + 0x310);
                  *(int *)(iVar32 + 0x310) = iVar34;
                  iVar33 = *(int *)(iVar32 + 0x31c);
                  *(undefined4 *)(iVar32 + 0x31c) = 0x1cd0a0;
                  uVar24 = *(uint *)(iVar33 + 4);
                  if (uVar24 != 0) {
                    (**(code **)((ulonglong)uVar24 * 4))(uVar22);
                  }
                  iVar32 = unnamed_function_10542(iVar17,uVar19);
                  piVar15[8] = iVar32;
                  uVar19 = unnamed_function_10547(0);
                  iVar17 = unnamed_function_10542(uVar19,iVar17);
                  piVar15[4] = iVar17;
                  unnamed_function_10486(piVar15 + 3);
                  uVar19 = auStack_a4._8_4_;
                  if (((int *)auStack_a4._8_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_a4._8_4_ + 4),
                     *(int *)(auStack_a4._8_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._8_4_ + 8) * 4))
                              (auStack_a4._8_4_);
                    iVar17 = *(int *)(uVar19 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar19 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
                    }
                  }
                  uVar19 = auStack_a4._0_4_;
                  if (((int *)auStack_a4._0_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_a4._0_4_ + 4),
                     *(int *)(auStack_a4._0_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._0_4_ + 8) * 4))
                              (auStack_a4._0_4_);
                    iVar17 = *(int *)(uVar19 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar19 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
                    }
                  }
                  piVar31 = piStack_ac;
                  if ((piStack_ac != (int *)0x0) &&
                     (iVar17 = piStack_ac[1], piStack_ac[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
                    iVar17 = piVar31[2];
                    if ((iVar17 == 0) || (piVar31[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                    }
                  }
                  piVar31 = uStack_70._4_4_;
                  if ((uStack_70._4_4_ != (int *)0x0) &&
                     (iVar17 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
                    iVar17 = piVar31[2];
                    if ((iVar17 == 0) || (piVar31[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                    }
                  }
                  uVar19 = auStack_78._4_4_;
                  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_78._4_4_ + 4),
                     *(int *)(auStack_78._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))
                              (auStack_78._4_4_);
                    iVar17 = *(int *)(uVar19 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar19 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
                    }
                  }
                  piVar31 = piStack_7c;
                  if ((piStack_7c != (int *)0x0) &&
                     (iVar17 = piStack_7c[1], piStack_7c[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
                    iVar17 = piVar31[2];
                    if ((iVar17 == 0) || (piVar31[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                    }
                  }
                  uVar19 = auStack_44._8_4_;
                  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_44._8_4_ + 4),
                     *(int *)(auStack_44._8_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))
                              (auStack_44._8_4_);
                    iVar17 = *(int *)(uVar19 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar19 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
                    }
                  }
                  uVar19 = auStack_44._0_4_;
                  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_44._0_4_ + 4),
                     *(int *)(auStack_44._0_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))
                              (auStack_44._0_4_);
                    iVar17 = *(int *)(uVar19 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar19 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
                    }
                  }
                  piVar31 = piStack_4c;
                  if ((piStack_4c != (int *)0x0) &&
                     (iVar17 = piStack_4c[1], piStack_4c[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
                    iVar17 = piVar31[2];
                    if ((iVar17 == 0) || (piVar31[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                    }
                  }
                  piVar31 = uStack_10._4_4_;
                  if ((uStack_10._4_4_ != (int *)0x0) &&
                     (iVar17 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
                    iVar17 = piVar31[2];
                    if ((iVar17 == 0) || (piVar31[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                    }
                  }
                  uVar19 = auStack_18._4_4_;
                  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_18._4_4_ + 4),
                     *(int *)(auStack_18._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                              (auStack_18._4_4_);
                    iVar17 = *(int *)(uVar19 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar19 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
                    }
                  }
                  uVar19 = auStack_28._12_4_;
                  if (((int *)auStack_28._12_4_ != (int *)0x0) &&
                     (iVar17 = *(int *)(auStack_28._12_4_ + 4),
                     *(int *)(auStack_28._12_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))
                              (auStack_28._12_4_);
                    iVar17 = *(int *)(uVar19 + 8);
                    if ((iVar17 == 0) || (*(int *)(uVar19 + 8) = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
                    }
                  }
                  if (uStack_f8 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_100);
                  }
                  return piVar15 + 3;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x80ae0218:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10511   WASM index 10511  Address 0x80ae021f */

int unnamed_function_10511(int *param1,int param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int param1_00;
  undefined4 *puVar3;
  undefined8 *****pppppuVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 ****ppppuStack_5c;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  param1_00 = unnamed_function_10541(0,param1);
  *(undefined1 (*) [16])(param1_00 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1_00 + 0x30) = 0x4064800000000000;
  *(undefined8 *)(param1_00 + 0x28) = 0x4082c00000000000;
  if (param2 != 0) {
    auVar10._8_8_ = 0x3fe0000000000000;
    auVar10._0_8_ = 0x3fe0000000000000;
    *(undefined1 (*) [16])(param1_00 + 0xf0) = auVar10;
    auVar11._8_8_ = 0x3ff4cccccccccccd;
    auVar11._0_8_ = 0x3ff4cccccccccccd;
    *(undefined1 (*) [16])(param1_00 + 0xe0) = auVar11;
  }
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  uStack_50 = 2;
  auStack_c._0_4_ = puVar3;
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_48 = 0x4044000000000000;
  uStack_80 = 0x4044000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  uStack_88 = CONCAT71(uStack_4f,2);
  unnamed_function_7013(auStack_28,&uStack_88);
  uStack_48 = 0x4044000000000000;
  uStack_a8 = 0x4044000000000000;
  uStack_b0 = CONCAT71(uStack_4f,uStack_50);
  uStack_a0 = uStack_40;
  auStack_98 = auStack_38;
  unnamed_function_7013(auStack_28,&uStack_b0);
  uStack_48 = 0x4030000000000000;
  uStack_d0 = 0x4030000000000000;
  uStack_d8 = CONCAT71(uStack_4f,uStack_50);
  uStack_c8 = uStack_40;
  auStack_c0 = auStack_38;
  unnamed_function_7013(auStack_28,&uStack_d8);
  uStack_48 = 0x4044000000000000;
  uStack_f8 = 0x4044000000000000;
  uStack_100 = CONCAT71(uStack_4f,uStack_50);
  uStack_f0 = uStack_40;
  auStack_e8 = auStack_38;
  unnamed_function_7013(auStack_28,&uStack_100);
  iVar9 = (int)*(char *)((int)param1 + 0xb);
  iVar5 = param1[1];
  if (-1 < iVar9) {
    iVar5 = iVar9;
  }
  uVar6 = iVar5 + 3;
  if (uVar6 < 0x7fffffef) {
    piVar7 = (int *)*param1;
    if (uVar6 < 0xb) {
      uStack_58 = CONCAT17((char)uVar6,(undefined7)uStack_58);
      pppppuVar4 = &ppppuStack_5c;
    }
    else {
      pppppuVar4 = (undefined8 *****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_58 = CONCAT44((uVar6 & 0x7ffffff0) + 0x80000010,uVar6);
      ppppuStack_5c = (undefined8 ****)pppppuVar4;
    }
    if (iVar5 != 0) {
      if (-1 < iVar9) {
        piVar7 = param1;
      }
      memory_copy(0,0,iVar5,piVar7,pppppuVar4);
    }
    puVar8 = (undefined2 *)((int)pppppuVar4 + iVar5);
    *(undefined1 *)((int)puVar8 + 3) = 0;
    *(undefined1 *)(puVar8 + 1) = uRam0013ffcb;
    *puVar8 = uRam0013ffc9;
    iVar5 = unnamed_function_10541(2,&ppppuStack_5c);
    if (uStack_58 < 0) {
      unnamed_function_14769(ppppuStack_5c);
    }
    *(undefined1 (*) [16])(iVar5 + 0x18) = ZEXT816(0);
    *(undefined1 *)(iVar5 + 0x359) = 1;
    *(undefined8 *)(iVar5 + 0x30) = 0x4064800000000000;
    *(undefined8 *)(iVar5 + 0x28) = 0x4082c00000000000;
    ppppuStack_5c = (undefined8 ****)export::_Znwm(0x20);
    *(undefined1 *)((int)ppppuStack_5c + 0x1f) = 0;
    ppppuStack_5c[2] = pppuRam00167268;
    *(undefined8 *)ppppuStack_5c = uRam00167260;
    auVar1[0xf] = (undefined1)uRam0013dcfe;
    auVar1._0_15_ = auRam0013dcef;
    *(undefined1 (*) [16])(ppppuStack_5c + 3) = auVar1;
    *(undefined4 *)((int)ppppuStack_5c + 0x1b) = uRam0013dcfe;
    uStack_58 = -0x7fffffdfffffffe1;
    unnamed_function_11278(iVar5,&ppppuStack_5c,auStack_28);
    if (uStack_58 < 0) {
      unnamed_function_14769(ppppuStack_5c);
    }
    unnamed_function_10542(param1_00,iVar5);
    *(undefined4 *)(param1_00 + 0x104) = 0x5b;
    uVar2 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
    return param1_00;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10512   WASM index 10512  Address 0x80ae075c */

void unnamed_function_10512
               (undefined1 *param1,undefined4 param2,undefined4 param3,undefined4 param4,
               undefined4 param5,undefined4 param6)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [16];
  undefined8 uStack_4b8;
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
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 uStack_260;
  undefined7 uStack_25f;
  undefined8 uStack_258;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined8 uStack_228;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined8 uStack_1f8;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  undefined8 uStack_1c8;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  undefined8 uStack_168;
  undefined4 *puStack_160;
  undefined4 *puStack_15c;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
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
  undefined8 uStack_40;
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
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x174360;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar6;
  *(undefined4 **)(param1 + 0x20) = puVar6 + 3;
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_50 = 2;
  auStack_c._0_4_ = puVar6;
  uStack_40 = 0;
  uStack_48 = 0x4014000000000000;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_280 = 0x4014000000000000;
  uStack_278 = 0;
  auStack_270 = ZEXT816(0);
  auStack_10 = (undefined1  [4])(puVar6 + 3);
  uStack_288 = CONCAT71(uStack_4f,2);
  unnamed_function_7013(&uStack_28,&uStack_288);
  uStack_290 = uStack_30;
  auStack_2a0._8_8_ = uStack_38;
  auStack_2a0._0_8_ = uStack_40;
  auStack_2b0._1_7_ = uStack_4f;
  auStack_2b0[0] = uStack_50;
  auStack_2b0._8_8_ = uStack_48;
  unnamed_function_7013(&uStack_28,auStack_2b0);
  uStack_2b8 = uStack_30;
  auStack_2c8._8_8_ = uStack_38;
  auStack_2c8._0_8_ = uStack_40;
  auStack_2d8._1_7_ = uStack_4f;
  auStack_2d8[0] = uStack_50;
  auStack_2d8._8_8_ = uStack_48;
  unnamed_function_7013(&uStack_28,auStack_2d8);
  uStack_2e0 = uStack_30;
  auStack_2f0._8_8_ = uStack_38;
  auStack_2f0._0_8_ = uStack_40;
  auStack_300._1_7_ = uStack_4f;
  auStack_300[0] = uStack_50;
  auStack_300._8_8_ = uStack_48;
  unnamed_function_7013(&uStack_28,auStack_300);
  uStack_54 = 5;
  uStack_58 = 0x1459b0;
  uStack_330 = CONCAT71(uStack_27,uStack_28);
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
  uStack_308 = 0x5001459b0;
  auStack_328._8_4_ = uStack_18;
  auStack_328._0_8_ = uStack_20;
  auStack_328._12_4_ = piStack_14;
  auStack_318 = _auStack_10;
  uStack_80 = uStack_330;
  unnamed_function_7016(param1,&uStack_308,&uStack_330);
  uStack_84 = 6;
  uStack_88 = 0x13c477;
  puVar7 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar7 + 0xc) = 0;
  *(undefined4 *)(puVar7 + 1) = uRam00167268;
  *puVar7 = uRam00167260;
  uVar8 = unnamed_function_14745(param2);
  if (uVar8 < 4) {
    uVar4 = 0xc;
    iVar5 = -0x7ffffff0;
    if (uVar8 != 0) {
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,param2,(int)puVar7 + 0xc);
      }
      uVar4 = uVar8 | 0xc;
      *(undefined1 *)((int)puVar7 + uVar4) = 0;
    }
  }
  else {
    uVar4 = uVar8 + 0xc;
    if (0x7fffffee < uVar4) goto code_r0x80ae16ed;
    uVar12 = 0x1e;
    if (0x1e < uVar4) {
      uVar12 = uVar4;
    }
    puVar9 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
    *(undefined4 *)(puVar9 + 1) = uRam00167268;
    *puVar9 = uRam00167260;
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,param2,(int)puVar9 + 0xc);
    }
    *(undefined1 *)((int)puVar9 + uVar4) = 0;
    unnamed_function_14769(puVar7);
    iVar5 = (uVar12 & 0x7ffffff0) + 0x80000010;
    puVar7 = puVar9;
  }
  uStack_a8 = 0;
  uStack_b0 = 3;
  puStack_9c = (undefined4 *)export::_Znwm(0x18);
  puStack_9c[5] = iVar5;
  puStack_9c[4] = uVar4;
  puStack_9c[3] = puVar7;
  *puStack_9c = 0x174328;
  *(undefined8 *)(puStack_9c + 1) = 0;
  uVar8 = 0xc;
  puStack_a0 = puStack_9c + 3;
  auStack_98 = ZEXT816(0);
  auStack_348 = ZEXT816(0);
  uStack_338 = CONCAT44(uStack_84,uStack_88);
  auStack_360._1_7_ = uStack_af;
  auStack_360[0] = uStack_b0;
  auStack_360._8_8_ = uStack_a8;
  uStack_350 = CONCAT44(puStack_9c,puStack_a0);
  unnamed_function_7016(param1,&uStack_338,auStack_360);
  uStack_b4 = 5;
  uStack_b8 = 0x1379e0;
  puVar7 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar7 + 0xc) = 0;
  *(undefined4 *)(puVar7 + 1) = uRam00167268;
  *puVar7 = uRam00167260;
  uVar4 = unnamed_function_14745(param3);
  if (uVar4 < 4) {
    iVar5 = -0x7ffffff0;
    if (uVar4 != 0) {
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,param3,(int)puVar7 + 0xc);
      }
      uVar8 = uVar4 | 0xc;
      *(undefined1 *)((int)puVar7 + uVar8) = 0;
    }
  }
  else {
    uVar8 = uVar4 + 0xc;
    if (0x7fffffee < uVar8) goto code_r0x80ae16ed;
    uVar12 = 0x1e;
    if (0x1e < uVar8) {
      uVar12 = uVar8;
    }
    puVar9 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
    *(undefined4 *)(puVar9 + 1) = uRam00167268;
    *puVar9 = uRam00167260;
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param3,(int)puVar9 + 0xc);
    }
    *(undefined1 *)((int)puVar9 + uVar8) = 0;
    unnamed_function_14769(puVar7);
    iVar5 = (uVar12 & 0x7ffffff0) + 0x80000010;
    puVar7 = puVar9;
  }
  uStack_d8 = 0;
  uStack_e0 = 3;
  puStack_cc = (undefined4 *)export::_Znwm(0x18);
  puStack_cc[5] = iVar5;
  puStack_cc[4] = uVar8;
  puStack_cc[3] = puVar7;
  *puStack_cc = 0x174328;
  *(undefined8 *)(puStack_cc + 1) = 0;
  uVar8 = 0xc;
  puStack_d0 = puStack_cc + 3;
  auStack_c8 = ZEXT816(0);
  auStack_378 = ZEXT816(0);
  uStack_368 = CONCAT44(uStack_b4,uStack_b8);
  auStack_390._1_7_ = uStack_df;
  auStack_390[0] = uStack_e0;
  auStack_390._8_8_ = uStack_d8;
  uStack_380 = CONCAT44(puStack_cc,puStack_d0);
  unnamed_function_7016(param1,&uStack_368,auStack_390);
  uStack_e4 = 6;
  uStack_e8 = 0x141179;
  puVar7 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar7 + 0xc) = 0;
  *(undefined4 *)(puVar7 + 1) = uRam00167268;
  *puVar7 = uRam00167260;
  uVar4 = unnamed_function_14745(param4);
  if (uVar4 < 4) {
    iVar5 = -0x7ffffff0;
    if (uVar4 != 0) {
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,param4,(int)puVar7 + 0xc);
      }
      uVar8 = uVar4 | 0xc;
      *(undefined1 *)((int)puVar7 + uVar8) = 0;
    }
  }
  else {
    uVar8 = uVar4 + 0xc;
    if (0x7fffffee < uVar8) goto code_r0x80ae16ed;
    uVar12 = 0x1e;
    if (0x1e < uVar8) {
      uVar12 = uVar8;
    }
    puVar9 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
    *(undefined4 *)(puVar9 + 1) = uRam00167268;
    *puVar9 = uRam00167260;
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param4,(int)puVar9 + 0xc);
    }
    *(undefined1 *)((int)puVar9 + uVar8) = 0;
    unnamed_function_14769(puVar7);
    iVar5 = (uVar12 & 0x7ffffff0) + 0x80000010;
    puVar7 = puVar9;
  }
  uStack_108 = 0;
  uStack_110 = 3;
  puStack_fc = (undefined4 *)export::_Znwm(0x18);
  puStack_fc[5] = iVar5;
  puStack_fc[4] = uVar8;
  puStack_fc[3] = puVar7;
  *puStack_fc = 0x174328;
  *(undefined8 *)(puStack_fc + 1) = 0;
  puStack_100 = puStack_fc + 3;
  auStack_f8 = ZEXT816(0);
  auStack_3a8 = ZEXT816(0);
  uStack_398 = CONCAT44(uStack_e4,uStack_e8);
  auStack_3c0._1_7_ = uStack_10f;
  auStack_3c0[0] = uStack_110;
  auStack_3c0._8_8_ = uStack_108;
  uStack_3b0 = CONCAT44(puStack_fc,puStack_100);
  unnamed_function_7016(param1,&uStack_398,auStack_3c0);
  uStack_114 = 8;
  uStack_118 = 0x140dd5;
  uStack_140 = 2;
  uStack_138 = 0x4024000000000000;
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_3e8 = 0x4024000000000000;
  uStack_3e0 = 0;
  auStack_3d8 = ZEXT816(0);
  uStack_3c8 = 0x800140dd5;
  uStack_3f0 = CONCAT71(uStack_13f,2);
  unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
  uStack_144 = 4;
  uStack_148 = 0x131a8f;
  uStack_168 = 0;
  uStack_170 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  pauVar10 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar6 + 4) = 0x8000002000000013;
  puVar6[3] = pauVar10;
  pauVar10[1][3] = 0;
  *(undefined4 *)(*pauVar10 + 0xf) = uRam0016b571;
  auVar1[0xf] = (undefined1)uRam0016b571;
  auVar1._0_15_ = auRam0016b562;
  *pauVar10 = auVar1;
  puStack_160 = puVar6 + 3;
  auStack_158 = ZEXT816(0);
  auStack_408 = ZEXT816(0);
  uStack_3f8 = CONCAT44(uStack_144,uStack_148);
  auStack_420._1_7_ = uStack_16f;
  auStack_420[0] = uStack_170;
  auStack_420._8_8_ = uStack_168;
  uStack_410 = CONCAT44(puVar6,puStack_160);
  puStack_15c = puVar6;
  unnamed_function_7016(param1,&uStack_3f8,auStack_420);
  uStack_174 = 9;
  uStack_178 = 0x137303;
  uStack_198 = 0;
  uStack_1a0 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  uVar8 = unnamed_function_14745(param5);
  if (uVar8 < 0x7fffffef) {
    puVar13 = puVar6 + 3;
    if (uVar8 < 0xb) {
      *(char *)((int)puVar6 + 0x17) = (char)uVar8;
      puVar11 = puVar13;
    }
    else {
      puVar11 = (undefined4 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      puVar6[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
      puVar6[4] = uVar8;
      puVar6[3] = puVar11;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,param5,puVar11);
    }
    *(undefined1 *)((int)puVar11 + uVar8) = 0;
    auStack_188 = ZEXT816(0);
    uStack_428 = CONCAT44(uStack_174,uStack_178);
    auStack_450._1_7_ = uStack_19f;
    auStack_450[0] = uStack_1a0;
    auStack_450._8_8_ = uStack_198;
    uStack_440 = CONCAT44(puVar6,puVar13);
    uStack_438 = 0;
    uStack_430 = 0;
    puStack_190 = puVar13;
    puStack_18c = puVar6;
    unnamed_function_7016(param1,&uStack_428,auStack_450);
    uStack_1a4 = 0xe;
    uStack_1a8 = 0x13730d;
    uStack_1c8 = 0;
    uStack_1d0 = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    uVar8 = unnamed_function_14745(param6);
    if (uVar8 < 0x7fffffef) {
      puVar13 = puVar6 + 3;
      if (uVar8 < 0xb) {
        *(char *)((int)puVar6 + 0x17) = (char)uVar8;
        puVar11 = puVar13;
      }
      else {
        puVar11 = (undefined4 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        puVar6[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
        puVar6[4] = uVar8;
        puVar6[3] = puVar11;
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,param6,puVar11);
      }
      *(undefined1 *)((int)puVar11 + uVar8) = 0;
      auStack_1b8 = ZEXT816(0);
      uStack_458 = CONCAT44(uStack_1a4,uStack_1a8);
      auStack_480._1_7_ = uStack_1cf;
      auStack_480[0] = uStack_1d0;
      auStack_480._8_8_ = uStack_1c8;
      uStack_470 = CONCAT44(puVar6,puVar13);
      uStack_468 = 0;
      uStack_460 = 0;
      puStack_1c0 = puVar13;
      puStack_1bc = puVar6;
      unnamed_function_7016(param1,&uStack_458,auStack_480);
      uStack_1d4 = 0xf;
      uStack_1d8 = 0x137328;
      uStack_1f8 = 0;
      uStack_200 = 3;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      *puVar6 = 0x174328;
      *(undefined8 *)(puVar6 + 1) = 0;
      pauVar10 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)(puVar6 + 4) = 0x8000002000000012;
      puVar6[3] = pauVar10;
      pauVar10[1][2] = 0;
      *(undefined2 *)pauVar10[1] = uRam0016bcf0;
      *pauVar10 = auRam0016bce0;
      puStack_1f0 = puVar6 + 3;
      auStack_1e8 = ZEXT816(0);
      auStack_498 = ZEXT816(0);
      uStack_488 = CONCAT44(uStack_1d4,uStack_1d8);
      auStack_4b0._1_7_ = uStack_1ff;
      auStack_4b0[0] = uStack_200;
      auStack_4b0._8_8_ = uStack_1f8;
      uStack_4a0 = CONCAT44(puVar6,puStack_1f0);
      puStack_1ec = puVar6;
      unnamed_function_7016(param1,&uStack_488,auStack_4b0);
      uStack_204 = 6;
      uStack_208 = 0x137620;
      uStack_228 = 0;
      uStack_230 = 3;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      *puVar6 = 0x174328;
      *(undefined8 *)(puVar6 + 1) = 0;
      puVar7 = (undefined8 *)export::_Znwm(0x10);
      *(undefined8 *)(puVar6 + 4) = 0x800000100000000c;
      puVar6[3] = puVar7;
      *(undefined1 *)((int)puVar7 + 0xc) = 0;
      *(undefined4 *)(puVar7 + 1) = uRam00137ba1;
      *puVar7 = uRam00137b99;
      puStack_220 = puVar6 + 3;
      auStack_218 = ZEXT816(0);
      auStack_4c8 = ZEXT816(0);
      uStack_4b8 = CONCAT44(uStack_204,uStack_208);
      auStack_4e0._1_7_ = uStack_22f;
      auStack_4e0[0] = uStack_230;
      auStack_4e0._8_8_ = uStack_228;
      uStack_4d0 = CONCAT44(puVar6,puStack_220);
      puStack_21c = puVar6;
      unnamed_function_7016(param1,&uStack_4b8,auStack_4e0);
      uStack_234 = 5;
      uStack_238 = 0x145ee4;
      uStack_258 = 0;
      uStack_260 = 3;
      puStack_24c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_24c + 0x17) = 0;
      *puStack_24c = 0x174328;
      *(undefined8 *)(puStack_24c + 1) = 0;
      *(undefined1 *)(puStack_24c + 3) = 0;
      puStack_250 = puStack_24c + 3;
      auStack_248 = ZEXT816(0);
      auStack_4f8 = ZEXT816(0);
      uStack_4e8 = CONCAT44(uStack_234,uStack_238);
      auStack_510._1_7_ = uStack_25f;
      auStack_510[0] = uStack_260;
      auStack_510._8_8_ = uStack_258;
      uStack_500 = CONCAT44(puStack_24c,puStack_250);
      unnamed_function_7016(param1,&uStack_4e8,auStack_510);
      uVar3 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar5 = *(int *)(uVar3 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar5 = *(int *)(uVar3 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
      return;
    }
  }
code_r0x80ae16ed:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10513   WASM index 10513  Address 0x80ae16f4 */

void unnamed_function_10513(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f2f6c;
  if ((piRam001f2f6c != (int *)0x0) &&
     (iVar2 = piRam001f2f6c[1], piRam001f2f6c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f2f64;
  if ((piRam001f2f64 != (int *)0x0) &&
     (iVar2 = piRam001f2f64[1], piRam001f2f64[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f2f5c;
  if ((piRam001f2f5c != (int *)0x0) &&
     (iVar2 = piRam001f2f5c[1], piRam001f2f5c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10514   WASM index 10514  Address 0x80ae1802 */

void unnamed_function_10514(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f2f9c;
  if ((piRam001f2f9c != (int *)0x0) &&
     (iVar2 = piRam001f2f9c[1], piRam001f2f9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f2f94;
  if ((piRam001f2f94 != (int *)0x0) &&
     (iVar2 = piRam001f2f94[1], piRam001f2f94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f2f8c;
  if ((piRam001f2f8c != (int *)0x0) &&
     (iVar2 = piRam001f2f8c[1], piRam001f2f8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10515   WASM index 10515  Address 0x80ae1910 */

void unnamed_function_10515(uint *param1,undefined4 param2,int *param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (iVar1 == 5) {
    piVar3 = (int *)*param3;
    if (-1 < iVar4) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x63696c63 && (char)piVar3[1] == 'k') {
      if (cRam001f2f40 == '\0') {
        _uRam001f2f2c = ZEXT816(0);
        uRam001f2f3c = 0x3f800000;
        unnamed_function_14685(0x2bf4);
        cRam001f2f40 = '\x01';
      }
      if ((uRam001f2f2c._4_4_ != 0) && (iRam001f2f38 != 0)) {
        uVar2 = *param1;
        uVar5 = uVar2 & uRam001f2f2c._4_4_ - 1;
        uVar7 = popcnt(uRam001f2f2c._4_4_);
        if ((1 < uVar7) && (uVar5 = uVar2, uRam001f2f2c._4_4_ <= uVar2)) {
          uVar5 = uVar2 % uRam001f2f2c._4_4_;
        }
        piVar3 = *(int **)((int)uRam001f2f2c + uVar5 * 4);
        if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
          do {
            uVar6 = piVar3[1];
            if (uVar2 == uVar6) {
              if (piVar3[2] == uVar2) {
                unnamed_function_10533(piVar3 + 3,1);
                return;
              }
            }
            else {
              if (uVar7 < 2) {
                uVar6 = uVar6 & uRam001f2f2c._4_4_ - 1;
              }
              else if (uRam001f2f2c._4_4_ <= uVar6) {
                uVar6 = uVar6 % uRam001f2f2c._4_4_;
              }
              if (uVar5 != uVar6) {
                return;
              }
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
  }
  return;
}



/* F10516   WASM index 10516  Address 0x80ae1a6d */

void unnamed_function_10516(uint *param1,undefined4 param2,int *param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (iVar1 == 5) {
    piVar3 = (int *)*param3;
    if (-1 < iVar4) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x63696c63 && (char)piVar3[1] == 'k') {
      if (cRam001f2f40 == '\0') {
        _uRam001f2f2c = ZEXT816(0);
        uRam001f2f3c = 0x3f800000;
        unnamed_function_14685(0x2bf4);
        cRam001f2f40 = '\x01';
      }
      if ((uRam001f2f2c._4_4_ != 0) && (iRam001f2f38 != 0)) {
        uVar2 = *param1;
        uVar5 = uVar2 & uRam001f2f2c._4_4_ - 1;
        uVar7 = popcnt(uRam001f2f2c._4_4_);
        if ((1 < uVar7) && (uVar5 = uVar2, uRam001f2f2c._4_4_ <= uVar2)) {
          uVar5 = uVar2 % uRam001f2f2c._4_4_;
        }
        piVar3 = *(int **)((int)uRam001f2f2c + uVar5 * 4);
        if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
          do {
            uVar6 = piVar3[1];
            if (uVar2 == uVar6) {
              if (piVar3[2] == uVar2) {
                unnamed_function_10533(piVar3 + 3,0);
                return;
              }
            }
            else {
              if (uVar7 < 2) {
                uVar6 = uVar6 & uRam001f2f2c._4_4_ - 1;
              }
              else if (uRam001f2f2c._4_4_ <= uVar6) {
                uVar6 = uVar6 % uRam001f2f2c._4_4_;
              }
              if (uVar5 != uVar6) {
                return;
              }
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
  }
  return;
}



/* F10517   WASM index 10517  Address 0x80ae1bc9 */

undefined4 unnamed_function_10517(undefined4 param1)

{
  unnamed_function_10518(param1);
  return param1;
}



/* F10518   WASM index 10518  Address 0x80ae1bd4 */

void unnamed_function_10518(uint *param1)

{
  int *param1_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param1 != 0) {
    if (cRam001f2f40 == '\0') {
      _uRam001f2f2c = ZEXT816(0);
      uRam001f2f3c = 0x3f800000;
      unnamed_function_14685(0x2bf4);
      cRam001f2f40 = '\x01';
    }
    if ((uRam001f2f2c._4_4_ != 0) && (iRam001f2f38 != 0)) {
      uVar3 = *param1;
      uVar4 = uVar3 & uRam001f2f2c._4_4_ - 1;
      uVar6 = popcnt(uRam001f2f2c._4_4_);
      if ((1 < uVar6) && (uVar4 = uVar3, uRam001f2f2c._4_4_ <= uVar3)) {
        uVar4 = uVar3 % uRam001f2f2c._4_4_;
      }
      piVar1 = *(int **)((int)uRam001f2f2c + uVar4 * 4);
      if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
code_r0x80ae1c9c:
        uVar5 = piVar1[1];
        if (uVar3 == uVar5) {
          if (piVar1[2] != uVar3) goto code_r0x80ae1cdd;
          if (piVar1[0x22] != 0) {
            param1_00 = (int *)piVar1[0x21];
            while (param1_00 != (int *)0x0) {
              iVar2 = *param1_00;
              if (*(uint *)(param1_00[10] + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(param1_00[10] + 4) * 4))(param1_00[7]);
              }
              if (*(uint *)(param1_00[6] + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(param1_00[6] + 4) * 4))(param1_00[3]);
              }
              unnamed_function_14769(param1_00);
              param1_00 = (int *)iVar2;
            }
            piVar1[0x21] = 0;
            if ((piVar1[0x20] != 0) && (iVar2 = piVar1[0x20] << 2, iVar2 != 0)) {
              memory_fill(0,iVar2,0,piVar1[0x1f]);
            }
            piVar1[0x22] = 0;
          }
          piVar1[0x19] = 0;
          unnamed_function_10487(piVar1 + 3);
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001f2f2c._4_4_ - 1;
          }
          else if (uRam001f2f2c._4_4_ <= uVar5) {
            uVar5 = uVar5 % uRam001f2f2c._4_4_;
          }
          if (uVar5 == uVar4) goto code_r0x80ae1cdd;
        }
      }
    }
code_r0x80ae1d81:
    unnamed_function_10519(*param1);
    *param1 = 0;
  }
  return;
code_r0x80ae1cdd:
  piVar1 = (int *)*piVar1;
  if (piVar1 == (int *)0x0) goto code_r0x80ae1d81;
  goto code_r0x80ae1c9c;
}



/* F10519   WASM index 10519  Address 0x80ae1d94 */

void unnamed_function_10519(uint param1)

{
  int param1_00;
  undefined4 param1_01;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int aiStack_c [2];
  char cStack_4;
  
  if (cRam001f2f40 == '\0') {
    _uRam001f2f2c = ZEXT816(0);
    uRam001f2f3c = 0x3f800000;
    unnamed_function_14685(0x2bf4);
    cRam001f2f40 = '\x01';
  }
  if ((uRam001f2f2c._4_4_ != 0) && (iRam001f2f38 != 0)) {
    uVar2 = uRam001f2f2c._4_4_ - 1 & param1;
    uVar4 = popcnt(uRam001f2f2c._4_4_);
    if ((1 < uVar4) && (uVar2 = param1, uRam001f2f2c._4_4_ <= param1)) {
      uVar2 = param1 % uRam001f2f2c._4_4_;
    }
    piVar1 = *(int **)((int)uRam001f2f2c + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            if (piVar1[4] != 0) {
              param1_01 = unnamed_function_10547(0);
              unnamed_function_10544(param1_01,piVar1[4]);
              if (cRam001f2f40 == '\0') {
                _uRam001f2f2c = ZEXT816(0);
                uRam001f2f3c = 0x3f800000;
                unnamed_function_14685(0x2bf4);
                cRam001f2f40 = '\x01';
              }
            }
            unnamed_function_170(aiStack_c,0x1f2f2c,piVar1);
            param1_00 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (param1_00 == 0) {
              return;
            }
            if (cStack_4 == '\x01') {
              unnamed_function_10530(param1_00 + 0xc);
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar4 < 2) {
            uVar3 = uVar3 & uRam001f2f2c._4_4_ - 1;
          }
          else if (uRam001f2f2c._4_4_ <= uVar3) {
            uVar3 = uVar3 % uRam001f2f2c._4_4_;
          }
          if (uVar3 != uVar2) {
            return;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}



/* F10520   WASM index 10520  Address 0x80ae1f48 */

undefined4 unnamed_function_10520(uint *param1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (cRam001f2f40 == '\0') {
    _uRam001f2f2c = ZEXT816(0);
    uRam001f2f3c = 0x3f800000;
    unnamed_function_14685(0x2bf4);
    cRam001f2f40 = '\x01';
  }
  if ((uRam001f2f2c._4_4_ != 0) && (iRam001f2f38 != 0)) {
    uVar1 = *param1;
    uVar3 = uVar1 & uRam001f2f2c._4_4_ - 1;
    uVar5 = popcnt(uRam001f2f2c._4_4_);
    if ((1 < uVar5) && (uVar3 = uVar1, uRam001f2f2c._4_4_ <= uVar1)) {
      uVar3 = uVar1 % uRam001f2f2c._4_4_;
    }
    piVar2 = *(int **)((int)uRam001f2f2c + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (uVar1 == uVar4) {
          if (piVar2[2] == uVar1) {
            return (uint)(0 < piVar2[0x19]);
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001f2f2c._4_4_ - 1;
          }
          else if (uRam001f2f2c._4_4_ <= uVar4) {
            uVar4 = uVar4 % uRam001f2f2c._4_4_;
          }
          if (uVar4 != uVar3) {
            return 0;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return 0;
}



/* F10521   WASM index 10521  Address 0x80ae2069 */

void unnamed_function_10521
               (uint *param1,undefined4 param2,undefined4 param3,int *param4,int *param5,
               undefined4 param6,int param7)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined1 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  uint auStack_c [2];
  uint *puStack_4;
  
  if (cRam001f2f40 == '\0') {
    _uRam001f2f2c = ZEXT816(0);
    uRam001f2f3c = 0x3f800000;
    unnamed_function_14685(0x2bf4);
    cRam001f2f40 = '\x01';
  }
  if (uRam001f2f2c._4_4_ == 0) {
    return;
  }
  if (iRam001f2f38 == 0) {
    return;
  }
  uVar15 = *param1;
  uVar16 = uVar15 & uRam001f2f2c._4_4_ - 1;
  uVar21 = popcnt(uRam001f2f2c._4_4_);
  if ((1 < uVar21) && (uVar16 = uVar15, uRam001f2f2c._4_4_ <= uVar15)) {
    uVar16 = uVar15 % uRam001f2f2c._4_4_;
  }
  piVar4 = *(int **)((int)uRam001f2f2c + uVar16 * 4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar4 = (int *)*piVar4;
  if (piVar4 == (int *)0x0) {
    return;
  }
  do {
    uVar17 = piVar4[1];
    if (uVar15 == uVar17) {
      if (piVar4[2] == uVar15) {
        uVar16 = piVar4[0x1a] + 1;
        piVar4[0x1a] = uVar16;
        iVar5 = param4[2];
        iVar6 = param4[3];
        if (*(int *)(iVar6 + 4) != 0) {
          param4[2] = 0;
          param4[3] = 0x1743cc;
        }
        iVar7 = param4[1];
        iVar8 = *param4;
        iVar9 = param5[2];
        iVar10 = param5[3];
        if (*(int *)(iVar10 + 4) != 0) {
          param5[2] = 0;
          param5[3] = 0x1743cc;
        }
        iVar11 = param5[1];
        iVar12 = *param5;
        puStack_4 = auStack_c;
        piVar20 = piVar4 + 0x1f;
        uVar15 = 0;
        uVar21 = piVar4[0x20];
        piStack_60 = piVar20;
        auStack_c[0] = uVar16;
        if (uVar21 == 0) goto code_r0x80ae22f1;
        uVar15 = uVar21 - 1 & uVar16;
        uVar17 = popcnt(uVar21);
        if ((1 < uVar17) && (uVar15 = uVar16, uVar21 <= uVar16)) {
          uVar15 = uVar16 % uVar21;
        }
        puVar19 = *(undefined4 **)(*piVar20 + uVar15 * 4);
        if ((puVar19 == (undefined4 *)0x0) || (piVar3 = (int *)*puVar19, piVar3 == (int *)0x0))
        goto code_r0x80ae22f1;
        break;
      }
    }
    else {
      if (uVar21 < 2) {
        uVar17 = uVar17 & uRam001f2f2c._4_4_ - 1;
      }
      else if (uRam001f2f2c._4_4_ <= uVar17) {
        uVar17 = uVar17 % uRam001f2f2c._4_4_;
      }
      if (uVar17 != uVar16) {
        return;
      }
    }
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
  do {
    uVar22 = piVar3[1];
    if (uVar16 == uVar22) {
      if (piVar3[2] == uVar16) {
        uStack_34 = 0;
        goto code_r0x80ae24e4;
      }
    }
    else {
      if (uVar17 < 2) {
        uVar22 = uVar22 & uVar21 - 1;
      }
      else if (uVar21 <= uVar22) {
        uVar22 = uVar22 % uVar21;
      }
      if (uVar22 != uVar15) break;
    }
    piVar3 = (int *)*piVar3;
  } while (piVar3 != (int *)0x0);
code_r0x80ae22f1:
  piVar3 = (int *)export::_Znwm(0x2c);
  piVar3[1] = uVar16;
  *piVar3 = 0;
  piVar3[10] = 0x1743cc;
  piVar3[9] = 0x8a4;
  piVar3[6] = 0x1743cc;
  piVar3[5] = 0x8a4;
  piVar3[2] = *puStack_4;
  if ((float)(piVar4[0x22] + 1) <= (float)piVar4[0x23] * (float)uVar21) goto code_r0x80ae2447;
  uVar15 = 2;
  uVar17 = (uint)((uVar21 & uVar21 - 1) != 0 || uVar21 < 3) | uVar21 << 1;
  uVar22 = (uint)CEIL((float)(piVar4[0x22] + 1) / (float)piVar4[0x23]);
  if (uVar17 <= uVar22) {
    uVar17 = uVar22;
  }
  if ((uVar17 != 1) && (uVar15 = uVar17, (uVar17 & uVar17 - 1) != 0)) {
    uVar15 = export::_ZNSt3__212__next_primeEm(uVar17);
    uVar21 = piVar4[0x20];
  }
  if (uVar21 < uVar15) {
code_r0x80ae240b:
    unnamed_function_207(piVar20,uVar15);
  }
  else if (uVar15 < uVar21) {
    uVar17 = (uint)CEIL((float)(uint)piVar4[0x22] / (float)piVar4[0x23]);
    if ((uVar21 < 3) || (uVar22 = popcnt(uVar21), 1 < uVar22)) {
      uVar17 = export::_ZNSt3__212__next_primeEm(uVar17);
    }
    else {
      iVar18 = clz(uVar17 - 1);
      if (1 < uVar17) {
        uVar17 = 1 << (0x20U - iVar18 & 0x1f);
      }
    }
    if (uVar15 <= uVar17) {
      uVar15 = uVar17;
    }
    if (uVar15 < uVar21) goto code_r0x80ae240b;
  }
  uVar21 = piVar4[0x20];
  if ((uVar21 & uVar21 - 1) == 0) {
    uVar15 = uVar21 - 1 & uVar16;
  }
  else {
    uVar15 = uVar16;
    if (uVar21 <= uVar16) {
      uVar15 = uVar16 % uVar21;
    }
  }
code_r0x80ae2447:
  iVar18 = *piVar20;
  puVar19 = (undefined4 *)(iVar18 + uVar15 * 4);
  piVar20 = (int *)*puVar19;
  if (piVar20 == (int *)0x0) {
    *piVar3 = piVar4[0x21];
    piVar4[0x21] = (int)piVar3;
    *puVar19 = piVar4 + 0x21;
    if (*piVar3 != 0) {
      uVar16 = *(uint *)(*piVar3 + 4);
      if ((uVar21 & uVar21 - 1) == 0) {
        uVar16 = uVar16 & uVar21 - 1;
      }
      else if (uVar21 <= uVar16) {
        uVar16 = uVar16 % uVar21;
      }
      *(int **)(iVar18 + uVar16 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar20;
    *piVar20 = (int)piVar3;
  }
  piVar4[0x22] = piVar4[0x22] + 1;
  uStack_34 = 1;
code_r0x80ae24e4:
  piVar3[5] = 0;
  iVar18 = piVar3[6];
  piVar3[6] = 0x1743cc;
  piStack_38 = piVar3;
  if (*(uint *)(iVar18 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar18 + 4) * 4))(piVar3[3]);
  }
  piVar3[4] = iVar7;
  piVar3[3] = iVar8;
  piVar3[6] = iVar6;
  piVar3[5] = iVar5;
  piVar3[9] = 0;
  iVar5 = piVar3[10];
  piVar3[10] = 0x1743cc;
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(piVar3[7]);
  }
  piVar3[8] = iVar11;
  piVar3[7] = iVar12;
  piVar3[10] = iVar10;
  piVar3[9] = iVar9;
  piVar4[0x19] = piVar4[0x19] + 1;
  if (*(char *)(piVar4[0x1e] + 8) == '\0') {
    uVar2 = (**(code **)((ulonglong)(uint)piVar4[0x1d] * 4))(piVar4 + 0x1b);
    *(undefined1 *)((int)piVar4 + 99) = uVar2;
  }
  if (*(char *)((int)piVar4 + 0x62) == '\x01') {
    bVar14 = *(byte *)((int)piVar4 + 99);
  }
  else {
    bVar14 = 0;
  }
  *(byte *)(piVar4 + 0x18) = bVar14 & 1;
  piVar4 = piVar4 + 3;
  unnamed_function_10486(piVar4);
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  piStack_38 = (int *)CONCAT31(piStack_38._1_3_,4);
  puVar19 = (undefined4 *)export::_Znwm(0x18);
  puVar19[5] = 0;
  *puVar19 = 0x1743b8;
  *(undefined1 (*) [16])(puVar19 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar19;
  auStack_20 = (undefined1  [4])(puVar19 + 3);
  if ((param7 != 0) && (*(int *)(param7 + 8) != 0)) {
    iVar5 = *(int *)(param7 + 8) << 4;
    puVar13 = *(undefined8 **)(param7 + 4);
    do {
      uStack_48 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      piStack_60 = (int *)CONCAT31(piStack_60._1_3_,5);
      piStack_3c = (int *)export::_Znwm(0x18);
      piStack_3c[5] = 0;
      *piStack_3c = 0x174360;
      *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
      piStack_40 = piStack_3c + 3;
      uStack_64 = 4;
      uStack_68 = 0x13a0d4;
      if (*(char *)((int)puVar13 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a0,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
      }
      else {
        iStack_98 = *(int *)(puVar13 + 1);
        uStack_a0 = *puVar13;
      }
      uStack_88 = 0;
      uStack_90 = 3;
      puStack_7c = (undefined4 *)export::_Znwm(0x18);
      *puStack_7c = 0x174328;
      *(undefined8 *)(puStack_7c + 1) = 0;
      auStack_110 = ZEXT816(0);
      puStack_7c[5] = iStack_98;
      *(undefined8 *)(puStack_7c + 3) = uStack_a0;
      puStack_80 = puStack_7c + 3;
      uStack_a0 = 0;
      iStack_98 = 0;
      uStack_100 = CONCAT44(uStack_64,uStack_68);
      auStack_120._8_4_ = puStack_80;
      auStack_120._0_8_ = uStack_88;
      auStack_120._12_4_ = puStack_7c;
      uStack_128 = CONCAT71(uStack_8f,uStack_90);
      auStack_78 = auStack_110;
      unnamed_function_7016(&piStack_60,&uStack_100,&uStack_128);
      if (iStack_98 < 0) {
        unnamed_function_14769((undefined4)uStack_a0);
      }
      uStack_c0 = 0;
      auStack_140 = ZEXT816(0);
      uStack_a4 = 5;
      uStack_a8 = 0x13d121;
      uStack_d0 = 1;
      dStack_c8 = (double)*(byte *)((int)puVar13 + 0xc);
      uStack_130 = 0x50013d121;
      uStack_158 = CONCAT71(uStack_cf,1);
      auStack_150._8_8_ = 0;
      auStack_150._0_8_ = dStack_c8;
      auStack_b8 = auStack_140;
      unnamed_function_7016(&piStack_60,&uStack_130,&uStack_158);
      auStack_180._4_4_ = uStack_5c;
      auStack_180._0_4_ = piStack_60;
      auStack_180._8_8_ = uStack_58;
      uStack_e8 = uStack_50;
      piStack_e4 = piStack_4c;
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      uStack_e0 = (undefined4)uStack_48;
      iStack_dc = (int)uStack_48._4_4_;
      if (uStack_48._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
      }
      piStack_d8 = piStack_40;
      piStack_d4 = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_160 = CONCAT44(piStack_3c,piStack_40);
      auStack_170._4_4_ = piStack_4c;
      auStack_170._0_4_ = uStack_50;
      auStack_170._8_4_ = (undefined4)uStack_48;
      auStack_170._12_4_ = uStack_48._4_4_;
      auStack_f8 = auStack_180;
      unnamed_function_7013(&piStack_38,auStack_180);
      piVar20 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar6 = piVar20[2];
        if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar6 = piVar20[2];
        if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar6 = piVar20[2];
        if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      puVar13 = puVar13 + 2;
      iVar5 = iVar5 + -0x10;
    } while (iVar5 != 0);
  }
  unnamed_function_10522(piVar4,param2,param3,param6,&piStack_38,auStack_c[0]);
  unnamed_function_10487(piVar4);
  uVar1 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F10522   WASM index 10522  Address 0x80ae2ba0 */

/* WARNING: Removing unreachable block (ram,0x80ae32a7) */
/* WARNING: Removing unreachable block (ram,0x80ae32b9) */
/* WARNING: Removing unreachable block (ram,0x80ae32cc) */
/* WARNING: Removing unreachable block (ram,0x80ae32c9) */

void unnamed_function_10522
               (int param1,undefined8 *param2,undefined8 *param3,uint param4,undefined4 param5,
               uint param6)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  undefined8 *param1_00;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *param1_01;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  undefined4 ****param8;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  uint uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  uint uStack_30;
  int *piStack_2c;
  uint uStack_28;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  if (((uint)param2 & 0xfffffffe) == 10) {
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xf) = 0;
    *puStack_10 = CONCAT17(uRam00166f52,uRam00166f4b);
    *(ulonglong *)((int)puStack_10 + 7) = CONCAT71(uRam00166f53,uRam00166f52);
    uStack_c = 0xf;
    iStack_8 = -0x7ffffff0;
    lRam001f58b8 = lRam001f58b8 * 0x5851f42d4c957f2d + 1;
    export::_ZNSt3__29to_stringEi(&pppuStack_1c,((uint)((ulonglong)lRam001f58b8 >> 0x21) & 1) + 1);
    iVar9 = (int)cStack_11;
    if (-1 < iVar9) {
      iStack_18 = iVar9;
    }
    if (iStack_18 != 0) {
      param8 = (undefined4 ****)pppuStack_1c;
      if (-1 < iVar9) {
        param8 = &pppuStack_1c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&puStack_10,0xf,iStack_18,0xf,0xf,0,iStack_18,param8);
    }
    iStack_60 = iStack_8;
    puStack_68 = puStack_10;
    uStack_64 = uStack_c;
    puStack_10 = (undefined8 *)0x0;
    uStack_c = 0;
    iStack_8 = 0;
    unnamed_function_9296(&puStack_68);
    if (iStack_60 < 0) {
      unnamed_function_14769(puStack_68);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppuStack_1c);
    }
    if (iStack_8 < 0) {
      unnamed_function_14769(puStack_10);
    }
    bVar1 = param2 != (undefined8 *)0xa;
    param2 = (undefined8 *)0x1;
    if (bVar1) {
      param2 = (undefined8 *)0x2;
    }
  }
  else if (param2 == (undefined8 *)0xe) {
    puStack_68 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_68 + 0xc) = 0;
    *puStack_68 = uRam0013be41;
    *(undefined4 *)(puStack_68 + 1) = uRam0013be49;
    uStack_64 = 0xc;
    iStack_60 = -0x7ffffff0;
    unnamed_function_9296(&puStack_68);
    if (iStack_60 < 0) {
      unnamed_function_14769(puStack_68);
    }
    param2 = (undefined8 *)0xe;
  }
  else {
    puStack_68 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)(puStack_68 + 3) = 0;
    *puStack_68 = uRam00138584;
    *(undefined1 (*) [16])(puStack_68 + 1) = auRam0013858c;
    uStack_64 = 0x18;
    iStack_60 = -0x7fffffe0;
    unnamed_function_9296(&puStack_68);
    if (iStack_60 < 0) {
      unnamed_function_14769(puStack_68);
    }
  }
  uStack_50 = 0;
  uStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  _auStack_38 = ZEXT816(0);
  uStack_28 = 0;
  param1_00 = (undefined8 *)((uint)&puStack_68 | 4);
  puStack_68 = param2;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (param1_00,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param3 + 1);
    *param1_00 = *param3;
  }
  uStack_58 = param4;
  unnamed_function_241(&uStack_50,param5);
  piVar8 = (int *)(param1 + 0x48);
  uStack_28 = param6;
  if (*(int *)(param1 + 0x4c) == *(int *)(param1 + 0x50)) {
    iVar9 = *(int *)(param1 + 0x4c);
    uVar10 = iVar9 + 1;
    if (0x38e38e3 < uVar10) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar13 = *(uint *)(param1 + 0x50) << 1;
    if (uVar13 <= uVar10) {
      uVar13 = uVar10;
    }
    uVar10 = 0x38e38e3;
    if (*(uint *)(param1 + 0x50) < 0x1c71c71) {
      uVar10 = uVar13;
    }
    if (0x38e38e3 < uVar10) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = export::_Znwm(uVar10 * 0x48);
    puVar11 = (uint *)(iVar7 + iVar9 * 0x48);
    *puVar11 = (uint)puStack_68;
    if ((int)uStack_5c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar11 + 1,uStack_64,iStack_60);
    }
    else {
      puVar11[3] = uStack_5c;
      *(ulonglong *)(puVar11 + 1) = CONCAT44(iStack_60,uStack_64);
    }
    puVar11[4] = uStack_58;
    auVar3._1_7_ = uStack_4f;
    auVar3[0] = uStack_50;
    auVar3._8_8_ = uStack_48;
    *(undefined1 (*) [16])(puVar11 + 6) = auVar3;
    puVar11[10] = uStack_40;
    puVar11[0xb] = (uint)piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    puVar11[0xc] = auStack_38._0_4_;
    puVar11[0xd] = auStack_38._4_4_;
    if (auStack_38._4_4_ != 0) {
      *(int *)(auStack_38._4_4_ + 4) = *(int *)(auStack_38._4_4_ + 4) + 1;
    }
    puVar11[0xe] = uStack_30;
    puVar11[0xf] = (uint)piStack_2c;
    if (piStack_2c != (int *)0x0) {
      *(int *)((int)piStack_2c + 4) = *(int *)((int)piStack_2c + 4) + 1;
    }
    puVar11[0x10] = uStack_28;
    piVar14 = (int *)(param1 + 0x4c);
    iVar9 = *piVar14;
    puVar12 = puVar11 + iVar9 * -0x12;
    if (iVar9 != 0) {
      param1_01 = (uint *)*piVar8;
      iVar7 = iVar9 * 0x48;
      puVar5 = puVar12;
      puVar6 = param1_01;
      do {
        *puVar5 = *puVar6;
        puVar5[3] = puVar6[3];
        puVar15 = puVar6 + 1;
        *(undefined8 *)(puVar5 + 1) = *(undefined8 *)puVar15;
        puVar6[3] = 0;
        puVar15[0] = 0;
        puVar15[1] = 0;
        puVar5[4] = puVar6[4];
        *(undefined1 (*) [16])(puVar5 + 6) = *(undefined1 (*) [16])(puVar6 + 6);
        *(undefined1 (*) [16])(puVar5 + 10) = *(undefined1 (*) [16])(puVar6 + 10);
        *(undefined1 (*) [16])(puVar6 + 10) = ZEXT816(0);
        puVar5[0xf] = puVar6[0xf];
        puVar5[0xe] = puVar6[0xe];
        puVar6[0xf] = 0;
        puVar6[0xe] = 0;
        puVar5[0x10] = puVar6[0x10];
        puVar5 = puVar5 + 0x12;
        puVar6 = puVar6 + 0x12;
      } while (puVar6 != param1_01 + iVar9 * 0x12);
      do {
        unnamed_function_10529(param1_01);
        param1_01 = param1_01 + 0x12;
        iVar7 = iVar7 + -0x48;
      } while (iVar7 != 0);
    }
    *piVar14 = 0;
    iVar9 = *piVar8;
    *piVar14 = ((int)puVar11 + (0x48 - (int)puVar12)) / 0x48;
    *piVar8 = (int)puVar12;
    *(uint *)(param1 + 0x50) = uVar10;
    if (iVar9 != 0) {
      unnamed_function_14769(iVar9);
    }
  }
  else {
    puVar11 = (uint *)(*piVar8 + *(int *)(param1 + 0x4c) * 0x48);
    *puVar11 = (uint)puStack_68;
    if ((int)uStack_5c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar11 + 1,uStack_64,iStack_60);
    }
    else {
      puVar11[3] = uStack_5c;
      *(ulonglong *)(puVar11 + 1) = CONCAT44(iStack_60,uStack_64);
    }
    puVar11[4] = uStack_58;
    auVar2._1_7_ = uStack_4f;
    auVar2[0] = uStack_50;
    auVar2._8_8_ = uStack_48;
    *(undefined1 (*) [16])(puVar11 + 6) = auVar2;
    puVar11[0xb] = (uint)piStack_3c;
    puVar11[10] = uStack_40;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    puVar11[0xc] = auStack_38._0_4_;
    puVar11[0xd] = auStack_38._4_4_;
    if (auStack_38._4_4_ != 0) {
      *(int *)(auStack_38._4_4_ + 4) = *(int *)(auStack_38._4_4_ + 4) + 1;
    }
    puVar11[0xe] = uStack_30;
    puVar11[0xf] = (uint)piStack_2c;
    if (piStack_2c != (int *)0x0) {
      *(int *)((int)piStack_2c + 4) = *(int *)((int)piStack_2c + 4) + 1;
    }
    puVar11[0x10] = uStack_28;
  }
  *(int *)(param1 + 0x4c) = ((int)puVar11 + (0x48 - *piVar8)) / 0x48;
  unnamed_function_10486(param1);
  piVar8 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar4 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar8 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((int)uStack_5c < 0) {
    unnamed_function_14769(uStack_64);
  }
  return;
}



/* F10523   WASM index 10523  Address 0x80ae3442 */

void unnamed_function_10523(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = *param3;
  uStack_8 = *(undefined4 *)(param3 + 1);
  iStack_4 = *(int *)((int)param3 + 0xc);
  if (*(int *)(iStack_4 + 4) != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  iStack_14 = 0x1743cc;
  uStack_18 = 0x8a4;
  unnamed_function_10521(param1,1,param2,&uStack_10,auStack_20,0,0);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
  }
  return;
}



/* F10524   WASM index 10524  Address 0x80ae34e5 */

void unnamed_function_10524(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = *param3;
  uStack_8 = *(undefined4 *)(param3 + 1);
  iStack_4 = *(int *)((int)param3 + 0xc);
  if (*(int *)(iStack_4 + 4) != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  iStack_14 = 0x1743cc;
  uStack_18 = 0x8a4;
  unnamed_function_10521(param1,10,param2,&uStack_10,auStack_20,0,0);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
  }
  return;
}



/* F10525   WASM index 10525  Address 0x80ae3588 */

void unnamed_function_10525
               (undefined4 param1,undefined4 param2,undefined8 *param3,undefined8 *param4)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = *param3;
  uStack_8 = *(undefined4 *)(param3 + 1);
  iStack_4 = *(int *)((int)param3 + 0xc);
  if (*(int *)(iStack_4 + 4) != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  uStack_20 = *param4;
  uStack_18 = *(undefined4 *)(param4 + 1);
  iStack_14 = *(int *)((int)param4 + 0xc);
  if (*(int *)(iStack_14 + 4) != 0) {
    *(undefined4 *)(param4 + 1) = 0;
    *(undefined4 *)((int)param4 + 0xc) = 0x1743cc;
  }
  unnamed_function_10521(param1,3,param2,&uStack_10,&uStack_20,0,0);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((undefined4)uStack_20);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
  }
  return;
}



/* F10526   WASM index 10526  Address 0x80ae3652 */

void unnamed_function_10526
               (undefined4 param1,undefined4 param2,undefined8 *param3,undefined8 *param4)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = *param3;
  uStack_8 = *(undefined4 *)(param3 + 1);
  iStack_4 = *(int *)((int)param3 + 0xc);
  if (*(int *)(iStack_4 + 4) != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  uStack_20 = *param4;
  uStack_18 = *(undefined4 *)(param4 + 1);
  iStack_14 = *(int *)((int)param4 + 0xc);
  if (*(int *)(iStack_14 + 4) != 0) {
    *(undefined4 *)(param4 + 1) = 0;
    *(undefined4 *)((int)param4 + 0xc) = 0x1743cc;
  }
  unnamed_function_10521(param1,2,param2,&uStack_10,&uStack_20,0,0);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((undefined4)uStack_20);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
  }
  return;
}



/* F10527   WASM index 10527  Address 0x80ae371c */

void unnamed_function_10527
               (undefined4 param1,int param2,undefined8 *param3,undefined8 *param4,undefined4 param5
               ,undefined4 *param6)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  double dVar4;
  undefined4 param2_00;
  int iVar5;
  undefined4 param6_00;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  undefined1 auStack_84 [11];
  undefined1 uStack_79;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_38;
  int iStack_30;
  char acStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_8375(acStack_28,(double)param2);
  if (acStack_28[0] == '\x05') {
    uStack_6c = 4;
    uStack_70 = 0x142bfb;
    uStack_b0 = 0x400142bfb;
    pcVar3 = (char *)unnamed_function_7014(acStack_28,&uStack_b0);
    uStack_74 = 4;
    uStack_78 = 0x130738;
    dVar4 = *(double *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uStack_b8 = 0x400130738;
    pcVar3 = (char *)unnamed_function_7014(acStack_28,&uStack_b8);
    uStack_79 = 0;
    auStack_84[0] = 0;
    puVar2 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar2 = (undefined8 *)auStack_84;
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      iStack_40 = *(int *)(puVar2 + 1);
      uStack_48 = *puVar2;
    }
    unnamed_function_10509(&uStack_38,&uStack_48,param5);
    uStack_98 = *param3;
    uStack_90 = *(undefined4 *)(param3 + 1);
    iStack_8c = *(int *)((int)param3 + 0xc);
    if (*(int *)(iStack_8c + 4) != 0) {
      *(undefined4 *)(param3 + 1) = 0;
      *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
    }
    uStack_a8 = *param4;
    uStack_a0 = *(undefined4 *)(param4 + 1);
    iStack_9c = *(int *)((int)param4 + 0xc);
    if (*(int *)(iStack_9c + 4) != 0) {
      *(undefined4 *)(param4 + 1) = 0;
      *(undefined4 *)((int)param4 + 0xc) = 0x1743cc;
    }
    param2_00 = (undefined4)(longlong)dVar4;
    if (1 < (byte)(cVar1 - 1U)) {
      param2_00 = 0;
    }
    if (param6 == (undefined4 *)0x0) {
      param6_00 = 0;
    }
    else {
      param6_00 = *param6;
    }
    unnamed_function_10521(param1,param2_00,&uStack_38,&uStack_98,&uStack_a8,param6_00,param6);
    if (*(uint *)(iStack_9c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))((undefined4)uStack_a8);
    }
    if (*(uint *)(iStack_8c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))((undefined4)uStack_98);
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
  }
  else {
    export::_ZNSt3__29to_stringEi(&uStack_48,param2);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_48,0,0x16def6,8);
    uStack_38 = *puVar2;
    *puVar2 = 0;
    iStack_30 = *(int *)(puVar2 + 1);
    *(undefined4 *)(puVar2 + 1) = 0;
    uStack_58 = *param3;
    uStack_50 = *(undefined4 *)(param3 + 1);
    iStack_4c = *(int *)((int)param3 + 0xc);
    if (*(int *)(iStack_4c + 4) != 0) {
      *(undefined4 *)(param3 + 1) = 0;
      *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
    }
    uStack_68 = *param4;
    uStack_60 = *(undefined4 *)(param4 + 1);
    iStack_5c = *(int *)((int)param4 + 0xc);
    if (*(int *)(iStack_5c + 4) != 0) {
      *(undefined4 *)(param4 + 1) = 0;
      *(undefined4 *)((int)param4 + 0xc) = 0x1743cc;
    }
    unnamed_function_10521(param1,1,&uStack_38,&uStack_58,&uStack_68,0,0);
    if (*(uint *)(iStack_5c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))((undefined4)uStack_68);
    }
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))((undefined4)uStack_58);
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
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



/* F10528   WASM index 10528  Address 0x80ae3b6b */

void unnamed_function_10528(uint *param1)

{
  int *param1_00;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (cRam001f2f40 == '\0') {
    _uRam001f2f2c = ZEXT816(0);
    uRam001f2f3c = 0x3f800000;
    unnamed_function_14685(0x2bf4);
    cRam001f2f40 = '\x01';
  }
  if ((uRam001f2f2c._4_4_ != 0) && (iRam001f2f38 != 0)) {
    uVar2 = *param1;
    uVar3 = uVar2 & uRam001f2f2c._4_4_ - 1;
    uVar6 = popcnt(uRam001f2f2c._4_4_);
    if ((1 < uVar6) && (uVar3 = uVar2, uRam001f2f2c._4_4_ <= uVar2)) {
      uVar3 = uVar2 % uRam001f2f2c._4_4_;
    }
    piVar1 = *(int **)((int)uRam001f2f2c + uVar3 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar4 = piVar1[1];
        if (uVar2 == uVar4) {
          if (piVar1[2] == uVar2) {
            if (piVar1[0x22] != 0) {
              param1_00 = (int *)piVar1[0x21];
              while (param1_00 != (int *)0x0) {
                iVar7 = *param1_00;
                if (*(uint *)(param1_00[10] + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(param1_00[10] + 4) * 4))(param1_00[7]);
                }
                if (*(uint *)(param1_00[6] + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(param1_00[6] + 4) * 4))(param1_00[3]);
                }
                unnamed_function_14769(param1_00);
                param1_00 = (int *)iVar7;
              }
              piVar1[0x21] = 0;
              if ((piVar1[0x20] != 0) && (iVar7 = piVar1[0x20] << 2, iVar7 != 0)) {
                memory_fill(0,iVar7,0,piVar1[0x1f]);
              }
              piVar1[0x22] = 0;
            }
            piVar1[0x19] = 0;
            iVar5 = piVar1[0x15];
            iVar7 = iVar5;
            if (piVar1[0x16] != 0) {
              iVar7 = piVar1[0x16] * 0x48;
              do {
                unnamed_function_10529(iVar7 + iVar5 + -0x48);
                iVar7 = iVar7 + -0x48;
              } while (iVar7 != 0);
              iVar7 = piVar1[0x15];
            }
            piVar1[0x16] = (iVar5 - iVar7) / 0x48;
            unnamed_function_10486(piVar1 + 3);
            unnamed_function_10487(piVar1 + 3);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uRam001f2f2c._4_4_ - 1;
          }
          else if (uRam001f2f2c._4_4_ <= uVar4) {
            uVar4 = uVar4 % uRam001f2f2c._4_4_;
          }
          if (uVar4 != uVar3) {
            return;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}



/* F10529   WASM index 10529  Address 0x80ae3d63 */

void unnamed_function_10529(int param1)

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
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return;
}



/* F10530   WASM index 10530  Address 0x80ae3e81 */

void unnamed_function_10530(int param1)

{
  int *param1_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  param1_00 = (int *)*(int *)(param1 + 0x78);
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    if (*(uint *)(param1_00[10] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[10] + 4) * 4))(param1_00[7]);
    }
    if (*(uint *)(param1_00[6] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[6] + 4) * 4))(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x70);
  *(undefined4 *)(param1 + 0x70) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x6c) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x60));
  }
  iVar1 = *(int *)(param1 + 0x48);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x4c) != 0) {
      iVar3 = *(int *)(param1 + 0x4c) * 0x48;
      do {
        unnamed_function_10529(iVar3 + iVar1 + -0x48);
        iVar3 = iVar3 + -0x48;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x48);
    }
    *(int *)(param1 + 0x4c) = (iVar1 - iVar3) / 0x48;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F10531   WASM index 10531  Address 0x80ae3f5e */

undefined4 * unnamed_function_10531(undefined4 *param1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  puVar2 = (undefined4 *)export::_Znwm(4);
  uVar4 = param1[2];
  iVar5 = param1[3];
  if (*(int *)(iVar5 + 4) != 0) {
    param1[2] = 0;
    param1[3] = 0x1743cc;
  }
  uVar6 = param1[1];
  uVar7 = *param1;
  puVar3 = (undefined4 *)unnamed_function_10510((uint)bRam001de1a4);
  *(undefined1 *)((int)puVar3 + 0x55) = 1;
  puVar3[0x1a] = 0;
  iVar8 = puVar3[0x1b];
  puVar3[0x1b] = 0x1743cc;
  if (*(uint *)(iVar8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puVar3[0x18]);
  }
  puVar3[0x19] = uVar6;
  puVar3[0x18] = uVar7;
  puVar3[0x1b] = iVar5;
  puVar3[0x1a] = uVar4;
  if (*(char *)(iVar5 + 8) == '\0') {
    uVar1 = (**(code **)((ulonglong)uVar4 * 4))(puVar3 + 0x18);
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)((int)puVar3 + 0x57) = uVar1;
  *puVar2 = *puVar3;
  return puVar2;
}



/* F10532   WASM index 10532  Address 0x80ae401f */

void unnamed_function_10532(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f2fcc;
  if ((piRam001f2fcc != (int *)0x0) &&
     (iVar2 = piRam001f2fcc[1], piRam001f2fcc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f2fc4;
  if ((piRam001f2fc4 != (int *)0x0) &&
     (iVar2 = piRam001f2fc4[1], piRam001f2fc4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f2fbc;
  if ((piRam001f2fbc != (int *)0x0) &&
     (iVar2 = piRam001f2fbc[1], piRam001f2fbc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10533   WASM index 10533  Address 0x80ae412d */

void unnamed_function_10533(int *param1,uint param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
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
  undefined8 uStack_130;
  double dStack_128;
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
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  char cStack_cd;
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
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  char cStack_2d;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (param1[0x13] != 0) {
    iVar3 = 10;
    if (param2 == 0) {
      iVar3 = 9;
    }
    cStack_2d = (char)iVar3;
    if (iVar3 != 0) {
      uVar4 = 0x1398ae;
      if (param2 == 0) {
        uVar4 = 0x1398b9;
      }
      memory_copy(0,0,iVar3,uVar4,auStack_38);
    }
    *(undefined1 *)(iVar3 + (int)auStack_38) = 0;
    unnamed_function_9296(auStack_38);
    if (cStack_2d < '\0') {
      unnamed_function_14769(auStack_38[0]);
    }
    iVar2 = param1[0x12] + param1[0x13] * 0x48;
    iVar3 = *(int *)(iVar2 + -8);
    iVar2 = iVar2 + -0x48;
    unnamed_function_10529(iVar2);
    param1[0x13] = (iVar2 - param1[0x12]) / 0x48;
    unnamed_function_10486(param1);
    if (*(char *)((int)param1 + 0x55) == '\x01') {
      iStack_4 = 0x1cd080;
      uStack_8 = 0x2c0c;
      iVar2 = *param1;
      apiStack_10[0] = (int *)export::_Znwm(0xc);
      *(char *)(apiStack_10[0] + 2) = (char)param2;
      apiStack_10[0][1] = iVar3;
      *apiStack_10[0] = iVar2;
      unnamed_function_10567(apiStack_10);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
      }
    }
    else {
      uStack_20 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,5);
      piStack_14 = (int *)export::_Znwm(0x18);
      piStack_14[5] = 0;
      *piStack_14 = 0x174360;
      *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
      uStack_3c = 3;
      uStack_40 = 0x12f0d1;
      uStack_68 = 2;
      uStack_58 = 0;
      auStack_118 = ZEXT816(0);
      piStack_18 = piStack_14 + 3;
      uStack_108 = 0x30012f0d1;
      uStack_130 = CONCAT71(uStack_67,2);
      dStack_128 = (double)*param1;
      uStack_120 = 0;
      dStack_60 = dStack_128;
      auStack_50 = auStack_118;
      unnamed_function_7016(auStack_38,&uStack_108,&uStack_130);
      uStack_6c = 5;
      uStack_70 = 0x13a8f7;
      uStack_98 = 2;
      dStack_158 = (double)iVar3;
      uStack_88 = 0;
      auStack_80 = ZEXT816(0);
      uStack_150 = 0;
      auStack_148 = ZEXT816(0);
      uStack_138 = 0x50013a8f7;
      uStack_160 = CONCAT71(uStack_97,2);
      dStack_90 = dStack_158;
      unnamed_function_7016(auStack_38,&uStack_138,&uStack_160);
      uStack_9c = 3;
      uStack_a0 = 0x135587;
      uStack_c8 = 1;
      dStack_188 = (double)param2;
      uStack_b8 = 0;
      auStack_b0 = ZEXT816(0);
      uStack_180 = 0;
      auStack_178 = ZEXT816(0);
      uStack_168 = 0x300135587;
      uStack_190 = CONCAT71(uStack_c7,1);
      dStack_c0 = dStack_188;
      unnamed_function_7016(auStack_38,&uStack_168,&uStack_190);
      cStack_cd = '\t';
      uStack_d8 = uRam0012f09d;
      uStack_d0 = uRam0012f0a5;
      uStack_cf = 0;
      auStack_1b8._4_4_ = auStack_38[1];
      auStack_1b8._0_4_ = auStack_38[0];
      auStack_1b8._8_4_ = uStack_30;
      auStack_1b8._12_4_ = uStack_2c;
      uStack_f0 = uStack_28;
      piStack_ec = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      uStack_e8 = (undefined4)uStack_20;
      iStack_e4 = (int)uStack_20._4_4_;
      if (uStack_20._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_20._4_4_ + 4) = *(int *)((int)uStack_20._4_4_ + 4) + 1;
      }
      piStack_e0 = piStack_18;
      piStack_dc = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_198 = CONCAT44(piStack_14,piStack_18);
      auStack_1a8._4_4_ = piStack_24;
      auStack_1a8._0_4_ = uStack_28;
      auStack_1a8._8_4_ = (undefined4)uStack_20;
      auStack_1a8._12_4_ = uStack_20._4_4_;
      auStack_100 = auStack_1b8;
      unnamed_function_10563(&uStack_d8,auStack_1b8);
      if (cStack_cd < '\0') {
        unnamed_function_14769((undefined4)uStack_d8);
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F10534   WASM index 10534  Address 0x80ae4697 */

void unnamed_function_10534(int *param1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  uint *puStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  puVar1 = (uint *)*param1;
  uVar11 = puVar1[2];
  uVar2 = puVar1[1];
  uVar3 = *puVar1;
  if (cRam001f2f40 == '\0') {
    _uRam001f2f2c = ZEXT816(0);
    uRam001f2f3c = 0x3f800000;
    unnamed_function_14685(0x2bf4);
    cRam001f2f40 = '\x01';
  }
  if (uRam001f2f2c._4_4_ == 0) {
    return;
  }
  if (iRam001f2f38 == 0) {
    return;
  }
  uVar5 = uRam001f2f2c._4_4_ - 1 & uVar3;
  uVar12 = popcnt(uRam001f2f2c._4_4_);
  if ((1 < uVar12) && (uVar5 = uVar3, uRam001f2f2c._4_4_ <= uVar3)) {
    uVar5 = uVar3 % uRam001f2f2c._4_4_;
  }
  piVar4 = *(int **)((int)uRam001f2f2c + uVar5 * 4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar4 = (int *)*piVar4;
  if (piVar4 == (int *)0x0) {
    return;
  }
  do {
    uVar6 = piVar4[1];
    if (uVar3 == uVar6) {
      if (piVar4[2] == uVar3) {
        puVar1 = (uint *)0x1743cc;
        puStack_10 = (uint *)0x1743cc;
        uVar3 = 0x8a4;
        uStack_14 = 0x8a4;
        uVar5 = piVar4[0x20];
        if ((uVar5 == 0) || (piVar4[0x22] == 0)) goto code_r0x80ae495d;
        uVar12 = uVar5 - 1 & uVar2;
        uVar6 = popcnt(uVar5);
        if ((1 < uVar6) && (uVar12 = uVar2, uVar5 <= uVar2)) {
          uVar12 = uVar2 % uVar5;
        }
        piVar7 = *(int **)(piVar4[0x1f] + uVar12 * 4);
        if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
        goto code_r0x80ae495d;
        break;
      }
    }
    else {
      if (uVar12 < 2) {
        uVar6 = uVar6 & uRam001f2f2c._4_4_ - 1;
      }
      else if (uRam001f2f2c._4_4_ <= uVar6) {
        uVar6 = uVar6 % uRam001f2f2c._4_4_;
      }
      if (uVar6 != uVar5) {
        return;
      }
    }
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
  do {
    uVar13 = piVar7[1];
    if (uVar2 == uVar13) {
      if (piVar7[2] == uVar2) {
        iVar14 = 0xc;
        if ((uVar11 & 1) == 0) {
          iVar14 = 0x1c;
        }
        puVar8 = (undefined4 *)((int)piVar7 + iVar14);
        uVar3 = puVar8[2];
        uVar9 = puVar8[1];
        uVar10 = *puVar8;
        puVar1 = (uint *)puVar8[3];
        if (*puVar1 != 0) {
          uVar10 = (**(code **)((ulonglong)*puVar1 * 4))(uVar10);
        }
        uStack_1c = uVar10;
        uStack_18 = uVar9;
        uStack_14 = uVar3;
        puStack_10 = puVar1;
        unnamed_function_170(aiStack_c,piVar4 + 0x1f,piVar7);
        iVar14 = aiStack_c[0];
        aiStack_c[0] = 0;
        if (iVar14 != 0) {
          if (cStack_4 == '\x01') {
            uVar11 = *(uint *)(*(int *)(iVar14 + 0x28) + 4);
            if (uVar11 != 0) {
              (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(iVar14 + 0x1c));
            }
            uVar11 = *(uint *)(*(int *)(iVar14 + 0x18) + 4);
            if (uVar11 != 0) {
              (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(iVar14 + 0xc));
            }
          }
          unnamed_function_14769(iVar14);
        }
        break;
      }
    }
    else {
      if (uVar6 < 2) {
        uVar13 = uVar13 & uVar5 - 1;
      }
      else if (uVar5 <= uVar13) {
        uVar13 = uVar13 % uVar5;
      }
      if (uVar13 != uVar12) break;
    }
    piVar7 = (int *)*piVar7;
  } while (piVar7 != (int *)0x0);
code_r0x80ae495d:
  iVar14 = 1;
  if (1 < piVar4[0x19]) {
    iVar14 = piVar4[0x19];
  }
  piVar4[0x19] = iVar14 + -1;
  unnamed_function_10487(piVar4 + 3);
  if ((char)puVar1[2] == '\0') {
    (**(code **)((ulonglong)uVar3 * 4))(&uStack_1c);
    puVar1 = puStack_10;
  }
  if (puVar1[1] != 0) {
    (**(code **)((ulonglong)puVar1[1] * 4))(uStack_1c);
  }
  return;
}



/* F10535   WASM index 10535  Address 0x80ae49ae */

void unnamed_function_10535(double *param1,double *param2,double *param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = *param2;
  dVar2 = *param3;
  dVar3 = param2[2];
  dVar5 = param3[1];
  *param1 = dVar1 * dVar2 + dVar3 * dVar5;
  dVar4 = param2[1];
  dVar6 = param2[3];
  param1[1] = dVar2 * dVar4 + dVar5 * dVar6;
  dVar2 = param3[2];
  dVar5 = param3[3];
  param1[3] = dVar4 * dVar2 + dVar6 * dVar5;
  param1[2] = dVar1 * dVar2 + dVar3 * dVar5;
  dVar2 = param3[4];
  dVar5 = param3[5];
  param1[4] = param2[4] + dVar1 * dVar2 + dVar3 * dVar5;
  param1[5] = dVar4 * dVar2 + dVar6 * dVar5 + param2[5];
  return;
}



/* F10536   WASM index 10536  Address 0x80ae4a52 */

void unnamed_function_10536(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  *param1 = 1.0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  param1[3] = 1.0;
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  dVar1 = param2[3];
  dVar2 = param2[1];
  dVar5 = param2[2];
  dVar4 = *param2 * dVar1 - dVar2 * dVar5;
  if (1e-12 <= ABS(dVar4)) {
    dVar4 = 1.0 / dVar4;
    dVar3 = *param2 * dVar4;
    param1[3] = dVar3;
    dVar5 = dVar4 * -dVar5;
    param1[2] = dVar5;
    dVar2 = dVar4 * -dVar2;
    param1[1] = dVar2;
    dVar1 = dVar1 * dVar4;
    *param1 = dVar1;
    dVar4 = param2[4];
    dVar6 = param2[5];
    param1[5] = -(dVar2 * dVar4 + dVar3 * dVar6);
    param1[4] = -(dVar1 * dVar4 + dVar5 * dVar6);
  }
  return;
}



/* F10537   WASM index 10537  Address 0x80ae4b3f */

void unnamed_function_10537(double *param1,double param2)

{
  double dVar1;
  double dVar2;
  
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  dVar2 = (param2 * 3.141592653589793) / 180.0;
  dVar1 = unnamed_function_14698(dVar2);
  param1[3] = dVar1;
  dVar2 = unnamed_function_14710(dVar2);
  param1[1] = dVar2;
  *param1 = dVar1;
  param1[2] = -dVar2;
  return;
}



/* F10538   WASM index 10538  Address 0x80ae4b9a */

void unnamed_function_10538(undefined4 param1)

{
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  uStack_18 = param1;
  if (cRam001f2ff4 == '\0') {
    unnamed_function_14685(0x2c0f);
    cRam001f2ff4 = '\x01';
  }
  puStack_14 = (undefined4 *)(iRam001f2fe8 + iRam001f2fec * 4);
  uStack_8 = 0x1f2fe8;
  puStack_c = &uStack_18;
  ppuStack_10 = &puStack_14;
  if (iRam001f2fec == iRam001f2ff0) {
    unnamed_function_350(&ppuStack_10);
  }
  else {
    *puStack_14 = param1;
    puStack_14 = puStack_14 + 1;
  }
  iRam001f2fec = (int)puStack_14 - iRam001f2fe8 >> 2;
  return;
}



/* F10539   WASM index 10539  Address 0x80ae4c52 */

void unnamed_function_10539(undefined4 param1)

{
  if (iRam001f2fe8 != 0) {
    uRam001f2fec = 0;
    unnamed_function_14769(iRam001f2fe8);
  }
  return;
}



/* F10540   WASM index 10540  Address 0x80ae4c7b */

undefined4 * unnamed_function_10540(undefined4 *param1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 param1_00;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int param1_01;
  
  if (*(char *)((int)param1 + 0x399) == '\x01') {
    if (cRam001f2ff4 == '\0') {
      unnamed_function_14685(0x2c0f);
      cRam001f2ff4 = '\x01';
    }
    iVar5 = iRam001f2fec;
    puVar1 = puRam001f2fe8;
    if (iRam001f2fec != 0) {
      uVar3 = iRam001f2fec * 4 - 4;
      uVar4 = (uVar3 >> 2) + 1 & 3;
      puVar2 = puRam001f2fe8;
      if (uVar4 != 0) {
        iVar7 = uVar4 << 2;
        do {
          (**(code **)((ulonglong)*puVar2 * 4))(*param1);
          puVar2 = puVar2 + 1;
          iVar7 = iVar7 + -4;
        } while (iVar7 != 0);
      }
      if (0xb < uVar3) {
        do {
          (**(code **)((ulonglong)*puVar2 * 4))(*param1);
          (**(code **)((ulonglong)puVar2[1] * 4))(*param1);
          (**(code **)((ulonglong)puVar2[2] * 4))(*param1);
          (**(code **)((ulonglong)puVar2[3] * 4))(*param1);
          puVar2 = puVar2 + 4;
        } while (puVar2 != puVar1 + iVar5);
      }
    }
  }
  if (*(char *)((int)param1 + 0x4ef) < '\0') {
    unnamed_function_14769(param1[0x139]);
  }
  if (param1[0x136] != 0) {
    param1[0x137] = 0;
    unnamed_function_14769(param1[0x136]);
  }
  if (param1[0x133] != 0) {
    param1[0x134] = 0;
    unnamed_function_14769(param1[0x133]);
  }
  iVar5 = param1[0x10d];
  if (iVar5 != 0) {
    iVar7 = iVar5;
    if (param1[0x10e] != 0) {
      iVar7 = param1[0x10e] << 2;
      do {
        piVar6 = (int *)(iVar7 + iVar5 + -4);
        param1_01 = *piVar6;
        *piVar6 = 0;
        if (param1_01 != 0) {
          param1_00 = unnamed_function_10540((undefined4 *)param1_01);
          unnamed_function_14769(param1_00);
        }
        iVar7 = iVar7 + -4;
      } while (iVar7 != 0);
      iVar7 = param1[0x10d];
    }
    param1[0x10e] = iVar5 - iVar7 >> 2;
    unnamed_function_14769(iVar7);
  }
  if (*(char *)((int)param1 + 0x3bf) < '\0') {
    unnamed_function_14769(param1[0xed]);
  }
  if (*(char *)((int)param1 + 0x3b3) < '\0') {
    unnamed_function_14769(param1[0xea]);
  }
  if (param1[0xe3] != 0) {
    param1[0xe4] = 0;
    unnamed_function_14769(param1[0xe3]);
  }
  if (param1[0xe0] != 0) {
    param1[0xe1] = 0;
    unnamed_function_14769(param1[0xe0]);
  }
  if (*(char *)((int)param1 + 0x367) < '\0') {
    unnamed_function_14769(param1[0xd7]);
  }
  if (param1[0xc9] != 0) {
    param1[0xca] = 0;
    unnamed_function_14769(param1[0xc9]);
  }
  piVar6 = (int *)param1[200];
  param1[200] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 4) * 4))(piVar6);
  }
  if (*(uint *)(param1[199] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[199] + 4) * 4))(param1[0xc4]);
  }
  piVar6 = (int *)param1[0xc3];
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0xc1];
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0xbf];
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0xb9];
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0xb7];
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0xb5];
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (*(char *)((int)param1 + 699) < '\0') {
    unnamed_function_14769(param1[0xac]);
  }
  if (param1[0xa6] != 0) {
    param1[0xa7] = 0;
    unnamed_function_14769(param1[0xa6]);
  }
  if (param1[0x9f] != 0) {
    param1[0xa0] = 0;
    unnamed_function_14769(param1[0x9f]);
  }
  if (*(char *)((int)param1 + 0x223) < '\0') {
    unnamed_function_14769(param1[0x86]);
  }
  if (param1[0x7a] != 0) {
    param1[0x7b] = 0;
    unnamed_function_14769(param1[0x7a]);
  }
  if (param1[0x6d] != 0) {
    param1[0x6e] = 0;
    unnamed_function_14769(param1[0x6d]);
  }
  if (*(char *)((int)param1 + 399) < '\0') {
    unnamed_function_14769(param1[0x61]);
  }
  if (*(char *)((int)param1 + 0x183) < '\0') {
    unnamed_function_14769(param1[0x5e]);
  }
  if (param1[0x5b] != 0) {
    param1[0x5c] = 0;
    unnamed_function_14769(param1[0x5b]);
  }
  if (param1[0x47] != 0) {
    param1[0x48] = 0;
    unnamed_function_14769(param1[0x47]);
  }
  if (*(char *)((int)param1 + 0x43) < '\0') {
    unnamed_function_14769(param1[0xe]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F10541   WASM index 10541  Address 0x80ae527a */

int * unnamed_function_10541(uint param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int param3;
  
  piVar1 = (int *)export::_Znwm(0x500);
  memory_fill(0,0x4d0,0,piVar1);
  auVar5._8_8_ = 0x3fe0000000000000;
  auVar5._0_8_ = 0x3fe0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x3c) = auVar5;
  auVar6._8_8_ = 0x3ff0000000000000;
  auVar6._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x38) = auVar6;
  piVar1[0x2e] = 0;
  piVar1[0x2f] = 0;
  piVar1[0x2c] = 0;
  piVar1[0x2d] = 0x3ff00000;
  auVar7._8_8_ = 0x3f8000003f800000;
  auVar7._0_8_ = 0x3f8000003f800000;
  *(undefined1 (*) [16])(piVar1 + 0x28) = auVar7;
  piVar1[0x26] = 0;
  piVar1[0x27] = 0x3ff00000;
  *(undefined1 *)(piVar1 + 0x24) = 1;
  *(undefined1 (*) [16])(piVar1 + 0x30) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x34) = ZEXT816(0);
  piVar1[0x43] = 0;
  piVar1[0x44] = 0;
  *(undefined1 (*) [16])(piVar1 + 0x45) = ZEXT816(0);
  piVar1[0x49] = 0;
  piVar1[0x4c] = 0;
  piVar1[0x4d] = 0;
  piVar1[0x4a] = 0;
  piVar1[0x4b] = 0x40668000;
  *(undefined1 (*) [16])(piVar1 + 0x4e) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x52) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x56) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0x5a) = 0xf;
  *(undefined1 *)((int)piVar1 + 0x183) = 10;
  *(undefined2 *)(piVar1 + 0x60) = uRam0013c8cc;
  *(undefined8 *)(piVar1 + 0x5e) = uRam0013c8c4;
  piVar1[99] = 0;
  piVar1[0x61] = 0;
  piVar1[0x62] = 0;
  piVar1[100] = 400;
  piVar1[0x66] = 0;
  piVar1[0x67] = 0x402e0000;
  piVar1[0x6d] = 0;
  piVar1[0x6e] = 0;
  piVar1[0x6f] = 0;
  *(undefined1 (*) [16])(piVar1 + 0x69) = ZEXT816(0);
  piVar1[0x70] = 0;
  piVar1[0x71] = 0x40668000;
  *(undefined1 (*) [16])(piVar1 + 0x75) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x79) = ZEXT816(0);
  piVar1[0x82] = 0;
  piVar1[0x83] = 0;
  *(undefined1 (*) [16])(piVar1 + 0x7e) = ZEXT816(0);
  *(undefined2 *)(piVar1 + 0x84) = 0;
  *(undefined1 (*) [16])(piVar1 + 0x86) = ZEXT816(0);
  piVar1[0x8c] = 0;
  piVar1[0x8d] = 0x3fe00000;
  piVar1[0x8a] = 0;
  piVar1[0x8b] = 0x3fe00000;
  *(undefined1 (*) [16])(piVar1 + 0x92) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x8e) = ZEXT816(0);
  piVar1[0xa3] = 0;
  *(undefined1 *)(piVar1 + 0x9e) = 1;
  *(undefined1 (*) [16])(piVar1 + 0x9f) = ZEXT816(0);
  piVar1[0xa6] = 0;
  piVar1[0xa7] = 0;
  piVar1[0xa4] = 0;
  piVar1[0xa5] = 0x3ff00000;
  *(undefined8 *)((int)piVar1 + 0x29e) = 0;
  piVar1[0xae] = 0;
  piVar1[0xac] = 0;
  piVar1[0xad] = 0;
  *(undefined1 (*) [16])(piVar1 + 0xc0) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xbc) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0xab) = 0;
  piVar1[0xaa] = 0;
  *(undefined1 *)(piVar1 + 0xba) = 0;
  *(undefined1 (*) [16])(piVar1 + 0xb6) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xb2) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x9a) = auRam001cd168;
  *(undefined1 (*) [16])(piVar1 + 0x96) = auRam001cd158;
  piVar1[199] = 0x1743cc;
  piVar1[0xc6] = 0x258d;
  *(undefined2 *)(piVar1 + 0xcc) = 0;
  *(undefined1 (*) [16])(piVar1 + 200) = ZEXT816(0);
  piVar1[0xd2] = 0;
  piVar1[0xd3] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar1 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0xdf) = 0;
  *(undefined1 (*) [16])(piVar1 + 0xdb) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xd7) = ZEXT816(0);
  piVar1[0xe6] = 0;
  piVar1[0xe4] = 0;
  piVar1[0xe5] = 0;
  *(undefined1 (*) [16])(piVar1 + 0xe0) = ZEXT816(0);
  piVar1[0xe8] = 0;
  piVar1[0xe9] = -0x40100000;
  *(undefined8 *)((int)piVar1 + 0x3f1) = 0;
  *(undefined1 (*) [16])(piVar1 + 0xf9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x104) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0xf8) = 0;
  piVar1[0xf6] = 0;
  piVar1[0xf7] = 0;
  *(undefined1 (*) [16])(piVar1 + 0xf2) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xee) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xea) = ZEXT816(0);
  piVar1[0x10a] = 0;
  piVar1[0x10b] = 0x3ff00000;
  piVar1[0x108] = 0;
  piVar1[0x109] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar1 + 0x114) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x110) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x10c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x11a) = ZEXT816(0);
  piVar1[0x118] = 0;
  piVar1[0x119] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar1 + 0x120) = ZEXT816(0);
  piVar1[0x11e] = 0;
  piVar1[0x11f] = 0x3ff00000;
  piVar1[0x126] = 0;
  piVar1[0x127] = 0x3ff00000;
  piVar1[0x124] = 0;
  piVar1[0x125] = 0x3ff00000;
  piVar1[300] = 0;
  piVar1[0x12d] = 0;
  *(undefined1 (*) [16])(piVar1 + 0x128) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0x132) = 1;
  auVar8._8_8_ = 0x3f8000003f800000;
  auVar8._0_8_ = 0x3f8000003f800000;
  *(undefined1 (*) [16])(piVar1 + 0x12e) = auVar8;
  piVar1[0x13f] = 0;
  *(undefined1 (*) [16])(piVar1 + 0x13b) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x137) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x133) = ZEXT816(0);
  iVar2 = iRam001de180 + 1;
  *piVar1 = iRam001de180;
  iRam001de180 = iVar2;
  piVar4 = piVar1 + 1;
  if (piVar4 != param2) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)piVar1 + 0xf) < '\0') {
      piVar3 = (int *)*param2;
      if (-1 < iVar2) {
        piVar3 = param2;
      }
      param3 = param2[1];
      if (-1 < iVar2) {
        param3 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar4,piVar3,param3);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar4,*param2,param2[1]);
    }
    else {
      piVar1[3] = param2[2];
      *(undefined8 *)piVar4 = *(undefined8 *)param2;
    }
  }
  piVar4 = piVar1 + 0xac;
  *(char *)(piVar1 + 4) = (char)param1;
  if ((param1 & 0xfd) == 4) {
    *(undefined1 *)(piVar1 + 0xaa) = 1;
    if (*(char *)((int)piVar1 + 699) < '\0') {
      piVar1[0xad] = 7;
      piVar3 = (int *)piVar1[0xac];
    }
    else {
      *(undefined1 *)((int)piVar1 + 699) = 7;
      piVar3 = piVar4;
    }
    *(undefined1 *)((int)piVar3 + 7) = 0;
    *(uint *)((int)piVar3 + 3) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
    *piVar3 = iRam00137b79;
  }
  if (param1 == 5) {
    *(undefined1 *)((int)piVar1 + 0x2ab) = 1;
    *(undefined1 *)(piVar1 + 0xaa) = 1;
    if (*(char *)((int)piVar1 + 699) < '\0') {
      piVar1[0xad] = 4;
      piVar4 = (int *)piVar1[0xac];
    }
    else {
      *(undefined1 *)((int)piVar1 + 699) = 4;
    }
    *(undefined1 *)(piVar4 + 1) = 0;
    *piVar4 = 0x74786574;
  }
  return piVar1;
}



/* F10542   WASM index 10542  Address 0x80ae5a3d */

int unnamed_function_10542(int param1,int param2)

{
  int param1_00;
  undefined4 param1_01;
  int iVar1;
  int *piVar2;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int iStack_8;
  
  *(int *)(param2 + 0x430) = param1;
  piStack_14 = (int *)(*(int *)(param1 + 0x434) + *(int *)(param1 + 0x438) * 4);
  iStack_8 = param1 + 0x434;
  piStack_c = &iStack_18;
  ppiStack_10 = &piStack_14;
  if (*(int *)(param1 + 0x438) == *(int *)(param1 + 0x43c)) {
    iStack_18 = param2;
    unnamed_function_1841(&ppiStack_10);
    piVar2 = piStack_14;
  }
  else {
    iStack_18 = 0;
    *piStack_14 = param2;
    piVar2 = piStack_14 + 1;
  }
  param1_00 = iStack_18;
  *(int *)(param1 + 0x438) = (int)piVar2 - *(int *)(param1 + 0x434) >> 2;
  uRam001f2fd8 = 0;
  iVar1 = piVar2[-1];
  iStack_18 = 0;
  if (param1_00 != 0) {
    param1_01 = unnamed_function_10540(param1_00);
    unnamed_function_14769(param1_01);
  }
  return iVar1;
}



/* F10543   WASM index 10543  Address 0x80ae5b0e */

int unnamed_function_10543(int param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *param2_00;
  int iVar5;
  
  iVar4 = (int)*(char *)(param1 + 0xf);
  iVar2 = *(int *)(param1 + 8);
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar1 = param2[1];
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
  if (iVar2 == iVar1) {
    iVar1 = *(int *)(param1 + 4);
    if (-1 < iVar4) {
      iVar1 = param1 + 4;
    }
    param2_00 = (int *)*param2;
    if (-1 < iVar5) {
      param2_00 = param2;
    }
    iVar2 = unnamed_function_14743(iVar1,param2_00,iVar2);
    if (iVar2 == 0) {
      return param1;
    }
  }
  if (*(int *)(param1 + 0x438) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param1 + 0x438) << 2;
  puVar3 = *(undefined4 **)(param1 + 0x434);
  do {
    iVar4 = unnamed_function_10543(*puVar3,param2);
    if (iVar4 != 0) {
      return iVar4;
    }
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -4;
  } while (iVar2 != 0);
  return 0;
}



/* F10544   WASM index 10544  Address 0x80ae5ba8 */

void unnamed_function_10544(int param1,int param2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  iVar4 = *(int *)(param1 + 0x438);
  if (iVar4 != 0) {
    iVar5 = iVar4 * 4;
    piVar6 = *(int **)(param1 + 0x434);
    piVar9 = piVar6;
    iVar8 = iVar4;
    piVar2 = piVar6;
    do {
      iVar5 = iVar5 + -4;
      if (param2 == *piVar9) {
        piVar1 = piVar2;
        if (iVar8 != 1) {
          piVar1 = piVar6 + iVar4 + -1;
          piVar6 = piVar9;
          do {
            piVar7 = piVar6 + 1;
            iVar4 = *piVar7;
            *piVar7 = 0;
            iVar8 = *piVar6;
            *piVar6 = iVar4;
            if (iVar8 != 0) {
              uVar3 = unnamed_function_10540(iVar8);
              unnamed_function_14769(uVar3);
            }
            iVar5 = iVar5 + -4;
            piVar6 = piVar7;
          } while (iVar5 != 0);
          iVar4 = *(int *)(param1 + 0x438);
          piVar6 = *(int **)(param1 + 0x434);
        }
        piVar9 = (int *)((int)piVar9 + ((int)piVar1 - (int)piVar2));
        piVar2 = piVar6 + iVar4;
        if (piVar9 != piVar2) {
          do {
            piVar2 = piVar2 + -1;
            iVar4 = *piVar2;
            *piVar2 = 0;
            if (iVar4 != 0) {
              uVar3 = unnamed_function_10540(iVar4);
              unnamed_function_14769(uVar3);
            }
          } while (piVar2 != piVar9);
          piVar6 = *(int **)(param1 + 0x434);
        }
        *(int *)(param1 + 0x438) = (int)piVar1 - (int)piVar6 >> 2;
        uRam001f2fd8 = 0;
        return;
      }
      piVar9 = piVar9 + 1;
      piVar2 = piVar2 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}



/* F10545   WASM index 10545  Address 0x80ae5ccd */

void unnamed_function_10545(int param1,int *param2)

{
  int iVar1;
  int *param1_00;
  int param3;
  int param3_00;
  int *piVar2;
  int iVar3;
  int *param2_00;
  int iVar4;
  
  param1_00 = (int *)(param1 + 0x3a8);
  param3 = param2[1];
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  param3_00 = param3;
  if (-1 < iVar3) {
    param3_00 = iVar3;
  }
  iVar4 = (int)*(char *)(param1 + 0x3b3);
  iVar1 = *(int *)(param1 + 0x3ac);
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (param3_00 == iVar1) {
    piVar2 = (int *)*param2;
    if (-1 < iVar3) {
      piVar2 = param2;
    }
    param2_00 = (int *)*param1_00;
    if (-1 < iVar4) {
      param2_00 = param1_00;
    }
    iVar1 = unnamed_function_14743(piVar2,param2_00,param3_00);
    if (iVar1 == 0) {
      return;
    }
  }
  if (param2 != param1_00) {
    if (iVar4 < 0) {
      piVar2 = (int *)*param2;
      if (-1 < iVar3) {
        piVar2 = param2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,piVar2,param3_00);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*param2,param3);
    }
    else {
      *(int *)(param1 + 0x3b0) = param2[2];
      *(undefined8 *)param1_00 = *(undefined8 *)param2;
    }
  }
  if (*(char *)(param1 + 0x4ef) < '\0') {
    **(undefined1 **)(param1 + 0x4e4) = 0;
    *(undefined4 *)(param1 + 0x4e8) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x4ef) = 0;
    *(undefined1 *)(param1 + 0x4e4) = 0;
  }
  uRam001f2fd8 = 0;
  return;
}



/* F10546   WASM index 10546  Address 0x80ae5dbd */

undefined4 unnamed_function_10546(int param1)

{
  do {
    if (*(byte *)(param1 + 0x90) != 1) {
      return (uint)*(byte *)(param1 + 0x90);
    }
    param1 = *(int *)(param1 + 0x430);
  } while (param1 != 0);
  return 1;
}



/* F10547   WASM index 10547  Address 0x80ae5de0 */

undefined4 unnamed_function_10547(int param1)

{
  undefined4 *param2;
  undefined4 *param2_00;
  undefined1 auStack_1c [16];
  undefined1 auStack_c [12];
  
  if (cRam001f3000 == '\0') {
    param2 = (undefined4 *)unnamed_function_547(auStack_c,0x145d20);
    uRam001f2ff8 = unnamed_function_10541(0,param2);
    param2_00 = (undefined4 *)unnamed_function_547(auStack_1c,0x144eb0);
    uRam001f2ffc = unnamed_function_10541(0,param2_00);
    if (*(char *)((int)param2_00 + 0xb) < '\0') {
      unnamed_function_14769(*param2_00);
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      unnamed_function_14769(*param2);
    }
    unnamed_function_14685(0x2c10);
    cRam001f3000 = '\x01';
  }
  return *(undefined4 *)((uint)(param1 != 0) * 4 + 0x1f2ff8);
}



/* F10548   WASM index 10548  Address 0x80ae5e89 */

void unnamed_function_10548(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam001f2ffc;
  iRam001f2ffc = 0;
  if (iVar1 != 0) {
    uVar2 = unnamed_function_10540(iVar1);
    unnamed_function_14769(uVar2);
  }
  iVar1 = iRam001f2ff8;
  iRam001f2ff8 = 0;
  if (iVar1 != 0) {
    uVar2 = unnamed_function_10540(iVar1);
    unnamed_function_14769(uVar2);
  }
  return;
}



/* F10549   WASM index 10549  Address 0x80ae5ece */

int unnamed_function_10549(undefined4 param1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = unnamed_function_10547(1);
  iVar2 = unnamed_function_10543(uVar1,param1);
  if (iVar2 == 0) {
    uVar1 = unnamed_function_10547(0);
    iVar2 = unnamed_function_10543(uVar1,param1);
  }
  return iVar2;
}



/* F10550   WASM index 10550  Address 0x80ae5ef0 */

void unnamed_function_10550
               (int param1,int param2,double *param3,double param4,double param5,double param6,
               undefined1 (*param7) [16],int param8,int *param9)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  double *pdVar13;
  longlong *param1_00;
  longlong *plVar14;
  int *param9_00;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  int *piVar20;
  undefined4 *puVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar29 [16];
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar32;
  double dVar33;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  byte bVar34;
  char *pcVar35;
  float *pfVar36;
  float *pfVar37;
  double dVar38;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  double dVar39;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float *pfVar45;
  float *pfVar46;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uVar11 = 0;
  bVar2 = false;
  dVar23 = 0.0;
  if (*(int *)(param1 + 0x328) != 0) {
    dVar38 = dRam001de1c8;
    if (dRam001de1c8 < 0.0) {
      dVar38 = import::h::now();
      dVar38 = dVar38 - dRam001f2fe0;
    }
    if (*(int *)(param1 + 0x328) != 0) {
      do {
        dVar22 = 1.0;
        pcVar35 = (char *)(uVar11 * 0x80 + *(int *)(param1 + 0x324));
        if (0.0 < *(double *)(pcVar35 + 0x50)) {
          dVar22 = ((dVar38 - *(double *)(pcVar35 + 0x48)) - *(double *)(pcVar35 + 0x58)) /
                   *(double *)(pcVar35 + 0x50);
          if (0.0 < dVar22) {
            if (dVar22 < 1.0) {
              dVar24 = unnamed_function_10805
                                 (*(double *)(pcVar35 + 0x60),*(double *)(pcVar35 + 0x68),
                                  *(double *)(pcVar35 + 0x70),*(double *)(pcVar35 + 0x78),dVar22);
            }
            else {
              dVar24 = 1.0;
            }
          }
          else {
            dVar24 = 0.0;
          }
        }
        else {
          dVar24 = 1.0;
        }
        dVar25 = SUB168(*(undefined1 (*) [16])(pcVar35 + 8),0);
        dVar32 = SUB168(*(undefined1 (*) [16])(pcVar35 + 8),8);
        auVar30._0_8_ =
             (SUB168(*(undefined1 (*) [16])(pcVar35 + 0x28),0) - dVar25) * dVar24 + dVar25;
        auVar30._8_8_ =
             (SUB168(*(undefined1 (*) [16])(pcVar35 + 0x28),8) - dVar32) * dVar24 + dVar32;
        auVar31._0_4_ = (float)auVar30._0_8_;
        auVar31._4_4_ = (float)auVar30._8_8_;
        dVar25 = SUB168(*(undefined1 (*) [16])(pcVar35 + 0x18),0);
        dVar32 = SUB168(*(undefined1 (*) [16])(pcVar35 + 0x18),8);
        auVar31._8_4_ =
             (float)((SUB168(*(undefined1 (*) [16])(pcVar35 + 0x38),0) - dVar25) * dVar24 + dVar25);
        auVar31._12_4_ =
             (float)((SUB168(*(undefined1 (*) [16])(pcVar35 + 0x38),8) - dVar32) * dVar24 + dVar32);
        cVar1 = *pcVar35;
        if (cVar1 == '\0') {
          *(double *)(param1 + 0x98) = auVar30._0_8_;
        }
        else if (cVar1 == '\x01') {
          *(double *)(param1 + 0xc0) = auVar30._0_8_;
        }
        else if (cVar1 == '\x02') {
          *(double *)(param1 + 200) = auVar30._0_8_;
        }
        else if (cVar1 == '\x03') {
          *(double *)(param1 + 0xd0) = auVar30._0_8_;
        }
        else if (cVar1 == '\x04') {
          *(undefined1 (*) [16])(param1 + 0xe0) = auVar30;
        }
        else if (cVar1 == '\x05') {
          *(double *)(param1 + 0xb0) = auVar30._0_8_;
        }
        else if (cVar1 == '\x06') {
          *(double *)(param1 + 0xb8) = auVar30._0_8_;
        }
        else if (cVar1 == '\a') {
          *(undefined1 (*) [16])(param1 + 0x10c) = auVar31;
          *(undefined1 *)(param1 + 0x108) = 1;
        }
        else if (cVar1 == '\b') {
          *(undefined1 (*) [16])(param1 + 0x1a4) = auVar31;
          *(undefined1 *)(param1 + 0x1a0) = 1;
        }
        else if (cVar1 == '\t') {
          *(undefined1 (*) [16])(param1 + 0xa0) = auVar31;
        }
        else if (cVar1 == '\n') {
          *(undefined1 (*) [16])(param1 + 0x158) = auVar31;
        }
        if (1.0 <= dVar22) {
          iVar15 = *(int *)(param1 + 0x324) + uVar11 * 0x80;
          iVar16 = (*(int *)(param1 + 0x328) - uVar11) * 0x80 + -0x80;
          if (iVar16 != 0) {
            memory_copy(0,0,iVar16,iVar15 + 0x80,iVar15);
          }
          uVar12 = (iVar15 + iVar16) - *(int *)(param1 + 0x324) >> 7;
          *(uint *)(param1 + 0x328) = uVar12;
        }
        else {
          uVar11 = uVar11 + 1;
          uVar12 = *(uint *)(param1 + 0x328);
        }
      } while (uVar11 < uVar12);
      if (*(char *)(param1 + 0x4ef) < '\0') {
        **(undefined1 **)(param1 + 0x4e4) = 0;
        *(undefined4 *)(param1 + 0x4e8) = 0;
      }
      else {
        *(undefined1 *)(param1 + 0x4ef) = 0;
        *(undefined1 *)(param1 + 0x4e4) = 0;
      }
      uRam001f2fd8 = 0;
    }
  }
  if (*(char *)(param1 + 0x78) == '\x01') {
    unnamed_function_10551(param1);
  }
  auStack_10 = *(undefined1 (*) [16])(param1 + 0x28);
  auStack_20 = *(undefined1 (*) [16])(param1 + 0x18);
  if (*(char *)(param1 + 0x58) == '\x01') {
    dVar38 = unnamed_function_10552(param1);
    auStack_10._8_8_ = dVar38;
  }
  dVar22 = dRam001de1b8;
  dVar38 = dRam001de1b0;
  if (*(char *)(param1 + 0x4c) == '\x01') {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = auStack_20._8_8_;
    auStack_20 = auVar3 << 0x40;
    auStack_10._0_8_ = *(undefined8 *)(param2 + 0x10);
  }
  if (*(char *)(param1 + 0x4d) == '\x01') {
    auStack_20._8_8_ = 0;
    auStack_10._8_8_ = *(undefined8 *)(param2 + 0x18);
  }
  iVar15 = *(int *)(param1 + 0x3c);
  if (-1 < *(char *)(param1 + 0x43)) {
    iVar15 = (int)*(char *)(param1 + 0x43);
  }
  if (iVar15 != 0) {
    pdVar13 = (double *)((uint)auStack_20 | 8);
    *pdVar13 = (double)auStack_20._8_8_;
    param1_00 = (longlong *)(param1 + 0x38);
    iVar16 = (int)*(char *)(param1 + 0x43);
    iVar15 = *(int *)(param1 + 0x3c);
    if (-1 < iVar16) {
      iVar15 = iVar16;
    }
    if (iVar15 == 8) {
      plVar14 = *(longlong **)param1_00;
      if (-1 < iVar16) {
        plVar14 = param1_00;
      }
      if (*plVar14 != 0x7468676952706f54) goto code_r0x80ae631d;
      auStack_20._0_8_ =
           (dVar38 - ((1024.0 - (double)auStack_20._0_8_) - (double)auStack_10._0_8_)) -
           (double)auStack_10._0_8_;
    }
    else {
      if ((iVar15 != 9) && (iVar15 == 10)) {
        bVar2 = true;
        plVar14 = *(longlong **)param1_00;
        if (-1 < iVar16) {
          plVar14 = param1_00;
        }
        if (*plVar14 == 0x654c6d6f74746f42 && (short)plVar14[1] == 0x7466) {
          *pdVar13 = (dVar22 - ((768.0 - (double)auStack_20._8_8_) - (double)auStack_10._8_8_)) -
                     (double)auStack_10._8_8_;
          goto code_r0x80ae6536;
        }
      }
code_r0x80ae631d:
      if (((iVar16 < 0) && (*(int *)(param1 + 0x3c) == 0xb)) &&
         (**(longlong **)param1_00 == 0x69526d6f74746f42 &&
          *(longlong *)((int)*(longlong **)param1_00 + 3) == 0x74686769526d6f74)) {
        auStack_20._0_8_ = dVar38 + (double)auStack_20._0_8_;
        *pdVar13 = dVar22 + (double)auStack_20._8_8_;
      }
      else {
        if (iVar15 == 6) {
          plVar14 = *(longlong **)param1_00;
          if (-1 < iVar16) {
            plVar14 = param1_00;
          }
          if ((int)*plVar14 == 0x746e6543 && *(short *)((int)plVar14 + 4) == 0x7265) {
            auStack_20._0_8_ = (dVar38 + -1024.0) * 0.5 + (double)auStack_20._0_8_;
            *pdVar13 = (dVar22 + -768.0) * 0.5 + (double)auStack_20._8_8_;
            dVar38 = ((double)auStack_20._0_8_ + (double)auStack_10._0_8_) -
                     (dVar38 + -8.0 / dRam001de1a8);
            if (0.0 < dVar38) {
              auStack_20._0_8_ = (double)auStack_20._0_8_ - dVar38;
            }
            goto code_r0x80ae6536;
          }
        }
        else if (((iVar15 != 7) && (iVar15 != 8)) && (iVar15 == 9)) {
          plVar14 = *(longlong **)param1_00;
          if (-1 < iVar16) {
            plVar14 = param1_00;
          }
          if (*plVar14 == 0x65746e6543706f54 && (char)plVar14[1] == 'r') {
            auStack_20._0_8_ = (dVar38 + -1024.0) * 0.5 + (double)auStack_20._0_8_;
            goto code_r0x80ae6536;
          }
        }
        if (bVar2) {
          plVar14 = *(longlong **)param1_00;
          if (-1 < iVar16) {
            plVar14 = param1_00;
          }
          if (*plVar14 == 0x654c656c6464694d && (short)plVar14[1] == 0x7466) {
            *pdVar13 = (dVar22 + -768.0) * 0.5 + (double)auStack_20._8_8_;
            goto code_r0x80ae6536;
          }
        }
        iVar15 = unnamed_function_677(param1_00,0x132e93);
        if (iVar15 != 0) {
          auStack_20._0_8_ =
               (dVar38 - ((1024.0 - (double)auStack_20._0_8_) - (double)auStack_10._0_8_)) -
               (double)auStack_10._0_8_;
          *pdVar13 = (dVar22 + -768.0) * 0.5 + (double)auStack_20._8_8_;
        }
      }
    }
code_r0x80ae6536:
    auVar40._0_8_ = auStack_20._0_8_ + 0.5;
    auVar40._8_8_ = auStack_20._8_8_ + 0.5;
    auStack_20 = f64x2_floor(auVar40);
  }
  if (*(int *)(param1 + 0x44) == 1) {
    dVar38 = *(double *)(param1 + 0x18) +
             (*(double *)(param2 + 0x10) - (double)auStack_10._0_8_) * 0.5;
code_r0x80ae65a9:
    auStack_20._0_8_ = dVar38;
  }
  else if (*(int *)(param1 + 0x44) == 2) {
    dVar38 = (*(double *)(param2 + 0x10) - (double)auStack_10._0_8_) - *(double *)(param1 + 0x18);
    goto code_r0x80ae65a9;
  }
  if (*(int *)(param1 + 0x48) == 1) {
    dVar38 = *(double *)(param1 + 0x20) +
             (*(double *)(param2 + 0x18) - (double)auStack_10._8_8_) * 0.5;
  }
  else {
    if (*(int *)(param1 + 0x48) != 2) {
      dVar38 = (double)auStack_20._8_8_;
      goto code_r0x80ae6607;
    }
    dVar38 = (*(double *)(param2 + 0x18) - (double)auStack_10._8_8_) - *(double *)(param1 + 0x20);
  }
  auStack_20._8_8_ = dVar38;
code_r0x80ae6607:
  *(undefined1 (*) [16])(param1 + 0x450) = auStack_10;
  *(undefined1 (*) [16])(param1 + 0x440) = auStack_20;
  if (*(int *)(param1 + 0x430) == 0) {
    auVar29 = ZEXT816(0);
  }
  else {
    auVar29 = *(undefined1 (*) [16])(*(int *)(param1 + 0x430) + 0x4a8);
  }
  dVar22 = *(double *)(param1 + 0xc0);
  if (((dVar22 == 0.0) && (*(double *)(param1 + 200) == 0.0)) &&
     ((*(double *)(param1 + 0xd0) == 0.0 &&
      (((*(double *)(param1 + 0xd8) == 0.0 && (*(double *)(param1 + 0xe0) == 1.0)) &&
       (*(double *)(param1 + 0xe8) == 1.0)))))) {
    auVar5._8_8_ = dVar38;
    auVar5._0_8_ = (double)auStack_20._0_8_;
    dVar24 = param3[1];
    dVar38 = 0.0;
    dVar22 = 1.0;
    dVar26 = 1.0;
  }
  else {
    auVar29 = ZEXT816(0);
    dVar23 = *(double *)(param1 + 0xd0);
    if (((dVar23 == 0.0) && (*(double *)(param1 + 0xd8) == 0.0)) &&
       ((*(double *)(param1 + 0xe0) == 1.0 &&
        (((*(double *)(param1 + 0xe8) == 1.0 && (ABS(param3[1]) < 1e-09)) &&
         (ABS(param3[2]) < 1e-09)))))) {
      dVar24 = dRam001de198 * dVar22 * *param3;
      dVar25 = dRam001de198 * *(double *)(param1 + 200) * param3[3];
      auVar41._0_8_ = dVar24 + 0.5;
      auVar41._8_8_ = dVar25 + 0.5;
      auVar30 = f64x2_floor(auVar41);
      auVar29._0_8_ = dVar24 - auVar30._0_8_;
      auVar29._8_8_ = dVar25 - auVar30._8_8_;
    }
    auVar6._8_8_ = dVar38;
    auVar6._0_8_ = (double)auStack_20._0_8_;
    dVar24 = param3[1];
    if ((((ABS(dVar24) < 1e-09) && (ABS(param3[2]) < 1e-09)) && (dVar25 = *param3, 0.0 < dVar25)) &&
       (dVar32 = param3[3], 0.0 < dVar32)) {
      dVar39 = SUB168(*(undefined1 (*) [16])(param3 + 4),0);
      dVar26 = SUB168(*(undefined1 (*) [16])(param3 + 4),8);
      auVar42._0_8_ = dRam001de198 * (dVar25 * (double)auStack_20._0_8_ + dVar39) + 0.5;
      auVar42._8_8_ = dRam001de198 * (dVar32 * dVar38 + dVar26) + 0.5;
      auVar30 = f64x2_floor(auVar42);
      auVar6._0_8_ = (auVar30._0_8_ / dRam001de198 - dVar39) / dVar25;
      auVar6._8_8_ = (auVar30._8_8_ / dRam001de198 - dVar26) / dVar32;
      auStack_20 = auVar6;
    }
    dVar25 = (double)auStack_10._0_8_ * SUB168(*(undefined1 (*) [16])(param1 + 0xf0),0);
    dVar32 = (double)auStack_10._8_8_ * SUB168(*(undefined1 (*) [16])(param1 + 0xf0),8);
    dVar38 = dVar25 + dVar22 + *(double *)(param1 + 200) * 0.0;
    dVar22 = dVar32 + dVar22 * 0.0 + *(double *)(param1 + 200);
    if (dVar23 == 0.0) {
      dVar23 = 0.0;
      dVar39 = 1.0;
      dVar26 = 1.0;
      dVar7 = 0.0;
    }
    else {
      dVar23 = (dVar23 * 3.141592653589793) / 180.0;
      dVar7 = unnamed_function_14710(dVar23);
      dVar8 = unnamed_function_14698(dVar23);
      dVar23 = dVar8 * 0.0 - dVar7;
      dVar39 = dVar8 - dVar7 * 0.0;
      dVar38 = dVar38 + 0.0;
      dVar22 = dVar22 + 0.0;
      dVar26 = dVar8 + dVar7 * 0.0;
      dVar7 = dVar8 * 0.0 + dVar7;
    }
    if (*(double *)(param1 + 0xd8) != 0.0) {
      dVar27 = dVar23 * 0.0;
      dVar28 = dVar39 * 0.0;
      dVar38 = dVar38 + dVar26 * 0.0 + dVar27;
      dVar22 = dVar22 + dVar7 * 0.0 + dVar28;
      dVar8 = unnamed_function_14712((*(double *)(param1 + 0xd8) * 3.141592653589793) / 180.0);
      dVar23 = dVar26 * dVar8 + dVar23;
      dVar39 = dVar7 * dVar8 + dVar39;
      dVar26 = dVar26 + dVar27;
      dVar7 = dVar7 + dVar28;
    }
    dVar8 = *(double *)(param1 + 0xe8);
    dVar27 = *(double *)(param1 + 0xe0);
    if ((dVar27 != 1.0) || (dVar8 != 1.0)) {
      dVar28 = dVar26 * 0.0;
      dVar33 = dVar7 * 0.0;
      dVar26 = dVar26 * dVar27 + dVar23 * 0.0;
      dVar7 = dVar7 * dVar27 + dVar39 * 0.0;
      dVar38 = dVar38 + dVar28 + dVar23 * 0.0;
      dVar22 = dVar22 + dVar33 + dVar39 * 0.0;
      dVar23 = dVar28 + dVar23 * dVar8;
      dVar39 = dVar33 + dVar39 * dVar8;
    }
    dVar25 = -dVar25;
    dVar38 = dVar38 + (dVar26 * dVar25 - dVar23 * dVar32);
    dVar22 = dVar22 + (dVar7 * dVar25 - dVar39 * dVar32);
    auVar5._0_8_ = auVar6._0_8_ + dVar38 + dVar22 * 0.0;
    auVar5._8_8_ = auVar6._8_8_ + dVar38 * 0.0 + dVar22;
    dVar38 = dVar26 * 0.0 + dVar23;
    dVar25 = dVar7 * 0.0 + dVar39;
    dVar22 = dVar38 * 0.0 + dVar25;
    dVar38 = dVar38 + dVar25 * 0.0;
    dVar26 = dVar26 + dVar23 * 0.0;
    dVar7 = dVar7 + dVar39 * 0.0;
    dVar23 = dVar26 * 0.0 + dVar7;
    dVar26 = dVar26 + dVar7 * 0.0;
  }
  auVar30 = *(undefined1 (*) [16])(param3 + 4);
  dVar25 = *param3;
  auVar31 = *(undefined1 (*) [16])(param3 + 2);
  *(undefined1 (*) [16])(param1 + 0x4a8) = auVar29;
  dVar39 = auVar31._8_8_;
  *(double *)(param1 + 0x478) = dVar24 * dVar38 + dVar22 * dVar39;
  dVar32 = auVar31._0_8_;
  *(double *)(param1 + 0x470) = dVar25 * dVar38 + dVar22 * dVar32;
  *(double *)(param1 + 0x468) = dVar24 * dVar26 + dVar23 * dVar39;
  *(double *)(param1 + 0x460) = dVar25 * dVar26 + dVar23 * dVar32;
  auVar9._0_8_ = auVar5._0_8_;
  auVar9[8] = auVar5[0];
  auVar9[9] = auVar5[1];
  auVar9[10] = auVar5[2];
  auVar9[0xb] = auVar5[3];
  auVar9[0xc] = auVar5[4];
  auVar9[0xd] = auVar5[5];
  auVar9[0xe] = auVar5[6];
  auVar9[0xf] = auVar5[7];
  auVar10._0_8_ = auVar5._8_8_;
  auVar10[8] = auVar5[8];
  auVar10[9] = auVar5[9];
  auVar10[10] = auVar5[10];
  auVar10[0xb] = auVar5[0xb];
  auVar10[0xc] = auVar5[0xc];
  auVar10[0xd] = auVar5[0xd];
  auVar10[0xe] = auVar5[0xe];
  auVar10[0xf] = auVar5[0xf];
  auVar43._0_8_ = auVar30._0_8_ + dVar25 * auVar9._0_8_ + dVar32 * auVar10._0_8_;
  auVar43._8_8_ = auVar30._8_8_ + dVar24 * auVar9._8_8_ + dVar39 * auVar10._8_8_;
  *(undefined1 (*) [16])(param1 + 0x480) = auVar43;
  if (param8 == 0) {
    bVar34 = 0;
  }
  else {
    bVar34 = *(byte *)(param1 + 0x90);
  }
  *(byte *)(param1 + 0x4c8) = bVar34 & 1;
  *(double *)(param1 + 0x490) = param4 * *(double *)(param1 + 0x98);
  *(double *)(param1 + 0x498) = param5 * *(double *)(param1 + 0xb0);
  auVar30 = *param7;
  auVar31 = *(undefined1 (*) [16])(param1 + 0xa0);
  auVar44._0_4_ = auVar30._0_4_ * auVar31._0_4_;
  auVar44._4_4_ = auVar30._4_4_ * auVar31._4_4_;
  auVar44._8_4_ = auVar30._8_4_ * auVar31._8_4_;
  auVar44._12_4_ = auVar30._12_4_ * auVar31._12_4_;
  *(undefined1 (*) [16])(param1 + 0x4b8) = auVar44;
  *(double *)(param1 + 0x4a0) = 1.0 - (1.0 - param6) * (1.0 - *(double *)(param1 + 0xb8));
  param9_00 = (int *)(param1 + 0x38c);
  if (param9 == (int *)0x0) {
    param9 = (int *)0x1cd14c;
  }
  iVar15 = param9[1];
  if (iVar15 == 0) {
    unnamed_function_642
              (param9_00,*(int *)(param1 + 0x380),
               *(int *)(param1 + 0x380) + *(int *)(param1 + 900) * 4,*(int *)(param1 + 900));
  }
  else if (*(int *)(param1 + 900) == 0) {
    if (param9 != param9_00) {
      unnamed_function_642(param9_00,*param9,*param9 + iVar15 * 4,iVar15);
    }
  }
  else {
    iVar15 = 0;
    auVar4._12_4_ = 0;
    auVar4._0_12_ = auStack_40._4_12_;
    auStack_40 = auVar4 << 0x20;
    unnamed_function_510(param9_00,0x14,auStack_40);
    iVar16 = *(int *)(param1 + 0x38c);
    pfVar17 = *(float **)(param1 + 0x380);
    iVar18 = *param9;
    do {
      pfVar19 = (float *)(iVar15 + iVar16);
      pfVar36 = (float *)(iVar15 + iVar18);
      pfVar37 = pfVar36 + 3;
      pfVar45 = pfVar36 + 2;
      pfVar46 = pfVar36 + 1;
      *pfVar19 = *pfVar37 * pfVar17[0xf] +
                 *pfVar45 * pfVar17[10] + *pfVar46 * pfVar17[5] + *pfVar36 * *pfVar17 + 0.0;
      pfVar19[1] = *pfVar37 * pfVar17[0x10] +
                   *pfVar45 * pfVar17[0xb] + *pfVar46 * pfVar17[6] + *pfVar36 * pfVar17[1] + 0.0;
      pfVar19[2] = *pfVar37 * pfVar17[0x11] +
                   *pfVar45 * pfVar17[0xc] + *pfVar46 * pfVar17[7] + *pfVar36 * pfVar17[2] + 0.0;
      pfVar19[3] = *pfVar37 * pfVar17[0x12] +
                   *pfVar45 * pfVar17[0xd] + *pfVar46 * pfVar17[8] + *pfVar36 * pfVar17[3] + 0.0;
      pfVar19[4] = pfVar36[4] +
                   *pfVar37 * pfVar17[0x13] +
                   *pfVar45 * pfVar17[0xe] + *pfVar46 * pfVar17[9] + *pfVar36 * pfVar17[4] + 0.0;
      iVar15 = iVar15 + 0x14;
    } while (iVar15 != 0x50);
  }
  if (*(char *)(param1 + 0x4c8) == '\0') {
    if (cRam001f2fd9 != '\0') {
      if (*(char *)(param1 + 0x4c9) != '\0') {
        return;
      }
      unnamed_function_10553(param1);
      *(undefined1 *)(param1 + 0x4c9) = 1;
      return;
    }
    *(undefined1 *)(param1 + 0x4c9) = 1;
  }
  else {
    *(undefined1 *)(param1 + 0x4c9) = 0;
  }
  if ((*(char *)(param1 + 0x4e) == '\x01') && (*(int *)(param1 + 0x438) != 0)) {
    iVar15 = *(int *)(param1 + 0x438) << 2;
    piVar20 = *(int **)(param1 + 0x434);
    dVar23 = *(double *)(param1 + 0x60);
    do {
      iVar16 = *piVar20;
      if (*(char *)(iVar16 + 0x90) == '\x01') {
        if (*(char *)(iVar16 + 0x78) == '\x01') {
          unnamed_function_10551(iVar16);
          iVar16 = *piVar20;
        }
        dVar23 = dVar23 + *(double *)(iVar16 + 0x70);
        *(double *)(iVar16 + 0x20) = dVar23;
        dVar38 = unnamed_function_10552(iVar16);
        dVar23 = dVar23 + dVar38 + *(double *)(param1 + 0x50);
      }
      piVar20 = piVar20 + 1;
      iVar15 = iVar15 + -4;
    } while (iVar15 != 0);
  }
  auStack_40 = ZEXT816(0);
  auStack_30 = auStack_10;
  if (*(int *)(param1 + 0x438) != 0) {
    iVar15 = *(int *)(param1 + 0x438) << 2;
    puVar21 = *(undefined4 **)(param1 + 0x434);
    do {
      unnamed_function_10550
                (*puVar21,(int)auStack_40,(double *)(param1 + 0x460),*(double *)(param1 + 0x490),
                 *(double *)(param1 + 0x498),*(double *)(param1 + 0x4a0),
                 (undefined1 (*) [16])(param1 + 0x4b8),(uint)*(byte *)(param1 + 0x4c8),param9_00);
      puVar21 = puVar21 + 1;
      iVar15 = iVar15 + -4;
    } while (iVar15 != 0);
  }
  return;
}



/* F10551   WASM index 10551  Address 0x80ae6fe6 */

void unnamed_function_10551(int param1)

{
  double dVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  double dVar5;
  int iStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(param1 + 0x438) != 0) {
    iVar2 = *(int *)(param1 + 0x438) << 2;
    piVar3 = *(int **)(param1 + 0x434);
    do {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x10) == '\x03') {
        unnamed_function_11215(&iStack_c,iVar4 + 0x178,iVar4 + 0x3a8);
        dVar1 = unnamed_function_11222(*piVar3 + 0x178,&iStack_c,0,uStack_8);
        iVar2 = *piVar3;
        *(double *)(iVar2 + 0x28) = dVar1;
        dVar5 = *(double *)(param1 + 0x80);
        *(double *)(iVar2 + 0x18) = dVar5;
        *(double *)(param1 + 0x28) = dVar1 + dVar5 + *(double *)(param1 + 0x88);
        if (iStack_c == 0) {
          return;
        }
        uStack_8 = 0;
        unnamed_function_14769(iStack_c);
        return;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  return;
}



/* F10552   WASM index 10552  Address 0x80ae70b3 */

double unnamed_function_10552(int param1)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  uint uVar9;
  
  dVar7 = 0.0;
  if (*(char *)(param1 + 0x58) == '\0') {
    dVar6 = *(double *)(param1 + 0x30);
  }
  else {
    if (*(char *)(param1 + 0x10) == '\x03') {
      unnamed_function_11223(param1,param1 + 0x3a8,*(double *)(param1 + 0x28),0.0);
      dVar7 = *(double *)(param1 + 0x1e0);
      if (dVar7 <= 0.0) {
        dVar7 = *(double *)(param1 + 0x4f0) + *(double *)(param1 + 0x4f8);
      }
      uVar9 = 1;
      if (1 < *(uint *)(param1 + 0x4dc)) {
        uVar9 = *(uint *)(param1 + 0x4dc);
      }
      return *(double *)(param1 + 0x68) + dVar7 * (double)uVar9 + *(double *)(param1 + 0x60);
    }
    iVar3 = *(int *)(param1 + 0x438);
    iVar4 = iVar3 << 2;
    dVar8 = *(double *)(param1 + 0x68);
    dVar6 = *(double *)(param1 + 0x60) + dVar8;
    piVar5 = *(int **)(param1 + 0x434);
    if (*(char *)(param1 + 0x4e) != '\x01') {
      dVar2 = dVar7;
      if (iVar3 != 0) {
        do {
          iVar3 = *piVar5;
          dVar7 = dVar2;
          if (*(char *)(iVar3 + 0x90) == '\x01') {
            dVar7 = *(double *)(iVar3 + 0x20);
            dVar8 = unnamed_function_10552(iVar3);
            dVar7 = dVar7 + dVar8;
            if (dVar7 <= dVar2) {
              dVar7 = dVar2;
            }
          }
          piVar5 = piVar5 + 1;
          iVar4 = iVar4 + -4;
          dVar2 = dVar7;
        } while (iVar4 != 0);
        dVar8 = *(double *)(param1 + 0x68);
      }
      dVar2 = dVar7 + dVar8;
      if (dVar7 + dVar8 <= dVar6) {
        dVar2 = dVar6;
      }
      return dVar2;
    }
    if (iVar3 != 0) {
      bVar1 = true;
      do {
        iVar3 = *piVar5;
        if (*(char *)(iVar3 + 0x90) == '\x01') {
          if (!bVar1) {
            dVar6 = dVar6 + *(double *)(param1 + 0x50);
          }
          dVar8 = *(double *)(iVar3 + 0x70);
          dVar7 = unnamed_function_10552(iVar3);
          dVar6 = dVar6 + dVar8 + dVar7;
          bVar1 = false;
        }
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + -4;
      } while (iVar4 != 0);
    }
  }
  return dVar6;
}



/* F10553   WASM index 10553  Address 0x80ae7210 */

void unnamed_function_10553(int param1)

{
  int iVar1;
  int *piVar2;
  int param1_00;
  
  if (*(int *)(param1 + 0x438) != 0) {
    iVar1 = *(int *)(param1 + 0x438) << 2;
    piVar2 = *(int **)(param1 + 0x434);
    do {
      param1_00 = *piVar2;
      *(undefined1 *)(param1_00 + 0x4c8) = 0;
      unnamed_function_10553(param1_00);
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -4;
    } while (iVar1 != 0);
  }
  return;
}



/* F10554   WASM index 10554  Address 0x80ae7254 */

void unnamed_function_10554(void)

{
  uRam001f2fd9 = 1;
  unnamed_function_10555();
  uRam001f2fd9 = 0;
  return;
}



/* F10555   WASM index 10555  Address 0x80ae726f */

void unnamed_function_10555(void)

{
  int iVar1;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar1 = unnamed_function_10547(0);
  *(undefined1 (*) [16])(iVar1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar1 + 0x28) = auRam001de1b0;
  auStack_28 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  uStack_18 = uRam001de1a8;
  uStack_30 = uRam001de1a8;
  auStack_40._8_8_ = 0x3f8000003f800000;
  auStack_40._0_8_ = 0x3f8000003f800000;
  unnamed_function_10550(iVar1,iVar1 + 0x18,&uStack_30,1.0,1.0,0.0,auStack_40,1,0);
  iVar1 = unnamed_function_10547(1);
  *(undefined1 (*) [16])(iVar1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar1 + 0x28) = auRam001de188;
  uStack_30 = 0x3ff0000000000000;
  auStack_28 = ZEXT816(0);
  uStack_18 = 0x3ff0000000000000;
  auStack_10 = ZEXT816(0);
  auStack_40._8_8_ = 0x3f8000003f800000;
  auStack_40._0_8_ = 0x3f8000003f800000;
  unnamed_function_10550(iVar1,iVar1 + 0x18,&uStack_30,1.0,1.0,0.0,auStack_40,1,0);
  uRam001f2fd8 = 1;
  return;
}



/* F10556   WASM index 10556  Address 0x80ae740c */

int unnamed_function_10556(int param1,double param2,double param3)

{
  bool bVar1;
  int *piVar2;
  double dVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  uint param3_00;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int iStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  iVar7 = 0;
  dVar10 = 0.0;
  dVar14 = 0.0;
  dVar12 = 0.0;
  dVar13 = 0.0;
  if ((*(char *)(param1 + 0x90) == '\x01') && (0.0 < *(double *)(param1 + 0x490))) {
    dVar3 = 1.0;
    dVar9 = *(double *)(param1 + 0x460) * *(double *)(param1 + 0x478) -
            *(double *)(param1 + 0x468) * *(double *)(param1 + 0x470);
    dVar11 = param3;
    if (1e-12 <= ABS(dVar9)) {
      dVar9 = 1.0 / dVar9;
      dVar10 = dVar9 * -*(double *)(param1 + 0x468);
      dVar11 = *(double *)(param1 + 0x460) * dVar9;
      dVar14 = -(dVar10 * *(double *)(param1 + 0x480) + dVar11 * *(double *)(param1 + 0x488));
      dVar3 = *(double *)(param1 + 0x478) * dVar9;
      dVar12 = dVar9 * -*(double *)(param1 + 0x470);
      dVar13 = -(dVar3 * *(double *)(param1 + 0x480) + dVar12 * *(double *)(param1 + 0x488));
      dVar11 = param3 * dVar11;
    }
    dVar13 = dVar13 + dVar3 * param2 + param3 * dVar12;
    if (0.0 <= dVar13) {
      dVar14 = dVar14 + dVar10 * param2 + dVar11;
      if (0.0 <= dVar14) {
        if (dVar13 < *(double *)(param1 + 0x450)) {
          bVar1 = dVar14 < *(double *)(param1 + 0x458);
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = false;
    }
    if (bVar1 || *(char *)(param1 + 0x100) != '\x01') {
      uVar5 = *(uint *)(param1 + 0x438);
      if (1 < uVar5) {
        iVar7 = uVar5 - 1;
        piVar6 = *(int **)(param1 + 0x434);
        piVar2 = piVar6;
code_r0x80ae7558:
        if (*(int *)(*piVar2 + 0x104) <= *(int *)(piVar2[1] + 0x104)) goto code_r0x80ae7572;
        param3_00 = 0;
        uStack_18 = 0;
        uStack_20 = 0;
        iVar4 = uVar5 << 2;
        iVar7 = 0;
        do {
          iStack_24 = *piVar6;
          piStack_14 = (int *)(iVar7 + param3_00 * 4);
          puStack_8 = &uStack_20;
          piStack_c = &iStack_24;
          ppiStack_10 = &piStack_14;
          if (param3_00 == uStack_18) {
            unnamed_function_350(&ppiStack_10);
            piVar2 = piStack_14;
          }
          else {
            *piStack_14 = iStack_24;
            piVar2 = piStack_14 + 1;
          }
          iVar7 = (int)uStack_20;
          param3_00 = (int)piVar2 - (int)uStack_20 >> 2;
          uStack_20 = CONCAT44(param3_00,(int)uStack_20);
          piVar6 = piVar6 + 1;
          iVar4 = iVar4 + -4;
        } while (iVar4 != 0);
        iVar4 = (int)uStack_20 + ((int)piVar2 - (int)uStack_20);
        uVar5 = param3_00;
        if ((int)param3_00 < 0x81) {
code_r0x80ae76a7:
          unnamed_function_10557(iVar7,iVar4,param3_00,0,0);
        }
        else {
          while (iVar8 = export::_ZnwmRKSt9nothrow_t(uVar5 << 2,0x1d7f6e), iVar8 == 0) {
            uVar5 = uVar5 >> 1;
            if (uVar5 == 0) goto code_r0x80ae76a7;
          }
          unnamed_function_10557(iVar7,iVar4,param3_00,iVar8,uVar5);
          unnamed_function_14769(iVar8);
        }
        if (uStack_20._4_4_ == 0) {
          iVar7 = 0;
        }
        else {
          iVar4 = uStack_20._4_4_ * 4;
          iVar8 = uStack_20._4_4_;
          do {
            iVar4 = iVar4 + -4;
            iVar7 = unnamed_function_10556(*(undefined4 *)((int)uStack_20 + iVar4),param2,param3);
            if (iVar7 != 0) goto code_r0x80ae7715;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          iVar7 = 0;
        }
code_r0x80ae7715:
        iVar4 = (int)uStack_20;
        if ((int)uStack_20 != 0) {
          uStack_20 = uStack_20 & 0xffffffff;
          unnamed_function_14769(iVar4);
        }
        goto code_r0x80ae7732;
      }
code_r0x80ae7581:
      if (uVar5 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = uVar5 * 4;
        do {
          iVar7 = iVar7 + -4;
          iVar4 = unnamed_function_10556
                            (*(undefined4 *)(*(int *)(param1 + 0x434) + iVar7),param2,param3);
          if (iVar4 != 0) {
            return iVar4;
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        iVar7 = 0;
      }
code_r0x80ae7732:
      if (((bool)(iVar7 == 0 & bVar1)) && (iVar7 = param1, *(int *)(param1 + 0x430) == 0)) {
        iVar7 = 0;
      }
    }
  }
  return iVar7;
code_r0x80ae7572:
  iVar7 = iVar7 + -1;
  piVar2 = piVar2 + 1;
  if (iVar7 == 0) goto code_r0x80ae7581;
  goto code_r0x80ae7558;
}



/* F10557   WASM index 10557  Address 0x80ae7755 */

void unnamed_function_10557(int *param1,int *param2,uint param3,int *param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *param4_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar4 = param2[-1];
      iVar7 = *param1;
      if (*(int *)(iVar4 + 0x104) < *(int *)(iVar7 + 0x104)) {
        *param1 = iVar4;
        param2[-1] = iVar7;
        return;
      }
    }
    else if ((int)param3 < 0x81) {
      piVar11 = param1;
      if (param1 != param2) {
        while (piVar11 + 1 != param2) {
          iVar7 = piVar11[1];
          iVar8 = *(int *)(iVar7 + 0x104);
          if (iVar8 < *(int *)(*piVar11 + 0x104)) {
            piVar11[1] = *piVar11;
            iVar9 = iVar4;
            piVar6 = param1;
            if (param1 != piVar11) {
              do {
                piVar6 = (int *)((int)param1 + iVar9);
                if (*(int *)(piVar6[-1] + 0x104) <= iVar8) break;
                *piVar6 = piVar6[-1];
                iVar9 = iVar9 + -4;
                piVar6 = param1;
              } while (iVar9 != 0);
            }
            *piVar6 = iVar7;
          }
          iVar4 = iVar4 + 4;
          piVar11 = piVar11 + 1;
        }
      }
    }
    else {
      uVar10 = param3 >> 1;
      iVar4 = param3 - uVar10;
      piVar11 = param1 + uVar10;
      if (param5 < (int)param3) {
        unnamed_function_10557(param1,piVar11,uVar10,param4,param5);
        unnamed_function_10557(piVar11,param2,iVar4,param4,param5);
        unnamed_function_10570(param1,piVar11,param2,uVar10,iVar4,param4,param5);
        return;
      }
      unnamed_function_10569(param1,piVar11,uVar10,param4);
      param4_00 = param4 + uVar10;
      unnamed_function_10569(piVar11,param2,iVar4,param4_00);
      piVar5 = param4 + param3;
      piVar6 = param4_00;
      piVar11 = param4;
      piVar3 = param1;
      while (piVar2 = piVar6, piVar5 != piVar2) {
        bVar1 = *(int *)(*piVar11 + 0x104) <= *(int *)(*piVar2 + 0x104);
        iVar4 = *piVar2;
        if (bVar1) {
          iVar4 = *piVar11;
        }
        *param1 = iVar4;
        piVar3 = piVar3 + 1;
        param1 = param1 + 1;
        iVar4 = 4;
        if (bVar1) {
          iVar4 = 0;
        }
        piVar6 = (int *)((int)piVar2 + iVar4);
        iVar7 = 0;
        if (bVar1) {
          iVar7 = 4;
        }
        piVar11 = (int *)((int)piVar11 + iVar7);
        if (param4_00 == piVar11) {
          if (piVar6 == piVar5) {
            return;
          }
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param4 + (param3 * 4 - iVar4) + -4;
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar12 = (uVar10 >> 2) + 1;
            uVar13 = uVar12 & 0x7ffffffc;
            piVar6 = piVar6 + uVar13;
            iVar7 = 0;
            uVar10 = uVar13;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param1 = param1 + uVar13;
            if (uVar13 == uVar12) {
              return;
            }
          }
          do {
            *param1 = *piVar6;
            param1 = param1 + 1;
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar5);
          return;
        }
      }
      if (piVar11 == param4_00) {
        return;
      }
      uVar10 = (int)param4 + (uVar10 * 4 - (int)piVar11) + -4;
      if ((0x2b < uVar10) && ((uint)((int)piVar11 - (int)piVar3) < 0xfffffff1)) {
        uVar12 = (uVar10 >> 2) + 1;
        uVar13 = uVar12 & 0x7ffffffc;
        iVar4 = 0;
        uVar10 = uVar13;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + (int)piVar11)
          ;
          iVar4 = iVar4 + 0x10;
          uVar10 = uVar10 - 4;
        } while (uVar10 != 0);
        param1 = param1 + uVar13;
        piVar11 = piVar11 + uVar13;
        if (uVar13 == uVar12) {
          return;
        }
      }
      do {
        *param1 = *piVar11;
        param1 = param1 + 1;
        piVar11 = piVar11 + 1;
      } while (piVar11 != param4_00);
    }
  }
  return;
}



/* F10558   WASM index 10558  Address 0x80ae7a7e */

void unnamed_function_10558(int param1,double param2,double param3,double *param4,double *param5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar7 = 0.0;
  dVar2 = 0.0;
  dVar1 = *(double *)(param1 + 0x460) * *(double *)(param1 + 0x478) -
          *(double *)(param1 + 0x468) * *(double *)(param1 + 0x470);
  if (ABS(dVar1) < 1e-12) {
    dVar4 = 1.0;
    dVar5 = 0.0;
    dVar3 = 0.0;
    dVar1 = param3;
  }
  else {
    dVar1 = 1.0 / dVar1;
    dVar2 = dVar1 * -*(double *)(param1 + 0x468);
    dVar6 = *(double *)(param1 + 0x460) * dVar1;
    dVar3 = -(dVar2 * *(double *)(param1 + 0x480) + dVar6 * *(double *)(param1 + 0x488));
    dVar4 = *(double *)(param1 + 0x478) * dVar1;
    dVar7 = dVar1 * -*(double *)(param1 + 0x470);
    dVar5 = -(dVar4 * *(double *)(param1 + 0x480) + dVar7 * *(double *)(param1 + 0x488));
    dVar1 = param3 * dVar6;
  }
  *param4 = dVar5 + dVar4 * param2 + param3 * dVar7;
  *param5 = dVar3 + dVar2 * param2 + dVar1;
  return;
}



/* F10559   WASM index 10559  Address 0x80ae7b52 */

int unnamed_function_10559(double param1,double param2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam001f2fd8 == '\0') {
    unnamed_function_10555();
  }
  uVar1 = unnamed_function_10547(1);
  iVar2 = unnamed_function_10560(uVar1,param1,param2);
  if (iVar2 == 0) {
    uVar1 = unnamed_function_10547(0);
    iVar2 = unnamed_function_10560(uVar1,param1,param2);
  }
  return iVar2;
}



/* F10560   WASM index 10560  Address 0x80ae7b87 */

undefined4 unnamed_function_10560(int param1,double param2,double param3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint param3_00;
  double dVar12;
  double dVar13;
  int iStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  dVar8 = 0.0;
  dVar13 = 0.0;
  if (*(char *)(param1 + 0x90) != '\x01') {
    return 0;
  }
  if (*(double *)(param1 + 0x490) <= 0.0) {
    return 0;
  }
  if ((*(byte *)(param1 + 0x2a9) & 1) != 0) {
    return 0;
  }
  if ((*(int *)(param1 + 0x438) == 0) && ((*(byte *)(param1 + 0x2a8) & 1) == 0)) {
    return 0;
  }
  dVar7 = *(double *)(param1 + 0x460) * *(double *)(param1 + 0x478) -
          *(double *)(param1 + 0x468) * *(double *)(param1 + 0x470);
  if (ABS(dVar7) < 1e-12) {
    dVar10 = 1.0;
    dVar11 = 0.0;
    dVar9 = 0.0;
    dVar7 = param3;
  }
  else {
    dVar7 = 1.0 / dVar7;
    dVar8 = dVar7 * -*(double *)(param1 + 0x468);
    dVar12 = *(double *)(param1 + 0x460) * dVar7;
    dVar9 = -(dVar8 * *(double *)(param1 + 0x480) + dVar12 * *(double *)(param1 + 0x488));
    dVar10 = *(double *)(param1 + 0x478) * dVar7;
    dVar13 = dVar7 * -*(double *)(param1 + 0x470);
    dVar11 = -(dVar10 * *(double *)(param1 + 0x480) + dVar13 * *(double *)(param1 + 0x488));
    dVar7 = param3 * dVar12;
  }
  dVar11 = dVar11 + dVar10 * param2 + param3 * dVar13;
  dVar9 = dVar9 + dVar8 * param2 + dVar7;
  if (*(char *)(param1 + 0x100) == '\x01') {
    if (dVar11 < 0.0) {
      return 0;
    }
    if (dVar9 < 0.0) {
      return 0;
    }
    if (*(double *)(param1 + 0x450) <= dVar11) {
      return 0;
    }
    if (*(double *)(param1 + 0x458) <= dVar9) {
      return 0;
    }
    dVar8 = unnamed_function_11194(param1 + 0x108);
    if (0.0 < dVar8) {
      dVar13 = *(double *)(param1 + 0x450) - dVar8;
      dVar7 = dVar8;
      if (dVar8 <= dVar11) {
        dVar7 = dVar11;
      }
      if (dVar7 <= dVar13) {
        dVar13 = dVar7;
      }
      dVar7 = *(double *)(param1 + 0x458) - dVar8;
      dVar10 = dVar8;
      if (dVar8 <= dVar9) {
        dVar10 = dVar9;
      }
      if (dVar10 <= dVar7) {
        dVar7 = dVar10;
      }
      if (dVar8 * dVar8 < (dVar11 - dVar13) * (dVar11 - dVar13) + (dVar9 - dVar7) * (dVar9 - dVar7))
      {
        return 0;
      }
    }
  }
  uVar3 = *(uint *)(param1 + 0x438);
  if (uVar3 < 2) {
code_r0x80ae7d96:
    if (uVar3 != 0) {
      iVar5 = uVar3 * 4;
      do {
        iVar5 = iVar5 + -4;
        iVar2 = unnamed_function_10560
                          (*(undefined4 *)(*(int *)(param1 + 0x434) + iVar5),param2,param3);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
code_r0x80ae7f42:
    if ((((*(char *)(param1 + 0x2a8) == '\x01') && (0.0 <= dVar11)) && (0.0 <= dVar9)) &&
       ((dVar11 < *(double *)(param1 + 0x450) && (dVar9 < *(double *)(param1 + 0x458))))) {
      dVar8 = unnamed_function_11194(param1 + 0x108);
      if (dVar8 <= 0.0) {
        return param1;
      }
      dVar13 = *(double *)(param1 + 0x450) - dVar8;
      dVar7 = dVar8;
      if (dVar8 <= dVar11) {
        dVar7 = dVar11;
      }
      if (dVar7 <= dVar13) {
        dVar13 = dVar7;
      }
      dVar7 = *(double *)(param1 + 0x458) - dVar8;
      dVar10 = dVar8;
      if (dVar8 <= dVar9) {
        dVar10 = dVar9;
      }
      if (dVar10 <= dVar7) {
        dVar7 = dVar10;
      }
      if ((dVar11 - dVar13) * (dVar11 - dVar13) + (dVar9 - dVar7) * (dVar9 - dVar7) <= dVar8 * dVar8
         ) {
        return param1;
      }
    }
    return 0;
  }
  iVar5 = uVar3 - 1;
  piVar4 = *(int **)(param1 + 0x434);
  piVar1 = piVar4;
  while (*(int *)(*piVar1 + 0x104) <= *(int *)(piVar1[1] + 0x104)) {
    iVar5 = iVar5 + -1;
    piVar1 = piVar1 + 1;
    if (iVar5 == 0) goto code_r0x80ae7d96;
  }
  param3_00 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  iVar2 = uVar3 << 2;
  iVar5 = 0;
  do {
    iStack_24 = *piVar4;
    piStack_14 = (int *)(iVar5 + param3_00 * 4);
    puStack_8 = &uStack_20;
    piStack_c = &iStack_24;
    ppiStack_10 = &piStack_14;
    if (param3_00 == uStack_18) {
      unnamed_function_350(&ppiStack_10);
      piVar1 = piStack_14;
    }
    else {
      *piStack_14 = iStack_24;
      piVar1 = piStack_14 + 1;
    }
    iVar5 = (int)uStack_20;
    param3_00 = (int)piVar1 - (int)uStack_20 >> 2;
    uStack_20 = CONCAT44(param3_00,(int)uStack_20);
    piVar4 = piVar4 + 1;
    iVar2 = iVar2 + -4;
  } while (iVar2 != 0);
  iVar2 = (int)uStack_20 + ((int)piVar1 - (int)uStack_20);
  uVar3 = param3_00;
  if ((int)param3_00 < 0x81) {
code_r0x80ae7eb1:
    unnamed_function_10561(iVar5,iVar2,param3_00,0,0);
  }
  else {
    while (iVar6 = export::_ZnwmRKSt9nothrow_t(uVar3 << 2,0x1d7f6e), iVar6 == 0) {
      uVar3 = uVar3 >> 1;
      if (uVar3 == 0) goto code_r0x80ae7eb1;
    }
    unnamed_function_10561(iVar5,iVar2,param3_00,iVar6,uVar3);
    unnamed_function_14769(iVar6);
  }
  if (uStack_20._4_4_ == 0) {
    iVar5 = 0;
  }
  else {
    iVar2 = uStack_20._4_4_ * 4;
    iVar6 = uStack_20._4_4_;
    do {
      iVar2 = iVar2 + -4;
      iVar5 = unnamed_function_10560(*(undefined4 *)((int)uStack_20 + iVar2),param2,param3);
      if (iVar5 != 0) goto code_r0x80ae7f1f;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar5 = 0;
  }
code_r0x80ae7f1f:
  iVar2 = (int)uStack_20;
  if ((int)uStack_20 != 0) {
    uStack_20 = uStack_20 & 0xffffffff;
    unnamed_function_14769(iVar2);
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  goto code_r0x80ae7f42;
}



/* F10561   WASM index 10561  Address 0x80ae8004 */

void unnamed_function_10561(int *param1,int *param2,uint param3,int *param4,int param5)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *param4_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar4 = param2[-1];
      iVar7 = *param1;
      if (*(int *)(iVar4 + 0x104) < *(int *)(iVar7 + 0x104)) {
        *param1 = iVar4;
        param2[-1] = iVar7;
        return;
      }
    }
    else if ((int)param3 < 0x81) {
      piVar11 = param1;
      if (param1 != param2) {
        while (piVar11 + 1 != param2) {
          iVar7 = piVar11[1];
          iVar8 = *(int *)(iVar7 + 0x104);
          if (iVar8 < *(int *)(*piVar11 + 0x104)) {
            piVar11[1] = *piVar11;
            iVar9 = iVar4;
            piVar6 = param1;
            if (param1 != piVar11) {
              do {
                piVar6 = (int *)((int)param1 + iVar9);
                if (*(int *)(piVar6[-1] + 0x104) <= iVar8) break;
                *piVar6 = piVar6[-1];
                iVar9 = iVar9 + -4;
                piVar6 = param1;
              } while (iVar9 != 0);
            }
            *piVar6 = iVar7;
          }
          iVar4 = iVar4 + 4;
          piVar11 = piVar11 + 1;
        }
      }
    }
    else {
      uVar10 = param3 >> 1;
      iVar4 = param3 - uVar10;
      piVar11 = param1 + uVar10;
      if (param5 < (int)param3) {
        unnamed_function_10561(param1,piVar11,uVar10,param4,param5);
        unnamed_function_10561(piVar11,param2,iVar4,param4,param5);
        unnamed_function_10572(param1,piVar11,param2,uVar10,iVar4,param4,param5);
        return;
      }
      unnamed_function_10571(param1,piVar11,uVar10,param4);
      param4_00 = param4 + uVar10;
      unnamed_function_10571(piVar11,param2,iVar4,param4_00);
      piVar5 = param4 + param3;
      piVar6 = param4_00;
      piVar11 = param4;
      piVar3 = param1;
      while (piVar2 = piVar6, piVar5 != piVar2) {
        bVar1 = *(int *)(*piVar11 + 0x104) <= *(int *)(*piVar2 + 0x104);
        iVar4 = *piVar2;
        if (bVar1) {
          iVar4 = *piVar11;
        }
        *param1 = iVar4;
        piVar3 = piVar3 + 1;
        param1 = param1 + 1;
        iVar4 = 4;
        if (bVar1) {
          iVar4 = 0;
        }
        piVar6 = (int *)((int)piVar2 + iVar4);
        iVar7 = 0;
        if (bVar1) {
          iVar7 = 4;
        }
        piVar11 = (int *)((int)piVar11 + iVar7);
        if (param4_00 == piVar11) {
          if (piVar6 == piVar5) {
            return;
          }
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param4 + (param3 * 4 - iVar4) + -4;
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar12 = (uVar10 >> 2) + 1;
            uVar13 = uVar12 & 0x7ffffffc;
            piVar6 = piVar6 + uVar13;
            iVar7 = 0;
            uVar10 = uVar13;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param1 = param1 + uVar13;
            if (uVar13 == uVar12) {
              return;
            }
          }
          do {
            *param1 = *piVar6;
            param1 = param1 + 1;
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar5);
          return;
        }
      }
      if (piVar11 == param4_00) {
        return;
      }
      uVar10 = (int)param4 + (uVar10 * 4 - (int)piVar11) + -4;
      if ((0x2b < uVar10) && ((uint)((int)piVar11 - (int)piVar3) < 0xfffffff1)) {
        uVar12 = (uVar10 >> 2) + 1;
        uVar13 = uVar12 & 0x7ffffffc;
        iVar4 = 0;
        uVar10 = uVar13;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar4) = *(undefined1 (*) [16])(iVar4 + (int)piVar11)
          ;
          iVar4 = iVar4 + 0x10;
          uVar10 = uVar10 - 4;
        } while (uVar10 != 0);
        param1 = param1 + uVar13;
        piVar11 = piVar11 + uVar13;
        if (uVar13 == uVar12) {
          return;
        }
      }
      do {
        *param1 = *piVar11;
        param1 = param1 + 1;
        piVar11 = piVar11 + 1;
      } while (piVar11 != param4_00);
    }
  }
  return;
}



/* F10562   WASM index 10562  Address 0x80ae832c */

double unnamed_function_10562(void)

{
  double dVar1;
  
  dVar1 = dRam001de1c8;
  if (dRam001de1c8 < 0.0) {
    dVar1 = import::h::now();
    dVar1 = dVar1 - dRam001f2fe0;
  }
  return dVar1;
}



/* F10563   WASM index 10563  Address 0x80ae8358 */

void unnamed_function_10563(undefined8 *param1,undefined1 (*param2) [16])

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (cRam001f3010 == '\0') {
    unnamed_function_14685(0x2c11);
    cRam001f3010 = '\x01';
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_40 = *(int *)(param1 + 1);
    uStack_48 = *param1;
  }
  iStack_4 = 0x1743cc;
  uStack_8 = 0x8a4;
  auStack_38 = *param2;
  _auStack_28 = param2[1];
  uVar5 = *(undefined8 *)param2[2];
  if (iRam001f3008 == iRam001f300c) {
    uStack_18 = uVar5;
    puVar3 = (undefined8 *)unnamed_function_10565(&uStack_48);
  }
  else {
    puVar3 = (undefined8 *)(iRam001f3004 + iRam001f3008 * 0x48);
    *(int *)(puVar3 + 1) = iStack_40;
    *puVar3 = uStack_48;
    uStack_48 = 0;
    iStack_40 = 0;
    *(undefined1 (*) [16])(puVar3 + 2) = auStack_38;
    *(undefined1 (*) [16])(puVar3 + 4) = _auStack_28;
    _auStack_28 = ZEXT816(0);
    uStack_18._4_4_ = (int *)((ulonglong)uVar5 >> 0x20);
    *(int **)((int)puVar3 + 0x34) = uStack_18._4_4_;
    uStack_18._0_4_ = (undefined4)uVar5;
    *(undefined4 *)(puVar3 + 6) = (undefined4)uStack_18;
    uStack_18 = 0;
    puVar3[7] = CONCAT44(uStack_c,uStack_10);
    *(undefined4 *)(puVar3 + 8) = 0x8a4;
    *(undefined4 *)((int)puVar3 + 0x44) = 0x1743cc;
    if (iRam001743d0 != 0) {
      uStack_8 = 0;
    }
    iStack_4 = 0x1743cc;
    puVar3 = puVar3 + 9;
  }
  iRam001f3008 = ((int)puVar3 - iRam001f3004) / 0x48;
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
  }
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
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
  uVar1 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  return;
}



/* F10564   WASM index 10564  Address 0x80ae8622 */

void unnamed_function_10564(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  iVar1 = iRam001f3004;
  if (iRam001f3004 != 0) {
    if (iRam001f3008 != 0) {
      param1_00 = iRam001f3008 * 0x48 + iRam001f3004;
      do {
        param1_00 = param1_00 + -0x48;
        iVar2 = unnamed_function_10566(param1_00);
      } while (iVar2 != iVar1);
    }
    iRam001f3008 = (iVar1 - iRam001f3004) / 0x48;
    unnamed_function_14769(iRam001f3004);
  }
  return;
}



/* F10565   WASM index 10565  Address 0x80ae8691 */

/* WARNING: Removing unreachable block (ram,0x80ae89ad) */
/* WARNING: Removing unreachable block (ram,0x80ae89be) */
/* WARNING: Removing unreachable block (ram,0x80ae89d5) */
/* WARNING: Removing unreachable block (ram,0x80ae89d2) */

undefined8 * unnamed_function_10565(undefined8 *param1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  
  iVar11 = iRam001f3008;
  iVar15 = 0;
  uVar3 = iRam001f3008 + 1;
  if (0x38e38e3 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = uRam001f300c << 1;
  if (uRam001f300c << 1 <= uVar3) {
    uVar10 = uVar3;
  }
  uVar3 = 0x38e38e3;
  if (uRam001f300c < 0x1c71c71) {
    uVar3 = uVar10;
  }
  if (0x38e38e3 < uVar3) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar2 = export::_Znwm(uVar3 * 0x48);
  uVar8 = *param1;
  *param1 = 0;
  puVar4 = (undefined8 *)(iVar2 + iVar11 * 0x48);
  *puVar4 = uVar8;
  uVar5 = *(undefined4 *)(param1 + 1);
  *(undefined4 *)(param1 + 1) = 0;
  *(undefined4 *)(puVar4 + 1) = uVar5;
  *(undefined1 (*) [16])(puVar4 + 2) = *(undefined1 (*) [16])(param1 + 2);
  auVar9 = *(undefined1 (*) [16])(param1 + 4);
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 4) = auVar9;
  puVar4[6] = param1[6];
  param1[6] = 0;
  puVar4[7] = param1[7];
  *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param1 + 8);
  iVar11 = *(int *)((int)param1 + 0x44);
  *(int *)((int)puVar4 + 0x44) = iVar11;
  if (*(int *)(iVar11 + 4) != 0) {
    *(undefined4 *)(param1 + 8) = 0;
    *(undefined4 *)((int)param1 + 0x44) = 0x1743cc;
  }
  iVar11 = (int)puRam001f3004;
  puVar6 = puVar4 + iRam001f3008 * -9;
  if (iRam001f3008 != 0) {
    iVar12 = iRam001f3008 * 0x48;
    iVar2 = (int)puRam001f3004 + iVar12;
    do {
      puVar7 = (undefined8 *)((int)puVar6 + iVar15);
      puVar13 = (undefined8 *)(iVar11 + iVar15);
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar13 + 1);
      *puVar7 = *puVar13;
      *puVar13 = 0;
      *(undefined4 *)(puVar13 + 1) = 0;
      *(undefined1 (*) [16])(puVar7 + 2) = *(undefined1 (*) [16])(puVar13 + 2);
      *(undefined1 (*) [16])(puVar7 + 4) = *(undefined1 (*) [16])(puVar13 + 4);
      *(undefined1 (*) [16])(puVar13 + 4) = ZEXT816(0);
      *(undefined4 *)((int)puVar7 + 0x34) = *(undefined4 *)((int)puVar13 + 0x34);
      *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(puVar13 + 6);
      *(undefined4 *)((int)puVar13 + 0x34) = 0;
      *(undefined4 *)(puVar13 + 6) = 0;
      puVar7[7] = puVar13[7];
      *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(puVar13 + 8);
      iVar14 = *(int *)((int)puVar13 + 0x44);
      *(int *)((int)puVar7 + 0x44) = iVar14;
      if (*(int *)(iVar14 + 4) != 0) {
        *(undefined4 *)(puVar13 + 8) = 0;
        *(int *)((int)puVar13 + 0x44) = 0x1743cc;
      }
      iVar15 = iVar15 + 0x48;
    } while (iVar12 != iVar15);
    do {
      iVar15 = unnamed_function_10566(iVar11);
      iVar11 = iVar11 + 0x48;
    } while (iVar15 + 0x48 != iVar2);
  }
  iVar11 = (int)puRam001f3004;
  iRam001f3008 = ((int)puVar4 + (0x48 - (int)puVar6)) / 0x48;
  bVar1 = puRam001f3004 != (undefined8 *)0x0;
  puRam001f3004 = puVar6;
  uRam001f300c = uVar3;
  if (bVar1) {
    unnamed_function_14769(iVar11);
  }
  return puVar4 + 9;
}



/* F10566   WASM index 10566  Address 0x80ae8a16 */

undefined4 * unnamed_function_10566(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(uint *)(param1[0x11] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x11] + 4) * 4))(param1[0xe]);
  }
  piVar1 = (int *)param1[0xd];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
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
  return param1;
}



/* F10567   WASM index 10567  Address 0x80ae8b4d */

void unnamed_function_10567(undefined8 *param1)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (cRam001f3010 == '\0') {
    unnamed_function_14685(0x2c11);
    cRam001f3010 = '\x01';
  }
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = 0;
  iStack_40 = 0;
  uStack_48 = 0;
  uStack_10 = *param1;
  uStack_8 = *(undefined4 *)(param1 + 1);
  iStack_4 = *(int *)((int)param1 + 0xc);
  if (*(int *)(iStack_4 + 4) != 0) {
    *(undefined4 *)(param1 + 1) = 0;
    *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  }
  if (iRam001f3008 == iRam001f300c) {
    puVar2 = (undefined8 *)unnamed_function_10565(&uStack_48);
  }
  else {
    puVar2 = (undefined8 *)(iRam001f3004 + iRam001f3008 * 0x48);
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = 0;
    iStack_40 = 0;
    uStack_48 = 0;
    *(undefined1 (*) [16])(puVar2 + 2) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 4) = ZEXT816(0);
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    puVar2[6] = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    puVar2[7] = uStack_10;
    *(int *)((int)puVar2 + 0x44) = iStack_4;
    *(undefined4 *)(puVar2 + 8) = uStack_8;
    if (*(int *)(iStack_4 + 4) != 0) {
      uStack_8 = 0;
      iStack_4 = 0x1743cc;
    }
    puVar2 = puVar2 + 9;
  }
  iRam001f3008 = ((int)puVar2 - iRam001f3004) / 0x48;
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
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
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  return;
}



/* F10568   WASM index 10568  Address 0x80ae8e22 */

void unnamed_function_10568(void)

{
  int param1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  while( true ) {
    if (cRam001f3010 == '\0') {
      unnamed_function_14685(0x2c11);
      cRam001f3010 = '\x01';
    }
    iVar3 = uRam001f3004._4_4_;
    if (uRam001f3004._4_4_ == 0) break;
    iVar1 = 0;
    param1 = (int)uRam001f3004;
    uRam001f3004 = 0;
    uRam001f300c = 0;
    do {
      piVar2 = (int *)(iVar1 + param1);
      if (*(char *)(piVar2[0x11] + 8) == '\0') {
        (**(code **)((ulonglong)(uint)piVar2[0x10] * 4))(piVar2 + 0xe);
      }
      else {
        iVar4 = (int)*(char *)((int)piVar2 + 0xb);
        iStack_4 = piVar2[1];
        if (-1 < iVar4) {
          iStack_4 = iVar4;
        }
        iStack_8 = *piVar2;
        if (-1 < iVar4) {
          iStack_8 = (int)piVar2;
        }
        uStack_10 = CONCAT44(iStack_4,iStack_8);
        unnamed_function_6993(&uStack_10,piVar2 + 4);
      }
      iVar1 = iVar1 + 0x48;
    } while (iVar1 != iVar3 * 0x48);
    if (param1 != 0) {
      iVar3 = param1 + iVar3 * 0x48;
      do {
        iVar3 = iVar3 + -0x48;
        iVar1 = unnamed_function_10566(iVar3);
      } while (iVar1 != param1);
      unnamed_function_14769(param1);
    }
  }
  return;
}



/* F10569   WASM index 10569  Address 0x80ae8f47 */

void unnamed_function_10569(int *param1,int *param2,uint param3,int *param4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *param2_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        iVar4 = param2[-1];
        if (*(int *)(iVar4 + 0x104) < *(int *)(*param1 + 0x104)) {
          *param4 = iVar4;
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
          piVar5 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            if (*(int *)(*param1 + 0x104) < *(int *)(*piVar5 + 0x104)) {
              piVar5[1] = *piVar5;
              iVar7 = iVar4;
              piVar6 = param4;
              if (piVar5 != param4) {
                do {
                  piVar6 = (int *)(iVar7 + (int)param4);
                  if (*(int *)(piVar6[-1] + 0x104) <= *(int *)(*param1 + 0x104)) break;
                  *piVar6 = piVar6[-1];
                  iVar7 = iVar7 + -4;
                  piVar6 = param4;
                } while (iVar7 != 0);
              }
              *piVar6 = *param1;
            }
            else {
              piVar5[1] = *param1;
            }
            iVar4 = iVar4 + 4;
            piVar5 = piVar5 + 1;
          }
        }
      }
      else {
        uVar10 = param3 >> 1;
        param2_00 = param1 + uVar10;
        unnamed_function_10557(param1,param2_00,uVar10,param4,uVar10);
        unnamed_function_10557(param2_00,param2,param3 - uVar10,param4 + uVar10,param3 - uVar10);
        piVar5 = param2_00;
        piVar6 = param1;
        piVar3 = param4;
        do {
          piVar2 = piVar5;
          if (piVar2 == param2) {
            if (piVar6 == param2_00) {
              return;
            }
            uVar10 = (int)param1 + (uVar10 * 4 - (int)piVar6) + -4;
            if ((0x2b < uVar10) && ((uint)((int)piVar6 - (int)piVar3) < 0xfffffff1)) {
              uVar8 = (uVar10 >> 2) + 1;
              uVar9 = uVar8 & 0x7ffffffc;
              iVar4 = 0;
              uVar10 = uVar9;
              do {
                *(undefined1 (*) [16])(iVar4 + (int)param4) =
                     *(undefined1 (*) [16])(iVar4 + (int)piVar6);
                iVar4 = iVar4 + 0x10;
                uVar10 = uVar10 - 4;
              } while (uVar10 != 0);
              param4 = param4 + uVar9;
              piVar6 = piVar6 + uVar9;
              if (uVar9 == uVar8) {
                return;
              }
            }
            do {
              *param4 = *piVar6;
              param4 = param4 + 1;
              piVar6 = piVar6 + 1;
            } while (piVar6 != param2_00);
            return;
          }
          bVar1 = *(int *)(*piVar6 + 0x104) <= *(int *)(*piVar2 + 0x104);
          iVar4 = *piVar2;
          if (bVar1) {
            iVar4 = *piVar6;
          }
          *param4 = iVar4;
          piVar3 = piVar3 + 1;
          param4 = param4 + 1;
          iVar4 = 4;
          if (bVar1) {
            iVar4 = 0;
          }
          piVar5 = (int *)((int)piVar2 + iVar4);
          iVar7 = 0;
          if (bVar1) {
            iVar7 = 4;
          }
          piVar6 = (int *)((int)piVar6 + iVar7);
        } while (piVar6 != param2_00);
        if (param2 != piVar5) {
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param2 + (-4 - iVar4);
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar8 = (uVar10 >> 2) + 1;
            uVar9 = uVar8 & 0x7ffffffc;
            piVar5 = piVar5 + uVar9;
            iVar7 = 0;
            uVar10 = uVar9;
            do {
              *(undefined1 (*) [16])((int)param4 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param4 = param4 + uVar9;
            if (uVar9 == uVar8) {
              return;
            }
          }
          do {
            *param4 = *piVar5;
            param4 = param4 + 1;
            piVar5 = piVar5 + 1;
          } while (piVar5 != param2);
        }
      }
    }
  }
  return;
}



/* F10570   WASM index 10570  Address 0x80ae9272 */

void unnamed_function_10570
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*param2_00) [16];
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param5 == 0) {
    return;
  }
  while ((param7 < param5 && (param7 < param4))) {
    if (param4 == 0) {
      return;
    }
    pauVar3 = param1;
    while (iVar4 = *(int *)*pauVar3, *(int *)(iVar4 + 0x104) <= *(int *)(*(int *)*param2 + 0x104)) {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar4 = param5 / 2;
      pauVar5 = (undefined1 (*) [16])(*param2 + iVar4 * 4);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar6 = (int)param2 - (int)param1 >> 2;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)(*pauVar2 + uVar8 * 4) + 0x104) <=
                  *(int *)(*(int *)*pauVar5 + 0x104);
          if (bVar1) {
            pauVar2 = (undefined1 (*) [16])((int)(*pauVar2 + uVar8 * 4) + 4);
          }
          uVar9 = uVar6 + (uVar8 ^ 0xffffffff);
          uVar6 = uVar8;
          if (bVar1) {
            uVar6 = uVar9;
          }
          param2_00 = pauVar2;
        } while (uVar6 != 0);
      }
      iVar7 = (int)pauVar2 - (int)param1 >> 2;
    }
    else {
      if (param4 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar4;
        return;
      }
      iVar7 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar7 * 4);
      pauVar5 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)*param2_00 + 0x104) <=
                  *(int *)(*(int *)(*pauVar5 + uVar8 * 4) + 0x104);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar5 + uVar8 * 4) + 4);
          if (bVar1) {
            pauVar2 = pauVar5;
          }
          pauVar5 = pauVar2;
          uVar6 = uVar6 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar6 = uVar8;
          }
        } while (uVar6 != 0);
      }
      iVar4 = (int)pauVar5 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar5);
    pauVar2 = apauStack_8[0];
    iVar10 = (param5 - (iVar7 + iVar4)) + param4;
    param5 = param5 - iVar4;
    param4 = param4 - iVar7;
    if (iVar7 + iVar4 < iVar10) {
      unnamed_function_10570(pauVar3,param2_00,apauStack_8[0],iVar7,iVar4,param6,param7);
      param1 = pauVar2;
      param2 = pauVar5;
    }
    else {
      unnamed_function_10570(apauStack_8[0],pauVar5,param3,param4,param5,param6,param7);
      param1 = pauVar3;
      param3 = pauVar2;
      param4 = iVar7;
      param5 = iVar4;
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
    uVar6 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param6;
    if ((0x1b < uVar6) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar6 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
      pauVar5 = param6;
      uVar6 = uVar9;
      do {
        *pauVar5 = *pauVar2;
        pauVar5 = pauVar5 + 1;
        pauVar2 = pauVar2 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x80ae9444;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x80ae9444:
    iVar4 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar6 = (int)pauVar3 + (-4 - (int)param6);
        if ((0x2b < uVar6) && (0xe < (uint)((int)pauVar3 + (iVar4 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar6 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar4 = -0x10;
          uVar6 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar4) = *(undefined1 (*) [16])(*pauVar3 + iVar4);
            iVar4 = iVar4 + -0x10;
            uVar6 = uVar6 - 4;
          } while (uVar6 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar9 * -4);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar9 * -4);
          if (uVar9 == uVar8) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
          *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
        } while (pauVar3 != param6);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      iVar7 = *(int *)*(undefined1 (*) [16])(param2[-1] + 0xc);
      iVar10 = *(int *)*(undefined1 (*) [16])(pauVar3[-1] + 0xc);
      bVar1 = *(int *)(iVar7 + 0x104) <= *(int *)(iVar10 + 0x104);
      if (bVar1) {
        iVar7 = iVar10;
      }
      *(int *)*pauVar2 = iVar7;
      pauVar5 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar1) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar5 = param2;
      }
      param2 = pauVar5;
      iVar4 = iVar4 + 1;
    } while (param6 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar6 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param6;
  if ((0x1b < uVar6) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar6 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
    pauVar5 = param6;
    uVar6 = uVar9;
    do {
      *pauVar5 = *pauVar3;
      pauVar5 = pauVar5 + 1;
      pauVar3 = pauVar3 + 1;
      uVar6 = uVar6 - 4;
    } while (uVar6 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x80ae9451;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x80ae9451:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar1 = *(int *)(*(int *)*param6 + 0x104) <= *(int *)(*(int *)*param2 + 0x104);
    iVar4 = *(int *)*param2;
    if (bVar1) {
      iVar4 = *(int *)*param6;
    }
    *(int *)*param1 = iVar4;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar4 = 4;
    if (bVar1) {
      iVar4 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar4);
    iVar4 = 0;
    if (bVar1) {
      iVar4 = 4;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar4);
  } while (pauVar2 != param6);
  return;
}



/* F10571   WASM index 10571  Address 0x80ae976e */

void unnamed_function_10571(int *param1,int *param2,uint param3,int *param4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *param2_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        iVar4 = param2[-1];
        if (*(int *)(iVar4 + 0x104) < *(int *)(*param1 + 0x104)) {
          *param4 = iVar4;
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
          piVar5 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            if (*(int *)(*param1 + 0x104) < *(int *)(*piVar5 + 0x104)) {
              piVar5[1] = *piVar5;
              iVar7 = iVar4;
              piVar6 = param4;
              if (piVar5 != param4) {
                do {
                  piVar6 = (int *)(iVar7 + (int)param4);
                  if (*(int *)(piVar6[-1] + 0x104) <= *(int *)(*param1 + 0x104)) break;
                  *piVar6 = piVar6[-1];
                  iVar7 = iVar7 + -4;
                  piVar6 = param4;
                } while (iVar7 != 0);
              }
              *piVar6 = *param1;
            }
            else {
              piVar5[1] = *param1;
            }
            iVar4 = iVar4 + 4;
            piVar5 = piVar5 + 1;
          }
        }
      }
      else {
        uVar10 = param3 >> 1;
        param2_00 = param1 + uVar10;
        unnamed_function_10561(param1,param2_00,uVar10,param4,uVar10);
        unnamed_function_10561(param2_00,param2,param3 - uVar10,param4 + uVar10,param3 - uVar10);
        piVar5 = param2_00;
        piVar6 = param1;
        piVar3 = param4;
        do {
          piVar2 = piVar5;
          if (piVar2 == param2) {
            if (piVar6 == param2_00) {
              return;
            }
            uVar10 = (int)param1 + (uVar10 * 4 - (int)piVar6) + -4;
            if ((0x2b < uVar10) && ((uint)((int)piVar6 - (int)piVar3) < 0xfffffff1)) {
              uVar8 = (uVar10 >> 2) + 1;
              uVar9 = uVar8 & 0x7ffffffc;
              iVar4 = 0;
              uVar10 = uVar9;
              do {
                *(undefined1 (*) [16])(iVar4 + (int)param4) =
                     *(undefined1 (*) [16])(iVar4 + (int)piVar6);
                iVar4 = iVar4 + 0x10;
                uVar10 = uVar10 - 4;
              } while (uVar10 != 0);
              param4 = param4 + uVar9;
              piVar6 = piVar6 + uVar9;
              if (uVar9 == uVar8) {
                return;
              }
            }
            do {
              *param4 = *piVar6;
              param4 = param4 + 1;
              piVar6 = piVar6 + 1;
            } while (piVar6 != param2_00);
            return;
          }
          bVar1 = *(int *)(*piVar6 + 0x104) <= *(int *)(*piVar2 + 0x104);
          iVar4 = *piVar2;
          if (bVar1) {
            iVar4 = *piVar6;
          }
          *param4 = iVar4;
          piVar3 = piVar3 + 1;
          param4 = param4 + 1;
          iVar4 = 4;
          if (bVar1) {
            iVar4 = 0;
          }
          piVar5 = (int *)((int)piVar2 + iVar4);
          iVar7 = 0;
          if (bVar1) {
            iVar7 = 4;
          }
          piVar6 = (int *)((int)piVar6 + iVar7);
        } while (piVar6 != param2_00);
        if (param2 != piVar5) {
          iVar4 = (int)piVar2 + iVar4;
          uVar10 = (int)param2 + (-4 - iVar4);
          if ((0x2b < uVar10) && ((uint)(iVar4 - (int)piVar3) < 0xfffffff1)) {
            uVar8 = (uVar10 >> 2) + 1;
            uVar9 = uVar8 & 0x7ffffffc;
            piVar5 = piVar5 + uVar9;
            iVar7 = 0;
            uVar10 = uVar9;
            do {
              *(undefined1 (*) [16])((int)param4 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 4;
            } while (uVar10 != 0);
            param4 = param4 + uVar9;
            if (uVar9 == uVar8) {
              return;
            }
          }
          do {
            *param4 = *piVar5;
            param4 = param4 + 1;
            piVar5 = piVar5 + 1;
          } while (piVar5 != param2);
        }
      }
    }
  }
  return;
}



/* F10572   WASM index 10572  Address 0x80ae9a99 */

void unnamed_function_10572
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*param2_00) [16];
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param5 == 0) {
    return;
  }
  while ((param7 < param5 && (param7 < param4))) {
    if (param4 == 0) {
      return;
    }
    pauVar3 = param1;
    while (iVar4 = *(int *)*pauVar3, *(int *)(iVar4 + 0x104) <= *(int *)(*(int *)*param2 + 0x104)) {
      param1 = (undefined1 (*) [16])(*param1 + 4);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      param4 = param4 + -1;
      if (param4 == 0) {
        return;
      }
    }
    if (param4 < param5) {
      iVar4 = param5 / 2;
      pauVar5 = (undefined1 (*) [16])(*param2 + iVar4 * 4);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar6 = (int)param2 - (int)param1 >> 2;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)(*pauVar2 + uVar8 * 4) + 0x104) <=
                  *(int *)(*(int *)*pauVar5 + 0x104);
          if (bVar1) {
            pauVar2 = (undefined1 (*) [16])((int)(*pauVar2 + uVar8 * 4) + 4);
          }
          uVar9 = uVar6 + (uVar8 ^ 0xffffffff);
          uVar6 = uVar8;
          if (bVar1) {
            uVar6 = uVar9;
          }
          param2_00 = pauVar2;
        } while (uVar6 != 0);
      }
      iVar7 = (int)pauVar2 - (int)param1 >> 2;
    }
    else {
      if (param4 == 1) {
        *(int *)*pauVar3 = *(int *)*param2;
        *(int *)*param2 = iVar4;
        return;
      }
      iVar7 = param4 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + iVar7 * 4);
      pauVar5 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 2;
        do {
          uVar8 = uVar6 >> 1;
          bVar1 = *(int *)(*(int *)*param2_00 + 0x104) <=
                  *(int *)(*(int *)(*pauVar5 + uVar8 * 4) + 0x104);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar5 + uVar8 * 4) + 4);
          if (bVar1) {
            pauVar2 = pauVar5;
          }
          pauVar5 = pauVar2;
          uVar6 = uVar6 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar6 = uVar8;
          }
        } while (uVar6 != 0);
      }
      iVar4 = (int)pauVar5 - (int)param2 >> 2;
    }
    unnamed_function_1134(apauStack_8,param2_00,param2,pauVar5);
    pauVar2 = apauStack_8[0];
    iVar10 = (param5 - (iVar7 + iVar4)) + param4;
    param5 = param5 - iVar4;
    param4 = param4 - iVar7;
    if (iVar7 + iVar4 < iVar10) {
      unnamed_function_10572(pauVar3,param2_00,apauStack_8[0],iVar7,iVar4,param6,param7);
      param1 = pauVar2;
      param2 = pauVar5;
    }
    else {
      unnamed_function_10572(apauStack_8[0],pauVar5,param3,param4,param5,param6,param7);
      param1 = pauVar3;
      param3 = pauVar2;
      param4 = iVar7;
      param5 = iVar4;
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
    uVar6 = (int)param3 + (-4 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param6;
    if ((0x1b < uVar6) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
      uVar8 = (uVar6 >> 2) + 1;
      uVar9 = uVar8 & 0x7ffffffc;
      pauVar3 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
      pauVar5 = param6;
      uVar6 = uVar9;
      do {
        *pauVar5 = *pauVar2;
        pauVar5 = pauVar5 + 1;
        pauVar2 = pauVar2 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 4);
      if (uVar9 == uVar8) goto code_r0x80ae9c6b;
    }
    do {
      *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    } while (pauVar2 != param3);
code_r0x80ae9c6b:
    iVar4 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar6 = (int)pauVar3 + (-4 - (int)param6);
        if ((0x2b < uVar6) && (0xe < (uint)((int)pauVar3 + (iVar4 * 4 - (int)param3) + -1))) {
          uVar8 = (uVar6 >> 2) + 1;
          uVar9 = uVar8 & 0x7ffffffc;
          iVar4 = -0x10;
          uVar6 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar4) = *(undefined1 (*) [16])(*pauVar3 + iVar4);
            iVar4 = iVar4 + -0x10;
            uVar6 = uVar6 - 4;
          } while (uVar6 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar9 * -4);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar9 * -4);
          if (uVar9 == uVar8) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
          *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
        } while (pauVar3 != param6);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 0xc);
      iVar7 = *(int *)*(undefined1 (*) [16])(param2[-1] + 0xc);
      iVar10 = *(int *)*(undefined1 (*) [16])(pauVar3[-1] + 0xc);
      bVar1 = *(int *)(iVar7 + 0x104) <= *(int *)(iVar10 + 0x104);
      if (bVar1) {
        iVar7 = iVar10;
      }
      *(int *)*pauVar2 = iVar7;
      pauVar5 = (undefined1 (*) [16])(param2[-1] + 0xc);
      if (bVar1) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xc);
        pauVar5 = param2;
      }
      param2 = pauVar5;
      iVar4 = iVar4 + 1;
    } while (param6 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar6 = (int)param2 + (-4 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param6;
  if ((0x1b < uVar6) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
    uVar8 = (uVar6 >> 2) + 1;
    uVar9 = uVar8 & 0x7ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar9 * 4);
    pauVar5 = param6;
    uVar6 = uVar9;
    do {
      *pauVar5 = *pauVar3;
      pauVar5 = pauVar5 + 1;
      pauVar3 = pauVar3 + 1;
      uVar6 = uVar6 - 4;
    } while (uVar6 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 4);
    if (uVar9 == uVar8) goto code_r0x80ae9c78;
  }
  do {
    *(undefined4 *)*pauVar2 = *(undefined4 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 4);
  } while (pauVar3 != param2);
code_r0x80ae9c78:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param6 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param6,param6,param1);
        return;
      }
      return;
    }
    bVar1 = *(int *)(*(int *)*param6 + 0x104) <= *(int *)(*(int *)*param2 + 0x104);
    iVar4 = *(int *)*param2;
    if (bVar1) {
      iVar4 = *(int *)*param6;
    }
    *(int *)*param1 = iVar4;
    param1 = (undefined1 (*) [16])(*param1 + 4);
    iVar4 = 4;
    if (bVar1) {
      iVar4 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar4);
    iVar4 = 0;
    if (bVar1) {
      iVar4 = 4;
    }
    param6 = (undefined1 (*) [16])(*param6 + iVar4);
  } while (pauVar2 != param6);
  return;
}



/* F10573   WASM index 10573  Address 0x80ae9f94 */

void unnamed_function_10573(undefined4 param1)

{
  unnamed_function_10574(0x1de1d0);
  return;
}



/* F10574   WASM index 10574  Address 0x80ae9fa0 */

void unnamed_function_10574(int param1)

{
  if (*(char *)(param1 + 0x183) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x178));
  }
  if (*(char *)(param1 + 0x15f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x154));
  }
  if (*(int *)(param1 + 0x13c) != 0) {
    *(undefined4 *)(param1 + 0x140) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x13c));
  }
  if (*(int *)(param1 + 0x130) != 0) {
    *(undefined4 *)(param1 + 0x134) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x130));
  }
  if (*(int *)(param1 + 0x124) != 0) {
    *(undefined4 *)(param1 + 0x128) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x124));
  }
  if (*(int *)(param1 + 0x118) != 0) {
    *(undefined4 *)(param1 + 0x11c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x118));
  }
  if (*(int *)(param1 + 0x10c) != 0) {
    *(undefined4 *)(param1 + 0x110) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x10c));
  }
  if (*(int *)(param1 + 0x100) != 0) {
    *(undefined4 *)(param1 + 0x104) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x100));
  }
  return;
}



/* F10575   WASM index 10575  Address 0x80aea099 */

/* WARNING: Removing unreachable block (ram,0x80aee7d1) */

void unnamed_function_10575(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 *****param8;
  ulonglong uVar9;
  undefined2 uVar10;
  int iVar11;
  int *piVar12;
  undefined4 in_register_20000024;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  char *pcVar17;
  int iVar18;
  int param1_00;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
  ulonglong ***pppuVar23;
  ulonglong *param1_01;
  ulonglong *puVar24;
  ulonglong *****pppppuVar25;
  uint uVar26;
  char *pcVar27;
  int *piVar28;
  int iVar29;
  undefined4 uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  ulonglong ****ppppuVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  uint uVar41;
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
  uint uStack_7b0;
  uint uStack_7ac;
  uint uStack_7a8;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  uint uStack_780;
  uint uStack_77c;
  uint uStack_778;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined1 auStack_728 [16];
  undefined1 auStack_718 [16];
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined1 auStack_6e8 [16];
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined1 auStack_6c8 [16];
  undefined1 auStack_6b8 [16];
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined1 auStack_688 [16];
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined1 auStack_668 [16];
  undefined1 auStack_658 [16];
  undefined8 uStack_648;
  undefined1 auStack_640 [16];
  undefined8 uStack_630;
  undefined1 auStack_628 [16];
  undefined8 uStack_618;
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined1 auStack_5f8 [16];
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined1 auStack_5c8 [16];
  undefined8 uStack_5b8;
  double dStack_5b0;
  undefined8 uStack_5a8;
  undefined1 auStack_5a0 [16];
  undefined8 uStack_590;
  double dStack_588;
  undefined8 uStack_580;
  undefined1 auStack_578 [16];
  undefined8 uStack_568;
  double dStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [16];
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined8 uStack_3f8;
  int iStack_3f0;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined8 uStack_3e0;
  int iStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 ****ppppuStack_3ac;
  uint uStack_3a8;
  char cStack_3a1;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  undefined8 uStack_390;
  undefined4 uStack_388;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined8 uStack_338;
  int *piStack_330;
  int *piStack_32c;
  undefined4 uStack_328;
  int iStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 uStack_310;
  undefined7 uStack_30f;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 uStack_2e0;
  undefined7 uStack_2df;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined1 uStack_2b0;
  undefined7 uStack_2af;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined4 uStack_270;
  int *piStack_26c;
  int *piStack_268;
  int *piStack_264;
  int *piStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 uStack_250;
  undefined7 uStack_24f;
  undefined8 uStack_248;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  undefined8 uStack_218;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [12];
  int *piStack_1dc;
  undefined8 uStack_1d8;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  ulonglong ****ppppuStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  int *piStack_188;
  int *piStack_184;
  int *piStack_180;
  int *piStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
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
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 auStack_54 [2];
  undefined4 uStack_4c;
  int iStack_48;
  int aiStack_44 [5];
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  char cStack_25;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  
  iVar22 = 0;
  iVar29 = 0;
  param1_00 = 0;
  iVar33 = 0;
  unnamed_function_10584();
  uStack_30._2_1_ = 0;
  uStack_30._0_1_ = 99;
  uStack_30._1_1_ = 99;
  cStack_25 = '\x02';
  iVar13 = unnamed_function_10541(0,&uStack_30);
  if (cStack_25 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_30._3_1_,
                        CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
  }
  *(undefined2 *)(iVar13 + 0x4c) = 0x101;
  auVar40._8_8_ = 0;
  auVar40._0_8_ = uStack_10;
  _auStack_18 = auVar40 << 0x40;
  uStack_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  cStack_25 = 0;
  uStack_24 = 0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  uStack_30._0_1_ = 5;
  puVar14 = (undefined4 *)export::_Znwm(0x18);
  puVar14[5] = 0;
  *puVar14 = 0x174360;
  *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
  uStack_10._0_4_ = puVar14 + 3;
  uStack_10._4_4_ = puVar14;
  unnamed_function_240(iVar13 + 0x2c0,&uStack_30);
  piVar28 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar18 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar18 = piVar28[2];
    if ((iVar18 == 0) || (piVar28[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
    }
  }
  uVar15 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar18 = *(int *)(uVar15 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar15 + 8) = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
    }
  }
  piVar28 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar18 = piStack_1c[1], piStack_1c[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar18 = piVar28[2];
    if ((iVar18 == 0) || (piVar28[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
    }
  }
  unnamed_function_11196(iVar13);
  uVar15 = unnamed_function_10547(0);
  iVar13 = unnamed_function_10542(uVar15,iVar13);
  iRam001de1d0 = iVar13;
  puVar16 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar16 + 0xb) = 0;
  *(undefined4 *)((int)puVar16 + 7) = uRam001388b3;
  *puVar16 = CONCAT17((undefined1)uRam001388b3,uRam001388ac);
  aiStack_44[4] = 8;
  aiStack_44[3] = 0x1388af;
  uStack_2c = 0xb;
  uStack_2a = 0;
  uStack_29 = 0;
  uStack_28 = 0x10;
  uStack_27 = 0;
  uStack_26 = 0;
  cStack_25 = -0x80;
  uStack_30._0_1_ = SUB41(puVar16,0);
  uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
  uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
  uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
  uStack_418 = 0x8001388af;
  pcVar17 = (char *)unnamed_function_7014(param3,&uStack_418);
  auStack_1e8[3] = 0;
  uStack_1f0 = uStack_1f0 & 0xffffffffffffff00;
  puVar16 = *(undefined8 **)(pcVar17 + 0x10);
  if (*pcVar17 != '\x03') {
    puVar16 = &uStack_1f0;
  }
  if (*(char *)((int)puVar16 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&ppppuStack_1a0,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
  }
  else {
    uStack_198 = *(uint *)(puVar16 + 1);
    ppppuStack_1a0 = (ulonglong ****)*puVar16;
    uStack_19c = (uint)((ulonglong)*puVar16 >> 0x20);
  }
  uVar15 = unnamed_function_10879(&uStack_30,&ppppuStack_1a0);
  unnamed_function_10542(iVar13,uVar15);
  if ((int)uStack_198 < 0) {
    unnamed_function_14769(ppppuStack_1a0);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_30._3_1_,
                        CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
  }
  iVar13 = iRam001de1d0;
  cStack_25 = '\x03';
  uStack_30._0_1_ = (undefined1)uRam00140c0a;
  uStack_30._1_1_ = (undefined1)((ushort)uRam00140c0a >> 8);
  uStack_30._2_1_ = uRam00140c0c;
  uStack_30._3_1_ = 0;
  iVar18 = unnamed_function_8590(&uStack_30);
  if (iVar18 != 0) {
    *(undefined2 *)(iVar18 + 0x4c) = 0x101;
    iVar29 = unnamed_function_10542(iVar13,iVar18);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_30._3_1_,
                        CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
  }
  if (iVar29 == 0) {
    iRam001de1d4 = 0;
  }
  else {
    cStack_25 = '\t';
    uStack_27 = 0;
    uStack_30._0_1_ = (undefined1)uRam001385a4;
    uStack_30._1_1_ = (undefined1)((ulonglong)uRam001385a4 >> 8);
    uStack_30._2_1_ = (undefined1)((ulonglong)uRam001385a4 >> 0x10);
    uStack_30._3_1_ = (undefined1)((ulonglong)uRam001385a4 >> 0x18);
    uStack_2c = (undefined2)((ulonglong)uRam001385a4 >> 0x20);
    uStack_2a = (undefined1)((ulonglong)uRam001385a4 >> 0x30);
    uStack_29 = (undefined1)((ulonglong)uRam001385a4 >> 0x38);
    uStack_28 = uRam001385ac;
    iRam001de1d4 = unnamed_function_10543(iVar29,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    iVar13 = iRam001de1d4;
    if (iRam001de1d4 != 0) {
      cStack_25 = '\x03';
      uStack_30._3_1_ = 0;
      uStack_30._0_1_ = (undefined1)uRam0014857e;
      uStack_30._1_1_ = (undefined1)((ushort)uRam0014857e >> 8);
      uStack_30._2_1_ = uRam00148580;
      iVar18 = unnamed_function_8590(&uStack_30);
      if (iVar18 != 0) {
        *(undefined2 *)(iVar18 + 0x4c) = 0x101;
        iVar22 = unnamed_function_10542(iVar13,iVar18);
      }
      if (cStack_25 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_30._3_1_,
                            CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)
                                    )));
      }
      iVar13 = iRam001de1d4;
      if (iRam001de1d4 != 0) {
        cStack_25 = '\x03';
        uStack_30._3_1_ = 0;
        uStack_30._0_1_ = (undefined1)uRam00139471;
        uStack_30._1_1_ = (undefined1)((ushort)uRam00139471 >> 8);
        uStack_30._2_1_ = uRam00139473;
        iVar18 = unnamed_function_8590(&uStack_30);
        if (iVar18 != 0) {
          *(undefined2 *)(iVar18 + 0x4c) = 0x101;
          param1_00 = unnamed_function_10542(iVar13,iVar18);
        }
        if (cStack_25 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_30._3_1_,
                              CONCAT12(uStack_30._2_1_,
                                       CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
        }
      }
    }
  }
  iVar13 = iRam001de1d0;
  aiStack_44[2] = 0xb;
  aiStack_44[1] = 0x143d6e;
  cStack_25 = '\t';
  uStack_30._0_1_ = (undefined1)uRam00144517;
  uStack_30._1_1_ = (undefined1)((ulonglong)uRam00144517 >> 8);
  uStack_30._2_1_ = (undefined1)((ulonglong)uRam00144517 >> 0x10);
  uStack_30._3_1_ = (undefined1)((ulonglong)uRam00144517 >> 0x18);
  uStack_2c = (undefined2)((ulonglong)uRam00144517 >> 0x20);
  uStack_2a = (undefined1)((ulonglong)uRam00144517 >> 0x30);
  uStack_29 = (undefined1)((ulonglong)uRam00144517 >> 0x38);
  uStack_28 = uRam0014451f;
  uStack_27 = 0;
  uStack_420 = 0xb00143d6e;
  uVar15 = unnamed_function_7014(param3,&uStack_420);
  uVar15 = unnamed_function_10877(&uStack_30,uVar15);
  iRam001de1d8 = unnamed_function_10542(iVar13,uVar15);
  if (cStack_25 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_30._3_1_,
                        CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
  }
  aiStack_44[0] = iVar29;
  iRam001de1dc = unnamed_function_10585(aiStack_44,0x1397fa);
  iVar13 = unnamed_function_10585(aiStack_44,0x139783);
  iVar29 = iRam001de1dc;
  iRam001de1e0 = iVar13;
  if (iRam001de1dc != 0) {
    iVar18 = export::_Znwm(0x10);
    *(undefined4 *)(iVar18 + 0xc) = 0x1cd1d4;
    *(undefined4 *)(iVar18 + 8) = 0x2c1b;
    *(undefined4 *)(iVar29 + 0x318) = 0x2c1c;
    uVar15 = *(undefined4 *)(iVar29 + 0x310);
    *(int *)(iVar29 + 0x310) = iVar18;
    iVar18 = *(int *)(iVar29 + 0x31c);
    *(undefined4 *)(iVar29 + 0x31c) = 0x1cd1c4;
    uVar20 = *(uint *)(iVar18 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      iVar13 = iRam001de1e0;
    }
  }
  if (iVar13 != 0) {
    iVar29 = export::_Znwm(0x10);
    *(undefined4 *)(iVar29 + 0xc) = 0x1cd1e4;
    *(undefined4 *)(iVar29 + 8) = 0x2c1d;
    *(undefined4 *)(iVar13 + 0x318) = 0x2c1c;
    uVar15 = *(undefined4 *)(iVar13 + 0x310);
    *(int *)(iVar13 + 0x310) = iVar29;
    iVar29 = *(int *)(iVar13 + 0x31c);
    *(undefined4 *)(iVar13 + 0x31c) = 0x1cd1c4;
    uVar20 = *(uint *)(iVar29 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar15);
    }
  }
  if (iVar22 == 0) {
    uRam001de1f4 = 0;
    auRam001de1e4 = ZEXT816(0);
    iRam001de1fc = 0;
  }
  else {
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e616363;
    *(undefined1 *)((int)puVar14 + 0xe) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam001332dd;
    *(undefined2 *)(puVar14 + 3) = uRam001332e5;
    uStack_2c = 0xe;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(iVar22,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de1e4._0_4_ = uVar15;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e616363;
    *(undefined1 *)((int)puVar14 + 0xf) = 0;
    *(ulonglong *)(puVar14 + 1) = CONCAT17((undefined1)uRam00132e8e,uRam00132e87);
    *(undefined4 *)((int)puVar14 + 0xb) = uRam00132e8e;
    uStack_2c = 0xf;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(iVar22,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de1e4._4_4_ = uVar15;
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x61;
    uStack_30._3_1_ = 0x2e;
    uStack_2c = 0x6f5a;
    uStack_2a = 0x6f;
    uStack_29 = 0x6d;
    uStack_28 = 0x49;
    uStack_27 = 0x6e;
    uStack_26 = 0;
    cStack_25 = '\n';
    uVar15 = unnamed_function_10543(iVar22,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de1e4._8_4_ = uVar15;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e616363;
    *(undefined1 *)((int)puVar14 + 0xb) = 0;
    puVar14[1] = uRam001309d8;
    *(uint *)((int)puVar14 + 7) = CONCAT31(uRam001309dc,uRam001309d8._3_1_);
    uStack_2c = 0xb;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(iVar22,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de1e4._12_4_ = uVar15;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e616363;
    *(undefined1 *)((int)puVar14 + 0xd) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam001397d8;
    *(undefined1 *)(puVar14 + 3) = uRam001397e0;
    uStack_2c = 0xd;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    iVar29 = unnamed_function_10543(iVar22,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de1f4 = CONCAT44(uRam001de1f4._4_4_,iVar29);
    if (iVar29 != 0) {
      iVar13 = export::_Znwm(0x10);
      *(undefined4 *)(iVar13 + 0xc) = 0x1cd1f4;
      *(undefined4 *)(iVar13 + 8) = 0x2c1e;
      *(undefined4 *)(iVar29 + 0x318) = 0x2c1c;
      uVar15 = *(undefined4 *)(iVar29 + 0x310);
      *(int *)(iVar29 + 0x310) = iVar13;
      iVar13 = *(int *)(iVar29 + 0x31c);
      *(undefined4 *)(iVar29 + 0x31c) = 0x1cd1c4;
      uVar20 = *(uint *)(iVar13 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      }
    }
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x61;
    uStack_30._3_1_ = 0x2e;
    uStack_26 = 0;
    cStack_25 = '\n';
    uStack_2c = (undefined2)uRam001482fc;
    uStack_2a = (undefined1)((uint)uRam001482fc >> 0x10);
    uStack_29 = (undefined1)((uint)uRam001482fc >> 0x18);
    uStack_28 = (undefined1)uRam00148300;
    uStack_27 = (undefined1)((ushort)uRam00148300 >> 8);
    uVar15 = unnamed_function_10543(iVar22,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de1f4 = CONCAT44(uVar15,(undefined4)uRam001de1f4);
    puVar14 = (undefined4 *)export::_Znwm(0x20);
    *puVar14 = 0x2e616363;
    *(undefined1 *)(puVar14 + 4) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam0013622b;
    puVar14[3] = uRam00136233;
    uStack_2c = 0x10;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x20;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    iVar22 = unnamed_function_10543(iVar22,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    iRam001de1fc = iVar22;
    if (iVar22 != 0) {
      if (*(char *)(iVar22 + 0x367) < '\0') {
        *(undefined4 *)(iVar22 + 0x360) = 7;
        puVar14 = *(undefined4 **)(iVar22 + 0x35c);
      }
      else {
        *(undefined1 *)(iVar22 + 0x367) = 7;
        puVar14 = (undefined4 *)(iVar22 + 0x35c);
      }
      *(undefined1 *)((int)puVar14 + 7) = 0;
      *(uint *)((int)puVar14 + 3) = CONCAT31(uRam0013a501,uRam0013a4fd._3_1_);
      *puVar14 = uRam0013a4fd;
    }
    iVar22 = uRam001de1f4._4_4_;
    if (uRam001de1f4._4_4_ != 0) {
      *(undefined1 *)(uRam001de1f4._4_4_ + 0x2aa) = 1;
      *(undefined1 *)(iVar22 + 0x2a8) = 1;
      *(undefined1 *)(iVar22 + 0x100) = 1;
      puVar14 = (undefined4 *)export::_Znwm(4);
      *puVar14 = 0x1cd20c;
      piVar28 = *(int **)(iVar22 + 800);
      *(undefined4 **)(iVar22 + 800) = puVar14;
      if (piVar28 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 4) * 4))(piVar28);
      }
    }
  }
  iStack_48 = 0x1cd230;
  uStack_4c = 0x2c1f;
  uRam001de378 = unnamed_function_9293(auStack_54);
  if (*(uint *)(iStack_48 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_48 + 4) * 4))(auStack_54[0]);
  }
  if (param1_00 == 0) {
    uRam001de218 = 0;
    uRam001de200._0_4_ = 0;
    uRam001de200._4_4_ = 0;
    uRam001de220 = 0;
    uVar15 = 0;
    uRam001de218._0_4_ = 0;
  }
  else {
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x6f;
    uStack_30._3_1_ = 0x2e;
    cStack_25 = '\a';
    uStack_29 = 0;
    uStack_2c = uRam0012e7fa;
    uStack_2a = uRam0012e7fc;
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de200 = CONCAT44(uRam001de200._4_4_,uVar15);
    uStack_28 = 0;
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x6f;
    uStack_30._3_1_ = 0x2e;
    uStack_2c = 0x6947;
    uStack_2a = 0x72;
    uStack_29 = 0x6c;
    cStack_25 = '\b';
    iVar22 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    iVar29 = (int)uRam001de200;
    uRam001de200._4_4_ = iVar22;
    if ((int)uRam001de200 != 0) {
      *(undefined4 *)((int)uRam001de200 + 0x318) = 0x2c20;
      uVar15 = *(undefined4 *)(iVar29 + 0x310);
      *(undefined4 *)(iVar29 + 0x310) = 1;
      iVar13 = *(int *)(iVar29 + 0x31c);
      *(undefined4 *)(iVar29 + 0x31c) = 0x1cd240;
      uVar20 = *(uint *)(iVar13 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
        iVar22 = uRam001de200._4_4_;
      }
    }
    if (iVar22 != 0) {
      *(undefined4 *)(iVar22 + 0x318) = 0x2c20;
      uVar15 = *(undefined4 *)(iVar22 + 0x310);
      *(undefined4 *)(iVar22 + 0x310) = 2;
      iVar29 = *(int *)(iVar22 + 0x31c);
      *(undefined4 *)(iVar22 + 0x31c) = 0x1cd240;
      uVar20 = *(uint *)(iVar29 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      }
    }
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xe) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam00139655;
    *(undefined2 *)(puVar14 + 3) = uRam0013965d;
    uStack_2c = 0xe;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de218 = CONCAT44(uRam001de218._4_4_,uVar15);
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar16 + 0xc) = 0;
    *(undefined4 *)(puVar16 + 1) = 0x70557468;
    *puVar16 = 0x676965482e6f6363;
    uStack_2c = 0xc;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de218 = CONCAT44(uVar15,(undefined4)uRam001de218);
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xd) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam00139675;
    *(undefined1 *)(puVar14 + 3) = uRam0013967d;
    uStack_2c = 0xd;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de220 = uVar15;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xb) = 0;
    puVar14[1] = uRam001390cf;
    *(uint *)((int)puVar14 + 7) = CONCAT31(uRam001390d3,uRam001390cf._3_1_);
    uStack_2c = 0xb;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
  }
  uRam001de224 = uVar15;
  unnamed_function_10592((undefined4)uRam001de218,0x132d10,0xffffffff,0);
  unnamed_function_10592(uRam001de218._4_4_,0x132d10,1,0);
  unnamed_function_10592(uRam001de220,0x146503,0xffffffff,0);
  unnamed_function_10592(uRam001de224,0x146503,1,0);
  if (param1_00 == 0) {
    uRam001de230 = 0;
    auRam001de208 = ZEXT816(0);
    uRam001de238 = 0;
    uVar15 = 0;
    uRam001de230._0_4_ = 0;
  }
  else {
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xe) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam00130784;
    *(undefined2 *)(puVar14 + 3) = uRam0013078c;
    uStack_2c = 0xe;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    iVar22 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de208._0_4_ = iVar22;
    if ((iVar22 != 0) && (*(int *)(iVar22 + 0x430) != 0)) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uStack_10;
      _auStack_18 = auVar6 << 0x40;
      uStack_28 = 0;
      uStack_27 = 0;
      uStack_26 = 0;
      cStack_25 = '\0';
      uStack_24 = 0;
      piStack_20 = (int *)0x0;
      piStack_1c = (int *)0x0;
      uStack_30._0_1_ = 5;
      puVar14 = (undefined4 *)export::_Znwm(0x18);
      puVar14[5] = 0;
      *puVar14 = 0x174360;
      *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
      uStack_58 = 10;
      uStack_5c = 0x1374a4;
      uStack_80 = 0;
      uStack_88 = 3;
      uStack_10._0_4_ = puVar14 + 3;
      uStack_10._4_4_ = puVar14;
      puVar14 = (undefined4 *)export::_Znwm(0x18);
      *puVar14 = 0x174328;
      *(undefined8 *)(puVar14 + 1) = 0;
      puVar16 = (undefined8 *)export::_Znwm(0x10);
      *(undefined8 *)(puVar14 + 4) = 0x800000100000000f;
      puVar14[3] = puVar16;
      *(undefined1 *)((int)puVar16 + 0xf) = 0;
      *(ulonglong *)((int)puVar16 + 7) = CONCAT71(uRam0016c352,uRam0016c351);
      *puVar16 = CONCAT17(uRam0016c351,uRam0016c34a);
      puStack_78 = puVar14 + 3;
      auStack_70 = ZEXT816(0);
      auStack_438 = ZEXT816(0);
      uStack_428 = CONCAT44(uStack_58,uStack_5c);
      auStack_450._1_7_ = uStack_87;
      auStack_450[0] = uStack_88;
      auStack_450._8_8_ = uStack_80;
      uStack_440 = CONCAT44(puVar14,puStack_78);
      puStack_74 = puVar14;
      unnamed_function_7016(&uStack_30,&uStack_428,auStack_450);
      uStack_8c = 0xb;
      uStack_90 = 0x132da6;
      uStack_b8 = 2;
      uStack_b0 = 0x4018000000000000;
      uStack_a8 = 0;
      auStack_a0 = ZEXT816(0);
      uStack_478 = 0x4018000000000000;
      uStack_470 = 0;
      auStack_468 = ZEXT816(0);
      uStack_458 = 0xb00132da6;
      uStack_480 = CONCAT71(uStack_b7,2);
      unnamed_function_7016(&uStack_30,&uStack_458,&uStack_480);
      uStack_bc = 5;
      uStack_c0 = 0x148030;
      uStack_e0 = 0;
      uStack_e8 = 3;
      puVar14 = (undefined4 *)export::_Znwm(0x18);
      *puVar14 = 0x174328;
      *(undefined8 *)(puVar14 + 1) = 0;
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)(puVar14 + 4) = 0x8000002000000016;
      puVar14[3] = pauVar19;
      pauVar19[1][6] = 0;
      *(ulonglong *)(*pauVar19 + 0xe) = CONCAT62(uRam0013e8df,uRam0013e8dd);
      auVar2._14_2_ = uRam0013e8dd;
      auVar2._0_14_ = auRam0013e8cf;
      *pauVar19 = auVar2;
      puStack_d8 = puVar14 + 3;
      auStack_d0 = ZEXT816(0);
      auStack_498 = ZEXT816(0);
      uStack_488 = CONCAT44(uStack_bc,uStack_c0);
      auStack_4b0._1_7_ = uStack_e7;
      auStack_4b0[0] = uStack_e8;
      auStack_4b0._8_8_ = uStack_e0;
      uStack_4a0 = CONCAT44(puVar14,puStack_d8);
      puStack_d4 = puVar14;
      unnamed_function_7016(&uStack_30,&uStack_488,auStack_4b0);
      uStack_ec = 10;
      uStack_f0 = 0x137a03;
      uStack_110 = 0;
      uStack_118 = 3;
      puVar14 = (undefined4 *)export::_Znwm(0x18);
      *puVar14 = 0x174328;
      *(undefined8 *)(puVar14 + 1) = 0;
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)(puVar14 + 4) = 0x8000002000000016;
      puVar14[3] = pauVar19;
      pauVar19[1][6] = 0;
      *(ulonglong *)(*pauVar19 + 0xe) = CONCAT62(uRam0013edbe,uRam0013edbc);
      auVar3._14_2_ = uRam0013edbc;
      auVar3._0_14_ = auRam0013edae;
      *pauVar19 = auVar3;
      puStack_108 = puVar14 + 3;
      auStack_100 = ZEXT816(0);
      auStack_4c8 = ZEXT816(0);
      uStack_4b8 = CONCAT44(uStack_ec,uStack_f0);
      auStack_4e0._1_7_ = uStack_117;
      auStack_4e0[0] = uStack_118;
      auStack_4e0._8_8_ = uStack_110;
      uStack_4d0 = CONCAT44(puVar14,puStack_108);
      puStack_104 = puVar14;
      unnamed_function_7016(&uStack_30,&uStack_4b8,auStack_4e0);
      uStack_11c = 10;
      uStack_120 = 0x13d431;
      uStack_148 = 2;
      uStack_140 = 0x4026000000000000;
      uStack_138 = 0;
      auStack_130 = ZEXT816(0);
      uStack_508 = 0x4026000000000000;
      uStack_500 = 0;
      auStack_4f8 = ZEXT816(0);
      uStack_4e8 = 0xa0013d431;
      uStack_510 = CONCAT71(uStack_147,2);
      unnamed_function_7016(&uStack_30,&uStack_4e8,&uStack_510);
      uStack_14c = 0xb;
      uStack_150 = 0x132de1;
      uStack_178 = 2;
      uStack_170 = 0x4032000000000000;
      uStack_168 = 0;
      auStack_160 = ZEXT816(0);
      uStack_538 = 0x4032000000000000;
      uStack_530 = 0;
      auStack_528 = ZEXT816(0);
      uStack_518 = 0xb00132de1;
      uStack_540 = CONCAT71(uStack_177,2);
      unnamed_function_7016(&uStack_30,&uStack_518,&uStack_540);
      piStack_188 = (int *)0x0;
      piStack_184 = (int *)0x0;
      piStack_180 = (int *)0x0;
      piStack_17c = (int *)0x0;
      uStack_198 = 0;
      uStack_194 = 0;
      uStack_190 = 0;
      piStack_18c = (int *)0x0;
      ppppuStack_1a0 = (ulonglong ****)CONCAT31(ppppuStack_1a0._1_3_,4);
      piStack_184 = (int *)export::_Znwm(0x18);
      piStack_184[5] = 0;
      *piStack_184 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_184 + 1) = ZEXT816(0);
      uStack_1c8 = 2;
      uStack_1b8 = 0;
      auStack_1b0 = ZEXT816(0);
      dVar34 = *(double *)(iVar22 + 0x28);
      dVar35 = *(double *)(iVar22 + 0x20);
      dVar36 = *(double *)(iVar22 + 0x30);
      uStack_558 = 0;
      auStack_550 = ZEXT816(0);
      piStack_188 = piStack_184 + 3;
      uStack_568 = CONCAT71(uStack_1c7,2);
      dStack_560 = *(double *)(iVar22 + 0x18) + 5.0;
      dStack_1c0 = dStack_560;
      unnamed_function_7013(&ppppuStack_1a0,&uStack_568);
      dStack_588 = dVar35 + FLOOR((dVar36 + -14.0) * 0.5);
      uStack_590 = CONCAT71(uStack_1c7,uStack_1c8);
      uStack_580 = uStack_1b8;
      auStack_578 = auStack_1b0;
      dStack_1c0 = dStack_588;
      unnamed_function_7013(&ppppuStack_1a0,&uStack_590);
      dStack_5b0 = dVar34 + -10.0;
      uStack_5b8 = CONCAT71(uStack_1c7,uStack_1c8);
      uStack_5a8 = uStack_1b8;
      auStack_5a0 = auStack_1b0;
      dStack_1c0 = dStack_5b0;
      unnamed_function_7013(&ppppuStack_1a0,&uStack_5b8);
      dStack_1c0 = 14.0;
      uStack_5d8 = 0x402c000000000000;
      uStack_5e0 = CONCAT71(uStack_1c7,uStack_1c8);
      uStack_5d0 = uStack_1b8;
      auStack_5c8 = auStack_1b0;
      unnamed_function_7013(&ppppuStack_1a0,&uStack_5e0);
      uStack_1d8 = 0;
      _auStack_1e8 = ZEXT816(0);
      uStack_1f0 = CONCAT71(uStack_1f0._1_7_,5);
      piStack_1cc = (int *)export::_Znwm(0x18);
      piStack_1cc[5] = 0;
      *piStack_1cc = 0x174360;
      *(undefined1 (*) [16])(piStack_1cc + 1) = ZEXT816(0);
      uStack_1f4 = 2;
      uStack_1f8 = 0x146670;
      uStack_218 = 0;
      uStack_220 = 3;
      piStack_1d0 = piStack_1cc + 3;
      puVar14 = (undefined4 *)export::_Znwm(0x18);
      *puVar14 = 0x174328;
      *(undefined8 *)(puVar14 + 1) = 0;
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)(puVar14 + 4) = 0x8000002000000010;
      puVar14[3] = pauVar19;
      pauVar19[1][0] = 0;
      *pauVar19 = auRam00138014;
      puStack_210 = puVar14 + 3;
      auStack_208 = ZEXT816(0);
      auStack_5f8 = ZEXT816(0);
      uStack_5e8 = CONCAT44(uStack_1f4,uStack_1f8);
      auStack_610._1_7_ = uStack_21f;
      auStack_610[0] = uStack_220;
      auStack_610._8_8_ = uStack_218;
      uStack_600 = CONCAT44(puVar14,puStack_210);
      puStack_20c = puVar14;
      unnamed_function_7016(&uStack_1f0,&uStack_5e8,auStack_610);
      uStack_224 = 4;
      uStack_228 = 0x1460d2;
      uStack_248 = 0;
      uStack_250 = 3;
      puStack_23c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_23c + 0x17) = 6;
      *puStack_23c = 0x174328;
      *(undefined8 *)(puStack_23c + 1) = 0;
      *(undefined1 *)((int)puStack_23c + 0x12) = 0;
      *(undefined2 *)(puStack_23c + 4) = uRam00138004;
      puStack_23c[3] = uRam00138000;
      puStack_240 = puStack_23c + 3;
      auStack_238 = ZEXT816(0);
      auStack_628 = ZEXT816(0);
      uStack_618 = CONCAT44(uStack_224,uStack_228);
      auStack_640._1_7_ = uStack_24f;
      auStack_640[0] = uStack_250;
      auStack_640._8_8_ = uStack_248;
      uStack_630 = CONCAT44(puStack_23c,puStack_240);
      unnamed_function_7016(&uStack_1f0,&uStack_618,auStack_640);
      uStack_254 = 4;
      uStack_258 = 0x13393e;
      uStack_670 = CONCAT44(uStack_19c,ppppuStack_1a0);
      auVar4._8_4_ = uStack_198;
      auVar4._0_8_ = uStack_670;
      auVar4._12_4_ = uStack_194;
      uStack_278 = auVar4._8_8_;
      uStack_270 = uStack_190;
      piStack_26c = piStack_18c;
      if (piStack_18c != (int *)0x0) {
        piStack_18c[1] = piStack_18c[1] + 1;
      }
      piStack_268 = piStack_188;
      piStack_264 = piStack_184;
      if (piStack_184 != (int *)0x0) {
        piStack_184[1] = piStack_184[1] + 1;
      }
      piStack_260 = piStack_180;
      piStack_25c = piStack_17c;
      if (piStack_17c != (int *)0x0) {
        piStack_17c[1] = piStack_17c[1] + 1;
      }
      uStack_648 = 0x40013393e;
      auStack_668._8_4_ = uStack_190;
      auStack_668._0_8_ = uStack_278;
      auStack_668._12_4_ = piStack_18c;
      auStack_658._4_4_ = piStack_184;
      auStack_658._0_4_ = piStack_188;
      auStack_658._8_4_ = piStack_180;
      auStack_658._12_4_ = piStack_17c;
      uStack_280 = uStack_670;
      unnamed_function_7016(&uStack_1f0,&uStack_648,&uStack_670);
      uStack_284 = 5;
      uStack_288 = 0x14147f;
      uStack_2b0 = 2;
      uStack_2a8 = 0x4049000000000000;
      uStack_2a0 = 0;
      auStack_298 = ZEXT816(0);
      uStack_698 = 0x4049000000000000;
      uStack_690 = 0;
      auStack_688 = ZEXT816(0);
      uStack_678 = 0x50014147f;
      uStack_6a0 = CONCAT71(uStack_2af,2);
      unnamed_function_7016(&uStack_1f0,&uStack_678,&uStack_6a0);
      uStack_2b4 = 3;
      uStack_2b8 = 0x13a2b4;
      uStack_2e0 = 2;
      auStack_2d8 = ZEXT816(0);
      auStack_2c8 = ZEXT816(0);
      auStack_6c8 = ZEXT816(0);
      auStack_6b8 = ZEXT816(0);
      uStack_6a8 = 0x30013a2b4;
      uStack_6d0 = CONCAT71(uStack_2df,2);
      unnamed_function_7016(&uStack_1f0,&uStack_6a8,&uStack_6d0);
      uStack_2e4 = 3;
      uStack_2e8 = 0x12f601;
      uStack_310 = 2;
      uStack_308 = 0x4059000000000000;
      uStack_300 = 0;
      auStack_2f8 = ZEXT816(0);
      uStack_6f8 = 0x4059000000000000;
      uStack_6f0 = 0;
      auStack_6e8 = ZEXT816(0);
      uStack_6d8 = 0x30012f601;
      uStack_700 = CONCAT71(uStack_30f,2);
      unnamed_function_7016(&uStack_1f0,&uStack_6d8,&uStack_700);
      uStack_314 = 2;
      uStack_318 = 0x140ba4;
      uStack_730 = CONCAT17(uStack_29,
                            CONCAT16(uStack_2a,
                                     CONCAT24(uStack_2c,
                                              CONCAT13(uStack_30._3_1_,
                                                       CONCAT12(uStack_30._2_1_,
                                                                CONCAT11(uStack_30._1_1_,
                                                                         (undefined1)uStack_30))))))
      ;
      auVar5[8] = uStack_28;
      auVar5._0_8_ = uStack_730;
      auVar5[9] = uStack_27;
      auVar5[10] = uStack_26;
      auVar5[0xb] = cStack_25;
      auVar5._12_4_ = uStack_24;
      uStack_338 = auVar5._8_8_;
      piStack_330 = piStack_20;
      piStack_32c = piStack_1c;
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_328 = auStack_18._0_4_;
      iStack_324 = auStack_18._4_4_;
      if (auStack_18._4_4_ != 0) {
        *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
      }
      uStack_320 = (undefined4)uStack_10;
      iStack_31c = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      uStack_708 = 0x200140ba4;
      auStack_728._8_4_ = piStack_20;
      auStack_728._0_8_ = uStack_338;
      auStack_728._12_4_ = piStack_1c;
      auStack_718 = _auStack_18;
      uStack_340 = uStack_730;
      unnamed_function_7016(&uStack_1f0,&uStack_708,&uStack_730);
      *(undefined1 *)(auRam001de208._0_4_ + 0x90) = 0;
      iVar22 = unnamed_function_8586(&uStack_1f0);
      if (iVar22 != 0) {
        iRam001de228 = unnamed_function_10542(*(undefined4 *)(auRam001de208._0_4_ + 0x430),iVar22);
      }
      iVar22 = iRam001de228;
      if (iRam001de228 != 0) {
        *(undefined4 *)(iRam001de228 + 0x318) = 0x2c21;
        iVar29 = *(int *)(iVar22 + 0x31c);
        *(undefined4 *)(iVar22 + 0x31c) = 0x1cd260;
        uVar20 = *(uint *)(iVar29 + 4);
        if (uVar20 != 0) {
          (**(code **)((ulonglong)uVar20 * 4))(*(undefined4 *)(iVar22 + 0x310));
        }
      }
      piVar28 = piStack_1cc;
      if ((piStack_1cc != (int *)0x0) &&
         (iVar22 = piStack_1cc[1], piStack_1cc[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
        iVar22 = piVar28[2];
        if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = uStack_1d8._4_4_;
      if ((uStack_1d8._4_4_ != (int *)0x0) &&
         (iVar22 = uStack_1d8._4_4_[1], uStack_1d8._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1d8._4_4_ + 8) * 4))(uStack_1d8._4_4_);
        iVar22 = piVar28[2];
        if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = piStack_1dc;
      if ((piStack_1dc != (int *)0x0) &&
         (iVar22 = piStack_1dc[1], piStack_1dc[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
        iVar22 = piVar28[2];
        if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar22 = piStack_17c[1], piStack_17c[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
        iVar22 = piVar28[2];
        if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = piStack_184;
      if ((piStack_184 != (int *)0x0) &&
         (iVar22 = piStack_184[1], piStack_184[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
        iVar22 = piVar28[2];
        if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar22 = piStack_18c[1], piStack_18c[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar22 = piVar28[2];
        if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar22 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar22 = piVar28[2];
        if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      uVar15 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar22 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar22 + -1,
         iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar22 = *(int *)(uVar15 + 8);
        if ((iVar22 == 0) || (*(int *)(uVar15 + 8) = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
        }
      }
      piVar28 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar22 = piStack_1c[1], piStack_1c[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar22 = piVar28[2];
        if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
    }
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xd) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam00130867;
    *(undefined1 *)(puVar14 + 3) = uRam0013086f;
    uStack_2c = 0xd;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de208._4_4_ = uVar15;
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar16 + 0xc) = 0;
    *(undefined4 *)(puVar16 + 1) = 0x74786554;
    *puVar16 = 0x726961482e6f6363;
    uStack_2c = 0xc;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de208._8_4_ = uVar15;
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar16 + 0xc) = 0;
    *(undefined4 *)(puVar16 + 1) = 0x74786554;
    *puVar16 = 0x656361462e6f6363;
    uStack_2c = 0xc;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de208._12_4_ = uVar15;
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar16 + 0xc) = 0;
    *(undefined4 *)(puVar16 + 1) = 0x76657250;
    *puVar16 = 0x726961482e6f6363;
    uStack_2c = 0xc;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de230 = CONCAT44(uRam001de230._4_4_,uVar15);
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar16 + 0xc) = 0;
    *(undefined4 *)(puVar16 + 1) = 0x7478654e;
    *puVar16 = 0x726961482e6f6363;
    uStack_2c = 0xc;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de230 = CONCAT44(uVar15,(undefined4)uRam001de230);
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar16 + 0xc) = 0;
    *(undefined4 *)(puVar16 + 1) = 0x76657250;
    *puVar16 = 0x656361462e6f6363;
    uStack_2c = 0xc;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de238 = uVar15;
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar16 + 0xc) = 0;
    *(undefined4 *)(puVar16 + 1) = 0x7478654e;
    *puVar16 = 0x656361462e6f6363;
    uStack_2c = 0xc;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
  }
  iVar22 = 0;
  uRam001de23c = uVar15;
  unnamed_function_10592((undefined4)uRam001de230,0x12f8c9,0xffffffff,0x137723);
  unnamed_function_10592(uRam001de230._4_4_,0x12f8c9,1,0x137723);
  unnamed_function_10592(uRam001de238,0x12f8c9,0xffffffff,0x145b43);
  unnamed_function_10592(uRam001de23c,0x12f8c9,1,0x145b43);
  if (param1_00 == 0) {
    uRam001de250 = 0;
    auRam001de240 = ZEXT816(0);
    uRam001de258 = 0;
  }
  else {
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xe) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam0013d8c0;
    *(undefined2 *)(puVar14 + 3) = uRam0013d8c8;
    uStack_2c = 0xe;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de240._0_4_ = uVar15;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xe) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam0013d8b5;
    *(undefined2 *)(puVar14 + 3) = uRam0013d8bd;
    uStack_2c = 0xe;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de240._4_4_ = uVar15;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xf) = 0;
    *(ulonglong *)(puVar14 + 1) = CONCAT17((undefined1)uRam00166719,uRam00166712);
    *(undefined4 *)((int)puVar14 + 0xb) = uRam00166719;
    uStack_2c = 0xf;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de240._8_4_ = uVar15;
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined2 *)((int)puVar16 + 0xc) = 0x68;
    *(undefined4 *)(puVar16 + 1) = 0x63746177;
    *puVar16 = 0x536579452e6f6363;
    uStack_2c = 0xd;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de240._12_4_ = uVar15;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xe) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam0016671e;
    *(undefined2 *)(puVar14 + 3) = uRam00166726;
    uStack_2c = 0xe;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de250 = CONCAT44(uRam001de250._4_4_,uVar15);
    puVar16 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar16 + 0xc) = 0;
    *(undefined4 *)(puVar16 + 1) = 0x73756c50;
    *puVar16 = 0x726961482e6f6363;
    uStack_2c = 0xc;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar16,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de250 = CONCAT44(uVar15,(int)uRam001de250);
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xb) = 0;
    puVar14[1] = uRam00134102;
    *(uint *)((int)puVar14 + 7) = CONCAT31(uRam00134106,uRam00134102._3_1_);
    uStack_2c = 0xb;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de258 = uVar15;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xd) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam00131cc6;
    *(undefined1 *)(puVar14 + 3) = uRam00131cce;
    uStack_2c = 0xd;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    iVar22 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
  }
  uStack_24 = 0x165e66;
  uStack_28 = 0xf9;
  uStack_27 = 0x40;
  uStack_26 = 0x13;
  cStack_25 = '\0';
  uStack_2c = 0xc674;
  uStack_2a = 0x13;
  uStack_29 = 0;
  uStack_30._0_1_ = 0x12;
  uStack_30._1_1_ = 0x67;
  uStack_30._2_1_ = 0x16;
  uStack_30._3_1_ = 0;
  iVar29 = 0;
  iRam001de25c = iVar22;
  do {
    uVar15 = *(undefined4 *)((int)&uStack_30 + iVar29);
    uVar20 = unnamed_function_14745(uVar15);
    if (0x7fffffee < uVar20) goto code_r0x80aef990;
    if (uVar20 < 0xb) {
      auStack_1e8[3] = (char)uVar20;
      puVar16 = &uStack_1f0;
    }
    else {
      puVar16 = (undefined8 *)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
      auStack_1e8._0_4_ = (uVar20 & 0x7ffffff0) + 0x80000010;
      uStack_1f0 = CONCAT44(uVar20,puVar16);
    }
    if (uVar20 != 0) {
      memory_copy(0,0,uVar20,uVar15,puVar16);
    }
    iVar22 = 0;
    *(undefined1 *)((int)puVar16 + uVar20) = 0;
    if (param1_00 != 0) {
      iVar13 = (int)auStack_1e8[3];
      iVar22 = uStack_1f0._4_4_;
      if (-1 < iVar13) {
        iVar22 = iVar13;
      }
      uVar20 = iVar22 + 4;
      if (0x7fffffee < uVar20) goto code_r0x80aef990;
      puVar16 = (undefined8 *)(ulonglong ****)uStack_1f0;
      if (uVar20 < 0xb) {
        uStack_198 = CONCAT13((char)uVar20,(undefined3)uStack_198);
        pppppuVar25 = &ppppuStack_1a0;
      }
      else {
        pppppuVar25 = (ulonglong *****)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
        uStack_198 = (uVar20 & 0x7ffffff0) + 0x80000010;
        ppppuStack_1a0 = (ulonglong ****)pppppuVar25;
        uStack_19c = uVar20;
      }
      *pppppuVar25 = (ulonglong ****)0x2e6f6363;
      if (iVar22 != 0) {
        if (-1 < iVar13) {
          puVar16 = &uStack_1f0;
        }
        memory_copy(0,0,iVar22,puVar16,pppppuVar25 + 1);
      }
      *(undefined1 *)((int)(pppppuVar25 + 1) + iVar22) = 0;
      iVar22 = unnamed_function_10543(param1_00,&ppppuStack_1a0);
      if ((int)uStack_198 < 0) {
        unnamed_function_14769(ppppuStack_1a0);
      }
    }
    if (auStack_1e8[3] < '\0') {
      unnamed_function_14769((ulonglong ****)uStack_1f0);
    }
    if ((iVar22 != 0) && (*(char *)(iVar22 + 0x90) != '\0')) {
      *(undefined1 *)(iVar22 + 0x90) = 0;
      uRam001f2fd8 = 0;
    }
    iVar29 = iVar29 + 4;
  } while (iVar29 != 0x10);
  if (iRam001de25c != 0) {
    *(undefined1 *)(iRam001de25c + 0x100) = 1;
  }
  iVar11 = (int)uRam001de250;
  iVar18 = auRam001de240._12_4_;
  iVar13 = auRam001de240._8_4_;
  iVar29 = auRam001de240._4_4_;
  iVar22 = auRam001de240._0_4_;
  if (auRam001de240._0_4_ != 0) {
    *(undefined1 *)(auRam001de240._0_4_ + 0x2a8) = 1;
    if (*(char *)(iVar22 + 699) < '\0') {
      *(undefined4 *)(iVar22 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar22 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar22 + 699) = 7;
      puVar14 = (undefined4 *)(iVar22 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
  }
  if (iVar29 != 0) {
    *(undefined1 *)(iVar29 + 0x2a8) = 1;
    if (*(char *)(iVar29 + 699) < '\0') {
      *(undefined4 *)(iVar29 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar29 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar29 + 699) = 7;
      puVar14 = (undefined4 *)(iVar29 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
  }
  if (iVar13 != 0) {
    *(undefined1 *)(iVar13 + 0x2a8) = 1;
    if (*(char *)(iVar13 + 699) < '\0') {
      *(undefined4 *)(iVar13 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar13 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar13 + 699) = 7;
      puVar14 = (undefined4 *)(iVar13 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
  }
  if (iVar18 != 0) {
    *(undefined1 *)(iVar18 + 0x2a8) = 1;
    if (*(char *)(iVar18 + 699) < '\0') {
      *(undefined4 *)(iVar18 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar18 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar18 + 699) = 7;
      puVar14 = (undefined4 *)(iVar18 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
  }
  if (iVar11 != 0) {
    *(undefined1 *)(iVar11 + 0x2a8) = 1;
    if (*(char *)(iVar11 + 699) < '\0') {
      *(undefined4 *)(iVar11 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar11 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar11 + 699) = 7;
      puVar14 = (undefined4 *)(iVar11 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
  }
  iVar22 = auRam001de240._4_4_;
  if (auRam001de240._4_4_ != 0) {
    *(undefined1 *)(auRam001de240._4_4_ + 0x2a8) = 1;
    if (*(char *)(iVar22 + 699) < '\0') {
      *(undefined4 *)(iVar22 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar22 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar22 + 699) = 7;
      puVar14 = (undefined4 *)(iVar22 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
    iVar29 = export::_Znwm(0x10);
    *(undefined4 *)(iVar29 + 0xc) = 0x1cd280;
    *(undefined4 *)(iVar29 + 8) = 0x2c22;
    *(undefined4 *)(iVar22 + 0x318) = 0x2c23;
    uVar15 = *(undefined4 *)(iVar22 + 0x310);
    *(int *)(iVar22 + 0x310) = iVar29;
    iVar29 = *(int *)(iVar22 + 0x31c);
    *(undefined4 *)(iVar22 + 0x31c) = 0x1cd270;
    uVar20 = *(uint *)(iVar29 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar15);
    }
  }
  iVar22 = auRam001de240._8_4_;
  if (auRam001de240._8_4_ != 0) {
    *(undefined1 *)(auRam001de240._8_4_ + 0x2a8) = 1;
    if (*(char *)(iVar22 + 699) < '\0') {
      *(undefined4 *)(iVar22 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar22 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar22 + 699) = 7;
      puVar14 = (undefined4 *)(iVar22 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
    iVar29 = export::_Znwm(0x10);
    *(undefined4 *)(iVar29 + 0xc) = 0x1cd290;
    *(undefined4 *)(iVar29 + 8) = 0x2c24;
    *(undefined4 *)(iVar22 + 0x318) = 0x2c23;
    uVar15 = *(undefined4 *)(iVar22 + 0x310);
    *(int *)(iVar22 + 0x310) = iVar29;
    iVar29 = *(int *)(iVar22 + 0x31c);
    *(undefined4 *)(iVar22 + 0x31c) = 0x1cd270;
    uVar20 = *(uint *)(iVar29 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar15);
    }
  }
  iVar22 = auRam001de240._12_4_;
  if (auRam001de240._12_4_ != 0) {
    *(undefined1 *)(auRam001de240._12_4_ + 0x2a8) = 1;
    if (*(char *)(iVar22 + 699) < '\0') {
      *(undefined4 *)(iVar22 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar22 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar22 + 699) = 7;
      puVar14 = (undefined4 *)(iVar22 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
    iVar29 = export::_Znwm(0x10);
    *(undefined4 *)(iVar29 + 0xc) = 0x1cd2a0;
    *(undefined4 *)(iVar29 + 8) = 0x2c25;
    *(undefined4 *)(iVar22 + 0x318) = 0x2c23;
    uVar15 = *(undefined4 *)(iVar22 + 0x310);
    *(int *)(iVar22 + 0x310) = iVar29;
    iVar29 = *(int *)(iVar22 + 0x31c);
    *(undefined4 *)(iVar22 + 0x31c) = 0x1cd270;
    uVar20 = *(uint *)(iVar29 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar15);
    }
  }
  iVar22 = (int)uRam001de250;
  if ((int)uRam001de250 != 0) {
    *(undefined1 *)((int)uRam001de250 + 0x2a8) = 1;
    if (*(char *)(iVar22 + 699) < '\0') {
      *(undefined4 *)(iVar22 + 0x2b4) = 7;
      puVar14 = *(undefined4 **)(iVar22 + 0x2b0);
    }
    else {
      *(undefined1 *)(iVar22 + 699) = 7;
      puVar14 = (undefined4 *)(iVar22 + 0x2b0);
    }
    *(undefined1 *)((int)puVar14 + 7) = 0;
    *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar14 = uRam00137b79;
    iVar29 = export::_Znwm(0x10);
    *(undefined4 *)(iVar29 + 0xc) = 0x1cd2b0;
    *(undefined4 *)(iVar29 + 8) = 0x2c26;
    *(undefined4 *)(iVar22 + 0x318) = 0x2c23;
    uVar15 = *(undefined4 *)(iVar22 + 0x310);
    *(int *)(iVar22 + 0x310) = iVar29;
    iVar29 = *(int *)(iVar22 + 0x31c);
    *(undefined4 *)(iVar22 + 0x31c) = 0x1cd270;
    uVar20 = *(uint *)(iVar29 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar15);
    }
  }
  uStack_344 = 7;
  uStack_348 = 0x134502;
  uStack_738 = 0x700134502;
  uVar15 = unnamed_function_7014(param3,&uStack_738);
  uStack_34c = 7;
  uStack_350 = 0x134cb8;
  uStack_740 = 0x700134cb8;
  uVar21 = unnamed_function_7014(uVar15,&uStack_740);
  iVar22 = unnamed_function_7011(uVar21);
  if (iVar22 != 0) {
    uVar20 = 0;
    do {
      export::_ZNSt3__29to_stringEm(&uStack_1f0,uVar20);
      puVar16 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_1f0,0,0x167ee7,0xc);
      uVar38 = *puVar16;
      *puVar16 = 0;
      uStack_198 = *(uint *)(puVar16 + 1);
      *(undefined4 *)(puVar16 + 1) = 0;
      ppppuStack_1a0 = (ulonglong ****)uVar38;
      pppppuVar25 = (ulonglong *****)ppppuStack_1a0;
      uStack_19c = (uint)((ulonglong)uVar38 >> 0x20);
      pppuVar23 = (ulonglong ***)0x0;
      if (param1_00 != 0) {
        uStack_198._3_1_ = (char)(uStack_198 >> 0x18);
        uVar41 = (uint)uStack_198._3_1_;
        uVar26 = uStack_19c;
        if (-1 < (int)uVar41) {
          uVar26 = uVar41;
        }
        uVar32 = uVar26 + 4;
        if (0x7fffffee < uVar32) goto code_r0x80aef990;
        if (uVar32 < 0xb) {
          cStack_25 = (char)uVar32;
          puVar14 = &uStack_30;
        }
        else {
          puVar14 = (undefined4 *)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
          iVar22 = (uVar32 & 0x7ffffff0) + 0x80000010;
          uStack_28 = (undefined1)iVar22;
          uStack_27 = (undefined1)((uint)iVar22 >> 8);
          uStack_26 = (undefined1)((uint)iVar22 >> 0x10);
          cStack_25 = (char)((uint)iVar22 >> 0x18);
          uStack_2c = (undefined2)uVar32;
          uStack_2a = (undefined1)(uVar32 >> 0x10);
          uStack_29 = (undefined1)(uVar32 >> 0x18);
          uStack_30._0_1_ = SUB41(puVar14,0);
          uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
          uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
          uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
        }
        *puVar14 = 0x2e6f6363;
        if (uVar26 != 0) {
          if (-1 < (int)uVar41) {
            pppppuVar25 = &ppppuStack_1a0;
          }
          memory_copy(0,0,uVar26,pppppuVar25,puVar14 + 1);
        }
        *(undefined1 *)((int)(puVar14 + 1) + uVar26) = 0;
        pppuVar23 = (ulonglong ***)unnamed_function_10543(param1_00,&uStack_30);
        if (cStack_25 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_30._3_1_,
                              CONCAT12(uStack_30._2_1_,
                                       CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
        }
      }
      if ((int)uStack_198 < 0) {
        unnamed_function_14769(ppppuStack_1a0);
      }
      if (auStack_1e8[3] < '\0') {
        unnamed_function_14769((ulonglong ****)uStack_1f0);
      }
      uStack_390 = CONCAT44(uStack_390._4_4_,pppuVar23);
      ppppuStack_1a0 = (ulonglong ****)(iRam001de2d0 + iRam001de2d4 * 4);
      uStack_28 = 0xd0;
      uStack_27 = 0xe2;
      uStack_26 = 0x1d;
      cStack_25 = 0;
      uStack_2c = SUB42(&uStack_390,0);
      uStack_2a = (undefined1)((uint)&uStack_390 >> 0x10);
      uStack_29 = (undefined1)((uint)&uStack_390 >> 0x18);
      uStack_30._0_1_ = SUB41(&ppppuStack_1a0,0);
      uStack_30._1_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 8);
      uStack_30._2_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x10);
      uStack_30._3_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x18);
      if (iRam001de2d4 == iRam001de2d8) {
        unnamed_function_350(&uStack_30);
        ppppuVar37 = ppppuStack_1a0;
      }
      else {
        *ppppuStack_1a0 = pppuVar23;
        ppppuVar37 = ppppuStack_1a0 + 1;
      }
      iRam001de2d4 = (int)ppppuVar37 - iRam001de2d0 >> 2;
      uStack_354 = 7;
      uStack_358 = 0x134cb8;
      uStack_748 = 0x700134cb8;
      uVar21 = unnamed_function_7014(uVar15,&uStack_748);
      pcVar17 = (char *)unnamed_function_7012(uVar21,uVar20);
      uStack_1f0 = *(ulonglong *)(pcVar17 + 8);
      if (1 < (byte)(*pcVar17 - 1U)) {
        uStack_1f0 = 0;
      }
      ppppuStack_1a0 = (ulonglong ****)(iRam001de2f4 + iRam001de2f8 * 8);
      uStack_28 = 0xf4;
      uStack_27 = 0xe2;
      uStack_26 = 0x1d;
      cStack_25 = '\0';
      uStack_2c = SUB42(&uStack_1f0,0);
      uStack_2a = (undefined1)((uint)&uStack_1f0 >> 0x10);
      uStack_29 = (undefined1)((uint)&uStack_1f0 >> 0x18);
      uStack_30._0_1_ = SUB41(&ppppuStack_1a0,0);
      uStack_30._1_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 8);
      uStack_30._2_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x10);
      uStack_30._3_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x18);
      if (iRam001de2f8 == iRam001de2fc) {
        unnamed_function_566(&uStack_30);
        ppppuVar37 = ppppuStack_1a0;
      }
      else {
        *(ulonglong *)ppppuStack_1a0 = uStack_1f0;
        ppppuVar37 = ppppuStack_1a0 + 2;
      }
      iRam001de2f8 = (int)ppppuVar37 - iRam001de2f4 >> 3;
      uStack_35c = 7;
      uStack_360 = 0x1347f3;
      uStack_750 = 0x7001347f3;
      uVar21 = (ulonglong ***)uStack_390;
      uVar30 = unnamed_function_7014(uVar15,&uStack_750);
      pcVar17 = (char *)unnamed_function_7012(uVar30,uVar20);
      uStack_198 = uStack_198 & 0xffffff;
      ppppuStack_1a0 = (ulonglong ****)((uint)ppppuStack_1a0 & 0xffffff00);
      pppppuVar25 = *(ulonglong ******)(pcVar17 + 0x10);
      if (*pcVar17 != '\x03') {
        pppppuVar25 = &ppppuStack_1a0;
      }
      if (*(char *)((int)pppppuVar25 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,*pppppuVar25,pppppuVar25[1]);
      }
      else {
        ppppuVar37 = pppppuVar25[2];
        uStack_28 = SUB41(ppppuVar37,0);
        uStack_27 = (undefined1)((uint)ppppuVar37 >> 8);
        uStack_26 = (undefined1)((uint)ppppuVar37 >> 0x10);
        cStack_25 = (char)((uint)ppppuVar37 >> 0x18);
        uVar38 = *(undefined8 *)pppppuVar25;
        uStack_30._0_1_ = (undefined1)uVar38;
        uStack_30._1_1_ = (undefined1)((ulonglong)uVar38 >> 8);
        uStack_30._2_1_ = (undefined1)((ulonglong)uVar38 >> 0x10);
        uStack_30._3_1_ = (undefined1)((ulonglong)uVar38 >> 0x18);
        uStack_2c = (undefined2)((ulonglong)uVar38 >> 0x20);
        uStack_2a = (undefined1)((ulonglong)uVar38 >> 0x30);
        uStack_29 = (undefined1)((ulonglong)uVar38 >> 0x38);
      }
      in_register_20000024 = 0x3ff00000;
      unnamed_function_10598(uVar21,&uStack_30,1.0);
      if (cStack_25 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_30._3_1_,
                            CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)
                                    )));
      }
      uVar9 = uStack_1f0;
      iVar22 = (int)(ulonglong ***)uStack_390;
      param1_01 = (ulonglong *)export::_Znwm(8);
      *param1_01 = uVar9;
      if (iVar22 != 0) {
        *(undefined1 *)(iVar22 + 0x2a8) = 1;
        if (*(char *)(iVar22 + 699) < '\0') {
          *(undefined4 *)(iVar22 + 0x2b4) = 7;
          puVar14 = *(undefined4 **)(iVar22 + 0x2b0);
        }
        else {
          *(undefined1 *)(iVar22 + 699) = 7;
          puVar14 = (undefined4 *)(iVar22 + 0x2b0);
        }
        *(undefined1 *)((int)puVar14 + 7) = 0;
        *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
        *puVar14 = uRam00137b79;
        puVar24 = (ulonglong *)export::_Znwm(8);
        *puVar24 = *param1_01;
        puVar14 = (undefined4 *)export::_Znwm(0x10);
        puVar14[3] = 0x1cd2c0;
        puVar14[2] = 0x2c27;
        *puVar14 = puVar24;
        *(undefined4 *)(iVar22 + 0x318) = 0x2c23;
        uVar21 = *(undefined4 *)(iVar22 + 0x310);
        *(undefined4 **)(iVar22 + 0x310) = puVar14;
        iVar29 = *(int *)(iVar22 + 0x31c);
        *(undefined4 *)(iVar22 + 0x31c) = 0x1cd270;
        uVar26 = *(uint *)(iVar29 + 4);
        if (uVar26 != 0) {
          (**(code **)((ulonglong)uVar26 * 4))(uVar21);
        }
      }
      unnamed_function_14769(param1_01);
      uStack_34c = 7;
      uStack_350 = 0x134cb8;
      uStack_758 = 0x700134cb8;
      uVar21 = unnamed_function_7014(uVar15,&uStack_758);
      uVar26 = unnamed_function_7011(uVar21);
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar26);
  }
  uStack_364 = 4;
  uStack_368 = 0x137723;
  uStack_760 = 0x400137723;
  uVar21 = unnamed_function_7014(uVar15,&uStack_760);
  iVar22 = unnamed_function_7011(uVar21);
  if (iVar22 != 0) {
    uVar20 = 0;
    do {
      export::_ZNSt3__29to_stringEm(&uStack_1f0,uVar20);
      puVar16 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_1f0,0,0x167eda,0xc);
      uVar38 = *puVar16;
      *puVar16 = 0;
      uStack_198 = *(uint *)(puVar16 + 1);
      *(undefined4 *)(puVar16 + 1) = 0;
      ppppuStack_1a0 = (ulonglong ****)uVar38;
      pppppuVar25 = (ulonglong *****)ppppuStack_1a0;
      uStack_19c = (uint)((ulonglong)uVar38 >> 0x20);
      uVar21 = 0;
      if (param1_00 != 0) {
        uStack_198._3_1_ = (char)(uStack_198 >> 0x18);
        uVar41 = (uint)uStack_198._3_1_;
        uVar26 = uStack_19c;
        if (-1 < (int)uVar41) {
          uVar26 = uVar41;
        }
        uVar32 = uVar26 + 4;
        if (0x7fffffee < uVar32) goto code_r0x80aef990;
        if (uVar32 < 0xb) {
          cStack_25 = (char)uVar32;
          puVar14 = &uStack_30;
        }
        else {
          puVar14 = (undefined4 *)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
          iVar22 = (uVar32 & 0x7ffffff0) + 0x80000010;
          uStack_28 = (undefined1)iVar22;
          uStack_27 = (undefined1)((uint)iVar22 >> 8);
          uStack_26 = (undefined1)((uint)iVar22 >> 0x10);
          cStack_25 = (char)((uint)iVar22 >> 0x18);
          uStack_2c = (undefined2)uVar32;
          uStack_2a = (undefined1)(uVar32 >> 0x10);
          uStack_29 = (undefined1)(uVar32 >> 0x18);
          uStack_30._0_1_ = SUB41(puVar14,0);
          uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
          uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
          uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
        }
        *puVar14 = 0x2e6f6363;
        if (uVar26 != 0) {
          if (-1 < (int)uVar41) {
            pppppuVar25 = &ppppuStack_1a0;
          }
          memory_copy(0,0,uVar26,pppppuVar25,puVar14 + 1);
        }
        *(undefined1 *)((int)(puVar14 + 1) + uVar26) = 0;
        uVar21 = unnamed_function_10543(param1_00,&uStack_30);
        if (cStack_25 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_30._3_1_,
                              CONCAT12(uStack_30._2_1_,
                                       CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
        }
      }
      if ((int)uStack_198 < 0) {
        unnamed_function_14769(ppppuStack_1a0);
      }
      if (auStack_1e8[3] < '\0') {
        unnamed_function_14769((ulonglong ****)uStack_1f0);
      }
      uStack_36c = 4;
      uStack_370 = 0x137723;
      uStack_390 = CONCAT44(uStack_390._4_4_,uVar21);
      uStack_768 = 0x400137723;
      uVar21 = unnamed_function_7014(uVar15,&uStack_768);
      pcVar17 = (char *)unnamed_function_7012(uVar21,uVar20);
      uVar21 = (undefined4)(longlong)*(double *)(pcVar17 + 8);
      if (1 < (byte)(*pcVar17 - 1U)) {
        uVar21 = 0;
      }
      uStack_1f0 = CONCAT44(uStack_1f0._4_4_,uVar21);
      ppppuStack_1a0 = (ulonglong ****)(iRam001de2dc + iRam001de2e0 * 4);
      uStack_28 = 0xdc;
      uStack_27 = 0xe2;
      uStack_26 = 0x1d;
      cStack_25 = 0;
      uStack_2c = SUB42(&uStack_390,0);
      uStack_2a = (undefined1)((uint)&uStack_390 >> 0x10);
      uStack_29 = (undefined1)((uint)&uStack_390 >> 0x18);
      uStack_30._0_1_ = SUB41(&ppppuStack_1a0,0);
      uStack_30._1_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 8);
      uStack_30._2_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x10);
      uStack_30._3_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x18);
      if (iRam001de2e0 == iRam001de2e4) {
        unnamed_function_350(&uStack_30);
      }
      else {
        *ppppuStack_1a0 = (ulonglong ***)uStack_390;
        ppppuStack_1a0 = ppppuStack_1a0 + 1;
      }
      iRam001de2e0 = (int)ppppuStack_1a0 - iRam001de2dc >> 2;
      ppppuStack_1a0 = (ulonglong ****)(iRam001de300 + iRam001de304 * 4);
      uStack_28 = 0;
      uStack_27 = 0xe3;
      uStack_26 = 0x1d;
      cStack_25 = '\0';
      uStack_2c = SUB42(&uStack_1f0,0);
      uStack_2a = (undefined1)((uint)&uStack_1f0 >> 0x10);
      uStack_29 = (undefined1)((uint)&uStack_1f0 >> 0x18);
      uStack_30._0_1_ = SUB41(&ppppuStack_1a0,0);
      uStack_30._1_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 8);
      uStack_30._2_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x10);
      uStack_30._3_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x18);
      if (iRam001de304 == iRam001de308) {
        unnamed_function_350(&uStack_30);
        pppppuVar25 = (ulonglong *****)ppppuStack_1a0;
      }
      else {
        *ppppuStack_1a0 = (ulonglong ***)(ulonglong ****)uStack_1f0;
        pppppuVar25 = (ulonglong *****)ppppuStack_1a0 + 1;
      }
      iRam001de304 = (int)pppppuVar25 - iRam001de300 >> 2;
      uStack_778 = (uint)(ulonglong ****)uStack_1f0 & 0xff;
      uStack_780 = (uint)(ulonglong ****)uStack_1f0 >> 0x10 & 0xff;
      uStack_77c = (uint)(ulonglong ****)uStack_1f0 >> 8 & 0xff;
      uVar21 = (ulonglong ***)uStack_390;
      unnamed_function_14718(&uStack_30,0x30,0x16b75b,&uStack_780);
      uVar26 = unnamed_function_14745(&uStack_30);
      if (0x7fffffee < uVar26) goto code_r0x80aef990;
      if (uVar26 < 0xb) {
        uStack_198 = CONCAT13((char)uVar26,(undefined3)uStack_198);
        pppppuVar25 = &ppppuStack_1a0;
      }
      else {
        pppppuVar25 = (ulonglong *****)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
        uStack_198 = (uVar26 & 0x7ffffff0) + 0x80000010;
        ppppuStack_1a0 = (ulonglong ****)pppppuVar25;
        uStack_19c = uVar26;
      }
      if (uVar26 != 0) {
        memory_copy(0,0,uVar26,&uStack_30,pppppuVar25);
      }
      *(undefined1 *)((int)pppppuVar25 + uVar26) = 0;
      in_register_20000024 = 0x3ff00000;
      unnamed_function_10598(uVar21,&ppppuStack_1a0,1.0);
      if ((int)uStack_198 < 0) {
        unnamed_function_14769(ppppuStack_1a0);
      }
      iVar22 = (int)(ulonglong ***)uStack_390;
      if ((ulonglong ***)uStack_390 != (ulonglong ***)0x0) {
        uVar21 = (ulonglong ****)uStack_1f0;
        *(undefined1 *)((int)(ulonglong ***)uStack_390 + 0x2a8) = 1;
        if (*(char *)((int)(ulonglong ***)uStack_390 + 699) < '\0') {
          *(undefined4 *)((int)(ulonglong ***)uStack_390 + 0x2b4) = 7;
          puVar14 = *(undefined4 **)((int)(ulonglong ***)uStack_390 + 0x2b0);
        }
        else {
          *(undefined1 *)((int)(ulonglong ***)uStack_390 + 699) = 7;
          puVar14 = (undefined4 *)((int)(ulonglong ***)uStack_390 + 0x2b0);
        }
        *(undefined1 *)((int)puVar14 + 7) = 0;
        *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
        *puVar14 = uRam00137b79;
        puVar14 = (undefined4 *)export::_Znwm(0x10);
        puVar14[3] = 0x1cd2d0;
        puVar14[2] = 0x2c28;
        *puVar14 = uVar21;
        *(undefined4 *)(iVar22 + 0x318) = 0x2c23;
        uVar21 = *(undefined4 *)(iVar22 + 0x310);
        *(undefined4 **)(iVar22 + 0x310) = puVar14;
        iVar29 = *(int *)(iVar22 + 0x31c);
        *(undefined4 *)(iVar22 + 0x31c) = 0x1cd270;
        uVar26 = *(uint *)(iVar29 + 4);
        if (uVar26 != 0) {
          (**(code **)((ulonglong)uVar26 * 4))(uVar21);
        }
      }
      uStack_364 = 4;
      uStack_368 = 0x137723;
      uStack_788 = 0x400137723;
      uVar21 = unnamed_function_7014(uVar15,&uStack_788);
      uVar26 = unnamed_function_7011(uVar21);
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar26);
  }
  uStack_374 = 3;
  uStack_378 = 0x140f7a;
  uStack_790 = 0x300140f7a;
  uVar21 = unnamed_function_7014(uVar15,&uStack_790);
  iVar22 = unnamed_function_7011(uVar21);
  if (iVar22 != 0) {
    uVar20 = 0;
    do {
      export::_ZNSt3__29to_stringEm(&uStack_1f0,uVar20);
      puVar16 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_1f0,0,0x167ef4,0xb);
      uVar38 = *puVar16;
      *puVar16 = 0;
      uStack_198 = *(uint *)(puVar16 + 1);
      *(undefined4 *)(puVar16 + 1) = 0;
      ppppuStack_1a0 = (ulonglong ****)uVar38;
      pppppuVar25 = (ulonglong *****)ppppuStack_1a0;
      uStack_19c = (uint)((ulonglong)uVar38 >> 0x20);
      uVar21 = 0;
      if (param1_00 != 0) {
        uStack_198._3_1_ = (char)(uStack_198 >> 0x18);
        uVar41 = (uint)uStack_198._3_1_;
        uVar26 = uStack_19c;
        if (-1 < (int)uVar41) {
          uVar26 = uVar41;
        }
        uVar32 = uVar26 + 4;
        if (0x7fffffee < uVar32) goto code_r0x80aef990;
        if (uVar32 < 0xb) {
          cStack_25 = (char)uVar32;
          puVar14 = &uStack_30;
        }
        else {
          puVar14 = (undefined4 *)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
          iVar22 = (uVar32 & 0x7ffffff0) + 0x80000010;
          uStack_28 = (undefined1)iVar22;
          uStack_27 = (undefined1)((uint)iVar22 >> 8);
          uStack_26 = (undefined1)((uint)iVar22 >> 0x10);
          cStack_25 = (char)((uint)iVar22 >> 0x18);
          uStack_2c = (undefined2)uVar32;
          uStack_2a = (undefined1)(uVar32 >> 0x10);
          uStack_29 = (undefined1)(uVar32 >> 0x18);
          uStack_30._0_1_ = SUB41(puVar14,0);
          uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
          uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
          uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
        }
        *puVar14 = 0x2e6f6363;
        if (uVar26 != 0) {
          if (-1 < (int)uVar41) {
            pppppuVar25 = &ppppuStack_1a0;
          }
          memory_copy(0,0,uVar26,pppppuVar25,puVar14 + 1);
        }
        *(undefined1 *)((int)(puVar14 + 1) + uVar26) = 0;
        uVar21 = unnamed_function_10543(param1_00,&uStack_30);
        if (cStack_25 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_30._3_1_,
                              CONCAT12(uStack_30._2_1_,
                                       CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
        }
      }
      if ((int)uStack_198 < 0) {
        unnamed_function_14769(ppppuStack_1a0);
      }
      if (auStack_1e8[3] < '\0') {
        unnamed_function_14769((ulonglong ****)uStack_1f0);
      }
      uStack_37c = 3;
      uStack_380 = 0x140f7a;
      uStack_390 = CONCAT44(uStack_390._4_4_,uVar21);
      uStack_798 = 0x300140f7a;
      uVar21 = unnamed_function_7014(uVar15,&uStack_798);
      pcVar17 = (char *)unnamed_function_7012(uVar21,uVar20);
      uVar21 = (undefined4)(longlong)*(double *)(pcVar17 + 8);
      if (1 < (byte)(*pcVar17 - 1U)) {
        uVar21 = 0;
      }
      uStack_1f0 = CONCAT44(uStack_1f0._4_4_,uVar21);
      ppppuStack_1a0 = (ulonglong ****)(iRam001de2e8 + iRam001de2ec * 4);
      uStack_28 = 0xe8;
      uStack_27 = 0xe2;
      uStack_26 = 0x1d;
      cStack_25 = 0;
      uStack_2c = SUB42(&uStack_390,0);
      uStack_2a = (undefined1)((uint)&uStack_390 >> 0x10);
      uStack_29 = (undefined1)((uint)&uStack_390 >> 0x18);
      uStack_30._0_1_ = SUB41(&ppppuStack_1a0,0);
      uStack_30._1_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 8);
      uStack_30._2_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x10);
      uStack_30._3_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x18);
      if (iRam001de2ec == iRam001de2f0) {
        unnamed_function_350(&uStack_30);
      }
      else {
        *ppppuStack_1a0 = (ulonglong ***)uStack_390;
        ppppuStack_1a0 = ppppuStack_1a0 + 1;
      }
      iRam001de2ec = (int)ppppuStack_1a0 - iRam001de2e8 >> 2;
      ppppuStack_1a0 = (ulonglong ****)(iRam001de30c + iRam001de310 * 4);
      uStack_28 = 0xc;
      uStack_27 = 0xe3;
      uStack_26 = 0x1d;
      cStack_25 = '\0';
      uStack_2c = SUB42(&uStack_1f0,0);
      uStack_2a = (undefined1)((uint)&uStack_1f0 >> 0x10);
      uStack_29 = (undefined1)((uint)&uStack_1f0 >> 0x18);
      uStack_30._0_1_ = SUB41(&ppppuStack_1a0,0);
      uStack_30._1_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 8);
      uStack_30._2_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x10);
      uStack_30._3_1_ = (undefined1)((uint)&ppppuStack_1a0 >> 0x18);
      if (iRam001de310 == iRam001de314) {
        unnamed_function_350(&uStack_30);
        pppppuVar25 = (ulonglong *****)ppppuStack_1a0;
      }
      else {
        *ppppuStack_1a0 = (ulonglong ***)(ulonglong ****)uStack_1f0;
        pppppuVar25 = (ulonglong *****)ppppuStack_1a0 + 1;
      }
      iRam001de310 = (int)pppppuVar25 - iRam001de30c >> 2;
      uStack_7a8 = (uint)(ulonglong ****)uStack_1f0 & 0xff;
      uStack_7b0 = (uint)(ulonglong ****)uStack_1f0 >> 0x10 & 0xff;
      uStack_7ac = (uint)(ulonglong ****)uStack_1f0 >> 8 & 0xff;
      uVar21 = (ulonglong ***)uStack_390;
      unnamed_function_14718(&uStack_30,0x30,0x16b75b,&uStack_7b0);
      uVar26 = unnamed_function_14745(&uStack_30);
      if (0x7fffffee < uVar26) goto code_r0x80aef990;
      if (uVar26 < 0xb) {
        uStack_198 = CONCAT13((char)uVar26,(undefined3)uStack_198);
        pppppuVar25 = &ppppuStack_1a0;
      }
      else {
        pppppuVar25 = (ulonglong *****)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
        uStack_198 = (uVar26 & 0x7ffffff0) + 0x80000010;
        ppppuStack_1a0 = (ulonglong ****)pppppuVar25;
        uStack_19c = uVar26;
      }
      if (uVar26 != 0) {
        memory_copy(0,0,uVar26,&uStack_30,pppppuVar25);
      }
      *(undefined1 *)((int)pppppuVar25 + uVar26) = 0;
      in_register_20000024 = 0x3ff00000;
      unnamed_function_10598(uVar21,&ppppuStack_1a0,1.0);
      if ((int)uStack_198 < 0) {
        unnamed_function_14769(ppppuStack_1a0);
      }
      iVar22 = (int)(ulonglong ***)uStack_390;
      if ((ulonglong ***)uStack_390 != (ulonglong ***)0x0) {
        uVar21 = (ulonglong ****)uStack_1f0;
        *(undefined1 *)((int)(ulonglong ***)uStack_390 + 0x2a8) = 1;
        if (*(char *)((int)(ulonglong ***)uStack_390 + 699) < '\0') {
          *(undefined4 *)((int)(ulonglong ***)uStack_390 + 0x2b4) = 7;
          puVar14 = *(undefined4 **)((int)(ulonglong ***)uStack_390 + 0x2b0);
        }
        else {
          *(undefined1 *)((int)(ulonglong ***)uStack_390 + 699) = 7;
          puVar14 = (undefined4 *)((int)(ulonglong ***)uStack_390 + 0x2b0);
        }
        *(undefined1 *)((int)puVar14 + 7) = 0;
        *(uint *)((int)puVar14 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
        *puVar14 = uRam00137b79;
        puVar14 = (undefined4 *)export::_Znwm(0x10);
        puVar14[3] = 0x1cd2e0;
        puVar14[2] = 0x2c29;
        *puVar14 = uVar21;
        *(undefined4 *)(iVar22 + 0x318) = 0x2c23;
        uVar21 = *(undefined4 *)(iVar22 + 0x310);
        *(undefined4 **)(iVar22 + 0x310) = puVar14;
        iVar29 = *(int *)(iVar22 + 0x31c);
        *(undefined4 *)(iVar22 + 0x31c) = 0x1cd270;
        uVar26 = *(uint *)(iVar29 + 4);
        if (uVar26 != 0) {
          (**(code **)((ulonglong)uVar26 * 4))(uVar21);
        }
      }
      uStack_374 = 3;
      uStack_378 = 0x140f7a;
      uStack_7b8 = 0x300140f7a;
      uVar21 = unnamed_function_7014(uVar15,&uStack_7b8);
      uVar26 = unnamed_function_7011(uVar21);
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar26);
  }
  if (param1_00 == 0) {
    uRam001de270 = 0;
    auRam001de260 = ZEXT816(0);
    iRam001de278 = 0;
  }
  else {
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    *puVar14 = 0x2e6f6363;
    *(undefined1 *)((int)puVar14 + 0xe) = 0;
    *(undefined8 *)(puVar14 + 1) = uRam00138025;
    *(undefined2 *)(puVar14 + 3) = uRam0013802d;
    uStack_2c = 0xe;
    uStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0x10;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = -0x80;
    uStack_30._0_1_ = SUB41(puVar14,0);
    uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
    uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
    uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de260._0_4_ = uVar15;
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x6f;
    uStack_30._3_1_ = 0x2e;
    cStack_25 = '\t';
    uStack_2c = (undefined2)uRam001510a4;
    uStack_2a = (undefined1)((uint)uRam001510a4 >> 0x10);
    uStack_29 = (undefined1)((uint)uRam001510a4 >> 0x18);
    uStack_28 = uRam001510a8;
    uStack_27 = 0;
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de260._4_4_ = uVar15;
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x6f;
    uStack_30._3_1_ = 0x2e;
    cStack_25 = '\t';
    uStack_2c = (undefined2)uRam0015301d;
    uStack_2a = (undefined1)((uint)uRam0015301d >> 0x10);
    uStack_29 = (undefined1)((uint)uRam0015301d >> 0x18);
    uStack_28 = uRam00153021;
    uStack_27 = 0;
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de260._8_4_ = uVar15;
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x6f;
    uStack_30._3_1_ = 0x2e;
    cStack_25 = '\t';
    uStack_2c = (undefined2)uRam001552c0;
    uStack_2a = (undefined1)((uint)uRam001552c0 >> 0x10);
    uStack_29 = (undefined1)((uint)uRam001552c0 >> 0x18);
    uStack_28 = uRam001552c4;
    uStack_27 = 0;
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    auRam001de260._12_4_ = uVar15;
    uStack_28 = 0;
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x6f;
    uStack_30._3_1_ = 0x2e;
    uStack_2c = 0x7945;
    uStack_2a = 0x65;
    uStack_29 = 0x52;
    cStack_25 = '\b';
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de270 = CONCAT44(uRam001de270._4_4_,uVar15);
    uStack_28 = 0;
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x6f;
    uStack_30._3_1_ = 0x2e;
    uStack_2c = 0x7945;
    uStack_2a = 0x65;
    uStack_29 = 0x47;
    cStack_25 = '\b';
    uVar15 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    uRam001de270 = CONCAT44(uVar15,(int)uRam001de270);
    uStack_28 = 0;
    uStack_30._0_1_ = 99;
    uStack_30._1_1_ = 99;
    uStack_30._2_1_ = 0x6f;
    uStack_30._3_1_ = 0x2e;
    uStack_2c = 0x7945;
    uStack_2a = 0x65;
    uStack_29 = 0x42;
    cStack_25 = '\b';
    iVar22 = unnamed_function_10543(param1_00,&uStack_30);
    if (cStack_25 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_30._3_1_,
                          CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)))
                );
    }
    iVar18 = auRam001de260._12_4_;
    iVar13 = auRam001de260._8_4_;
    iVar29 = auRam001de260._4_4_;
    iRam001de278 = iVar22;
    if (auRam001de260._4_4_ != 0) {
      *(undefined4 *)(auRam001de260._4_4_ + 0x318) = 0x2c2a;
      uVar15 = *(undefined4 *)(iVar29 + 0x310);
      *(undefined4 *)(iVar29 + 0x310) = 0;
      iVar22 = *(int *)(iVar29 + 0x31c);
      *(undefined4 *)(iVar29 + 0x31c) = 0x1cd2f0;
      uVar20 = *(uint *)(iVar22 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      }
    }
    if (iVar13 != 0) {
      *(undefined4 *)(iVar13 + 0x318) = 0x2c2a;
      uVar15 = *(undefined4 *)(iVar13 + 0x310);
      *(undefined4 *)(iVar13 + 0x310) = 0;
      iVar22 = *(int *)(iVar13 + 0x31c);
      *(undefined4 *)(iVar13 + 0x31c) = 0x1cd2f0;
      uVar20 = *(uint *)(iVar22 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      }
    }
    if (iVar18 != 0) {
      *(undefined4 *)(iVar18 + 0x318) = 0x2c2a;
      uVar15 = *(undefined4 *)(iVar18 + 0x310);
      *(undefined4 *)(iVar18 + 0x310) = 0;
      iVar22 = *(int *)(iVar18 + 0x31c);
      *(undefined4 *)(iVar18 + 0x31c) = 0x1cd2f0;
      uVar20 = *(uint *)(iVar22 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      }
    }
    iVar13 = iRam001de278;
    iVar29 = uRam001de270._4_4_;
    iVar22 = (int)uRam001de270;
    if ((int)uRam001de270 != 0) {
      *(undefined4 *)((int)uRam001de270 + 0x318) = 0x2c2b;
      uVar15 = *(undefined4 *)(iVar22 + 0x310);
      *(undefined4 *)(iVar22 + 0x310) = 0;
      iVar18 = *(int *)(iVar22 + 0x31c);
      *(undefined4 *)(iVar22 + 0x31c) = 0x1cd300;
      uVar20 = *(uint *)(iVar18 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      }
    }
    if (iVar29 != 0) {
      *(undefined4 *)(iVar29 + 0x318) = 0x2c2b;
      uVar15 = *(undefined4 *)(iVar29 + 0x310);
      *(undefined4 *)(iVar29 + 0x310) = 0;
      iVar22 = *(int *)(iVar29 + 0x31c);
      *(undefined4 *)(iVar29 + 0x31c) = 0x1cd300;
      uVar20 = *(uint *)(iVar22 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      }
    }
    if (iVar13 != 0) {
      *(undefined4 *)(iVar13 + 0x318) = 0x2c2b;
      uVar15 = *(undefined4 *)(iVar13 + 0x310);
      *(undefined4 *)(iVar13 + 0x310) = 0;
      iVar22 = *(int *)(iVar13 + 0x31c);
      *(undefined4 *)(iVar13 + 0x31c) = 0x1cd300;
      uVar20 = *(uint *)(iVar22 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(uVar15);
      }
    }
  }
  iVar22 = auRam001de260._0_4_;
  if (auRam001de260._0_4_ != 0) {
    *(undefined4 *)(auRam001de260._0_4_ + 0x318) = 0x2c2c;
    uVar15 = *(undefined4 *)(iVar22 + 0x310);
    *(undefined4 *)(iVar22 + 0x310) = 0;
    iVar29 = *(int *)(iVar22 + 0x31c);
    *(undefined4 *)(iVar22 + 0x31c) = 0x1cd310;
    uVar20 = *(uint *)(iVar29 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar15);
    }
  }
  uVar21 = uRam00167eb5;
  uVar15 = CONCAT31(uRam00167eb9,uRam00167eb5._3_1_);
  iVar22 = 0;
  uVar20 = 0;
  do {
    auStack_1e8[3] = 7;
    uStack_1f0 = (ulonglong)CONCAT43(uVar15,(int3)uVar21);
    uVar30 = *(undefined4 *)(iVar22 + 0x1cd1a0);
    uVar26 = unnamed_function_14745(uVar30);
    if (uVar26 < 4) {
      if (uVar26 != 0) {
        if (uVar26 != 0) {
          memory_copy(0,0,uVar26,uVar30,(int)&uStack_1f0 + 7);
        }
        if (auStack_1e8[3] < '\0') {
          uStack_1f0 = CONCAT44(uVar26 + 7,(ulonglong ****)uStack_1f0);
        }
        else {
          auStack_1e8[3] = (char)(uVar26 + 7);
        }
        auStack_1e8[uVar26 - 1] = 0;
      }
    }
    else {
      uVar41 = uVar26 + 7;
      if (0x7fffffee < uVar41) {
code_r0x80aef990:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar32 = 0x14;
      if (0x14 < uVar41) {
        uVar32 = uVar41;
      }
      puVar14 = (undefined4 *)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
      *(undefined4 *)((int)puVar14 + 3) = uVar15;
      *puVar14 = uVar21;
      if (uVar26 != 0) {
        memory_copy(0,0,uVar26,uVar30,(int)puVar14 + 7);
      }
      *(undefined1 *)(uVar41 + (int)puVar14) = 0;
      auStack_1e8._0_4_ = (uVar32 & 0x7ffffff0) + 0x80000010;
      uStack_1f0 = CONCAT44(uVar41,puVar14);
    }
    auVar40 = _auStack_1e8;
    uStack_198 = auStack_1e8._0_4_;
    uVar26 = uStack_198;
    ppppuStack_1a0 = (ulonglong ****)uStack_1f0;
    pppppuVar25 = (ulonglong *****)ppppuStack_1a0;
    uStack_19c = (uint)(uStack_1f0 >> 0x20);
    uStack_1f0 = 0;
    uVar30 = 0;
    auVar7._12_4_ = 0;
    auVar7._0_12_ = stack0xfffffe1c;
    _auStack_1e8 = auVar7 << 0x20;
    if (param1_00 != 0) {
      uStack_198._3_1_ = auVar40[3];
      uVar32 = (uint)uStack_198._3_1_;
      uVar41 = uStack_19c;
      if (-1 < (int)uVar32) {
        uVar41 = uVar32;
      }
      uVar31 = uVar41 + 4;
      uStack_198 = uVar26;
      if (0x7fffffee < uVar31) goto code_r0x80aef990;
      if (uVar31 < 0xb) {
        cStack_25 = (char)uVar31;
        puVar14 = &uStack_30;
      }
      else {
        puVar14 = (undefined4 *)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
        iVar29 = (uVar31 & 0x7ffffff0) + 0x80000010;
        uStack_28 = (undefined1)iVar29;
        uStack_27 = (undefined1)((uint)iVar29 >> 8);
        uStack_26 = (undefined1)((uint)iVar29 >> 0x10);
        cStack_25 = (char)((uint)iVar29 >> 0x18);
        uStack_2c = (undefined2)uVar31;
        uStack_2a = (undefined1)(uVar31 >> 0x10);
        uStack_29 = (undefined1)(uVar31 >> 0x18);
        uStack_30._0_1_ = SUB41(puVar14,0);
        uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
        uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
        uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
      }
      *puVar14 = 0x2e6f6363;
      if (uVar41 != 0) {
        if (-1 < (int)uVar32) {
          pppppuVar25 = &ppppuStack_1a0;
        }
        memory_copy(0,0,uVar41,pppppuVar25,puVar14 + 1);
      }
      *(undefined1 *)((int)(puVar14 + 1) + uVar41) = 0;
      uVar30 = unnamed_function_10543(param1_00,&uStack_30);
      if (cStack_25 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_30._3_1_,
                            CONCAT12(uStack_30._2_1_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30)
                                    )));
      }
    }
    *(undefined4 *)(iVar22 + 0x1de27c) = uVar30;
    if ((int)uStack_198 < 0) {
      unnamed_function_14769(ppppuStack_1a0);
    }
    if (auStack_1e8[3] < '\0') {
      unnamed_function_14769((ulonglong ****)uStack_1f0);
    }
    uVar30 = 1;
    if ((uVar20 & 1) == 0) {
      uVar30 = 0xffffffff;
    }
    unnamed_function_10592
              (*(undefined4 *)(iVar22 + 0x1de27c),0x12f8c9,uVar30,
               *(undefined4 *)((uVar20 & 0x7ffffffe) * 2 + 0x1cd1b8));
    uVar10 = uRam001680e4;
    uVar30 = uRam001680e0;
    iVar22 = iVar22 + 4;
    uVar20 = uVar20 + 1;
    if (uVar20 == 6) {
      piVar28 = (int *)0x1de294;
      do {
        uVar15 = *(undefined4 *)(iVar33 * 4 + 0x1cd1b8);
        iVar22 = -2;
        piVar12 = piVar28;
        do {
          uStack_398 = CONCAT13(6,(undefined3)uStack_398);
          uVar9 = uStack_3a0 >> 0x30;
          uStack_3a0._0_6_ = CONCAT24(uVar10,uVar30);
          uStack_3a0 = CONCAT26((short)uVar9,(undefined6)uStack_3a0) & 0xff00ffffffffffff;
          uVar20 = unnamed_function_14745(uVar15);
          if (uVar20 < 5) {
            if (uVar20 != 0) {
              if (uVar20 != 0) {
                memory_copy(0,0,uVar20,uVar15,(int)&uStack_3a0 + 6);
              }
              if ((int)uStack_398 < 0) {
                uStack_3a0 = CONCAT44(uVar20 + 6,(undefined4)uStack_3a0);
              }
              else {
                uStack_398 = CONCAT13((char)(uVar20 + 6),(undefined3)uStack_398);
              }
              *(undefined1 *)((int)&uStack_3a0 + uVar20 + 6) = 0;
            }
          }
          else {
            uVar26 = uVar20 + 6;
            if (0x7fffffee < uVar26) goto code_r0x80aef990;
            uVar41 = 0x14;
            if (0x14 < uVar26) {
              uVar41 = uVar26;
            }
            puVar14 = (undefined4 *)export::_Znwm((uVar41 & 0x7ffffff0) + 0x10);
            *(undefined2 *)(puVar14 + 1) = uVar10;
            *puVar14 = uVar30;
            if (uVar20 != 0) {
              memory_copy(0,0,uVar20,uVar15,(int)puVar14 + 6);
            }
            *(undefined1 *)(uVar26 + (int)puVar14) = 0;
            uStack_398 = (uVar41 & 0x7ffffff0) + 0x80000010;
            uStack_3a0 = CONCAT44(uVar26,puVar14);
          }
          uVar20 = uStack_398;
          uVar9 = uStack_3a0;
          uStack_388 = uStack_398;
          uStack_390 = uStack_3a0;
          uStack_3a0 = 0;
          uStack_398 = 0;
          uVar26 = (uVar20 & 0x7fffffff) - 1;
          uStack_388._3_1_ = (char)(uVar20 >> 0x18);
          uVar41 = (uint)uStack_388._3_1_;
          bVar1 = -1 < (int)uVar41;
          if (bVar1) {
            uVar26 = 10;
          }
          uStack_390._4_4_ = (uint)(uVar9 >> 0x20);
          uVar32 = uStack_390._4_4_;
          if (bVar1) {
            uVar32 = uVar41;
          }
          uStack_390 = uVar9;
          uStack_388 = uVar20;
          if (uVar26 == uVar32) {
            if (0x7fffffed < (int)uVar26) goto code_r0x80aef990;
            uVar32 = uVar26 + 1;
            uVar20 = uVar32;
            if (uVar32 <= uVar26 << 1) {
              uVar20 = uVar26 << 1;
            }
            uVar31 = 0x7ffffff0;
            if (uVar26 < 0x3fffffe8) {
              uVar31 = (uVar20 & 0x7ffffff0) + 0x10;
            }
            iVar29 = export::_Znwm(uVar31);
            if (uVar26 != 0) {
              puVar16 = (undefined8 *)(ulonglong ***)uStack_390;
              if (bVar1) {
                puVar16 = &uStack_390;
              }
              memory_copy(0,0,uVar26,puVar16,iVar29);
            }
            *(undefined1 *)(iVar29 + uVar32) = 0;
            *(undefined1 *)(uVar26 + iVar29) = 0x2e;
            if ((int)uVar41 < 0) {
              unnamed_function_14769((ulonglong ***)uStack_390);
            }
            uStack_390 = CONCAT44(uVar32,iVar29);
            uStack_388 = uVar31 | 0x80000000;
          }
          else {
            uStack_390._0_4_ = (ulonglong ***)uVar9;
            puVar16 = (undefined8 *)(ulonglong ***)uStack_390;
            if (bVar1) {
              puVar16 = &uStack_390;
            }
            *(undefined1 *)((int)puVar16 + uVar32) = 0x2e;
            iVar29 = uVar32 + 1;
            if ((int)uStack_388 < 0) {
              uStack_390 = CONCAT44(iVar29,(ulonglong ***)uStack_390);
            }
            else {
              uStack_388 = CONCAT13((char)iVar29,(undefined3)uStack_388) & 0x7fffffff;
            }
            *(undefined1 *)(iVar29 + (int)puVar16) = 0;
          }
          auStack_1e8._0_4_ = uStack_388;
          uStack_1f0 = uStack_390;
          uStack_390 = 0;
          uStack_388 = 0;
          export::_ZNSt3__29to_stringEi(&ppppuStack_3ac,iVar22 + 2);
          uVar20 = uStack_3a8;
          param8 = (undefined4 *****)ppppuStack_3ac;
          if (-1 < cStack_3a1) {
            uVar20 = (int)cStack_3a1;
            param8 = &ppppuStack_3ac;
          }
          iVar29 = (auStack_1e8._0_4_ & 0x7fffffff) - 1;
          bVar1 = -1 < auStack_1e8[3];
          if (bVar1) {
            iVar29 = 10;
          }
          iVar13 = uStack_1f0._4_4_;
          if (bVar1) {
            iVar13 = (int)auStack_1e8[3];
          }
          if ((uint)(iVar29 - iVar13) < uVar20) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_1f0,iVar29,(uVar20 + iVar13) - iVar29,iVar13,iVar13,0,uVar20,param8);
          }
          else if (uVar20 != 0) {
            puVar16 = (undefined8 *)(ulonglong ****)uStack_1f0;
            if (bVar1) {
              puVar16 = &uStack_1f0;
            }
            if (uVar20 != 0) {
              memory_copy(0,0,uVar20,param8,iVar13 + (int)puVar16);
            }
            iVar13 = uVar20 + iVar13;
            if (auStack_1e8[3] < '\0') {
              uStack_1f0 = CONCAT44(iVar13,(ulonglong ****)uStack_1f0);
            }
            else {
              auStack_1e8._0_4_ = CONCAT13((char)iVar13,auStack_1e8._0_3_) & 0x7fffffff;
            }
            *(undefined1 *)(iVar13 + (int)puVar16) = 0;
          }
          auVar40 = _auStack_1e8;
          uStack_198 = auStack_1e8._0_4_;
          uVar20 = uStack_198;
          ppppuStack_1a0 = (ulonglong ****)uStack_1f0;
          pppppuVar25 = (ulonglong *****)ppppuStack_1a0;
          uStack_19c = (uint)(uStack_1f0 >> 0x20);
          uStack_1f0 = 0;
          iVar29 = 0;
          auVar8._12_4_ = 0;
          auVar8._0_12_ = stack0xfffffe1c;
          _auStack_1e8 = auVar8 << 0x20;
          if (param1_00 != 0) {
            uStack_198._3_1_ = auVar40[3];
            uVar41 = (uint)uStack_198._3_1_;
            uVar26 = uStack_19c;
            if (-1 < (int)uVar41) {
              uVar26 = uVar41;
            }
            uVar32 = uVar26 + 4;
            uStack_198 = uVar20;
            if (0x7fffffee < uVar32) goto code_r0x80aef990;
            if (uVar32 < 0xb) {
              cStack_25 = (char)uVar32;
              puVar14 = &uStack_30;
            }
            else {
              puVar14 = (undefined4 *)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
              iVar29 = (uVar32 & 0x7ffffff0) + 0x80000010;
              uStack_28 = (undefined1)iVar29;
              uStack_27 = (undefined1)((uint)iVar29 >> 8);
              uStack_26 = (undefined1)((uint)iVar29 >> 0x10);
              cStack_25 = (char)((uint)iVar29 >> 0x18);
              uStack_2c = (undefined2)uVar32;
              uStack_2a = (undefined1)(uVar32 >> 0x10);
              uStack_29 = (undefined1)(uVar32 >> 0x18);
              uStack_30._0_1_ = SUB41(puVar14,0);
              uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
              uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
              uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
            }
            *puVar14 = 0x2e6f6363;
            if (uVar26 != 0) {
              if (-1 < (int)uVar41) {
                pppppuVar25 = &ppppuStack_1a0;
              }
              memory_copy(0,0,uVar26,pppppuVar25,puVar14 + 1);
            }
            *(undefined1 *)((int)(puVar14 + 1) + uVar26) = 0;
            iVar29 = unnamed_function_10543(param1_00,&uStack_30);
            if (cStack_25 < '\0') {
              unnamed_function_14769
                        (CONCAT13(uStack_30._3_1_,
                                  CONCAT12(uStack_30._2_1_,
                                           CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
            }
          }
          if ((int)uStack_198 < 0) {
            unnamed_function_14769(ppppuStack_1a0);
          }
          if (cStack_3a1 < '\0') {
            unnamed_function_14769(ppppuStack_3ac);
          }
          if (auStack_1e8[3] < '\0') {
            unnamed_function_14769((ulonglong ****)uStack_1f0);
          }
          if ((int)uStack_388 < 0) {
            unnamed_function_14769((ulonglong ***)uStack_390);
          }
          if ((int)uStack_398 < 0) {
            unnamed_function_14769((undefined4)uStack_3a0);
          }
          *piVar12 = iVar29;
          if ((iVar22 != 0) && (iVar29 != 0)) {
            *(undefined4 *)(iVar29 + 0x318) = 0x2c2d;
            *(undefined4 *)(iVar29 + 0x314) = uVar15;
            uVar21 = *(undefined4 *)(iVar29 + 0x310);
            *(int *)(iVar29 + 0x310) = iVar22;
            iVar13 = *(int *)(iVar29 + 0x31c);
            *(undefined4 *)(iVar29 + 0x31c) = 0x1cd320;
            uVar20 = *(uint *)(iVar13 + 4);
            if (uVar20 != 0) {
              (**(code **)((ulonglong)uVar20 * 4))(uVar21);
            }
          }
          piVar12 = piVar12 + 1;
          iVar22 = iVar22 + 1;
        } while (iVar22 != 3);
        piVar28 = piVar28 + 5;
        iVar33 = iVar33 + 1;
        if (iVar33 == 3) {
          uStack_3b0 = 1;
          uStack_3b4 = 0x12e198;
          uStack_7c0 = 0x10012e198;
          iVar22 = unnamed_function_7015(param3,&uStack_7c0);
          if (iVar22 != 0) {
            uStack_3b8 = 1;
            uStack_3bc = 0x12e198;
            uStack_7c8 = 0x10012e198;
            pcVar17 = (char *)unnamed_function_7014(param3,&uStack_7c8);
            uVar15 = (undefined4)(longlong)*(double *)(pcVar17 + 8);
            if (1 < (byte)(*pcVar17 - 1U)) {
              uVar15 = 0;
            }
            *(undefined4 *)(iRam001de1d0 + 0x104) = uVar15;
          }
          uStack_3c0 = 4;
          uStack_3c4 = 0x12eef6;
          uStack_7d0 = 0x40012eef6;
          uVar15 = unnamed_function_7014(param3,&uStack_7d0);
          iVar22 = unnamed_function_7010(uVar15);
          if (iVar22 != 0) {
            *(undefined1 *)(iRam001de1d0 + 0x37a) = 1;
          }
          uStack_3c8 = 4;
          uStack_3cc = 0x139465;
          uStack_7d8 = 0x400139465;
          pcVar17 = (char *)unnamed_function_7014(param3,&uStack_7d8);
          iVar22 = iRam001de1d0;
          if (*pcVar17 == '\x05') {
            uRam001de390 = 1;
            puVar16 = (undefined8 *)export::_Znwm(0x10);
            *(undefined1 *)((int)puVar16 + 0xb) = 0;
            *puVar16 = CONCAT17((undefined1)uRam001388b3,uRam001388ac);
            *(undefined4 *)((int)puVar16 + 7) = uRam001388b3;
            uStack_2c = 0xb;
            uStack_2a = 0;
            uStack_29 = 0;
            uStack_28 = 0x10;
            uStack_27 = 0;
            uStack_26 = 0;
            cStack_25 = -0x80;
            uStack_30._0_1_ = SUB41(puVar16,0);
            uStack_30._1_1_ = (undefined1)((uint)puVar16 >> 8);
            uStack_30._2_1_ = (undefined1)((uint)puVar16 >> 0x10);
            uStack_30._3_1_ = (undefined1)((uint)puVar16 >> 0x18);
            iVar22 = unnamed_function_10543(iVar22,&uStack_30);
            if (cStack_25 < '\0') {
              unnamed_function_14769
                        (CONCAT13(uStack_30._3_1_,
                                  CONCAT12(uStack_30._2_1_,
                                           CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
            }
            if (iVar22 != 0) {
              *(undefined4 *)(iVar22 + 0x224) = 0;
              *(undefined1 (*) [16])(iVar22 + 0x108) = ZEXT816(0);
              *(undefined4 *)(iVar22 + 0x118) = 0;
              if (*(int *)(iVar22 + 0x11c) != 0) {
                *(undefined4 *)(iVar22 + 0x120) = 0;
                unnamed_function_14769(*(int *)(iVar22 + 0x11c));
              }
              *(undefined8 *)(iVar22 + 0x128) = 0x4066800000000000;
              *(undefined4 *)(iVar22 + 0x124) = 0;
              *(undefined8 *)(iVar22 + 0x11c) = 0;
            }
            iVar22 = unnamed_function_10585(aiStack_44,0x143f48);
            uStack_3d0 = 5;
            uStack_3d4 = 0x143e3b;
            uStack_7e0 = 0x500143e3b;
            pcVar27 = (char *)unnamed_function_7014(pcVar17,&uStack_7e0);
            uStack_198 = uStack_198 & 0xffffff;
            ppppuStack_1a0 = (ulonglong ****)((uint)ppppuStack_1a0 & 0xffffff00);
            pppppuVar25 = *(ulonglong ******)(pcVar27 + 0x10);
            if (*pcVar27 != '\x03') {
              pppppuVar25 = &ppppuStack_1a0;
            }
            if (*(char *)((int)pppppuVar25 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_30,*pppppuVar25,pppppuVar25[1]);
            }
            else {
              ppppuVar37 = pppppuVar25[2];
              uStack_28 = SUB41(ppppuVar37,0);
              uStack_27 = (undefined1)((uint)ppppuVar37 >> 8);
              uStack_26 = (undefined1)((uint)ppppuVar37 >> 0x10);
              cStack_25 = (char)((uint)ppppuVar37 >> 0x18);
              uVar38 = *(undefined8 *)pppppuVar25;
              uStack_30._0_1_ = (undefined1)uVar38;
              uStack_30._1_1_ = (undefined1)((ulonglong)uVar38 >> 8);
              uStack_30._2_1_ = (undefined1)((ulonglong)uVar38 >> 0x10);
              uStack_30._3_1_ = (undefined1)((ulonglong)uVar38 >> 0x18);
              uStack_2c = (undefined2)((ulonglong)uVar38 >> 0x20);
              uStack_2a = (undefined1)((ulonglong)uVar38 >> 0x30);
              uStack_29 = (undefined1)((ulonglong)uVar38 >> 0x38);
            }
            if (iVar22 != 0) {
              unnamed_function_10545(iVar22,&uStack_30);
            }
            if (cStack_25 < '\0') {
              unnamed_function_14769
                        (CONCAT13(uStack_30._3_1_,
                                  CONCAT12(uStack_30._2_1_,
                                           CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
            }
            iVar22 = iRam001de1dc;
            uStack_3e4 = 7;
            uStack_3e8 = 0x13b049;
            uStack_7e8 = 0x70013b049;
            pcVar27 = (char *)unnamed_function_7014(pcVar17,&uStack_7e8);
            auStack_1e8[3] = 0;
            uStack_1f0 = uStack_1f0 & 0xffffffffffffff00;
            puVar16 = *(undefined8 **)(pcVar27 + 0x10);
            if (*pcVar27 != '\x03') {
              puVar16 = &uStack_1f0;
            }
            if (*(char *)((int)puVar16 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_3e0,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
            }
            else {
              iStack_3d8 = *(int *)(puVar16 + 1);
              uStack_3e0 = *puVar16;
            }
            puVar14 = (undefined4 *)export::_Znwm(0x18);
            *puVar14 = 0x174328;
            *(undefined8 *)(puVar14 + 1) = 0;
            *(undefined8 *)(puVar14 + 3) = uStack_3e0;
            puVar14[5] = iStack_3d8;
            uStack_3e0 = 0;
            iStack_3d8 = 0;
            uStack_198 = 0;
            uStack_194 = 0;
            uStack_190 = 0;
            piStack_18c = (int *)0x0;
            piStack_188 = (int *)0x0;
            piStack_184 = (int *)0x0;
            ppppuStack_1a0 = (ulonglong ****)CONCAT31(ppppuStack_1a0._1_3_,5);
            piStack_17c = (int *)export::_Znwm(0x18);
            piStack_17c[5] = 0;
            *piStack_17c = 0x174360;
            *(undefined1 (*) [16])(piStack_17c + 1) = ZEXT816(0);
            uStack_390 = 0x400130738;
            uStack_30._0_1_ = 3;
            piStack_20 = puVar14 + 3;
            _auStack_18 = ZEXT816(0);
            uStack_28 = 0;
            uStack_27 = 0;
            uStack_26 = 0;
            cStack_25 = 0;
            uStack_24 = 0;
            piStack_180 = piStack_17c + 3;
            uStack_810 = 0;
            uStack_7f0 = 0x400130738;
            uStack_818 = CONCAT17(uStack_29,
                                  CONCAT16(uStack_2a,
                                           CONCAT24(uStack_2c,
                                                    CONCAT13(uStack_30._3_1_,
                                                             CONCAT12(uStack_30._2_1_,
                                                                      CONCAT11(uStack_30._1_1_,3))))
                                          ));
            uStack_808 = CONCAT44(puVar14,piStack_20);
            uStack_800 = 0;
            uStack_7f8 = 0;
            piStack_1c = puVar14;
            unnamed_function_7016(&ppppuStack_1a0,&uStack_7f0,&uStack_818);
            if (iVar22 != 0) {
              piVar28 = *(int **)(iVar22 + 800);
              if (piVar28 == (int *)0x0) {
                uStack_2c = 7;
                uStack_2a = 0;
                uStack_29 = 0;
                uStack_30._0_1_ = 0x7c;
                uStack_30._1_1_ = 0x46;
                uStack_30._2_1_ = 0x14;
                uStack_30._3_1_ = 0;
                uStack_820 = 0x70014467c;
                iVar29 = unnamed_function_7015(&ppppuStack_1a0,&uStack_820);
                if (iVar29 != 0) {
                  uStack_390 = 0x70014467c;
                  uStack_828 = 0x70014467c;
                  uVar15 = unnamed_function_7014(&ppppuStack_1a0,&uStack_828);
                  uVar15 = unnamed_function_7010(uVar15);
                  *(char *)(iVar22 + 0x90) = (char)uVar15;
                  uRam001f2fd8 = 0;
                }
              }
              else {
                uVar38 = CONCAT44(in_register_20000024,&ppppuStack_1a0);
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28,iVar22,uVar38);
                in_register_20000024 = (undefined4)((ulonglong)uVar38 >> 0x20);
              }
            }
            piVar28 = piStack_17c;
            if ((piStack_17c != (int *)0x0) &&
               (iVar22 = piStack_17c[1], piStack_17c[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
              iVar22 = piVar28[2];
              if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
              }
            }
            piVar28 = piStack_184;
            if ((piStack_184 != (int *)0x0) &&
               (iVar22 = piStack_184[1], piStack_184[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
              iVar22 = piVar28[2];
              if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
              }
            }
            piVar28 = piStack_18c;
            if ((piStack_18c != (int *)0x0) &&
               (iVar22 = piStack_18c[1], piStack_18c[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
              iVar22 = piVar28[2];
              if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
              }
            }
            if (iStack_3d8 < 0) {
              unnamed_function_14769((undefined4)uStack_3e0);
            }
            iVar22 = iRam001de1e0;
            uStack_3fc = 6;
            uStack_400 = 0x13c1d4;
            uStack_830 = 0x60013c1d4;
            pcVar27 = (char *)unnamed_function_7014(pcVar17,&uStack_830);
            auStack_1e8[3] = 0;
            uStack_1f0 = uStack_1f0 & 0xffffffffffffff00;
            puVar16 = *(undefined8 **)(pcVar27 + 0x10);
            if (*pcVar27 != '\x03') {
              puVar16 = &uStack_1f0;
            }
            if (*(char *)((int)puVar16 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_3f8,*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
            }
            else {
              iStack_3f0 = *(int *)(puVar16 + 1);
              uStack_3f8 = *puVar16;
            }
            piVar28 = (int *)export::_Znwm(0x18);
            *piVar28 = 0x174328;
            piVar28[1] = 0;
            piVar28[2] = 0;
            *(undefined8 *)(piVar28 + 3) = uStack_3f8;
            piVar28[5] = iStack_3f0;
            uStack_3f8 = 0;
            iStack_3f0 = 0;
            uStack_198 = 0;
            uStack_194 = 0;
            uStack_190 = 0;
            piStack_18c = (int *)0x0;
            piStack_188 = (int *)0x0;
            piStack_184 = (int *)0x0;
            ppppuStack_1a0 = (ulonglong ****)CONCAT31(ppppuStack_1a0._1_3_,5);
            piStack_17c = (int *)export::_Znwm(0x18);
            piStack_17c[5] = 0;
            *piStack_17c = 0x174360;
            *(undefined1 (*) [16])(piStack_17c + 1) = ZEXT816(0);
            uStack_390 = 0x400130738;
            uStack_30._0_1_ = 3;
            piStack_20 = piVar28 + 3;
            _auStack_18 = ZEXT816(0);
            uStack_28 = 0;
            uStack_27 = 0;
            uStack_26 = 0;
            cStack_25 = '\0';
            uStack_24 = 0;
            piStack_180 = piStack_17c + 3;
            uStack_858 = 0;
            uStack_838 = 0x400130738;
            uStack_860 = CONCAT17(uStack_29,
                                  CONCAT16(uStack_2a,
                                           CONCAT24(uStack_2c,
                                                    CONCAT13(uStack_30._3_1_,
                                                             CONCAT12(uStack_30._2_1_,
                                                                      CONCAT11(uStack_30._1_1_,3))))
                                          ));
            uStack_850 = CONCAT44(piVar28,piStack_20);
            uStack_848 = 0;
            uStack_840 = 0;
            piStack_1c = piVar28;
            unnamed_function_7016(&ppppuStack_1a0,&uStack_838,&uStack_860);
            if (iVar22 != 0) {
              piVar28 = *(int **)(iVar22 + 800);
              if (piVar28 == (int *)0x0) {
                uStack_2c = 7;
                uStack_2a = 0;
                uStack_29 = 0;
                uStack_30._0_1_ = 0x7c;
                uStack_30._1_1_ = 0x46;
                uStack_30._2_1_ = 0x14;
                uStack_30._3_1_ = 0;
                uStack_868 = 0x70014467c;
                iVar29 = unnamed_function_7015(&ppppuStack_1a0,&uStack_868);
                if (iVar29 != 0) {
                  uStack_390 = 0x70014467c;
                  uStack_870 = 0x70014467c;
                  uVar15 = unnamed_function_7014(&ppppuStack_1a0,&uStack_870);
                  uVar15 = unnamed_function_7010(uVar15);
                  *(char *)(iVar22 + 0x90) = (char)uVar15;
                  uRam001f2fd8 = 0;
                }
              }
              else {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))
                          (piVar28,iVar22,CONCAT44(in_register_20000024,&ppppuStack_1a0));
              }
            }
            piVar28 = piStack_17c;
            if ((piStack_17c != (int *)0x0) &&
               (iVar22 = piStack_17c[1], piStack_17c[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
              iVar22 = piVar28[2];
              if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
              }
            }
            piVar28 = piStack_184;
            if ((piStack_184 != (int *)0x0) &&
               (iVar22 = piStack_184[1], piStack_184[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
              iVar22 = piVar28[2];
              if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
              }
            }
            piVar28 = piStack_18c;
            if ((piStack_18c != (int *)0x0) &&
               (iVar22 = piStack_18c[1], piStack_18c[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
              iVar22 = piVar28[2];
              if ((iVar22 == 0) || (piVar28[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
              }
            }
            if (iStack_3f0 < 0) {
              unnamed_function_14769((undefined4)uStack_3f8);
            }
            iVar22 = 0;
            if (param1_00 != 0) {
              puVar14 = (undefined4 *)export::_Znwm(0x10);
              *puVar14 = 0x2e6f6363;
              *(undefined1 *)((int)puVar14 + 0xe) = 0;
              *(undefined8 *)(puVar14 + 1) = uRam0013c353;
              *(undefined2 *)(puVar14 + 3) = uRam0013c35b;
              uStack_2c = 0xe;
              uStack_2a = 0;
              uStack_29 = 0;
              uStack_28 = 0x10;
              uStack_27 = 0;
              uStack_26 = 0;
              cStack_25 = -0x80;
              uStack_30._0_1_ = SUB41(puVar14,0);
              uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
              uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
              uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
              iVar22 = unnamed_function_10543(param1_00,&uStack_30);
              if (cStack_25 < '\0') {
                unnamed_function_14769
                          (CONCAT13(uStack_30._3_1_,
                                    CONCAT12(uStack_30._2_1_,
                                             CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
              }
            }
            uStack_404 = 5;
            uStack_408 = 0x166ab1;
            uStack_878 = 0x500166ab1;
            pcVar27 = (char *)unnamed_function_7014(pcVar17,&uStack_878);
            uStack_198 = uStack_198 & 0xffffff;
            ppppuStack_1a0 = (ulonglong ****)((uint)ppppuStack_1a0 & 0xffffff00);
            pppppuVar25 = *(ulonglong ******)(pcVar27 + 0x10);
            if (*pcVar27 != '\x03') {
              pppppuVar25 = &ppppuStack_1a0;
            }
            if (*(char *)((int)pppppuVar25 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_30,*pppppuVar25,pppppuVar25[1]);
            }
            else {
              ppppuVar37 = pppppuVar25[2];
              uStack_28 = SUB41(ppppuVar37,0);
              uStack_27 = (undefined1)((uint)ppppuVar37 >> 8);
              uStack_26 = (undefined1)((uint)ppppuVar37 >> 0x10);
              cStack_25 = (char)((uint)ppppuVar37 >> 0x18);
              uVar38 = *(undefined8 *)pppppuVar25;
              uStack_30._0_1_ = (undefined1)uVar38;
              uStack_30._1_1_ = (undefined1)((ulonglong)uVar38 >> 8);
              uStack_30._2_1_ = (undefined1)((ulonglong)uVar38 >> 0x10);
              uStack_30._3_1_ = (undefined1)((ulonglong)uVar38 >> 0x18);
              uStack_2c = (undefined2)((ulonglong)uVar38 >> 0x20);
              uStack_2a = (undefined1)((ulonglong)uVar38 >> 0x30);
              uStack_29 = (undefined1)((ulonglong)uVar38 >> 0x38);
            }
            if (iVar22 != 0) {
              unnamed_function_10545(iVar22,&uStack_30);
            }
            if (cStack_25 < '\0') {
              unnamed_function_14769
                        (CONCAT13(uStack_30._3_1_,
                                  CONCAT12(uStack_30._2_1_,
                                           CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
            }
            iVar22 = 0;
            if (param1_00 != 0) {
              puVar14 = (undefined4 *)export::_Znwm(0x10);
              *puVar14 = 0x2e6f6363;
              *(undefined1 *)((int)puVar14 + 0xe) = 0;
              *(undefined8 *)(puVar14 + 1) = uRam0013c348;
              *(undefined2 *)(puVar14 + 3) = uRam0013c350;
              uStack_2c = 0xe;
              uStack_2a = 0;
              uStack_29 = 0;
              uStack_28 = 0x10;
              uStack_27 = 0;
              uStack_26 = 0;
              cStack_25 = -0x80;
              uStack_30._0_1_ = SUB41(puVar14,0);
              uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
              uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
              uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
              iVar22 = unnamed_function_10543(param1_00,&uStack_30);
              if (cStack_25 < '\0') {
                unnamed_function_14769
                          (CONCAT13(uStack_30._3_1_,
                                    CONCAT12(uStack_30._2_1_,
                                             CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
              }
            }
            uStack_40c = 5;
            uStack_410 = 0x16667e;
            uStack_880 = 0x50016667e;
            pcVar17 = (char *)unnamed_function_7014(pcVar17,&uStack_880);
            uStack_198 = uStack_198 & 0xffffff;
            ppppuStack_1a0 = (ulonglong ****)((uint)ppppuStack_1a0 & 0xffffff00);
            pppppuVar25 = *(ulonglong ******)(pcVar17 + 0x10);
            if (*pcVar17 != '\x03') {
              pppppuVar25 = &ppppuStack_1a0;
            }
            if (*(char *)((int)pppppuVar25 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_30,*pppppuVar25,pppppuVar25[1]);
            }
            else {
              ppppuVar37 = pppppuVar25[2];
              uStack_28 = SUB41(ppppuVar37,0);
              uStack_27 = (undefined1)((uint)ppppuVar37 >> 8);
              uStack_26 = (undefined1)((uint)ppppuVar37 >> 0x10);
              cStack_25 = (char)((uint)ppppuVar37 >> 0x18);
              uVar38 = *(undefined8 *)pppppuVar25;
              uStack_30._0_1_ = (undefined1)uVar38;
              uStack_30._1_1_ = (undefined1)((ulonglong)uVar38 >> 8);
              uStack_30._2_1_ = (undefined1)((ulonglong)uVar38 >> 0x10);
              uStack_30._3_1_ = (undefined1)((ulonglong)uVar38 >> 0x18);
              uStack_2c = (undefined2)((ulonglong)uVar38 >> 0x20);
              uStack_2a = (undefined1)((ulonglong)uVar38 >> 0x30);
              uStack_29 = (undefined1)((ulonglong)uVar38 >> 0x38);
            }
            if (iVar22 != 0) {
              unnamed_function_10545(iVar22,&uStack_30);
            }
            if (cStack_25 < '\0') {
              unnamed_function_14769
                        (CONCAT13(uStack_30._3_1_,
                                  CONCAT12(uStack_30._2_1_,
                                           CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
            }
            if (param1_00 != 0) {
              puVar14 = (undefined4 *)export::_Znwm(0x10);
              *puVar14 = 0x2e6f6363;
              *(undefined1 *)((int)puVar14 + 0xe) = 0;
              *(undefined8 *)(puVar14 + 1) = uRam0013c33d;
              *(undefined2 *)(puVar14 + 3) = uRam0013c345;
              uStack_2c = 0xe;
              uStack_2a = 0;
              uStack_29 = 0;
              uStack_28 = 0x10;
              uStack_27 = 0;
              uStack_26 = 0;
              cStack_25 = -0x80;
              uStack_30._0_1_ = SUB41(puVar14,0);
              uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
              uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
              uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
              iVar22 = unnamed_function_10543(param1_00,&uStack_30);
              if (cStack_25 < '\0') {
                unnamed_function_14769
                          (CONCAT13(uStack_30._3_1_,
                                    CONCAT12(uStack_30._2_1_,
                                             CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
              }
              if (iVar22 != 0) {
                *(undefined1 *)(iVar22 + 0x90) = 0;
              }
              puVar14 = (undefined4 *)export::_Znwm(0x10);
              *puVar14 = 0x2e6f6363;
              *(undefined1 *)((int)puVar14 + 0xb) = 0;
              puVar14[1] = uRam00135cb5;
              *(uint *)((int)puVar14 + 7) = CONCAT31(uRam00135cb9,uRam00135cb5._3_1_);
              uStack_2c = 0xb;
              uStack_2a = 0;
              uStack_29 = 0;
              uStack_28 = 0x10;
              uStack_27 = 0;
              uStack_26 = 0;
              cStack_25 = -0x80;
              uStack_30._0_1_ = SUB41(puVar14,0);
              uStack_30._1_1_ = (undefined1)((uint)puVar14 >> 8);
              uStack_30._2_1_ = (undefined1)((uint)puVar14 >> 0x10);
              uStack_30._3_1_ = (undefined1)((uint)puVar14 >> 0x18);
              iVar22 = unnamed_function_10543(param1_00,&uStack_30);
              if (cStack_25 < '\0') {
                unnamed_function_14769
                          (CONCAT13(uStack_30._3_1_,
                                    CONCAT12(uStack_30._2_1_,
                                             CONCAT11(uStack_30._1_1_,(undefined1)uStack_30))));
              }
              if (iVar22 != 0) {
                *(undefined1 *)(iVar22 + 0x90) = 0;
              }
            }
            if (iRam001de1d8 != 0) {
              *(undefined1 *)(iRam001de1d8 + 0x90) = 0;
            }
            unnamed_function_10606((uint)bRam001de319);
          }
          auRam001de380._8_8_ = dRam001de1b8;
          auRam001de380._0_8_ = dRam001de1b0;
          if (iRam001de1d4 != 0) {
            auVar39._0_8_ = (dRam001de1b0 + -1020.0) * 0.5;
            auVar39._8_8_ = (dRam001de1b8 + -638.0) * 0.5;
            auVar40 = f64x2_floor(auVar39);
            *(undefined1 (*) [16])(iRam001de1d4 + 0x18) = auVar40;
          }
          iVar22 = iRam001de1d8;
          if (iRam001de1d8 != 0) {
            *(double *)(iRam001de1d8 + 0x18) = dRam001de1b0 + -45.0;
            *(double *)(iVar22 + 0x20) = dRam001de1b8 + -35.0;
          }
          uRam001f2fd8 = 0;
          unnamed_function_10568();
          *(undefined8 *)(param1 + 0x10) = 0;
          *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
          *param1 = 1;
          *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
          return;
        }
      } while( true );
    }
  } while( true );
}



/* F10576   WASM index 10576  Address 0x80aef9cf */

void unnamed_function_10576(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10584();
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10577   WASM index 10577  Address 0x80aefa0e */

void unnamed_function_10577(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000014;
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  double param2_00;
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
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint auStack_60 [2];
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (iRam001de1d0 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_34 = 6;
    uStack_38 = 0x137fa5;
    uStack_88 = 0x600137fa5;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_88);
    iVar5 = iRam001de200;
    iVar3 = 1;
    if ((byte)(*pcVar2 - 1U) < 2) {
      iVar3 = (int)(longlong)*(double *)(pcVar2 + 8);
    }
    uStack_58 = 0;
    _auStack_50 = ZEXT816(0);
    auStack_60[0] = CONCAT31(auStack_60[0]._1_3_,5);
    iRam001de330 = iVar3;
    piStack_3c = (int *)export::_Znwm(0x18);
    piStack_3c[5] = 0;
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    uStack_4 = 5;
    uStack_8 = 0x14147f;
    uStack_30 = CONCAT71(uStack_30._1_7_,1);
    auStack_a0 = ZEXT816(0);
    uStack_20 = 0;
    uStack_b0 = 0x3ff0000000000000;
    if (iVar3 != 1) {
      uStack_b0 = 0;
    }
    piStack_40 = piStack_3c + 3;
    uStack_a8 = 0;
    uStack_90 = 0x50014147f;
    uStack_b8 = uStack_30;
    uStack_28 = uStack_b0;
    auStack_18 = auStack_a0;
    unnamed_function_7016(auStack_60,&uStack_90,&uStack_b8);
    if (iVar5 != 0) {
      piVar6 = *(int **)(iVar5 + 800);
      if (piVar6 == (int *)0x0) {
        uStack_30 = 0x70014467c;
        uStack_c0 = 0x70014467c;
        iVar3 = unnamed_function_7015(auStack_60,&uStack_c0);
        if (iVar3 != 0) {
          uStack_4 = 7;
          uStack_8 = 0x14467c;
          uStack_c8 = 0x70014467c;
          uVar4 = unnamed_function_7014(auStack_60,&uStack_c8);
          uVar4 = unnamed_function_7010(uVar4);
          *(char *)(iVar5 + 0x90) = (char)uVar4;
          uRam001f2fd8 = 0;
        }
      }
      else {
        uVar1 = CONCAT44(in_register_20000014,iVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6,uVar1,auStack_60);
        in_register_20000014 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    iVar3 = iRam001de330;
    iVar5 = iRam001de204;
    uStack_58 = 0;
    _auStack_50 = ZEXT816(0);
    auStack_60[0] = CONCAT31(auStack_60[0]._1_3_,5);
    piStack_3c = (int *)export::_Znwm(0x18);
    piStack_3c[5] = 0;
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    uStack_4 = 5;
    uStack_8 = 0x14147f;
    uStack_30 = CONCAT71(uStack_30._1_7_,1);
    auStack_e0 = ZEXT816(0);
    uStack_20 = 0;
    uStack_f0 = 0x3ff0000000000000;
    if (iVar3 != 2) {
      uStack_f0 = 0;
    }
    piStack_40 = piStack_3c + 3;
    uStack_e8 = 0;
    uStack_d0 = 0x50014147f;
    uStack_f8 = uStack_30;
    uStack_28 = uStack_f0;
    auStack_18 = auStack_e0;
    unnamed_function_7016(auStack_60,&uStack_d0,&uStack_f8);
    if (iVar5 != 0) {
      piVar6 = *(int **)(iVar5 + 800);
      if (piVar6 == (int *)0x0) {
        uStack_30 = 0x70014467c;
        uStack_100 = 0x70014467c;
        iVar3 = unnamed_function_7015(auStack_60,&uStack_100);
        if (iVar3 != 0) {
          uStack_4 = 7;
          uStack_8 = 0x14467c;
          uStack_108 = 0x70014467c;
          uVar4 = unnamed_function_7014(auStack_60,&uStack_108);
          uVar4 = unnamed_function_7010(uVar4);
          *(char *)(iVar5 + 0x90) = (char)uVar4;
          uRam001f2fd8 = 0;
        }
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))
                  (piVar6,CONCAT44(in_register_20000014,iVar5),auStack_60);
      }
    }
    piVar6 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar4 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    uVar4 = uRam001de228;
    uStack_4 = 9;
    uStack_8 = 0x134ca4;
    uStack_110 = 0x900134ca4;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_110);
    param2_00 = *(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      param2_00 = 50.0;
    }
    unnamed_function_10618(uVar4,param2_00);
    iVar5 = iRam001de20c;
    uStack_64 = 9;
    uStack_68 = 0x13085d;
    uStack_118 = 0x90013085d;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_118);
    uStack_58._0_4_ = (uint)(uint3)uStack_58;
    auStack_60[0] = auStack_60[0] & 0xffffff00;
    puVar7 = *(uint **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar7 = auStack_60;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*puVar7,puVar7[1]);
    }
    else {
      uStack_28 = CONCAT44(uStack_28._4_4_,puVar7[2]);
      uStack_30 = *(undefined8 *)puVar7;
    }
    if (iVar5 != 0) {
      unnamed_function_10545(iVar5,&uStack_30);
    }
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_30);
    }
    iVar5 = iRam001de210;
    uStack_6c = 8;
    uStack_70 = 0x1307be;
    uStack_120 = 0x8001307be;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_120);
    uStack_58._0_4_ = (uint)(uint3)uStack_58;
    auStack_60[0] = auStack_60[0] & 0xffffff00;
    puVar7 = *(uint **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar7 = auStack_60;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*puVar7,puVar7[1]);
    }
    else {
      uStack_28 = CONCAT44(uStack_28._4_4_,puVar7[2]);
      uStack_30 = *(undefined8 *)puVar7;
    }
    if (iVar5 != 0) {
      unnamed_function_10545(iVar5,&uStack_30);
    }
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_30);
    }
    iVar5 = iRam001de214;
    uStack_74 = 8;
    uStack_78 = 0x130854;
    uStack_128 = 0x800130854;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_128);
    uStack_58._0_4_ = (uint)(uint3)uStack_58;
    auStack_60[0] = auStack_60[0] & 0xffffff00;
    puVar7 = *(uint **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar7 = auStack_60;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*puVar7,puVar7[1]);
    }
    else {
      uStack_28 = CONCAT44(uStack_28._4_4_,puVar7[2]);
      uStack_30 = *(undefined8 *)puVar7;
    }
    if (iVar5 != 0) {
      unnamed_function_10545(iVar5,&uStack_30);
    }
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_30);
    }
    uStack_7c = 6;
    uStack_80 = 0x134822;
    uStack_130 = 0x600134822;
    uVar4 = unnamed_function_7014(param3,&uStack_130);
    unnamed_function_10621(uVar4);
    unnamed_function_10615();
    uStack_30 = 0x500134e40;
    uStack_138 = 0x500134e40;
    iVar5 = unnamed_function_7015(param3,&uStack_138);
    if (iVar5 != 0) {
      auStack_60[1] = 5;
      auStack_60[0] = 0x134e40;
      uStack_140 = 0x500134e40;
      uVar4 = unnamed_function_7014(param3,&uStack_140);
      unnamed_function_10622(uVar4);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10578   WASM index 10578  Address 0x80af034f */

void unnamed_function_10578(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  
  if (iRam001de1d0 == 0) {
    uVar1 = 0;
  }
  else {
    unnamed_function_10621(param3);
    unnamed_function_10615();
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  return;
}



/* F10579   WASM index 10579  Address 0x80af03a9 */

void unnamed_function_10579(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  if (iRam001de1d0 != 0) {
    unnamed_function_10622(param3);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10580   WASM index 10580  Address 0x80af03f2 */

void unnamed_function_10580(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_34 = 1;
  uStack_38 = 0x14045a;
  uStack_68 = 0x10014045a;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  iVar5 = iRam001de200;
  iVar2 = 1;
  if ((byte)(*pcVar1 - 1U) < 2) {
    iVar2 = (int)(longlong)*(double *)(pcVar1 + 8);
  }
  uStack_58 = 0;
  _auStack_50 = ZEXT816(0);
  auStack_60[0] = 5;
  iRam001de330 = iVar2;
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x174360;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_30 = CONCAT31(uStack_30._1_3_,1);
  auStack_80 = ZEXT816(0);
  uStack_20 = 0;
  uStack_90 = 0x3ff0000000000000;
  if (iVar2 != 1) {
    uStack_90 = 0;
  }
  piStack_40 = piStack_3c + 3;
  uStack_88 = 0;
  uStack_70 = 0x50014147f;
  uStack_98 = CONCAT44(uStack_2c,uStack_30);
  uStack_28 = uStack_90;
  auStack_18 = auStack_80;
  unnamed_function_7016(auStack_60,&uStack_70,&uStack_98);
  if (iVar5 != 0) {
    piVar4 = *(int **)(iVar5 + 800);
    if (piVar4 == (int *)0x0) {
      uStack_2c = 7;
      uStack_30 = 0x14467c;
      uStack_a0 = 0x70014467c;
      iVar2 = unnamed_function_7015(auStack_60,&uStack_a0);
      if (iVar2 != 0) {
        uStack_4 = 7;
        uStack_8 = 0x14467c;
        uStack_a8 = 0x70014467c;
        uVar3 = unnamed_function_7014(auStack_60,&uStack_a8);
        uVar3 = unnamed_function_7010(uVar3);
        *(char *)(iVar5 + 0x90) = (char)uVar3;
        uRam001f2fd8 = 0;
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4,iVar5,auStack_60);
    }
  }
  piVar4 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
  iVar2 = iRam001de330;
  iVar5 = iRam001de204;
  uStack_58 = 0;
  _auStack_50 = ZEXT816(0);
  auStack_60[0] = 5;
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x174360;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x14147f;
  uStack_30 = CONCAT31(uStack_30._1_3_,1);
  auStack_c0 = ZEXT816(0);
  uStack_20 = 0;
  uStack_d0 = 0x3ff0000000000000;
  if (iVar2 != 2) {
    uStack_d0 = 0;
  }
  piStack_40 = piStack_3c + 3;
  uStack_c8 = 0;
  uStack_b0 = 0x50014147f;
  uStack_d8 = CONCAT44(uStack_2c,uStack_30);
  uStack_28 = uStack_d0;
  auStack_18 = auStack_c0;
  unnamed_function_7016(auStack_60,&uStack_b0,&uStack_d8);
  if (iVar5 != 0) {
    piVar4 = *(int **)(iVar5 + 800);
    if (piVar4 == (int *)0x0) {
      uStack_2c = 7;
      uStack_30 = 0x14467c;
      uStack_e0 = 0x70014467c;
      iVar2 = unnamed_function_7015(auStack_60,&uStack_e0);
      if (iVar2 != 0) {
        uStack_4 = 7;
        uStack_8 = 0x14467c;
        uStack_e8 = 0x70014467c;
        uVar3 = unnamed_function_7014(auStack_60,&uStack_e8);
        uVar3 = unnamed_function_7010(uVar3);
        *(char *)(iVar5 + 0x90) = (char)uVar3;
        uRam001f2fd8 = 0;
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4,iVar5,auStack_60);
    }
  }
  piVar4 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10581   WASM index 10581  Address 0x80af09f4 */

void unnamed_function_10581(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param1_01;
  undefined4 param1_02;
  undefined4 uVar1;
  uint param1_03;
  uint param2_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  param1_03 = unnamed_function_7010(uVar1);
  param2_00 = param1_03 ^ 1;
  unnamed_function_10608(uRam001de1dc,param2_00);
  unnamed_function_10608(uRam001de1e0,param2_00);
  param1_02 = uRam001de1f4;
  param1_01 = uRam001de1f0;
  param1_00 = uRam001de1ec;
  uVar1 = uRam001de1e8;
  uRam001de318 = (undefined1)param1_03;
  unnamed_function_10608(uRam001de1e4,param2_00);
  unnamed_function_10608(uVar1,param2_00);
  unnamed_function_10608(param1_00,param2_00);
  unnamed_function_10608(param1_01,param2_00);
  unnamed_function_10608(param1_02,param2_00);
  unnamed_function_10606(param1_03);
  unnamed_function_10608(uRam001de1d8,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10582   WASM index 10582  Address 0x80af0ae2 */

void unnamed_function_10582(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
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
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  if ((iRam001de1d0 != 0) && ((bRam001de318 & 1) != 0)) {
    uStack_4 = 4;
    uStack_8 = 0x133248;
    if ((iRam001de1e4 == 0) || (piVar7 = *(int **)(iRam001de1e4 + 800), piVar7 == (int *)0x0)) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uStack_38;
      _auStack_40 = auVar1 << 0x40;
      auStack_50 = ZEXT816(0);
      uStack_58 = 5;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x174360;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      uStack_38._0_4_ = puVar4 + 3;
      uStack_38._4_4_ = puVar4;
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x14) * 4))(&uStack_58,piVar7,iRam001de1e4);
    }
    uStack_5c = 4;
    uStack_60 = 0x13963e;
    uStack_110 = 0x40013963e;
    uVar5 = unnamed_function_7014(&uStack_58,&uStack_110);
    uVar6 = unnamed_function_7010(uVar5);
    uStack_30 = 1;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_130 = 0;
    auStack_128 = ZEXT816(0);
    dStack_138 = (double)uVar6;
    uStack_118 = CONCAT44(uStack_4,uStack_8);
    uStack_140 = CONCAT71(uStack_2f,1);
    dStack_28 = dStack_138;
    unnamed_function_7016(param1,&uStack_118,&uStack_140);
    piVar7 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar5 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    uVar5 = auStack_50._12_4_;
    if (((int *)auStack_50._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(auStack_50._12_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    uStack_64 = 5;
    uStack_68 = 0x132c89;
    if ((iRam001de1e8 == 0) || (piVar7 = *(int **)(iRam001de1e8 + 800), piVar7 == (int *)0x0)) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uStack_70;
      _auStack_78 = auVar2 << 0x40;
      auStack_88 = ZEXT816(0);
      uStack_90 = 5;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x174360;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      uStack_70._0_4_ = puVar4 + 3;
      uStack_70._4_4_ = puVar4;
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x14) * 4))(&uStack_90,piVar7,iRam001de1e8);
    }
    uStack_94 = 4;
    uStack_98 = 0x13963e;
    uStack_148 = 0x40013963e;
    uVar5 = unnamed_function_7014(&uStack_90,&uStack_148);
    uVar6 = unnamed_function_7010(uVar5);
    uStack_58 = 1;
    _auStack_40 = ZEXT816(0);
    uStack_168 = 0;
    auStack_160 = ZEXT816(0);
    dStack_170 = (double)uVar6;
    auStack_50._8_8_ = 0;
    auStack_50._0_8_ = dStack_170;
    uStack_150 = CONCAT44(uStack_64,uStack_68);
    uStack_178 = CONCAT71(uStack_57,1);
    unnamed_function_7016(param1,&uStack_150,&uStack_178);
    piVar7 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar5 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    uVar5 = auStack_88._12_4_;
    if (((int *)auStack_88._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    uStack_9c = 6;
    uStack_a0 = 0x13ac89;
    if ((iRam001de1ec == 0) || (piVar7 = *(int **)(iRam001de1ec + 800), piVar7 == (int *)0x0)) {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uStack_a8;
      _auStack_b0 = auVar3 << 0x40;
      auStack_c0 = ZEXT816(0);
      uStack_c8 = 5;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x174360;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      uStack_a8._0_4_ = puVar4 + 3;
      uStack_a8._4_4_ = puVar4;
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x14) * 4))(&uStack_c8,piVar7,iRam001de1ec);
    }
    uStack_cc = 4;
    uStack_d0 = 0x13963e;
    uStack_180 = 0x40013963e;
    uVar5 = unnamed_function_7014(&uStack_c8,&uStack_180);
    uVar6 = unnamed_function_7010(uVar5);
    uStack_90 = 1;
    _auStack_78 = ZEXT816(0);
    uStack_1a0 = 0;
    auStack_198 = ZEXT816(0);
    dStack_1a8 = (double)uVar6;
    auStack_88._8_8_ = 0;
    auStack_88._0_8_ = dStack_1a8;
    uStack_188 = CONCAT44(uStack_9c,uStack_a0);
    uStack_1b0 = CONCAT71(uStack_8f,1);
    unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
    piVar7 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar5 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    uVar5 = auStack_c0._12_4_;
    if (((int *)auStack_c0._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_c0._12_4_ + 4), *(int *)(auStack_c0._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._12_4_ + 8) * 4))(auStack_c0._12_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    uStack_d4 = 7;
    uStack_d8 = 0x1309d0;
    if ((iRam001de1f0 == 0) || (piVar7 = *(int **)(iRam001de1f0 + 800), piVar7 == (int *)0x0)) {
      uStack_e8 = 0;
      auStack_f8 = ZEXT816(0);
      auStack_100[0] = 5;
      piStack_dc = (int *)export::_Znwm(0x18);
      piStack_dc[5] = 0;
      *piStack_dc = 0x174360;
      *(undefined1 (*) [16])(piStack_dc + 1) = ZEXT816(0);
      piStack_e0 = piStack_dc + 3;
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x14) * 4))(auStack_100,piVar7,iRam001de1f0);
    }
    uStack_104 = 4;
    uStack_108 = 0x13963e;
    uStack_1b8 = 0x40013963e;
    uVar5 = unnamed_function_7014(auStack_100,&uStack_1b8);
    uVar6 = unnamed_function_7010(uVar5);
    uStack_c8 = 1;
    _auStack_b0 = ZEXT816(0);
    uStack_1d8 = 0;
    auStack_1d0 = ZEXT816(0);
    dStack_1e0 = (double)uVar6;
    auStack_c0._8_8_ = 0;
    auStack_c0._0_8_ = dStack_1e0;
    uStack_1c0 = CONCAT44(uStack_d4,uStack_d8);
    uStack_1e8 = CONCAT71(uStack_c7,1);
    unnamed_function_7016(param1,&uStack_1c0,&uStack_1e8);
    piVar7 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar8 = piStack_dc[1], piStack_dc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = uStack_e8._4_4_;
    if ((uStack_e8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar5 = auStack_f8._12_4_;
    if (((int *)auStack_f8._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_f8._12_4_ + 4), *(int *)(auStack_f8._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._12_4_ + 8) * 4))(auStack_f8._12_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
  }
  return;
}



/* F10583   WASM index 10583  Address 0x80af1521 */

void unnamed_function_10583(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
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
  
  iVar9 = iRam001de1d8;
  uStack_6c = 5;
  uStack_70 = 0x143d1f;
  uStack_78 = 0x500143d1f;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_78);
  auStack_40 = *pauVar3;
  uStack_20 = *(undefined4 *)pauVar3[1];
  iStack_1c = *(int *)(pauVar3[1] + 4);
  uStack_98 = *(undefined8 *)pauVar3[1];
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uVar4 = *(undefined4 *)(pauVar3[1] + 8);
  iVar5 = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = *(undefined4 *)pauVar3[2];
  iVar7 = *(int *)(pauVar3[2] + 4);
  uVar2 = *(undefined8 *)pauVar3[2];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x143d1f;
  piStack_48 = piStack_44 + 3;
  uStack_30 = auStack_40._0_8_;
  uStack_28 = auStack_40._8_8_;
  uStack_a8 = auStack_40._0_8_;
  uStack_a0 = auStack_40._8_8_;
  uStack_80 = 0x500143d1f;
  uStack_90 = uVar1;
  uStack_88 = uVar2;
  uStack_18 = uVar4;
  iStack_14 = iVar5;
  uStack_10 = uVar6;
  iStack_c = iVar7;
  unnamed_function_7016(auStack_68,&uStack_80,&uStack_a8);
  if (iVar9 != 0) {
    piVar8 = *(int **)(iVar9 + 800);
    if (piVar8 == (int *)0x0) {
      uStack_30 = 0x70014467c;
      uStack_b0 = 0x70014467c;
      iVar5 = unnamed_function_7015(auStack_68,&uStack_b0);
      if (iVar5 != 0) {
        uStack_4 = 7;
        uStack_8 = 0x14467c;
        uStack_b8 = 0x70014467c;
        uVar4 = unnamed_function_7014(auStack_68,&uStack_b8);
        uVar4 = unnamed_function_7010(uVar4);
        *(char *)(iVar9 + 0x90) = (char)uVar4;
        uRam001f2fd8 = 0;
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8,iVar9,auStack_68);
    }
  }
  piVar8 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10584   WASM index 10584  Address 0x80af18ac */

void unnamed_function_10584(void)

{
  int iVar1;
  undefined1 auStack_1c8 [256];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined6 uStack_7e;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  uint uStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined1 uStack_8;
  
  if (auRam001de370._8_4_ != 0) {
    unnamed_function_9295(auRam001de370._8_4_);
  }
  unnamed_function_10974(0x1de1d0);
  memory_fill(0,0x1c8,0,auStack_1c8);
  uStack_6c = CONCAT13(4,(undefined3)uStack_6c);
  uStack_78 = 0;
  uStack_80 = 0x101;
  uStack_60 = 0;
  uStack_68 = 1;
  uStack_74 = 0x72696168;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_4f = 0;
  uStack_48 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_10 = 0xbff0000000000000;
  uStack_18 = 0xbff0000000000000;
  memory_fill(0,0x100,0,0x1de1d0);
  iVar1 = (int)uRam001de2d0;
  if ((int)uRam001de2d0 != 0) {
    uRam001de2d0 = uRam001de2d0 & 0xffffffff;
    unnamed_function_14769(iVar1);
  }
  uRam001de2d0 = 0;
  uRam001de2d8 = 0;
  uStack_c0 = 0;
  uStack_c8 = 0;
  iVar1 = (int)uRam001de2dc;
  if ((int)uRam001de2dc != 0) {
    uRam001de2dc = uRam001de2dc & 0xffffffff;
    unnamed_function_14769(iVar1);
  }
  uRam001de2dc = 0;
  uRam001de2e4 = 0;
  uStack_b4 = 0;
  uStack_bc = 0;
  iVar1 = (int)uRam001de2e8;
  if ((int)uRam001de2e8 != 0) {
    uRam001de2e8 = uRam001de2e8 & 0xffffffff;
    unnamed_function_14769(iVar1);
  }
  uRam001de2e8 = 0;
  uRam001de2f0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  iVar1 = (int)uRam001de2f4;
  if ((int)uRam001de2f4 != 0) {
    uRam001de2f4 = uRam001de2f4 & 0xffffffff;
    unnamed_function_14769(iVar1);
  }
  uRam001de2f4 = 0;
  uRam001de2fc = 0;
  uStack_9c = 0;
  uStack_a4 = 0;
  iVar1 = (int)uRam001de300;
  if ((int)uRam001de300 != 0) {
    uRam001de300 = uRam001de300 & 0xffffffff;
    unnamed_function_14769(iVar1);
  }
  uRam001de300 = 0;
  uRam001de308 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  iVar1 = (int)uRam001de30c;
  if ((int)uRam001de30c != 0) {
    uRam001de30c = uRam001de30c & 0xffffffff;
    unnamed_function_14769(iVar1);
  }
  uRam001de30c = 0;
  uRam001de318 = CONCAT62(uStack_7e,uStack_80);
  uRam001de320 = uStack_78;
  uRam001de314 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  if ((int)uRam001de32c < 0) {
    unnamed_function_14769((undefined4)uRam001de324);
  }
  uRam001de330 = 1;
  uRam001de32c = uStack_6c;
  uRam001de324 = CONCAT44(uStack_70,uStack_74);
  auRam001de338._8_8_ = uStack_58;
  auRam001de338._0_8_ = uStack_60;
  uStack_6c = uStack_6c & 0xffffff;
  uStack_74 = uStack_74 & 0xffffff00;
  if ((int)uRam001de350 < 0) {
    unnamed_function_14769((undefined4)uRam001de348);
  }
  uRam001de350 = uStack_48;
  uRam001de348 = CONCAT71(uStack_4f,uStack_50);
  uRam001de358 = 0;
  auRam001de360._8_8_ = uStack_30;
  auRam001de360._0_8_ = uStack_38;
  auRam001de370._8_4_ = uStack_20;
  auRam001de370._0_8_ = uStack_28;
  unique0x100003ca = uStack_1c;
  auRam001de380._8_8_ = uStack_10;
  auRam001de380._0_8_ = uStack_18;
  uRam001de390 = uStack_8;
  uStack_48 = uStack_48 & 0xffffff;
  uStack_50 = 0;
  unnamed_function_10574(auStack_1c8);
  return;
}



/* F10585   WASM index 10585  Address 0x80af1c88 */

undefined4 unnamed_function_10585(int *param1,undefined4 param2)

{
  ulonglong uVar1;
  uint param7;
  undefined4 uVar2;
  int param1_00;
  int iVar3;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  char cStack_5;
  
  param1_00 = *param1;
  if (param1_00 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = (ulonglong)uStack_20 >> 0x20;
    uStack_20 = CONCAT44((uint)uVar1 & 0xffffff00,0x2e666363);
    uStack_18._3_1_ = '\x04';
    param7 = unnamed_function_14745(param2);
    if (param7 < 7) {
      if (param7 != 0) {
        if (param7 != 0) {
          memory_copy(0,0,param7,param2,(int)&uStack_20 + 4);
        }
        iVar3 = param7 + 4;
        if (uStack_18._3_1_ < '\0') {
          uStack_20 = CONCAT44(iVar3,(undefined4)uStack_20);
        }
        else {
          uStack_18._3_1_ = (char)iVar3;
        }
        *(undefined1 *)(iVar3 + (int)&uStack_20) = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,10,param7 - 6,4,4,0,param7,param2);
    }
    cStack_5 = uStack_18._3_1_;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    uVar2 = unnamed_function_10543(param1_00,&uStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return uVar2;
}



/* F10586   WASM index 10586  Address 0x80af1d9a */

void unnamed_function_10586(undefined4 param1)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_10972(0x147f74,0x137bfc,&uStack_50);
  return;
}



/* F10587   WASM index 10587  Address 0x80af1e47 */

void unnamed_function_10587(int *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') {
      (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1);
    }
  }
  return;
}



/* F10588   WASM index 10588  Address 0x80af1e9b */

void unnamed_function_10588(undefined4 param1)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_10972(0x147f74,0x132828,&uStack_50);
  return;
}



/* F10589   WASM index 10589  Address 0x80af1f49 */

void unnamed_function_10589(undefined4 param1)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  if (cRam001de318 == '\x01') {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    uStack_28 = 5;
    puStack_4 = (undefined4 *)export::_Znwm(0x18);
    puStack_4[5] = 0;
    *puStack_4 = 0x174360;
    *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
    puStack_8 = puStack_4 + 3;
    uStack_50 = CONCAT71(uStack_27,uStack_28);
    auStack_48 = auStack_20;
    auStack_38._8_4_ = puStack_8;
    auStack_38._0_8_ = uStack_10;
    auStack_38._12_4_ = puStack_4;
    unnamed_function_10972(0x147f74,0x13b1ef,&uStack_50);
  }
  return;
}



/* F10590   WASM index 10590  Address 0x80af2005 */

void unnamed_function_10590(undefined4 param1,uint param2,double *param3)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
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
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if ((((param2 & 0xfffffffe) == 2) && ((bRam001de22c & 1) != 0)) &&
     (bRam001de22c = 0, cRam001de319 == '\x01')) {
    iVar5 = unnamed_function_10614();
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_50 = 5;
    puStack_2c = (undefined4 *)export::_Znwm(0x18);
    puStack_2c[5] = 0;
    *puStack_2c = 0x174360;
    *(undefined1 (*) [16])(puStack_2c + 1) = ZEXT816(0);
    uStack_74 = 3;
    uStack_78 = 0x134c52;
    uStack_28 = 2;
    auStack_f0 = ZEXT816(0);
    uStack_18 = 0;
    dStack_100 = (double)iVar5;
    puStack_30 = puStack_2c + 3;
    uStack_f8 = 0;
    uStack_e0 = 0x300134c52;
    uStack_108 = CONCAT71(uStack_27,2);
    dStack_20 = dStack_100;
    auStack_10 = auStack_f0;
    unnamed_function_7016(&uStack_50,&uStack_e0,&uStack_108);
    uStack_130 = CONCAT71(uStack_4f,uStack_50);
    auStack_128._8_8_ = uStack_40;
    auStack_128._0_8_ = uStack_48;
    auStack_118._8_4_ = puStack_30;
    auStack_118._0_8_ = uStack_38;
    auStack_118._12_4_ = puStack_2c;
    unnamed_function_10972(0x147f74,0x134ca4,&uStack_130);
  }
  dVar2 = dRam001de370;
  dVar1 = dRam001de368;
  iVar5 = iRam001de360;
  if (iRam001de360 != 0) {
    if (param2 == 0) {
      dVar6 = param3[1];
      dVar7 = *param3;
      uStack_70 = 0;
      _auStack_68 = ZEXT816(0);
      uStack_78 = CONCAT31(uStack_78._1_3_,5);
      dRam001de368 = dVar7;
      dRam001de370 = dVar6;
      piStack_54 = (int *)export::_Znwm(0x18);
      piStack_54[5] = 0;
      *piStack_54 = 0x174360;
      *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
      auStack_d8._0_8_ = 0x400000000;
      auStack_d8._0_4_ = 0x145107;
      uStack_28 = 2;
      auStack_148 = ZEXT816(0);
      uStack_18 = 0;
      dStack_158 = (double)iVar5;
      piStack_58 = piStack_54 + 3;
      uStack_150 = 0;
      uStack_138 = auStack_d8._0_8_;
      uStack_160 = CONCAT71(uStack_27,2);
      dStack_20 = dStack_158;
      auStack_10 = auStack_148;
      unnamed_function_7016(&uStack_78,&uStack_138,&uStack_160);
      uStack_7c = 2;
      uStack_80 = 0x12f5e5;
      uStack_a8 = 2;
      dStack_188 = dVar7 - dVar1;
      uStack_98 = 0;
      auStack_90 = ZEXT816(0);
      uStack_180 = 0;
      auStack_178 = ZEXT816(0);
      uStack_168 = 0x20012f5e5;
      uStack_190 = CONCAT71(uStack_a7,2);
      dStack_a0 = dStack_188;
      unnamed_function_7016(&uStack_78,&uStack_168,&uStack_190);
      uStack_ac = 2;
      uStack_b0 = 0x12edee;
      uStack_28 = 2;
      dStack_1b8 = dVar6 - dVar2;
      uStack_18 = 0;
      auStack_10 = ZEXT816(0);
      uStack_1b0 = 0;
      auStack_1a8 = ZEXT816(0);
      uStack_198 = 0x20012edee;
      uStack_1c0 = CONCAT71(uStack_27,2);
      dStack_20 = dStack_1b8;
      unnamed_function_7016(&uStack_78,&uStack_198,&uStack_1c0);
      auStack_1e8._4_4_ = uStack_74;
      auStack_1e8._0_4_ = uStack_78;
      auStack_1e8._8_8_ = uStack_70;
      uStack_c8 = auStack_68._0_4_;
      iStack_c4 = auStack_68._4_4_;
      if (auStack_68._4_4_ != 0) {
        *(int *)(auStack_68._4_4_ + 4) = *(int *)(auStack_68._4_4_ + 4) + 1;
      }
      uStack_c0 = uStack_60;
      iStack_bc = (int)piStack_5c;
      if (piStack_5c != (int *)0x0) {
        *(int *)((int)piStack_5c + 4) = *(int *)((int)piStack_5c + 4) + 1;
      }
      piStack_b8 = piStack_58;
      piStack_b4 = piStack_54;
      if (piStack_54 != (int *)0x0) {
        piStack_54[1] = piStack_54[1] + 1;
      }
      uStack_1c8 = CONCAT44(piStack_54,piStack_58);
      auStack_1d8 = _auStack_68;
      auStack_d8 = auStack_1e8;
      unnamed_function_10972(0x147f74,0x1400d4,auStack_1e8);
      piVar4 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar3 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
        iVar5 = *(int *)(uVar3 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
    }
    else if ((param2 & 0xfffffffe) == 2) {
      iRam001de360 = 0;
    }
  }
  return;
}



/* F10591   WASM index 10591  Address 0x80af25e0 */

void unnamed_function_10591(int *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 6) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if ((*piVar2 == 0x6e616863 && (short)piVar2[1] == 0x6567) && ((bRam001de319 & 1) != 0)) {
      iVar1 = iRam001de330;
      if (iRam001de330 != *param1) {
        uStack_30 = uStack_30 & 0xffffff00;
        uStack_28._0_4_ = (uint)(uint3)uStack_28;
        unnamed_function_9296(&uStack_30);
        if (uStack_28._3_1_ < '\0') {
          unnamed_function_14769(uStack_30);
        }
        iVar1 = *param1;
      }
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_58 = 5;
      puStack_34 = (undefined4 *)export::_Znwm(0x18);
      puStack_34[5] = 0;
      *puStack_34 = 0x174360;
      *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
      uStack_4 = 1;
      uStack_8 = 0x14045a;
      uStack_30 = CONCAT31(uStack_30._1_3_,2);
      auStack_70 = ZEXT816(0);
      uStack_20 = 0;
      dStack_80 = (double)iVar1;
      puStack_38 = puStack_34 + 3;
      uStack_78 = 0;
      uStack_60 = 0x10014045a;
      uStack_88 = CONCAT44(uStack_2c,uStack_30);
      uStack_28 = dStack_80;
      auStack_18 = auStack_70;
      unnamed_function_7016(&uStack_58,&uStack_60,&uStack_88);
      uStack_b0 = CONCAT71(uStack_57,uStack_58);
      auStack_a8._8_8_ = uStack_48;
      auStack_a8._0_8_ = uStack_50;
      auStack_98._8_4_ = puStack_38;
      auStack_98._0_8_ = uStack_40;
      auStack_98._12_4_ = puStack_34;
      unnamed_function_10972(0x147f74,0x137fa5,&uStack_b0);
    }
  }
  return;
}



/* F10592   WASM index 10592  Address 0x80af27bc */

void unnamed_function_10592(int param1,undefined4 param2,int param3,int param4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  uStack_68 = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_14 = 4;
  uStack_18 = 0x138cce;
  uStack_40 = 2;
  auStack_b0 = ZEXT816(0);
  uStack_30 = 0;
  dStack_c0 = (double)param3;
  piStack_48 = piStack_44 + 3;
  uStack_b8 = 0;
  uStack_a0 = 0x400138cce;
  uStack_c8 = CONCAT71(uStack_3f,2);
  dStack_38 = dStack_c0;
  auStack_28 = auStack_b0;
  unnamed_function_7016(&uStack_68,&uStack_a0,&uStack_c8);
  if (param4 != 0) {
    uStack_6c = 4;
    uStack_70 = 0x1460d2;
    uStack_90 = 0;
    uStack_98 = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    uVar10 = unnamed_function_14745(param4);
    if (0x7fffffee < uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar7 = puVar6 + 3;
    if (uVar10 < 0xb) {
      *(char *)((int)puVar6 + 0x17) = (char)uVar10;
      puVar8 = puVar7;
    }
    else {
      puVar8 = (undefined4 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      puVar6[5] = (uVar10 & 0x7ffffff0) + 0x80000010;
      puVar6[4] = uVar10;
      puVar6[3] = puVar8;
    }
    if (uVar10 != 0) {
      memory_copy(0,0,uVar10,param4,puVar8);
    }
    *(undefined1 *)((int)puVar8 + uVar10) = 0;
    auStack_80 = ZEXT816(0);
    uStack_d0 = CONCAT44(uStack_6c,uStack_70);
    auStack_f8._1_7_ = uStack_97;
    auStack_f8[0] = uStack_98;
    auStack_f8._8_8_ = uStack_90;
    uStack_e8 = CONCAT44(puVar6,puVar7);
    uStack_e0 = 0;
    uStack_d8 = 0;
    puStack_88 = puVar7;
    puStack_84 = puVar6;
    unnamed_function_7016(&uStack_68,&uStack_d0,auStack_f8);
  }
  piVar5 = piStack_44;
  piVar4 = piStack_48;
  auStack_10._1_7_ = uStack_67;
  auStack_10[0] = uStack_68;
  auStack_10._8_8_ = uStack_60;
  uVar9 = auStack_58._0_4_;
  uVar1 = auStack_58._4_4_;
  if (auStack_58._4_4_ != 0) {
    *(int *)(auStack_58._4_4_ + 4) = *(int *)(auStack_58._4_4_ + 4) + 1;
  }
  uVar2 = uStack_50;
  piVar3 = piStack_4c;
  if (piStack_4c != (int *)0x0) {
    *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
  }
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  puVar6 = (undefined4 *)export::_Znwm(0x30);
  *puVar6 = param2;
  puVar6[0xb] = piVar5;
  puVar6[10] = piVar4;
  puVar6[9] = piVar3;
  puVar6[8] = uVar2;
  puVar6[7] = uVar1;
  puVar6[6] = uVar9;
  *(undefined1 (*) [16])(puVar6 + 2) = auStack_10;
  if (param1 != 0) {
    puVar7 = (undefined4 *)export::_Znwm(0x30);
    *puVar7 = param2;
    puVar7[7] = uVar1;
    puVar7[6] = uVar9;
    *(undefined1 (*) [16])(puVar7 + 2) = auStack_10;
    if (uVar1 != 0) {
      *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 1;
    }
    puVar7[9] = piVar3;
    puVar7[8] = uVar2;
    if (piVar3 != (int *)0x0) {
      *(int *)((int)piVar3 + 4) = *(int *)((int)piVar3 + 4) + 1;
    }
    puVar7[0xb] = piVar5;
    puVar7[10] = piVar4;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    puVar8 = (undefined4 *)export::_Znwm(0x10);
    *puVar8 = puVar7;
    *(undefined4 *)(param1 + 0x318) = 0x2c1c;
    uVar9 = *(undefined4 *)(param1 + 0x310);
    *(undefined4 **)(param1 + 0x310) = puVar8;
    puVar8[3] = 0x1cd250;
    puVar8[2] = 0x2c2e;
    iVar11 = *(int *)(param1 + 0x31c);
    *(undefined4 *)(param1 + 0x31c) = 0x1cd1c4;
    uVar10 = *(uint *)(iVar11 + 4);
    if (uVar10 != 0) {
      (**(code **)((ulonglong)uVar10 * 4))(uVar9);
    }
  }
  unnamed_function_3736(puVar6);
  piVar4 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar9 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar11 = *(int *)(uVar9 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  return;
}



/* F10593   WASM index 10593  Address 0x80af2c88 */

void unnamed_function_10593(undefined4 param1,int param2,int *param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = (int)*(char *)((int)param3 + 0xb);
  iVar4 = param3[1];
  if (-1 < iVar6) {
    iVar4 = iVar6;
  }
  if (iVar4 == 6) {
    piVar5 = (int *)*param3;
    if (-1 < iVar6) {
      piVar5 = param3;
    }
    if ((*piVar5 == 0x6e616863 && (short)piVar5[1] == 0x6567) && ((bRam001de319 & 1) != 0)) {
      piVar5 = *(int **)(param2 + 800);
      if (piVar5 == (int *)0x0) {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uStack_10;
        _auStack_18 = auVar1 << 0x40;
        auStack_28 = ZEXT816(0);
        uStack_30 = 5;
        puVar2 = (undefined4 *)export::_Znwm(0x18);
        puVar2[5] = 0;
        *puVar2 = 0x174360;
        *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
        uStack_10._0_4_ = puVar2 + 3;
        uStack_10._4_4_ = puVar2;
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x14) * 4))(&uStack_30,piVar5,param2);
      }
      uStack_34 = 8;
      uStack_38 = 0x13fd2e;
      uStack_68 = 0x80013fd2e;
      uVar3 = unnamed_function_7014(&uStack_30,&uStack_68);
      iVar4 = unnamed_function_7010(uVar3);
      piVar5 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar3 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar6 = *(int *)(uVar3 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_28._12_4_;
      if (((int *)auStack_28._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
        iVar6 = *(int *)(uVar3 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (iVar4 != 0) {
        uRam001de22c = 1;
        iVar4 = unnamed_function_10614();
        uStack_58 = 0;
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_60 = 5;
        puStack_3c = (undefined4 *)export::_Znwm(0x18);
        puStack_3c[5] = 0;
        *puStack_3c = 0x174360;
        *(undefined1 (*) [16])(puStack_3c + 1) = ZEXT816(0);
        uStack_4 = 3;
        uStack_8 = 0x134c52;
        uStack_30 = 2;
        auStack_80 = ZEXT816(0);
        dStack_90 = (double)iVar4;
        auStack_28._8_8_ = 0;
        auStack_28._0_8_ = dStack_90;
        puStack_40 = puStack_3c + 3;
        uStack_88 = 0;
        uStack_70 = 0x300134c52;
        uStack_98 = CONCAT71(uStack_2f,2);
        _auStack_18 = auStack_80;
        unnamed_function_7016(&uStack_60,&uStack_70,&uStack_98);
        uStack_c0 = CONCAT71(uStack_5f,uStack_60);
        auStack_b8._8_8_ = uStack_50;
        auStack_b8._0_8_ = uStack_58;
        auStack_a8._8_4_ = puStack_40;
        auStack_a8._0_8_ = uStack_48;
        auStack_a8._12_4_ = puStack_3c;
        unnamed_function_10972(0x147f74,0x141277,&uStack_c0);
      }
    }
  }
  return;
}



/* F10594   WASM index 10594  Address 0x80af2fea */

void unnamed_function_10594(undefined4 param1)

{
  undefined4 *puVar1;
  uint auStack_c [2];
  char cStack_1;
  
  if (cRam001de319 == '\x01') {
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    cStack_1 = '\0';
    unnamed_function_9296(auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (cRam001de32f < '\0') {
      uRam001de328 = 4;
      puVar1 = puRam001de324;
    }
    else {
      cRam001de32f = '\x04';
      puVar1 = (undefined4 *)0x1de324;
    }
    *(undefined1 *)(puVar1 + 1) = 0;
    *puVar1 = 0x72696168;
    uRam001de31c = 0;
    unnamed_function_10615();
  }
  return;
}



/* F10595   WASM index 10595  Address 0x80af308f */

void unnamed_function_10595(int *param1,undefined4 param2,short *param3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = *(int *)(param3 + 2);
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 2) {
    psVar2 = *(short **)param3;
    if (-1 < iVar3) {
      psVar2 = param3;
    }
    if (*psVar2 == 0x7075) {
      (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1);
    }
  }
  return;
}



/* F10596   WASM index 10596  Address 0x80af30d2 */

void unnamed_function_10596(undefined4 param1)

{
  undefined2 *puVar1;
  uint auStack_c [2];
  char cStack_1;
  
  if (cRam001de319 == '\x01') {
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    cStack_1 = '\0';
    unnamed_function_9296(auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (cRam001de32f < '\0') {
      uRam001de328 = 3;
      puVar1 = puRam001de324;
    }
    else {
      cRam001de32f = '\x03';
      puVar1 = (undefined2 *)0x1de324;
    }
    *(undefined1 *)((int)puVar1 + 3) = 0;
    *(undefined1 *)(puVar1 + 1) = uRam00140f7c;
    *puVar1 = uRam00140f7a;
    uRam001de320 = 0;
    unnamed_function_10615();
  }
  return;
}



/* F10597   WASM index 10597  Address 0x80af3187 */

void unnamed_function_10597(undefined4 param1)

{
  undefined2 *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint auStack_c [2];
  char cStack_1;
  
  if (cRam001de319 == '\x01') {
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    cStack_1 = '\0';
    unnamed_function_9296(auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (cRam001de32f < '\0') {
      uRam001de328 = 3;
      puVar1 = puRam001de324;
    }
    else {
      cRam001de32f = '\x03';
      puVar1 = (undefined2 *)0x1de324;
    }
    *(undefined1 *)((int)puVar1 + 3) = 0;
    *(undefined1 *)(puVar1 + 1) = uRam00140f7c;
    *puVar1 = uRam00140f7a;
    if (uRam001de344 == 0) {
      iRam001de320 = 1;
      uRam001de344 = 0xb0b0b0;
      dVar3 = (double)(uRam001de340 >> 0x10 & 0xff);
      dVar5 = (double)(uRam001de340 >> 8 & 0xff);
      dVar2 = (double)(uRam001de340 & 0xff) * 0.114 + dVar3 * 0.299 + dVar5 * 0.587;
      if (24.0 <= dVar2) {
        dVar4 = 0.4;
        if (dVar2 <= 90.0) {
          dVar4 = 2.6;
        }
        dVar2 = FLOOR(dVar5 * dVar4 + 0.5);
        if (255.0 <= dVar2) {
          dVar2 = 255.0;
        }
        if (dVar2 <= 1.0) {
          dVar2 = 1.0;
        }
        dVar5 = FLOOR((double)(uRam001de340 & 0xff) * dVar4 + 0.5);
        if (255.0 <= dVar5) {
          dVar5 = 255.0;
        }
        if (dVar5 <= 1.0) {
          dVar5 = 1.0;
        }
        dVar3 = FLOOR(dVar3 * dVar4 + 0.5);
        if (255.0 <= dVar3) {
          dVar3 = 255.0;
        }
        if (dVar3 <= 1.0) {
          dVar3 = 1.0;
        }
        uRam001de344 = (int)dVar2 << 8 | (int)dVar5 | (int)dVar3 << 0x10;
        if (uRam001de344 == 0) {
          uRam001de344 = 0x10101;
        }
      }
      unnamed_function_10616(0x140f7a,uRam001de344,1);
    }
    else if (iRam001de320 == 1) {
      uRam001de344 = 0;
      iRam001de320 = 0;
      unnamed_function_10616(0x140f7a,0,1);
    }
    else {
      iRam001de320 = 1;
    }
    unnamed_function_10615();
  }
  return;
}



/* F10598   WASM index 10598  Address 0x80af33f7 */

void unnamed_function_10598(int param1,undefined8 *param2,double param3)

{
  undefined8 *param2_00;
  undefined4 uVar1;
  int *piVar2;
  undefined8 *param1_00;
  int iVar3;
  int iVar4;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param1 != 0) {
    param1_00 = (undefined8 *)(param1 + 0x218);
    if (*(char *)(param1 + 0x223) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)(param1 + 0x218),*(undefined4 *)(param1 + 0x21c));
    }
    else {
      uStack_8 = *(int *)(param1 + 0x220);
      uStack_10 = *param1_00;
    }
    uStack_20 = 0;
    auStack_30 = ZEXT816(0);
    auStack_38[0] = 5;
    piStack_14 = (int *)export::_Znwm(0x18);
    piStack_14[5] = 0;
    *piStack_14 = 0x174360;
    *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
    piStack_18 = piStack_14 + 3;
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    iVar4 = *(int *)((int)param2 + 4);
    if (-1 < iVar3) {
      iVar4 = iVar3;
    }
    if (iVar4 != 0) {
      uStack_3c = 4;
      uStack_40 = 0x13ba9a;
      if (-1 < iVar3) {
        iStack_70 = *(int *)(param2 + 1);
        uStack_78 = *param2;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_78,*(undefined4 *)param2,*(int *)((int)param2 + 4));
      }
      uStack_60 = 0;
      uStack_68 = 3;
      puStack_54 = (undefined4 *)export::_Znwm(0x18);
      *puStack_54 = 0x174328;
      *(undefined8 *)(puStack_54 + 1) = 0;
      puStack_54[5] = iStack_70;
      *(undefined8 *)(puStack_54 + 3) = uStack_78;
      auStack_f0 = ZEXT816(0);
      puStack_58 = puStack_54 + 3;
      uStack_78 = 0;
      iStack_70 = 0;
      auStack_108._1_7_ = uStack_67;
      auStack_108[0] = uStack_68;
      auStack_108._8_8_ = uStack_60;
      uStack_e0 = CONCAT44(uStack_3c,uStack_40);
      uStack_f8 = CONCAT44(puStack_54,puStack_58);
      auStack_50 = auStack_f0;
      unnamed_function_7016(auStack_38,&uStack_e0,auStack_108);
      if (iStack_70 < 0) {
        unnamed_function_14769((undefined4)uStack_78);
      }
    }
    uStack_7c = 7;
    uStack_80 = 0x12e523;
    uStack_a8 = 2;
    uStack_98 = 0;
    auStack_90 = ZEXT816(0);
    uStack_128 = 0;
    auStack_120 = ZEXT816(0);
    uStack_110 = 0x70012e523;
    uStack_138 = CONCAT71(uStack_a7,2);
    dStack_130 = param3;
    dStack_a0 = param3;
    unnamed_function_7016(auStack_38,&uStack_110,&uStack_138);
    uStack_ac = 6;
    uStack_b0 = 0x137168;
    uStack_d0 = 0;
    uStack_d8 = 3;
    puStack_c4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_c4 + 0x17) = 7;
    *puStack_c4 = 0x174328;
    *(undefined8 *)(puStack_c4 + 1) = 0;
    *(undefined1 *)((int)puStack_c4 + 0x13) = 0;
    *(uint *)((int)puStack_c4 + 0xf) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    puStack_c4[3] = uRam00137b79;
    puStack_c8 = puStack_c4 + 3;
    auStack_c0 = ZEXT816(0);
    auStack_150 = ZEXT816(0);
    uStack_140 = CONCAT44(uStack_ac,uStack_b0);
    auStack_168._1_7_ = uStack_d7;
    auStack_168[0] = uStack_d8;
    auStack_168._8_8_ = uStack_d0;
    uStack_158 = CONCAT44(puStack_c4,puStack_c8);
    unnamed_function_7016(auStack_38,&uStack_140,auStack_168);
    unnamed_function_241(param1 + 0x2c0,auStack_38);
    unnamed_function_11196(param1);
    if (param1_00 != &uStack_10) {
      iVar4 = (int)uStack_8._3_1_;
      if (*(char *)(param1 + 0x223) < '\0') {
        iVar3 = uStack_10._4_4_;
        param2_00 = (undefined8 *)uStack_10;
        if (-1 < iVar4) {
          iVar3 = iVar4;
          param2_00 = &uStack_10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2_00,iVar3);
      }
      else if (iVar4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,(undefined8 *)uStack_10,uStack_10._4_4_);
      }
      else {
        *(int *)(param1 + 0x220) = uStack_8;
        *param1_00 = uStack_10;
      }
    }
    piVar2 = piStack_14;
    *(undefined1 *)(param1 + 0x279) = 1;
    uRam001f2fd8 = 0;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_30._12_4_;
    if (((int *)auStack_30._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  return;
}



/* F10599   WASM index 10599  Address 0x80af3927 */

void unnamed_function_10599(undefined4 *param1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001de319 == '\x01') {
    puVar1 = (undefined8 *)*param1;
    puStack_30 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_30 + 0xc) = 0;
    *puStack_30 = uRam0013760f;
    *(undefined4 *)(puStack_30 + 1) = uRam00137617;
    uStack_2c = 0xc;
    iStack_28 = -0x7ffffff0;
    unnamed_function_9296(&puStack_30);
    if (iStack_28 < 0) {
      unnamed_function_14769(puStack_30);
    }
    uStack_58 = 5;
    uVar2 = *puVar1;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    puStack_34 = (undefined4 *)export::_Znwm(0x18);
    puStack_34[5] = 0;
    *puStack_34 = 0x174360;
    *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
    uStack_4 = 3;
    uStack_8 = 0x134c52;
    puStack_30 = (undefined8 *)CONCAT31(puStack_30._1_3_,2);
    auStack_70 = ZEXT816(0);
    uStack_20 = 0;
    iStack_28 = (int)uVar2;
    uStack_24 = (undefined4)((ulonglong)uVar2 >> 0x20);
    puStack_38 = puStack_34 + 3;
    uStack_78 = 0;
    uStack_60 = 0x300134c52;
    uStack_88 = CONCAT44(uStack_2c,puStack_30);
    uStack_80 = uVar2;
    auStack_18 = auStack_70;
    unnamed_function_7016(&uStack_58,&uStack_60,&uStack_88);
    uStack_b0 = CONCAT71(uStack_57,uStack_58);
    auStack_a8._8_8_ = uStack_48;
    auStack_a8._0_8_ = uStack_50;
    auStack_98._8_4_ = puStack_38;
    auStack_98._0_8_ = uStack_40;
    auStack_98._12_4_ = puStack_34;
    unnamed_function_10972(0x147f74,0x13a2cd,&uStack_b0);
  }
  return;
}


