
/* F4900   WASM index 4900  Address 0x804c9531 */

/* WARNING: Removing unreachable block (ram,0x804c99f3) */

void unnamed_function_4900(undefined4 *param1,char *param2)

{
  bool bVar1;
  undefined4 ****ppppuVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [16];
  char *param1_00;
  undefined4 uVar11;
  undefined8 *puVar12;
  double dVar13;
  longlong lVar14;
  undefined4 param1_01;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  undefined2 *puVar18;
  uint param1_02;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 (*pauStack_98) [16];
  uint uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 ***pppuStack_70;
  uint uStack_6c;
  char cStack_65;
  undefined4 ***pppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_01 = *param1;
  pauStack_98 = (undefined1 (*) [16])0x1e3e5c;
  pauVar10 = (undefined1 (*) [16])&pauStack_98;
  unnamed_function_4891(pauVar10,(undefined8 *)uRam001e3e60);
  uRam001e3e60 = 0;
  piRam001e3e5c = (int *)0x1e3e60;
  iVar8 = unnamed_function_5754(param2);
  if ((iVar8 != 0) && (*param2 == '\x05')) {
    uStack_8 = 0x13d058;
    uStack_4 = 3;
    uStack_a0 = 0x30013d058;
    pcVar9 = (char *)unnamed_function_7014(param2,&uStack_a0);
    if (*pcVar9 == '\x03') {
      uStack_c = 3;
      uStack_10 = 0x13d058;
      uStack_a8 = 0x30013d058;
      pcVar9 = (char *)unnamed_function_7014(param2,&uStack_a8);
      piVar6 = (int *)0x1c0b90;
      if (*pcVar9 == '\x03') {
        piVar6 = *(int **)(pcVar9 + 0x10);
      }
      iVar20 = (int)*(char *)((int)piVar6 + 0xb);
      iVar8 = piVar6[1];
      if (-1 < iVar20) {
        iVar8 = iVar20;
      }
      uVar15 = iVar8 + 0x10;
      if (0x7fffffee < uVar15) {
code_r0x804c9d94:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar16 = (int *)*piVar6;
      if (uVar15 < 0xb) {
        uStack_90._3_1_ = (char)uVar15;
      }
      else {
        pauVar10 = (undefined1 (*) [16])export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_90._0_4_ = (uVar15 & 0x7ffffff0) + 0x80000010;
        pauStack_98 = pauVar10;
        uStack_94 = uVar15;
      }
      *pauVar10 = auRam001671aa;
      if (iVar8 != 0) {
        if (-1 < iVar20) {
          piVar16 = piVar6;
        }
        memory_copy(0,0,iVar8,piVar16,pauVar10 + 1);
      }
      pauVar10[1][iVar8] = 0;
      uStack_14 = 5;
      uStack_18 = 0x13586a;
      uStack_b0 = 0x50013586a;
      pcVar9 = (char *)unnamed_function_7014(param2,&uStack_b0);
      iVar8 = unnamed_function_5754(pcVar9);
      if ((iVar8 != 0) && (*pcVar9 == '\x05')) {
        unnamed_function_4920(&piStack_24,pcVar9);
        if (iStack_20 != 0) {
          piVar16 = piStack_24 + iStack_20 * 3;
          piVar6 = piStack_24;
          do {
            iVar8 = (int)*(char *)((int)piVar6 + 0xb);
            iStack_28 = piVar6[1];
            if (-1 < iVar8) {
              iStack_28 = iVar8;
            }
            iStack_2c = *piVar6;
            if (-1 < iVar8) {
              iStack_2c = (int)piVar6;
            }
            uStack_b8 = CONCAT44(iStack_28,iStack_2c);
            param1_00 = (char *)unnamed_function_7014(pcVar9,&uStack_b8);
            if ((*param1_00 == '\x04') && (uVar15 = unnamed_function_7011(param1_00), 1 < uVar15)) {
              uVar11 = unnamed_function_7012(param1_00,1);
              iVar8 = unnamed_function_5749(uVar11);
              if (iVar8 == 0) {
                dVar13 = unnamed_function_5753(uVar11);
              }
              else {
                lVar14 = unnamed_function_5751(uVar11);
                dVar13 = (double)lVar14;
              }
              iVar8 = unnamed_function_5280(dVar13);
              pauVar10 = pauStack_98;
              if (0 < iVar8) {
                uVar21 = (uint)uStack_90._3_1_;
                uVar15 = uStack_94;
                if (-1 < (int)uVar21) {
                  uVar15 = uVar21;
                }
                uVar17 = uVar15 + 3;
                if (0x7fffffee < uVar17) goto code_r0x804c9d94;
                if (uVar17 < 0xb) {
                  uStack_50 = CONCAT13((char)uVar17,(undefined3)uStack_50);
                  puVar12 = &uStack_58;
                }
                else {
                  puVar12 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
                  uStack_50 = (uVar17 & 0x7ffffff0) + 0x80000010;
                  uStack_58 = CONCAT44(uVar17,puVar12);
                }
                if (uVar15 != 0) {
                  if (-1 < (int)uVar21) {
                    pauVar10 = (undefined1 (*) [16])&pauStack_98;
                  }
                  memory_copy(0,0,uVar15,pauVar10,puVar12);
                }
                puVar18 = (undefined2 *)(uVar15 + (int)puVar12);
                *(undefined1 *)((int)puVar18 + 3) = 0;
                *(undefined1 *)(puVar18 + 1) = uRam001559be;
                *puVar18 = uRam001559bc;
                uVar11 = unnamed_function_7012(param1_00,0);
                iVar8 = unnamed_function_5749(uVar11);
                if (iVar8 == 0) {
                  dVar13 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar14 = unnamed_function_5751(uVar11);
                  dVar13 = (double)lVar14;
                }
                uVar11 = unnamed_function_5280(dVar13);
                export::_ZNSt3__29to_stringEi(&pppuStack_64,uVar11);
                uVar15 = uStack_60;
                ppppuVar2 = (undefined4 ****)pppuStack_64;
                if (-1 < cStack_59) {
                  uVar15 = (int)cStack_59;
                  ppppuVar2 = &pppuStack_64;
                }
                iVar8 = (uStack_50 & 0x7fffffff) - 1;
                bVar1 = -1 < uStack_50._3_1_;
                if (bVar1) {
                  iVar8 = 10;
                }
                iVar20 = uStack_58._4_4_;
                if (bVar1) {
                  iVar20 = (int)uStack_50._3_1_;
                }
                if ((uint)(iVar8 - iVar20) < uVar15) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&uStack_58,iVar8,(uVar15 + iVar20) - iVar8,iVar20,iVar20,0,uVar15,
                             ppppuVar2);
                }
                else if (uVar15 != 0) {
                  puVar12 = (undefined8 *)uStack_58;
                  if (bVar1) {
                    puVar12 = &uStack_58;
                  }
                  if (uVar15 != 0) {
                    memory_copy(0,0,uVar15,ppppuVar2,iVar20 + (int)puVar12);
                  }
                  iVar20 = uVar15 + iVar20;
                  if ((int)uStack_50 < 0) {
                    uStack_58 = CONCAT44(iVar20,(undefined8 *)uStack_58);
                  }
                  else {
                    uStack_50 = CONCAT13((char)iVar20,(undefined3)uStack_50) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar20 + (int)puVar12) = 0;
                }
                uVar15 = uStack_50;
                uVar3 = uStack_58;
                uStack_40 = uStack_50;
                uStack_48 = uStack_58;
                uStack_58 = 0;
                uStack_50 = 0;
                uVar21 = (uVar15 & 0x7fffffff) - 1;
                uStack_40._3_1_ = (char)(uVar15 >> 0x18);
                uVar17 = (uint)uStack_40._3_1_;
                bVar1 = -1 < (int)uVar17;
                if (bVar1) {
                  uVar21 = 10;
                }
                uStack_48._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
                uVar22 = uStack_48._4_4_;
                if (bVar1) {
                  uVar22 = uVar17;
                }
                uStack_48 = uVar3;
                uStack_40 = uVar15;
                if (uVar21 == uVar22) {
                  if (0x7fffffed < (int)uVar21) goto code_r0x804c9d94;
                  uVar22 = uVar21 + 1;
                  uVar15 = uVar22;
                  if (uVar22 <= uVar21 << 1) {
                    uVar15 = uVar21 << 1;
                  }
                  param1_02 = 0x7ffffff0;
                  if (uVar21 < 0x3fffffe8) {
                    param1_02 = (uVar15 & 0x7ffffff0) + 0x10;
                  }
                  iVar8 = export::_Znwm(param1_02);
                  if (uVar21 != 0) {
                    puVar12 = (undefined8 *)uStack_48;
                    if (bVar1) {
                      puVar12 = &uStack_48;
                    }
                    memory_copy(0,0,uVar21,puVar12,iVar8);
                  }
                  *(undefined1 *)(iVar8 + uVar22) = 0;
                  *(undefined1 *)(uVar21 + iVar8) = 0x2c;
                  if ((int)uVar17 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_48);
                  }
                  uStack_48 = CONCAT44(uVar22,iVar8);
                  uStack_40 = param1_02 | 0x80000000;
                }
                else {
                  uStack_48._0_4_ = (undefined8 *)uVar3;
                  puVar12 = (undefined8 *)uStack_48;
                  if (bVar1) {
                    puVar12 = &uStack_48;
                  }
                  *(undefined1 *)((int)puVar12 + uVar22) = 0x2c;
                  iVar8 = uVar22 + 1;
                  if ((int)uStack_40 < 0) {
                    uStack_48 = CONCAT44(iVar8,(undefined8 *)uStack_48);
                  }
                  else {
                    uStack_40 = CONCAT13((char)iVar8,(undefined3)uStack_40) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar8 + (int)puVar12) = 0;
                }
                uStack_30 = uStack_40;
                uStack_38 = uStack_48;
                uStack_48 = 0;
                uStack_40 = 0;
                uVar11 = unnamed_function_7012(param1_00,1);
                iVar8 = unnamed_function_5749(uVar11);
                if (iVar8 == 0) {
                  dVar13 = unnamed_function_5753(uVar11);
                }
                else {
                  lVar14 = unnamed_function_5751(uVar11);
                  dVar13 = (double)lVar14;
                }
                uVar11 = unnamed_function_5280(dVar13);
                export::_ZNSt3__29to_stringEi(&pppuStack_70,uVar11);
                uVar15 = uStack_6c;
                ppppuVar2 = (undefined4 ****)pppuStack_70;
                if (-1 < cStack_65) {
                  uVar15 = (int)cStack_65;
                  ppppuVar2 = &pppuStack_70;
                }
                iVar8 = (uStack_30 & 0x7fffffff) - 1;
                bVar1 = -1 < uStack_30._3_1_;
                if (bVar1) {
                  iVar8 = 10;
                }
                iVar20 = uStack_38._4_4_;
                if (bVar1) {
                  iVar20 = (int)uStack_30._3_1_;
                }
                if ((uint)(iVar8 - iVar20) < uVar15) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&uStack_38,iVar8,(uVar15 + iVar20) - iVar8,iVar20,iVar20,0,uVar15,
                             ppppuVar2);
                }
                else if (uVar15 != 0) {
                  puVar12 = (undefined8 *)uStack_38;
                  if (bVar1) {
                    puVar12 = &uStack_38;
                  }
                  if (uVar15 != 0) {
                    memory_copy(0,0,uVar15,ppppuVar2,iVar20 + (int)puVar12);
                  }
                  iVar20 = uVar15 + iVar20;
                  if ((int)uStack_30 < 0) {
                    uStack_38 = CONCAT44(iVar20,(undefined8 *)uStack_38);
                  }
                  else {
                    uStack_30 = CONCAT13((char)iVar20,(undefined3)uStack_30) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar20 + (int)puVar12) = 0;
                }
                uVar15 = uStack_30;
                uVar4 = uStack_38._4_4_;
                uVar11 = (undefined8 *)uStack_38;
                uStack_38 = 0;
                uStack_30 = 0;
                piVar19 = (int *)*piVar6;
                if (-1 < *(char *)((int)piVar6 + 0xb)) {
                  piVar19 = piVar6;
                }
                iVar8 = unnamed_function_14730(piVar19);
                puVar12 = (undefined8 *)uRam001e3e60;
                if ((undefined8 *)uRam001e3e60 == (undefined8 *)0x0) {
                  puVar5 = (undefined8 *)0x1e3e60;
                  puVar7 = (undefined8 *)0x1e3e60;
                }
                else {
                  do {
                    while (puVar5 = puVar12, iVar8 < *(int *)(puVar5 + 2)) {
                      puVar12 = *(undefined8 **)puVar5;
                      puVar7 = puVar5;
                      if (*(undefined8 **)puVar5 == (undefined8 *)0x0) goto code_r0x804c9c64;
                    }
                    if (*(int *)(puVar5 + 2) == iVar8) goto code_r0x804c9cce;
                    puVar12 = *(undefined8 **)((int)puVar5 + 4);
                  } while (*(undefined8 **)((int)puVar5 + 4) != (undefined8 *)0x0);
                  puVar7 = (undefined8 *)((int)puVar5 + 4);
                }
code_r0x804c9c64:
                puVar12 = (undefined8 *)export::_Znwm(0x20);
                *(undefined8 *)((int)puVar12 + 0x14) = 0;
                *(undefined4 *)((int)puVar12 + 0x1c) = 0;
                *puVar12 = 0;
                *(undefined8 **)puVar7 = puVar12;
                *(int *)(puVar12 + 2) = iVar8;
                *(undefined8 **)(puVar12 + 1) = puVar5;
                piVar19 = (int *)*piRam001e3e5c;
                if ((int *)*piRam001e3e5c == (int *)0x0) {
                  piVar19 = piRam001e3e5c;
                }
                piRam001e3e5c = piVar19;
                unnamed_function_395((undefined8 *)uRam001e3e60,puVar12);
                uRam001e3e60 = CONCAT44(uRam001e3e60._4_4_ + 1,(undefined8 *)uRam001e3e60);
                puVar5 = puVar12;
code_r0x804c9cce:
                if (*(char *)((int)puVar5 + 0x1f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)((int)puVar5 + 0x14));
                }
                *(uint *)((int)puVar5 + 0x1c) = uVar15;
                *(undefined4 *)(puVar5 + 3) = uVar4;
                *(undefined4 *)((int)puVar5 + 0x14) = uVar11;
                if (cStack_65 < '\0') {
                  unnamed_function_14769(pppuStack_70);
                }
                if ((int)uStack_30 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_38);
                }
                if ((int)uStack_40 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_48);
                }
                if (cStack_59 < '\0') {
                  unnamed_function_14769(pppuStack_64);
                }
                if ((int)uStack_50 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_58);
                }
              }
            }
            piVar6 = piVar6 + 3;
          } while (piVar16 != piVar6);
        }
        piVar6 = piStack_24;
        if (piStack_24 != (int *)0x0) {
          if (iStack_20 != 0) {
            iVar8 = iStack_20 * 0xc;
            do {
              if (*(char *)((int)piVar6 + iVar8 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)piVar6 + iVar8 + -0xc));
              }
              iVar8 = iVar8 + -0xc;
            } while (iVar8 != 0);
          }
          iStack_20 = ((int)piVar6 - (int)piStack_24) / 0xc;
          unnamed_function_14769(piStack_24);
        }
      }
      if (uStack_90._3_1_ < '\0') {
        unnamed_function_14769(pauStack_98);
      }
    }
  }
  pauStack_98 = (undefined1 (*) [16])CONCAT31(pauStack_98._1_3_,1);
  uStack_88 = 0;
  uStack_90 = 0x3ff0000000000000;
  auStack_80 = ZEXT816(0);
  uStack_d8 = 0x3ff0000000000000;
  uStack_d0 = 0;
  auStack_c8 = ZEXT816(0);
  uStack_e0 = CONCAT44(uStack_94,pauStack_98);
  unnamed_function_178(param1_01,&uStack_e0);
  return;
}



/* F4901   WASM index 4901  Address 0x804c9ea5 */

void unnamed_function_4901(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uStack_28 = 1;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  uStack_50 = CONCAT71(uStack_27,1);
  unnamed_function_178(*param1,&uStack_50);
  return;
}



/* F4902   WASM index 4902  Address 0x804c9f36 */

void unnamed_function_4902(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar3 = (undefined4 *)*param1;
  uVar4 = *puVar3;
  iVar5 = puVar3[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = puVar3[4];
  iVar7 = puVar3[5];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar1 = 0x191ff0;
  iStack_4 = 0x191ff0;
  uStack_8 = 0x17b1;
  puStack_10 = (undefined4 *)export::_Znwm(0x10);
  puStack_10[2] = uVar6;
  *puStack_10 = uVar4;
  puStack_10[1] = iVar5;
  puStack_10[3] = iVar7;
  pcVar8 = (char *)puVar3[2];
  if (*pcVar8 == '\x01') {
    if (pcVar8[1] == '\0') {
      unnamed_function_4926(&puStack_10,pcVar8 + 8);
    }
  }
  else {
    if (*(int *)(pcVar8 + 0x40) == *(int *)(pcVar8 + 0x44)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar8 + 0x3c,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar8 + 0x3c) + *(int *)(pcVar8 + 0x40) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x191ff0;
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(undefined4 *)(puVar2 + 1) = 0x17b1;
      iStack_4 = 0x1743cc;
      uStack_8 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar8 + 0x40) = (int)puVar2 - *(int *)(pcVar8 + 0x3c) >> 4;
    iVar1 = iStack_4;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_10);
  }
  return;
}



/* F4903   WASM index 4903  Address 0x804ca083 */

void unnamed_function_4903(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  longlong lVar2;
  double param1_00;
  int *piVar3;
  
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar2 = unnamed_function_5751(param2);
    param1_00 = (double)lVar2;
  }
  iVar1 = unnamed_function_5280(param1_00);
  for (piVar3 = (int *)iRam001e3ea0; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    while (piVar3[4] <= iVar1) {
      if (iVar1 == piVar3[4]) {
        if (piVar3 != (int *)0x1e3ea0) {
          *param1 = *(undefined1 (*) [16])(piVar3 + 6);
          *(int *)param1[1] = piVar3[10];
          iVar1 = piVar3[0xb];
          *(int *)(param1[1] + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          *(int *)(param1[1] + 8) = piVar3[0xc];
          iVar1 = piVar3[0xd];
          *(int *)(param1[1] + 0xc) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          *(int *)param1[2] = piVar3[0xe];
          iVar1 = piVar3[0xf];
          *(int *)(param1[2] + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          return;
        }
        goto code_r0x804ca0ed;
      }
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) goto code_r0x804ca0ed;
    }
  }
code_r0x804ca0ed:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4904   WASM index 4904  Address 0x804ca1ad */

void unnamed_function_4904(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  int iVar6;
  double dVar7;
  longlong lVar8;
  uint uVar9;
  undefined4 ****param1_00;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  iVar6 = unnamed_function_5754(0x1e3e68);
  if ((iVar6 == 0) || (dVar7 = unnamed_function_5753(param3), dVar7 <= 0.0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar6 = unnamed_function_5749(param2);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(param2);
    }
    else {
      lVar8 = unnamed_function_5751(param2);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    uStack_28 = 0;
    auStack_38[0] = 2;
    _auStack_20 = ZEXT816(0);
    dStack_30 = (double)iVar6;
    iVar6 = unnamed_function_5749(param3);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(param3);
    }
    else {
      lVar8 = unnamed_function_5751(param3);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    uStack_50 = 0;
    auStack_60[0] = 2;
    _auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar6;
    uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_4905(&pppuStack_c,auStack_38,auStack_60);
    uVar9 = (uint)cStack_1;
    piVar3 = (int *)0x1e3e94;
    if (piRam001e3e94 != (int *)0x0) {
      piVar10 = piRam001e3e94;
      uVar1 = uStack_8;
      param1_00 = (undefined4 ****)pppuStack_c;
      if (-1 < (int)uVar9) {
        uVar1 = uVar9;
        param1_00 = &pppuStack_c;
      }
      do {
        while( true ) {
          uVar12 = (uint)*(char *)((int)piVar10 + 0x1b);
          piVar3 = (int *)piVar10[4];
          if (-1 < (int)uVar12) {
            piVar3 = piVar10 + 4;
          }
          uVar11 = piVar10[5];
          if (-1 < (int)uVar12) {
            uVar11 = uVar12;
          }
          uVar12 = uVar11;
          if (uVar1 <= uVar11) {
            uVar12 = uVar1;
          }
          iVar6 = unnamed_function_14743(param1_00,piVar3,uVar12);
          if (iVar6 == 0) break;
          if (-1 < iVar6) goto code_r0x804ca353;
code_r0x804ca35f:
          piVar10 = (int *)*piVar10;
          piVar3 = (int *)0x1e3e94;
          if (piVar10 == (int *)0x0) goto code_r0x804ca36a;
        }
        piVar3 = piVar10;
        if (uVar1 == uVar11) break;
        if (uVar1 < uVar11) goto code_r0x804ca35f;
code_r0x804ca353:
        piVar10 = (int *)piVar10[1];
        piVar3 = (int *)0x1e3e94;
      } while (piVar10 != (int *)0x0);
    }
code_r0x804ca36a:
    if ((int)uVar9 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    piVar10 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar10 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar10 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar2 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar10 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(CONCAT44(uVar5,uStack_28._4_4_))
      ;
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (piVar3 == (int *)0x1e3e94) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *param1 = *(undefined1 (*) [16])(piVar3 + 8);
      *(int *)param1[1] = piVar3[0xc];
      iVar6 = piVar3[0xd];
      *(int *)(param1[1] + 4) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(int *)(param1[1] + 8) = piVar3[0xe];
      iVar6 = piVar3[0xf];
      *(int *)(param1[1] + 0xc) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(int *)param1[2] = piVar3[0x10];
      iVar6 = piVar3[0x11];
      *(int *)(param1[2] + 4) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
    }
  }
  return;
}



/* F4905   WASM index 4905  Address 0x804ca652 */

void unnamed_function_4905(undefined8 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ***param8;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 **ppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_5761(&uStack_20,param2);
  iVar2 = (uStack_18 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar2 = 10;
  }
  iVar3 = uStack_20._4_4_;
  if (bVar1) {
    iVar3 = (int)uStack_18._3_1_;
  }
  if (iVar2 == iVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar2,1,iVar2,iVar2,0,1,0x165db0);
  }
  else {
    puVar4 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar4 = &uStack_20;
    }
    *(undefined1 *)((int)puVar4 + iVar3) = 0x3a;
    iVar3 = iVar3 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar3,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar3,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar4) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  unnamed_function_5761(&ppuStack_2c,param3);
  param8 = (undefined4 ***)ppuStack_2c;
  if (-1 < cStack_21) {
    uStack_28 = (int)cStack_21;
    param8 = &ppuStack_2c;
  }
  iVar2 = (uStack_8 & 0x7fffffff) - 1;
  iVar3 = (int)uStack_8._3_1_;
  if (-1 < iVar3) {
    iVar2 = 10;
  }
  iVar5 = uStack_10._4_4_;
  if (-1 < iVar3) {
    iVar5 = iVar3;
  }
  if ((uint)(iVar2 - iVar5) < uStack_28) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar2,(uStack_28 + iVar5) - iVar2,iVar5,iVar5,0,uStack_28,param8);
  }
  else if (uStack_28 != 0) {
    puVar4 = (undefined8 *)uStack_10;
    if (-1 < iVar3) {
      puVar4 = &uStack_10;
    }
    if (uStack_28 != 0) {
      memory_copy(0,0,uStack_28,param8,iVar5 + (int)puVar4);
    }
    iVar5 = uStack_28 + iVar5;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar5,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar5,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar4) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_21 < '\0') && (unnamed_function_14769(ppuStack_2c), (int)uStack_8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  return;
}



/* F4906   WASM index 4906  Address 0x804ca875 */

void unnamed_function_4906(undefined1 (*param1) [16],undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 param2_00;
  undefined4 *puVar9;
  longlong lVar10;
  double param1_00;
  undefined4 param2_01;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int iStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined7 uStack_6c;
  char cStack_65;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar4 = unnamed_function_5754(param2);
  if (iVar4 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar9 + 0x17) = 0;
    *puVar9 = 0x174328;
    *(undefined8 *)(puVar9 + 1) = 0;
    *(undefined1 *)(puVar9 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar9;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar9 + 3;
  }
  else {
    uStack_2c = 10;
    uStack_30 = 0x142ec5;
    uStack_90 = 0xa00142ec5;
    uVar5 = unnamed_function_7014(param2,&uStack_90);
    unnamed_function_5011(auStack_28,uVar5);
    uStack_34 = 10;
    uStack_38 = 0x142ec5;
    uStack_98 = 0xa00142ec5;
    uVar5 = unnamed_function_7014(param2,&uStack_98);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar10 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar10;
    }
    uVar6 = unnamed_function_5280(param1_00);
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    export::_ZNSt3__29to_stringEi(&uStack_70,uVar6);
    puVar7 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_70,0,0x16dfbb,4);
    uVar6 = *(undefined4 *)((int)puVar7 + 4);
    param2_01 = *(undefined4 *)puVar7;
    uVar2 = *puVar7;
    uVar3 = *puVar7;
    *puVar7 = 0;
    iVar4 = *(int *)(puVar7 + 1);
    *(undefined4 *)(puVar7 + 1) = 0;
    if (cStack_65 < '\0') {
      unnamed_function_14769(uStack_70);
    }
    iVar8 = unnamed_function_5754(auStack_28);
    if (iVar8 == 0) {
      iVar8 = iVar4;
      if (iVar4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_48,param2_01,uVar6);
        uVar3 = uStack_48;
        iVar8 = iStack_40;
      }
      iStack_40 = iVar8;
      uStack_48 = uVar3;
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      *puVar9 = 0x174328;
      *(undefined8 *)(puVar9 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar9;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined8 *)(puVar9 + 3) = uStack_48;
      puVar9[5] = iStack_40;
      *(undefined4 **)param1[1] = puVar9 + 3;
      uStack_48 = 0;
      iStack_40 = 0;
    }
    else {
      uStack_74 = 4;
      uStack_78 = 0x1439bf;
      uStack_a0 = 0x4001439bf;
      param2_00 = unnamed_function_7014(auStack_28,&uStack_a0);
      unnamed_function_5016(&uStack_70,param2_00);
      iVar8 = unnamed_function_5754(&uStack_70);
      if (iVar8 == 0) {
        iVar8 = iVar4;
        if (iVar4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_88,param2_01,uVar6);
          uVar2 = uStack_88;
          iVar8 = iStack_80;
        }
        iStack_80 = iVar8;
        uStack_88 = uVar2;
        *(undefined8 *)(*param1 + 8) = 0;
        (*param1)[0] = 3;
        puVar9 = (undefined4 *)export::_Znwm(0x18);
        *puVar9 = 0x174328;
        *(undefined8 *)(puVar9 + 1) = 0;
        *(undefined4 **)(param1[1] + 4) = puVar9;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined8 *)(puVar9 + 3) = uStack_88;
        puVar9[5] = iStack_80;
        *(undefined4 **)param1[1] = puVar9 + 3;
        uStack_88 = 0;
        iStack_80 = 0;
      }
      else {
        auVar1._4_7_ = uStack_6c;
        auVar1._0_4_ = uStack_70;
        auVar1[0xb] = cStack_65;
        auVar1._12_4_ = uStack_64;
        *param1 = auVar1;
        *(undefined4 *)param1[1] = uStack_60;
        *(int **)(param1[1] + 4) = piStack_5c;
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        *(undefined4 *)(param1[1] + 8) = uStack_58;
        *(int **)(param1[1] + 0xc) = piStack_54;
        if (piStack_54 != (int *)0x0) {
          piStack_54[1] = piStack_54[1] + 1;
        }
        *(undefined4 *)param1[2] = uStack_50;
        *(int **)(param1[2] + 4) = piStack_4c;
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piStack_4c[2];
        if ((iVar8 == 0) || (piStack_4c[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_54 != (int *)0x0) &&
         (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piStack_54[2];
        if ((iVar8 == 0) || (piStack_54[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_5c != (int *)0x0) &&
         (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piStack_5c[2];
        if ((iVar8 == 0) || (piStack_5c[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
    }
    if (iVar4 < 0) {
      unnamed_function_14769(param2_01);
    }
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar3 = CONCAT44(uVar5,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar3 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F4907   WASM index 4907  Address 0x804cadce */

void unnamed_function_4907(undefined1 (*param1) [16],undefined4 param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *****pppppuVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  double dVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  undefined1 (**ppauVar15) [16];
  undefined4 uVar16;
  undefined8 *puVar17;
  int iVar18;
  uint uVar19;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 (*pauStack_94) [16];
  uint uStack_90;
  undefined4 uStack_8c;
  undefined1 (*pauStack_88) [16];
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 ****ppppuStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_3c = 10;
    uStack_40 = 0x142ec5;
    uStack_a0 = 0xa00142ec5;
    uVar4 = unnamed_function_7014(param2,&uStack_a0);
    unnamed_function_5011(auStack_38,uVar4);
    iVar3 = unnamed_function_5754(auStack_38);
    if (iVar3 == 0) {
      uStack_48 = 0;
      _auStack_58 = ZEXT816(0);
      auStack_68 = ZEXT816(0);
    }
    else {
      uStack_6c = 4;
      uStack_70 = 0x13a0d4;
      uStack_a8 = 0x40013a0d4;
      uVar4 = unnamed_function_7014(auStack_38,&uStack_a8);
      unnamed_function_5017(auStack_68,uVar4);
    }
    iVar3 = unnamed_function_5754(auStack_68);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uVar4 = unnamed_function_7012(auStack_68,0);
      iVar3 = unnamed_function_5749(uVar4);
      if (iVar3 == 0) {
        dVar11 = unnamed_function_5753(uVar4);
      }
      else {
        lVar12 = unnamed_function_5751(uVar4);
        dVar11 = (double)lVar12;
      }
      iVar3 = unnamed_function_5280(dVar11);
      uVar16 = 0x1486bb;
      uVar4 = unnamed_function_7012(auStack_68,1);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar11 = unnamed_function_5753(uVar4);
      }
      else {
        lVar12 = unnamed_function_5751(uVar4);
        dVar11 = (double)lVar12;
      }
      iVar5 = unnamed_function_5280(dVar11);
      if (iVar5 != 9) {
        uVar16 = 0x1486f3;
      }
      uVar4 = 0x1486fc;
      if (iVar5 != 8) {
        uVar4 = uVar16;
      }
      in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
      uVar6 = unnamed_function_14745(uVar4);
      if (0x7fffffee < uVar6) {
code_r0x804cb6b1:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar6 < 0xb) {
        uStack_74 = CONCAT13((char)uVar6,(undefined3)uStack_74);
        pppppuVar7 = &ppppuStack_7c;
      }
      else {
        pppppuVar7 = (undefined4 *****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_74 = (uVar6 & 0x7ffffff0) + 0x80000010;
        ppppuStack_7c = pppppuVar7;
        uStack_78 = uVar6;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,uVar4,pppppuVar7);
      }
      *(undefined1 *)(uVar6 + (int)pppppuVar7) = 0;
      if (iVar3 < 10) {
        export::_ZNSt3__29to_stringEi(&uStack_10,iVar3);
        puVar8 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&uStack_10,0,0x16717c,1);
        uStack_80 = *(uint *)(puVar8 + 1);
        _pauStack_88 = *puVar8;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        if (uStack_8._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
      }
      else {
        export::_ZNSt3__29to_stringEi(&pauStack_88,iVar3);
      }
      uVar6 = uStack_78;
      pppppuVar7 = (undefined4 *****)ppppuStack_7c;
      if (-1 < uStack_74._3_1_) {
        uVar6 = (int)uStack_74._3_1_;
        pppppuVar7 = &ppppuStack_7c;
      }
      puVar8 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&pauStack_88,0,pppppuVar7,uVar6);
      uStack_10 = *puVar8;
      *puVar8 = 0;
      uStack_8 = *(int *)(puVar8 + 1);
      *(undefined4 *)(puVar8 + 1) = 0;
      if ((int)uStack_80 < 0) {
        unnamed_function_14769(pauStack_88);
      }
      iVar5 = uStack_8;
      puVar8 = (undefined8 *)uStack_10;
      if (iVar3 < 0x89) {
        iVar18 = (int)uStack_8._3_1_;
        iVar14 = uStack_10._4_4_;
        if (-1 < iVar18) {
          iVar14 = iVar18;
        }
        uVar6 = iVar14 + 6;
        if (0x7fffffee < uVar6) goto code_r0x804cb6b1;
        if (uVar6 < 0xb) {
          uStack_8c = CONCAT13((char)uVar6,(undefined3)uStack_8c);
          pauVar9 = (undefined1 (*) [16])&pauStack_94;
        }
        else {
          pauVar9 = (undefined1 (*) [16])export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
          uStack_8c = (uVar6 & 0x7ffffff0) + 0x80000010;
          uStack_90 = uVar6;
          pauStack_94 = pauVar9;
        }
        *(undefined2 *)((int)*pauVar9 + 4) = uRam00167207;
        *(undefined1 (**) [16])*pauVar9 = pauRam00167203;
        iVar13 = (int)*pauVar9 + 6;
        if (iVar14 != 0) {
          puVar17 = puVar8;
          if (-1 < iVar18) {
            puVar17 = &uStack_10;
          }
          memory_copy(0,0,iVar14,puVar17,iVar13);
        }
        *(undefined1 *)(iVar13 + iVar14) = 0;
        iVar14 = (uStack_8c & 0x7fffffff) - 1;
        uVar19 = (uint)uStack_8c._3_1_;
        uVar6 = uStack_90;
        if (-1 < (int)uVar19) {
          iVar14 = 10;
          uVar6 = uVar19;
        }
        if (iVar14 - uVar6 < 4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&pauStack_94,iVar14,(uVar6 - iVar14) + 4,uVar6,uVar6,0,4,0x13f8b0);
        }
        else {
          pauVar9 = pauStack_94;
          if (-1 < (int)uVar19) {
            pauVar9 = (undefined1 (*) [16])&pauStack_94;
          }
          *(undefined4 *)((int)*pauVar9 + uVar6) = 0x676e702e;
          uVar6 = uVar6 + 4;
          if ((int)uStack_8c < 0) {
            uStack_90 = uVar6;
          }
          else {
            uStack_8c = CONCAT13((char)uVar6,(undefined3)uStack_8c) & 0x7fffffff;
          }
          *(undefined1 *)((int)*pauVar9 + uVar6) = 0;
        }
        ppauVar15 = &pauStack_94;
        uVar6 = uStack_8c;
        uVar19 = uStack_90;
      }
      else {
        iVar18 = (int)uStack_8._3_1_;
        iVar14 = uStack_10._4_4_;
        if (-1 < iVar18) {
          iVar14 = iVar18;
        }
        uVar6 = iVar14 + 0x12;
        if (0x7fffffee < uVar6) goto code_r0x804cb6b1;
        if (uVar6 < 0xb) {
          uStack_80 = CONCAT13((char)uVar6,(undefined3)uStack_80);
          pauVar9 = (undefined1 (*) [16])&pauStack_88;
        }
        else {
          pauVar9 = (undefined1 (*) [16])export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
          uStack_80 = (uVar6 & 0x7ffffff0) + 0x80000010;
          uStack_84 = uVar6;
          pauStack_88 = pauVar9;
        }
        *(undefined2 *)pauVar9[1] = uRam001672ec;
        *pauVar9 = auRam001672dc;
        if (iVar14 != 0) {
          puVar17 = puVar8;
          if (-1 < iVar18) {
            puVar17 = &uStack_10;
          }
          memory_copy(0,0,iVar14,puVar17,pauVar9[1] + 2);
        }
        (pauVar9[1] + 2)[iVar14] = 0;
        iVar14 = (uStack_80 & 0x7fffffff) - 1;
        iVar18 = (int)uStack_80._3_1_;
        if (-1 < iVar18) {
          iVar14 = 10;
        }
        uVar6 = uStack_84;
        if (-1 < iVar18) {
          uVar6 = iVar18;
        }
        if (iVar14 - uVar6 < 4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&pauStack_88,iVar14,(uVar6 - iVar14) + 4,uVar6,uVar6,0,4,0x13f8b0);
        }
        else {
          pauVar9 = pauStack_88;
          if (-1 < iVar18) {
            pauVar9 = (undefined1 (*) [16])&pauStack_88;
          }
          *(undefined4 *)((int)*pauVar9 + uVar6) = 0x676e702e;
          iVar14 = uVar6 + 4;
          if ((int)uStack_80 < 0) {
            uStack_84 = iVar14;
          }
          else {
            uStack_80 = CONCAT13((char)iVar14,(undefined3)uStack_80) & 0x7fffffff;
          }
          *(undefined1 *)((int)*pauVar9 + iVar14) = 0;
        }
        ppauVar15 = &pauStack_88;
        uVar6 = uStack_80;
        uVar19 = uStack_84;
      }
      ppauVar15[2] = (undefined1 (*) [16])0x0;
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      pauVar9 = *ppauVar15;
      ppauVar15[0] = (undefined1 (*) [16])0x0;
      ppauVar15[1] = (undefined1 (*) [16])0x0;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = uVar6;
      puVar10[4] = uVar19;
      puVar10[3] = pauVar9;
      *puVar10 = 0x174328;
      *(undefined8 *)(puVar10 + 1) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar10;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar10 + 3;
      if (iVar3 < 0x89) {
        if ((int)uStack_8c < 0) {
          unnamed_function_14769(pauStack_94);
        }
      }
      else if ((int)uStack_80 < 0) {
        unnamed_function_14769(pauStack_88);
      }
      if (iVar5 < 0) {
        unnamed_function_14769(puVar8);
      }
      if (uStack_74 < 0) {
        unnamed_function_14769(ppppuStack_7c);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar4 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_24));
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
  }
  return;
}



/* F4908   WASM index 4908  Address 0x804cb6b8 */

void unnamed_function_4908(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ****param8;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double dVar7;
  longlong lVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *param2_00;
  uint uVar16;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 ***pppuStack_24;
  uint uStack_20;
  char cStack_19;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  undefined8 *puStack_4;
  
  iVar4 = unnamed_function_5749(param2);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(param2);
  }
  else {
    lVar8 = unnamed_function_5751(param2);
    dVar7 = (double)lVar8;
  }
  uVar5 = unnamed_function_5280(dVar7);
  export::_ZNSt3__29to_stringEi(auStack_78,uVar5);
  iVar4 = (auStack_78._8_4_ & 0x7fffffff) - 1;
  bVar1 = -1 < auStack_78[0xb];
  if (bVar1) {
    iVar4 = 10;
  }
  iVar10 = auStack_78._4_4_;
  if (bVar1) {
    iVar10 = (int)auStack_78[0xb];
  }
  if (iVar4 == iVar10) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (auStack_78,iVar4,1,iVar4,iVar4,0,1,0x165db0);
  }
  else {
    puVar9 = (undefined1 *)auStack_78._0_4_;
    if (bVar1) {
      puVar9 = auStack_78;
    }
    puVar9[iVar10] = 0x3a;
    iVar10 = iVar10 + 1;
    if (auStack_78[0xb] < '\0') {
      auStack_78._4_4_ = iVar10;
    }
    else {
      auStack_78[0xb] = (byte)iVar10 & 0x7f;
    }
    puVar9[iVar10] = 0;
  }
  uStack_48 = auStack_78._8_4_;
  uStack_50 = auStack_78._0_8_;
  auStack_78._0_12_ = ZEXT812(0);
  iVar4 = unnamed_function_5749(param3);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(param3);
  }
  else {
    lVar8 = unnamed_function_5751(param3);
    dVar7 = (double)lVar8;
  }
  uVar6 = unnamed_function_5280(dVar7);
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  export::_ZNSt3__29to_stringEi(&pppuStack_24,uVar6);
  param8 = (undefined4 ****)pppuStack_24;
  if (-1 < cStack_19) {
    uStack_20 = (int)cStack_19;
    param8 = &pppuStack_24;
  }
  iVar4 = (uStack_48 & 0x7fffffff) - 1;
  iVar10 = (int)uStack_48._3_1_;
  if (-1 < iVar10) {
    iVar4 = 10;
  }
  iVar12 = uStack_50._4_4_;
  if (-1 < iVar10) {
    iVar12 = iVar10;
  }
  if ((uint)(iVar4 - iVar12) < uStack_20) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,iVar4,(uStack_20 + iVar12) - iVar4,iVar12,iVar12,0,uStack_20,param8);
  }
  else if (uStack_20 != 0) {
    puVar11 = (undefined8 *)uStack_50;
    if (-1 < iVar10) {
      puVar11 = &uStack_50;
    }
    if (uStack_20 != 0) {
      memory_copy(0,0,uStack_20,param8,iVar12 + (int)puVar11);
    }
    iVar12 = uStack_20 + iVar12;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar12,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar12,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar11) = 0;
  }
  uStack_10 = uStack_48;
  uStack_18 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  if ((cStack_19 < '\0') && (unnamed_function_14769(pppuStack_24), (int)uStack_48 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if (auStack_78[0xb] < '\0') {
    unnamed_function_14769(auStack_78._0_4_);
  }
  if (piRam001e3edc != (int *)0x0) {
    cVar2 = uStack_10._3_1_;
    uVar15 = (uint)uStack_10._3_1_;
    uVar13 = uStack_18._4_4_;
    if (-1 < (int)uVar15) {
      uVar13 = uVar15;
    }
    piVar14 = piRam001e3edc;
    puVar11 = (undefined8 *)uStack_18;
    if (-1 < (int)uVar15) {
      puVar11 = &uStack_18;
    }
    do {
      while( true ) {
        uVar15 = (uint)*(char *)((int)piVar14 + 0x1b);
        param2_00 = (int *)piVar14[4];
        if (-1 < (int)uVar15) {
          param2_00 = piVar14 + 4;
        }
        uVar16 = piVar14[5];
        if (-1 < (int)uVar15) {
          uVar16 = uVar15;
        }
        uVar15 = uVar16;
        if (uVar13 <= uVar16) {
          uVar15 = uVar13;
        }
        iVar4 = unnamed_function_14743(puVar11,param2_00,uVar15);
        if (iVar4 != 0) break;
        if (uVar13 == uVar16) {
          if (piVar14 != (int *)0x1e3edc) {
            *param1 = *(undefined1 (*) [16])(piVar14 + 8);
            *(int *)param1[1] = piVar14[0xc];
            iVar4 = piVar14[0xd];
            *(int *)(param1[1] + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            *(int *)(param1[1] + 8) = piVar14[0xe];
            iVar4 = piVar14[0xf];
            *(int *)(param1[1] + 0xc) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            *(int *)param1[2] = piVar14[0x10];
            iVar4 = piVar14[0x11];
            *(int *)(param1[2] + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            goto code_r0x804cbd54;
          }
          goto code_r0x804cba3a;
        }
        if (uVar13 < uVar16) goto code_r0x804cb992;
code_r0x804cba2f:
        piVar14 = (int *)piVar14[1];
        if (piVar14 == (int *)0x0) goto code_r0x804cba3a;
      }
      if (-1 < iVar4) goto code_r0x804cba2f;
code_r0x804cb992:
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
  }
code_r0x804cba3a:
  unnamed_function_4904(&uStack_50,param2,param3);
  iVar4 = unnamed_function_5754(&uStack_50);
  if (iVar4 == 0) {
    uStack_58 = 0;
    _auStack_68 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    puStack_8 = &uStack_18;
    puStack_4 = (undefined8 *)0x1e3ed8;
    unnamed_function_4909(&pppuStack_24,&puStack_4,puStack_8,&puStack_8);
    unnamed_function_240(pppuStack_24 + 8,auStack_78);
    piVar14 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar14[2];
      if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar14 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piVar14[2];
      if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar6 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_68._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_4907(param1,&uStack_50);
    iVar4 = unnamed_function_5754(param1);
    if (iVar4 != 0) {
      puStack_4 = &uStack_18;
      pppuStack_24 = (undefined4 ****)0x1e3ed8;
      unnamed_function_4909(auStack_78,&pppuStack_24,puStack_4,&puStack_4);
      unnamed_function_241(auStack_78._0_4_ + 0x20,param1);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_2c[2];
    if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_34[2];
    if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(CONCAT44(uVar5,piStack_3c));
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  cVar2 = uStack_10._3_1_;
code_r0x804cbd54:
  if (cVar2 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
  return;
}



/* F4909   WASM index 4909  Address 0x804cbd76 */

void unnamed_function_4909(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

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
          goto code_r0x804cbf05;
        }
        if (uVar10 <= uVar7) goto code_r0x804cbe1d;
code_r0x804cbe30:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x804cbe3f;
      }
      if (iVar3 < 0) goto code_r0x804cbe30;
code_r0x804cbe1d:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x804cbe3f:
  param2_00 = (int *)export::_Znwm(0x48);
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
  param2_00[0x10] = 0;
  param2_00[0x11] = 0;
  *(undefined1 (*) [16])(param2_00 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(param2_00 + 8) = ZEXT816(0);
  *piVar2 = (int)param2_00;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x804cbf05:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F4910_data_monstercard_data_loadMonsterCards   WASM index 4910  Address 0x804cbf11 */

void unnamed_function_4910(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_4899(&uStack_8);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4911_data_monstercard_data_monsterCardsLoaded   WASM index 4911  Address 0x804cbf3d */

void unnamed_function_4911(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = unnamed_function_5754(0x1e3e68);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4912_data_monstercard_data_monsterCards   WASM index 4912  Address 0x804cbf79 */

void unnamed_function_4912(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = unnamed_function_5754(0x1e3ea8);
  if (iVar1 == 0) {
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
    *param1 = auRam001e3ea8;
    *(undefined4 *)param1[1] = uRam001e3eb8;
    iVar1 = iRam001e3ebc;
    *(int *)(param1[1] + 4) = iRam001e3ebc;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uRam001e3ec0;
    iVar1 = iRam001e3ec4;
    *(int *)(param1[1] + 0xc) = iRam001e3ec4;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = uRam001e3ec8;
    iVar1 = iRam001e3ecc;
    *(int *)(param1[2] + 4) = iRam001e3ecc;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  return;
}



/* F4913_data_monstercard_data_cardById   WASM index 4913  Address 0x804cc09a */

void unnamed_function_4913(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4903(param1,param2_00);
  return;
}



/* F4914_data_monstercard_data_cardByItem   WASM index 4914  Address 0x804cc0a9 */

void unnamed_function_4914(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  unnamed_function_4904(param1,param2_00,param3_00);
  return;
}



/* F4915_data_monstercard_data_cardMobName   WASM index 4915  Address 0x804cc0bf */

void unnamed_function_4915(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4906(param1,param2_00);
  return;
}



/* F4916_data_monstercard_data_cardUnlockNotice   WASM index 4916  Address 0x804cc0cf */

void unnamed_function_4916(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined4 param2_00;
  int iVar4;
  undefined8 ****ppppuVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 ****ppppuVar10;
  uint uVar11;
  undefined8 ***pppuStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  byte bStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4903(auStack_28,param2_00);
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 == 0) {
    pppuStack_34 = (undefined4 ***)((uint)pppuStack_34 & 0xffffff00);
    bStack_29 = 0;
    uStack_30 = 0;
  }
  else {
    unnamed_function_4906(&uStack_60,auStack_28);
    unnamed_function_5761(&pppuStack_34,&uStack_60);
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
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piStack_4c[2];
      if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
  }
  bVar3 = bStack_29;
  ppppuVar10 = (undefined4 ****)pppuStack_34;
  uVar11 = uStack_30;
  if (-1 < (char)bStack_29) {
    uVar11 = (uint)bStack_29;
  }
  if (uVar11 == 0) {
    pppuStack_6c = (undefined8 ***)export::_Znwm(0x10);
    *(undefined1 *)((undefined8 ****)pppuStack_6c + 3) = 0;
    *(ulonglong *)pppuStack_6c = CONCAT17((undefined1)uRam00145d38,uRam00145d31);
    ((undefined8 ****)pppuStack_6c)[2] = (undefined8 ***)CONCAT13(uRam00145d3c,uRam00145d38._1_3_);
    uStack_68 = -0x7fffffeffffffff4;
  }
  else {
    uVar8 = uVar11 + 5;
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      uStack_68 = CONCAT17((char)uVar8,(undefined7)uStack_68);
      ppppuVar5 = &pppuStack_6c;
    }
    else {
      ppppuVar5 = (undefined8 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_68 = CONCAT44((uVar8 & 0x7ffffff0) + 0x80000010,uVar8);
      pppuStack_6c = (undefined8 ***)ppppuVar5;
    }
    if (uVar11 != 0) {
      if (-1 < (char)bVar3) {
        ppppuVar10 = &pppuStack_34;
      }
      memory_copy(0,0,uVar11,ppppuVar10,ppppuVar5);
    }
    puVar7 = (undefined4 *)((int)ppppuVar5 + uVar11);
    *(undefined1 *)((int)puVar7 + 5) = 0;
    *(undefined1 *)(puVar7 + 1) = uRam00145d3c;
    *puVar7 = uRam00145d38;
  }
  puVar6 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&pppuStack_6c,0,0x16dee4,0x11);
  uVar11 = *(uint *)(puVar6 + 1);
  uVar2 = *puVar6;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  iVar4 = (uVar11 & 0x7fffffff) - 1;
  uStack_58._3_1_ = (char)(uVar11 >> 0x18);
  bVar1 = -1 < uStack_58._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_60._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar9 = uStack_60._4_4_;
  if (bVar1) {
    iVar9 = (int)uStack_58._3_1_;
  }
  uStack_60 = uVar2;
  uStack_58 = uVar11;
  if (iVar4 == iVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_60,iVar4,1,iVar4,iVar4,0,1,0x16da1b);
  }
  else {
    uStack_60._0_4_ = (undefined8 *)uVar2;
    puVar6 = (undefined8 *)uStack_60;
    if (bVar1) {
      puVar6 = &uStack_60;
    }
    *(undefined1 *)((int)puVar6 + iVar9) = 0x21;
    iVar9 = iVar9 + 1;
    if ((int)uStack_58 < 0) {
      uStack_60 = CONCAT44(iVar9,(undefined8 *)uStack_60);
    }
    else {
      uStack_58 = CONCAT13((char)iVar9,(undefined3)uStack_58) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar6) = 0;
  }
  uVar11 = uStack_58;
  uVar2 = uStack_60;
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  uStack_60 = 0;
  uStack_58 = 0;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = uVar11;
  *(undefined8 *)(puVar7 + 3) = uVar2;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar7;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x10) = puVar7 + 3;
  if (uStack_68 < 0) {
    unnamed_function_14769(pppuStack_6c);
  }
  if ((char)bStack_29 < '\0') {
    unnamed_function_14769(pppuStack_34);
  }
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



/* F4917_data_monstercard_data_cardMobIcon   WASM index 4917  Address 0x804cc5c2 */

void unnamed_function_4917(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  unnamed_function_4908(param1,param2_00,param3_00);
  return;
}



/* F4918_data_monstercard_data_cardMobIconOf   WASM index 4918  Address 0x804cc5d8 */

void unnamed_function_4918(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4907(param1,param2_00);
  return;
}



/* F4919_data_monstercard_data_CARD_BG_FALLBACK   WASM index 4919  Address 0x804cc5e8 */

void unnamed_function_4919(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined8 *puVar3;
  
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x30);
  *(undefined8 *)(puVar2 + 4) = 0x800000300000002b;
  puVar2[3] = puVar3;
  *(undefined1 *)((int)puVar3 + 0x2b) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar2;
  *(undefined4 **)(param1 + 0x10) = puVar2 + 3;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *puVar3 = uRam0013f889;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam0013f891;
  auVar1[0xf] = (undefined1)uRam0013f8b0;
  auVar1._0_15_ = auRam0013f8a1;
  *(undefined1 (*) [16])(puVar3 + 3) = auVar1;
  *(undefined4 *)((int)puVar3 + 0x27) = uRam0013f8b0;
  return;
}



/* F4920   WASM index 4920  Address 0x804cc696 */

void unnamed_function_4920(int *param1,char *param2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  char *param1_00;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int aiStack_20 [3];
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  char *pcStack_c;
  int *piStack_8;
  
  iVar6 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  puVar4 = (undefined4 *)0x1c0b84;
  if (*param2 == '\x05') {
    puVar4 = *(undefined4 **)(param2 + 0x20);
  }
  if (puVar4[1] == 0) {
    iVar1 = 0;
  }
  else {
    param1_00 = (char *)*puVar4;
    pcVar5 = param1_00 + puVar4[1] * 0x38;
    do {
      uVar9 = (uint)param1_00[0xb];
      uVar8 = *(uint *)(param1_00 + 4);
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      if (uVar8 - 0xb < 0xfffffff6) {
code_r0x804cc776:
        puStack_14 = (undefined8 *)(aiStack_20[0] + aiStack_20[1] * 0xc);
        piVar2 = aiStack_20;
        iVar6 = aiStack_20[1];
      }
      else {
        pcVar7 = *(char **)param1_00;
        if (-1 < (int)uVar9) {
          pcVar7 = param1_00;
        }
        if ((1 < uVar8) && (*pcVar7 == '0')) goto code_r0x804cc776;
        do {
          if (9 < (byte)(*pcVar7 - 0x30U)) goto code_r0x804cc776;
          pcVar7 = pcVar7 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar3 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (param1_00,0,10);
        if (0xfffffffe < uVar3) goto code_r0x804cc776;
        iVar6 = param1[1];
        puStack_14 = (undefined8 *)(*param1 + iVar6 * 0xc);
        piVar2 = param1;
      }
      piStack_8 = piVar2;
      pcStack_c = param1_00;
      ppuStack_10 = &puStack_14;
      if (iVar6 == piVar2[2]) {
        unnamed_function_174(&ppuStack_10);
      }
      else {
        if (param1_00[0xb] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_14,*(undefined4 *)param1_00,*(undefined4 *)(param1_00 + 4));
        }
        else {
          *(undefined4 *)(puStack_14 + 1) = *(undefined4 *)(param1_00 + 8);
          *puStack_14 = *(undefined8 *)param1_00;
        }
        puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      piVar2[1] = ((int)puStack_14 - *piVar2) / 0xc;
      param1_00 = param1_00 + 0x38;
    } while (param1_00 != pcVar5);
    iVar1 = *param1;
    iVar6 = param1[1];
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar10 = clz(iVar6);
      unnamed_function_4921(iVar1,iVar1 + iVar6 * 0xc,&ppuStack_10,iVar10 << 1 ^ 0x3e,1);
      iVar6 = param1[1];
      iVar1 = *param1;
    }
  }
  unnamed_function_1404
            (param1,iVar1 + iVar6 * 0xc,aiStack_20[0],aiStack_20[0] + aiStack_20[1] * 0xc,
             aiStack_20[1]);
  iVar6 = aiStack_20[0];
  if (aiStack_20[0] != 0) {
    iVar1 = aiStack_20[0];
    if (aiStack_20[1] != 0) {
      iVar1 = aiStack_20[1] * 0xc;
      do {
        iVar10 = iVar6 + iVar1;
        if (*(char *)(iVar10 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
        }
        iVar1 = iVar1 + -0xc;
      } while (iVar1 != 0);
      iVar1 = aiStack_20[0];
    }
    aiStack_20[1] = (iVar6 - iVar1) / 0xc;
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F4921   WASM index 4921  Address 0x804cc92e */

void unnamed_function_4921
               (undefined8 *param1,undefined8 *param2,undefined4 param3,int param4,uint param5)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 *param1_00;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar6 = param4 + -1;
code_r0x804cc951:
  do {
    uVar7 = (int)param2 - (int)param1;
    uVar8 = (int)uVar7 / 0xc;
    if (uVar8 == 0) {
      return;
    }
    if (uVar8 == 1) {
      return;
    }
    if (uVar8 == 2) {
      puVar9 = (undefined8 *)((int)param2 + -0xc);
      uVar4 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (puVar9,0,10);
      uVar5 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (param1,0,10);
      if (uVar5 <= uVar4) {
        return;
      }
      uVar19 = *(undefined4 *)(param1 + 1);
      uVar23 = *param1;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)param2 + -4);
      *param1 = *puVar9;
      *(undefined4 *)((int)param2 + -4) = uVar19;
      *puVar9 = uVar23;
      return;
    }
    if (uVar8 == 3) {
      unnamed_function_4924
                (param1,(undefined1 *)((int)param1 + 0xc),(undefined1 *)((int)param2 + -0xc));
      return;
    }
    if (uVar8 == 4) {
      unnamed_function_4922
                (param1,(undefined1 *)((int)param1 + 0xc),param1 + 3,
                 (undefined1 *)((int)param2 + -0xc));
      return;
    }
    if (uVar8 == 5) {
      unnamed_function_4923
                (param1,(undefined1 *)((int)param1 + 0xc),param1 + 3,
                 (undefined1 *)((int)param1 + 0x24),(undefined1 *)((int)param2 + -0xc));
      return;
    }
    if ((int)uVar7 < 0x120) {
      if ((param5 & 1) == 0) {
        if ((param1 != param2) && ((undefined8 *)((int)param1 + 0xc) != param2)) {
          puVar10 = (undefined1 *)((int)param1 + -0xc);
          puVar9 = (undefined8 *)((int)param1 + 0xc);
          do {
            uVar4 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (puVar9,0,10);
            uVar5 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (param1,0,10);
            if (uVar4 < uVar5) {
              uStack_20 = *puVar9;
              *puVar9 = 0;
              uStack_18 = *(undefined4 *)(puVar9 + 1);
              *(undefined4 *)(puVar9 + 1) = 0;
              puVar2 = puVar10;
              do {
                param1_00 = puVar2;
                if ((char)param1_00[0x23] < '\0') {
                  unnamed_function_14769(*(undefined4 *)(param1_00 + 0x18));
                }
                *(undefined4 *)(param1_00 + 0x20) = *(undefined4 *)(param1_00 + 0x14);
                *(undefined8 *)(param1_00 + 0x18) = *(undefined8 *)(param1_00 + 0xc);
                param1_00[0x17] = 0;
                param1_00[0xc] = 0;
                uVar4 = export::
                        _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                  (&uStack_20,0,10);
                uVar5 = export::
                        _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                  (param1_00,0,10);
                puVar2 = param1_00 + -0xc;
              } while (uVar4 < uVar5);
              puVar18 = (undefined8 *)(param1_00 + 0xc);
              if ((char)param1_00[0x17] < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar18);
                *(undefined4 *)(param1_00 + 0x14) = 0;
                *puVar18 = 0;
              }
              *(undefined4 *)(param1_00 + 0x14) = uStack_18;
              *puVar18 = uStack_20;
            }
            puVar10 = puVar10 + 0xc;
            puVar18 = (undefined8 *)((int)puVar9 + 0xc);
            param1 = puVar9;
            puVar9 = puVar18;
          } while (puVar18 != param2);
        }
      }
      else {
        iVar6 = 0;
        puVar9 = param1;
        if (param2 != param1) {
          while (puVar18 = (undefined8 *)((int)puVar9 + 0xc), puVar18 != param2) {
            uVar4 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (puVar18,0,10);
            uVar5 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (puVar9,0,10);
            if (uVar4 < uVar5) {
              uStack_20 = *puVar18;
              *puVar18 = 0;
              uStack_18 = *(undefined4 *)(puVar18 + 1);
              *(undefined4 *)(puVar18 + 1) = 0;
              iVar17 = iVar6;
              do {
                puVar9 = (undefined8 *)(iVar17 + (int)param1);
                if (*(char *)((int)puVar9 + 0x17) < '\0') {
                  unnamed_function_14769(*(undefined4 *)((int)puVar9 + 0xc));
                }
                *(undefined4 *)((int)puVar9 + 0x14) = *(undefined4 *)(puVar9 + 1);
                *(undefined8 *)((int)puVar9 + 0xc) = *puVar9;
                *(undefined1 *)puVar9 = 0;
                *(undefined1 *)((int)puVar9 + 0xb) = 0;
                puVar9 = param1;
                if (iVar17 == 0) goto code_r0x804ccb1f;
                uVar4 = export::
                        _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                  (&uStack_20,0,10);
                iVar17 = iVar17 + -0xc;
                puVar10 = (undefined1 *)(iVar17 + (int)param1);
                uVar5 = export::
                        _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                  (puVar10,0,10);
              } while (uVar4 < uVar5);
              puVar9 = (undefined8 *)(puVar10 + 0xc);
              if ((char)puVar10[0x17] < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar9);
                *(undefined4 *)(puVar10 + 0x14) = 0;
                *puVar9 = 0;
              }
code_r0x804ccb1f:
              *(undefined4 *)(puVar9 + 1) = uStack_18;
              *puVar9 = uStack_20;
            }
            iVar6 = iVar6 + 0xc;
            puVar9 = puVar18;
          }
        }
      }
      return;
    }
    if (iVar6 == -1) {
      if (param1 == param2) {
        return;
      }
      uVar11 = uVar8 - 2 >> 1;
      do {
        if ((1 < (int)uVar8) && (uVar15 = uVar8 - 2 >> 1, (int)uVar11 <= (int)uVar15)) {
          uVar12 = uVar11 * 2 | 1;
          uVar20 = uVar11 * 2 + 2;
          uVar22 = uVar12;
          if ((int)uVar20 < (int)uVar8) {
            uVar4 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              ((undefined1 *)((int)param1 + uVar12 * 0xc),0,10);
            uVar5 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              ((undefined1 *)((int)param1 + uVar20 * 0xc),0,10);
            uVar22 = uVar20;
            if (uVar5 <= uVar4) {
              uVar22 = uVar12;
            }
          }
          uVar4 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            ((undefined1 *)((int)param1 + uVar22 * 0xc),0,10);
          puVar9 = (undefined8 *)((int)param1 + uVar11 * 0xc);
          uVar5 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            (puVar9,0,10);
          if (uVar5 <= uVar4) {
            uStack_20 = *puVar9;
            *puVar9 = 0;
            uStack_18 = *(undefined4 *)(puVar9 + 1);
            *(undefined4 *)(puVar9 + 1) = 0;
            uVar12 = uVar11;
            do {
              puVar9 = (undefined8 *)((int)param1 + uVar22 * 0xc);
              puVar18 = (undefined8 *)((int)param1 + uVar12 * 0xc);
              if (*(char *)((int)puVar18 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar18);
                *(undefined4 *)(puVar18 + 1) = 0;
                *puVar18 = 0;
              }
              *(undefined4 *)(puVar18 + 1) = *(undefined4 *)(puVar9 + 1);
              *puVar18 = *puVar9;
              *(undefined1 *)((int)puVar9 + 0xb) = 0;
              *(undefined1 *)puVar9 = 0;
              if ((int)uVar15 < (int)uVar22) goto code_r0x804cce51;
              uVar12 = uVar22 * 2 | 1;
              uVar21 = uVar22 * 2 + 2;
              uVar20 = uVar12;
              if ((int)uVar21 < (int)uVar8) {
                uVar4 = export::
                        _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                  ((undefined1 *)((int)param1 + uVar12 * 0xc),0,10);
                uVar5 = export::
                        _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                  ((undefined1 *)((int)param1 + uVar21 * 0xc),0,10);
                uVar20 = uVar21;
                if (uVar5 <= uVar4) {
                  uVar20 = uVar12;
                }
              }
              uVar4 = export::
                      _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                ((undefined1 *)((int)param1 + uVar20 * 0xc),0,10);
              uVar5 = export::
                      _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                (&uStack_20,0,10);
              uVar12 = uVar22;
              uVar22 = uVar20;
            } while (uVar5 <= uVar4);
            if (*(char *)((int)puVar9 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar9);
              *(undefined4 *)(puVar9 + 1) = 0;
              *puVar9 = 0;
            }
code_r0x804cce51:
            *(undefined4 *)(puVar9 + 1) = uStack_18;
            *puVar9 = uStack_20;
          }
        }
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0xffffffff);
      uVar7 = uVar7 / 0xc;
      do {
        if (1 < (int)uVar7) {
          uVar19 = *(undefined4 *)((int)param1 + 4);
          uVar13 = *(undefined4 *)param1;
          *param1 = 0;
          uVar14 = *(undefined4 *)(param1 + 1);
          *(undefined4 *)(param1 + 1) = 0;
          puVar9 = param1;
          uVar8 = 0;
          do {
            uVar15 = uVar8 * 2 | 1;
            puVar16 = (undefined8 *)((int)puVar9 + uVar8 * 0xc + 0xc);
            uVar22 = uVar8 * 2 + 2;
            puVar18 = puVar16;
            uVar11 = uVar15;
            if ((int)uVar22 < (int)uVar7) {
              uVar4 = export::
                      _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                (puVar16,0,10);
              puVar18 = (undefined8 *)((int)puVar9 + uVar8 * 0xc + 0x18);
              uVar5 = export::
                      _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                (puVar18,0,10);
              uVar11 = uVar22;
              if (uVar5 <= uVar4) {
                puVar18 = puVar16;
                uVar11 = uVar15;
              }
            }
            if (*(char *)((int)puVar9 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar9);
              *(undefined4 *)(puVar9 + 1) = 0;
              *puVar9 = 0;
            }
            *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar18 + 1);
            *puVar9 = *puVar18;
            *(undefined1 *)((int)puVar18 + 0xb) = 0;
            *(undefined1 *)puVar18 = 0;
            puVar9 = puVar18;
            uVar8 = uVar11;
          } while ((int)uVar11 <= (int)(uVar7 - 2 >> 1));
          puVar9 = (undefined8 *)((int)param2 + -0xc);
          if (puVar9 == puVar18) {
            *(undefined4 *)(puVar18 + 1) = uVar14;
            *(undefined4 *)((int)puVar18 + 4) = uVar19;
            *(undefined4 *)puVar18 = uVar13;
          }
          else {
            *(undefined4 *)(puVar18 + 1) = *(undefined4 *)((int)param2 + -4);
            *puVar18 = *puVar9;
            *(undefined4 *)puVar9 = uVar13;
            *(undefined4 *)((int)param2 + -4) = uVar14;
            *(undefined4 *)(param2 + -1) = uVar19;
            iVar6 = (int)((int)puVar18 + (0xc - (int)param1)) / 0xc;
            if (1 < iVar6) {
              uVar8 = iVar6 - 2U >> 1;
              puVar9 = (undefined8 *)((int)param1 + uVar8 * 0xc);
              uVar4 = export::
                      _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                (puVar9,0,10);
              uVar5 = export::
                      _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                (puVar18,0,10);
              if (uVar4 < uVar5) {
                uStack_20 = *puVar18;
                *puVar18 = 0;
                uStack_18 = *(undefined4 *)(puVar18 + 1);
                *(undefined4 *)(puVar18 + 1) = 0;
                do {
                  puVar16 = puVar9;
                  if (*(char *)((int)puVar18 + 0xb) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar18);
                    *(undefined4 *)(puVar18 + 1) = 0;
                    *puVar18 = 0;
                  }
                  *(undefined4 *)(puVar18 + 1) = *(undefined4 *)(puVar16 + 1);
                  *puVar18 = *puVar16;
                  *(undefined1 *)((int)puVar16 + 0xb) = 0;
                  *(undefined1 *)puVar16 = 0;
                  if (uVar8 == 0) goto code_r0x804cd0e0;
                  uVar8 = uVar8 - 1 >> 1;
                  puVar9 = (undefined8 *)((int)param1 + uVar8 * 0xc);
                  uVar4 = export::
                          _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                    (puVar9,0,10);
                  uVar5 = export::
                          _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                    (&uStack_20,0,10);
                  puVar18 = puVar16;
                } while (uVar4 < uVar5);
                if (*(char *)((int)puVar16 + 0xb) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar16);
                  *(undefined4 *)(puVar16 + 1) = 0;
                  *puVar16 = 0;
                }
code_r0x804cd0e0:
                *(undefined4 *)(puVar16 + 1) = uStack_18;
                *puVar16 = uStack_20;
              }
            }
          }
        }
        param2 = (undefined8 *)((int)param2 + -0xc);
        bVar1 = uVar7 < 3;
        uVar7 = uVar7 - 1;
        if (bVar1) {
          return;
        }
      } while( true );
    }
    puVar9 = (undefined8 *)((int)param1 + (uVar8 >> 1) * 0xc);
    if (uVar7 < 0x601) {
      unnamed_function_4924(puVar9,param1,(undefined1 *)((int)param2 + -0xc));
    }
    else {
      unnamed_function_4924(param1,puVar9,(undefined1 *)((int)param2 + -0xc));
      unnamed_function_4924
                ((undefined1 *)((int)param1 + 0xc),(undefined1 *)((int)puVar9 + -0xc),param2 + -3);
      unnamed_function_4924
                (param1 + 3,(undefined1 *)((int)puVar9 + 0xc),(undefined1 *)((int)param2 + -0x24));
      unnamed_function_4924
                ((undefined1 *)((int)puVar9 + -0xc),puVar9,(undefined1 *)((int)puVar9 + 0xc));
      uStack_8 = *(undefined4 *)(param1 + 1);
      uStack_10 = *param1;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar9 + 1);
      *param1 = *puVar9;
      *(undefined4 *)(puVar9 + 1) = uStack_8;
      *puVar9 = uStack_10;
    }
    if ((param5 & 1) != 0) {
code_r0x804cd3e2:
      uStack_30 = *param1;
      *param1 = 0;
      uStack_28 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      iVar17 = 0;
      do {
        iVar17 = iVar17 + 0xc;
        puVar9 = (undefined8 *)(iVar17 + (int)param1);
        uVar4 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (puVar9,0,10);
        uVar5 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (&uStack_30,0,10);
      } while (uVar4 < uVar5);
      puVar18 = param2;
      if (iVar17 == 0xc) {
        if (puVar9 < param2) {
          do {
            puVar16 = puVar18;
            puVar18 = (undefined8 *)((int)puVar16 + -0xc);
            uVar4 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (puVar18,0,10);
            uVar5 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (&uStack_30,0,10);
            if (uVar4 < uVar5) {
              puVar18 = (undefined8 *)((int)puVar16 + -0xc);
              goto code_r0x804cd4ad;
            }
          } while (puVar9 < puVar18);
          puVar18 = (undefined8 *)((int)puVar16 + -0xc);
        }
      }
      else {
        do {
          puVar18 = (undefined8 *)((int)puVar18 + -0xc);
          uVar4 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            (puVar18,0,10);
          uVar5 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            (&uStack_30,0,10);
        } while (uVar5 <= uVar4);
      }
code_r0x804cd4ad:
      bVar1 = puVar18 <= puVar9;
      if (!bVar1) {
        do {
          uStack_18 = *(undefined4 *)(puVar9 + 1);
          uStack_20 = *puVar9;
          *puVar9 = *puVar18;
          *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar18 + 1);
          *(undefined4 *)(puVar18 + 1) = uStack_18;
          *puVar18 = uStack_20;
          do {
            puVar9 = (undefined8 *)((int)puVar9 + 0xc);
            uVar4 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (puVar9,0,10);
            uVar5 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (&uStack_30,0,10);
          } while (uVar4 < uVar5);
          do {
            puVar18 = (undefined8 *)((int)puVar18 + -0xc);
            uVar4 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (puVar18,0,10);
            uVar5 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (&uStack_30,0,10);
          } while (uVar5 <= uVar4);
        } while (puVar9 < puVar18);
      }
      puVar18 = (undefined8 *)((int)puVar9 + -0xc);
      if (puVar18 == param1) {
        if (*(char *)((int)puVar9 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar18);
        }
      }
      else {
        if (*(char *)((int)param1 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param1);
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
        }
        *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)puVar9 + -4);
        *param1 = *puVar18;
      }
      *(undefined4 *)((int)puVar9 + -4) = uStack_28;
      *puVar18 = uStack_30;
      uStack_10._0_5_ = CONCAT14(bVar1,puVar18);
      if (bVar1) {
        iVar17 = unnamed_function_4925(param1,puVar18);
        iVar3 = unnamed_function_4925(puVar9,param2);
        if (iVar3 == 0) {
          if (iVar17 == 0) goto code_r0x804cd60e;
        }
        else {
          puVar9 = param1;
          param2 = puVar18;
          if (iVar17 != 0) {
            return;
          }
        }
      }
      else {
code_r0x804cd60e:
        unnamed_function_4921(param1,puVar18,param3,iVar6,param5 & 1);
        param5 = 0;
      }
      iVar6 = iVar6 + -1;
      param1 = puVar9;
      goto code_r0x804cc951;
    }
    uVar4 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      ((undefined1 *)((int)param1 + -0xc),0,10);
    uVar5 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      (param1,0,10);
    if (uVar4 < uVar5) goto code_r0x804cd3e2;
    param5 = 0;
    uStack_30 = *param1;
    *param1 = 0;
    uStack_28 = *(undefined4 *)(param1 + 1);
    *(undefined4 *)(param1 + 1) = 0;
    uVar4 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      (&uStack_30,0,10);
    uVar5 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      ((undefined1 *)((int)param2 + -0xc),0,10);
    puVar9 = param1;
    if (uVar4 < uVar5) {
      do {
        uVar4 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (&uStack_30,0,10);
        puVar9 = (undefined8 *)((int)puVar9 + 0xc);
        uVar5 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (puVar9,0,10);
      } while (uVar5 <= uVar4);
    }
    else {
      do {
        puVar9 = (undefined8 *)((int)puVar9 + 0xc);
        if (param2 <= puVar9) break;
        uVar4 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (&uStack_30,0,10);
        uVar5 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (puVar9,0,10);
      } while (uVar5 <= uVar4);
    }
    puVar18 = param2;
    if (puVar9 < param2) {
      do {
        uVar4 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (&uStack_30,0,10);
        puVar18 = (undefined8 *)((int)puVar18 + -0xc);
        uVar5 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (puVar18,0,10);
      } while (uVar4 < uVar5);
    }
    if (puVar9 < puVar18) {
      do {
        uStack_18 = *(undefined4 *)(puVar9 + 1);
        uStack_20 = *puVar9;
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar18 + 1);
        *puVar9 = *puVar18;
        *(undefined4 *)(puVar18 + 1) = uStack_18;
        *puVar18 = uStack_20;
        do {
          uVar4 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            (&uStack_30,0,10);
          puVar9 = (undefined8 *)((int)puVar9 + 0xc);
          uVar5 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            (puVar9,0,10);
        } while (uVar5 <= uVar4);
        do {
          uVar4 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            (&uStack_30,0,10);
          puVar18 = (undefined8 *)((int)puVar18 + -0xc);
          uVar5 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            (puVar18,0,10);
        } while (uVar4 < uVar5);
      } while (puVar9 < puVar18);
    }
    puVar18 = (undefined8 *)((int)puVar9 + -0xc);
    if (puVar18 == param1) {
      if (*(char *)((int)puVar9 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar18);
        *(undefined4 *)((int)puVar9 + -4) = 0;
        *puVar18 = 0;
      }
    }
    else {
      if (*(char *)((int)param1 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1);
        *(undefined4 *)(param1 + 1) = 0;
        *param1 = 0;
      }
      *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)puVar9 + -4);
      *param1 = *puVar18;
      *(undefined1 *)((int)puVar9 + -1) = 0;
      *(undefined1 *)puVar18 = 0;
    }
    *(undefined4 *)((int)puVar9 + -4) = uStack_28;
    *puVar18 = uStack_30;
    iVar6 = iVar6 + -1;
    param1 = puVar9;
  } while( true );
}



/* F4922   WASM index 4922  Address 0x804cd654 */

void unnamed_function_4922
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  unnamed_function_4924(param1,param2,param3);
  uVar1 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                    (param4,0,10);
  uVar2 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                    (param3,0,10);
  if (uVar1 < uVar2) {
    uVar3 = *(undefined4 *)(param3 + 1);
    *(undefined4 *)(param3 + 1) = *(undefined4 *)(param4 + 1);
    uVar4 = *param3;
    *param3 = *param4;
    *param4 = uVar4;
    *(undefined4 *)(param4 + 1) = uVar3;
    uVar1 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      (param3,0,10);
    uVar2 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      (param2,0,10);
    if (uVar1 < uVar2) {
      uVar3 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      uVar4 = *param2;
      *param2 = *param3;
      *param3 = uVar4;
      *(undefined4 *)(param3 + 1) = uVar3;
      uVar1 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (param2,0,10);
      uVar2 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (param1,0,10);
      if (uVar1 < uVar2) {
        uVar3 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
        uVar4 = *param1;
        *param1 = *param2;
        *param2 = uVar4;
        *(undefined4 *)(param2 + 1) = uVar3;
      }
    }
  }
  return;
}



/* F4923   WASM index 4923  Address 0x804cd747 */

void unnamed_function_4923
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4,
               undefined8 *param5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  unnamed_function_4922(param1,param2,param3,param4);
  uVar1 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                    (param5,0,10);
  uVar2 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                    (param4,0,10);
  if (uVar1 < uVar2) {
    uVar3 = *(undefined4 *)(param4 + 1);
    *(undefined4 *)(param4 + 1) = *(undefined4 *)(param5 + 1);
    uVar4 = *param4;
    *param4 = *param5;
    *param5 = uVar4;
    *(undefined4 *)(param5 + 1) = uVar3;
    uVar1 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      (param4,0,10);
    uVar2 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      (param3,0,10);
    if (uVar1 < uVar2) {
      uVar3 = *(undefined4 *)(param3 + 1);
      *(undefined4 *)(param3 + 1) = *(undefined4 *)(param4 + 1);
      uVar4 = *param3;
      *param3 = *param4;
      *param4 = uVar4;
      *(undefined4 *)(param4 + 1) = uVar3;
      uVar1 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (param3,0,10);
      uVar2 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (param2,0,10);
      if (uVar1 < uVar2) {
        uVar3 = *(undefined4 *)(param2 + 1);
        *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
        uVar4 = *param2;
        *param2 = *param3;
        *param3 = uVar4;
        *(undefined4 *)(param3 + 1) = uVar3;
        uVar1 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (param2,0,10);
        uVar2 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (param1,0,10);
        if (uVar1 < uVar2) {
          uVar3 = *(undefined4 *)(param1 + 1);
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
          uVar4 = *param1;
          *param1 = *param2;
          *param2 = uVar4;
          *(undefined4 *)(param2 + 1) = uVar3;
        }
      }
    }
  }
  return;
}



/* F4924   WASM index 4924  Address 0x804cd881 */

void unnamed_function_4924(undefined8 *param1,undefined8 *param2,undefined8 *param3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar1 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                    (param2,0,10);
  uVar2 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                    (param1,0,10);
  uVar3 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                    (param3,0,10);
  uVar4 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                    (param2,0,10);
  if (uVar1 < uVar2) {
    if (uVar3 < uVar4) {
      uVar5 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param3 + 1);
      uVar6 = *param1;
      *param1 = *param3;
      *param3 = uVar6;
      *(undefined4 *)(param3 + 1) = uVar5;
    }
    else {
      uVar5 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
      uVar6 = *param1;
      *param1 = *param2;
      *param2 = uVar6;
      *(undefined4 *)(param2 + 1) = uVar5;
      uVar1 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (param3,0,10);
      uVar2 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (param2,0,10);
      if (uVar1 < uVar2) {
        uVar5 = *(undefined4 *)(param2 + 1);
        *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
        uVar6 = *param2;
        *param2 = *param3;
        *param3 = uVar6;
        *(undefined4 *)(param3 + 1) = uVar5;
      }
    }
  }
  else if (uVar3 < uVar4) {
    uVar5 = *(undefined4 *)(param2 + 1);
    *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
    uVar6 = *param2;
    *param2 = *param3;
    *param3 = uVar6;
    *(undefined4 *)(param3 + 1) = uVar5;
    uVar1 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      (param2,0,10);
    uVar2 = export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                      (param1,0,10);
    if (uVar1 < uVar2) {
      uVar5 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
      uVar6 = *param1;
      *param1 = *param2;
      *param2 = uVar6;
      *(undefined4 *)(param2 + 1) = uVar5;
    }
  }
  return;
}



/* F4925   WASM index 4925  Address 0x804cd9ff */

undefined4 unnamed_function_4925(undefined8 *param1,undefined8 *param2)

{
  undefined8 *param1_00;
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  iVar9 = 0;
  iVar8 = 0;
  iVar4 = ((int)param2 - (int)param1) / 0xc;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      puVar5 = (undefined8 *)((int)param2 + -0xc);
      uVar2 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (puVar5,0,10);
      uVar3 = export::
              _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                        (param1,0,10);
      if (uVar2 < uVar3) {
        uVar6 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)param2 + -4);
        uVar10 = *param1;
        *param1 = *puVar5;
        *puVar5 = uVar10;
        *(undefined4 *)((int)param2 + -4) = uVar6;
      }
    }
    else if (iVar4 == 3) {
      unnamed_function_4924(param1,(int)param1 + 0xc,(int)param2 + -0xc);
    }
    else if (iVar4 == 4) {
      unnamed_function_4922(param1,(int)param1 + 0xc,param1 + 3,(int)param2 + -0xc);
    }
    else if (iVar4 == 5) {
      unnamed_function_4923
                (param1,(int)param1 + 0xc,param1 + 3,(int)param1 + 0x24,(int)param2 + -0xc);
    }
    else {
      unnamed_function_4924(param1,(int)param1 + 0xc,param1 + 3);
      puVar5 = param1 + 3;
      for (param1_00 = (undefined8 *)((int)param1 + 0x24); param1_00 != param2;
          param1_00 = (undefined8 *)((int)param1_00 + 0xc)) {
        uVar2 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (param1_00,0,10);
        uVar3 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (puVar5,0,10);
        if (uVar2 < uVar3) {
          uStack_20 = *param1_00;
          *param1_00 = 0;
          uStack_18 = *(undefined4 *)(param1_00 + 1);
          *(undefined4 *)(param1_00 + 1) = 0;
          iVar4 = iVar9;
          do {
            iVar1 = iVar4;
            puVar5 = (undefined8 *)((int)param1 + iVar1 + 0x18);
            puVar7 = (undefined8 *)((int)param1 + iVar1 + 0x24);
            if (*(char *)((int)param1 + iVar1 + 0x2f) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar7);
            }
            *(undefined4 *)((int)param1 + iVar1 + 0x2c) =
                 *(undefined4 *)((int)param1 + iVar1 + 0x20);
            *puVar7 = *puVar5;
            *(undefined1 *)puVar5 = 0;
            *(undefined1 *)((int)param1 + iVar1 + 0x23) = 0;
            puVar5 = param1;
            if (iVar1 == -0x18) goto code_r0x804cdbe7;
            uVar2 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (&uStack_20,0,10);
            uVar3 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              ((int)param1 + iVar1 + 0xc,0,10);
            iVar4 = iVar1 + -0xc;
          } while (uVar2 < uVar3);
          puVar5 = (undefined8 *)((int)param1 + iVar1 + 0x18);
          if (*(char *)((int)param1 + iVar1 + 0x23) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar5);
            *(undefined4 *)((int)param1 + iVar1 + 0x20) = 0;
            *puVar5 = 0;
          }
code_r0x804cdbe7:
          *(undefined4 *)(puVar5 + 1) = uStack_18;
          *puVar5 = uStack_20;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            return (uint)((undefined8 *)((int)param1_00 + 0xc) == param2);
          }
        }
        iVar9 = iVar9 + 0xc;
        puVar5 = param1_00;
      }
    }
  }
  return 1;
}



/* F4926   WASM index 4926  Address 0x804cdc3b */

void unnamed_function_4926(int *param1,undefined1 (*param2) [16])

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  puVar2 = (undefined4 *)*param1;
  uVar3 = *puVar2;
  iVar4 = puVar2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  auStack_10 = *param2;
  uVar5 = *(undefined4 *)param2[1];
  piVar6 = *(int **)(param2[1] + 4);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uVar7 = *(undefined4 *)(param2[1] + 8);
  piVar8 = *(int **)(param2[1] + 0xc);
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  uVar9 = *(undefined4 *)param2[2];
  piVar10 = *(int **)(param2[2] + 4);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  iStack_14 = 0x191fe0;
  uStack_18 = 0x17b2;
  puStack_20 = (undefined4 *)export::_Znwm(0x30);
  puStack_20[1] = iVar4;
  *puStack_20 = uVar3;
  puStack_20[7] = piVar6;
  puStack_20[6] = uVar5;
  *(undefined1 (*) [16])(puStack_20 + 2) = auStack_10;
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  puStack_20[9] = piVar8;
  puStack_20[8] = uVar7;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  puStack_20[0xb] = piVar10;
  puStack_20[10] = uVar9;
  if ((piVar10 != (int *)0x0) && (piVar10[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar4 = piVar10[2];
    if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  pcVar11 = (char *)puVar2[2];
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar11 + 8);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x40) == *(int *)(pcVar11 + 0x44)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar11 + 0x3c,&puStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar11 + 0x3c) + *(int *)(pcVar11 + 0x40) * 0x10);
      *puVar1 = CONCAT44(uStack_1c,puStack_20);
      *(uint *)(puVar1 + 1) = uStack_18;
      *(int *)((int)puVar1 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar11 + 0x40) = (int)puVar1 - *(int *)(pcVar11 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  return;
}



/* F4927   WASM index 4927  Address 0x804cdf09 */

/* WARNING: Removing unreachable block (ram,0x804cec11) */
/* WARNING: Removing unreachable block (ram,0x804ceee3) */

void unnamed_function_4927(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auVar6 [4];
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 in_register_20000004;
  undefined8 uVar10;
  int iVar11;
  char *pcVar12;
  undefined1 (*pauVar13) [16];
  undefined4 ******ppppppuVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 param3;
  undefined4 *puVar17;
  int iVar18;
  undefined8 *puVar19;
  longlong lVar20;
  double dVar21;
  undefined4 *param1_00;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  undefined4 uVar27;
  int *piVar28;
  undefined4 *puVar29;
  undefined4 ******ppppppuVar30;
  undefined1 auVar31 [16];
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  ulonglong uStack_178;
  uint uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 *****pppppuStack_d8;
  uint uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 (*pauStack_78) [16];
  uint uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 *****pppppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uRam001e3ee4 = 0;
  param1_00 = (undefined4 *)*param1;
  puVar17 = param1_00 + 2;
  iVar11 = unnamed_function_5754(puVar17);
  if (iVar11 != 0) {
    uStack_1bc = 5;
    uStack_1c0 = 0x135e8c;
    uStack_1d0 = 0x500135e8c;
    pcVar12 = (char *)unnamed_function_7014(puVar17,&uStack_1d0);
    if (*pcVar12 == '\x04') {
      uStack_1c4 = 6;
      uStack_1c8 = 0x135fc6;
      uStack_1d8 = 0x600135fc6;
      pcVar12 = (char *)unnamed_function_7014(puVar17,&uStack_1d8);
      if (*pcVar12 == '\x04') {
        unnamed_function_241(0x1e3e68,puVar17);
        pppppuStack_28 = (undefined4 *****)0x1e3e90;
        unnamed_function_4894(&pppppuStack_28,(undefined4)uRam001e3e94);
        uRam001e3e94 = 0;
        uRam001e3e90 = 0x1e3e94;
        pppppuStack_28 = (undefined4 *****)0x1e3e9c;
        unnamed_function_4416(&pppppuStack_28,(undefined8 *)uRam001e3ea0);
        uRam001e3ea0 = 0;
        piRam001e3e9c = (int *)0x1e3ea0;
        piStack_10 = (int *)0x0;
        piStack_c = (int *)0x0;
        uStack_8 = 0;
        piStack_4 = (int *)0x0;
        uStack_20 = 0;
        uStack_1c = 0;
        piStack_18 = (int *)0x0;
        piStack_14 = (int *)0x0;
        pppppuStack_28 = (undefined4 *****)CONCAT31(pppppuStack_28._1_3_,4);
        piStack_c = (int *)export::_Znwm(0x18);
        piStack_c[5] = 0;
        *piStack_c = 0x1743b8;
        *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
        piStack_10 = piStack_c + 3;
        unnamed_function_240(0x1e3ea8,&pppppuStack_28);
        piVar26 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
          uVar10 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          iVar11 = piVar26[2];
          if ((iVar11 == 0) || (piVar26[2] = iVar11 + -1, iVar11 == 0)) {
            uVar10 = CONCAT44(in_register_20000004,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
            in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          }
        }
        piVar26 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
          uVar10 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          iVar11 = piVar26[2];
          if ((iVar11 == 0) || (piVar26[2] = iVar11 + -1, iVar11 == 0)) {
            uVar10 = CONCAT44(in_register_20000004,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
            in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          }
        }
        piVar26 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
          uVar10 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          iVar11 = piVar26[2];
          if ((iVar11 == 0) || (piVar26[2] = iVar11 + -1, iVar11 == 0)) {
            uVar10 = CONCAT44(in_register_20000004,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
            in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          }
        }
        uStack_9c = 6;
        uStack_a0 = 0x135fc6;
        uStack_1e0 = 0x600135fc6;
        uVar27 = unnamed_function_7014(0x1e3e68,&uStack_1e0);
        uStack_a4 = 5;
        uStack_a8 = 0x135e8c;
        uStack_1e8 = 0x500135e8c;
        pcVar12 = (char *)unnamed_function_7014(0x1e3e68,&uStack_1e8);
        piVar26 = (int *)0x1c0b78;
        if (*pcVar12 == '\x04') {
          piVar26 = *(int **)(pcVar12 + 0x18);
        }
        if (piVar26[1] != 0) {
          iVar11 = *piVar26;
          iVar8 = iVar11 + piVar26[1] * 0x28;
          do {
            auVar31._8_8_ = 0;
            auVar31._0_8_ = uStack_b0;
            _auStack_b8 = auVar31 << 0x40;
            uStack_c8 = 0;
            uStack_c0 = 0;
            piStack_bc = (int *)0x0;
            uStack_d0 = 5;
            puVar17 = (undefined4 *)export::_Znwm(0x18);
            puVar17[5] = 0;
            *puVar17 = 0x174360;
            *(undefined1 (*) [16])(puVar17 + 1) = ZEXT816(0);
            uStack_b0._0_4_ = puVar17 + 3;
            uStack_b0._4_4_ = puVar17;
            iVar18 = unnamed_function_7011(uVar27);
            if (iVar18 != 0) {
              uVar32 = 0;
              do {
                uVar15 = unnamed_function_7012(uVar27,uVar32);
                unnamed_function_5761(&pppppuStack_28,uVar15);
                pppppuStack_d8 = pppppuStack_28;
                uStack_d4 = uStack_24;
                if (-1 < uStack_20._3_1_) {
                  pppppuStack_d8 = &pppppuStack_28;
                  uStack_d4 = (int)uStack_20._3_1_;
                }
                uVar23 = unnamed_function_7011(iVar11);
                if (uVar32 < uVar23) {
                  pauVar13 = (undefined1 (*) [16])unnamed_function_7012(iVar11,uVar32);
                  auVar31 = *pauVar13;
                  uStack_100 = auVar31[0];
                  uStack_ff = auVar31._1_7_;
                  dStack_f8 = auVar31._8_8_;
                  uStack_f0 = *(undefined4 *)pauVar13[1];
                  iStack_ec = *(int *)(pauVar13[1] + 4);
                  if (iStack_ec != 0) {
                    *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
                  }
                  uStack_e8 = *(undefined4 *)(pauVar13[1] + 8);
                  iStack_e4 = *(int *)(pauVar13[1] + 0xc);
                  if (iStack_e4 != 0) {
                    *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
                  }
                  uStack_e0 = *(undefined4 *)pauVar13[2];
                  iStack_dc = *(int *)(pauVar13[2] + 4);
                  if (iStack_dc != 0) {
                    *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
                  }
                }
                else {
                  dStack_f8 = 0.0;
                  uStack_f0 = 0;
                  iStack_ec = 0;
                  uStack_e8 = 0;
                  iStack_e4 = 0;
                  uStack_e0 = 0;
                  iStack_dc = 0;
                  uStack_100 = 2;
                }
                uStack_1f0 = CONCAT44(uStack_d4,pppppuStack_d8);
                uStack_218 = CONCAT71(uStack_ff,uStack_100);
                auStack_210._8_4_ = uStack_f0;
                auStack_210._0_8_ = dStack_f8;
                auStack_210._12_4_ = iStack_ec;
                auStack_200._4_4_ = iStack_e4;
                auStack_200._0_4_ = uStack_e8;
                auStack_200._8_4_ = uStack_e0;
                auStack_200._12_4_ = iStack_dc;
                unnamed_function_7016(&uStack_d0,&uStack_1f0,&uStack_218);
                if ((int)uStack_20 < 0) {
                  unnamed_function_14769(pppppuStack_28);
                }
                uVar23 = unnamed_function_7011(uVar27);
                uVar32 = uVar32 + 1;
              } while (uVar32 < uVar23);
            }
            uStack_134 = 4;
            uStack_138 = 0x13f95a;
            uStack_104 = 6;
            uStack_108 = 0x1403f4;
            uStack_220 = 0x40013f95a;
            pcVar12 = (char *)unnamed_function_7014(&uStack_d0,&uStack_220);
            iVar18 = unnamed_function_5754(pcVar12);
            if (((iVar18 == 0) || (1 < (byte)(*pcVar12 - 3U))) ||
               (iVar18 = unnamed_function_7011(pcVar12), iVar18 != 2)) {
              uStack_128 = 0;
              iStack_124 = 0;
              puStack_130 = (undefined4 *)CONCAT31(puStack_130._1_3_,3);
              puVar17 = (undefined4 *)export::_Znwm(0x18);
              *puVar17 = 0x174328;
              *(undefined8 *)(puVar17 + 1) = 0;
              puVar19 = (undefined8 *)export::_Znwm(0x30);
              *(undefined8 *)(puVar17 + 4) = 0x800000300000002b;
              puVar17[3] = puVar19;
              *(undefined1 *)((int)puVar19 + 0x2b) = 0;
              auStack_118 = ZEXT816(0);
              *puVar19 = uRam0013f889;
              *(undefined1 (*) [16])(puVar19 + 1) = auRam0013f891;
              auVar2[0xf] = (undefined1)uRam0013f8b0;
              auVar2._0_15_ = auRam0013f8a1;
              *(undefined1 (*) [16])(puVar19 + 3) = auVar2;
              *(undefined4 *)((int)puVar19 + 0x27) = uRam0013f8b0;
              puStack_120 = puVar17 + 3;
              puStack_11c = puVar17;
            }
            else {
              if (*pcVar12 == '\x03') {
                piVar26 = *(int **)(pcVar12 + 0x10);
                iVar25 = (int)*(char *)((int)piVar26 + 0xb);
                iVar18 = piVar26[1];
                if (-1 < iVar25) {
                  iVar18 = iVar25;
                }
                uVar32 = (uint)(iVar18 != 0);
                uStack_30 = CONCAT13(iVar18 != 0,(undefined3)uStack_30);
                if (uVar32 != 0) {
                  piVar28 = (int *)*piVar26;
                  if (-1 < iVar25) {
                    piVar28 = piVar26;
                  }
                  memory_copy(0,0,uVar32,piVar28,&uStack_38);
                }
                *(undefined1 *)((uint)&uStack_38 | uVar32) = 0;
                uStack_20 = 0;
                uStack_1c = 0;
                pppppuStack_28 = (undefined4 *****)CONCAT31(pppppuStack_28._1_3_,3);
                piStack_14 = (int *)export::_Znwm(0x18);
                *piStack_14 = 0x174328;
                piStack_14[1] = 0;
                piStack_14[2] = 0;
                piStack_10 = (int *)0x0;
                piStack_c = (int *)0x0;
                uStack_8 = 0;
                piStack_4 = (int *)0x0;
                *(undefined8 *)(piStack_14 + 3) = uStack_38;
                piStack_14[5] = uStack_30;
                uStack_38 = 0;
                uStack_30 = 0;
                piStack_18 = piStack_14 + 3;
                iVar18 = unnamed_function_5749(&pppppuStack_28);
                if (iVar18 == 0) {
                  dVar21 = unnamed_function_5753(&pppppuStack_28);
                }
                else {
                  lVar20 = unnamed_function_5751(&pppppuStack_28);
                  dVar21 = (double)lVar20;
                }
                iVar18 = unnamed_function_5280(dVar21);
                piVar26 = piStack_4;
                uVar15 = (undefined4)((ulonglong)dVar21 >> 0x20);
                if ((piStack_4 != (int *)0x0) &&
                   (iVar25 = piStack_4[1], piStack_4[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar10 = CONCAT44(uVar15,piStack_4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar10);
                  uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar25 = piVar26[2];
                  if ((iVar25 == 0) || (piVar26[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar10 = CONCAT44(uVar15,piVar26);
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
                    uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                }
                piVar26 = piStack_c;
                if ((piStack_c != (int *)0x0) &&
                   (iVar25 = piStack_c[1], piStack_c[1] = iVar25 + -1, iVar25 == 0)) {
                  uVar10 = CONCAT44(uVar15,piStack_c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar10);
                  uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar25 = piVar26[2];
                  if ((iVar25 == 0) || (piVar26[2] = iVar25 + -1, iVar25 == 0)) {
                    uVar10 = CONCAT44(uVar15,piVar26);
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
                    uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                }
                piVar26 = piStack_14;
                if ((piStack_14 != (int *)0x0) &&
                   (iVar25 = piStack_14[1], piStack_14[1] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                            (CONCAT44(uVar15,piStack_14));
                  iVar25 = piVar26[2];
                  if ((iVar25 == 0) || (piVar26[2] = iVar25 + -1, iVar25 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                  }
                }
                puVar17 = (undefined4 *)0x1c0b90;
                if (*pcVar12 == '\x03') {
                  puVar17 = *(undefined4 **)(pcVar12 + 0x10);
                }
                iVar16 = (int)*(char *)((int)puVar17 + 0xb);
                iVar25 = puVar17[1];
                if (-1 < iVar16) {
                  iVar25 = iVar16;
                }
                if (iVar25 == 0) {
                  unnamed_function_655();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar32 = (uint)(iVar25 != 1);
                uStack_40 = CONCAT13(iVar25 != 1,(undefined3)uStack_40);
                if (uVar32 != 0) {
                  puVar29 = (undefined4 *)*puVar17;
                  if (-1 < iVar16) {
                    puVar29 = puVar17;
                  }
                  memory_copy(0,0,uVar32,(int)puVar29 + 1,&uStack_48);
                }
                *(undefined1 *)((uint)&uStack_48 | uVar32) = 0;
                uStack_20 = 0;
                uStack_1c = 0;
                pppppuStack_28 = (undefined4 *****)CONCAT31(pppppuStack_28._1_3_,3);
                piStack_14 = (int *)export::_Znwm(0x18);
                *piStack_14 = 0x174328;
                piStack_14[1] = 0;
                piStack_14[2] = 0;
                piStack_10 = (int *)0x0;
                piStack_c = (int *)0x0;
                uStack_8 = 0;
                piStack_4 = (int *)0x0;
                *(undefined8 *)(piStack_14 + 3) = uStack_48;
                piStack_14[5] = uStack_40;
                uStack_48 = 0;
                uStack_40 = 0;
                piStack_18 = piStack_14 + 3;
                iVar25 = unnamed_function_5749(&pppppuStack_28);
                if (iVar25 == 0) {
                  dVar21 = unnamed_function_5753(&pppppuStack_28);
                }
                else {
                  lVar20 = unnamed_function_5751(&pppppuStack_28);
                  dVar21 = (double)lVar20;
                }
                iVar25 = unnamed_function_5280(dVar21);
                piVar26 = piStack_4;
                uVar15 = (undefined4)((ulonglong)dVar21 >> 0x20);
                if ((piStack_4 != (int *)0x0) &&
                   (iVar16 = piStack_4[1], piStack_4[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar10 = CONCAT44(uVar15,piStack_4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar10);
                  uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar16 = piVar26[2];
                  if ((iVar16 == 0) || (piVar26[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar10 = CONCAT44(uVar15,piVar26);
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
                    uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                }
                piVar26 = piStack_c;
                if ((piStack_c != (int *)0x0) &&
                   (iVar16 = piStack_c[1], piStack_c[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar10 = CONCAT44(uVar15,piStack_c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar10);
                  uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  iVar16 = piVar26[2];
                  if ((iVar16 == 0) || (piVar26[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar10 = CONCAT44(uVar15,piVar26);
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
                    uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  }
                }
                piVar26 = piStack_14;
                if ((piStack_14 != (int *)0x0) &&
                   (iVar16 = piStack_14[1], piStack_14[1] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                            (CONCAT44(uVar15,piStack_14));
                  iVar16 = piVar26[2];
                  if ((iVar16 == 0) || (piVar26[2] = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                  }
                }
              }
              else {
                uVar15 = unnamed_function_7012(pcVar12,0);
                iVar18 = unnamed_function_5749(uVar15);
                if (iVar18 == 0) {
                  dVar21 = unnamed_function_5753(uVar15);
                }
                else {
                  lVar20 = unnamed_function_5751(uVar15);
                  dVar21 = (double)lVar20;
                }
                iVar18 = unnamed_function_5280(dVar21);
                uVar15 = unnamed_function_7012(pcVar12,1);
                iVar25 = unnamed_function_5749(uVar15);
                if (iVar25 == 0) {
                  dVar21 = unnamed_function_5753(uVar15);
                }
                else {
                  lVar20 = unnamed_function_5751(uVar15);
                  dVar21 = (double)lVar20;
                }
                iVar25 = unnamed_function_5280(dVar21);
              }
              pauStack_78 = (undefined1 (*) [16])export::_Znwm(0x40);
              pauStack_78[2][2] = 0;
              *(undefined4 *)pauStack_78[1] = uRam0016724f;
              *pauStack_78 = auRam0016723f;
              *(ulonglong *)(pauStack_78[1] + 4) = CONCAT26(uRam00148724,uRam0014871e);
              *(ulonglong *)(pauStack_78[1] + 10) = CONCAT62(uRam00148726,uRam00148724);
              uStack_74 = 0x22;
              uStack_70 = 0x80000040;
              if (iVar18 < 10) {
                export::_ZNSt3__29to_stringEi(&pppppuStack_28,iVar18);
                puVar19 = (undefined8 *)
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                    (&pppppuStack_28,0,0x16717c,1);
                uStack_80 = *(int *)(puVar19 + 1);
                uStack_88 = *puVar19;
                *puVar19 = 0;
                *(undefined4 *)(puVar19 + 1) = 0;
                if ((int)uStack_20 < 0) {
                  unnamed_function_14769(pppppuStack_28);
                }
              }
              else {
                export::_ZNSt3__29to_stringEi(&uStack_88,iVar18);
              }
              uVar32 = (uint)uStack_80._3_1_;
              puVar19 = (undefined8 *)uStack_88;
              if (-1 < (int)uVar32) {
                puVar19 = &uStack_88;
              }
              uVar23 = uStack_88._4_4_;
              if (-1 < (int)uVar32) {
                uVar23 = uVar32;
              }
              iVar18 = (uStack_70 & 0x7fffffff) - 1;
              uVar34 = (uint)uStack_70._3_1_;
              uVar32 = uStack_74;
              if (-1 < (int)uVar34) {
                iVar18 = 10;
                uVar32 = uVar34;
              }
              if (iVar18 - uVar32 < uVar23) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&pauStack_78,iVar18,(uVar23 + uVar32) - iVar18,uVar32,uVar32,0,uVar23,
                           puVar19);
              }
              else if (uVar23 != 0) {
                pauVar13 = pauStack_78;
                if (-1 < (int)uVar34) {
                  pauVar13 = (undefined1 (*) [16])&pauStack_78;
                }
                if (uVar23 != 0) {
                  memory_copy(0,0,uVar23,puVar19,*pauVar13 + uVar32);
                }
                uVar23 = uVar23 + uVar32;
                uVar32 = uVar23;
                if (-1 < (int)uStack_70) {
                  uStack_70 = CONCAT13((char)uVar23,(undefined3)uStack_70) & 0x7fffffff;
                  uVar32 = uStack_74;
                }
                uStack_74 = uVar32;
                (*pauVar13)[uVar23] = 0;
              }
              uVar34 = uStack_70;
              uVar23 = uStack_74;
              pauVar13 = pauStack_78;
              uStack_60 = uStack_70;
              uStack_68._4_4_ = uStack_74;
              uStack_68._0_4_ = pauStack_78;
              pauStack_78 = (undefined1 (*) [16])0x0;
              uStack_74 = 0;
              uStack_70 = 0;
              uVar32 = (uVar34 & 0x7fffffff) - 1;
              uStack_60._3_1_ = (char)(uVar34 >> 0x18);
              uVar33 = (uint)uStack_60._3_1_;
              bVar1 = -1 < (int)uVar33;
              if (bVar1) {
                uVar32 = 10;
                uVar23 = uVar33;
              }
              uStack_60 = uVar34;
              if (uVar32 == uVar23) {
                if (0x7fffffed < (int)uVar32) goto code_r0x804cf1aa;
                uVar34 = uVar32 + 1;
                uVar23 = uVar34;
                if (uVar34 <= uVar32 << 1) {
                  uVar23 = uVar32 << 1;
                }
                uVar22 = 0x7ffffff0;
                if (uVar32 < 0x3fffffe8) {
                  uVar22 = (uVar23 & 0x7ffffff0) + 0x10;
                }
                iVar18 = export::_Znwm(uVar22);
                if (uVar32 != 0) {
                  puVar19 = (undefined8 *)(undefined1 (*) [16])uStack_68;
                  if (bVar1) {
                    puVar19 = &uStack_68;
                  }
                  memory_copy(0,0,uVar32,puVar19,iVar18);
                }
                *(undefined1 *)(iVar18 + uVar34) = 0;
                *(undefined1 *)(uVar32 + iVar18) = 0x5f;
                if ((int)uVar33 < 0) {
                  unnamed_function_14769((undefined1 (*) [16])uStack_68);
                }
                uStack_68._4_4_ = uVar34;
                uStack_68._0_4_ = (undefined1 (*) [16])iVar18;
                uStack_60 = uVar22 | 0x80000000;
              }
              else {
                if (bVar1) {
                  pauVar13 = (undefined1 (*) [16])&uStack_68;
                }
                (*pauVar13)[uVar23] = 0x5f;
                iVar18 = uVar23 + 1;
                if ((int)uStack_60 < 0) {
                  uStack_68._4_4_ = iVar18;
                }
                else {
                  uStack_60 = CONCAT13((char)iVar18,(undefined3)uStack_60) & 0x7fffffff;
                }
                (*pauVar13)[iVar18] = 0;
              }
              uStack_50 = uStack_60;
              uStack_58 = uStack_68;
              uStack_68 = 0;
              uStack_60 = 0;
              if (iVar25 < 10) {
                export::_ZNSt3__29to_stringEi(&pppppuStack_28,iVar25);
                puVar19 = (undefined8 *)
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                    (&pppppuStack_28,0,0x16717c,1);
                uStack_90 = *(int *)(puVar19 + 1);
                uStack_98 = *puVar19;
                *puVar19 = 0;
                *(undefined4 *)(puVar19 + 1) = 0;
                if ((int)uStack_20 < 0) {
                  unnamed_function_14769(pppppuStack_28);
                }
              }
              else {
                export::_ZNSt3__29to_stringEi(&uStack_98,iVar25);
              }
              uVar32 = (uint)uStack_90._3_1_;
              puVar19 = (undefined8 *)uStack_98;
              if (-1 < (int)uVar32) {
                puVar19 = &uStack_98;
              }
              uVar23 = uStack_98._4_4_;
              if (-1 < (int)uVar32) {
                uVar23 = uVar32;
              }
              iVar18 = (uStack_50 & 0x7fffffff) - 1;
              bVar1 = -1 < uStack_50._3_1_;
              if (bVar1) {
                iVar18 = 10;
              }
              iVar25 = uStack_58._4_4_;
              if (bVar1) {
                iVar25 = (int)uStack_50._3_1_;
              }
              if ((uint)(iVar18 - iVar25) < uVar23) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_58,iVar18,(uVar23 + iVar25) - iVar18,iVar25,iVar25,0,uVar23,
                           puVar19);
              }
              else if (uVar23 != 0) {
                puVar7 = (undefined8 *)uStack_58;
                if (bVar1) {
                  puVar7 = &uStack_58;
                }
                if (uVar23 != 0) {
                  memory_copy(0,0,uVar23,puVar19,iVar25 + (int)puVar7);
                }
                iVar25 = uVar23 + iVar25;
                if ((int)uStack_50 < 0) {
                  uStack_58._4_4_ = iVar25;
                }
                else {
                  uStack_50 = CONCAT13((char)iVar25,(undefined3)uStack_50) & 0x7fffffff;
                }
                *(undefined1 *)(iVar25 + (int)puVar7) = 0;
              }
              uVar23 = uStack_50;
              uStack_20 = uStack_50;
              pppppuStack_28 = (undefined4 *****)uStack_58;
              uStack_24 = SUB84(uStack_58,4);
              uStack_58 = 0;
              uStack_50 = 0;
              uVar32 = (uVar23 & 0x7fffffff) - 1;
              uStack_20._3_1_ = (char)(uVar23 >> 0x18);
              uVar33 = (uint)uStack_20._3_1_;
              bVar1 = -1 < (int)uVar33;
              uVar34 = uStack_24;
              if (bVar1) {
                uVar32 = 10;
                uVar34 = uVar33;
              }
              uStack_20 = uVar23;
              if (uVar32 - uVar34 < 4) {
                uVar23 = uVar34 + 4;
                if (0x7fffffee < uVar23) {
code_r0x804cf1aa:
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar22 = uVar23;
                if (uVar23 <= uVar32 << 1) {
                  uVar22 = uVar32 << 1;
                }
                uVar24 = 0x7ffffff0;
                if (uVar32 < 0x3fffffe8) {
                  uVar24 = (uVar22 & 0x7ffffff0) + 0x10;
                }
                ppppppuVar14 = (undefined4 ******)export::_Znwm(uVar24);
                if (uVar34 != 0) {
                  ppppppuVar30 = (undefined4 ******)pppppuStack_28;
                  if (bVar1) {
                    ppppppuVar30 = &pppppuStack_28;
                  }
                  memory_copy(0,0,uVar34,ppppppuVar30,ppppppuVar14);
                }
                *(undefined1 *)((int)ppppppuVar14 + uVar23) = 0;
                *(undefined4 *)((int)ppppppuVar14 + uVar34) = 0x676e702e;
                if ((int)uVar33 < 0) {
                  unnamed_function_14769(pppppuStack_28);
                }
                uVar24 = uVar24 | 0x80000000;
              }
              else {
                ppppppuVar14 = (undefined4 ******)pppppuStack_28;
                if (bVar1) {
                  ppppppuVar14 = &pppppuStack_28;
                }
                *(undefined4 *)((int)ppppppuVar14 + uVar34) = 0x676e702e;
                uVar34 = uVar34 + 4;
                uVar32 = uVar34;
                if (-1 < (int)uStack_20) {
                  uStack_20 = CONCAT13((char)uVar34,(undefined3)uStack_20) & 0x7fffffff;
                  uVar32 = uStack_24;
                }
                uStack_24 = uVar32;
                *(undefined1 *)(uVar34 + (int)ppppppuVar14) = 0;
                ppppppuVar14 = (undefined4 ******)pppppuStack_28;
                uVar23 = uStack_24;
                uVar24 = uStack_20;
              }
              uStack_20 = 0;
              pppppuStack_28 = (undefined4 ******)0x0;
              uStack_24 = 0;
              uStack_128 = 0;
              iStack_124 = 0;
              puStack_130 = (undefined4 *)CONCAT31(puStack_130._1_3_,3);
              puStack_11c = (undefined4 *)export::_Znwm(0x18);
              puStack_11c[5] = uVar24;
              puStack_11c[4] = uVar23;
              puStack_11c[3] = ppppppuVar14;
              *puStack_11c = 0x174328;
              *(undefined8 *)(puStack_11c + 1) = 0;
              auStack_118 = ZEXT816(0);
              puStack_120 = puStack_11c + 3;
              if (uStack_90 < 0) {
                unnamed_function_14769((undefined8 *)uStack_98);
              }
              if ((int)uStack_50 < 0) {
                unnamed_function_14769((undefined8 *)uStack_58);
              }
              if (uStack_80 < 0) {
                unnamed_function_14769((undefined8 *)uStack_88);
              }
              if ((int)uStack_70 < 0) {
                unnamed_function_14769(pauStack_78);
              }
            }
            uStack_228 = CONCAT44(uStack_104,uStack_108);
            uStack_250 = CONCAT44(uStack_12c,puStack_130);
            auStack_248._4_4_ = iStack_124;
            auStack_248._0_4_ = uStack_128;
            auStack_248._8_4_ = puStack_120;
            auStack_248._12_4_ = puStack_11c;
            auStack_238 = auStack_118;
            unnamed_function_7016(&uStack_d0,&uStack_228,&uStack_250);
            uStack_13c = 3;
            uStack_140 = 0x131357;
            uStack_24 = 10;
            pppppuStack_28 = (undefined4 ******)0x142ec5;
            uStack_258 = 0xa00142ec5;
            uVar15 = unnamed_function_7014(&uStack_d0,&uStack_258);
            iVar18 = unnamed_function_5749(uVar15);
            if (iVar18 == 0) {
              dVar21 = unnamed_function_5753(uVar15);
            }
            else {
              lVar20 = unnamed_function_5751(uVar15);
              dVar21 = (double)lVar20;
            }
            iVar18 = unnamed_function_5280(dVar21);
            for (piVar26 = piRam001e3e60; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
              while (piVar26[4] <= iVar18) {
                if (iVar18 == piVar26[4]) {
                  if (piVar26 == (int *)0x1e3e60) goto code_r0x804cf1af;
                  if (*(char *)((int)piVar26 + 0x1f) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_178,piVar26[5],piVar26[6]);
                  }
                  else {
                    uStack_170 = piVar26[7];
                    uStack_178 = *(ulonglong *)(piVar26 + 5);
                  }
                  goto code_r0x804cf2d8;
                }
                piVar26 = (int *)piVar26[1];
                if (piVar26 == (int *)0x0) goto code_r0x804cf1af;
              }
            }
code_r0x804cf1af:
            uStack_38 = 0xb00135887;
            uStack_260 = 0xb00135887;
            pcVar12 = (char *)unnamed_function_7014(&uStack_d0,&uStack_260);
            if (*pcVar12 == '\x04') {
              piVar26 = (int *)0x1c0b78;
              if (*pcVar12 == '\x04') {
                piVar26 = *(int **)(pcVar12 + 0x18);
              }
              if (piVar26[1] != 0) {
                iVar18 = *piVar26;
                iVar25 = iVar18 + piVar26[1] * 0x28;
                do {
                  iVar16 = unnamed_function_5749(iVar18);
                  if (iVar16 == 0) {
                    dVar21 = unnamed_function_5753(iVar18);
                  }
                  else {
                    lVar20 = unnamed_function_5751(iVar18);
                    dVar21 = (double)lVar20;
                  }
                  iVar16 = unnamed_function_5280(dVar21);
                  for (piVar26 = piRam001e3e60; piVar26 != (int *)0x0; piVar26 = (int *)piVar26[1])
                  {
                    while (iVar16 < piVar26[4]) {
                      piVar26 = (int *)*piVar26;
                      if (piVar26 == (int *)0x0) goto code_r0x804cf2b9;
                    }
                    if (iVar16 == piVar26[4]) {
                      if (piVar26 != (int *)0x1e3e60) {
                        if (*(char *)((int)piVar26 + 0x1f) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&uStack_178,piVar26[5],piVar26[6]);
                        }
                        else {
                          uStack_170 = piVar26[7];
                          uStack_178 = *(ulonglong *)(piVar26 + 5);
                        }
                        goto code_r0x804cf2d8;
                      }
                      break;
                    }
                  }
code_r0x804cf2b9:
                  iVar18 = iVar18 + 0x28;
                } while (iVar18 != iVar25);
              }
            }
            uStack_178 = uStack_178 & 0xffffffffffffff00;
            uStack_170 = uStack_170 & 0xffffff;
code_r0x804cf2d8:
            uStack_160 = 0;
            uStack_168 = CONCAT31(uStack_168._1_3_,3);
            puStack_154 = (undefined4 *)export::_Znwm(0x18);
            *puStack_154 = 0x174328;
            *(undefined8 *)(puStack_154 + 1) = 0;
            auStack_278 = ZEXT816(0);
            puStack_154[5] = uStack_170;
            *(ulonglong *)(puStack_154 + 3) = uStack_178;
            puStack_158 = puStack_154 + 3;
            uStack_178 = 0;
            uStack_170 = 0;
            uStack_268 = CONCAT44(uStack_13c,uStack_140);
            auStack_288._8_4_ = puStack_158;
            auStack_288._0_8_ = uStack_160;
            auStack_288._12_4_ = puStack_154;
            uStack_290 = CONCAT44(uStack_164,uStack_168);
            auStack_150 = auStack_278;
            unnamed_function_7016(&uStack_d0,&uStack_268,&uStack_290);
            if ((int)uStack_170 < 0) {
              unnamed_function_14769((undefined4)uStack_178);
            }
            uStack_17c = 0xb;
            uStack_180 = 0x142d76;
            uStack_298 = 0xb00142d76;
            uVar15 = unnamed_function_7014(&uStack_d0,&uStack_298);
            uStack_184 = 9;
            uStack_188 = 0x153f6d;
            uStack_2a0 = 0x900153f6d;
            param3 = unnamed_function_7014(&uStack_d0,&uStack_2a0);
            unnamed_function_4905(&pppppuStack_28,uVar15,param3);
            uStack_48 = CONCAT44(uStack_48._4_4_,&pppppuStack_28);
            unnamed_function_4928(&uStack_38,0x1e3e90,&uStack_48);
            unnamed_function_241((int)uStack_38 + 0x20,&uStack_d0);
            if ((int)uStack_20 < 0) {
              unnamed_function_14769(pppppuStack_28);
            }
            uStack_18c = 9;
            uStack_190 = 0x154023;
            uStack_2a8 = 0x900154023;
            uVar15 = unnamed_function_7014(&uStack_d0,&uStack_2a8);
            iVar18 = unnamed_function_5749(uVar15);
            if (iVar18 == 0) {
              dVar21 = unnamed_function_5753(uVar15);
            }
            else {
              lVar20 = unnamed_function_5751(uVar15);
              dVar21 = (double)lVar20;
            }
            iVar18 = unnamed_function_5280(dVar21);
            in_register_20000004 = (undefined4)((ulonglong)dVar21 >> 0x20);
            puVar19 = (undefined8 *)uRam001e3ea0;
            if ((undefined8 *)uRam001e3ea0 == (undefined8 *)0x0) {
              puVar7 = (undefined8 *)0x1e3ea0;
              puVar9 = (undefined8 *)0x1e3ea0;
            }
            else {
              do {
                while (puVar7 = puVar19, *(int *)(puVar7 + 2) <= iVar18) {
                  if (*(int *)(puVar7 + 2) == iVar18) goto code_r0x804cf5a5;
                  puVar19 = *(undefined8 **)((int)puVar7 + 4);
                  if (*(undefined8 **)((int)puVar7 + 4) == (undefined8 *)0x0) {
                    puVar9 = (undefined8 *)((int)puVar7 + 4);
                    goto code_r0x804cf511;
                  }
                }
                puVar19 = *(undefined8 **)puVar7;
                puVar9 = puVar7;
              } while (*(undefined8 **)puVar7 != (undefined8 *)0x0);
            }
code_r0x804cf511:
            puVar19 = (undefined8 *)export::_Znwm(0x40);
            puVar19[3] = 0;
            *(undefined1 (*) [16])(puVar19 + 4) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar19 + 6) = ZEXT816(0);
            *puVar19 = 0;
            *(undefined8 **)puVar9 = puVar19;
            *(int *)(puVar19 + 2) = iVar18;
            *(undefined8 **)(puVar19 + 1) = puVar7;
            piVar26 = (int *)*piRam001e3e9c;
            if ((int *)*piRam001e3e9c == (int *)0x0) {
              piVar26 = piRam001e3e9c;
            }
            piRam001e3e9c = piVar26;
            unnamed_function_395((undefined8 *)uRam001e3ea0,puVar19);
            uRam001e3ea0 = CONCAT44(uRam001e3ea0._4_4_ + 1,(undefined8 *)uRam001e3ea0);
            puVar7 = puVar19;
code_r0x804cf5a5:
            unnamed_function_241(puVar7 + 3,&uStack_d0);
            auStack_2d0._1_7_ = uStack_cf;
            auStack_2d0[0] = uStack_d0;
            auStack_2d0._8_8_ = uStack_c8;
            uStack_1a8 = uStack_c0;
            piStack_1a4 = piStack_bc;
            if (piStack_bc != (int *)0x0) {
              piStack_bc[1] = piStack_bc[1] + 1;
            }
            uStack_1a0 = auStack_b8;
            iStack_19c = (int)auStack_b4;
            if (auStack_b4 != (undefined1  [4])0x0) {
              *(int *)((int)auStack_b4 + 4) = *(int *)((int)auStack_b4 + 4) + 1;
            }
            uStack_198 = (undefined4)uStack_b0;
            iStack_194 = (int)uStack_b0._4_4_;
            if (uStack_b0._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_b0._4_4_ + 4) = *(int *)((int)uStack_b0._4_4_ + 4) + 1;
            }
            uStack_2b0 = auStack_b8._8_8_;
            auStack_2c0._4_4_ = piStack_bc;
            auStack_2c0._0_4_ = uStack_c0;
            auStack_2c0._8_4_ = auStack_b8;
            auStack_2c0._12_4_ = auStack_b4;
            auStack_1b8 = auStack_2d0;
            unnamed_function_7013(0x1e3ea8,auStack_2d0);
            piVar26 = uStack_b0._4_4_;
            if ((uStack_b0._4_4_ != (int *)0x0) &&
               (iVar18 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
              uVar10 = CONCAT44(in_register_20000004,uStack_b0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar10);
              in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
              iVar18 = piVar26[2];
              if ((iVar18 == 0) || (piVar26[2] = iVar18 + -1, iVar18 == 0)) {
                uVar10 = CONCAT44(in_register_20000004,piVar26);
                (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
                in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
              }
            }
            auVar6 = auStack_b4;
            if ((auStack_b4 != (undefined1  [4])0x0) &&
               (iVar18 = *(int *)((int)auStack_b4 + 4), *(int *)((int)auStack_b4 + 4) = iVar18 + -1,
               iVar18 == 0)) {
              uVar10 = CONCAT44(in_register_20000004,auStack_b4);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4 + 8) * 4))(uVar10);
              in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
              iVar18 = *(int *)((int)auVar6 + 8);
              if ((iVar18 == 0) || (*(int *)((int)auVar6 + 8) = iVar18 + -1, iVar18 == 0)) {
                uVar10 = CONCAT44(in_register_20000004,auVar6);
                (**(code **)((ulonglong)*(uint *)(*(int *)auVar6 + 0x10) * 4))(uVar10);
                in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
              }
            }
            piVar26 = piStack_bc;
            if ((piStack_bc != (int *)0x0) &&
               (iVar18 = piStack_bc[1], piStack_bc[1] = iVar18 + -1, iVar18 == 0)) {
              uVar10 = CONCAT44(in_register_20000004,piStack_bc);
              (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar10);
              in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
              iVar18 = piVar26[2];
              if ((iVar18 == 0) || (piVar26[2] = iVar18 + -1, iVar18 == 0)) {
                uVar10 = CONCAT44(in_register_20000004,piVar26);
                (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
                in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
              }
            }
            iVar11 = iVar11 + 0x28;
          } while (iVar11 != iVar8);
        }
      }
    }
  }
  iVar11 = unnamed_function_5754(0x1e3e68);
  piVar28 = piRam001e3e7c;
  piVar26 = piRam001e3e78;
  auStack_2f8 = auRam001e3e68;
  if (iVar11 == 0) {
    pppppuStack_28 = auRam001e3e68._0_4_;
    uStack_24 = auRam001e3e68._4_4_;
    uStack_20 = auRam001e3e68._8_4_;
    uStack_1c = auRam001e3e68._12_4_;
    piStack_18 = piRam001e3e78;
    piStack_14 = piRam001e3e7c;
    if (piRam001e3e7c != (int *)0x0) {
      piRam001e3e7c[1] = piRam001e3e7c[1] + 1;
    }
    piVar4 = piRam001e3e84;
    piVar3 = piRam001e3e80;
    piStack_10 = piRam001e3e80;
    piStack_c = piRam001e3e84;
    if (piRam001e3e84 != (int *)0x0) {
      piRam001e3e84[1] = piRam001e3e84[1] + 1;
    }
    piVar5 = piRam001e3e8c;
    uVar27 = uRam001e3e88;
    uStack_8 = uRam001e3e88;
    piStack_4 = piRam001e3e8c;
    if (piRam001e3e8c != (int *)0x0) {
      piRam001e3e8c[1] = piRam001e3e8c[1] + 1;
    }
    uStack_2d8 = CONCAT44(piVar5,uVar27);
    auStack_2e8._4_4_ = piVar28;
    auStack_2e8._0_4_ = piVar26;
    auStack_2e8._8_4_ = piVar3;
    auStack_2e8._12_4_ = piVar4;
    unnamed_function_178(param1_00,auStack_2f8);
  }
  else {
    _auStack_b8 = ZEXT816(0);
    uStack_c8 = 0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_d0 = 4;
    puVar17 = (undefined4 *)export::_Znwm(0x18);
    puVar17[5] = 0;
    *puVar17 = 0x1743b8;
    *(undefined1 (*) [16])(puVar17 + 1) = ZEXT816(0);
    auStack_b4 = (undefined1  [4])puVar17;
    auStack_b8 = (undefined1  [4])(puVar17 + 3);
    piVar26 = (int *)0x1c0b78;
    if (cRam001e3ea8 == '\x04') {
      piVar26 = piRam001e3ec0;
    }
    if (piVar26[1] != 0) {
      iVar8 = piVar26[1] * 0x28;
      iVar11 = *piVar26;
      uStack_164 = 10;
      uStack_168 = 0x142ec5;
      do {
        uStack_300 = CONCAT44(uStack_164,uStack_168);
        uVar27 = unnamed_function_7014(iVar11,&uStack_300);
        iVar18 = unnamed_function_5749(uVar27);
        if (iVar18 == 0) {
          dVar21 = unnamed_function_5753(uVar27);
        }
        else {
          lVar20 = unnamed_function_5751(uVar27);
          dVar21 = (double)lVar20;
        }
        iVar18 = unnamed_function_5280(dVar21);
        uStack_f0 = 0;
        iStack_ec = 0;
        uStack_e8 = 0;
        iStack_e4 = 0;
        uStack_e0 = 0;
        iStack_dc = 0;
        uStack_100 = 2;
        dStack_f8 = (double)iVar18;
        auStack_318 = ZEXT816(0) << 0x40;
        uStack_308 = 0;
        auStack_328._1_7_ = uStack_ff;
        auStack_328[0] = 2;
        auStack_328._8_8_ = dStack_f8;
        iVar11 = iVar11 + 0x28;
        in_register_20000004 = (undefined4)((ulonglong)dVar21 >> 0x20);
        unnamed_function_7013(&uStack_d0,auStack_328);
        iVar8 = iVar8 + -0x28;
      } while (iVar8 != 0);
    }
    unnamed_function_5005(auStack_1b8,&uStack_d0,2500.0);
    uVar27 = *param1_00;
    iVar11 = param1_00[1];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar8 = 0x191fd0;
    iStack_124 = 0x191fd0;
    uStack_128 = 0x17b3;
    puStack_130 = (undefined4 *)export::_Znwm(8);
    puStack_130[1] = iVar11;
    *puStack_130 = uVar27;
    piVar28 = piRam001e3e7c;
    piVar26 = piRam001e3e78;
    auVar31 = auRam001e3e68;
    uVar27 = auStack_1b8._0_4_;
    if (*(char *)auStack_1b8._0_4_ == '\x01') {
      if (*(char *)(auStack_1b8._0_4_ + 1) == '\0') {
        pppppuStack_28 = auRam001e3e68._0_4_;
        uStack_24 = auRam001e3e68._4_4_;
        uStack_20 = auRam001e3e68._8_4_;
        uStack_1c = auRam001e3e68._12_4_;
        piStack_18 = piRam001e3e78;
        piStack_14 = piRam001e3e7c;
        if (piRam001e3e7c != (int *)0x0) {
          piRam001e3e7c[1] = piRam001e3e7c[1] + 1;
        }
        piVar4 = piRam001e3e84;
        piVar3 = piRam001e3e80;
        piStack_10 = piRam001e3e80;
        piStack_c = piRam001e3e84;
        if (piRam001e3e84 != (int *)0x0) {
          piRam001e3e84[1] = piRam001e3e84[1] + 1;
        }
        piVar5 = piRam001e3e8c;
        uVar27 = uRam001e3e88;
        uStack_8 = uRam001e3e88;
        piStack_4 = piRam001e3e8c;
        if (piRam001e3e8c != (int *)0x0) {
          piRam001e3e8c[1] = piRam001e3e8c[1] + 1;
        }
        uStack_330 = CONCAT44(piVar5,uVar27);
        auStack_340._4_4_ = piVar28;
        auStack_340._0_4_ = piVar26;
        auStack_340._8_4_ = piVar3;
        auStack_340._12_4_ = piVar4;
        auStack_350 = auVar31;
        unnamed_function_178(puStack_130,auStack_350);
      }
    }
    else {
      if (*(int *)(auStack_1b8._0_4_ + 0x40) == *(int *)(auStack_1b8._0_4_ + 0x44)) {
        puVar19 = (undefined8 *)unnamed_function_180((int *)(auStack_1b8._0_4_ + 0x3c),&puStack_130)
        ;
      }
      else {
        puVar19 = (undefined8 *)
                  (*(int *)(auStack_1b8._0_4_ + 0x3c) + *(int *)(auStack_1b8._0_4_ + 0x40) * 0x10);
        *(undefined4 *)((int)puVar19 + 0xc) = 0x191fd0;
        *puVar19 = CONCAT44(uStack_12c,puStack_130);
        *(undefined4 *)(puVar19 + 1) = 0x17b3;
        iStack_124 = 0x1743cc;
        uStack_128 = 0;
        puVar19 = puVar19 + 2;
      }
      *(int *)(uVar27 + 0x40) = (int)puVar19 - *(int *)(uVar27 + 0x3c) >> 4;
      iVar8 = iStack_124;
    }
    if (*(uint *)(iVar8 + 4) != 0) {
      uVar10 = CONCAT44(in_register_20000004,puStack_130);
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(uVar10);
      in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
    uVar27 = auStack_1b8._4_4_;
    if (((int *)auStack_1b8._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_1b8._4_4_ + 4), *(int *)(auStack_1b8._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar10 = CONCAT44(in_register_20000004,auStack_1b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._4_4_ + 8) * 4))(uVar10);
      in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar11 = *(int *)(uVar27 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar27 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar10 = CONCAT44(in_register_20000004,uVar27);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar27 + 0x10) * 4))(uVar10);
        in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
      }
    }
    piVar26 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      uVar10 = CONCAT44(in_register_20000004,uStack_b0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar10);
      in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar11 = piVar26[2];
      if ((iVar11 == 0) || (piVar26[2] = iVar11 + -1, iVar11 == 0)) {
        uVar10 = CONCAT44(in_register_20000004,piVar26);
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar10);
        in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
      }
    }
    auVar6 = auStack_b4;
    if ((auStack_b4 != (undefined1  [4])0x0) &&
       (iVar11 = *(int *)((int)auStack_b4 + 4), *(int *)((int)auStack_b4 + 4) = iVar11 + -1,
       iVar11 == 0)) {
      uVar10 = CONCAT44(in_register_20000004,auStack_b4);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b4 + 8) * 4))(uVar10);
      in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar11 = *(int *)((int)auVar6 + 8);
      if ((iVar11 == 0) || (*(int *)((int)auVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
        uVar10 = CONCAT44(in_register_20000004,auVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar6 + 0x10) * 4))(uVar10);
        in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
      }
    }
    piVar26 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar11 = piStack_bc[1], piStack_bc[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_bc));
      iVar11 = piVar26[2];
      if ((iVar11 == 0) || (piVar26[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
  }
  return;
}



/* F4928   WASM index 4928  Address 0x804cfd27 */

void unnamed_function_4928(undefined4 *param1,int *param2,undefined4 *param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *param1_00;
  uint uVar8;
  uint uVar9;
  
  puVar4 = (undefined8 *)*param3;
  piVar6 = (int *)param2[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = param2 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar8 = (uint)*(char *)((int)puVar4 + 0xb);
    uVar7 = *(uint *)((int)puVar4 + 4);
    if (-1 < (int)uVar8) {
      uVar7 = uVar8;
    }
    param1_00 = *(undefined8 **)puVar4;
    if (-1 < (int)uVar8) {
      param1_00 = puVar4;
    }
    do {
      while( true ) {
        piVar1 = piVar6;
        uVar8 = (uint)*(char *)((int)piVar1 + 0x1b);
        piVar6 = (int *)piVar1[4];
        if (-1 < (int)uVar8) {
          piVar6 = piVar1 + 4;
        }
        uVar9 = piVar1[5];
        if (-1 < (int)uVar8) {
          uVar9 = uVar8;
        }
        uVar8 = uVar9;
        if (uVar7 <= uVar9) {
          uVar8 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar8);
        if (iVar3 != 0) break;
        if (uVar9 == uVar7) {
          uVar5 = 0;
          goto code_r0x804cfe94;
        }
        if (uVar9 <= uVar7) goto code_r0x804cfdd0;
code_r0x804cfde3:
        piVar6 = (int *)*piVar1;
        piVar2 = piVar1;
        if ((int *)*piVar1 == (int *)0x0) goto code_r0x804cfdf2;
      }
      if (iVar3 < 0) goto code_r0x804cfde3;
code_r0x804cfdd0:
      piVar6 = (int *)piVar1[1];
    } while ((int *)piVar1[1] != (int *)0x0);
    piVar2 = piVar1 + 1;
  }
code_r0x804cfdf2:
  piVar6 = (int *)export::_Znwm(0x48);
  piVar6[6] = *(int *)(puVar4 + 1);
  *(undefined8 *)(piVar6 + 4) = *puVar4;
  *(undefined4 *)(puVar4 + 1) = 0;
  *puVar4 = 0;
  piVar6[0x10] = 0;
  piVar6[0x11] = 0;
  piVar6[0] = 0;
  piVar6[1] = 0;
  *(undefined1 (*) [16])(piVar6 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar6 + 0xc) = ZEXT816(0);
  *piVar2 = (int)piVar6;
  piVar6[2] = (int)piVar1;
  if (*(int *)*param2 != 0) {
    *param2 = *(int *)*param2;
  }
  unnamed_function_395(param2[1],piVar6);
  param2[2] = param2[2] + 1;
  uVar5 = 1;
  piVar1 = piVar6;
code_r0x804cfe94:
  *(undefined1 *)(param1 + 1) = uVar5;
  *param1 = piVar1;
  return;
}



/* F4929   WASM index 4929  Address 0x804cfea1 */

void unnamed_function_4929(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 param1_00;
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
  
  iVar2 = iRam001e3e7c;
  uVar1 = uRam001e3e78;
  auStack_50 = auRam001e3e68;
  param1_00 = *param1;
  auStack_28 = auRam001e3e68;
  uStack_18 = uRam001e3e78;
  iStack_14 = iRam001e3e7c;
  if (iRam001e3e7c != 0) {
    *(int *)(iRam001e3e7c + 4) = *(int *)(iRam001e3e7c + 4) + 1;
  }
  iVar4 = iRam001e3e84;
  uVar3 = uRam001e3e80;
  uStack_10 = uRam001e3e80;
  iStack_c = iRam001e3e84;
  if (iRam001e3e84 != 0) {
    *(int *)(iRam001e3e84 + 4) = *(int *)(iRam001e3e84 + 4) + 1;
  }
  iVar6 = iRam001e3e8c;
  uVar5 = uRam001e3e88;
  uStack_8 = uRam001e3e88;
  iStack_4 = iRam001e3e8c;
  if (iRam001e3e8c != 0) {
    *(int *)(iRam001e3e8c + 4) = *(int *)(iRam001e3e8c + 4) + 1;
  }
  uStack_30 = CONCAT44(iVar6,uVar5);
  auStack_40._4_4_ = iVar2;
  auStack_40._0_4_ = uVar1;
  auStack_40._8_4_ = uVar3;
  auStack_40._12_4_ = iVar4;
  unnamed_function_178(param1_00,auStack_50);
  return;
}



/* F4930   WASM index 4930  Address 0x804cff7e */

void unnamed_function_4930(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3f0c;
  if ((piRam001e3f0c != (int *)0x0) &&
     (iVar2 = piRam001e3f0c[1], piRam001e3f0c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3f04;
  if ((piRam001e3f04 != (int *)0x0) &&
     (iVar2 = piRam001e3f04[1], piRam001e3f04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3efc;
  if ((piRam001e3efc != (int *)0x0) &&
     (iVar2 = piRam001e3efc[1], piRam001e3efc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4931   WASM index 4931  Address 0x804d008c */

void unnamed_function_4931(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3f34;
  if ((piRam001e3f34 != (int *)0x0) &&
     (iVar2 = piRam001e3f34[1], piRam001e3f34[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3f2c;
  if ((piRam001e3f2c != (int *)0x0) &&
     (iVar2 = piRam001e3f2c[1], piRam001e3f2c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3f24;
  if ((piRam001e3f24 != (int *)0x0) &&
     (iVar2 = piRam001e3f24[1], piRam001e3f24[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4932   WASM index 4932  Address 0x804d019a */

void unnamed_function_4932(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3f5c;
  if ((piRam001e3f5c != (int *)0x0) &&
     (iVar2 = piRam001e3f5c[1], piRam001e3f5c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3f54;
  if ((piRam001e3f54 != (int *)0x0) &&
     (iVar2 = piRam001e3f54[1], piRam001e3f54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3f4c;
  if ((piRam001e3f4c != (int *)0x0) &&
     (iVar2 = piRam001e3f4c[1], piRam001e3f4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4933   WASM index 4933  Address 0x804d02a8 */

void unnamed_function_4933(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3f84;
  if ((piRam001e3f84 != (int *)0x0) &&
     (iVar2 = piRam001e3f84[1], piRam001e3f84[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3f7c;
  if ((piRam001e3f7c != (int *)0x0) &&
     (iVar2 = piRam001e3f7c[1], piRam001e3f7c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3f74;
  if ((piRam001e3f74 != (int *)0x0) &&
     (iVar2 = piRam001e3f74[1], piRam001e3f74[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4934   WASM index 4934  Address 0x804d03b5 */

void unnamed_function_4934(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3f8c;
  if ((piRam001e3f8c != (int *)0x0) &&
     (iVar2 = piRam001e3f8c[1], piRam001e3f8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4935   WASM index 4935  Address 0x804d0412 */

void unnamed_function_4935(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3f90;
  unnamed_function_4805(&uStack_4,uRam001e3f94);
  return;
}



/* F4936   WASM index 4936  Address 0x804d0445 */

void unnamed_function_4936(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3f9c;
  unnamed_function_4937(&uStack_4,uRam001e3fa0);
  return;
}



/* F4937   WASM index 4937  Address 0x804d0478 */

void unnamed_function_4937(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4937(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x2b) < '\0') {
      unnamed_function_14769(param2[8]);
    }
    if (*(char *)((int)param2 + 0x1f) < '\0') {
      unnamed_function_14769(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4938   WASM index 4938  Address 0x804d04cf */

void unnamed_function_4938(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3fa8;
  unnamed_function_4939(&uStack_4,uRam001e3fac);
  return;
}



/* F4939   WASM index 4939  Address 0x804d0502 */

void unnamed_function_4939(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4939(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4940   WASM index 4940  Address 0x804d0527 */

void unnamed_function_4940(undefined4 param1)

{
  if (iRam001e3fb4 != 0) {
    uRam001e3fb8 = 0;
    unnamed_function_14769(iRam001e3fb4);
  }
  return;
}



/* F4941   WASM index 4941  Address 0x804d0550 */

void unnamed_function_4941(undefined4 *param1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  char *apcStack_f0 [2];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  char *pcStack_88;
  int *piStack_84;
  undefined1 auStack_80 [40];
  undefined4 *puStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  iVar2 = unnamed_function_5754(0x1e3f60);
  if (iVar2 != 0) {
    unnamed_function_4942(auStack_80);
    uStack_28 = auStack_80._0_4_;
    uStack_24 = auStack_80._4_4_;
    uStack_20 = auStack_80._8_4_;
    iStack_1c = auStack_80._12_4_;
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    *puVar3 = 0x17430c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x58,0,puVar3 + 4);
    param1[1] = puVar3;
    *param1 = puVar3 + 4;
    uStack_18 = auStack_80._16_8_;
    uStack_10 = auStack_80._24_8_;
    puStack_8 = (undefined4 *)auStack_80._32_8_;
    puStack_4 = SUB84(auStack_80._32_8_,4);
    auStack_140._4_4_ = uStack_24;
    auStack_140._0_4_ = uStack_28;
    auStack_140._8_4_ = uStack_20;
    auStack_140._12_4_ = iStack_1c;
    uStack_130 = uStack_18;
    auStack_128._8_4_ = puStack_8;
    auStack_128._0_8_ = uStack_10;
    auStack_128._12_4_ = puStack_4;
    unnamed_function_178(param1,auStack_140);
    return;
  }
  if (cRam001e3fc0 != '\0') {
    *param1 = puRam001e3f88;
    piVar4 = piRam001e3f8c;
    param1[1] = piRam001e3f8c;
    if (piVar4 == (int *)0x0) {
      return;
    }
    piVar4[1] = piVar4[1] + 1;
    return;
  }
  cRam001e3fc0 = 1;
  puVar3 = (undefined4 *)export::_Znwm(0x68);
  *puVar3 = 0x17430c;
  *(undefined8 *)(puVar3 + 1) = 0;
  piVar4 = piRam001e3f8c;
  puVar6 = puVar3 + 4;
  memory_fill(0,0x58,0,puVar6);
  puRam001e3f88 = puVar6;
  if (piRam001e3f8c == (int *)0x0) {
    piRam001e3f8c = puVar3;
    param1[1] = puVar3;
    *param1 = puVar6;
  }
  else {
    iVar2 = piRam001e3f8c[1];
    piVar7 = piRam001e3f8c + 1;
    piRam001e3f8c = puVar3;
    *piVar7 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    puVar3 = piRam001e3f8c;
    param1[1] = piRam001e3f8c;
    *param1 = puRam001e3f88;
    if (puVar3 == (undefined4 *)0x0) goto code_r0x804d0730;
  }
  puVar3[1] = puVar3[1] + 1;
code_r0x804d0730:
  if (cRam001e46c4 == '\0') {
    uStack_24 = 9;
    uStack_28 = 0x142670;
    uStack_b0 = 0x900142670;
    unnamed_function_6500(&pcStack_88,&uStack_b0);
  }
  else {
    uStack_44 = 8;
    puStack_48 = (undefined4 *)0x1337f4;
    uStack_b8 = 0x8001337f4;
    unnamed_function_6500(&puStack_58,&uStack_b8);
    iStack_1c = 0x1920b0;
    uStack_20 = 0x17d3;
    unnamed_function_2900(&pcStack_88,&puStack_58,&uStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
    }
    piVar4 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  piVar4 = (int *)export::_Znwm(0x68);
  *piVar4 = 0x17430c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  piVar7 = piVar4 + 4;
  memory_fill(0,0x58,0,piVar7);
  uStack_34 = 0x14;
  uStack_38 = 0x13a49a;
  uStack_c0 = 0x140013a49a;
  unnamed_function_5214(&pcStack_30,&uStack_c0);
  piVar4[1] = piVar4[1] + 1;
  iStack_3c = 0x1920c0;
  uStack_40 = 0x17d4;
  puStack_48 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_30;
  puStack_48[1] = piVar4;
  *puStack_48 = piVar7;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      unnamed_function_4944(&puStack_48,pcStack_30 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x3c,&puStack_48);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x1920c0;
      *puVar5 = CONCAT44(uStack_44,puStack_48);
      *(undefined4 *)(puVar5 + 1) = 0x17d4;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar5 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  piVar4[1] = piVar4[1] + 1;
  iVar2 = 0x1920d0;
  iStack_4c = 0x1920d0;
  uStack_50 = 0x17d5;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = piVar4;
  *puVar3 = piVar7;
  puStack_58 = puVar3;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      uStack_10 = 0;
      uStack_20 = 0;
      iStack_1c = 0;
      uStack_18 = 0;
      uStack_28 = CONCAT31(uStack_28._1_3_,5);
      puStack_4 = (undefined4 *)export::_Znwm(0x18);
      puStack_4[5] = 0;
      *puStack_4 = 0x174360;
      *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
      puStack_8 = puStack_4 + 3;
      uStack_e8 = CONCAT44(uStack_24,uStack_28);
      auStack_e0._4_4_ = iStack_1c;
      auStack_e0._0_4_ = uStack_20;
      auStack_e0._8_8_ = uStack_18;
      auStack_d0._8_4_ = puStack_8;
      auStack_d0._0_8_ = uStack_10;
      auStack_d0._12_4_ = puStack_4;
      unnamed_function_178(puVar3,&uStack_e8);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&puStack_58);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x1920d0;
      *puVar5 = CONCAT44(piStack_54,puVar3);
      *(undefined4 *)(puVar5 + 1) = 0x17d5;
      iStack_4c = 0x1743cc;
      uStack_50 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_30 + 0x4c) = (int)puVar5 - *(int *)(pcStack_30 + 0x48) >> 4;
    iVar2 = iStack_4c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_58);
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
  }
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piStack_2c[2];
    if ((iVar2 == 0) || (piStack_2c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  uVar8 = *param1;
  iVar2 = 0;
  piVar9 = (int *)param1[1];
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
    iVar10 = param1[1];
    iVar2 = 0;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      iVar2 = iVar10;
    }
  }
  piVar4[1] = piVar4[1] + 1;
  iStack_8c = 0x192200;
  uStack_90 = 0x17d6;
  puStack_98 = (undefined4 *)export::_Znwm(0x10);
  pcVar1 = pcStack_88;
  puStack_98[3] = piVar4;
  puStack_98[2] = piVar7;
  puStack_98[1] = iVar2;
  *puStack_98 = uVar8;
  if (*pcStack_88 == '\x01') {
    if (pcStack_88[1] == '\0') {
      unnamed_function_4946(&puStack_98,pcStack_88 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_88 + 0x40) == *(int *)(pcStack_88 + 0x44)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_88 + 0x3c,&puStack_98);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_88 + 0x3c) + *(int *)(pcStack_88 + 0x40) * 0x10);
      *puVar5 = CONCAT44(uStack_94,puStack_98);
      *(undefined4 *)(puVar5 + 1) = uStack_90;
      *(int *)((int)puVar5 + 0xc) = iStack_8c;
      if (*(int *)(iStack_8c + 4) != 0) {
        uStack_90 = 0;
        iStack_8c = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar5 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  iVar2 = 0x192210;
  iStack_9c = 0x192210;
  uStack_a0 = 0x17d7;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = piVar9;
  *puVar3 = uVar8;
  puStack_a8 = puVar3;
  if (*pcStack_88 == '\x01') {
    if (pcStack_88[1] == '\x01') {
      apcStack_f0[0] = *(char **)(pcStack_88 + 0x30);
      if (-1 < pcStack_88[0x3b]) {
        apcStack_f0[0] = pcStack_88 + 0x30;
      }
      unnamed_function_7048(2,0x136cbc,apcStack_f0);
      cRam001e3fc0 = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      iStack_1c = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      puStack_8 = (undefined4 *)0x0;
      puStack_4 = (undefined4 *)0x0;
      uStack_118 = 0;
      auStack_110 = ZEXT816(0);
      auStack_100 = ZEXT816(0);
      unnamed_function_178(puVar3,&uStack_118);
    }
  }
  else {
    if (*(int *)(pcStack_88 + 0x4c) == *(int *)(pcStack_88 + 0x50)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_88 + 0x48,&puStack_a8);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_88 + 0x48) + *(int *)(pcStack_88 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x192210;
      *puVar5 = CONCAT44(uStack_a4,puVar3);
      *(undefined4 *)(puVar5 + 1) = 0x17d7;
      iStack_9c = 0x1743cc;
      uStack_a0 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_88 + 0x4c) = (int)puVar5 - *(int *)(pcStack_88 + 0x48) >> 4;
    iVar2 = iStack_9c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_a8);
  }
  if (*(uint *)(iStack_8c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(puStack_98);
  }
  if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iVar2 = piVar4[1];
  piVar4[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piStack_84 != (int *)0x0) && (iVar2 = piStack_84[1], piStack_84[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar2 = piStack_84[2];
    if ((iVar2 == 0) || (piStack_84[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
    }
  }
  return;
}



/* F4942   WASM index 4942  Address 0x804d0f56 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4942(undefined1 (*param1) [16])

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int aiStack_cc [3];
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
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3f60);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    aiStack_cc[1] = 0x134c5a;
    auStack_c0 = auRam001e3ee8;
    uStack_b0 = uRam001e3ef8;
    iStack_ac = iRam001e3efc;
    if (iRam001e3efc != 0) {
      *(int *)(iRam001e3efc + 4) = *(int *)(iRam001e3efc + 4) + 1;
    }
    uStack_a8 = uRam001e3f00;
    iStack_a4 = iRam001e3f04;
    if (iRam001e3f04 != 0) {
      *(int *)(iRam001e3f04 + 4) = *(int *)(iRam001e3f04 + 4) + 1;
    }
    uStack_a0 = uRam001e3f08;
    iStack_9c = iRam001e3f0c;
    if (iRam001e3f0c != 0) {
      *(int *)(iRam001e3f0c + 4) = *(int *)(iRam001e3f0c + 4) + 1;
    }
    uStack_98 = 0x1358b1;
    auStack_90 = auRam001e3f10;
    uStack_80 = uRam001e3f20;
    iStack_7c = iRam001e3f24;
    if (iRam001e3f24 != 0) {
      *(int *)(iRam001e3f24 + 4) = *(int *)(iRam001e3f24 + 4) + 1;
    }
    uStack_78 = uRam001e3f28;
    iStack_74 = iRam001e3f2c;
    if (iRam001e3f2c != 0) {
      *(int *)(iRam001e3f2c + 4) = *(int *)(iRam001e3f2c + 4) + 1;
    }
    uStack_70 = uRam001e3f30;
    iStack_6c = iRam001e3f34;
    if (iRam001e3f34 != 0) {
      *(int *)(iRam001e3f34 + 4) = *(int *)(iRam001e3f34 + 4) + 1;
    }
    uStack_68 = 0x1350a5;
    auStack_60 = auRam001e3f38;
    uStack_50 = uRam001e3f48;
    iStack_4c = iRam001e3f4c;
    if (iRam001e3f4c != 0) {
      *(int *)(iRam001e3f4c + 4) = *(int *)(iRam001e3f4c + 4) + 1;
    }
    uStack_48 = uRam001e3f50;
    iStack_44 = iRam001e3f54;
    if (iRam001e3f54 != 0) {
      *(int *)(iRam001e3f54 + 4) = *(int *)(iRam001e3f54 + 4) + 1;
    }
    uStack_40 = uRam001e3f58;
    iStack_3c = iRam001e3f5c;
    if (iRam001e3f5c != 0) {
      *(int *)(iRam001e3f5c + 4) = *(int *)(iRam001e3f5c + 4) + 1;
    }
    aiStack_cc[0] = 4;
    uStack_d0 = 0x12f8aa;
    uStack_d8 = 0x40012f8aa;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(0x1e3f60,&uStack_d8);
    uStack_38 = 0x12f8aa;
    auStack_30 = *pauVar2;
    iStack_1c = *(int *)(pauVar2[1] + 4);
    uStack_20 = *(undefined4 *)pauVar2[1];
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_14 = *(int *)(pauVar2[1] + 0xc);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)pauVar2[2];
    iStack_c = *(int *)(pauVar2[2] + 4);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_4 = 4;
    piStack_8 = aiStack_cc + 1;
    uStack_e0 = CONCAT44(4,piStack_8);
    unnamed_function_5756(param1,&uStack_e0);
    iVar1 = 0xc0;
    do {
      piVar3 = *(int **)((int)aiStack_cc + iVar1);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&uStack_d8 + iVar1 + 4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&uStack_e0 + iVar1 + 4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  return;
}



/* F4943   WASM index 4943  Address 0x804d13ac */

void unnamed_function_4943(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 ****ppppuVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  longlong lVar12;
  double dVar13;
  int *piVar14;
  int *piVar15;
  undefined1 auVar16 [16];
  undefined8 ***pppuVar17;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined4 uStack_310;
  int *piStack_30c;
  undefined4 uStack_308;
  int iStack_304;
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 ***pppuStack_2e8;
  int iStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 ***pppuStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  int iStack_284;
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
  undefined8 ***pppuStack_258;
  undefined8 **ppuStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  int *piStack_248;
  int iStack_244;
  undefined8 uStack_240;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined8 uStack_220;
  undefined8 **ppuStack_218;
  undefined4 ***pppuStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int iStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  int iStack_1e8;
  undefined8 ***pppuStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int *piStack_1d0;
  int iStack_1cc;
  undefined8 uStack_1c8;
  int iStack_1c0;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  int *piStack_1a8;
  int *piStack_1a4;
  undefined1 auStack_1a0 [4];
  int *apiStack_19c [3];
  undefined1 uStack_190;
  undefined7 uStack_18f;
  double dStack_188;
  int *piStack_180;
  int *piStack_17c;
  undefined1 auStack_178 [4];
  undefined1 auStack_174 [12];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [8];
  undefined4 uStack_148;
  int *piStack_144;
  undefined1 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [12];
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [12];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  uStack_2c = 5;
  uStack_30 = 0x134c5a;
  auStack_c._0_4_ = puVar4;
  auStack_10 = (undefined1  [4])(puVar4 + 3);
  uStack_328 = 0x500134c5a;
  uVar5 = unnamed_function_7014(param3,&uStack_328);
  unnamed_function_4920(&piStack_3c,uVar5);
  if (iStack_38 == 0) {
    iVar9 = 0;
  }
  else {
    iVar10 = iStack_38 * 0xc;
    piVar1 = piStack_3c;
    do {
      iVar9 = (int)*(char *)((int)piVar1 + 0xb);
      iStack_40 = piVar1[1];
      if (-1 < iVar9) {
        iStack_40 = iVar9;
      }
      iStack_44 = *piVar1;
      if (-1 < iVar9) {
        iStack_44 = (int)piVar1;
      }
      uStack_330 = CONCAT44(iStack_40,iStack_44);
      uVar8 = unnamed_function_7014(uVar5,&uStack_330);
      if (*(char *)((int)piVar1 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*piVar1,piVar1[1]);
      }
      else {
        iStack_48 = piVar1[2];
        uStack_50 = *(undefined8 *)piVar1;
      }
      dStack_188 = 0.0;
      uStack_190 = 3;
      piStack_17c = (int *)export::_Znwm(0x18);
      *piStack_17c = 0x174328;
      piStack_17c[1] = 0;
      piStack_17c[2] = 0;
      _auStack_178 = ZEXT816(0);
      *(undefined8 *)(piStack_17c + 3) = uStack_50;
      piStack_17c[5] = iStack_48;
      uStack_50 = 0;
      iStack_48 = 0;
      piStack_180 = piStack_17c + 3;
      iVar9 = unnamed_function_5749(&uStack_190);
      if (iVar9 == 0) {
        dVar13 = unnamed_function_5753(&uStack_190);
      }
      else {
        lVar12 = unnamed_function_5751(&uStack_190);
        dVar13 = (double)lVar12;
      }
      uVar6 = unnamed_function_5280(dVar13);
      in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
      uVar7 = auStack_174._8_4_;
      if (((int *)auStack_174._8_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_174._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = *(int *)(uVar7 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar7 = auStack_174._0_4_;
      if (((int *)auStack_174._0_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_174._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = *(int *)(uVar7 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar14 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar9 = piStack_17c[1], piStack_17c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_17c);
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar9 = piVar14[2];
        if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      if (uVar6 - 1 < 0x2a) {
        uStack_54 = 5;
        uStack_58 = 0x1385be;
        uStack_338 = 0x5001385be;
        uVar7 = unnamed_function_7014(uVar8,&uStack_338);
        iVar9 = unnamed_function_5749(uVar7);
        if (iVar9 == 0) {
          dVar13 = unnamed_function_5753(uVar7);
        }
        else {
          lVar12 = unnamed_function_5751(uVar7);
          dVar13 = (double)lVar12;
        }
        iVar9 = unnamed_function_5280(dVar13);
        in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
        if (-1 < iVar9) {
          _auStack_178 = ZEXT816(0);
          piStack_180 = (int *)0x0;
          piStack_17c = (int *)0x0;
          uStack_8c = 5;
          uStack_90 = 0x1385be;
          uStack_190 = 2;
          dStack_188 = (double)uVar6;
          uStack_340 = 0x5001385be;
          uVar7 = unnamed_function_7014(uVar8,&uStack_340);
          iVar9 = unnamed_function_5749(uVar7);
          if (iVar9 == 0) {
            dVar13 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar13 = (double)lVar12;
          }
          iVar9 = unnamed_function_5280(dVar13);
          _auStack_150 = ZEXT816(0);
          uStack_158 = 0;
          uStack_94 = 5;
          uStack_98 = 0x13bfeb;
          auStack_168[0] = 2;
          auStack_168._8_8_ = (double)iVar9;
          uStack_348 = 0x50013bfeb;
          uVar8 = unnamed_function_7014(uVar8,&uStack_348);
          iVar9 = unnamed_function_5749(uVar8);
          if (iVar9 == 0) {
            dVar13 = unnamed_function_5753(uVar8);
          }
          else {
            lVar12 = unnamed_function_5751(uVar8);
            dVar13 = (double)lVar12;
          }
          iVar9 = unnamed_function_5280(dVar13);
          _auStack_128 = ZEXT816(0);
          uStack_84 = 3;
          uStack_140 = 2;
          auStack_138._8_8_ = 0;
          auStack_138._0_8_ = (double)iVar9;
          puStack_88 = &uStack_190;
          uStack_350 = CONCAT44(3,puStack_88);
          in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
          unnamed_function_5755(auStack_80,&uStack_350);
          uStack_358 = uStack_60;
          auStack_368 = auStack_70;
          auStack_378 = auStack_80;
          unnamed_function_7013(&uStack_28,auStack_378);
          uVar8 = auStack_124._8_4_;
          if (((int *)auStack_124._8_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_124._8_4_ + 4), *(int *)(auStack_124._8_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_124._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_124._8_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = *(int *)(uVar8 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar8 = auStack_124._0_4_;
          if (((int *)auStack_124._0_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_124._0_4_ + 4), *(int *)(auStack_124._0_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_124._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_124._0_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = *(int *)(uVar8 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar8 = auStack_138._12_4_;
          if (((int *)auStack_138._12_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_138._12_4_ + 4),
             *(int *)(auStack_138._12_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_138._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._12_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = *(int *)(uVar8 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_144;
          if ((piStack_144 != (int *)0x0) &&
             (iVar9 = piStack_144[1], piStack_144[1] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_144);
            (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = piVar14[2];
            if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar8 = auStack_150._4_4_;
          if (((int *)auStack_150._4_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_150._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = *(int *)(uVar8 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = uStack_158._4_4_;
          if ((uStack_158._4_4_ != (int *)0x0) &&
             (iVar9 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uStack_158._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = piVar14[2];
            if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar8 = auStack_174._8_4_;
          if (((int *)auStack_174._8_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_174._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = *(int *)(uVar8 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar8 = auStack_174._0_4_;
          if (((int *)auStack_174._0_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_174._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = *(int *)(uVar8 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_17c;
          if ((piStack_17c != (int *)0x0) &&
             (iVar9 = piStack_17c[1], piStack_17c[1] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_17c);
            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar9 = piVar14[2];
            if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
      }
      piVar1 = piVar1 + 3;
      iVar10 = iVar10 + -0xc;
      iVar9 = iStack_38;
    } while (iVar10 != 0);
  }
  piVar1 = piStack_3c;
  _auStack_a8 = ZEXT816(0);
  auStack_b8 = ZEXT816(0);
  auStack_c0[0] = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_a4._0_4_ = puVar4;
  auStack_a8 = (undefined1  [4])(puVar4 + 3);
  if (iVar9 != 0) {
    piVar14 = piVar1 + iVar9 * 3;
    do {
      if (*(char *)((int)piVar1 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1c8,*piVar1,piVar1[1]);
      }
      else {
        iStack_1c0 = piVar1[2];
        uStack_1c8 = *(undefined8 *)piVar1;
      }
      uStack_1b0 = 0;
      uStack_1b8 = 3;
      piStack_1a4 = (int *)export::_Znwm(0x18);
      *piStack_1a4 = 0x174328;
      piStack_1a4[1] = 0;
      piStack_1a4[2] = 0;
      _auStack_1a0 = ZEXT816(0);
      *(undefined8 *)(piStack_1a4 + 3) = uStack_1c8;
      piStack_1a4[5] = iStack_1c0;
      uStack_1c8 = 0;
      iStack_1c0 = 0;
      piStack_1a8 = piStack_1a4 + 3;
      iVar10 = unnamed_function_5749(&uStack_1b8);
      if (iVar10 == 0) {
        dVar13 = unnamed_function_5753(&uStack_1b8);
      }
      else {
        lVar12 = unnamed_function_5751(&uStack_1b8);
        dVar13 = (double)lVar12;
      }
      iVar10 = unnamed_function_5280(dVar13);
      _auStack_178 = ZEXT816(0);
      piStack_180 = (int *)0x0;
      piStack_17c = (int *)0x0;
      dStack_188 = (double)iVar10;
      uStack_190 = 2;
      iVar10 = (int)*(char *)((int)piVar1 + 0xb);
      iStack_1cc = piVar1[1];
      if (-1 < iVar10) {
        iStack_1cc = iVar10;
      }
      piStack_1d0 = (int *)*piVar1;
      if (-1 < iVar10) {
        piStack_1d0 = piVar1;
      }
      uStack_380 = CONCAT44(iStack_1cc,piStack_1d0);
      uVar8 = (undefined4)((ulonglong)dVar13 >> 0x20);
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_380);
      auStack_168 = *pauVar11;
      iVar10 = *(int *)(pauVar11[1] + 4);
      uStack_158 = *(undefined8 *)pauVar11[1];
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      iVar10 = *(int *)(pauVar11[1] + 0xc);
      auStack_150 = *(undefined1 (*) [8])(pauVar11[1] + 8);
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      uStack_148 = *(undefined4 *)pauVar11[2];
      piStack_144 = *(int **)(pauVar11[2] + 4);
      if (piStack_144 != (int *)0x0) {
        *(int *)((int)piStack_144 + 4) = *(int *)((int)piStack_144 + 4) + 1;
      }
      _auStack_128 = ZEXT816(0);
      auStack_138 = ZEXT816(0);
      uStack_140 = 4;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_110 = ZEXT816(0);
      _auStack_100 = ZEXT816(0);
      auStack_124._0_4_ = puVar4;
      uStack_118 = 4;
      auStack_128 = (undefined1  [4])(puVar4 + 3);
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      uStack_ec = 4;
      auStack_100._4_4_ = puVar4;
      auStack_100._0_4_ = puVar4 + 3;
      puStack_f0 = &uStack_190;
      uStack_388 = CONCAT44(4,puStack_f0);
      unnamed_function_5755(auStack_e8,&uStack_388);
      uStack_390 = uStack_c8;
      auStack_3a0 = auStack_d8;
      auStack_3b0 = auStack_e8;
      uVar3 = CONCAT44(uVar8,auStack_c0);
      unnamed_function_7013(auStack_c0,auStack_3b0);
      iVar10 = 0xa0;
      do {
        piVar15 = *(int **)(auStack_1a0 + iVar10 + 0xc);
        if ((piVar15 != (int *)0x0) && (iVar9 = piVar15[1], piVar15[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
          iVar9 = piVar15[2];
          if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          }
        }
        piVar15 = *(int **)(auStack_1a0 + iVar10 + 4);
        if ((piVar15 != (int *)0x0) && (iVar9 = piVar15[1], piVar15[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
          iVar9 = piVar15[2];
          if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          }
        }
        piVar15 = *(int **)(auStack_1a0 + iVar10 + -4);
        if ((piVar15 != (int *)0x0) && (iVar9 = piVar15[1], piVar15[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
          iVar9 = piVar15[2];
          if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          }
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = iVar10 + -0x28;
      } while (iVar10 != 0);
      piVar15 = apiStack_19c[2];
      if ((apiStack_19c[2] != (int *)0x0) &&
         (iVar10 = apiStack_19c[2][1], apiStack_19c[2][1] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,apiStack_19c[2]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_19c[2] + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = piVar15[2];
        if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar15 = apiStack_19c[0];
      if ((apiStack_19c[0] != (int *)0x0) &&
         (iVar10 = apiStack_19c[0][1], apiStack_19c[0][1] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,apiStack_19c[0]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_19c[0] + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = piVar15[2];
        if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar15 = piStack_1a4;
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar10 = piStack_1a4[1], piStack_1a4[1] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_1a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = piVar15[2];
        if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (iStack_1c0 < 0) {
        unnamed_function_14769((undefined4)uStack_1c8);
      }
      piVar1 = piVar1 + 3;
    } while (piVar1 != piVar14);
  }
  _auStack_178 = ZEXT816(0);
  dStack_188 = 0.0;
  piStack_180 = (int *)0x0;
  piStack_17c = (int *)0x0;
  uStack_190 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_174._0_4_ = puVar4;
  auStack_178 = (undefined1  [4])(puVar4 + 3);
  unnamed_function_4959(auStack_c0,&uStack_190);
  uVar5 = auStack_174._8_4_;
  if (((int *)auStack_174._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_174._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_174._0_4_;
  if (((int *)auStack_174._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_174._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar10 = piStack_17c[1], piStack_17c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_1d4 = 5;
  uStack_1d8 = 0x1358b1;
  uStack_3b8 = 0x5001358b1;
  uVar5 = unnamed_function_7014(param3,&uStack_3b8);
  uVar3 = CONCAT44(in_register_20000004,&piStack_248);
  unnamed_function_4920(&piStack_248,uVar5);
  if (iStack_244 != 0) {
    iVar10 = iStack_244 * 0xc;
    piVar1 = piStack_248;
    do {
      if (*(char *)((int)piVar1 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1f0,*piVar1,piVar1[1]);
      }
      else {
        iStack_1e8 = piVar1[2];
        uStack_1f0 = *(undefined8 *)piVar1;
      }
      dStack_188 = 0.0;
      uStack_190 = 3;
      piStack_17c = (int *)export::_Znwm(0x18);
      *piStack_17c = 0x174328;
      piStack_17c[1] = 0;
      piStack_17c[2] = 0;
      _auStack_178 = ZEXT816(0);
      *(undefined8 *)(piStack_17c + 3) = uStack_1f0;
      piStack_17c[5] = iStack_1e8;
      uStack_1f0 = 0;
      iStack_1e8 = 0;
      piStack_180 = piStack_17c + 3;
      iVar9 = unnamed_function_5749(&uStack_190);
      if (iVar9 == 0) {
        dVar13 = unnamed_function_5753(&uStack_190);
      }
      else {
        lVar12 = unnamed_function_5751(&uStack_190);
        dVar13 = (double)lVar12;
      }
      uVar8 = unnamed_function_5280(dVar13);
      uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
      export::_ZNSt3__29to_stringEi(&pppuStack_2a8,uVar8);
      uStack_1f4 = 5;
      uStack_1f8 = 0x1358b1;
      uStack_3c0 = 0x5001358b1;
      pppuStack_1e0 = pppuStack_2a8;
      iStack_1dc = iStack_2a4;
      if (-1 < uStack_2a0._3_1_) {
        pppuStack_1e0 = (undefined8 ***)&pppuStack_2a8;
        iStack_1dc = (int)uStack_2a0._3_1_;
      }
      uVar8 = unnamed_function_7014(param3,&uStack_3c0);
      iVar9 = (int)*(char *)((int)piVar1 + 0xb);
      iStack_1fc = piVar1[1];
      if (-1 < iVar9) {
        iStack_1fc = iVar9;
      }
      iStack_200 = *piVar1;
      if (-1 < iVar9) {
        iStack_200 = (int)piVar1;
      }
      uStack_3c8 = CONCAT44(iStack_1fc,iStack_200);
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar8,&uStack_3c8);
      auVar16 = *pauVar11;
      uStack_1b8 = auVar16[0];
      uStack_1b7 = auVar16._1_7_;
      uStack_1b0 = auVar16._8_8_;
      piStack_1a8 = *(int **)pauVar11[1];
      piStack_1a4 = *(int **)(pauVar11[1] + 4);
      if (piStack_1a4 != (int *)0x0) {
        piStack_1a4[1] = piStack_1a4[1] + 1;
      }
      iVar9 = *(int *)(pauVar11[1] + 0xc);
      _auStack_1a0 = *(undefined8 *)(pauVar11[1] + 8);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      apiStack_19c[1] = (int *)*(undefined4 *)pauVar11[2];
      apiStack_19c[2] = *(int **)(pauVar11[2] + 4);
      if (apiStack_19c[2] != (int *)0x0) {
        *(int *)((int)apiStack_19c[2] + 4) = *(int *)((int)apiStack_19c[2] + 4) + 1;
      }
      uStack_3d0 = CONCAT44(iStack_1dc,pppuStack_1e0);
      uStack_3f8 = auVar16._0_8_;
      auStack_3f0._8_4_ = piStack_1a8;
      auStack_3f0._0_8_ = uStack_1b0;
      auStack_3f0._12_4_ = piStack_1a4;
      auStack_3e0 = _auStack_1a0;
      uVar3 = CONCAT44(uVar5,0x1e3f10);
      unnamed_function_7016(0x1e3f10,&uStack_3d0,&uStack_3f8);
      if (uStack_2a0 < 0) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),pppuStack_2a8);
        unnamed_function_14769(pppuStack_2a8);
      }
      uVar5 = auStack_174._8_4_;
      if (((int *)auStack_174._8_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_174._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(uVar3);
        iVar9 = *(int *)(uVar5 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        }
      }
      uVar5 = auStack_174._0_4_;
      if (((int *)auStack_174._0_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_174._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(uVar3);
        iVar9 = *(int *)(uVar5 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        }
      }
      piVar14 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar9 = piStack_17c[1], piStack_17c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_17c);
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar3);
        iVar9 = piVar14[2];
        if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
        }
      }
      if (iStack_1e8 < 0) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),(undefined4)uStack_1f0);
        unnamed_function_14769((undefined4)uStack_1f0);
      }
      piVar1 = piVar1 + 3;
      iVar10 = iVar10 + -0xc;
    } while (iVar10 != 0);
  }
  piVar1 = piStack_248;
  uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if (piStack_248 != (int *)0x0) {
    if (iStack_244 != 0) {
      iVar10 = iStack_244 * 0xc;
      do {
        if (*(char *)((int)piVar1 + iVar10 + -1) < '\0') {
          uVar5 = *(undefined4 *)((int)piVar1 + iVar10 + -0xc);
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
          unnamed_function_14769(uVar5);
        }
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
    }
    iStack_244 = ((int)piVar1 - (int)piStack_248) / 0xc;
    unnamed_function_14769(piStack_248);
  }
  uStack_204 = 6;
  uStack_208 = 0x1350a5;
  uStack_400 = 0x6001350a5;
  uVar8 = unnamed_function_7014(param3,&uStack_400);
  uVar3 = CONCAT44(uVar5,&pppuStack_2a8);
  unnamed_function_4920(&pppuStack_2a8,uVar8);
  if (iStack_2a4 != 0) {
    iVar10 = iStack_2a4 * 0xc;
    ppppuVar2 = (undefined8 ****)pppuStack_2a8;
    do {
      if (*(char *)((int)ppppuVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_220,*ppppuVar2,ppppuVar2[1]);
      }
      else {
        ppuStack_218 = (undefined8 **)ppppuVar2[2];
        uStack_220 = *(undefined8 *)ppppuVar2;
      }
      dStack_188 = 0.0;
      uStack_190 = 3;
      piStack_17c = (int *)export::_Znwm(0x18);
      *piStack_17c = 0x174328;
      piStack_17c[1] = 0;
      piStack_17c[2] = 0;
      _auStack_178 = ZEXT816(0);
      *(undefined8 *)(piStack_17c + 3) = uStack_220;
      piStack_17c[5] = (int)ppuStack_218;
      uStack_220 = 0;
      ppuStack_218 = (undefined8 **)0x0;
      piStack_180 = piStack_17c + 3;
      iVar9 = unnamed_function_5749(&uStack_190);
      if (iVar9 == 0) {
        dVar13 = unnamed_function_5753(&uStack_190);
      }
      else {
        lVar12 = unnamed_function_5751(&uStack_190);
        dVar13 = (double)lVar12;
      }
      uVar8 = unnamed_function_5280(dVar13);
      uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
      export::_ZNSt3__29to_stringEi(&pppuStack_2e8,uVar8);
      uStack_24c = 6;
      uStack_250 = 0x1350a5;
      uStack_408 = 0x6001350a5;
      pppuStack_210 = pppuStack_2e8;
      iStack_20c = iStack_2e4;
      if (-1 < uStack_2e0._3_1_) {
        pppuStack_210 = &pppuStack_2e8;
        iStack_20c = (int)uStack_2e0._3_1_;
      }
      uVar8 = unnamed_function_7014(param3,&uStack_408);
      pppuVar17 = (undefined8 ***)(int)*(char *)((int)ppppuVar2 + 0xb);
      ppuStack_254 = (undefined8 **)ppppuVar2[1];
      if (-1 < (int)pppuVar17) {
        ppuStack_254 = (undefined8 **)pppuVar17;
      }
      pppuStack_258 = *ppppuVar2;
      if (-1 < (int)pppuVar17) {
        pppuStack_258 = (undefined8 ***)ppppuVar2;
      }
      uStack_410 = CONCAT44(ppuStack_254,pppuStack_258);
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar8,&uStack_410);
      auVar16 = *pauVar11;
      piStack_248 = auVar16._0_4_;
      iStack_244 = auVar16._4_4_;
      uStack_240 = auVar16._8_8_;
      uStack_238 = *(undefined4 *)pauVar11[1];
      iStack_234 = *(int *)(pauVar11[1] + 4);
      if (iStack_234 != 0) {
        *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
      }
      uStack_230 = *(undefined4 *)(pauVar11[1] + 8);
      iStack_22c = *(int *)(pauVar11[1] + 0xc);
      uVar3 = *(undefined8 *)(pauVar11[1] + 8);
      if (iStack_22c != 0) {
        *(int *)(iStack_22c + 4) = *(int *)(iStack_22c + 4) + 1;
      }
      uStack_228 = *(undefined4 *)pauVar11[2];
      iStack_224 = *(int *)(pauVar11[2] + 4);
      if (iStack_224 != 0) {
        *(int *)(iStack_224 + 4) = *(int *)(iStack_224 + 4) + 1;
      }
      uStack_418 = CONCAT44(iStack_20c,pppuStack_210);
      uStack_440 = auVar16._0_8_;
      auStack_438._8_4_ = uStack_238;
      auStack_438._0_8_ = uStack_240;
      auStack_438._12_4_ = iStack_234;
      auStack_428._8_4_ = uStack_228;
      auStack_428._0_8_ = uVar3;
      auStack_428._12_4_ = iStack_224;
      uVar3 = CONCAT44(uVar5,0x1e3f38);
      unnamed_function_7016(0x1e3f38,&uStack_418,&uStack_440);
      if (uStack_2e0 < 0) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),pppuStack_2e8);
        unnamed_function_14769(pppuStack_2e8);
      }
      uVar5 = auStack_174._8_4_;
      if (((int *)auStack_174._8_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_174._8_4_ + 4), *(int *)(auStack_174._8_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_174._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._8_4_ + 8) * 4))(uVar3);
        iVar9 = *(int *)(uVar5 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        }
      }
      uVar5 = auStack_174._0_4_;
      if (((int *)auStack_174._0_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_174._0_4_ + 4), *(int *)(auStack_174._0_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_174._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_174._0_4_ + 8) * 4))(uVar3);
        iVar9 = *(int *)(uVar5 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        }
      }
      piVar1 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar9 = piStack_17c[1], piStack_17c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_17c);
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar3);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        }
      }
      if ((int)ppuStack_218 < 0) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),(undefined4)uStack_220);
        unnamed_function_14769((undefined4)uStack_220);
      }
      ppppuVar2 = ppppuVar2 + 3;
      iVar10 = iVar10 + -0xc;
    } while (iVar10 != 0);
  }
  pppuVar17 = pppuStack_2a8;
  uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((undefined8 ****)pppuStack_2a8 != (undefined8 ****)0x0) {
    if (iStack_2a4 != 0) {
      iVar10 = iStack_2a4 * 0xc;
      do {
        if (*(char *)((int)pppuVar17 + iVar10 + -1) < '\0') {
          uVar5 = *(undefined4 *)((int)pppuVar17 + iVar10 + -0xc);
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
          unnamed_function_14769(uVar5);
        }
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
    }
    iStack_2a4 = ((int)pppuVar17 - (int)pppuStack_2a8) / 0xc;
    unnamed_function_14769(pppuStack_2a8);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  uStack_25c = 10;
  uStack_260 = 0x134e55;
  uStack_448 = 0xa00134e55;
  iVar10 = unnamed_function_7015(param3,&uStack_448);
  if (iVar10 != 0) {
    uStack_26c = 10;
    uStack_270 = 0x134e55;
    uStack_264 = 10;
    uStack_268 = 0x134e55;
    uStack_450 = 0xa00134e55;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_450);
    auVar16 = *pauVar11;
    uStack_190 = auVar16[0];
    uStack_18f = auVar16._1_7_;
    dStack_188 = auVar16._8_8_;
    piStack_180 = *(int **)pauVar11[1];
    piStack_17c = *(int **)(pauVar11[1] + 4);
    if (piStack_17c != (int *)0x0) {
      piStack_17c[1] = piStack_17c[1] + 1;
    }
    iVar10 = *(int *)(pauVar11[1] + 0xc);
    _auStack_178 = *(undefined8 *)(pauVar11[1] + 8);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    auStack_174._4_4_ = *(undefined4 *)pauVar11[2];
    auStack_174._8_4_ = *(undefined4 *)(pauVar11[2] + 4);
    if (auStack_174._8_4_ != 0) {
      *(int *)(auStack_174._8_4_ + 4) = *(int *)(auStack_174._8_4_ + 4) + 1;
    }
    uStack_458 = CONCAT44(uStack_264,uStack_268);
    uStack_480 = auVar16._0_8_;
    auStack_478._8_4_ = piStack_180;
    auStack_478._0_8_ = dStack_188;
    auStack_478._12_4_ = piStack_17c;
    auStack_468 = _auStack_178;
    unnamed_function_7016(param1,&uStack_458,&uStack_480);
  }
  uStack_274 = 10;
  uStack_278 = 0x135543;
  uStack_488 = 0xa00135543;
  iVar10 = unnamed_function_7015(param3,&uStack_488);
  if (iVar10 != 0) {
    uStack_2ac = 10;
    uStack_2b0 = 0x135543;
    uStack_27c = 10;
    uStack_280 = 0x135543;
    uStack_490 = 0xa00135543;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_490);
    auVar16 = *pauVar11;
    pppuStack_2a8 = auVar16._0_4_;
    iStack_2a4 = auVar16._4_4_;
    uStack_2a0 = auVar16._8_4_;
    uStack_29c = auVar16._12_4_;
    uStack_298 = *(undefined4 *)pauVar11[1];
    iStack_294 = *(int *)(pauVar11[1] + 4);
    if (iStack_294 != 0) {
      *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
    }
    uStack_290 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_28c = *(int *)(pauVar11[1] + 0xc);
    uVar3 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_28c != 0) {
      *(int *)(iStack_28c + 4) = *(int *)(iStack_28c + 4) + 1;
    }
    uStack_288 = *(undefined4 *)pauVar11[2];
    iStack_284 = *(int *)(pauVar11[2] + 4);
    if (iStack_284 != 0) {
      *(int *)(iStack_284 + 4) = *(int *)(iStack_284 + 4) + 1;
    }
    uStack_498 = CONCAT44(uStack_27c,uStack_280);
    uStack_4c0 = auVar16._0_8_;
    auStack_4b8._8_4_ = uStack_298;
    auStack_4b8._0_8_ = auVar16._8_8_;
    auStack_4b8._12_4_ = iStack_294;
    auStack_4a8._8_4_ = uStack_288;
    auStack_4a8._0_8_ = uVar3;
    auStack_4a8._12_4_ = iStack_284;
    unnamed_function_7016(param1,&uStack_498,&uStack_4c0);
  }
  uStack_2b4 = 4;
  uStack_2b8 = 0x12f8aa;
  uStack_4c8 = 0x40012f8aa;
  iVar10 = unnamed_function_7015(param3,&uStack_4c8);
  if (iVar10 != 0) {
    uStack_2ec = 4;
    uStack_2f0 = 0x12f8aa;
    uStack_2bc = 4;
    uStack_2c0 = 0x12f8aa;
    uStack_4d0 = 0x40012f8aa;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_4d0);
    auVar16 = *pauVar11;
    pppuStack_2e8 = auVar16._0_4_;
    iStack_2e4 = auVar16._4_4_;
    uStack_2e0 = auVar16._8_4_;
    uStack_2dc = auVar16._12_4_;
    uStack_2d8 = *(undefined4 *)pauVar11[1];
    iStack_2d4 = *(int *)(pauVar11[1] + 4);
    if (iStack_2d4 != 0) {
      *(int *)(iStack_2d4 + 4) = *(int *)(iStack_2d4 + 4) + 1;
    }
    uStack_2d0 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_2cc = *(int *)(pauVar11[1] + 0xc);
    uVar3 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_2cc != 0) {
      *(int *)(iStack_2cc + 4) = *(int *)(iStack_2cc + 4) + 1;
    }
    uStack_2c8 = *(undefined4 *)pauVar11[2];
    iStack_2c4 = *(int *)(pauVar11[2] + 4);
    if (iStack_2c4 != 0) {
      *(int *)(iStack_2c4 + 4) = *(int *)(iStack_2c4 + 4) + 1;
    }
    uStack_4d8 = CONCAT44(uStack_2bc,uStack_2c0);
    uStack_500 = auVar16._0_8_;
    auStack_4f8._8_4_ = uStack_2d8;
    auStack_4f8._0_8_ = auVar16._8_8_;
    auStack_4f8._12_4_ = iStack_2d4;
    auStack_4e8._8_4_ = uStack_2c8;
    auStack_4e8._0_8_ = uVar3;
    auStack_4e8._12_4_ = iStack_2c4;
    unnamed_function_7016(param1,&uStack_4d8,&uStack_500);
  }
  uStack_2f4 = 4;
  uStack_2f8 = 0x13c837;
  uStack_530 = CONCAT71(uStack_27,uStack_28);
  uStack_318 = uStack_20;
  uStack_310 = uStack_18;
  piStack_30c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_308 = auStack_10;
  iStack_304 = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_300 = auStack_c._4_4_;
  iStack_2fc = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_508 = 0x40013c837;
  auStack_528._8_4_ = uStack_18;
  auStack_528._0_8_ = uStack_20;
  auStack_528._12_4_ = piStack_14;
  auStack_518 = _auStack_10;
  uVar3 = CONCAT44(uVar5,param1);
  uStack_320 = uStack_530;
  unnamed_function_7016(param1,&uStack_508,&uStack_530);
  uVar5 = auStack_a4._8_4_;
  if (((int *)auStack_a4._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_a4._8_4_ + 4), *(int *)(auStack_a4._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_a4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._8_4_ + 8) * 4))(uVar3);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
    }
  }
  uVar5 = auStack_a4._0_4_;
  if (((int *)auStack_a4._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_a4._0_4_ + 4), *(int *)(auStack_a4._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_a4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._0_4_ + 8) * 4))(uVar3);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
    }
  }
  uVar5 = auStack_b8._12_4_;
  if (((int *)auStack_b8._12_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_b8._12_4_ + 4), *(int *)(auStack_b8._12_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),auStack_b8._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._12_4_ + 8) * 4))(uVar3);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = piStack_3c;
  uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if (piStack_3c != (int *)0x0) {
    if (iStack_38 != 0) {
      iVar10 = iStack_38 * 0xc;
      do {
        if (*(char *)((int)piVar1 + iVar10 + -1) < '\0') {
          uVar5 = *(undefined4 *)((int)piVar1 + iVar10 + -0xc);
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),uVar5);
          unnamed_function_14769(uVar5);
        }
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
    }
    iStack_38 = ((int)piVar1 - (int)piStack_3c) / 0xc;
    unnamed_function_14769(piStack_3c);
  }
  uVar8 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar3 = CONCAT44(uVar5,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = *(int *)(uVar8 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar3 = CONCAT44(uVar5,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = *(int *)(uVar8 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4944   WASM index 4944  Address 0x804d33f8 */

void unnamed_function_4944(undefined4 *param1,byte *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  unkbyte9 Var4;
  int *piVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 in_register_20000004;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined8 *puVar20;
  double param1_00;
  longlong lVar21;
  undefined4 param1_01;
  char *pcVar22;
  char *pcVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  int iStack_178;
  undefined8 uStack_170;
  int iStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [7];
  unkuint9 Stack_149;
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  int *piStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [12];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  char *pcStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  int iStack_5c;
  char *pcStack_58;
  int iStack_54;
  undefined8 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_01 = *param1;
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
  iVar10 = unnamed_function_5754(param2);
  if ((iVar10 == 0) || ((*param2 & 0xfe) != 4)) {
    auStack_108._1_7_ = uStack_27;
    auStack_108[0] = uStack_28;
    auStack_108._8_8_ = uStack_20;
    _auStack_f8 = 0;
  }
  else {
    uStack_40 = 0x13d058;
    uStack_3c = 3;
    uStack_190 = 0x30013d058;
    pcVar11 = (char *)unnamed_function_7014(param2,&uStack_190);
    if (*pcVar11 == '\x03') {
      uStack_44 = 3;
      uStack_48 = 0x13d058;
      uStack_198 = 0x30013d058;
      pcVar11 = (char *)unnamed_function_7014(param2,&uStack_198);
      piVar24 = (int *)0x1c0b90;
      if (*pcVar11 == '\x03') {
        piVar24 = *(int **)(pcVar11 + 0x10);
      }
      iVar27 = (int)*(char *)((int)piVar24 + 0xb);
      iVar10 = piVar24[1];
      if (-1 < iVar27) {
        iVar10 = iVar27;
      }
      uVar17 = iVar10 + 9;
      if (0x7fffffee < uVar17) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar25 = (int *)*piVar24;
      if (uVar17 < 0xb) {
        uStack_30 = CONCAT13((char)uVar17,(undefined3)uStack_30);
        puVar20 = &uStack_38;
      }
      else {
        puVar20 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_30 = (uVar17 & 0x7ffffff0) + 0x80000010;
        uStack_38 = CONCAT44(uVar17,puVar20);
      }
      *(undefined1 *)(puVar20 + 1) = uRam001671b9;
      *puVar20 = uRam001671b1;
      if (iVar10 != 0) {
        if (-1 < iVar27) {
          piVar25 = piVar24;
        }
        memory_copy(0,0,iVar10,piVar25,(int)puVar20 + 9);
      }
      *(undefined1 *)((int)puVar20 + 9 + iVar10) = 0;
    }
    else {
      uStack_30 = 0;
      uStack_38 = 0;
    }
    puStack_4c = &uStack_38;
    param1_00 = (double)CONCAT44(in_register_20000004,&pcStack_58);
    unnamed_function_4920(&pcStack_58,param2);
    if (iStack_54 != 0) {
      pcVar22 = pcStack_58 + iStack_54 * 0xc;
      pcVar11 = pcStack_58;
      do {
        iVar10 = (int)pcVar11[0xb];
        iStack_5c = *(int *)(pcVar11 + 4);
        if (-1 < iVar10) {
          iStack_5c = iVar10;
        }
        pcStack_60 = *(char **)pcVar11;
        if (-1 < iVar10) {
          pcStack_60 = pcVar11;
        }
        uStack_1a0 = CONCAT44(iStack_5c,pcStack_60);
        uVar16 = (undefined4)((ulonglong)param1_00 >> 0x20);
        uVar12 = unnamed_function_7014(param2,&uStack_1a0);
        pcVar23 = *(char **)pcVar11;
        if (-1 < pcVar11[0xb]) {
          pcVar23 = pcVar11;
        }
        if ((*pcVar23 != '_') && (iVar10 = unnamed_function_5754(uVar12), iVar10 != 0)) {
          uStack_64 = 5;
          uStack_68 = 0x134ba4;
          uStack_1a8 = 0x500134ba4;
          uVar13 = unnamed_function_7014(uVar12,&uStack_1a8);
          iVar10 = unnamed_function_5754(uVar13);
          if (iVar10 == 0) {
            uStack_6c = 7;
            uStack_70 = 0x12ef09;
            uStack_1b0 = 0x70012ef09;
            uVar13 = unnamed_function_7014(uVar12,&uStack_1b0);
            iVar10 = unnamed_function_5754(uVar13);
            if (iVar10 == 0) goto code_r0x804d3c8b;
          }
          uStack_10c = 5;
          uStack_110 = 0x134ba4;
          iVar10 = (int)pcVar11[0xb];
          iStack_74 = *(int *)(pcVar11 + 4);
          if (-1 < iVar10) {
            iStack_74 = iVar10;
          }
          pcStack_78 = *(char **)pcVar11;
          if (-1 < iVar10) {
            pcStack_78 = pcVar11;
          }
          uStack_1b8 = 0x500134ba4;
          uVar13 = unnamed_function_7014(uVar12,&uStack_1b8);
          iVar10 = unnamed_function_5754(uVar13);
          if (iVar10 == 0) {
            uVar7 = 0;
            auVar2._9_7_ = 0;
            auVar2._0_9_ = Stack_149;
            _auStack_150 = auVar2 << 0x38;
            auVar1._12_4_ = 0;
            auVar1._0_12_ = stack0xfffffeb4;
            _auStack_150 = auVar1 << 0x20;
            uVar9 = 0;
            uVar13 = 0;
            piVar25 = (int *)0x0;
            uStack_e0 = 0;
            piVar26 = (int *)0x0;
            piVar24 = (int *)0x0;
            auStack_f4._4_4_ = 0;
          }
          else {
            uStack_114 = 5;
            uStack_118 = 0x134ba4;
            uStack_1c0 = 0x500134ba4;
            puVar14 = (undefined1 *)unnamed_function_7014(uVar12,&uStack_1c0);
            auStack_150._0_3_ = (undefined3)*(undefined4 *)(puVar14 + 1);
            auStack_150._3_4_ = *(undefined4 *)(puVar14 + 4);
            auStack_f4._4_4_ = *(undefined4 *)(puVar14 + 0x10);
            uVar9 = *(undefined8 *)(puVar14 + 8);
            uVar7 = *puVar14;
            piVar24 = *(int **)(puVar14 + 0x14);
            if (piVar24 != (int *)0x0) {
              piVar24[1] = piVar24[1] + 1;
            }
            uVar13 = *(undefined4 *)(puVar14 + 0x18);
            piVar25 = *(int **)(puVar14 + 0x1c);
            if (piVar25 != (int *)0x0) {
              piVar25[1] = piVar25[1] + 1;
            }
            uStack_e0 = *(undefined4 *)(puVar14 + 0x20);
            piVar26 = *(int **)(puVar14 + 0x24);
            if (piVar26 == (int *)0x0) {
              piVar26 = (int *)0x0;
            }
            else {
              piVar26[1] = piVar26[1] + 1;
            }
          }
          Var4 = auStack_108._0_9_;
          auStack_108._9_4_ = auStack_150._0_4_;
          auStack_108._12_4_ = auStack_150._3_4_;
          auStack_108._0_8_ = (undefined8)Var4;
          auStack_108[8] = uVar7;
          auStack_108._0_4_ = 0x134ba4;
          auStack_f4._8_4_ = piVar24;
          _auStack_f8 = uVar9;
          if (piVar24 != (int *)0x0) {
            piVar24[1] = piVar24[1] + 1;
          }
          uStack_e8 = CONCAT44(piVar25,uVar13);
          if (piVar25 != (int *)0x0) {
            piVar25[1] = piVar25[1] + 1;
          }
          if (piVar26 != (int *)0x0) {
            piVar26[1] = piVar26[1] + 1;
          }
          uStack_11c = 7;
          uStack_120 = 0x12ef09;
          uStack_1c8 = 0x70012ef09;
          piStack_dc = piVar26;
          uVar13 = unnamed_function_7014(uVar12,&uStack_1c8);
          uVar17 = unnamed_function_5754(uVar13);
          _auStack_b8 = ZEXT816(0);
          uStack_c0 = 0;
          uStack_a4 = 2;
          uStack_d0 = 1;
          uStack_d8 = 0x12ef09;
          dStack_c8 = (double)uVar17;
          puStack_a8 = auStack_108;
          uStack_1d0 = CONCAT44(2,puStack_a8);
          unnamed_function_5756(&uStack_a0,&uStack_1d0);
          uStack_1d8 = CONCAT44(iStack_74,pcStack_78);
          uStack_200 = uStack_a0;
          auStack_1f8 = auStack_98;
          auStack_1e8 = auStack_88;
          unnamed_function_7016(&uStack_28,&uStack_1d8,&uStack_200);
          piVar5 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,piStack_ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = piVar5[2];
            if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          uVar13 = auStack_b8._4_4_;
          if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
             (iVar10 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar10 + -1,
             iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,auStack_b8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = *(int *)(uVar13 + 8);
            if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,uVar13);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          piVar5 = uStack_c0._4_4_;
          if ((uStack_c0._4_4_ != (int *)0x0) &&
             (iVar10 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,uStack_c0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = piVar5[2];
            if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          piVar5 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar10 = piStack_dc[1], piStack_dc[1] = iVar10 + -1, iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,piStack_dc);
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = piVar5[2];
            if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          piVar5 = uStack_e8._4_4_;
          if ((uStack_e8._4_4_ != (int *)0x0) &&
             (iVar10 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,uStack_e8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = piVar5[2];
            if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          uVar13 = auStack_f4._8_4_;
          if (((int *)auStack_f4._8_4_ != (int *)0x0) &&
             (iVar10 = *(int *)(auStack_f4._8_4_ + 4), *(int *)(auStack_f4._8_4_ + 4) = iVar10 + -1,
             iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,auStack_f4._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f4._8_4_ + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = *(int *)(uVar13 + 8);
            if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,uVar13);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          if ((piVar26 != (int *)0x0) &&
             (iVar10 = piVar26[1], piVar26[1] = iVar10 + -1, iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,piVar26);
            (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = piVar26[2];
            if ((iVar10 == 0) || (piVar26[2] = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,piVar26);
              (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          if ((piVar25 != (int *)0x0) &&
             (iVar10 = piVar25[1], piVar25[1] = iVar10 + -1, iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = piVar25[2];
            if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
          if ((piVar24 != (int *)0x0) &&
             (iVar10 = piVar24[1], piVar24[1] = iVar10 + -1, iVar10 == 0)) {
            uVar9 = CONCAT44(uVar16,piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar9);
            uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar10 = piVar24[2];
            if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
              uVar9 = CONCAT44(uVar16,piVar24);
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar9);
              uVar16 = (undefined4)((ulonglong)uVar9 >> 0x20);
            }
          }
        }
code_r0x804d3c8b:
        iVar10 = unnamed_function_5754(uVar12);
        if (iVar10 == 0) {
          uStack_e8 = 0;
          _auStack_f8 = ZEXT816(0);
          auStack_108 = ZEXT816(0);
        }
        else {
          uStack_124 = 5;
          uStack_128 = 0x134e40;
          uStack_208 = 0x500134e40;
          pauVar15 = (undefined1 (*) [16])unnamed_function_7014(uVar12,&uStack_208);
          auStack_108 = *pauVar15;
          iVar10 = *(int *)(pauVar15[1] + 4);
          _auStack_f8 = *(undefined8 *)pauVar15[1];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          auStack_f4._4_4_ = *(undefined4 *)(pauVar15[1] + 8);
          auStack_f4._8_4_ = *(undefined4 *)(pauVar15[1] + 0xc);
          if (auStack_f4._8_4_ != 0) {
            *(int *)(auStack_f4._8_4_ + 4) = *(int *)(auStack_f4._8_4_ + 4) + 1;
          }
          iVar10 = *(int *)(pauVar15[2] + 4);
          uStack_e8 = *(undefined8 *)pauVar15[2];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
        }
        param1_00 = (double)CONCAT44(uVar16,auStack_108);
        iVar10 = unnamed_function_5754(auStack_108);
        if (iVar10 == 0) {
          uStack_130 = 0;
          _auStack_140 = ZEXT816(0);
          _auStack_150 = ZEXT816(0);
        }
        else {
          uStack_154 = 2;
          uStack_158 = 0x133de7;
          uStack_210 = 0x200133de7;
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),auStack_108);
          pauVar15 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_210);
          _auStack_150 = *pauVar15;
          iVar10 = *(int *)(pauVar15[1] + 4);
          auStack_140 = *(undefined1 (*) [8])pauVar15[1];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          uStack_138 = *(undefined4 *)(pauVar15[1] + 8);
          piStack_134 = *(int **)(pauVar15[1] + 0xc);
          if (piStack_134 != (int *)0x0) {
            *(int *)((int)piStack_134 + 4) = *(int *)((int)piStack_134 + 4) + 1;
          }
          iVar10 = *(int *)(pauVar15[2] + 4);
          uStack_130 = *(undefined8 *)pauVar15[2];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
        }
        pcVar23 = *(char **)pcVar11;
        if (-1 < pcVar11[0xb]) {
          pcVar23 = pcVar11;
        }
        if (*pcVar23 != '_') {
          iVar10 = uStack_38._4_4_;
          if (-1 < uStack_30._3_1_) {
            iVar10 = (int)uStack_30._3_1_;
          }
          if (iVar10 != 0) {
            uStack_15c = 6;
            uStack_160 = 0x1380a3;
            uStack_218 = 0x6001380a3;
            uVar16 = unnamed_function_7014(auStack_108,&uStack_218);
            iVar10 = unnamed_function_5749(uVar16);
            if (iVar10 == 0) {
              param1_00 = unnamed_function_5753(uVar16);
            }
            else {
              lVar21 = unnamed_function_5751(uVar16);
              param1_00 = (double)lVar21;
            }
            iVar10 = unnamed_function_5280(param1_00);
            if ((0 < iVar10) && (auStack_150[0] == '\x04')) {
              param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),auStack_150);
              uVar17 = unnamed_function_7011(auStack_150);
              if (3 < uVar17) {
                uVar16 = unnamed_function_7012(auStack_150,1);
                iVar10 = unnamed_function_5749(uVar16);
                if (iVar10 == 0) {
                  param1_00 = unnamed_function_5753(uVar16);
                }
                else {
                  lVar21 = unnamed_function_5751(uVar16);
                  param1_00 = (double)lVar21;
                }
                iVar10 = unnamed_function_5280(param1_00);
                if (0 < iVar10) {
                  uVar16 = unnamed_function_7012(auStack_150,3);
                  iVar10 = unnamed_function_5749(uVar16);
                  if (iVar10 == 0) {
                    param1_00 = unnamed_function_5753(uVar16);
                  }
                  else {
                    lVar21 = unnamed_function_5751(uVar16);
                    param1_00 = (double)lVar21;
                  }
                  iVar10 = unnamed_function_5280(param1_00);
                  if (0 < iVar10) {
                    unnamed_function_4960(&uStack_170,&puStack_4c,auStack_150,0);
                    unnamed_function_4960(&uStack_180,&puStack_4c,auStack_150,2);
                    iVar27 = iStack_168;
                    iVar10 = iStack_178;
                    uStack_184 = 6;
                    uStack_188 = 0x1380a3;
                    uVar3 = uStack_170._4_4_;
                    uVar13 = (undefined4)uStack_170;
                    uStack_170 = 0;
                    iStack_168 = 0;
                    uVar16 = (undefined4)uStack_180;
                    uVar12 = uStack_180._4_4_;
                    uStack_180 = 0;
                    iStack_178 = 0;
                    uStack_220 = 0x6001380a3;
                    uVar18 = unnamed_function_7014(auStack_108,&uStack_220);
                    iVar19 = unnamed_function_5749(uVar18);
                    if (iVar19 == 0) {
                      param1_00 = unnamed_function_5753(uVar18);
                    }
                    else {
                      lVar21 = unnamed_function_5751(uVar18);
                      param1_00 = (double)lVar21;
                    }
                    iVar19 = unnamed_function_5280(param1_00);
                    puVar20 = puRam001e3fa0;
                    if (puRam001e3fa0 == (undefined8 *)0x0) {
                      puVar6 = (undefined8 *)0x1e3fa0;
                      puVar8 = (undefined8 *)0x1e3fa0;
                    }
                    else {
                      do {
                        while (puVar6 = puVar20, iVar19 < *(int *)(puVar6 + 2)) {
                          puVar20 = *(undefined8 **)puVar6;
                          puVar8 = puVar6;
                          if (*(undefined8 **)puVar6 == (undefined8 *)0x0) goto code_r0x804d4092;
                        }
                        if (*(int *)(puVar6 + 2) == iVar19) goto code_r0x804d410d;
                        puVar20 = *(undefined8 **)((int)puVar6 + 4);
                      } while (*(undefined8 **)((int)puVar6 + 4) != (undefined8 *)0x0);
                      puVar8 = (undefined8 *)((int)puVar6 + 4);
                    }
code_r0x804d4092:
                    uVar18 = (undefined4)((ulonglong)param1_00 >> 0x20);
                    puVar20 = (undefined8 *)export::_Znwm(0x2c);
                    *(undefined8 *)((int)puVar20 + 0x14) = 0;
                    *(undefined1 (*) [16])((int)puVar20 + 0x1c) = ZEXT816(0);
                    *puVar20 = 0;
                    *(undefined8 **)puVar8 = puVar20;
                    *(int *)(puVar20 + 2) = iVar19;
                    *(undefined8 **)(puVar20 + 1) = puVar6;
                    piVar24 = (int *)*piRam001e3f9c;
                    if ((int *)*piRam001e3f9c == (int *)0x0) {
                      piVar24 = piRam001e3f9c;
                    }
                    piRam001e3f9c = piVar24;
                    param1_00 = (double)CONCAT44(uVar18,puRam001e3fa0);
                    unnamed_function_395(puRam001e3fa0,puVar20);
                    iRam001e3fa4 = iRam001e3fa4 + 1;
                    puVar6 = puVar20;
code_r0x804d410d:
                    if (*(char *)((int)puVar6 + 0x1f) < '\0') {
                      param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),
                                                   *(undefined4 *)((int)puVar6 + 0x14));
                      unnamed_function_14769(*(undefined4 *)((int)puVar6 + 0x14));
                    }
                    *(int *)((int)puVar6 + 0x1c) = iVar27;
                    *(undefined4 *)(puVar6 + 3) = uVar3;
                    *(undefined4 *)((int)puVar6 + 0x14) = uVar13;
                    if (*(char *)((int)puVar6 + 0x2b) < '\0') {
                      param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),
                                                   *(undefined4 *)(puVar6 + 4));
                      unnamed_function_14769(*(undefined4 *)(puVar6 + 4));
                    }
                    *(int *)(puVar6 + 5) = iVar10;
                    *(undefined4 *)((int)puVar6 + 0x24) = uVar12;
                    *(undefined4 *)(puVar6 + 4) = uVar16;
                    if (iStack_178 < 0) {
                      param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),
                                                   (undefined4)uStack_180);
                      unnamed_function_14769((undefined4)uStack_180);
                    }
                    if (iStack_168 < 0) {
                      param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),
                                                   (undefined4)uStack_170);
                      unnamed_function_14769((undefined4)uStack_170);
                    }
                  }
                }
              }
            }
          }
        }
        piVar24 = uStack_130._4_4_;
        if ((uStack_130._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),uStack_130._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(param1_00);
          iVar10 = piVar24[2];
          if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(param1_00);
          }
        }
        piVar24 = piStack_134;
        if ((piStack_134 != (int *)0x0) &&
           (iVar10 = piStack_134[1], piStack_134[1] = iVar10 + -1, iVar10 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piStack_134);
          (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(param1_00);
          iVar10 = piVar24[2];
          if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(param1_00);
          }
        }
        uVar16 = auStack_140._4_4_;
        if (((int *)auStack_140._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),auStack_140._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(param1_00);
          iVar10 = *(int *)(uVar16 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(param1_00);
          }
        }
        piVar24 = uStack_e8._4_4_;
        if ((uStack_e8._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),uStack_e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(param1_00);
          iVar10 = piVar24[2];
          if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar24);
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(param1_00);
          }
        }
        uVar16 = auStack_f4._8_4_;
        if (((int *)auStack_f4._8_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_f4._8_4_ + 4), *(int *)(auStack_f4._8_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),auStack_f4._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f4._8_4_ + 8) * 4))(param1_00);
          iVar10 = *(int *)(uVar16 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(param1_00);
          }
        }
        uVar16 = auStack_f4._0_4_;
        if (((int *)auStack_f4._0_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_f4._0_4_ + 4), *(int *)(auStack_f4._0_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),auStack_f4._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f4._0_4_ + 8) * 4))(param1_00);
          iVar10 = *(int *)(uVar16 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),uVar16);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(param1_00);
          }
        }
        pcVar11 = pcVar11 + 0xc;
      } while (pcVar22 != pcVar11);
    }
    pcVar11 = pcStack_58;
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if (pcStack_58 != (char *)0x0) {
      if (iStack_54 != 0) {
        iVar10 = iStack_54 * 0xc;
        do {
          if (pcVar11[iVar10 + -1] < '\0') {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),
                                         *(undefined4 *)(pcVar11 + iVar10 + -0xc));
            unnamed_function_14769(*(undefined4 *)(pcVar11 + iVar10 + -0xc));
          }
          in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
          iVar10 = iVar10 + -0xc;
        } while (iVar10 != 0);
      }
      iStack_54 = ((int)pcVar11 - (int)pcStack_58) / 0xc;
      unnamed_function_14769(pcStack_58);
    }
    if (uStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    auStack_108._1_7_ = uStack_27;
    auStack_108[0] = uStack_28;
    auStack_108._8_8_ = uStack_20;
    auStack_f4._0_4_ = piStack_14;
    auStack_f8 = (undefined1  [4])uStack_18;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
  }
  auStack_f4._4_4_ = (undefined4)uStack_10;
  auStack_f4._8_4_ = uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  uStack_e8 = CONCAT44(piStack_4,piStack_8);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_228 = uStack_e8;
  auStack_238 = _auStack_f8;
  auStack_248 = auStack_108;
  unnamed_function_178(param1_01,auStack_248);
  piVar24 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    uVar9 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar9);
    in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar24[2];
    if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar9);
      in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar24 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar9 = CONCAT44(in_register_20000004,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar9);
    in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar10 = piVar24[2];
    if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
      uVar9 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar9);
      in_register_20000004 = (undefined4)((ulonglong)uVar9 >> 0x20);
    }
  }
  piVar24 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar10 = piVar24[2];
    if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  return;
}



/* F4945   WASM index 4945  Address 0x804d4631 */

void unnamed_function_4945(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  param1_00 = *param1;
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
  unnamed_function_178(param1_00,&uStack_50);
  return;
}



/* F4946   WASM index 4946  Address 0x804d46da */

void unnamed_function_4946(int *param1,undefined1 (*param2) [16])

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  puVar2 = (undefined4 *)*param1;
  uVar3 = *puVar2;
  iVar4 = puVar2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  auStack_10 = *param2;
  uVar5 = *(undefined4 *)param2[1];
  piVar6 = *(int **)(param2[1] + 4);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uVar7 = *(undefined4 *)(param2[1] + 8);
  piVar8 = *(int **)(param2[1] + 0xc);
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  uVar9 = *(undefined4 *)param2[2];
  piVar10 = *(int **)(param2[2] + 4);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  iStack_14 = 0x1921f0;
  uStack_18 = 0x17d8;
  puStack_20 = (undefined4 *)export::_Znwm(0x30);
  puStack_20[1] = iVar4;
  *puStack_20 = uVar3;
  puStack_20[7] = piVar6;
  puStack_20[6] = uVar5;
  *(undefined1 (*) [16])(puStack_20 + 2) = auStack_10;
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  puStack_20[9] = piVar8;
  puStack_20[8] = uVar7;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  puStack_20[0xb] = piVar10;
  puStack_20[10] = uVar9;
  if ((piVar10 != (int *)0x0) && (piVar10[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar4 = piVar10[2];
    if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  pcVar11 = (char *)puVar2[2];
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar11 + 8);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x40) == *(int *)(pcVar11 + 0x44)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar11 + 0x3c,&puStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar11 + 0x3c) + *(int *)(pcVar11 + 0x40) * 0x10);
      *puVar1 = CONCAT44(uStack_1c,puStack_20);
      *(uint *)(puVar1 + 1) = uStack_18;
      *(int *)((int)puVar1 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar11 + 0x40) = (int)puVar1 - *(int *)(pcVar11 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  return;
}



/* F4947   WASM index 4947  Address 0x804d49a8 */

void unnamed_function_4947(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  aiStack_30[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_30[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136cbc,aiStack_30);
  uRam001e3fc0 = 0;
  uStack_28 = 0;
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  uStack_58 = 0;
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_58);
  return;
}



/* F4948   WASM index 4948  Address 0x804d4a69 */

void unnamed_function_4948(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param2_00;
  undefined1 (*param1_00) [16];
  double dVar2;
  longlong lVar3;
  undefined8 uStack_20;
  undefined4 ***pppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ***pppuStack_8;
  int iStack_4;
  
  dVar2 = unnamed_function_5753(param2);
  if (dVar2 <= 0.0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      dVar2 = unnamed_function_5753(param2);
    }
    else {
      lVar3 = unnamed_function_5751(param2);
      dVar2 = (double)lVar3;
    }
    param2_00 = unnamed_function_5280(dVar2);
    export::_ZNSt3__29to_stringEi(&pppuStack_14,param2_00);
    pppuStack_8 = pppuStack_14;
    iStack_4 = iStack_10;
    if (-1 < cStack_9) {
      pppuStack_8 = &pppuStack_14;
      iStack_4 = (int)cStack_9;
    }
    uStack_20 = CONCAT44(iStack_4,pppuStack_8);
    param1_00 = (undefined1 (*) [16])unnamed_function_7014(0x1e3ee8,&uStack_20);
    if (cStack_9 < '\0') {
      unnamed_function_14769(pppuStack_14);
    }
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar1 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar1 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar1 = *(int *)(param1_00[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
  }
  return;
}



/* F4949   WASM index 4949  Address 0x804d4c0f */

void unnamed_function_4949(undefined1 *param1,char *param2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  int param1_00;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  iVar2 = unnamed_function_5754(0x1e3f60);
  if (iVar2 != 0) {
    if (*param2 == '\0') {
      iVar2 = iRam001de00c;
      if (cRam001e4382 == '\0') {
        iVar2 = -1;
      }
    }
    else {
      iVar2 = unnamed_function_5749(param2);
      if (iVar2 == 0) {
        dVar6 = unnamed_function_5753(param2);
      }
      else {
        lVar7 = unnamed_function_5751(param2);
        dVar6 = (double)lVar7;
      }
      iVar2 = unnamed_function_5280(dVar6);
    }
    uStack_4 = 4;
    uStack_8 = 0x13c837;
    uStack_38 = 0x40013c837;
    pcVar3 = (char *)unnamed_function_7014(0x1e3f60,&uStack_38);
    piVar8 = (int *)0x1c0b78;
    if (*pcVar3 == '\x04') {
      piVar8 = *(int **)(pcVar3 + 0x18);
    }
    if (piVar8[1] != 0) {
      iVar9 = piVar8[1] * 0x28;
      param1_00 = *piVar8;
      do {
        uVar4 = unnamed_function_7012(param1_00,1);
        iVar5 = unnamed_function_5749(uVar4);
        if (iVar5 == 0) {
          dVar6 = unnamed_function_5753(uVar4);
        }
        else {
          lVar7 = unnamed_function_5751(uVar4);
          dVar6 = (double)lVar7;
        }
        iVar5 = unnamed_function_5280(dVar6);
        if (-1 < iVar5) {
          if (-1 < iVar2) {
            uVar4 = unnamed_function_7012(param1_00,2);
            iVar5 = unnamed_function_5749(uVar4);
            if (iVar5 == 0) {
              dVar6 = unnamed_function_5753(uVar4);
            }
            else {
              lVar7 = unnamed_function_5751(uVar4);
              dVar6 = (double)lVar7;
            }
            iVar5 = unnamed_function_5280(dVar6);
            if (iVar2 < iVar5) goto code_r0x804d4e0d;
          }
          uVar4 = unnamed_function_7012(param1_00,0);
          iVar5 = unnamed_function_5749(uVar4);
          if (iVar5 == 0) {
            dVar6 = unnamed_function_5753(uVar4);
          }
          else {
            lVar7 = unnamed_function_5751(uVar4);
            dVar6 = (double)lVar7;
          }
          iVar5 = unnamed_function_5280(dVar6);
          uStack_20 = 0;
          uStack_18 = 0;
          uStack_10 = 0;
          uStack_30 = 2;
          dStack_28 = (double)iVar5;
          auStack_50 = ZEXT816(0);
          uStack_40 = 0;
          auStack_60._1_7_ = uStack_2f;
          auStack_60[0] = 2;
          auStack_60._8_8_ = dStack_28;
          unnamed_function_7013(param1,auStack_60);
        }
code_r0x804d4e0d:
        param1_00 = param1_00 + 0x28;
        iVar9 = iVar9 + -0x28;
      } while (iVar9 != 0);
    }
  }
  return;
}



/* F4950   WASM index 4950  Address 0x804d4e2a */

void unnamed_function_4950(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param2_00;
  undefined1 (*param1_00) [16];
  double dVar2;
  longlong lVar3;
  undefined8 uStack_20;
  undefined4 ***pppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ***pppuStack_8;
  int iStack_4;
  
  dVar2 = unnamed_function_5753(param2);
  if (dVar2 <= 0.0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      dVar2 = unnamed_function_5753(param2);
    }
    else {
      lVar3 = unnamed_function_5751(param2);
      dVar2 = (double)lVar3;
    }
    param2_00 = unnamed_function_5280(dVar2);
    export::_ZNSt3__29to_stringEi(&pppuStack_14,param2_00);
    pppuStack_8 = pppuStack_14;
    iStack_4 = iStack_10;
    if (-1 < cStack_9) {
      pppuStack_8 = &pppuStack_14;
      iStack_4 = (int)cStack_9;
    }
    uStack_20 = CONCAT44(iStack_4,pppuStack_8);
    param1_00 = (undefined1 (*) [16])unnamed_function_7014(0x1e3f10,&uStack_20);
    if (cStack_9 < '\0') {
      unnamed_function_14769(pppuStack_14);
    }
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar1 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar1 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar1 = *(int *)(param1_00[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
  }
  return;
}



/* F4951   WASM index 4951  Address 0x804d4fd0 */

undefined4 unnamed_function_4951(int param1,int param2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  double dVar9;
  longlong lVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar5 = 0xffffffff;
  iVar3 = unnamed_function_5754(param1);
  if ((0 < param2) && (iVar3 != 0)) {
    uStack_4 = 5;
    uStack_8 = 0x1358b1;
    uStack_48 = 0x5001358b1;
    iVar3 = 0;
    uVar4 = unnamed_function_7014(param1,&uStack_48);
    do {
      uVar5 = unnamed_function_7012(uVar4,iVar3);
      unnamed_function_4950(auStack_30,uVar5);
      iVar6 = unnamed_function_5754(auStack_30);
      if (iVar6 == 0) {
code_r0x804d50ba:
        bVar1 = true;
        iVar6 = param1;
      }
      else {
        uStack_34 = 7;
        uStack_38 = 0x147950;
        uStack_50 = 0x700147950;
        pcVar7 = (char *)unnamed_function_7014(auStack_30,&uStack_50);
        if (*pcVar7 != '\x02') goto code_r0x804d50ba;
        uStack_3c = 7;
        uStack_40 = 0x147950;
        uStack_58 = 0x700147950;
        bVar1 = false;
        uVar5 = unnamed_function_7014(auStack_30,&uStack_58);
        iVar6 = unnamed_function_5749(uVar5);
        if (iVar6 == 0) {
          dVar9 = unnamed_function_5753(uVar5);
        }
        else {
          lVar10 = unnamed_function_5751(uVar5);
          dVar9 = (double)lVar10;
        }
        iVar8 = unnamed_function_5280(dVar9);
        iVar6 = iVar3;
        if (iVar8 != param2) goto code_r0x804d50ba;
      }
      param1 = iVar6;
      piVar2 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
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
      if (!bVar1) {
        return param1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 3);
    uVar5 = unnamed_function_7012(uVar4,0);
    iVar3 = unnamed_function_5749(uVar5);
    if (iVar3 == 0) {
      dVar9 = unnamed_function_5753(uVar5);
    }
    else {
      lVar10 = unnamed_function_5751(uVar5);
      dVar9 = (double)lVar10;
    }
    iVar3 = unnamed_function_5280(dVar9);
    if (iVar3 == param2) {
      uVar5 = 0;
    }
    else {
      uVar5 = unnamed_function_7012(uVar4,1);
      iVar3 = unnamed_function_5749(uVar5);
      if (iVar3 == 0) {
        dVar9 = unnamed_function_5753(uVar5);
      }
      else {
        lVar10 = unnamed_function_5751(uVar5);
        dVar9 = (double)lVar10;
      }
      iVar3 = unnamed_function_5280(dVar9);
      if (iVar3 == param2) {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
        uVar4 = unnamed_function_7012(uVar4,2);
        iVar3 = unnamed_function_5749(uVar4);
        if (iVar3 == 0) {
          dVar9 = unnamed_function_5753(uVar4);
        }
        else {
          lVar10 = unnamed_function_5751(uVar4);
          dVar9 = (double)lVar10;
        }
        iVar3 = unnamed_function_5280(dVar9);
        if (iVar3 != param2) {
          uVar5 = 0xffffffff;
        }
      }
    }
  }
  return uVar5;
}



/* F4952   WASM index 4952  Address 0x804d5270 */

undefined4 unnamed_function_4952(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  undefined4 param1_01;
  char *param1_02;
  undefined4 uVar2;
  double dVar3;
  longlong lVar4;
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
  undefined4 **ppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 **ppuStack_8;
  int iStack_4;
  
  uVar2 = 0;
  iVar1 = unnamed_function_5754(0x1e3f60);
  if (iVar1 != 0) {
    uStack_18 = 4;
    uStack_1c = 0x12f8aa;
    uStack_38 = 0x40012f8aa;
    param1_00 = unnamed_function_7014(0x1e3f60,&uStack_38);
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 != 0) {
      uStack_24 = param1;
      uStack_20 = unnamed_function_14745(param1);
      uStack_40 = CONCAT44(uStack_20,uStack_24);
      param1_01 = unnamed_function_7014(param1_00,&uStack_40);
      iVar1 = unnamed_function_5754(param1_01);
      if (iVar1 != 0) {
        uStack_2c = param1;
        uStack_28 = unnamed_function_14745(param1);
        uStack_48 = CONCAT44(uStack_28,uStack_2c);
        param1_02 = (char *)unnamed_function_7014(param1_00,&uStack_48);
        iVar1 = unnamed_function_5749(param2);
        if (iVar1 == 0) {
          dVar3 = unnamed_function_5753(param2);
        }
        else {
          lVar4 = unnamed_function_5751(param2);
          dVar3 = (double)lVar4;
        }
        iVar1 = unnamed_function_5280(dVar3);
        if (*param1_02 == '\x04') {
          if (iVar1 < 0) {
            uVar2 = unnamed_function_7012(param1_02,0xffffffff);
          }
          else {
            uVar2 = unnamed_function_7012(param1_02,iVar1);
          }
        }
        else {
          export::_ZNSt3__29to_stringEx(&ppuStack_14,(longlong)iVar1);
          ppuStack_8 = ppuStack_14;
          iStack_4 = iStack_10;
          if (-1 < cStack_9) {
            ppuStack_8 = &ppuStack_14;
            iStack_4 = (int)cStack_9;
          }
          uStack_50 = CONCAT44(iStack_4,ppuStack_8);
          uVar2 = unnamed_function_7014(param1_02,&uStack_50);
          if (cStack_9 < '\0') {
            unnamed_function_14769(ppuStack_14);
          }
        }
        iVar1 = unnamed_function_5749(uVar2);
        if (iVar1 == 0) {
          dVar3 = unnamed_function_5753(uVar2);
        }
        else {
          lVar4 = unnamed_function_5751(uVar2);
          dVar3 = (double)lVar4;
        }
        uVar2 = unnamed_function_5280(dVar3);
      }
    }
  }
  return uVar2;
}



/* F4953   WASM index 4953  Address 0x804d53e0 */

void unnamed_function_4953(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 (*param1_00) [16];
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 ******ppppppuStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  char cStack_45;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined4 ******ppppppuStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 ******ppppppuStack_8;
  int iStack_4;
  
  iVar9 = 0;
  iVar4 = unnamed_function_5754(0x1e3f60);
  if (iVar4 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    do {
      export::_ZNSt3__29to_stringEi(&ppppppuStack_50,iVar9);
      ppppppuStack_8 = ppppppuStack_50;
      iStack_4 = iStack_4c;
      if (-1 < cStack_45) {
        ppppppuStack_8 = &ppppppuStack_50;
        iStack_4 = (int)cStack_45;
      }
      uStack_58 = CONCAT44(iStack_4,ppppppuStack_8);
      param1_00 = (undefined1 (*) [16])unnamed_function_7014(0x1e3ee8,&uStack_58);
      if (cStack_45 < '\0') {
        unnamed_function_14769(ppppppuStack_50);
      }
      iVar5 = unnamed_function_5754(param1_00);
      iVar4 = iVar9;
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        if (iVar9 == 0) {
          iVar4 = 0;
          goto code_r0x804d5504;
        }
      }
      else {
        uStack_c = 5;
        uStack_10 = 0x1385be;
        uStack_60 = 0x5001385be;
        uVar6 = unnamed_function_7014(param1_00,&uStack_60);
        iVar4 = unnamed_function_5749(uVar6);
        if (iVar4 == 0) {
          dVar7 = unnamed_function_5753(uVar6);
        }
        else {
          lVar8 = unnamed_function_5751(uVar6);
          dVar7 = (double)lVar8;
        }
        iVar5 = unnamed_function_5280(dVar7);
        uStack_14 = 5;
        uStack_18 = 0x13bfeb;
        uStack_68 = 0x50013bfeb;
        uVar6 = unnamed_function_7014(param1_00,&uStack_68);
        iVar4 = unnamed_function_5749(uVar6);
        if (iVar4 == 0) {
          dVar7 = unnamed_function_5753(uVar6);
        }
        else {
          lVar8 = unnamed_function_5751(uVar6);
          dVar7 = (double)lVar8;
        }
        iVar4 = unnamed_function_5280(dVar7);
        if (iVar5 == 0) {
code_r0x804d5504:
          iVar5 = unnamed_function_5749(param2);
          if (iVar5 == 0) {
            dVar7 = unnamed_function_5753(param2);
          }
          else {
            lVar8 = unnamed_function_5751(param2);
            dVar7 = (double)lVar8;
          }
          iVar5 = unnamed_function_5280(dVar7);
          if (iVar5 - iVar4 == 1) {
            if (iVar9 != 0) {
              *param1 = *param1_00;
              *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
              iVar9 = *(int *)(param1_00[1] + 4);
              *(int *)(param1[1] + 4) = iVar9;
              if (iVar9 != 0) {
                *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
              }
              *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
              iVar9 = *(int *)(param1_00[1] + 0xc);
              *(int *)(param1[1] + 0xc) = iVar9;
              if (iVar9 != 0) {
                *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
              }
              *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
              iVar9 = *(int *)(param1_00[2] + 4);
              *(int *)(param1[2] + 4) = iVar9;
              if (iVar9 == 0) {
                return;
              }
              *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
              return;
            }
            uStack_1c = 1;
            uStack_48 = 2;
            ppppppuStack_50 = (undefined4 ******)0x151f49;
            auStack_40 = ZEXT816(0);
            _auStack_30 = ZEXT816(0);
            ppppppuStack_20 = &ppppppuStack_50;
            uStack_70 = CONCAT44(1,ppppppuStack_20);
            uVar6 = (undefined4)((ulonglong)dVar7 >> 0x20);
            unnamed_function_5756(param1,&uStack_70);
            piVar2 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
              uVar3 = CONCAT44(uVar6,piStack_24);
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
              uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = piVar2[2];
              if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar6,piVar2);
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
                uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar1 = auStack_30._4_4_;
            if (((int *)auStack_30._4_4_ != (int *)0x0) &&
               (iVar9 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar9 + -1,
               iVar9 == 0)) {
              uVar3 = CONCAT44(uVar6,auStack_30._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(uVar3);
              uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar9 = *(int *)(uVar1 + 8);
              if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
                uVar3 = CONCAT44(uVar6,uVar1);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
                uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar1 = auStack_40._12_4_;
            if ((int *)auStack_40._12_4_ == (int *)0x0) {
              return;
            }
            iVar9 = *(int *)(auStack_40._12_4_ + 4);
            *(int *)(auStack_40._12_4_ + 4) = iVar9 + -1;
            if (iVar9 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._12_4_ + 8) * 4))
                      (CONCAT44(uVar6,auStack_40._12_4_));
            iVar9 = *(int *)(uVar1 + 8);
            if ((iVar9 != 0) && (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            return;
          }
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x2b);
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F4954   WASM index 4954  Address 0x804d579c */

void unnamed_function_4954(undefined1 *param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar4;
  *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  if (piRam001e3fa8 != (int *)0x1e3fac) {
    uStack_28 = 2;
    piVar6 = piRam001e3fa8;
    do {
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      dStack_20 = (double)piVar6[5];
      auStack_68 = ZEXT816(0);
      uStack_58 = 0;
      auStack_78._1_7_ = uStack_27;
      auStack_78[0] = uStack_28;
      auStack_78._8_8_ = dStack_20;
      unnamed_function_7013(param1,auStack_78);
      piVar3 = piVar6;
      piVar2 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) {
        do {
          piVar6 = (int *)piVar3[2];
          bVar1 = piVar3 != (int *)*piVar6;
          piVar3 = piVar6;
        } while (bVar1);
      }
      else {
        do {
          piVar6 = piVar2;
          piVar2 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
    } while (piVar6 != (int *)0x1e3fac);
  }
  if (iRam001e3fb8 != 0) {
    iVar5 = iRam001e3fb8 << 2;
    uStack_40 = 0;
    uStack_50 = 2;
    auStack_38 = ZEXT816(0);
    piVar6 = piRam001e3fb4;
    do {
      uStack_a0 = CONCAT71(uStack_4f,uStack_50);
      uStack_90 = uStack_40;
      auStack_88 = auStack_38;
      dStack_98 = (double)*piVar6;
      dStack_48 = dStack_98;
      unnamed_function_7013(param1,&uStack_a0);
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + -4;
    } while (iVar5 != 0);
  }
  return;
}



/* F4955   WASM index 4955  Address 0x804d597e */

undefined4 unnamed_function_4955(undefined4 param1)

{
  int iVar1;
  longlong lVar2;
  double param1_00;
  uint uVar3;
  int *piVar4;
  
  iVar1 = unnamed_function_5749(param1);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param1);
  }
  else {
    lVar2 = unnamed_function_5751(param1);
    param1_00 = (double)lVar2;
  }
  iVar1 = unnamed_function_5280(param1_00);
  uVar3 = iVar1 - 4;
  piVar4 = piRam001e3fac;
  if (((uint)(uVar3 < 0x20) & 0xb829fdc3U >> (uVar3 & 0x1f) & 1) != 0) {
    return *(undefined4 *)(*(int *)(uVar3 * 4 + 0x192220) + 4);
  }
  do {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    while (piVar4[4] <= iVar1) {
      if (iVar1 == piVar4[4]) {
        if (piVar4 == (int *)0x1e3fac) {
          return 0;
        }
        return piVar4[5];
      }
      piVar4 = (int *)piVar4[1];
      if (piVar4 == (int *)0x0) {
        return 0;
      }
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}



/* F4956   WASM index 4956  Address 0x804d5a19 */

void unnamed_function_4956(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  char *param1_01;
  undefined1 (*param1_02) [16];
  longlong lVar2;
  double param1_03;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ******ppppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ******ppppppuStack_8;
  int iStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3f60);
  if (iVar1 != 0) {
    uStack_18 = 10;
    uStack_1c = 0x135543;
    uStack_30 = 0xa00135543;
    param1_00 = unnamed_function_7014(0x1e3f60,&uStack_30);
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 != 0) {
      uStack_20 = 10;
      uStack_24 = 0x135543;
      uStack_38 = 0xa00135543;
      param1_01 = (char *)unnamed_function_7014(0x1e3f60,&uStack_38);
      iVar1 = unnamed_function_5749(param2);
      if (iVar1 == 0) {
        param1_03 = unnamed_function_5753(param2);
      }
      else {
        lVar2 = unnamed_function_5751(param2);
        param1_03 = (double)lVar2;
      }
      iVar1 = unnamed_function_5280(param1_03);
      if (*param1_01 == '\x04') {
        if (iVar1 < 0) {
          param1_02 = (undefined1 (*) [16])unnamed_function_7012(param1_01,0xffffffff);
        }
        else {
          param1_02 = (undefined1 (*) [16])unnamed_function_7012(param1_01,iVar1);
        }
      }
      else {
        export::_ZNSt3__29to_stringEx(&ppppppuStack_14,(longlong)iVar1);
        ppppppuStack_8 = ppppppuStack_14;
        iStack_4 = iStack_10;
        if (-1 < cStack_9) {
          ppppppuStack_8 = &ppppppuStack_14;
          iStack_4 = (int)cStack_9;
        }
        uStack_40 = CONCAT44(iStack_4,ppppppuStack_8);
        param1_02 = (undefined1 (*) [16])unnamed_function_7014(param1_01,&uStack_40);
        if (cStack_9 < '\0') {
          unnamed_function_14769(ppppppuStack_14);
        }
      }
      iVar1 = unnamed_function_5754(param1_02);
      if (iVar1 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
      *param1 = *param1_02;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_02[1];
      iVar1 = *(int *)(param1_02[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_02[1] + 8);
      iVar1 = *(int *)(param1_02[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_02[2];
      iVar1 = *(int *)(param1_02[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 == 0) {
        return;
      }
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4957   WASM index 4957  Address 0x804d5c3e */

void unnamed_function_4957(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param2_00;
  undefined1 (*param1_00) [16];
  double dVar2;
  longlong lVar3;
  undefined8 uStack_20;
  undefined4 ***pppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ***pppuStack_8;
  int iStack_4;
  
  dVar2 = unnamed_function_5753(param2);
  if (dVar2 <= 0.0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      dVar2 = unnamed_function_5753(param2);
    }
    else {
      lVar3 = unnamed_function_5751(param2);
      dVar2 = (double)lVar3;
    }
    param2_00 = unnamed_function_5280(dVar2);
    export::_ZNSt3__29to_stringEi(&pppuStack_14,param2_00);
    pppuStack_8 = pppuStack_14;
    iStack_4 = iStack_10;
    if (-1 < cStack_9) {
      pppuStack_8 = &pppuStack_14;
      iStack_4 = (int)cStack_9;
    }
    uStack_20 = CONCAT44(iStack_4,pppuStack_8);
    param1_00 = (undefined1 (*) [16])unnamed_function_7014(0x1e3f38,&uStack_20);
    if (cStack_9 < '\0') {
      unnamed_function_14769(pppuStack_14);
    }
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar1 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar1 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar1 = *(int *)(param1_00[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
  }
  return;
}



/* F4958   WASM index 4958  Address 0x804d5de4 */

void unnamed_function_4958(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  char *param1_01;
  undefined1 (*param1_02) [16];
  longlong lVar2;
  double param1_03;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ******ppppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ******ppppppuStack_8;
  int iStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3f60);
  if (iVar1 != 0) {
    uStack_18 = 10;
    uStack_1c = 0x134e55;
    uStack_30 = 0xa00134e55;
    param1_00 = unnamed_function_7014(0x1e3f60,&uStack_30);
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 != 0) {
      uStack_20 = 10;
      uStack_24 = 0x134e55;
      uStack_38 = 0xa00134e55;
      param1_01 = (char *)unnamed_function_7014(0x1e3f60,&uStack_38);
      iVar1 = unnamed_function_5749(param2);
      if (iVar1 == 0) {
        param1_03 = unnamed_function_5753(param2);
      }
      else {
        lVar2 = unnamed_function_5751(param2);
        param1_03 = (double)lVar2;
      }
      iVar1 = unnamed_function_5280(param1_03);
      if (*param1_01 == '\x04') {
        if (iVar1 < 0) {
          param1_02 = (undefined1 (*) [16])unnamed_function_7012(param1_01,0xffffffff);
        }
        else {
          param1_02 = (undefined1 (*) [16])unnamed_function_7012(param1_01,iVar1);
        }
      }
      else {
        export::_ZNSt3__29to_stringEx(&ppppppuStack_14,(longlong)iVar1);
        ppppppuStack_8 = ppppppuStack_14;
        iStack_4 = iStack_10;
        if (-1 < cStack_9) {
          ppppppuStack_8 = &ppppppuStack_14;
          iStack_4 = (int)cStack_9;
        }
        uStack_40 = CONCAT44(iStack_4,ppppppuStack_8);
        param1_02 = (undefined1 (*) [16])unnamed_function_7014(param1_01,&uStack_40);
        if (cStack_9 < '\0') {
          unnamed_function_14769(ppppppuStack_14);
        }
      }
      iVar1 = unnamed_function_5754(param1_02);
      if (iVar1 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
      *param1 = *param1_02;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_02[1];
      iVar1 = *(int *)(param1_02[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_02[1] + 8);
      iVar1 = *(int *)(param1_02[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_02[2];
      iVar1 = *(int *)(param1_02[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 == 0) {
        return;
      }
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4959   WASM index 4959  Address 0x804d6009 */

void unnamed_function_4959(char *param1,char *param2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined4 *puVar12;
  double dVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [4];
  int *piStack_1a4;
  undefined4 ******ppppppuStack_1a0;
  int iStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [12];
  int *piStack_17c;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined1 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined4 ******ppppppuStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [12];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 ******ppppppuStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 ******ppppppuStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 ******ppppppuStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 ******ppppppuStack_8;
  int iStack_4;
  
  uVar18 = 0;
  uVar3 = 0;
  piVar2 = (int *)0x1c0b78;
  if (*param1 == '\x04') {
    piVar2 = *(int **)(param1 + 0x18);
  }
  if (piVar2[1] == 0) {
    piVar2 = (int *)0x0;
code_r0x804d6779:
    piVar20 = (int *)0x1c0b78;
    if (*param2 == '\x04') {
      piVar20 = *(int **)(param2 + 0x18);
    }
    if (piVar20[1] != 0) {
      iVar16 = piVar20[1] * 0x28;
      iVar15 = *piVar20;
      do {
        uVar6 = unnamed_function_7012(iVar15,0);
        iVar7 = unnamed_function_5749(uVar6);
        if (iVar7 == 0) {
          dVar13 = unnamed_function_5753(uVar6);
        }
        else {
          lVar14 = unnamed_function_5751(uVar6);
          dVar13 = (double)lVar14;
        }
        uVar6 = unnamed_function_5280(dVar13);
        in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
        export::_ZNSt3__29to_stringEi(&ppppppuStack_1a0,uVar6);
        ppppppuStack_a8 = ppppppuStack_1a0;
        iStack_a4 = iStack_19c;
        if (-1 < uStack_198._3_1_) {
          ppppppuStack_a8 = &ppppppuStack_1a0;
          iStack_a4 = (int)uStack_198._3_1_;
        }
        pauVar11 = (undefined1 (*) [16])unnamed_function_7012(iVar15,1);
        uStack_d0 = SUB168(*pauVar11,0);
        uStack_c8 = SUB168(*pauVar11,8);
        uStack_c0 = *(undefined4 *)pauVar11[1];
        iStack_bc = *(int *)(pauVar11[1] + 4);
        if (iStack_bc != 0) {
          *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
        }
        uStack_b8 = *(undefined4 *)(pauVar11[1] + 8);
        iStack_b4 = *(int *)(pauVar11[1] + 0xc);
        uVar5 = *(undefined8 *)(pauVar11[1] + 8);
        if (iStack_b4 != 0) {
          *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
        }
        uStack_b0 = *(undefined4 *)pauVar11[2];
        iStack_ac = *(int *)(pauVar11[2] + 4);
        if (iStack_ac != 0) {
          *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
        }
        uStack_250 = CONCAT44(iStack_a4,ppppppuStack_a8);
        uStack_278 = uStack_d0;
        auStack_270._8_4_ = uStack_c0;
        auStack_270._0_8_ = uStack_c8;
        auStack_270._12_4_ = iStack_bc;
        auStack_260._8_4_ = uStack_b0;
        auStack_260._0_8_ = uVar5;
        auStack_260._12_4_ = iStack_ac;
        unnamed_function_7016(0x1e3f38,&uStack_250,&uStack_278);
        if (uStack_198._3_1_ < '\0') {
          unnamed_function_14769(ppppppuStack_1a0);
        }
        iVar15 = iVar15 + 0x28;
        iVar16 = iVar16 + -0x28;
      } while (iVar16 != 0);
    }
    if (uVar18 != 0) {
      _auStack_e0 = ZEXT816(0);
      auStack_f0 = ZEXT816(0);
      auStack_f8[0] = 4;
      uVar5 = CONCAT44(in_register_20000004,0x18);
      puVar12 = (undefined4 *)export::_Znwm(0x18);
      puVar12[5] = 0;
      *puVar12 = 0x1743b8;
      *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
      auStack_dc._0_4_ = puVar12;
      uStack_124 = 3;
      auStack_e0 = (undefined1  [4])(puVar12 + 3);
      iVar15 = uVar18 << 2;
      ppppppuStack_128 = &ppppppuStack_1a0;
      piVar20 = piVar2;
      do {
        uStack_190 = 0;
        _auStack_188 = ZEXT816(0);
        uStack_168 = 0;
        _auStack_160 = ZEXT816(0);
        auStack_148 = ZEXT816(0);
        _auStack_138 = ZEXT816(0);
        uStack_198 = 0x401c000000000000;
        ppppppuStack_1a0 = (undefined4 ******)CONCAT31(ppppppuStack_1a0._1_3_,2);
        dStack_170 = (double)*piVar20;
        uStack_178 = 2;
        uStack_150 = 2;
        uStack_280 = CONCAT44(uStack_124,ppppppuStack_128);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        unnamed_function_5755(auStack_120,&uStack_280);
        uStack_288 = uStack_100;
        auStack_298 = auStack_110;
        auStack_2a8 = auStack_120;
        uVar5 = CONCAT44(uVar6,auStack_f8);
        unnamed_function_7013(auStack_f8,auStack_2a8);
        piVar19 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar16 = piStack_12c[1], piStack_12c[1] = iVar16 + -1, iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_12c);
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar5);
          iVar16 = piVar19[2];
          if ((iVar16 == 0) || (piVar19[2] = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
          }
        }
        uVar6 = auStack_138._4_4_;
        if (((int *)auStack_138._4_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar16 + -1,
           iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_138._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(uVar5);
          iVar16 = *(int *)(uVar6 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar6 + 8) = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
          }
        }
        uVar6 = auStack_148._12_4_;
        if (((int *)auStack_148._12_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_148._12_4_ + 4),
           *(int *)(auStack_148._12_4_ + 4) = iVar16 + -1, iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_148._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._12_4_ + 8) * 4))(uVar5);
          iVar16 = *(int *)(uVar6 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar6 + 8) = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
          }
        }
        piVar19 = piStack_154;
        if ((piStack_154 != (int *)0x0) &&
           (iVar16 = piStack_154[1], piStack_154[1] = iVar16 + -1, iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_154);
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar5);
          iVar16 = piVar19[2];
          if ((iVar16 == 0) || (piVar19[2] = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
          }
        }
        uVar6 = auStack_160._4_4_;
        if (((int *)auStack_160._4_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar16 + -1,
           iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_160._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(uVar5);
          iVar16 = *(int *)(uVar6 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar6 + 8) = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
          }
        }
        piVar19 = uStack_168._4_4_;
        if ((uStack_168._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_168._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uVar5);
          iVar16 = piVar19[2];
          if ((iVar16 == 0) || (piVar19[2] = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
          }
        }
        piVar19 = piStack_17c;
        if ((piStack_17c != (int *)0x0) &&
           (iVar16 = piStack_17c[1], piStack_17c[1] = iVar16 + -1, iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_17c);
          (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar5);
          iVar16 = piVar19[2];
          if ((iVar16 == 0) || (piVar19[2] = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
          }
        }
        uVar6 = auStack_188._4_4_;
        if (((int *)auStack_188._4_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_188._4_4_ + 4), *(int *)(auStack_188._4_4_ + 4) = iVar16 + -1,
           iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_188._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._4_4_ + 8) * 4))(uVar5);
          iVar16 = *(int *)(uVar6 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar6 + 8) = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
          }
        }
        piVar19 = uStack_190._4_4_;
        if ((uStack_190._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),uStack_190._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uVar5);
          iVar16 = piVar19[2];
          if ((iVar16 == 0) || (piVar19[2] = iVar16 + -1, iVar16 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar5);
          }
        }
        piVar20 = piVar20 + 1;
        iVar15 = iVar15 + -4;
      } while (iVar15 != 0);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      unnamed_function_4640(auStack_1a8,auStack_f8,2500.0);
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar15 = piStack_1a4[1], piStack_1a4[1] = iVar15 + -1, iVar15 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_1a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar15 = piStack_1a4[2];
        if ((iVar15 == 0) || (piStack_1a4[2] = iVar15 + -1, iVar15 == 0)) {
          uVar5 = CONCAT44(uVar6,piStack_1a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 0x10) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar1 = auStack_dc._8_4_;
      if (((int *)auStack_dc._8_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_dc._8_4_ + 4), *(int *)(auStack_dc._8_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        uVar5 = CONCAT44(uVar6,auStack_dc._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._8_4_ + 8) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar15 = *(int *)(uVar1 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar1 + 8) = iVar15 + -1, iVar15 == 0)) {
          uVar5 = CONCAT44(uVar6,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar1 = auStack_dc._0_4_;
      if (((int *)auStack_dc._0_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_dc._0_4_ + 4), *(int *)(auStack_dc._0_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        uVar5 = CONCAT44(uVar6,auStack_dc._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._0_4_ + 8) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar15 = *(int *)(uVar1 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar1 + 8) = iVar15 + -1, iVar15 == 0)) {
          uVar5 = CONCAT44(uVar6,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar1 = auStack_f0._12_4_;
      if (((int *)auStack_f0._12_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_f0._12_4_ + 4), *(int *)(auStack_f0._12_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._12_4_ + 8) * 4))
                  (CONCAT44(uVar6,auStack_f0._12_4_));
        iVar15 = *(int *)(uVar1 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar1 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
    if (piVar2 != (int *)0x0) {
      unnamed_function_14769(piVar2);
    }
    return;
  }
  iVar15 = *piVar2;
  iVar16 = iVar15 + piVar2[1] * 0x28;
  piVar2 = (int *)0x0;
  do {
    uVar6 = unnamed_function_7012(iVar15,0);
    iVar7 = unnamed_function_5749(uVar6);
    if (iVar7 == 0) {
      dVar13 = unnamed_function_5753(uVar6);
    }
    else {
      lVar14 = unnamed_function_5751(uVar6);
      dVar13 = (double)lVar14;
    }
    iVar7 = unnamed_function_5280(dVar13);
    in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
    uVar6 = unnamed_function_7012(iVar15,1);
    iVar8 = unnamed_function_5754(uVar6);
    if (iVar8 != 0) {
      export::_ZNSt3__29to_stringEi(&ppppppuStack_1a0,iVar7);
      ppppppuStack_8 = ppppppuStack_1a0;
      iStack_4 = iStack_19c;
      if (-1 < uStack_198._3_1_) {
        ppppppuStack_8 = &ppppppuStack_1a0;
        iStack_4 = (int)uStack_198._3_1_;
      }
      pauVar11 = (undefined1 (*) [16])unnamed_function_7012(iVar15,1);
      uStack_30 = SUB168(*pauVar11,0);
      uStack_28 = SUB168(*pauVar11,8);
      uStack_20 = *(undefined4 *)pauVar11[1];
      iStack_1c = *(int *)(pauVar11[1] + 4);
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      uStack_18 = *(undefined4 *)(pauVar11[1] + 8);
      iStack_14 = *(int *)(pauVar11[1] + 0xc);
      uVar5 = *(undefined8 *)(pauVar11[1] + 8);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)pauVar11[2];
      iStack_c = *(int *)(pauVar11[2] + 4);
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_1b0 = CONCAT44(iStack_4,ppppppuStack_8);
      uStack_1d8 = uStack_30;
      auStack_1d0._8_4_ = uStack_20;
      auStack_1d0._0_8_ = uStack_28;
      auStack_1d0._12_4_ = iStack_1c;
      auStack_1c0._8_4_ = uStack_10;
      auStack_1c0._0_8_ = uVar5;
      auStack_1c0._12_4_ = iStack_c;
      unnamed_function_7016(0x1e3ee8,&uStack_1b0,&uStack_1d8);
      if (uStack_198._3_1_ < '\0') {
        unnamed_function_14769(ppppppuStack_1a0);
      }
    }
    pcVar9 = (char *)unnamed_function_7012(iVar15,2);
    piVar20 = (int *)0x1c0b78;
    if (*pcVar9 == '\x04') {
      piVar20 = *(int **)(pcVar9 + 0x18);
    }
    if (piVar20[1] != 0) {
      iVar8 = *piVar20;
      iVar23 = iVar8 + piVar20[1] * 0x28;
      do {
        pauVar11 = (undefined1 (*) [16])unnamed_function_7012(iVar8,1);
        uVar6 = unnamed_function_7012(iVar8,0);
        iVar10 = unnamed_function_5749(uVar6);
        if (iVar10 == 0) {
          dVar13 = unnamed_function_5753(uVar6);
        }
        else {
          lVar14 = unnamed_function_5751(uVar6);
          dVar13 = (double)lVar14;
        }
        uVar6 = unnamed_function_5280(dVar13);
        export::_ZNSt3__29to_stringEi(&ppppppuStack_1a0,uVar6);
        uStack_60 = SUB168(*pauVar11,0);
        uStack_58 = SUB168(*pauVar11,8);
        uStack_50 = *(undefined4 *)pauVar11[1];
        iStack_4c = *(int *)(pauVar11[1] + 4);
        ppppppuStack_38 = ppppppuStack_1a0;
        iStack_34 = iStack_19c;
        if (-1 < uStack_198._3_1_) {
          ppppppuStack_38 = &ppppppuStack_1a0;
          iStack_34 = (int)uStack_198._3_1_;
        }
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_48 = *(undefined4 *)(pauVar11[1] + 8);
        iStack_44 = *(int *)(pauVar11[1] + 0xc);
        uVar5 = *(undefined8 *)(pauVar11[1] + 8);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        uStack_40 = *(undefined4 *)pauVar11[2];
        iStack_3c = *(int *)(pauVar11[2] + 4);
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        uStack_1e0 = CONCAT44(iStack_34,ppppppuStack_38);
        uStack_208 = uStack_60;
        auStack_200._8_4_ = uStack_50;
        auStack_200._0_8_ = uStack_58;
        auStack_200._12_4_ = iStack_4c;
        auStack_1f0._8_4_ = uStack_40;
        auStack_1f0._0_8_ = uVar5;
        auStack_1f0._12_4_ = iStack_3c;
        unnamed_function_7016(0x1e3f10,&uStack_1e0,&uStack_208);
        if (uStack_198._3_1_ < '\0') {
          unnamed_function_14769(ppppppuStack_1a0);
        }
        uStack_64 = 7;
        uStack_68 = 0x13b569;
        uStack_210 = 0x70013b569;
        uVar6 = unnamed_function_7014(pauVar11,&uStack_210);
        iVar10 = unnamed_function_5749(uVar6);
        if (iVar10 == 0) {
          dVar13 = unnamed_function_5753(uVar6);
        }
        else {
          lVar14 = unnamed_function_5751(uVar6);
          dVar13 = (double)lVar14;
        }
        iVar10 = unnamed_function_5280(dVar13);
        in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
        if (0 < iVar10) {
          uStack_6c = 7;
          uStack_70 = 0x13b569;
          uStack_218 = 0x70013b569;
          iVar17 = uVar18 * 4;
          uVar6 = unnamed_function_7014(pauVar11,&uStack_218);
          iVar10 = unnamed_function_5749(uVar6);
          if (iVar10 == 0) {
            dVar13 = unnamed_function_5753(uVar6);
          }
          else {
            lVar14 = unnamed_function_5751(uVar6);
            dVar13 = (double)lVar14;
          }
          iVar10 = unnamed_function_5280(dVar13);
          in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
          if (uVar18 != 0) {
            iVar21 = 0;
            do {
              if (*(int *)(iVar21 + (int)piVar2) == iVar10) goto code_r0x804d64a3;
              iVar21 = iVar21 + 4;
            } while (iVar17 != iVar21);
          }
          if (uVar18 == uVar3) {
            uVar18 = uVar3 + 1;
            if (0x3fffffff < uVar18) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar22 = uVar3 << 1;
            if (uVar3 << 1 <= uVar18) {
              uVar22 = uVar18;
            }
            uVar4 = 0x3fffffff;
            if (uVar3 < 0x1fffffff) {
              uVar4 = uVar22;
            }
            if (uVar4 == 0) {
              piVar20 = (int *)0x0;
            }
            else {
              if (0x3fffffff < uVar4) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              piVar20 = (int *)export::_Znwm(uVar4 << 2);
            }
            piVar19 = piVar20 + uVar3;
            *piVar19 = iVar10;
            if (iVar17 != 0) {
              memory_copy(0,0,iVar17,piVar2,piVar20);
            }
            if (piVar2 != (int *)0x0) {
              unnamed_function_14769(piVar2);
            }
          }
          else {
            piVar19 = piVar2 + uVar18;
            *piVar19 = iVar10;
            piVar20 = piVar2;
            uVar4 = uVar3;
          }
          uVar18 = (int)piVar19 + (4 - (int)piVar20) >> 2;
          piVar2 = piVar20;
          uVar3 = uVar4;
        }
code_r0x804d64a3:
        iVar8 = iVar8 + 0x28;
      } while (iVar8 != iVar23);
    }
    pcVar9 = (char *)unnamed_function_7012(iVar15,3);
    piVar20 = (int *)0x1c0b78;
    if (*pcVar9 == '\x04') {
      piVar20 = *(int **)(pcVar9 + 0x18);
    }
    piVar19 = piRam001e3f94;
    if (piVar20[1] != 0) {
      iVar23 = piVar20[1] * 0x28;
      iVar8 = *piVar20;
      do {
        uVar6 = unnamed_function_7012(iVar8,0);
        iVar10 = unnamed_function_5749(uVar6);
        if (iVar10 == 0) {
          dVar13 = unnamed_function_5753(uVar6);
        }
        else {
          lVar14 = unnamed_function_5751(uVar6);
          dVar13 = (double)lVar14;
        }
        uVar6 = unnamed_function_5280(dVar13);
        in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
        export::_ZNSt3__29to_stringEi(&ppppppuStack_1a0,uVar6);
        ppppppuStack_78 = ppppppuStack_1a0;
        iStack_74 = iStack_19c;
        if (-1 < uStack_198._3_1_) {
          ppppppuStack_78 = &ppppppuStack_1a0;
          iStack_74 = (int)uStack_198._3_1_;
        }
        pauVar11 = (undefined1 (*) [16])unnamed_function_7012(iVar8,1);
        uStack_a0 = SUB168(*pauVar11,0);
        uStack_98 = SUB168(*pauVar11,8);
        uStack_90 = *(undefined4 *)pauVar11[1];
        iStack_8c = *(int *)(pauVar11[1] + 4);
        if (iStack_8c != 0) {
          *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
        }
        uStack_88 = *(undefined4 *)(pauVar11[1] + 8);
        iStack_84 = *(int *)(pauVar11[1] + 0xc);
        uVar5 = *(undefined8 *)(pauVar11[1] + 8);
        if (iStack_84 != 0) {
          *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
        }
        uStack_80 = *(undefined4 *)pauVar11[2];
        iStack_7c = *(int *)(pauVar11[2] + 4);
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        uStack_220 = CONCAT44(iStack_74,ppppppuStack_78);
        uStack_248 = uStack_a0;
        auStack_240._8_4_ = uStack_90;
        auStack_240._0_8_ = uStack_98;
        auStack_240._12_4_ = iStack_8c;
        auStack_230._8_4_ = uStack_80;
        auStack_230._0_8_ = uVar5;
        auStack_230._12_4_ = iStack_7c;
        unnamed_function_7016(0x1e3f38,&uStack_220,&uStack_248);
        if (uStack_198._3_1_ < '\0') {
          unnamed_function_14769(ppppppuStack_1a0);
        }
        iVar8 = iVar8 + 0x28;
        iVar23 = iVar23 + -0x28;
        piVar19 = piRam001e3f94;
      } while (iVar23 != 0);
    }
    for (; piVar19 != (int *)0x0; piVar19 = (int *)piVar19[1]) {
      while (iVar7 < piVar19[4]) {
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto code_r0x804d676b;
      }
      if (piVar19[4] == iVar7) {
        if (piVar19 != (int *)0x1e3f94) {
          iVar8 = piVar19[5];
          iVar7 = piVar19[6];
          piVar19[5] = 0;
          piVar19[6] = 0;
          piVar19[7] = 0;
          uVar5 = CONCAT44(in_register_20000004,0x1e3f90);
          unnamed_function_4845(0x1e3f90,piVar19);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if (iVar7 == 0) {
            if (iVar8 != 0) goto code_r0x804d6765;
          }
          else {
            iVar7 = iVar7 << 3;
            iVar23 = 0;
            do {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar23 + iVar8);
              unnamed_function_192(iVar23 + iVar8);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar23 = iVar23 + 8;
            } while (iVar7 != iVar23);
            if (iVar8 != 0) {
              do {
                piVar20 = *(int **)(iVar7 + iVar8 + -4);
                if ((piVar20 != (int *)0x0) &&
                   (iVar23 = piVar20[1], piVar20[1] = iVar23 + -1, iVar23 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar20);
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar5);
                  iVar23 = piVar20[2];
                  if ((iVar23 == 0) || (piVar20[2] = iVar23 + -1, iVar23 == 0)) {
                    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar20);
                    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
                  }
                }
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
                iVar7 = iVar7 + -8;
              } while (iVar7 != 0);
code_r0x804d6765:
              unnamed_function_14769(iVar8);
            }
          }
        }
        break;
      }
    }
code_r0x804d676b:
    iVar15 = iVar15 + 0x28;
    if (iVar15 == iVar16) goto code_r0x804d6779;
  } while( true );
}



/* F4960   WASM index 4960  Address 0x804d6f4b */

void unnamed_function_4960(undefined8 *param1,undefined4 *param2,undefined4 param3,int param4)

{
  bool bVar1;
  undefined4 ****ppppuVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 ***pppuStack_48;
  uint uStack_44;
  char cStack_3d;
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar9 = (int *)*param2;
  iVar14 = (int)*(char *)((int)piVar9 + 0xb);
  iVar6 = piVar9[1];
  if (-1 < iVar14) {
    iVar6 = iVar14;
  }
  uVar10 = iVar6 + 3;
  if (0x7fffffee < uVar10) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar11 = (int *)*piVar9;
  if (uVar10 < 0xb) {
    uStack_28 = CONCAT13((char)uVar10,(undefined3)uStack_28);
    puVar4 = &uStack_30;
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
    uStack_28 = (uVar10 & 0x7ffffff0) + 0x80000010;
    uStack_30 = CONCAT44(uVar10,puVar4);
  }
  if (iVar6 != 0) {
    if (-1 < iVar14) {
      piVar11 = piVar9;
    }
    memory_copy(0,0,iVar6,piVar11,puVar4);
  }
  puVar12 = (undefined2 *)((int)puVar4 + iVar6);
  *(undefined1 *)((int)puVar12 + 3) = 0;
  *(undefined1 *)(puVar12 + 1) = uRam001559be;
  *puVar12 = uRam001559bc;
  uVar5 = unnamed_function_7012(param3,param4);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  uVar5 = unnamed_function_5280(dVar7);
  export::_ZNSt3__29to_stringEi(&pppuStack_3c,uVar5);
  ppppuVar2 = (undefined4 ****)pppuStack_3c;
  if (-1 < cStack_31) {
    uStack_38 = (int)cStack_31;
    ppppuVar2 = &pppuStack_3c;
  }
  iVar6 = (uStack_28 & 0x7fffffff) - 1;
  iVar14 = (int)uStack_28._3_1_;
  if (-1 < iVar14) {
    iVar6 = 10;
  }
  iVar13 = uStack_30._4_4_;
  if (-1 < iVar14) {
    iVar13 = iVar14;
  }
  if ((uint)(iVar6 - iVar13) < uStack_38) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar6,(uStack_38 + iVar13) - iVar6,iVar13,iVar13,0,uStack_38,ppppuVar2);
  }
  else if (uStack_38 != 0) {
    puVar4 = (undefined8 *)uStack_30;
    if (-1 < iVar14) {
      puVar4 = &uStack_30;
    }
    if (uStack_38 != 0) {
      memory_copy(0,0,uStack_38,ppppuVar2,iVar13 + (int)puVar4);
    }
    iVar13 = uStack_38 + iVar13;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar13,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar13,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar4) = 0;
  }
  uVar10 = uStack_28;
  uVar3 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  iVar6 = (uVar10 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar10 >> 0x18);
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar6 = 10;
  }
  uStack_20._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar14 = uStack_20._4_4_;
  if (bVar1) {
    iVar14 = (int)uStack_18._3_1_;
  }
  uStack_20 = uVar3;
  uStack_18 = uVar10;
  if (iVar6 == iVar14) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar6,1,iVar6,iVar6,0,1,0x16b4b0);
  }
  else {
    uStack_20._0_4_ = (undefined8 *)uVar3;
    puVar4 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar4 = &uStack_20;
    }
    *(undefined1 *)((int)puVar4 + iVar14) = 0x2c;
    iVar14 = iVar14 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar14,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar14,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar14 + (int)puVar4) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  uVar5 = unnamed_function_7012(param3,param4 + 1);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  uVar5 = unnamed_function_5280(dVar7);
  export::_ZNSt3__29to_stringEi(&pppuStack_48,uVar5);
  ppppuVar2 = (undefined4 ****)pppuStack_48;
  if (-1 < cStack_3d) {
    uStack_44 = (int)cStack_3d;
    ppppuVar2 = &pppuStack_48;
  }
  iVar6 = (uStack_8 & 0x7fffffff) - 1;
  iVar14 = (int)uStack_8._3_1_;
  if (-1 < iVar14) {
    iVar6 = 10;
  }
  iVar13 = uStack_10._4_4_;
  if (-1 < iVar14) {
    iVar13 = iVar14;
  }
  if ((uint)(iVar6 - iVar13) < uStack_44) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar6,(uStack_44 + iVar13) - iVar6,iVar13,iVar13,0,uStack_44,ppppuVar2);
  }
  else if (uStack_44 != 0) {
    puVar4 = (undefined8 *)uStack_10;
    if (-1 < iVar14) {
      puVar4 = &uStack_10;
    }
    if (uStack_44 != 0) {
      memory_copy(0,0,uStack_44,ppppuVar2,iVar13 + (int)puVar4);
    }
    iVar13 = uStack_44 + iVar13;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar13,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar13,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar4) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_3d < '\0') && (unnamed_function_14769(pppuStack_48), (int)uStack_8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(pppuStack_3c);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  return;
}



/* F4961   WASM index 4961  Address 0x804d7396 */

void unnamed_function_4961(uint *param1,undefined4 param2,undefined4 param3)

{
  (**(code **)((ulonglong)*param1 * 4))(param2,param3);
  return;
}



/* F4962_data_nano_data_loadNanoData   WASM index 4962  Address 0x804d73a5 */

void unnamed_function_4962(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_4941(&uStack_8);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4963_data_nano_data_nanoData   WASM index 4963  Address 0x804d73d1 */

void unnamed_function_4963(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_4942(param1);
  return;
}



/* F4964_data_nano_data_nanoRow   WASM index 4964  Address 0x804d73d9 */

void unnamed_function_4964(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4948(param1,param2_00);
  return;
}



/* F4965_data_nano_data_nanoTabList   WASM index 4965  Address 0x804d73e8 */

void unnamed_function_4965(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4949(param1,param2_00);
  return;
}



/* F4966_data_nano_data_nanoTuneRow   WASM index 4966  Address 0x804d73f7 */

void unnamed_function_4966(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4950(param1,param2_00);
  return;
}



/* F4967_data_nano_data_growNanoCreate   WASM index 4967  Address 0x804d7406 */

void unnamed_function_4967(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  
  param2_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_4952(0x141d58,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F4968_data_nano_data_growNanoTune   WASM index 4968  Address 0x804d7448 */

void unnamed_function_4968(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  
  param2_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_4952(0x143058,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F4969_data_nano_data_previousLevelNano   WASM index 4969  Address 0x804d748a */

void unnamed_function_4969(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4953(param1,param2_00);
  return;
}



/* F4970_data_nano_data_extraBuffIds   WASM index 4970  Address 0x804d7499 */

void unnamed_function_4970(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_4954(param1);
  return;
}



/* F4971_data_nano_data_skillBuffOfType   WASM index 4971  Address 0x804d74a1 */

void unnamed_function_4971(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_4955(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F4972_data_nano_data_skillBuffRow   WASM index 4972  Address 0x804d74de */

void unnamed_function_4972(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4956(param1,param2_00);
  return;
}



/* F4973_data_nano_data_skillRow   WASM index 4973  Address 0x804d74ed */

void unnamed_function_4973(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4957(param1,param2_00);
  return;
}



/* F4974_data_nano_data_skillIconRow   WASM index 4974  Address 0x804d74fc */

void unnamed_function_4974(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4958(param1,param2_00);
  return;
}



/* F4975   WASM index 4975  Address 0x804d750c */

void unnamed_function_4975(int *param1,undefined1 (*param2) [16])

{
  uint ***pppuVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint ***pppuVar4;
  undefined8 *puVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined4 in_register_20000014;
  ulonglong uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 *param2_00;
  undefined4 *puVar12;
  uint ***pppuVar13;
  uint ****ppppuVar14;
  longlong lVar15;
  double param1_00;
  undefined4 *puVar16;
  uint **ppuVar17;
  int iVar18;
  uint ****ppppuVar19;
  uint ****ppppuVar20;
  uint ****ppppuVar21;
  uint ****ppppuVar22;
  uint ****ppppuVar23;
  uint ****ppppuVar24;
  uint ****ppppuVar25;
  undefined1 (*param1_01) [16];
  uint *****pppppuVar26;
  uint *puVar27;
  uint ***pppuVar28;
  undefined1 auVar29 [16];
  int iVar30;
  int *piVar31;
  int iVar32;
  uint uStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  uint *puStack_e4;
  uint **ppuStack_e0;
  uint *puStack_dc;
  undefined8 *puStack_d8;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  uint ****ppppuStack_a4;
  uint ****ppppuStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  uint *****pppppuStack_88;
  uint ***pppuStack_84;
  undefined4 uStack_80;
  uint **ppuStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  uint *****pppppuStack_58;
  undefined4 uStack_54;
  uint ****ppppuStack_50;
  int *piStack_4c;
  uint **ppuStack_48;
  uint **ppuStack_44;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  uint *****pppppuStack_14;
  uint ***pppuStack_10;
  uint ***pppuStack_c;
  int iStack_8;
  int iStack_4;
  
  puVar16 = (undefined4 *)*param1;
  uStack_24 = 0x14;
  uStack_28 = 0x134a56;
  pppppuStack_88 = (uint *****)0x134a65;
  auVar29 = *param2;
  uStack_80 = auVar29._0_4_;
  ppuStack_7c = auVar29._4_4_;
  uStack_78 = auVar29._8_8_;
  uStack_70 = *(undefined4 *)param2[1];
  piStack_6c = *(int **)(param2[1] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_68 = *(undefined4 *)(param2[1] + 8);
  piStack_64 = *(int **)(param2[1] + 0xc);
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  uStack_60 = *(undefined4 *)param2[2];
  piStack_5c = *(int **)(param2[2] + 4);
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_54 = 1;
  pppppuStack_58 = (uint *****)&pppppuStack_88;
  uStack_b0 = CONCAT44(1,pppppuStack_58);
  unnamed_function_5756(&ppppuStack_50,&uStack_b0);
  uStack_b8 = CONCAT44(uStack_24,uStack_28);
  unnamed_function_6993(&uStack_b8,&ppppuStack_50);
  if ((piStack_2c != (int *)0x0) &&
     (iVar30 = piStack_2c[1], piStack_2c[1] = iVar30 + -1, iVar30 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar30 = piStack_2c[2];
    if ((iVar30 == 0) || (piStack_2c[2] = iVar30 + -1, iVar30 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar30 = piStack_34[1], piStack_34[1] = iVar30 + -1, iVar30 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar30 = piStack_34[2];
    if ((iVar30 == 0) || (piStack_34[2] = iVar30 + -1, iVar30 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) &&
     (iVar30 = piStack_3c[1], piStack_3c[1] = iVar30 + -1, iVar30 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar30 = piStack_3c[2];
    if ((iVar30 == 0) || (piStack_3c[2] = iVar30 + -1, iVar30 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar31 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar30 = piStack_5c[1], piStack_5c[1] = iVar30 + -1, iVar30 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar30 = piVar31[2];
    if ((iVar30 == 0) || (piVar31[2] = iVar30 + -1, iVar30 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar31 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar30 = piStack_64[1], piStack_64[1] = iVar30 + -1, iVar30 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar30 = piVar31[2];
    if ((iVar30 == 0) || (piVar31[2] = iVar30 + -1, iVar30 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar31 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar30 = piStack_6c[1], piStack_6c[1] = iVar30 + -1, iVar30 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar30 = piVar31[2];
    if ((iVar30 == 0) || (piVar31[2] = iVar30 + -1, iVar30 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar31);
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  uStack_98 = 4;
  uStack_9c = 0x13c837;
  iStack_8c = 0;
  uStack_94 = 0;
  uStack_c0 = 0x40013c837;
  param1_01 = (undefined1 (*) [16])(puVar16 + 2);
  param1_00 = (double)CONCAT44(in_register_20000004,param1_01);
  uVar7 = CONCAT44(in_register_20000014,&uStack_c0);
  pcVar9 = (char *)unnamed_function_7014(param1_01,&uStack_c0);
  piVar31 = (int *)0x1c0b78;
  if (*pcVar9 == '\x04') {
    piVar31 = *(int **)(pcVar9 + 0x18);
  }
  if (piVar31[1] == 0) {
    pppuVar28 = (uint ***)uStack_94;
    iVar18 = uStack_94._4_4_;
  }
  else {
    iVar32 = piVar31[1] * 0x28;
    iVar30 = *piVar31;
    do {
      uVar7 = uVar7 & 0xffffffff00000000;
      uVar10 = unnamed_function_7012(iVar30,0);
      iVar18 = unnamed_function_5749(uVar10);
      if (iVar18 == 0) {
        param1_00 = unnamed_function_5753(uVar10);
      }
      else {
        lVar15 = unnamed_function_5751(uVar10);
        param1_00 = (double)lVar15;
      }
      ppppuVar14 = (uint ****)unnamed_function_5280(param1_00);
      _pppuStack_c = CONCAT44(iStack_8,ppppuVar14);
      ppppuStack_50 = (uint ****)((uint ***)uStack_94 + uStack_94._4_4_);
      uStack_80 = (uint ****)&uStack_94;
      pppuStack_84 = (uint ***)&pppuStack_c;
      pppppuStack_88 = &ppppuStack_50;
      if (uStack_94._4_4_ == iStack_8c) {
        param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),&pppppuStack_88);
        unnamed_function_350(&pppppuStack_88);
        pppppuVar26 = (uint *****)ppppuStack_50;
      }
      else {
        *ppppuStack_50 = (uint ***)ppppuVar14;
        pppppuVar26 = (uint *****)ppppuStack_50 + 1;
      }
      iVar18 = (int)pppppuVar26 - (int)(uint ***)uStack_94 >> 2;
      uStack_94 = CONCAT44(iVar18,(uint ***)uStack_94);
      iVar30 = iVar30 + 0x28;
      iVar32 = iVar32 + -0x28;
      pppuVar28 = (uint ***)uStack_94;
    } while (iVar32 != 0);
  }
  uVar11 = (undefined4)(uVar7 >> 0x20);
  uVar10 = (undefined4)((ulonglong)param1_00 >> 0x20);
  iStack_4 = 0;
  pppuStack_c = (uint ***)0x0;
  iStack_8 = 0;
  if (iVar18 != 0) {
    iVar18 = iVar18 << 2;
    do {
      ppuVar17 = *pppuVar28;
      uStack_20 = CONCAT44(uStack_20._4_4_,ppuVar17);
      if (0 < (int)ppuVar17) {
        uVar10 = (undefined4)((ulonglong)param1_00 >> 0x20);
        uVar11 = (undefined4)(uVar7 >> 0x20);
        export::_ZNSt3__29to_stringEi(&pppppuStack_88,ppuVar17);
        pppppuStack_14 = pppppuStack_88;
        pppuStack_10 = pppuStack_84;
        if (-1 < uStack_80._3_1_) {
          pppppuStack_14 = (uint *****)&pppppuStack_88;
          pppuStack_10 = (uint ***)(int)uStack_80._3_1_;
        }
        uStack_c8 = CONCAT44(pppuStack_10,pppppuStack_14);
        uVar7 = CONCAT44(uVar11,&uStack_c8);
        uVar11 = unnamed_function_7014(0x1e3ee8,&uStack_c8);
        param1_00 = (double)CONCAT44(uVar10,uVar11);
        iVar30 = unnamed_function_5754(uVar11);
        if ((int)uStack_80 < 0) {
          param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),pppppuStack_88);
          unnamed_function_14769(pppppuStack_88);
        }
        if (iVar30 == 0) {
          ppppuStack_50 = (uint ****)(pppuStack_c + iStack_8);
          uStack_80 = &pppuStack_c;
          pppuStack_84 = (uint ***)&uStack_20;
          pppppuStack_88 = &ppppuStack_50;
          if (iStack_8 == iStack_4) {
            param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),&pppppuStack_88);
            unnamed_function_350(&pppppuStack_88);
            pppppuVar26 = (uint *****)ppppuStack_50;
          }
          else {
            *ppppuStack_50 = (uint ***)(uint ****)uStack_20;
            pppppuVar26 = (uint *****)ppppuStack_50 + 1;
          }
          iStack_8 = (int)pppppuVar26 - (int)pppuStack_c >> 2;
        }
      }
      uVar11 = (undefined4)(uVar7 >> 0x20);
      uVar10 = (undefined4)((ulonglong)param1_00 >> 0x20);
      pppuVar28 = pppuVar28 + 1;
      iVar18 = iVar18 + -4;
    } while (iVar18 != 0);
  }
  iVar30 = iStack_8;
  uVar6 = CONCAT44(uVar10,0x34);
  ppppuStack_a0 = (uint ****)export::_Znwm(0x34);
  *ppppuStack_a0 = (uint ***)0x17439c;
  *(undefined1 (*) [16])((uint *****)ppppuStack_a0 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])((uint *****)ppppuStack_a0 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])((uint *****)ppppuStack_a0 + 9) = ZEXT816(0);
  ppppuStack_a4 = (uint ****)((uint *****)ppppuStack_a0 + 3);
  if (iVar30 == 0) {
    uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    unnamed_function_192(&ppppuStack_a4);
  }
  else {
    iStack_18 = 0;
    uStack_20 = 0;
    pppuVar4 = pppuStack_c + iVar30;
    pppuVar28 = pppuStack_c;
    do {
      ppuVar17 = *pppuVar28;
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),0x34);
      pppuStack_84 = (uint ***)export::_Znwm(0x34);
      *pppuStack_84 = (uint **)0x17439c;
      *(undefined1 (*) [16])((uint ****)pppuStack_84 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])((uint ****)pppuStack_84 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])((uint ****)pppuStack_84 + 9) = ZEXT816(0);
      pppppuStack_88 = (uint *****)((uint ****)pppuStack_84 + 3);
      puVar2 = puRam001e3f94;
      if (puRam001e3f94 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x1e3f94;
        puVar5 = (undefined8 *)0x1e3f94;
      }
      else {
        do {
          while (param2_00 = puVar2, puVar3 = param2_00,
                (int)*(uint ***)(param2_00 + 2) <= (int)ppuVar17) {
            if (*(uint ***)(param2_00 + 2) == ppuVar17) goto code_r0x804d7c42;
            puVar2 = *(undefined8 **)((int)param2_00 + 4);
            if (*(undefined8 **)((int)param2_00 + 4) == (undefined8 *)0x0) {
              puVar5 = (undefined8 *)((int)param2_00 + 4);
              goto code_r0x804d7bd8;
            }
          }
          puVar2 = *(undefined8 **)param2_00;
          puVar5 = param2_00;
        } while (*(undefined8 **)param2_00 != (undefined8 *)0x0);
      }
code_r0x804d7bd8:
      uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
      param2_00 = (undefined8 *)export::_Znwm(0x20);
      *param2_00 = 0;
      *(undefined8 *)((int)param2_00 + 0x14) = 0;
      *(undefined8 **)puVar5 = param2_00;
      *(undefined4 *)((int)param2_00 + 0x1c) = 0;
      *(uint ***)(param2_00 + 2) = ppuVar17;
      *(undefined8 **)(param2_00 + 1) = puVar3;
      piVar31 = (int *)*piRam001e3f90;
      if ((int *)*piRam001e3f90 == (int *)0x0) {
        piVar31 = piRam001e3f90;
      }
      piRam001e3f90 = piVar31;
      uVar6 = CONCAT44(uVar10,puRam001e3f94);
      unnamed_function_395(puRam001e3f94,param2_00);
      iRam001e3f98 = iRam001e3f98 + 1;
code_r0x804d7c42:
      if (*(int *)(param2_00 + 3) == *(int *)((int)param2_00 + 0x1c)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),(undefined4 *)((int)param2_00 + 0x14));
        puVar12 = (undefined4 *)
                  unnamed_function_711((undefined4 *)((int)param2_00 + 0x14),&pppppuStack_88);
      }
      else {
        puVar12 = (undefined4 *)(*(int *)((int)param2_00 + 0x14) + *(int *)(param2_00 + 3) * 8);
        *puVar12 = pppppuStack_88;
        puVar12[1] = pppuStack_84;
        if ((uint ****)pppuStack_84 != (uint ****)0x0) {
          pppuStack_84[1] = (uint **)((int)pppuStack_84[1] + 1);
        }
        puVar12 = puVar12 + 2;
      }
      *(int *)(param2_00 + 3) = (int)puVar12 - *(int *)((int)param2_00 + 0x14) >> 3;
      if (uStack_20._4_4_ == iStack_18) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),&uStack_20);
        pppuVar13 = (uint ***)unnamed_function_711(&uStack_20,&pppppuStack_88);
      }
      else {
        pppuVar13 = (uint ***)((uint ****)uStack_20 + uStack_20._4_4_ * 2);
        *pppuVar13 = (uint **)pppppuStack_88;
        pppuVar13[1] = (uint **)pppuStack_84;
        if ((uint ****)pppuStack_84 != (uint ****)0x0) {
          pppuStack_84[1] = (uint **)((int)pppuStack_84[1] + 1);
        }
        pppuVar13 = pppuVar13 + 2;
      }
      pppuVar1 = pppuStack_84;
      uStack_20 = CONCAT44((int)pppuVar13 - (int)(uint ****)uStack_20 >> 3,(uint ****)uStack_20);
      if (((uint ****)pppuStack_84 != (uint ****)0x0) &&
         (pppuVar13 = (uint ***)pppuStack_84[1], pppuStack_84[1] = (uint **)((int)pppuVar13 + -1),
         pppuVar13 == (uint ***)0x0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),pppuStack_84);
        (**(code **)(ZEXT48((*pppuStack_84)[2]) * 4))(uVar6);
        pppuVar13 = (uint ***)pppuVar1[2];
        if ((pppuVar13 == (uint ***)0x0) ||
           (pppuVar1[2] = (uint **)((int)pppuVar13 + -1), pppuVar13 == (uint ***)0x0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),pppuVar1);
          (**(code **)(ZEXT48((*pppuVar1)[4]) * 4))(uVar6);
        }
      }
      ppppuVar19 = ppppuStack_a0;
      ppppuVar14 = ppppuStack_a4;
      pppuVar28 = pppuVar28 + 1;
    } while (pppuVar28 != pppuVar4);
    unnamed_function_5207();
    uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iStack_e8 = 0;
    uStack_f0 = 0;
    if (iStack_8 != 0) {
      iVar18 = iStack_8 << 2;
      iVar32 = 0;
      pppuVar28 = pppuStack_c;
      iVar30 = 0;
      do {
        uStack_f4 = (uint)*pppuVar28 | 0x8000000;
        puStack_e4 = (uint *)(iVar30 + iVar32 * 4);
        puStack_d8 = &uStack_f0;
        puStack_dc = &uStack_f4;
        ppuStack_e0 = &puStack_e4;
        if (iVar32 == iStack_e8) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),&ppuStack_e0);
          unnamed_function_350(&ppuStack_e0);
          puVar27 = puStack_e4;
        }
        else {
          *puStack_e4 = uStack_f4;
          puVar27 = puStack_e4 + 1;
        }
        uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar32 = (int)puVar27 - (int)uStack_f0 >> 2;
        uStack_f0 = CONCAT44(iVar32,(int)uStack_f0);
        pppuVar28 = pppuVar28 + 1;
        iVar18 = iVar18 + -4;
        iVar30 = (int)uStack_f0;
      } while (iVar18 != 0);
    }
    unnamed_function_6494(&uStack_f0);
    iVar30 = (int)uStack_f0;
    if ((int)uStack_f0 != 0) {
      uStack_f0 = uStack_f0 & 0xffffffff;
      unnamed_function_14769(iVar30);
    }
    unnamed_function_6982(&ppppuStack_50,&uStack_20);
    if ((uint *****)ppppuVar19 != (uint *****)0x0) {
      ppppuVar19[1] = (uint ***)((int)ppppuVar19[1] + 1);
    }
    ppuStack_7c = (uint **)0x1921c0;
    uStack_80 = (uint ****)0x17d9;
    pppppuStack_88 = (uint *****)export::_Znwm(8);
    ppppuVar20 = ppppuStack_50;
    ((uint ******)pppppuStack_88)[1] = (uint *****)ppppuVar19;
    *pppppuStack_88 = ppppuVar14;
    if (*(char *)ppppuStack_50 == '\x01') {
      if (*(char *)((int)ppppuStack_50 + 1) == '\0') {
        unnamed_function_192(pppppuStack_88);
      }
    }
    else {
      if (ppppuStack_50[5] == ppppuStack_50[6]) {
        ppppuVar14 = (uint ****)unnamed_function_180(ppppuStack_50 + 4,&pppppuStack_88);
      }
      else {
        ppppuVar14 = (uint ****)(ppppuStack_50[4] + (int)ppppuStack_50[5] * 4);
        *(ulonglong *)ppppuVar14 = CONCAT44(pppuStack_84,pppppuStack_88);
        ppppuVar14[2] = (uint ***)uStack_80;
        ppppuVar14[3] = (uint ***)ppuStack_7c;
        if ((uint **)ppuStack_7c[1] != (uint **)0x0) {
          uStack_80 = (uint ****)0x0;
          ppuStack_7c = (uint **)0x1743cc;
        }
        ppppuVar14 = ppppuVar14 + 4;
      }
      ppppuVar20[5] = (uint ***)((int)ppppuVar14 - (int)ppppuVar20[4] >> 4);
    }
    if ((uint **)ppuStack_7c[1] != (uint **)0x0) {
      uVar6 = CONCAT44(uVar10,pppppuStack_88);
      (**(code **)(ZEXT48(ppuStack_7c[1]) * 4))(uVar6);
      uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
    piVar31 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar30 = piStack_4c[1], piStack_4c[1] = iVar30 + -1, iVar30 == 0)) {
      uVar6 = CONCAT44(uVar10,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
      uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar30 = piVar31[2];
      if ((iVar30 == 0) || (piVar31[2] = iVar30 + -1, iVar30 == 0)) {
        uVar6 = CONCAT44(uVar10,piVar31);
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar6);
        uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    ppppuVar19 = ppppuStack_a0;
    ppppuVar14 = ppppuStack_a4;
    if ((uint *****)ppppuStack_a0 != (uint *****)0x0) {
      ppppuStack_a0[1] = (uint ***)((int)ppppuStack_a0[1] + 1);
    }
    ppuStack_44 = (uint **)0x1921d0;
    ppuStack_48 = (uint **)0x17da;
    ppppuStack_50 = (uint ****)export::_Znwm(8);
    ((uint *****)ppppuStack_50)[1] = ppppuVar19;
    *ppppuStack_50 = (uint ***)ppppuVar14;
    uVar6 = CONCAT44(uVar10,&ppppuStack_50);
    uVar8 = 0x40bf400000000000;
    unnamed_function_6984(&ppppuStack_50,8000.0);
    if (*(uint *)((int)ppuStack_44 + 4) != 0) {
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),ppppuStack_50);
      (**(code **)((ulonglong)*(uint *)((int)ppuStack_44 + 4) * 4))(uVar6);
    }
    uVar11 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    pppuVar28 = (uint ***)(uint ****)uStack_20;
    if ((uint ****)uStack_20 != (uint ****)0x0) {
      pppuVar4 = (uint ***)(uint ****)uStack_20;
      if (uStack_20._4_4_ != 0) {
        iVar30 = uStack_20._4_4_ << 3;
        do {
          piVar31 = *(int **)((int)pppuVar28 + iVar30 + -4);
          if ((piVar31 != (int *)0x0) &&
             (iVar32 = piVar31[1], piVar31[1] = iVar32 + -1, iVar32 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar31);
            (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar6);
            iVar32 = piVar31[2];
            if ((iVar32 == 0) || (piVar31[2] = iVar32 + -1, iVar32 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar31);
              (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar6);
            }
          }
          uVar11 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar30 = iVar30 + -8;
        } while (iVar30 != 0);
        pppuVar4 = (uint ***)(uint ****)uStack_20;
      }
      uStack_20 = CONCAT44((int)pppuVar28 - (int)pppuVar4 >> 3,(uint ****)uStack_20);
      unnamed_function_14769(pppuVar4);
    }
  }
  if (pppuStack_c != (uint ***)0x0) {
    iStack_8 = 0;
    unnamed_function_14769(pppuStack_c);
  }
  ppppuVar14 = (uint ****)*puVar16;
  ppppuVar19 = (uint ****)puVar16[1];
  if (ppppuVar19 != (uint ****)0x0) {
    ppppuVar19[1] = (uint ***)((int)ppppuVar19[1] + 1);
  }
  auVar29 = *param1_01;
  pppppuStack_88 = auVar29._0_4_;
  pppuStack_84 = auVar29._4_4_;
  uStack_80 = auVar29._8_4_;
  ppuStack_7c = auVar29._12_4_;
  ppppuVar20 = (uint ****)puVar16[6];
  ppppuVar21 = (uint ****)puVar16[7];
  if (ppppuVar21 != (uint ****)0x0) {
    ppppuVar21[1] = (uint ***)((int)ppppuVar21[1] + 1);
  }
  ppppuVar22 = (uint ****)puVar16[8];
  ppppuVar23 = (uint ****)puVar16[9];
  if (ppppuVar23 != (uint ****)0x0) {
    ppppuVar23[1] = (uint ***)((int)ppppuVar23[1] + 1);
  }
  ppppuVar24 = (uint ****)puVar16[10];
  ppppuVar25 = (uint ****)puVar16[0xb];
  if (ppppuVar25 != (uint ****)0x0) {
    ppppuVar25[1] = (uint ***)((int)ppppuVar25[1] + 1);
  }
  ppuStack_44 = (uint **)0x1921e0;
  ppuStack_48 = (uint **)0x17db;
  ppppuStack_50 = (uint ****)export::_Znwm(0x30);
  ((uint *****)ppppuStack_50)[1] = ppppuVar19;
  *ppppuStack_50 = (uint ***)ppppuVar14;
  ((uint *****)ppppuStack_50)[7] = ppppuVar21;
  ((uint *****)ppppuStack_50)[6] = ppppuVar20;
  auVar29._4_4_ = pppuStack_84;
  auVar29._0_4_ = pppppuStack_88;
  auVar29._8_4_ = uStack_80;
  auVar29._12_4_ = ppuStack_7c;
  *(undefined1 (*) [16])((uint *****)ppppuStack_50 + 2) = auVar29;
  if (ppppuVar21 != (uint ****)0x0) {
    ppppuVar21[1] = (uint ***)((int)ppppuVar21[1] + 1);
  }
  ((uint *****)ppppuStack_50)[9] = ppppuVar23;
  ((uint *****)ppppuStack_50)[8] = ppppuVar22;
  if (ppppuVar23 != (uint ****)0x0) {
    ppppuVar23[1] = (uint ***)((int)ppppuVar23[1] + 1);
  }
  ((uint *****)ppppuStack_50)[0xb] = ppppuVar25;
  ((uint *****)ppppuStack_50)[10] = ppppuVar24;
  if ((ppppuVar25 != (uint ****)0x0) && (ppppuVar25[1] == (uint ***)0xffffffff)) {
    uVar6 = CONCAT44(uVar10,ppppuVar25);
    (**(code **)(ZEXT48((*ppppuVar25)[2]) * 4))(uVar6);
    uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    pppuVar28 = ppppuVar25[2];
    if ((pppuVar28 == (uint ***)0x0) ||
       (ppppuVar25[2] = (uint ***)((int)pppuVar28 + -1), pppuVar28 == (uint ***)0x0)) {
      uVar6 = CONCAT44(uVar10,ppppuVar25);
      (**(code **)(ZEXT48((*ppppuVar25)[4]) * 4))(uVar6);
      uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((ppppuVar23 != (uint ****)0x0) &&
     (pppuVar28 = ppppuVar23[1], ppppuVar23[1] = (uint ***)((int)pppuVar28 + -1),
     pppuVar28 == (uint ***)0x0)) {
    uVar6 = CONCAT44(uVar10,ppppuVar23);
    (**(code **)(ZEXT48((*ppppuVar23)[2]) * 4))(uVar6);
    uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    pppuVar28 = ppppuVar23[2];
    if ((pppuVar28 == (uint ***)0x0) ||
       (ppppuVar23[2] = (uint ***)((int)pppuVar28 + -1), pppuVar28 == (uint ***)0x0)) {
      uVar6 = CONCAT44(uVar10,ppppuVar23);
      (**(code **)(ZEXT48((*ppppuVar23)[4]) * 4))(uVar6);
      uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((ppppuVar21 != (uint ****)0x0) &&
     (pppuVar28 = ppppuVar21[1], ppppuVar21[1] = (uint ***)((int)pppuVar28 + -1),
     pppuVar28 == (uint ***)0x0)) {
    uVar6 = CONCAT44(uVar10,ppppuVar21);
    (**(code **)(ZEXT48((*ppppuVar21)[2]) * 4))(uVar6);
    uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    pppuVar28 = ppppuVar21[2];
    if ((pppuVar28 == (uint ***)0x0) ||
       (ppppuVar21[2] = (uint ***)((int)pppuVar28 + -1), pppuVar28 == (uint ***)0x0)) {
      uVar6 = CONCAT44(uVar10,ppppuVar21);
      (**(code **)(ZEXT48((*ppppuVar21)[4]) * 4))(uVar6);
      uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  ppppuVar14 = ppppuStack_a4;
  if (*(char *)ppppuStack_a4 == '\x01') {
    if (*(char *)((int)ppppuStack_a4 + 1) == '\0') {
      uVar6 = CONCAT44(uVar10,&ppppuStack_50);
      (**(code **)(ZEXT48(ppuStack_48) * 4))
                (uVar6,CONCAT44(uVar11,(char *)((int)ppppuStack_a4 + 2)));
      uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  else {
    if (ppppuStack_a4[5] == ppppuStack_a4[6]) {
      ppppuVar19 = (uint ****)unnamed_function_180(ppppuStack_a4 + 4,&ppppuStack_50);
    }
    else {
      ppppuVar19 = (uint ****)(ppppuStack_a4[4] + (int)ppppuStack_a4[5] * 4);
      *(ulonglong *)ppppuVar19 = CONCAT44(piStack_4c,ppppuStack_50);
      ppppuVar19[2] = (uint ***)ppuStack_48;
      ppppuVar19[3] = (uint ***)ppuStack_44;
      if ((uint **)ppuStack_44[1] != (uint **)0x0) {
        ppuStack_48 = (uint **)0x0;
        ppuStack_44 = (uint **)0x1743cc;
      }
      ppppuVar19 = ppppuVar19 + 4;
    }
    ppppuVar14[5] = (uint ***)((int)ppppuVar19 - (int)ppppuVar14[4] >> 4);
  }
  if ((uint **)ppuStack_44[1] != (uint **)0x0) {
    uVar6 = CONCAT44(uVar10,ppppuStack_50);
    (**(code **)(ZEXT48(ppuStack_44[1]) * 4))(uVar6);
    uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
  }
  ppppuVar14 = ppppuStack_a0;
  if (((uint *****)ppppuStack_a0 != (uint *****)0x0) &&
     (ppppuVar19 = (uint ****)ppppuStack_a0[1], ppppuStack_a0[1] = (uint ***)((int)ppppuVar19 + -1),
     ppppuVar19 == (uint ****)0x0)) {
    (**(code **)(ZEXT48((*ppppuStack_a0)[2]) * 4))(CONCAT44(uVar10,ppppuStack_a0));
    ppppuVar19 = (uint ****)ppppuVar14[2];
    if ((ppppuVar19 == (uint ****)0x0) ||
       (ppppuVar14[2] = (uint ***)((int)ppppuVar19 + -1), ppppuVar19 == (uint ****)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar14)[4]) * 4))(ppppuVar14);
    }
  }
  pppuVar28 = (uint ***)uStack_94;
  if ((uint ***)uStack_94 != (uint ***)0x0) {
    uStack_94 = uStack_94 & 0xffffffff;
    unnamed_function_14769(pppuVar28);
  }
  return;
}



/* F4976   WASM index 4976  Address 0x804d8463 */

void unnamed_function_4976(int *param1,undefined4 param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 param1_00;
  undefined8 *puVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int param1_01;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 **ppuStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  param1_01 = *param1;
  unnamed_function_241(0x1e3f60,param1_01 + 8);
  uStack_c = 6;
  uStack_10 = 0x140cba;
  uStack_48 = 0x600140cba;
  pcVar3 = (char *)unnamed_function_7014(0x1e3f60,&uStack_48);
  puVar9 = (undefined4 *)0x1c0b78;
  if (*pcVar3 == '\x04') {
    puVar9 = *(undefined4 **)(pcVar3 + 0x18);
  }
  if (puVar9[1] != 0) {
    pcVar3 = (char *)*puVar9;
    pcVar10 = pcVar3 + puVar9[1] * 0x28;
    do {
      if (*pcVar3 == '\x04') {
        uVar4 = unnamed_function_7012(pcVar3,0);
        dVar7 = unnamed_function_5753(uVar4);
        if (0.0 < dVar7) {
          uVar4 = unnamed_function_7012(pcVar3,1);
          dVar7 = unnamed_function_5753(uVar4);
          if (0.0 < dVar7) {
            uVar4 = unnamed_function_7012(pcVar3,1);
            iVar13 = unnamed_function_5749(uVar4);
            if (iVar13 == 0) {
              dVar7 = unnamed_function_5753(uVar4);
            }
            else {
              lVar8 = unnamed_function_5751(uVar4);
              dVar7 = (double)lVar8;
            }
            uVar4 = unnamed_function_5280(dVar7);
            param1_00 = unnamed_function_7012(pcVar3,0);
            iVar13 = unnamed_function_5749(param1_00);
            if (iVar13 == 0) {
              dVar7 = unnamed_function_5753(param1_00);
            }
            else {
              lVar8 = unnamed_function_5751(param1_00);
              dVar7 = (double)lVar8;
            }
            iVar13 = unnamed_function_5280(dVar7);
            puVar5 = puRam001e3fac;
            if (puRam001e3fac == (undefined8 *)0x0) {
              puVar1 = (undefined8 *)0x1e3fac;
              puVar2 = (undefined8 *)0x1e3fac;
            }
            else {
              do {
                while (puVar1 = puVar5, *(int *)(puVar1 + 2) <= iVar13) {
                  if (*(int *)(puVar1 + 2) == iVar13) goto code_r0x804d861e;
                  puVar5 = *(undefined8 **)((int)puVar1 + 4);
                  if (*(undefined8 **)((int)puVar1 + 4) == (undefined8 *)0x0) {
                    puVar2 = (undefined8 *)((int)puVar1 + 4);
                    goto code_r0x804d85bb;
                  }
                }
                puVar5 = *(undefined8 **)puVar1;
                puVar2 = puVar1;
              } while (*(undefined8 **)puVar1 != (undefined8 *)0x0);
            }
code_r0x804d85bb:
            puVar5 = (undefined8 *)export::_Znwm(0x18);
            *puVar5 = 0;
            *(undefined8 **)puVar2 = puVar5;
            *(undefined4 *)((int)puVar5 + 0x14) = 0;
            *(int *)(puVar5 + 2) = iVar13;
            *(undefined8 **)(puVar5 + 1) = puVar1;
            piVar11 = (int *)*piRam001e3fa8;
            if ((int *)*piRam001e3fa8 == (int *)0x0) {
              piVar11 = piRam001e3fa8;
            }
            piRam001e3fa8 = piVar11;
            unnamed_function_395(puRam001e3fac,puVar5);
            iRam001e3fb0 = iRam001e3fb0 + 1;
            puVar1 = puVar5;
code_r0x804d861e:
            *(undefined4 *)((int)puVar1 + 0x14) = uVar4;
            uVar4 = unnamed_function_7012(pcVar3,0);
            iVar13 = unnamed_function_5749(uVar4);
            if (iVar13 == 0) {
              dVar7 = unnamed_function_5753(uVar4);
            }
            else {
              lVar8 = unnamed_function_5751(uVar4);
              dVar7 = (double)lVar8;
            }
            uVar4 = unnamed_function_5280(dVar7);
            unnamed_function_6266(uVar4);
          }
        }
      }
      pcVar3 = pcVar3 + 0x28;
    } while (pcVar3 != pcVar10);
  }
  uStack_14 = 5;
  uStack_18 = 0x13553d;
  uStack_50 = 0x50013553d;
  pcVar3 = (char *)unnamed_function_7014(0x1e3f60,&uStack_50);
  iRam001e3fb8 = 0;
  piVar11 = (int *)0x1c0b78;
  if (*pcVar3 == '\x04') {
    piVar11 = *(int **)(pcVar3 + 0x18);
  }
  if (piVar11[1] != 0) {
    iVar12 = piVar11[1] * 0x28;
    iVar13 = *piVar11;
    do {
      dVar7 = unnamed_function_5753(iVar13);
      if (0.0 < dVar7) {
        iVar6 = unnamed_function_5749(iVar13);
        if (iVar6 == 0) {
          dVar7 = unnamed_function_5753(iVar13);
        }
        else {
          lVar8 = unnamed_function_5751(iVar13);
          dVar7 = (double)lVar8;
        }
        uStack_8 = unnamed_function_5280(dVar7);
        puStack_4 = (undefined4 *)(iRam001e3fb4 + iRam001e3fb8 * 4);
        uStack_38 = 0x1e3fb4;
        puStack_3c = &uStack_8;
        ppuStack_40 = &puStack_4;
        if (iRam001e3fb8 == iRam001e3fbc) {
          unnamed_function_350(&ppuStack_40);
          puVar9 = puStack_4;
        }
        else {
          *puStack_4 = uStack_8;
          puVar9 = puStack_4 + 1;
        }
        iRam001e3fb8 = (int)puVar9 - iRam001e3fb4 >> 2;
      }
      iVar13 = iVar13 + 0x28;
      iVar12 = iVar12 + -0x28;
    } while (iVar12 != 0);
  }
  unnamed_function_4942(&ppuStack_40);
  uStack_58 = uStack_20;
  auStack_68 = auStack_30;
  auStack_78._4_4_ = puStack_3c;
  auStack_78._0_4_ = ppuStack_40;
  auStack_78._8_4_ = uStack_38;
  auStack_78._12_4_ = uStack_34;
  unnamed_function_178(param1_01,auStack_78);
  return;
}



/* F4977   WASM index 4977  Address 0x804d87bf */

void unnamed_function_4977(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3fec;
  if ((piRam001e3fec != (int *)0x0) &&
     (iVar2 = piRam001e3fec[1], piRam001e3fec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3fe4;
  if ((piRam001e3fe4 != (int *)0x0) &&
     (iVar2 = piRam001e3fe4[1], piRam001e3fe4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3fdc;
  if ((piRam001e3fdc != (int *)0x0) &&
     (iVar2 = piRam001e3fdc[1], piRam001e3fdc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4978   WASM index 4978  Address 0x804d88cd */

void unnamed_function_4978(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  piStack_6c = (int *)export::_Znwm(0x18);
  piStack_6c[5] = 0;
  *piStack_6c = 0x174360;
  *(undefined1 (*) [16])(piStack_6c + 1) = ZEXT816(0);
  uStack_88 = 0;
  uStack_90 = 5;
  auStack_98[0] = 0x142bfb;
  _auStack_80 = ZEXT816(0);
  piStack_70 = piStack_6c + 3;
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x174360;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  uStack_58 = 0;
  uStack_60 = 5;
  uStack_68 = 0x13d5b4;
  _auStack_50 = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  uStack_4 = 3;
  uStack_28 = 0;
  uStack_30 = 5;
  uStack_38 = 0x147bfb;
  _auStack_20 = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  puStack_8 = auStack_98;
  uStack_a0 = CONCAT44(3,puStack_8);
  unnamed_function_5756(param1,&uStack_a0);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F4979   WASM index 4979  Address 0x804d8d5a */

void unnamed_function_4979(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4014;
  if ((piRam001e4014 != (int *)0x0) &&
     (iVar2 = piRam001e4014[1], piRam001e4014[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e400c;
  if ((piRam001e400c != (int *)0x0) &&
     (iVar2 = piRam001e400c[1], piRam001e400c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e4004;
  if ((piRam001e4004 != (int *)0x0) &&
     (iVar2 = piRam001e4004[1], piRam001e4004[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4980   WASM index 4980  Address 0x804d8e67 */

void unnamed_function_4980(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4018;
  unnamed_function_4894(&uStack_4,uRam001e401c);
  return;
}



/* F4981   WASM index 4981  Address 0x804d8e9a */

void unnamed_function_4981(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4024;
  unnamed_function_4894(&uStack_4,uRam001e4028);
  return;
}



/* F4982   WASM index 4982  Address 0x804d8ecd */

void unnamed_function_4982(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4034;
  if ((piRam001e4034 != (int *)0x0) &&
     (iVar2 = piRam001e4034[1], piRam001e4034[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4983   WASM index 4983  Address 0x804d8f2a */

void unnamed_function_4983(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e403c;
  if ((piRam001e403c != (int *)0x0) &&
     (iVar2 = piRam001e403c[1], piRam001e403c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4984   WASM index 4984  Address 0x804d8f88 */

void unnamed_function_4984(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4064;
  if ((piRam001e4064 != (int *)0x0) &&
     (iVar2 = piRam001e4064[1], piRam001e4064[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e405c;
  if ((piRam001e405c != (int *)0x0) &&
     (iVar2 = piRam001e405c[1], piRam001e405c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e4054;
  if ((piRam001e4054 != (int *)0x0) &&
     (iVar2 = piRam001e4054[1], piRam001e4054[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4985   WASM index 4985  Address 0x804d9095 */

void unnamed_function_4985(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4068;
  unnamed_function_4767(&uStack_4,uRam001e406c);
  return;
}



/* F4986   WASM index 4986  Address 0x804d90c9 */

void unnamed_function_4986(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e407c;
  iVar3 = iRam001e4074;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[0xd];
    iRam001e4074 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param1_00[0xb];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param1_00[9];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e4074;
  }
  iRam001e4074 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F4987   WASM index 4987  Address 0x804d9212 */

void unnamed_function_4987(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4088;
  unnamed_function_4767(&uStack_4,uRam001e408c);
  return;
}



/* F4988   WASM index 4988  Address 0x804d9245 */

void unnamed_function_4988(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4094;
  unnamed_function_4767(&uStack_4,uRam001e4098);
  return;
}



/* F4989   WASM index 4989  Address 0x804d9278 */

void unnamed_function_4989(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e40a0;
  unnamed_function_4805(&uStack_4,uRam001e40a4);
  return;
}



/* F4990   WASM index 4990  Address 0x804d92ab */

void unnamed_function_4990(undefined4 param1)

{
  if (iRam001e40ac != 0) {
    uRam001e40b0 = 0;
    unnamed_function_14769(iRam001e40ac);
  }
  return;
}



/* F4991   WASM index 4991  Address 0x804d92d3 */

void unnamed_function_4991(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e40b8;
  unnamed_function_4767(&uStack_4,uRam001e40bc);
  return;
}



/* F4992   WASM index 4992  Address 0x804d9307 */

void unnamed_function_4992(undefined4 *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 aauStack_a8 [2] [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  char *pcStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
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
  
  iVar5 = unnamed_function_5754(0x1e3fc8);
  iStack_14 = iRam001e3fdc;
  uStack_18 = uRam001e3fd8;
  if (iVar5 != 0) {
    auStack_70 = auRam001e3fc8;
    if (iRam001e3fdc != 0) {
      *(int *)(iRam001e3fdc + 4) = *(int *)(iRam001e3fdc + 4) + 1;
    }
    iVar5 = iRam001e3fe4;
    uVar1 = uRam001e3fe0;
    if (iRam001e3fe4 != 0) {
      *(int *)(iRam001e3fe4 + 4) = *(int *)(iRam001e3fe4 + 4) + 1;
    }
    iVar3 = iRam001e3fec;
    uVar2 = uRam001e3fe8;
    if (iRam001e3fec != 0) {
      *(int *)(iRam001e3fec + 4) = *(int *)(iRam001e3fec + 4) + 1;
    }
    puVar9 = (undefined4 *)export::_Znwm(0x68);
    *puVar9 = 0x17430c;
    *(undefined8 *)(puVar9 + 1) = 0;
    memory_fill(0,0x58,0,puVar9 + 4);
    param1[1] = puVar9;
    *param1 = puVar9 + 4;
    iStack_4 = iVar3;
    uStack_8 = uVar2;
    iStack_c = iVar5;
    uStack_10 = uVar1;
    puStack_28 = auStack_70._0_4_;
    uStack_24 = auStack_70._4_4_;
    uStack_20 = auStack_70._8_4_;
    iStack_1c = auStack_70._12_4_;
    uStack_d0 = auStack_70._0_8_;
    uStack_c8 = auStack_70._8_8_;
    uStack_c0 = CONCAT44(iStack_14,uStack_18);
    auStack_b8._4_4_ = iVar5;
    auStack_b8._0_4_ = uVar1;
    auStack_b8._8_4_ = uVar2;
    auStack_b8._12_4_ = iVar3;
    unnamed_function_178(param1,&uStack_d0);
    return;
  }
  if (cRam001e40c4 == '\0') {
    cRam001e40c4 = '\x01';
    piVar6 = (int *)export::_Znwm(0x68);
    *piVar6 = 0x17430c;
    piVar6[1] = 0;
    piVar6[2] = 0;
    piVar10 = piVar6 + 4;
    memory_fill(0,0x58,0,piVar10);
    uStack_24 = 7;
    if (cRam001e46c4 == '\0') {
      uStack_24 = 8;
    }
    puStack_28 = (undefined4 *)0x13383c;
    if (cRam001e46c4 == '\0') {
      puStack_28 = (undefined4 *)0x1426a4;
    }
    uStack_78 = CONCAT44(uStack_24,puStack_28);
    unnamed_function_6500(&pcStack_60,&uStack_78);
    piVar7 = (int *)export::_Znwm(0x68);
    *piVar7 = 0x17430c;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar11 = piVar7 + 4;
    memory_fill(0,0x58,0,piVar11);
    uStack_34 = 0x14;
    uStack_38 = 0x13a460;
    uStack_80 = 0x140013a460;
    unnamed_function_5214(&pcStack_30,&uStack_80);
    piVar7[1] = piVar7[1] + 1;
    iStack_3c = 0x192320;
    uStack_40 = 0x1804;
    puStack_48 = (undefined4 *)export::_Znwm(8);
    pcVar4 = pcStack_30;
    puStack_48[1] = piVar7;
    *puStack_48 = piVar11;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        unnamed_function_4993(&puStack_48,pcStack_30 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x3c,&puStack_48);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x192320;
        *puVar8 = CONCAT44(uStack_44,puStack_48);
        *(undefined4 *)(puVar8 + 1) = 0x1804;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar4 + 0x40) = (int)puVar8 - *(int *)(pcVar4 + 0x3c) >> 4;
    }
    piVar7[1] = piVar7[1] + 1;
    iVar5 = 0x192330;
    iStack_4c = 0x192330;
    iStack_50 = 0x1805;
    puVar9 = (undefined4 *)export::_Znwm(8);
    puVar9[1] = piVar7;
    *puVar9 = piVar11;
    uStack_58 = CONCAT44(uStack_58._4_4_,puVar9);
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        unnamed_function_4978(&puStack_28);
        aauStack_a8[0]._4_4_ = uStack_24;
        aauStack_a8[0]._0_4_ = puStack_28;
        aauStack_a8[0]._8_4_ = uStack_20;
        aauStack_a8[0]._12_4_ = iStack_1c;
        unnamed_function_178(puVar9,aauStack_a8);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&uStack_58);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x192330;
        *puVar8 = uStack_58;
        *(undefined4 *)(puVar8 + 1) = 0x1805;
        iStack_4c = 0x1743cc;
        iStack_50 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcStack_30 + 0x4c) = (int)puVar8 - *(int *)(pcStack_30 + 0x48) >> 4;
      iVar5 = iStack_4c;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))((undefined4)uStack_58);
    }
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piStack_2c[2];
      if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    piVar6[1] = piVar6[1] + 1;
    piVar7[1] = piVar7[1] + 1;
    iStack_1c = 0x19236c;
    uStack_20 = 0x1806;
    puStack_28 = (undefined4 *)export::_Znwm(0x10);
    pcVar4 = pcStack_60;
    puStack_28[3] = piVar7;
    puStack_28[2] = piVar11;
    puStack_28[1] = piVar6;
    *puStack_28 = piVar10;
    if (*pcStack_60 == '\x01') {
      if (pcStack_60[1] == '\0') {
        unnamed_function_4995(&puStack_28,pcStack_60 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_60 + 0x40) == *(int *)(pcStack_60 + 0x44)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x3c,&puStack_28);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_60 + 0x3c) + *(int *)(pcStack_60 + 0x40) * 0x10);
        *puVar8 = CONCAT44(uStack_24,puStack_28);
        *(undefined4 *)(puVar8 + 1) = uStack_20;
        *(int *)((int)puVar8 + 0xc) = iStack_1c;
        if (*(int *)(iStack_1c + 4) != 0) {
          uStack_20 = 0;
          iStack_1c = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar4 + 0x40) = (int)puVar8 - *(int *)(pcVar4 + 0x3c) >> 4;
    }
    piVar6[1] = piVar6[1] + 1;
    iVar5 = 0x19237c;
    iStack_3c = 0x19237c;
    uStack_40 = 0x1807;
    puVar9 = (undefined4 *)export::_Znwm(8);
    puVar9[1] = piVar6;
    *puVar9 = piVar10;
    puStack_48 = puVar9;
    if (*pcStack_60 == '\x01') {
      if (pcStack_60[1] == '\x01') {
        if (pcStack_60[0x3b] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_58,*(undefined4 *)(pcStack_60 + 0x30),
                     *(undefined4 *)(pcStack_60 + 0x34));
        }
        else {
          iStack_50 = *(int *)(pcStack_60 + 0x38);
          uStack_58 = *(undefined8 *)(pcStack_60 + 0x30);
        }
        unnamed_function_244(puVar9,&uStack_58);
        if (iStack_50 < 0) {
          unnamed_function_14769((undefined4)uStack_58);
        }
      }
    }
    else {
      if (*(int *)(pcStack_60 + 0x4c) == *(int *)(pcStack_60 + 0x50)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x48,&puStack_48);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_60 + 0x48) + *(int *)(pcStack_60 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x19237c;
        *puVar8 = CONCAT44(uStack_44,puVar9);
        *(undefined4 *)(puVar8 + 1) = 0x1807;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcStack_60 + 0x4c) = (int)puVar8 - *(int *)(pcStack_60 + 0x48) >> 4;
      iVar5 = iStack_3c;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_48);
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
    }
    iVar5 = piVar7[1];
    piVar7[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar5 = piStack_5c[2];
      if ((iVar5 == 0) || (piStack_5c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    piVar7 = piRam001e4034;
    piRam001e4030 = piVar10;
    if (piRam001e4034 == (int *)0x0) {
      piRam001e4034 = piVar6;
      param1[1] = piVar6;
      *param1 = piVar10;
      goto code_r0x804d9b4e;
    }
    iVar5 = piRam001e4034[1];
    piVar10 = piRam001e4034 + 1;
    piRam001e4034 = piVar6;
    *piVar10 = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  piVar6 = piRam001e4034;
  param1[1] = piRam001e4034;
  *param1 = piRam001e4030;
  if (piVar6 == (int *)0x0) {
    return;
  }
code_r0x804d9b4e:
  piVar6[1] = piVar6[1] + 1;
  return;
}



/* F4993   WASM index 4993  Address 0x804d9b67 */

void unnamed_function_4993(undefined4 *param1,byte *param2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 param1_00;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined4 param1_01;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [40];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined3 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined3 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined3 uStack_c8;
  undefined1 uStack_c5;
  undefined3 uStack_c4;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined3 uStack_b7;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined4 uStack_87;
  undefined3 uStack_83;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined4 uStack_57;
  undefined3 uStack_53;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uVar7 = 0;
  uVar5 = 0;
  uVar11 = 0;
  piVar10 = (int *)0x0;
  piVar12 = (int *)0x0;
  uVar16 = 0;
  uVar18 = 0;
  param1_01 = *param1;
  iVar3 = unnamed_function_5754(param2);
  if ((iVar3 == 0) || ((*param2 & 0xfe) != 4)) {
    unnamed_function_4978(auStack_c0);
    unnamed_function_178(param1_01,auStack_130);
  }
  else {
    uStack_cc = 4;
    uStack_d0 = 0x142bfb;
    uStack_138 = 0x400142bfb;
    param1_00 = unnamed_function_7014(param2,&uStack_138);
    iVar3 = unnamed_function_5754(param1_00);
    if (iVar3 == 0) {
      piVar4 = (int *)export::_Znwm(0x18);
      piVar4[5] = 0;
      *piVar4 = 0x174360;
      *(undefined1 (*) [16])(piVar4 + 1) = ZEXT816(0);
      piStack_98 = piVar4 + 3;
      uVar2 = 5;
    }
    else {
      uStack_d4 = 4;
      uStack_d8 = 0x142bfb;
      uStack_140 = 0x400142bfb;
      puVar8 = (undefined1 *)unnamed_function_7014(param2,&uStack_140);
      uStack_c8 = (undefined3)*(undefined4 *)(puVar8 + 1);
      uStack_c5 = (undefined1)*(undefined4 *)(puVar8 + 4);
      uStack_c4 = (undefined3)((uint)*(undefined4 *)(puVar8 + 4) >> 8);
      uVar5 = *(undefined4 *)(puVar8 + 0x10);
      uVar18 = *(undefined8 *)(puVar8 + 8);
      uVar2 = *puVar8;
      piVar10 = *(int **)(puVar8 + 0x14);
      if (piVar10 != (int *)0x0) {
        piVar10[1] = piVar10[1] + 1;
      }
      uVar11 = *(undefined4 *)(puVar8 + 0x18);
      piVar12 = *(int **)(puVar8 + 0x1c);
      if (piVar12 != (int *)0x0) {
        piVar12[1] = piVar12[1] + 1;
      }
      piStack_98 = *(int **)(puVar8 + 0x20);
      piVar4 = *(int **)(puVar8 + 0x24);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = piVar4[1] + 1;
      }
    }
    auStack_c0[0] = 0x142bfb;
    _uStack_b8 = CONCAT31((int3)_uStack_c8,uVar2);
    uStack_b4 = CONCAT31(uStack_c4,uStack_c5);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    if (piVar12 != (int *)0x0) {
      piVar12[1] = piVar12[1] + 1;
    }
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    uStack_e4 = 4;
    uStack_e8 = 0x13d5b4;
    uStack_148 = 0x40013d5b4;
    uStack_b0 = uVar18;
    uStack_a8 = uVar5;
    piStack_a4 = piVar10;
    uStack_a0 = uVar11;
    piStack_9c = piVar12;
    piStack_94 = piVar4;
    uVar5 = unnamed_function_7014(param2,&uStack_148);
    iVar3 = unnamed_function_5754(uVar5);
    if (iVar3 == 0) {
      uStack_78 = 0;
      piVar6 = (int *)export::_Znwm(0x18);
      piVar6[5] = 0;
      *piVar6 = 0x174360;
      *(undefined1 (*) [16])(piVar6 + 1) = ZEXT816(0);
      piStack_68 = piVar6 + 3;
      uStack_88 = 5;
      uStack_80 = 0;
      piVar13 = (int *)0x0;
      piVar14 = (int *)0x0;
    }
    else {
      uStack_ec = 4;
      uStack_f0 = 0x13d5b4;
      uStack_150 = 0x40013d5b4;
      puVar8 = (undefined1 *)unnamed_function_7014(param2,&uStack_150);
      uStack_e0._0_3_ = (undefined3)*(undefined4 *)(puVar8 + 1);
      uStack_e0._3_1_ = (undefined1)*(undefined4 *)(puVar8 + 4);
      uStack_dc = (undefined3)((uint)*(undefined4 *)(puVar8 + 4) >> 8);
      uStack_78 = *(undefined4 *)(puVar8 + 0x10);
      uStack_80 = *(undefined8 *)(puVar8 + 8);
      uStack_88 = *puVar8;
      piVar13 = *(int **)(puVar8 + 0x14);
      if (piVar13 != (int *)0x0) {
        piVar13[1] = piVar13[1] + 1;
      }
      uVar7 = *(undefined4 *)(puVar8 + 0x18);
      piVar14 = *(int **)(puVar8 + 0x1c);
      if (piVar14 != (int *)0x0) {
        piVar14[1] = piVar14[1] + 1;
      }
      piStack_68 = *(int **)(puVar8 + 0x20);
      piVar6 = *(int **)(puVar8 + 0x24);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6[1] = piVar6[1] + 1;
      }
    }
    uStack_90 = 0x13d5b4;
    uStack_87 = uStack_e0;
    uStack_83 = uStack_dc;
    if (piVar13 != (int *)0x0) {
      piVar13[1] = piVar13[1] + 1;
    }
    if (piVar14 != (int *)0x0) {
      piVar14[1] = piVar14[1] + 1;
    }
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    uStack_fc = 4;
    uStack_100 = 0x147bfb;
    uStack_158 = 0x400147bfb;
    piStack_74 = piVar13;
    uStack_70 = uVar7;
    piStack_6c = piVar14;
    piStack_64 = piVar6;
    uVar7 = unnamed_function_7014(param2,&uStack_158);
    iVar3 = unnamed_function_5754(uVar7);
    if (iVar3 == 0) {
      uStack_48 = 0;
      piVar9 = (int *)export::_Znwm(0x18);
      piVar9[5] = 0;
      *piVar9 = 0x174360;
      *(undefined1 (*) [16])(piVar9 + 1) = ZEXT816(0);
      piStack_38 = piVar9 + 3;
      uStack_58 = 5;
      uStack_50 = 0;
      piVar15 = (int *)0x0;
      piVar17 = (int *)0x0;
    }
    else {
      uStack_104 = 4;
      uStack_108 = 0x147bfb;
      uStack_160 = 0x400147bfb;
      puVar8 = (undefined1 *)unnamed_function_7014(param2,&uStack_160);
      uStack_f8._0_3_ = (undefined3)*(undefined4 *)(puVar8 + 1);
      uStack_f8._3_1_ = (undefined1)*(undefined4 *)(puVar8 + 4);
      uStack_f4 = (undefined3)((uint)*(undefined4 *)(puVar8 + 4) >> 8);
      uStack_48 = *(undefined4 *)(puVar8 + 0x10);
      uStack_50 = *(undefined8 *)(puVar8 + 8);
      uStack_58 = *puVar8;
      piVar15 = *(int **)(puVar8 + 0x14);
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      uVar16 = *(undefined4 *)(puVar8 + 0x18);
      piVar17 = *(int **)(puVar8 + 0x1c);
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      piStack_38 = *(int **)(puVar8 + 0x20);
      piVar9 = *(int **)(puVar8 + 0x24);
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9[1] = piVar9[1] + 1;
      }
    }
    uStack_60 = 0x147bfb;
    uStack_57 = uStack_f8;
    uStack_53 = uStack_f4;
    if (piVar15 != (int *)0x0) {
      piVar15[1] = piVar15[1] + 1;
    }
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    uStack_2c = 3;
    puStack_30 = auStack_c0;
    uStack_168 = CONCAT44(3,puStack_30);
    piStack_44 = piVar15;
    uStack_40 = uVar16;
    piStack_3c = piVar17;
    piStack_34 = piVar9;
    unnamed_function_5756(auStack_28,&uStack_168);
    uStack_170 = uStack_8;
    auStack_180 = auStack_18;
    auStack_190 = auStack_28;
    unnamed_function_178(param1_01,auStack_190);
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if ((piVar17 != (int *)0x0) && (iVar3 = piVar17[1], piVar17[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar3 = piVar17[2];
      if ((iVar3 == 0) || (piVar17[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    if ((piVar15 != (int *)0x0) && (iVar3 = piVar15[1], piVar15[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
      iVar3 = piVar15[2];
      if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
    if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar3 = piVar6[2];
      if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if ((piVar14 != (int *)0x0) && (iVar3 = piVar14[1], piVar14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar3 = piVar14[2];
      if ((iVar3 == 0) || (piVar14[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    if ((piVar13 != (int *)0x0) && (iVar3 = piVar13[1], piVar13[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar3 = piVar13[2];
      if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((piVar12 != (int *)0x0) && (iVar3 = piVar12[1], piVar12[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar3 = piVar12[2];
      if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  return;
}



/* F4994   WASM index 4994  Address 0x804da744 */

void unnamed_function_4994(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  unnamed_function_4978(auStack_28);
  uStack_30 = uStack_8;
  auStack_40 = auStack_18;
  auStack_50 = auStack_28;
  unnamed_function_178(param1_00,auStack_50);
  return;
}



/* F4995   WASM index 4995  Address 0x804da78e */

void unnamed_function_4995(int *param1,undefined1 (*param2) [16])

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  puVar2 = (undefined4 *)*param1;
  uVar3 = *puVar2;
  iVar4 = puVar2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  auStack_10 = *param2;
  uVar5 = *(undefined4 *)param2[1];
  piVar6 = *(int **)(param2[1] + 4);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uVar7 = *(undefined4 *)(param2[1] + 8);
  piVar8 = *(int **)(param2[1] + 0xc);
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  uVar9 = *(undefined4 *)param2[2];
  piVar10 = *(int **)(param2[2] + 4);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  iStack_14 = 0x19235c;
  uStack_18 = 0x1808;
  puStack_20 = (undefined4 *)export::_Znwm(0x30);
  puStack_20[1] = iVar4;
  *puStack_20 = uVar3;
  puStack_20[7] = piVar6;
  puStack_20[6] = uVar5;
  *(undefined1 (*) [16])(puStack_20 + 2) = auStack_10;
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  puStack_20[9] = piVar8;
  puStack_20[8] = uVar7;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  puStack_20[0xb] = piVar10;
  puStack_20[10] = uVar9;
  if ((piVar10 != (int *)0x0) && (piVar10[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar4 = piVar10[2];
    if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  pcVar11 = (char *)puVar2[2];
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar11 + 8);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x40) == *(int *)(pcVar11 + 0x44)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar11 + 0x3c,&puStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar11 + 0x3c) + *(int *)(pcVar11 + 0x40) * 0x10);
      *puVar1 = CONCAT44(uStack_1c,puStack_20);
      *(uint *)(puVar1 + 1) = uStack_18;
      *(int *)((int)puVar1 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar11 + 0x40) = (int)puVar1 - *(int *)(pcVar11 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  return;
}



/* F4996   WASM index 4996  Address 0x804daa5b */

void unnamed_function_4996(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e40f4;
  unnamed_function_4323(&uStack_4,uRam001e40f8);
  return;
}



/* F4997   WASM index 4997  Address 0x804daa8e */

void unnamed_function_4997(undefined4 param1)

{
  if (cRam001e4100 == '\0') {
    uRam001e40f4 = 0x1e40f8;
    uRam001e40f8 = 0;
    unnamed_function_14685(0x1809);
    cRam001e4100 = '\x01';
  }
  unnamed_function_4406(0x1e40f4,param1);
  return;
}



/* F4998   WASM index 4998  Address 0x804daacf */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4998(undefined8 *param1,int param2)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 ******ppppppuVar10;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 *******pppppppuStack_1c;
  undefined4 *puStack_18;
  char cStack_11;
  undefined4 *******pppppppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((0 < param2) && (cRam001e46c4 == '\0')) {
    uStack_4 = 4;
    uStack_8 = 0x136169;
    uStack_28 = 0x400136169;
    uVar4 = unnamed_function_7014(0x1e4040,&uStack_28);
    export::_ZNSt3__29to_stringEi(&pppppppuStack_1c,param2);
    pppppppuStack_10 = pppppppuStack_1c;
    iStack_c = (int)puStack_18;
    if (-1 < cStack_11) {
      pppppppuStack_10 = &pppppppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_30 = CONCAT44(iStack_c,pppppppuStack_10);
    bVar1 = true;
    uVar4 = unnamed_function_7014(uVar4,&uStack_30);
    iVar5 = unnamed_function_5754(uVar4);
    piVar9 = piRam001e408c;
    if (iVar5 == 0) {
      for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        if (piVar9[4] <= param2) {
          if (param2 == piVar9[4]) goto code_r0x804daba8;
          piVar9 = piVar9 + 1;
        }
      }
      bVar1 = false;
    }
code_r0x804daba8:
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppppppuStack_1c);
    }
    if (!bVar1) {
      puVar6 = (undefined4 *)export::_Znwm(0x34);
      *puVar6 = 0x17439c;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
      ppppppuVar10 = (undefined4 ******)(puVar6 + 3);
      puVar7 = puRam001e40a4;
      pppppppuStack_1c = (undefined4 *******)ppppppuVar10;
      puStack_18 = puVar6;
      if (puRam001e40a4 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)0x1e40a4;
        puVar3 = (undefined8 *)0x1e40a4;
      }
      else {
        do {
          while (puVar2 = puVar7, param2 < *(int *)(puVar2 + 2)) {
            puVar7 = *(undefined8 **)puVar2;
            puVar3 = puVar2;
            if (*(undefined8 **)puVar2 == (undefined8 *)0x0) goto code_r0x804daca2;
          }
          if (param2 == *(int *)(puVar2 + 2)) goto code_r0x804dad0c;
          puVar7 = *(undefined8 **)((int)puVar2 + 4);
        } while (*(undefined8 **)((int)puVar2 + 4) != (undefined8 *)0x0);
        puVar3 = (undefined8 *)((int)puVar2 + 4);
      }
code_r0x804daca2:
      puVar7 = (undefined8 *)export::_Znwm(0x20);
      *puVar7 = 0;
      *(undefined8 *)((int)puVar7 + 0x14) = 0;
      *(undefined8 **)puVar3 = puVar7;
      *(undefined4 *)((int)puVar7 + 0x1c) = 0;
      *(int *)(puVar7 + 2) = param2;
      *(undefined8 **)(puVar7 + 1) = puVar2;
      piVar9 = (int *)*piRam001e40a0;
      if ((int *)*piRam001e40a0 == (int *)0x0) {
        piVar9 = piRam001e40a0;
      }
      piRam001e40a0 = piVar9;
      unnamed_function_395(puRam001e40a4,puVar7);
      iRam001e40a8 = iRam001e40a8 + 1;
      puVar2 = puVar7;
code_r0x804dad0c:
      if (*(int *)(puVar2 + 3) == *(int *)((int)puVar2 + 0x1c)) {
        puVar8 = (undefined4 *)unnamed_function_711((int *)((int)puVar2 + 0x14),&pppppppuStack_1c);
      }
      else {
        puVar8 = (undefined4 *)(*(int *)((int)puVar2 + 0x14) + *(int *)(puVar2 + 3) * 8);
        puVar8[1] = puVar6;
        *puVar8 = ppppppuVar10;
        puVar6[1] = puVar6[1] + 1;
        puVar8 = puVar8 + 2;
      }
      *(int *)(puVar2 + 3) = (int)puVar8 - *(int *)((int)puVar2 + 0x14) >> 3;
      unnamed_function_4999(param2);
      *(undefined1 *)(param1 + 1) = 1;
      *param1 = CONCAT44(puStack_18,pppppppuStack_1c);
      return;
    }
  }
  *(undefined1 *)(param1 + 1) = 0;
  *(undefined1 *)param1 = 0;
  return;
}



/* F4999   WASM index 4999  Address 0x804dad8c */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4999(int ****param1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *param2;
  int *piVar6;
  undefined4 *puVar7;
  int *****pppppiVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  int *******pppppppiStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int ****ppppiStack_18;
  int *****pppppiStack_14;
  int *******pppppppiStack_10;
  int ****ppppiStack_c;
  undefined4 uStack_8;
  
  if ((cRam001e46c4 == '\0') && (bVar1 = true, 0 < (int)param1)) {
    uStack_1c = 4;
    uStack_20 = 0x136169;
    uStack_40 = 0x400136169;
    ppppiStack_18 = param1;
    uVar4 = unnamed_function_7014(0x1e4040,&uStack_40);
    export::_ZNSt3__29to_stringEi(&pppppppiStack_10,param1);
    pppppppiStack_28 = pppppppiStack_10;
    iStack_24 = (int)ppppiStack_c;
    if (-1 < uStack_8._3_1_) {
      pppppppiStack_28 = (int *******)&pppppppiStack_10;
      iStack_24 = (int)uStack_8._3_1_;
    }
    uStack_48 = CONCAT44(iStack_24,pppppppiStack_28);
    uVar4 = unnamed_function_7014(uVar4,&uStack_48);
    iVar5 = unnamed_function_5754(uVar4);
    piVar6 = piRam001e408c;
    if (iVar5 == 0) {
      for (; puVar7 = puRam001e4098, piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if (piVar6[4] <= (int)param1) {
          if (param1 == (int ****)piVar6[4]) goto code_r0x804dae9b;
          piVar6 = piVar6 + 1;
        }
      }
      for (; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
        if ((int)puVar7[4] <= (int)param1) {
          if (param1 == (int ****)puVar7[4]) goto code_r0x804dae9b;
          puVar7 = puVar7 + 1;
        }
      }
      bVar1 = false;
    }
code_r0x804dae9b:
    if (uStack_8._3_1_ < '\0') {
      unnamed_function_14769(pppppppiStack_10);
    }
    if (!bVar1) {
      puVar7 = puRam001e4098;
      if (puRam001e4098 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x1e4098;
        puVar3 = (undefined4 *)0x1e4098;
      }
      else {
        do {
          while (puVar2 = puVar7, (int)puVar2[4] <= (int)param1) {
            if (param1 == (int ****)puVar2[4]) goto code_r0x804daf6f;
            puVar7 = (undefined4 *)puVar2[1];
            if ((undefined4 *)puVar2[1] == (undefined4 *)0x0) {
              puVar3 = puVar2 + 1;
              goto code_r0x804daf13;
            }
          }
          puVar7 = (undefined4 *)*puVar2;
          puVar3 = puVar2;
        } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
      }
code_r0x804daf13:
      param2 = (undefined8 *)export::_Znwm(0x14);
      *param2 = 0;
      *puVar3 = param2;
      *(int *****)(param2 + 2) = param1;
      *(undefined4 **)(param2 + 1) = puVar2;
      piVar6 = (int *)*piRam001e4094;
      if ((int *)*piRam001e4094 == (int *)0x0) {
        piVar6 = piRam001e4094;
      }
      piRam001e4094 = piVar6;
      unnamed_function_395(puRam001e4098,param2);
      iRam001e409c = iRam001e409c + 1;
code_r0x804daf6f:
      pppppiStack_14 = (int *****)(iRam001e40ac + iRam001e40b0 * 4);
      uStack_8 = 0x1e40ac;
      ppppiStack_c = (int ****)&ppppiStack_18;
      pppppppiStack_10 = (int *******)&pppppiStack_14;
      if (iRam001e40b0 == iRam001e40b4) {
        unnamed_function_350(&pppppppiStack_10);
        pppppiVar8 = pppppiStack_14;
      }
      else {
        *pppppiStack_14 = ppppiStack_18;
        pppppiVar8 = pppppiStack_14 + 1;
      }
      iRam001e40b0 = (int)pppppiVar8 - iRam001e40ac >> 2;
      if (iRam001e4104 == 0) {
        iStack_2c = 0x19238c;
        uStack_30 = 0x180b;
        iRam001e4104 = unnamed_function_6984(auStack_38,0.0);
        if (*(uint *)(iStack_2c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(auStack_38[0]);
        }
      }
    }
  }
  return;
}


