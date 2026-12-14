
/* F1400   WASM index 1400  Address 0x8018e66d */

void unnamed_function_1400(undefined4 param1)

{
  if (iRam001dfa40 != 0) {
    uRam001dfa44 = 0;
    unnamed_function_14769(iRam001dfa40);
  }
  return;
}



/* F1401   WASM index 1401  Address 0x8018e696 */

void unnamed_function_1401(int *param1,int *param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar3 = (undefined4 *)*param1;
  iStack_28 = *param2;
  if (iStack_28 == 0) {
    uStack_1c = 0x1743cc;
    uStack_20 = 0x170;
    unnamed_function_1396(&pcStack_18,puVar3 + 2,puVar3 + 5,0x1dfa40,puVar3 + 8,0,&iStack_28);
    uVar4 = *puVar3;
    iVar5 = puVar3[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iStack_2c = 0x177794;
    uStack_30 = 0x4c9;
    puStack_38 = (undefined4 *)export::_Znwm(8);
    puStack_38[1] = iVar5;
    *puStack_38 = uVar4;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        puStack_48 = *(undefined4 **)(pcStack_18 + 4);
        iStack_44 = *(int *)(pcStack_18 + 8);
        uStack_58 = *(undefined8 *)(pcStack_18 + 4);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        unnamed_function_258(puStack_38,&uStack_58);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_38);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
        *puVar2 = CONCAT44(uStack_34,puStack_38);
        *(undefined4 *)(puVar2 + 1) = uStack_30;
        *(int *)((int)puVar2 + 0xc) = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          uStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_18 + 0x1c) = (int)puVar2 - *(int *)(pcStack_18 + 0x18) >> 4;
    }
    uVar4 = *puVar3;
    iVar5 = puVar3[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar1 = 0x1777a4;
    iStack_3c = 0x1777a4;
    uStack_40 = 0x4ca;
    puVar3 = (undefined4 *)export::_Znwm(8);
    puVar3[1] = iVar5;
    *puVar3 = uVar4;
    puStack_48 = puVar3;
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
        unnamed_function_275(puVar3,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_48);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar2 + 0xc) = 0x1777a4;
        *puVar2 = CONCAT44(iStack_44,puVar3);
        *(undefined4 *)(puVar2 + 1) = 0x4ca;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_18 + 0x28) = (int)puVar2 - *(int *)(pcStack_18 + 0x24) >> 4;
      iVar1 = iStack_3c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_48);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  else {
    iStack_24 = param2[1];
    if (iStack_24 != 0) {
      *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
    }
    uStack_50 = CONCAT44(iStack_24,iStack_28);
    unnamed_function_258(puVar3,&uStack_50);
  }
  return;
}



/* F1402   WASM index 1402  Address 0x8018ea13 */

void unnamed_function_1402(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *param1_00;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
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
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int *apiStack_50 [4];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  int **ppiStack_8;
  
  iVar2 = 0;
  uStack_18 = 6;
  uStack_1c = 0x13b139;
  uStack_58 = 0x60013b139;
  uVar4 = unnamed_function_7014(param2,&uStack_58);
  iVar5 = unnamed_function_7010(uVar4);
  if (iVar5 == 0) {
    piVar7 = (int *)unnamed_function_1372(param3);
    param1[0] = 0;
    param1[1] = 0;
    param1[2] = 0;
    uVar10 = piVar7[1];
    if (uVar10 != 0) {
      if (0x15555555 < uVar10) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar11 = *piVar7;
      iVar5 = export::_Znwm(uVar10 * 0xc);
      param1[2] = uVar10;
      *param1 = iVar5;
      iVar2 = 0;
      do {
        puVar12 = (undefined8 *)(iVar2 + iVar5);
        puVar13 = (undefined8 *)(iVar2 + iVar11);
        if (*(char *)((int)puVar13 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar12,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
        }
        else {
          *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar13 + 1);
          *puVar12 = *puVar13;
        }
        iVar2 = iVar2 + 0xc;
      } while (uVar10 * 0xc != iVar2);
      param1[1] = iVar2 / 0xc;
    }
  }
  else {
    uStack_2c = 6;
    uStack_30 = 0x144557;
    iStack_20 = 0;
    piStack_28 = (int *)0x0;
    iStack_24 = 0;
    uStack_60 = 0x600144557;
    uVar4 = unnamed_function_7014(param2,&uStack_60);
    iVar5 = unnamed_function_7010(uVar4);
    if (iVar5 != 0) {
      apiStack_50[3] = (int *)0x6;
      apiStack_50[2] = (int *)0x144557;
      uStack_68 = 0x600144557;
      uVar4 = unnamed_function_7014(param2,&uStack_68);
      unnamed_function_1403(&uStack_40,uVar4);
      apiStack_50[0] = piStack_28 + iStack_24 * 3;
      ppiStack_8 = &piStack_28;
      ppiStack_10 = apiStack_50;
      puStack_c = &uStack_40;
      if (iStack_24 == iStack_20) {
        unnamed_function_378(&ppiStack_10);
        piVar7 = apiStack_50[0];
      }
      else {
        apiStack_50[0][2] = uStack_38;
        *(undefined8 *)apiStack_50[0] = uStack_40;
        uStack_40 = 0;
        uStack_38 = 0;
        piVar7 = apiStack_50[0] + 3;
      }
      iStack_24 = ((int)piVar7 - (int)piStack_28) / 0xc;
      if (uStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
    }
    apiStack_50[1] = (int *)0x13819e;
    apiStack_50[0] = (int *)0x146a6d;
    piVar7 = piStack_28;
    do {
      iVar5 = iStack_24;
      iVar11 = iStack_24 * 0xc;
      uVar4 = *(undefined4 *)((int)apiStack_50 + iVar2);
      if (iStack_24 == 0) {
code_r0x8018ec06:
        uVar10 = unnamed_function_14745(uVar4);
        if (0x7fffffee < uVar10) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar10 < 0xb) {
          uStack_38 = CONCAT13((char)uVar10,(undefined3)uStack_38);
          puVar12 = &uStack_40;
        }
        else {
          puVar12 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
          uStack_38 = (uVar10 & 0x7ffffff0) + 0x80000010;
          uStack_40 = CONCAT44(uVar10,puVar12);
        }
        if (uVar10 != 0) {
          memory_copy(0,0,uVar10,uVar4,puVar12);
        }
        *(undefined1 *)(uVar10 + (int)puVar12) = 0;
        piStack_14 = piVar7 + iVar5 * 3;
        ppiStack_8 = &piStack_28;
        puStack_c = &uStack_40;
        ppiStack_10 = &piStack_14;
        if (iStack_20 == iVar5) {
          unnamed_function_378(&ppiStack_10);
          piVar7 = piStack_14;
        }
        else {
          piStack_14[2] = uStack_38;
          *(undefined8 *)piStack_14 = uStack_40;
          uStack_40 = 0;
          uStack_38 = 0;
          piVar7 = piStack_14 + 3;
        }
        iStack_24 = ((int)piVar7 - (int)piStack_28) / 0xc;
        piVar7 = piStack_28;
        if (uStack_38 < 0) {
          unnamed_function_14769((undefined4)uStack_40);
          piVar7 = piStack_28;
        }
      }
      else {
        bVar1 = false;
        iVar8 = unnamed_function_14745(uVar4);
        iVar15 = 0;
        do {
          piVar9 = (int *)(iVar15 + (int)piVar7);
          iVar14 = (int)*(char *)((int)piVar9 + 0xb);
          iVar6 = piVar9[1];
          if (-1 < iVar14) {
            iVar6 = iVar14;
          }
          if (iVar6 == iVar8) {
            if (iVar8 == -1) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            param1_00 = (int *)*piVar9;
            if (-1 < iVar14) {
              param1_00 = piVar9;
            }
            iVar6 = unnamed_function_14743(param1_00,uVar4,iVar8);
            bVar1 = (bool)(iVar6 == 0 | bVar1);
          }
          iVar15 = iVar15 + 0xc;
        } while (iVar11 != iVar15);
        if (!bVar1) goto code_r0x8018ec06;
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != 8);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    if (iStack_24 != 0) {
      iVar2 = iStack_24 * 0xc;
      piVar9 = piVar7;
      do {
        bVar1 = false;
        if (cRam001dfa5c == '\0') {
          uStack_7c = 0x1dfa34;
          uStack_80 = 0x12f4ce;
          uStack_84 = 0x1dfa28;
          uStack_88 = 0x12f4c7;
          uStack_8c = 0x1dfa1c;
          uStack_90 = 0x139170;
          uStack_94 = 0x1dfa10;
          uStack_98 = 0x13d071;
          uStack_9c = 0x1dfa04;
          uStack_a0 = 0x146a6d;
          uStack_a4 = 0x1df9f8;
          uStack_a8 = 0x13819e;
          uStack_ac = 0x1df9ec;
          uStack_b0 = 0x12f4d9;
          uStack_b4 = 0x1df9e0;
          uStack_b8 = 0x1381c3;
          uStack_74 = 8;
          puStack_78 = &uStack_b8;
          uStack_c0 = CONCAT44(8,puStack_78);
          unnamed_function_1373(&uStack_c0);
          unnamed_function_14685(0x4ad);
          cRam001dfa5c = '\x01';
        }
        if (iRam001dfa54 != 0) {
          iVar11 = iRam001dfa54 << 3;
          iVar15 = (int)*(char *)((int)piVar9 + 0xb);
          puVar3 = puRam001dfa50;
          iVar5 = piVar9[1];
          if (-1 < iVar15) {
            iVar5 = iVar15;
          }
          do {
            uVar4 = *puVar3;
            iVar8 = unnamed_function_14745(uVar4);
            if (iVar8 == iVar5) {
              if (iVar8 == -1) {
                unnamed_function_655();
                do {
                  halt_trap();
                } while( true );
              }
              piVar7 = (int *)*piVar9;
              if (-1 < iVar15) {
                piVar7 = piVar9;
              }
              iVar8 = unnamed_function_14743(piVar7,uVar4,iVar8);
              if (iVar8 == 0) {
                bVar1 = true;
                goto code_r0x8018ef7d;
              }
            }
            puVar3 = puVar3 + 2;
            iVar11 = iVar11 + -8;
          } while (iVar11 != 0);
          bVar1 = false;
        }
code_r0x8018ef7d:
        if (bVar1) {
          piVar7 = (int *)unnamed_function_1372(piVar9);
          unnamed_function_1404
                    (param1,*param1 + param1[1] * 0xc,*piVar7,*piVar7 + piVar7[1] * 0xc,piVar7[1]);
        }
        piVar9 = piVar9 + 3;
        iVar2 = iVar2 + -0xc;
        piVar7 = piStack_28;
      } while (iVar2 != 0);
    }
    if (piVar7 != (int *)0x0) {
      piVar9 = piVar7;
      if (iStack_24 != 0) {
        iVar2 = iStack_24 * 0xc;
        do {
          if (*(char *)((int)piVar7 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)piVar7 + iVar2 + -0xc));
          }
          iVar2 = iVar2 + -0xc;
          piVar9 = piStack_28;
        } while (iVar2 != 0);
      }
      _piStack_28 = CONCAT44(((int)piVar7 - (int)piVar9) / 0xc,piStack_28);
      unnamed_function_14769(piVar9);
    }
  }
  return;
}



/* F1403   WASM index 1403  Address 0x8018f051 */

void unnamed_function_1403(undefined8 *param1,char *param2)

{
  char cVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
  }
  else if (cVar1 == '\x01') {
    iVar4 = 4;
    dVar6 = *(double *)(param2 + 8);
    if (dVar6 == 0.0) {
      iVar4 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar4;
    if (iVar4 != 0) {
      uVar5 = 0x141396;
      if (dVar6 == 0.0) {
        uVar5 = 0x1424b9;
      }
      memory_copy(0,0,iVar4,uVar5,param1);
    }
    *(undefined1 *)((int)param1 + iVar4) = 0;
  }
  else if (cVar1 == '\x02') {
    dStack_20 = *(double *)(param2 + 8);
    if (0.0 <= dStack_20) {
      dVar6 = FLOOR(dStack_20);
    }
    else {
      dVar6 = CEIL(dStack_20);
    }
    if (dStack_20 == dVar6) {
      export::_ZNSt3__29to_stringEx(param1,(longlong)dStack_20);
    }
    else {
      uStack_18 = 0;
      auStack_28[0] = 2;
      _auStack_10 = ZEXT816(0);
      unnamed_function_7024(param1,auStack_28);
      piVar2 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar5 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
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
    }
  }
  else if (cVar1 == '\x03') {
    puVar3 = (undefined8 *)0x1c0b90;
    if (*param2 == '\x03') {
      puVar3 = *(undefined8 **)(param2 + 0x10);
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
      *param1 = *puVar3;
    }
  }
  else {
    unnamed_function_7024(param1,param2);
  }
  return;
}



/* F1404   WASM index 1404  Address 0x8018f27f */

void unnamed_function_1404(int *param1,undefined8 *param2,undefined8 *param3,int param4,int param5)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined8 *puVar16;
  uint uVar17;
  int iVar18;
  
  iVar6 = 0;
  if (param5 < 1) {
    return;
  }
  iVar8 = *param1;
  uVar1 = param1[2];
  iVar9 = param1[1];
  if ((int)(uVar1 - iVar9) < param5) {
    uVar3 = param5 + iVar9;
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar17 = uVar1 << 1;
    if (uVar1 << 1 <= uVar3) {
      uVar17 = uVar3;
    }
    uVar3 = 0x15555555;
    if (uVar1 < 0xaaaaaaa) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      if (0x15555555 < uVar3) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar6 = export::_Znwm(uVar3 * 0xc);
    }
    iVar9 = param5 * 0xc;
    puVar4 = (undefined8 *)((int)param2 + (iVar6 - iVar8));
    puVar5 = puVar4;
    do {
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar5,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      }
      else {
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param3 + 1);
        *puVar5 = *param3;
      }
      param3 = (undefined8 *)((int)param3 + 0xc);
      puVar5 = (undefined8 *)((int)puVar5 + 0xc);
      iVar9 = iVar9 + -0xc;
    } while (iVar9 != 0);
    iVar6 = *param1;
    iVar9 = param1[1];
    iVar8 = (iVar6 + iVar9 * 0xc) - (int)param2;
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,param2,(int)puVar4 + param5 * 0xc);
    }
    iVar8 = iVar8 / -0xc + iVar9;
    param1[1] = iVar8;
    iVar8 = (int)puVar4 + iVar8 * -0xc;
    if ((int)param2 - iVar6 != 0) {
      memory_copy(0,0,(int)param2 - iVar6,iVar6,iVar8);
    }
    param1[1] = param5 + iVar9;
    *param1 = iVar8;
    param1[2] = uVar3;
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
    }
    return;
  }
  iVar9 = iVar9 * 0xc;
  puVar5 = (undefined8 *)(iVar8 + iVar9);
  iVar6 = (int)puVar5 - (int)param2;
  if (param5 <= iVar6 / 0xc) {
    iVar18 = (int)param2 + (param5 * 0xc - iVar8);
    iVar6 = iVar8;
    if ((int)param2 + ((iVar9 - iVar18) - iVar8) < iVar9) {
      puVar4 = puVar5;
      puVar2 = puVar5;
      do {
        puVar16 = (undefined8 *)((int)puVar4 + param5 * -0xc);
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar16 + 1);
        *puVar4 = *puVar16;
        *puVar16 = 0;
        *(undefined4 *)(puVar16 + 1) = 0;
        puVar2 = (undefined8 *)((int)puVar2 + 0xc);
        puVar4 = (undefined8 *)((int)puVar4 + 0xc);
      } while ((undefined8 *)((int)puVar4 + param5 * -0xc) < puVar5);
      puVar5 = puVar2;
      iVar6 = *param1;
    }
    param1[1] = ((int)puVar5 - iVar6) / 0xc;
    if (iVar9 != iVar18) {
      puVar5 = (undefined8 *)(iVar9 + iVar8 + -0xc);
      do {
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar5);
          *(undefined4 *)(puVar5 + 1) = 0;
          *puVar5 = 0;
        }
        puVar4 = (undefined8 *)(param5 * -0xc + (int)puVar5);
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar4 + 1);
        *puVar5 = *puVar4;
        *(undefined1 *)((int)puVar4 + 0xb) = 0;
        *(undefined1 *)puVar4 = 0;
        puVar5 = (undefined8 *)((int)puVar5 + -0xc);
      } while ((undefined8 *)((int)puVar5 + param5 * -0xc + 0xc) != param2);
    }
    iVar6 = 0;
    do {
      if (param2 != param3) {
        piVar7 = (int *)((int)param3 + iVar6);
        iVar8 = (int)*(char *)((int)piVar7 + 0xb);
        puVar5 = (undefined8 *)((int)param2 + iVar6);
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          piVar15 = (int *)*piVar7;
          if (-1 < iVar8) {
            piVar15 = piVar7;
          }
          iVar9 = piVar7[1];
          if (-1 < iVar8) {
            iVar9 = iVar8;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar5,piVar15,iVar9);
        }
        else if (iVar8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar5,*piVar7,piVar7[1]);
        }
        else {
          *(int *)(puVar5 + 1) = piVar7[2];
          *puVar5 = *(undefined8 *)piVar7;
        }
      }
      iVar6 = iVar6 + 0xc;
    } while (param5 * 0xc != iVar6);
    return;
  }
  iVar18 = iVar8;
  puVar4 = puVar5;
  if (param4 != (int)param3 + iVar6) {
    iVar11 = -iVar8;
    iVar10 = (int)param3 + (iVar8 - (int)param2);
    do {
      puVar4 = (undefined8 *)(iVar9 + iVar18);
      puVar2 = (undefined8 *)(iVar10 + iVar9);
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar4,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
      }
      else {
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar4 = *puVar2;
      }
      iVar11 = iVar11 + -0xc;
      iVar18 = iVar18 + 0xc;
      iVar10 = iVar10 + 0xc;
    } while (iVar10 + iVar9 != param4);
    iVar18 = *param1;
    puVar4 = (undefined8 *)(iVar9 - iVar11);
  }
  iVar11 = ((int)puVar4 - iVar18) / 0xc;
  param1[1] = iVar11;
  if (iVar6 < 1) {
    return;
  }
  puVar2 = (undefined8 *)(((int)puVar4 - iVar18) + iVar18);
  puVar16 = (undefined8 *)((int)param2 + param5 * 0xc);
  if ((int)param2 + (int)puVar4 + (-(int)puVar16 - iVar8) < iVar9) {
    puVar12 = (undefined8 *)((int)puVar4 + param5 * -0xc);
    puVar14 = puVar2;
    puVar13 = puVar4;
    do {
      *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar12 + 1);
      *puVar14 = *puVar12;
      *puVar12 = 0;
      *(undefined4 *)(puVar12 + 1) = 0;
      puVar13 = (undefined8 *)((int)puVar13 + 0xc);
      puVar14 = (undefined8 *)((int)puVar14 + 0xc);
      puVar12 = (undefined8 *)((int)puVar12 + 0xc);
    } while (puVar12 < puVar5);
    iVar11 = ((int)puVar13 - *param1) / 0xc;
  }
  param1[1] = iVar11;
  if (puVar2 != puVar16) {
    iVar9 = 0;
    iVar8 = param5 * -0xc;
    do {
      puVar5 = (undefined8 *)((int)puVar4 + iVar9 + -0xc);
      puVar2 = (undefined8 *)((int)puVar4 + iVar8 + -0xc);
      if (*(char *)((int)puVar4 + iVar9 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar5);
        *(undefined4 *)((int)puVar4 + iVar9 + -4) = 0;
        *puVar5 = 0;
      }
      *(undefined4 *)((int)puVar4 + iVar9 + -4) = *(undefined4 *)((int)puVar4 + iVar8 + -4);
      *puVar5 = *puVar2;
      *(undefined1 *)((int)puVar4 + iVar8 + -1) = 0;
      *(undefined1 *)puVar2 = 0;
      iVar9 = iVar9 + -0xc;
      iVar8 = iVar8 + -0xc;
    } while ((undefined8 *)(iVar8 + (int)puVar4) != param2);
  }
  iVar8 = 0;
  do {
    if (param2 != param3) {
      piVar7 = (int *)((int)param3 + iVar8);
      iVar9 = (int)*(char *)((int)piVar7 + 0xb);
      puVar5 = (undefined8 *)((int)param2 + iVar8);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        piVar15 = (int *)*piVar7;
        if (-1 < iVar9) {
          piVar15 = piVar7;
        }
        iVar18 = piVar7[1];
        if (-1 < iVar9) {
          iVar18 = iVar9;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar5,piVar15,iVar18);
      }
      else if (iVar9 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar5,*piVar7,piVar7[1]);
      }
      else {
        *(int *)(puVar5 + 1) = piVar7[2];
        *puVar5 = *(undefined8 *)piVar7;
      }
    }
    iVar8 = iVar8 + 0xc;
  } while (iVar6 != iVar8);
  return;
}



/* F1405   WASM index 1405  Address 0x8018f809 */

void unnamed_function_1405(int *param1,int *param2,int *param3)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 (*pauVar9) [16];
  byte *pbVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  int *piStack_28;
  undefined8 uStack_20;
  int *piStack_18;
  undefined8 *puStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (param3[1] != 0) {
    iVar5 = *param3;
    iVar6 = iVar5 + param3[1] * 0x10;
    do {
      iVar3 = (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))
                        (param2,*(undefined8 *)(iVar5 + 8));
      piStack_18 = (int *)0x0;
      uStack_20 = 0;
      if (iVar3 == 0) {
code_r0x8018f934:
        uStack_38 = piStack_18;
        uStack_40 = uStack_20;
      }
      else {
        iVar4 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x14) * 4))(param2,iVar3);
        if (iVar4 != 0) {
          uStack_8 = (int *)0x0;
          uStack_10 = 0;
          iVar3 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x1c) * 4))(param2,iVar3,&uStack_10);
          if (iVar3 != 0) {
            iVar3 = (int)uStack_8._3_1_;
            if ((int)piStack_18 < 0) {
              iVar4 = uStack_10._4_4_;
              puVar15 = (undefined8 *)uStack_10;
              if (-1 < iVar3) {
                iVar4 = iVar3;
                puVar15 = &uStack_10;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (&uStack_20,puVar15,iVar4);
            }
            else {
              if (-1 < iVar3) {
                piStack_18 = uStack_8;
                uStack_20 = uStack_10;
                goto code_r0x8018f929;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (&uStack_20,(undefined8 *)uStack_10,uStack_10._4_4_);
            }
          }
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
        }
code_r0x8018f929:
        if (-1 < (int)piStack_18) goto code_r0x8018f934;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,(undefined4)uStack_20,uStack_20._4_4_);
      }
      uVar13 = (uint)uStack_38._3_1_;
      uVar7 = uStack_40._4_4_;
      if (-1 < (int)uVar13) {
        uVar7 = uVar13;
      }
      if (uVar7 != 0) {
        pbVar8 = (byte *)uStack_40;
        if (-1 < (int)uVar13) {
          pbVar8 = (byte *)&uStack_40;
        }
        pbVar10 = pbVar8;
        if (0xf < uVar7) {
          uVar14 = uVar7 & 0xfffffff0;
          uVar13 = 0;
          do {
            pauVar9 = (undefined1 (*) [16])(pbVar8 + uVar13);
            auVar11 = *pauVar9;
            auVar12[0] = auVar11[0] + 0xbf;
            auVar12[1] = auVar11[1] + 0xbf;
            auVar12[2] = auVar11[2] + 0xbf;
            auVar12[3] = auVar11[3] + 0xbf;
            auVar12[4] = auVar11[4] + 0xbf;
            auVar12[5] = auVar11[5] + 0xbf;
            auVar12[6] = auVar11[6] + 0xbf;
            auVar12[7] = auVar11[7] + 0xbf;
            auVar12[8] = auVar11[8] + 0xbf;
            auVar12[9] = auVar11[9] + 0xbf;
            auVar12[10] = auVar11[10] + 0xbf;
            auVar12[0xb] = auVar11[0xb] + 0xbf;
            auVar12[0xc] = auVar11[0xc] + 0xbf;
            auVar12[0xd] = auVar11[0xd] + 0xbf;
            auVar12[0xe] = auVar11[0xe] + 0xbf;
            auVar12[0xf] = auVar11[0xf] + 0xbf;
            auVar16._8_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar16._0_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar12 = i8x16_lt_u(auVar16,auVar12);
            if ((auVar12[0] & 1) != 0) {
              (*pauVar9)[0] = auVar11[0] | 0x20;
            }
            if ((auVar12[1] & 1) != 0) {
              (*pauVar9)[1] = auVar11[1] | 0x20;
            }
            if ((auVar12[2] & 1) != 0) {
              (*pauVar9)[2] = auVar11[2] | 0x20;
            }
            if ((auVar12[3] & 1) != 0) {
              (*pauVar9)[3] = auVar11[3] | 0x20;
            }
            if ((auVar12[4] & 1) != 0) {
              (*pauVar9)[4] = auVar11[4] | 0x20;
            }
            if ((auVar12[5] & 1) != 0) {
              (*pauVar9)[5] = auVar11[5] | 0x20;
            }
            if ((auVar12[6] & 1) != 0) {
              (*pauVar9)[6] = auVar11[6] | 0x20;
            }
            if ((auVar12[7] & 1) != 0) {
              (*pauVar9)[7] = auVar11[7] | 0x20;
            }
            if ((auVar12[8] & 1) != 0) {
              (*pauVar9)[8] = auVar11[8] | 0x20;
            }
            if ((auVar12[9] & 1) != 0) {
              (*pauVar9)[9] = auVar11[9] | 0x20;
            }
            if ((auVar12[10] & 1) != 0) {
              (*pauVar9)[10] = auVar11[10] | 0x20;
            }
            if ((auVar12[0xb] & 1) != 0) {
              (*pauVar9)[0xb] = auVar11[0xb] | 0x20;
            }
            if ((auVar12[0xc] & 1) != 0) {
              (*pauVar9)[0xc] = auVar11[0xc] | 0x20;
            }
            if ((auVar12[0xd] & 1) != 0) {
              (*pauVar9)[0xd] = auVar11[0xd] | 0x20;
            }
            if ((auVar12[0xe] & 1) != 0) {
              (*pauVar9)[0xe] = auVar11[0xe] | 0x20;
            }
            if ((auVar12[0xf] & 1) != 0) {
              (*pauVar9)[0xf] = auVar11[0xf] | 0x20;
            }
            uVar13 = uVar13 + 0x10;
          } while (uVar14 != uVar13);
          pbVar10 = pbVar8 + uVar14;
          if (uVar7 == uVar14) goto code_r0x8018fbca;
        }
        do {
          if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
            *pbVar10 = *pbVar10 | 0x20;
          }
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 != pbVar8 + uVar7);
      }
code_r0x8018fbca:
      piVar2 = uStack_38;
      uVar1 = uStack_40;
      piStack_28 = uStack_38;
      uStack_30 = uStack_40;
      uStack_40 = 0;
      uStack_38 = (int *)0x0;
      puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
      uStack_10 = CONCAT44(&uStack_30,&puStack_14);
      uStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_378(&uStack_10);
        puVar15 = puStack_14;
      }
      else {
        *(int **)(puStack_14 + 1) = piVar2;
        *puStack_14 = uVar1;
        uStack_30 = 0;
        piStack_28 = (int *)0x0;
        puVar15 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      param1[1] = ((int)puVar15 - *param1) / 0xc;
      if ((int)piStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((byte *)uStack_40);
      }
      if ((int)piStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      iVar5 = iVar5 + 0x10;
    } while (iVar5 != iVar6);
  }
  return;
}



/* F1406   WASM index 1406  Address 0x8018fcd6 */

void unnamed_function_1406(undefined4 *param1,undefined4 param2)

{
  unnamed_function_1407(*param1,param2);
  return;
}



/* F1407   WASM index 1407  Address 0x8018fce4 */

void unnamed_function_1407(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x1774e0;
  uStack_20 = 0x4cb;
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
  iVar2 = 0x1774f0;
  iStack_2c = 0x1774f0;
  uStack_30 = 0x4cc;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1774f0;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x4cc;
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



/* F1408   WASM index 1408  Address 0x8018fff1 */

void unnamed_function_1408(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 100);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x5c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x54);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  return;
}



/* F1409   WASM index 1409  Address 0x801901f5 */

void unnamed_function_1409(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*(int *)(param1 + 0x5c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x54);
  *(undefined4 *)(param1 + 0x54) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)*(int *)(param1 + 0x48);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x40);
  *(undefined4 *)(param1 + 0x40) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)*(int *)(param1 + 0x34);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x2c);
  *(undefined4 *)(param1 + 0x2c) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)*(int *)(param1 + 0x20);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x18);
  *(undefined4 *)(param1 + 0x18) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1410   WASM index 1410  Address 0x801903b6 */

undefined8 * unnamed_function_1410(undefined8 *param1)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  
  param1_00 = (undefined8 *)export::_Znwm(0x1c);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  uVar4 = *(undefined8 *)((int)param1 + 0xc);
  *(undefined8 *)((int)param1_00 + 0xc) = uVar4;
  *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  puVar3 = *(uint **)(param1 + 3);
  *(uint **)(param1_00 + 3) = puVar3;
  uVar2 = *puVar3;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))((int)uVar4);
    *(undefined4 *)((int)param1_00 + 0xc) = uVar1;
  }
  return param1_00;
}



/* F1411   WASM index 1411  Address 0x80190432 */

void unnamed_function_1411(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(uint *)(param1[6] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[6] + 4) * 4))(param1[3]);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1412   WASM index 1412  Address 0x80190472 */

void unnamed_function_1412(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 100);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x58);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x50) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x44));
  }
  if (*(int *)(param1 + 0x38) != 0) {
    *(undefined4 *)(param1 + 0x3c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x38));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x30) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x24));
  }
  iVar3 = *(int *)(param1 + 0x18);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x1c) != 0) {
      iVar4 = *(int *)(param1 + 0x1c) * 0xc;
      do {
        if (*(char *)(iVar4 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar3 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = (iVar3 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F1413   WASM index 1413  Address 0x801905f9 */

uint unnamed_function_1413(undefined4 *param1,undefined4 *param2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *param2_00;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *param2_01;
  uint uVar14;
  uint uVar15;
  uint param3;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_4;
  
  uVar4 = 0;
  param2_00 = (undefined4 *)*param1;
  iVar5 = unnamed_function_169(param2 + 0x12,param2_00);
  if (iVar5 == 0) {
    iVar5 = (int)*(char *)((int)param2_00 + 0xb);
    puVar13 = (undefined4 *)*param2_00;
    if (-1 < iVar5) {
      puVar13 = param2_00;
    }
    iVar6 = param2_00[1];
    if (-1 < iVar5) {
      iVar6 = iVar5;
    }
    iVar5 = unnamed_function_14742(puVar13,0x2f,iVar6);
    if (param2[1] != 0) {
      bVar2 = iVar5 - (int)puVar13 == -1;
      piVar8 = (int *)*param2;
      piVar9 = piVar8 + param2[1] * 3;
      do {
        iVar11 = (int)*(char *)((int)piVar8 + 0xb);
        iVar6 = piVar8[1];
        if (-1 < iVar11) {
          iVar6 = iVar11;
        }
        bVar3 = -1 < *(char *)((int)param2_00 + 0xb);
        iVar12 = param2_00[1];
        if (bVar3) {
          iVar12 = (int)*(char *)((int)param2_00 + 0xb);
        }
        if (iVar6 == iVar12) {
          piVar10 = (int *)*piVar8;
          if (-1 < iVar11) {
            piVar10 = piVar8;
          }
          puVar13 = (undefined4 *)*param2_00;
          param2_01 = puVar13;
          if (bVar3) {
            param2_01 = param2_00;
          }
          iVar6 = unnamed_function_14743(piVar10,param2_01,iVar6);
          if (iVar6 == 0) {
            uVar4 = 1;
            goto code_r0x80190b78;
          }
          if (iVar5 == 0 || bVar2) goto code_r0x801906ea;
        }
        else if (iVar5 == 0 || bVar2) {
          puVar13 = (undefined4 *)*param2_00;
code_r0x801906ea:
          uVar4 = iVar12 + 1;
          if (0x7fffffee < uVar4) goto code_r0x80190bb0;
          if (uVar4 < 0xb) {
            uStack_c = CONCAT13((char)uVar4,(undefined3)uStack_c);
            ppppuVar7 = &pppuStack_14;
          }
          else {
            ppppuVar7 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
            uStack_c = (uVar4 & 0x7ffffff0) + 0x80000010;
            pppuStack_14 = ppppuVar7;
            uStack_10 = uVar4;
          }
          *(undefined1 *)ppppuVar7 = 0x2f;
          if (bVar3) {
            puVar13 = param2_00;
          }
          if (iVar12 != 0) {
            memory_copy(0,0,iVar12,puVar13,(undefined1 *)((int)ppppuVar7 + 1));
          }
          ((undefined1 *)((int)ppppuVar7 + 1))[iVar12] = 0;
          uVar14 = (uint)*(char *)((int)piVar8 + 0xb);
          uVar15 = piVar8[1];
          if (-1 < (int)uVar14) {
            uVar15 = uVar14;
          }
          uVar16 = (uint)uStack_c._3_1_;
          uVar17 = uStack_10;
          if (-1 < (int)uVar16) {
            uVar17 = uVar16;
          }
          if (uVar15 < uVar17) {
code_r0x801907e2:
            if (uVar4 < 0xb) {
              uStack_18 = CONCAT13((char)uVar4,(undefined3)uStack_18);
              ppppuVar7 = &pppuStack_20;
            }
            else {
              pppuStack_20 = (undefined4 ***)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
              uStack_18 = (uVar4 & 0x7ffffff0) + 0x80000010;
              ppppuVar7 = (undefined4 ****)pppuStack_20;
              uStack_1c = uVar4;
            }
            *(undefined1 *)ppppuVar7 = 0x5e;
            if (iVar12 != 0) {
              memory_copy(0,0,iVar12,puVar13,(undefined1 *)((int)ppppuVar7 + 1));
            }
            bVar3 = false;
            ((undefined1 *)((int)ppppuVar7 + 1))[iVar12] = 0;
            uVar15 = (uint)*(char *)((int)piVar8 + 0xb);
            uVar4 = piVar8[1];
            if (-1 < (int)uVar15) {
              uVar4 = uVar15;
            }
            uVar17 = (uint)uStack_18._3_1_;
            uVar14 = uStack_1c;
            if (-1 < (int)uVar17) {
              uVar14 = uVar17;
            }
            if (uVar14 <= uVar4) {
              if (uVar14 == 0xffffffff) goto code_r0x80190bb5;
              piVar10 = (int *)*piVar8;
              if (-1 < (int)uVar15) {
                piVar10 = piVar8;
              }
              ppppuVar7 = (undefined4 ****)pppuStack_20;
              if (-1 < (int)uVar17) {
                ppppuVar7 = &pppuStack_20;
              }
              iVar6 = unnamed_function_14743((uVar4 - uVar14) + (int)piVar10,ppppuVar7,uVar14);
              bVar3 = iVar6 == 0;
            }
            if ((int)uVar17 < 0) {
              unnamed_function_14769(pppuStack_20);
            }
          }
          else {
            if (uVar17 == 0xffffffff) goto code_r0x80190bb5;
            piVar10 = (int *)*piVar8;
            if (-1 < (int)uVar14) {
              piVar10 = piVar8;
            }
            ppppuVar7 = (undefined4 ****)pppuStack_14;
            if (-1 < (int)uVar16) {
              ppppuVar7 = &pppuStack_14;
            }
            iVar6 = unnamed_function_14743((uVar15 - uVar17) + (int)piVar10,ppppuVar7,uVar17);
            if (iVar6 != 0) goto code_r0x801907e2;
            bVar3 = true;
          }
          if ((int)uVar16 < 0) {
            unnamed_function_14769(pppuStack_14);
          }
          uVar4 = 1;
          if (bVar3) goto code_r0x80190b78;
          uVar14 = (uint)*(char *)((int)piVar8 + 0xb);
          uVar15 = piVar8[1];
          if (-1 < (int)uVar14) {
            uVar15 = uVar14;
          }
          if (uVar15 != 0) {
            piVar10 = (int *)*piVar8;
            if (-1 < (int)uVar14) {
              piVar10 = piVar8;
            }
            uVar17 = uVar15 - 1;
            uVar14 = uVar17;
            do {
              uVar16 = uVar14;
              if (*(char *)(uVar14 + (int)piVar10) == '.') break;
              uVar14 = uVar14 - 1;
              uVar16 = 0xffffffff;
            } while (uVar14 != 0xffffffff);
            do {
              uVar14 = uVar17;
              if (*(char *)(uVar17 + (int)piVar10) == '/') break;
              uVar14 = 0xffffffff;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0xffffffff);
            if (uVar16 - 1 < 0xfffffffe) {
              if (uVar16 <= uVar15) {
                uVar15 = uVar16;
              }
              if (0x7fffffee < uVar15) goto code_r0x80190bb0;
              if (uVar15 < 0xb) {
                uStack_c = CONCAT13((char)uVar15,(undefined3)uStack_c);
                ppppuVar7 = &pppuStack_14;
              }
              else {
                ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
                uStack_c = (uVar15 & 0x7ffffff0) + 0x80000010;
                pppuStack_14 = ppppuVar7;
                uStack_10 = uVar15;
              }
              if (uVar15 != 0) {
                memory_copy(0,0,uVar15,piVar10,ppppuVar7);
              }
              *(undefined1 *)(uVar15 + (int)ppppuVar7) = 0;
              uVar17 = (uint)uStack_c._3_1_;
              uVar15 = uStack_10;
              if (-1 < (int)uVar17) {
                uVar15 = uVar17;
              }
              bVar3 = -1 < *(char *)((int)param2_00 + 0xb);
              param3 = param2_00[1];
              if (bVar3) {
                param3 = (int)*(char *)((int)param2_00 + 0xb);
              }
              if (uVar15 == param3) {
                ppppuVar7 = (undefined4 ****)pppuStack_14;
                if (-1 < (int)uVar17) {
                  ppppuVar7 = &pppuStack_14;
                }
                puVar13 = (undefined4 *)*param2_00;
                if (bVar3) {
                  puVar13 = param2_00;
                }
                iVar6 = unnamed_function_14743(ppppuVar7,puVar13,uVar15);
                if (iVar6 != 0) goto code_r0x80190a3b;
                bVar1 = true;
              }
              else {
code_r0x80190a3b:
                if (uVar14 < uVar16) {
                  uVar18 = (uint)*(char *)((int)piVar8 + 0xb);
                  uVar15 = piVar8[1];
                  if (-1 < (int)uVar18) {
                    uVar15 = uVar18;
                  }
                  if (uVar15 <= uVar14) {
code_r0x80190bb5:
                    unnamed_function_655();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar15 = uVar15 - (uVar14 + 1);
                  uVar16 = uVar16 + (uVar14 ^ 0xffffffff);
                  if (uVar16 <= uVar15) {
                    uVar15 = uVar16;
                  }
                  if (0x7fffffee < uVar15) {
code_r0x80190bb0:
                    unnamed_function_209();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  piVar10 = (int *)*piVar8;
                  if (uVar15 < 0xb) {
                    uStack_18 = CONCAT13((char)uVar15,(undefined3)uStack_18);
                    ppppuVar7 = &pppuStack_20;
                  }
                  else {
                    pppuStack_20 = (undefined4 ***)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
                    uStack_18 = (uVar15 & 0x7ffffff0) + 0x80000010;
                    ppppuVar7 = (undefined4 ****)pppuStack_20;
                    uStack_1c = uVar15;
                  }
                  bVar1 = false;
                  if (uVar15 != 0) {
                    if (-1 < (int)uVar18) {
                      piVar10 = piVar8;
                    }
                    memory_copy(0,0,uVar15,(int)piVar10 + uVar14 + 1,ppppuVar7);
                  }
                  *(undefined1 *)(uVar15 + (int)ppppuVar7) = 0;
                  uVar14 = (uint)uStack_18._3_1_;
                  uVar15 = uStack_1c;
                  if (-1 < (int)uVar14) {
                    uVar15 = uVar14;
                  }
                  if (param3 == uVar15) {
                    ppppuVar7 = (undefined4 ****)pppuStack_20;
                    if (-1 < (int)uVar14) {
                      ppppuVar7 = &pppuStack_20;
                    }
                    puVar13 = (undefined4 *)*param2_00;
                    if (bVar3) {
                      puVar13 = param2_00;
                    }
                    iVar6 = unnamed_function_14743(ppppuVar7,puVar13,param3);
                    bVar1 = iVar6 == 0;
                  }
                  if ((int)uVar14 < 0) {
                    unnamed_function_14769(pppuStack_20);
                  }
                }
                else {
                  bVar1 = false;
                }
              }
              if ((int)uVar17 < 0) {
                unnamed_function_14769(pppuStack_14);
              }
              if (bVar1) goto code_r0x80190b78;
            }
          }
        }
        piVar8 = piVar8 + 3;
      } while (piVar8 != piVar9);
      uVar4 = 0;
    }
code_r0x80190b78:
    pppuStack_20 = (undefined4 ***)(param2 + 0x12);
    puStack_4 = param2_00;
    unnamed_function_1418(&pppuStack_14,&pppuStack_20,param2_00,&puStack_4);
    *(char *)(pppuStack_14 + 5) = (char)uVar4;
  }
  else {
    uVar4 = (uint)*(byte *)(iVar5 + 0x14);
  }
  return uVar4 & 1;
}



/* F1414   WASM index 1414  Address 0x80190bbc */

void unnamed_function_1414(undefined4 *param1,int *param2,undefined8 *param3,int param4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uStack_78;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  uint *puStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_24;
  int *piStack_20;
  undefined1 (*pauStack_1c) [16];
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((*(char *)(*(int *)(param4 + 0xc) + 8) == '\0') &&
     (iVar12 = (**(code **)((ulonglong)*(uint *)(param4 + 8) * 4))(param4,param2), iVar12 == 0)) {
    iVar10 = (int)*(char *)((int)param2 + 0xb);
    iVar12 = param2[1];
    if (-1 < iVar10) {
      iVar12 = iVar10;
    }
    uVar8 = iVar12 + 0x17;
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar9 = (int *)*param2;
    if (uVar8 < 0xb) {
      uStack_14 = CONCAT13((char)uVar8,(undefined3)uStack_14);
      pauVar3 = (undefined1 (*) [16])&pauStack_1c;
    }
    else {
      pauVar3 = (undefined1 (*) [16])export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pauStack_1c = pauVar3;
      uStack_18 = uVar8;
    }
    *(ulonglong *)(*pauVar3 + 0xf) = CONCAT71(uRam0016e2a6,uRam0016e2a5);
    auVar1[0xf] = uRam0016e2a5;
    auVar1._0_15_ = auRam0016e296;
    *pauVar3 = auVar1;
    if (iVar12 != 0) {
      if (-1 < iVar10) {
        piVar9 = param2;
      }
      memory_copy(0,0,iVar12,piVar9,pauVar3[1] + 7);
    }
    (pauVar3[1] + 7)[iVar12] = 0;
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17765c;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    uStack_10 = CONCAT44(uStack_18,pauStack_1c);
    iStack_8 = uStack_14;
    unnamed_function_275(param1,&uStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  else {
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17765c;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    puVar11 = puVar4 + 3;
    *param1 = puVar11;
    unnamed_function_2081(&pcStack_24,param2,param3);
    puVar4[1] = puVar4[1] + 1;
    iStack_2c = 0x177670;
    uStack_30 = 0x4cd;
    puStack_38 = (undefined4 *)export::_Znwm(8);
    pcVar2 = pcStack_24;
    puStack_38[1] = puVar4;
    *puStack_38 = puVar11;
    if (*pcStack_24 == '\x01') {
      if (pcStack_24[1] == '\0') {
        iVar12 = *(int *)(pcStack_24 + 8);
        uStack_78 = *(undefined8 *)(pcStack_24 + 4);
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        uStack_10 = uStack_78;
        unnamed_function_258(puStack_38,&uStack_78);
      }
    }
    else {
      if (*(int *)(pcStack_24 + 0x1c) == *(int *)(pcStack_24 + 0x20)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x18,&puStack_38);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_24 + 0x18) + *(int *)(pcStack_24 + 0x1c) * 0x10);
        *puVar5 = CONCAT44(uStack_34,puStack_38);
        *(undefined4 *)(puVar5 + 1) = uStack_30;
        *(int *)((int)puVar5 + 0xc) = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          uStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar5 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    puVar4[1] = puVar4[1] + 1;
    uStack_6c = CONCAT44(puVar4,puVar11);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_64,*param2,param2[1]);
    }
    else {
      iStack_5c = param2[2];
      uStack_64 = *(undefined8 *)param2;
    }
    uStack_58 = *param3;
    uStack_50 = *(undefined4 *)(param3 + 1);
    puStack_4c = *(uint **)((int)param3 + 0xc);
    if (*puStack_4c != 0) {
      uVar6 = (**(code **)((ulonglong)*puStack_4c * 4))((int)uStack_58);
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar6);
    }
    iStack_3c = 0x1776a0;
    uStack_40 = 0x4ce;
    puVar5 = (undefined8 *)export::_Znwm(0x24);
    *puVar5 = uStack_6c;
    uStack_6c = 0;
    if (iStack_5c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar5 + 1,(undefined4)uStack_64,uStack_64._4_4_);
    }
    else {
      *(int *)(puVar5 + 2) = iStack_5c;
      puVar5[1] = uStack_64;
    }
    *(undefined8 *)((int)puVar5 + 0x14) = uStack_58;
    *(undefined4 *)((int)puVar5 + 0x1c) = uStack_50;
    *(uint **)(puVar5 + 4) = puStack_4c;
    if (*puStack_4c != 0) {
      uVar6 = (**(code **)((ulonglong)*puStack_4c * 4))((int)uStack_58);
      *(undefined4 *)((int)puVar5 + 0x14) = uVar6;
    }
    puStack_48 = puVar5;
    if (*pcStack_24 == '\x01') {
      iVar12 = 0x1776a0;
      if (pcStack_24[1] == '\x01') {
        unnamed_function_1417(&puStack_48,pcStack_24 + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_24 + 0x28) == *(int *)(pcStack_24 + 0x2c)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x24,&puStack_48);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_24 + 0x24) + *(int *)(pcStack_24 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x1776a0;
        *puVar7 = CONCAT44(uStack_44,puVar5);
        *(undefined4 *)(puVar7 + 1) = 0x4ce;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_24 + 0x28) = (int)puVar7 - *(int *)(pcStack_24 + 0x24) >> 4;
      iVar12 = iStack_3c;
    }
    if (*(uint *)(iVar12 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(puStack_48);
    }
    if (puStack_4c[1] != 0) {
      (**(code **)((ulonglong)puStack_4c[1] * 4))((undefined4)uStack_58);
    }
    if (iStack_5c < 0) {
      unnamed_function_14769((undefined4)uStack_64);
    }
    piVar9 = uStack_6c._4_4_;
    if ((uStack_6c._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_6c._4_4_[1], uStack_6c._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
      iVar12 = piVar9[2];
      if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
    }
    if ((piStack_20 != (int *)0x0) &&
       (iVar12 = piStack_20[1], piStack_20[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar12 = piStack_20[2];
      if ((iVar12 == 0) || (piStack_20[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
      }
    }
  }
  return;
}



/* F1415   WASM index 1415  Address 0x801911c6 */

void unnamed_function_1415(int *param1,int *param2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined1 (*pauVar5) [16];
  undefined4 in_register_20000014;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int *param1_00;
  int *param2_00;
  int iVar12;
  int *piVar13;
  undefined8 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 uVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *param1_01;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 *puVar31;
  int iVar32;
  undefined1 (*pauVar33) [16];
  int iVar34;
  int iVar35;
  int *piVar36;
  uint uVar37;
  uint uVar38;
  undefined1 auVar39 [16];
  int iVar40;
  uint uVar41;
  int iVar42;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 **ppuStack_38;
  undefined8 *puStack_34;
  int *piStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_14;
  undefined4 uStack_c;
  undefined8 *puStack_4;
  
  param1_00 = (int *)*param1;
  param2_00 = param1_00 + 2;
  iVar12 = *param2;
  if (cRam001dfa8c == '\0') {
    auRam001dfa78 = ZEXT816(0);
    uRam001dfa88 = 0x3f800000;
    unnamed_function_14685(0x4cf);
    cRam001dfa8c = '\x01';
  }
  iVar6 = unnamed_function_169(0x1dfa78,param2_00);
  if (iVar6 == 0) {
    uStack_c = 0;
    uStack_14 = 0;
    _auStack_28 = ZEXT816(0);
    uStack_18 = 0x3f800000;
    piVar13 = *(int **)(iVar12 + 0xc);
    iStack_2c = 0x1776b0;
    piStack_30 = (int *)0x4d0;
    puStack_34 = &uStack_14;
    ppuStack_38 = (undefined8 **)auStack_28;
    uStack_64 = CONCAT44(uStack_64._4_4_,0x1775d8);
    uStack_68 = 0x4b0;
    uStack_70 = CONCAT44(&ppuStack_38,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))
              (piVar13,CONCAT44(in_register_20000014,&uStack_70));
    if (*(uint *)((int)uStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)((int)uStack_64 + 4) * 4))((undefined8 *)uStack_70);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(ppuStack_38);
    }
    piVar7 = (int *)export::_Znwm(0x2c);
    *piVar7 = 0x1776c8;
    *(undefined1 (*) [16])(piVar7 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar7 + 5) = ZEXT816(0);
    piVar7[9] = 0;
    piVar7[10] = 0x3f800000;
    piVar13 = piVar7 + 3;
    if (uStack_14._4_4_ != 0) {
      puVar14 = (undefined8 *)uStack_14 + uStack_14._4_4_ * 3;
      puVar9 = (undefined8 *)uStack_14;
      do {
        if (*(char *)((int)puVar9 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_58,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
        }
        else {
          uStack_50 = *(int *)(puVar9 + 1);
          uStack_58 = *puVar9;
        }
        uVar37 = (uint)uStack_50._3_1_;
        uVar25 = uStack_58._4_4_;
        if (-1 < (int)uVar37) {
          uVar25 = uVar37;
        }
        if (uVar25 != 0) {
          pbVar15 = (byte *)uStack_58;
          if (-1 < (int)uVar37) {
            pbVar15 = (byte *)&uStack_58;
          }
          pbVar16 = pbVar15;
          if (0xf < uVar25) {
            uVar24 = uVar25 & 0xfffffff0;
            uVar37 = 0;
            do {
              pauVar19 = (undefined1 (*) [16])(pbVar15 + uVar37);
              auVar29 = *pauVar19;
              auVar30[0] = auVar29[0] + 0xbf;
              auVar30[1] = auVar29[1] + 0xbf;
              auVar30[2] = auVar29[2] + 0xbf;
              auVar30[3] = auVar29[3] + 0xbf;
              auVar30[4] = auVar29[4] + 0xbf;
              auVar30[5] = auVar29[5] + 0xbf;
              auVar30[6] = auVar29[6] + 0xbf;
              auVar30[7] = auVar29[7] + 0xbf;
              auVar30[8] = auVar29[8] + 0xbf;
              auVar30[9] = auVar29[9] + 0xbf;
              auVar30[10] = auVar29[10] + 0xbf;
              auVar30[0xb] = auVar29[0xb] + 0xbf;
              auVar30[0xc] = auVar29[0xc] + 0xbf;
              auVar30[0xd] = auVar29[0xd] + 0xbf;
              auVar30[0xe] = auVar29[0xe] + 0xbf;
              auVar30[0xf] = auVar29[0xf] + 0xbf;
              auVar39._8_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar39._0_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar30 = i8x16_lt_u(auVar39,auVar30);
              if ((auVar30[0] & 1) != 0) {
                (*pauVar19)[0] = auVar29[0] | 0x20;
              }
              if ((auVar30[1] & 1) != 0) {
                (*pauVar19)[1] = auVar29[1] | 0x20;
              }
              if ((auVar30[2] & 1) != 0) {
                (*pauVar19)[2] = auVar29[2] | 0x20;
              }
              if ((auVar30[3] & 1) != 0) {
                (*pauVar19)[3] = auVar29[3] | 0x20;
              }
              if ((auVar30[4] & 1) != 0) {
                (*pauVar19)[4] = auVar29[4] | 0x20;
              }
              if ((auVar30[5] & 1) != 0) {
                (*pauVar19)[5] = auVar29[5] | 0x20;
              }
              if ((auVar30[6] & 1) != 0) {
                (*pauVar19)[6] = auVar29[6] | 0x20;
              }
              if ((auVar30[7] & 1) != 0) {
                (*pauVar19)[7] = auVar29[7] | 0x20;
              }
              if ((auVar30[8] & 1) != 0) {
                (*pauVar19)[8] = auVar29[8] | 0x20;
              }
              if ((auVar30[9] & 1) != 0) {
                (*pauVar19)[9] = auVar29[9] | 0x20;
              }
              if ((auVar30[10] & 1) != 0) {
                (*pauVar19)[10] = auVar29[10] | 0x20;
              }
              if ((auVar30[0xb] & 1) != 0) {
                (*pauVar19)[0xb] = auVar29[0xb] | 0x20;
              }
              if ((auVar30[0xc] & 1) != 0) {
                (*pauVar19)[0xc] = auVar29[0xc] | 0x20;
              }
              if ((auVar30[0xd] & 1) != 0) {
                (*pauVar19)[0xd] = auVar29[0xd] | 0x20;
              }
              if ((auVar30[0xe] & 1) != 0) {
                (*pauVar19)[0xe] = auVar29[0xe] | 0x20;
              }
              if ((auVar30[0xf] & 1) != 0) {
                (*pauVar19)[0xf] = auVar29[0xf] | 0x20;
              }
              uVar37 = uVar37 + 0x10;
            } while (uVar24 != uVar37);
            pbVar16 = pbVar15 + uVar24;
            if (uVar25 == uVar24) goto code_r0x8019162e;
          }
          do {
            if ((byte)(*pbVar16 + 0xbf) < 0x1a) {
              *pbVar16 = *pbVar16 | 0x20;
            }
            pbVar16 = pbVar16 + 1;
          } while (pbVar16 != pbVar15 + uVar25);
        }
code_r0x8019162e:
        iStack_40 = uStack_50;
        uStack_48 = uStack_58;
        uStack_58 = 0;
        uStack_50 = 0;
        iVar12 = unnamed_function_169(piVar7 + 6,&uStack_48);
        if (iVar12 == 0) {
          iVar12 = piVar7[4];
          ppuStack_38 = (undefined8 **)(piVar7 + 6);
          puStack_4 = &uStack_48;
          unnamed_function_167(&uStack_70,&ppuStack_38,&uStack_48,&puStack_4);
          *(int *)((int)(undefined8 *)uStack_70 + 0x14) = iVar12;
          if (iStack_40 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_70,(undefined4)uStack_48,uStack_48._4_4_);
          }
          else {
            uStack_68 = iStack_40;
            uStack_70 = uStack_48;
          }
          uStack_64 = 0;
          uStack_5c = 0;
          uVar25 = *(uint *)(puVar9 + 2);
          if (uVar25 != 0) {
            if (0xfffffff < uVar25) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar17 = *(undefined4 *)((int)puVar9 + 0xc);
            iVar12 = uVar25 << 4;
            uVar8 = export::_Znwm(iVar12);
            if (iVar12 != 0) {
              memory_copy(0,0,iVar12,uVar17,uVar8);
            }
            uStack_64 = CONCAT44(uVar25,uVar8);
            uStack_5c = uVar25;
          }
          uVar25 = uStack_5c;
          uVar4 = uStack_64;
          puStack_4 = (undefined8 *)(piVar7[3] + piVar7[4] * 0x18);
          piStack_30 = piVar13;
          puStack_34 = &uStack_70;
          ppuStack_38 = &puStack_4;
          if (piVar7[4] == piVar7[5]) {
            unnamed_function_685(&ppuStack_38);
            puVar31 = puStack_4;
          }
          else {
            *(int *)(puStack_4 + 1) = uStack_68;
            *puStack_4 = uStack_70;
            uStack_70 = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            *(ulonglong *)((int)puStack_4 + 0xc) = uVar4;
            uStack_5c = 0;
            *(uint *)((int)puStack_4 + 0x14) = uVar25;
            puVar31 = puStack_4 + 3;
          }
          piVar7[4] = ((int)puVar31 - piVar7[3]) / 0x18;
          iVar12 = (int)uStack_64;
          if ((int)uStack_64 != 0) {
            uStack_64 = uStack_64 & 0xffffffff;
            unnamed_function_14769(iVar12);
          }
          if (uStack_68 < 0) {
            unnamed_function_14769((undefined8 *)uStack_70);
          }
        }
        else {
          iVar12 = *piVar13 + *(int *)(iVar12 + 0x14) * 0x18;
          piVar21 = (int *)(iVar12 + 0xc);
          iVar6 = *(int *)(iVar12 + 0xc) + *(int *)(iVar12 + 0x10) * 0x10;
          iVar27 = *(int *)((int)puVar9 + 0xc);
          iVar11 = *(int *)(puVar9 + 2);
          if (0 < iVar11) {
            iVar42 = *piVar21;
            iVar18 = iVar6 - iVar42;
            uVar25 = *(uint *)(iVar12 + 0x14);
            iVar32 = *(int *)(iVar12 + 0x10);
            if ((int)(uVar25 - iVar32) < iVar11) {
              uVar37 = iVar32 + iVar11;
              if (0xfffffff < uVar37) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar24 = uVar25 << 1;
              if (uVar25 << 1 <= uVar37) {
                uVar24 = uVar37;
              }
              uVar38 = 0xfffffff;
              if (uVar25 < 0x7ffffff) {
                uVar38 = uVar24;
              }
              if (uVar38 == 0) {
                iVar20 = 0;
              }
              else {
                if (0xfffffff < uVar38) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar20 = export::_Znwm(uVar38 << 4);
              }
              iVar20 = iVar20 + iVar18;
              iVar11 = iVar11 * 0x10;
              if (iVar11 != 0) {
                memory_copy(0,0,iVar11,iVar27,iVar20);
              }
              iVar27 = (iVar42 + iVar32 * 0x10) - iVar6;
              if (iVar27 != 0) {
                memory_copy(0,0,iVar27,iVar6,iVar11 + iVar20);
              }
              iVar32 = iVar32 - (iVar27 >> 4);
              *(int *)(iVar12 + 0x10) = iVar32;
              iVar20 = iVar20 + iVar32 * -0x10;
              if (iVar18 != 0) {
                memory_copy(0,0,iVar18,iVar42,iVar20);
              }
              *(uint *)(iVar12 + 0x14) = uVar38;
              *(uint *)(iVar12 + 0x10) = uVar37;
              *piVar21 = iVar20;
              if (iVar42 != 0) {
                unnamed_function_14769(iVar42);
              }
            }
            else {
              iVar32 = iVar32 * 0x10;
              pauVar19 = (undefined1 (*) [16])(iVar42 + iVar32);
              iVar20 = (int)pauVar19 - iVar6;
              if (iVar20 >> 4 < iVar11) {
                iVar42 = (iVar27 + iVar11 * 0x10) - (iVar27 + iVar20);
                if (iVar42 != 0) {
                  memory_copy(0,0,iVar42,iVar27 + iVar20,pauVar19);
                }
                pauVar33 = (undefined1 (*) [16])((int)pauVar19 + iVar42);
                iVar40 = *piVar21;
                iVar34 = (int)pauVar33 - iVar40;
                iVar35 = iVar34 >> 4;
                *(int *)(iVar12 + 0x10) = iVar35;
                if (0 < iVar20 >> 4) {
                  iVar42 = iVar42 + (iVar32 - (iVar11 * 0x10 + iVar18));
                  if (iVar18 + iVar42 < iVar32) {
                    do {
                      *pauVar33 = pauVar33[-iVar11];
                      pauVar33 = pauVar33 + 1;
                    } while (pauVar33 + -iVar11 < pauVar19);
                    iVar35 = (int)pauVar33 - *piVar21 >> 4;
                  }
                  *(int *)(iVar12 + 0x10) = iVar35;
                  if (iVar42 != 0) {
                    memory_copy(0,0,iVar42,iVar6,(iVar40 + iVar34) - iVar42);
                  }
                  if (iVar20 != 0) {
                    memory_copy(0,0,iVar20,iVar27,iVar6);
                  }
                }
              }
              else {
                iVar18 = (iVar11 * -0x10 - iVar18) + iVar32;
                pauVar33 = pauVar19;
                pauVar5 = pauVar19;
                if (iVar32 + iVar11 * -0x10 < iVar32) {
                  do {
                    *pauVar5 = pauVar5[-iVar11];
                    pauVar33 = pauVar33 + 1;
                    pauVar5 = pauVar5 + 1;
                  } while (pauVar5 + -iVar11 < pauVar19);
                  iVar42 = *piVar21;
                }
                *(int *)(iVar12 + 0x10) = (int)pauVar33 - iVar42 >> 4;
                if (iVar18 != 0) {
                  memory_copy(0,0,iVar18,iVar6,(int)pauVar19 - iVar18);
                }
                if (iVar11 << 4 != 0) {
                  memory_copy(0,0,iVar11 << 4,iVar27,iVar6);
                }
              }
            }
          }
        }
        if (iStack_40 < 0) {
          unnamed_function_14769((undefined4)uStack_48);
        }
        puVar9 = puVar9 + 3;
      } while (puVar9 != puVar14);
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,param2_00);
    ppuStack_38 = (undefined8 **)0x1dfa78;
    unnamed_function_176(&uStack_70,&ppuStack_38,param2_00,&uStack_48);
    piVar7[1] = piVar7[1] + 1;
    *(int **)((int)(undefined8 *)uStack_70 + 0x14) = piVar13;
    piVar21 = *(int **)((int)(undefined8 *)uStack_70 + 0x18);
    *(int **)((int)(undefined8 *)uStack_70 + 0x18) = piVar7;
    if ((piVar21 != (int *)0x0) && (iVar12 = piVar21[1], piVar21[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
      iVar12 = piVar21[2];
      if ((iVar12 == 0) || (piVar21[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    iVar12 = piVar7[1];
    piVar7[1] = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = (int *)(int)uStack_20;
    while (piVar7 != (int *)0x0) {
      iVar12 = *piVar7;
      if (*(char *)((int)piVar7 + 0x13) < '\0') {
        unnamed_function_14769(piVar7[2]);
      }
      unnamed_function_14769(piVar7);
      piVar7 = (int *)iVar12;
    }
    uVar8 = auStack_28._0_4_;
    auVar29._12_4_ = 0;
    auVar29._0_12_ = stack0xffffffdc;
    _auStack_28 = auVar29 << 0x20;
    if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
      unnamed_function_14769(uVar8);
    }
    uStack_70 = CONCAT44(uStack_70._4_4_,&uStack_14);
    unnamed_function_1423(&uStack_70);
  }
  else {
    piVar13 = *(int **)(iVar6 + 0x14);
  }
  piVar7 = *(int **)(*param2 + 0xc);
  iVar6 = *param1_00;
  bVar1 = *(byte *)(iVar6 + 0x28);
  iVar12 = unnamed_function_172(piVar13 + 3,iVar6);
  if (iVar12 != 0) {
    iVar12 = *piVar13 + *(int *)(iVar12 + 0x14) * 0x18;
    if (*(int *)(iVar12 + 0x10) != 0) {
      if ((bVar1 & 1) == 0) {
        iVar12 = *(int *)(iVar12 + 0xc) + *(int *)(iVar12 + 0x10) * 0x10;
code_r0x801922d9:
        piVar26 = (int *)(iVar12 + -0x10);
code_r0x801922e1:
        uVar28 = *(undefined8 *)(piVar26 + 2);
        iVar12 = piVar26[1];
        iVar6 = *piVar26;
        piVar13 = (int *)export::_Znwm(0x40);
        piVar13[10] = 0;
        piVar13[0xb] = 0;
        *(undefined1 (*) [16])(piVar13 + 0xc) = ZEXT816(0);
        *piVar13 = 0x175960;
        piVar13[1] = 0;
        piVar13[2] = 0;
        iVar27 = *(int *)(*param2 + 0xc);
        iVar11 = *(int *)(*param2 + 0x10);
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        *(undefined8 *)(piVar13 + 8) = uVar28;
        piVar13[7] = iVar12;
        piVar13[6] = iVar6;
        piVar13[5] = iVar11;
        piVar13[4] = iVar27;
        piVar7 = piVar13 + 10;
        if (piVar7 != param2_00) {
          if (*(char *)((int)param1_00 + 0x13) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar7,param1_00[2],param1_00[3]);
          }
          else {
            piVar13[0xc] = param1_00[4];
            *(undefined8 *)piVar7 = *(undefined8 *)param2_00;
          }
        }
        iVar12 = *param1_00;
        piVar13[1] = piVar13[1] + 1;
        uStack_70 = CONCAT44(piVar13,piVar13 + 4);
        uStack_78 = uStack_70;
        unnamed_function_258(iVar12 + 0x54,&uStack_78);
        iVar12 = piVar13[1];
        piVar13[1] = iVar12 + -1;
        if (iVar12 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar12 = piVar13[2];
        if ((iVar12 != 0) && (piVar13[2] = iVar12 + -1, iVar12 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        return;
      }
      if (*(int *)(iVar6 + 0x30) != 0) {
        piVar21 = *(int **)(iVar6 + 0x2c);
        piVar23 = piVar21 + *(int *)(iVar6 + 0x30);
        do {
          if (*(int *)(iVar12 + 0x10) != 0) {
            iVar27 = *(int *)(iVar12 + 0x10) << 4;
            piVar26 = *(int **)(iVar12 + 0xc);
            iVar11 = *piVar21;
            do {
              iVar42 = (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))
                                 (piVar7,*(undefined8 *)(piVar26 + 2));
              if ((iVar42 != 0) && (*(int *)(iVar42 + 8) == iVar11)) goto code_r0x801922e1;
              piVar26 = piVar26 + 4;
              iVar27 = iVar27 + -0x10;
            } while (iVar27 != 0);
          }
          piVar21 = piVar21 + 1;
        } while (piVar21 != piVar23);
      }
    }
  }
  puVar22 = (undefined4 *)*param1_00;
  iVar12 = (int)*(char *)((int)puVar22 + 0xb);
  param1_01 = (undefined4 *)*puVar22;
  if (-1 < iVar12) {
    param1_01 = puVar22;
  }
  iVar27 = puVar22[1];
  if (-1 < iVar12) {
    iVar27 = iVar12;
  }
  iVar12 = unnamed_function_14742(param1_01,0x2f,iVar27);
  if (iVar12 - (int)param1_01 == -1) {
    iVar12 = 0;
  }
  if ((iVar12 == 0) && (piVar13[1] != 0)) {
    piVar7 = (int *)*piVar13;
    piVar13 = piVar7 + piVar13[1] * 6;
    do {
      piVar23 = (int *)*param1_00;
      piVar21 = (int *)*piVar23;
      bVar2 = -1 < *(char *)((int)piVar7 + 0xb);
      uVar25 = piVar7[1];
      if (bVar2) {
        uVar25 = (int)*(char *)((int)piVar7 + 0xb);
      }
      bVar3 = -1 < *(char *)((int)piVar23 + 0xb);
      uVar37 = piVar23[1];
      if (bVar3) {
        uVar37 = (int)*(char *)((int)piVar23 + 0xb);
      }
      if (uVar25 == uVar37) {
        piVar26 = (int *)*piVar7;
        if (bVar2) {
          piVar26 = piVar7;
        }
        piVar36 = piVar21;
        if (bVar3) {
          piVar36 = piVar23;
        }
        iVar12 = unnamed_function_14743(piVar26,piVar36,uVar25);
        if (iVar12 != 0) goto code_r0x80191dd1;
code_r0x80192211:
        if (piVar7[4] != 0) {
          if ((bVar1 & 1) == 0) {
            iVar12 = piVar7[3] + piVar7[4] * 0x10;
            goto code_r0x801922d9;
          }
          if (*(int *)(iVar6 + 0x30) != 0) {
            piVar23 = *(int **)(*param2 + 0xc);
            piVar21 = *(int **)(iVar6 + 0x2c);
            piVar36 = piVar21 + *(int *)(iVar6 + 0x30);
            do {
              if (piVar7[4] != 0) {
                iVar12 = piVar7[4] << 4;
                piVar26 = (int *)piVar7[3];
                iVar27 = *piVar21;
                do {
                  iVar11 = (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))
                                     (piVar23,*(undefined8 *)(piVar26 + 2));
                  if ((iVar11 != 0) && (*(int *)(iVar11 + 8) == iVar27)) goto code_r0x801922e1;
                  piVar26 = piVar26 + 4;
                  iVar12 = iVar12 + -0x10;
                } while (iVar12 != 0);
              }
              piVar21 = piVar21 + 1;
            } while (piVar21 != piVar36);
          }
        }
      }
      else {
code_r0x80191dd1:
        uVar24 = uVar37 + 1;
        if (0x7fffffee < uVar24) goto code_r0x801922cf;
        if (uVar24 < 0xb) {
          uStack_68 = CONCAT13((char)uVar24,(undefined3)uStack_68);
          puVar9 = &uStack_70;
        }
        else {
          puVar9 = (undefined8 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
          uStack_68 = (uVar24 & 0x7ffffff0) + 0x80000010;
          uStack_70 = CONCAT44(uVar24,puVar9);
        }
        *(undefined1 *)puVar9 = 0x2f;
        if (bVar3) {
          piVar21 = piVar23;
        }
        if (uVar37 != 0) {
          memory_copy(0,0,uVar37,piVar21,(undefined1 *)((int)puVar9 + 1));
        }
        ((undefined1 *)((int)puVar9 + 1))[uVar37] = 0;
        uVar41 = (uint)uStack_68._3_1_;
        uVar38 = uStack_70._4_4_;
        if (-1 < (int)uVar41) {
          uVar38 = uVar41;
        }
        if (uVar25 < uVar38) {
code_r0x80191eb5:
          if (uVar24 < 0xb) {
            uStack_20._3_1_ = (char)uVar24;
            puVar10 = auStack_28;
          }
          else {
            puVar10 = (undefined1 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
            uStack_20._0_4_ = (uVar24 & 0x7ffffff0) + 0x80000010;
            auStack_28._4_4_ = uVar24;
            auStack_28._0_4_ = puVar10;
          }
          *puVar10 = 0x5e;
          if (uVar37 != 0) {
            memory_copy(0,0,uVar37,piVar21,puVar10 + 1);
          }
          bVar3 = false;
          (puVar10 + 1)[uVar37] = 0;
          uVar24 = (uint)uStack_20._3_1_;
          uVar37 = auStack_28._4_4_;
          if (-1 < (int)uVar24) {
            uVar37 = uVar24;
          }
          if (uVar37 <= uVar25) {
            if (uVar37 == 0xffffffff) goto code_r0x801922d4;
            piVar21 = (int *)*piVar7;
            if (bVar2) {
              piVar21 = piVar7;
            }
            puVar9 = (undefined8 *)auStack_28._0_4_;
            if (-1 < (int)uVar24) {
              puVar9 = (undefined8 *)auStack_28;
            }
            iVar12 = unnamed_function_14743((uVar25 - uVar37) + (int)piVar21,puVar9,uVar37);
            bVar3 = iVar12 == 0;
          }
          if ((int)uVar24 < 0) {
            unnamed_function_14769(auStack_28._0_4_);
          }
        }
        else {
          if (uVar38 == 0xffffffff) goto code_r0x801922d4;
          piVar26 = (int *)*piVar7;
          if (bVar2) {
            piVar26 = piVar7;
          }
          puVar9 = (undefined8 *)uStack_70;
          if (-1 < (int)uVar41) {
            puVar9 = &uStack_70;
          }
          iVar12 = unnamed_function_14743((uVar25 - uVar38) + (int)piVar26,puVar9,uVar38);
          if (iVar12 != 0) goto code_r0x80191eb5;
          bVar3 = true;
        }
        if ((int)uVar41 < 0) {
          unnamed_function_14769((undefined8 *)uStack_70);
        }
        if (bVar3) goto code_r0x80192211;
        uVar37 = (uint)*(char *)((int)piVar7 + 0xb);
        uVar25 = piVar7[1];
        if (-1 < (int)uVar37) {
          uVar25 = uVar37;
        }
        if (uVar25 != 0) {
          piVar21 = (int *)*piVar7;
          if (-1 < (int)uVar37) {
            piVar21 = piVar7;
          }
          uVar24 = uVar25 - 1;
          uVar37 = uVar24;
          do {
            uVar38 = uVar37;
            if (*(char *)(uVar37 + (int)piVar21) == '.') break;
            uVar37 = uVar37 - 1;
            uVar38 = 0xffffffff;
          } while (uVar37 != 0xffffffff);
          do {
            uVar37 = uVar24;
            if (*(char *)(uVar24 + (int)piVar21) == '/') break;
            uVar37 = 0xffffffff;
            uVar24 = uVar24 - 1;
          } while (uVar24 != 0xffffffff);
          if (uVar38 - 1 < 0xfffffffe) {
            uVar24 = uVar25;
            if (uVar38 <= uVar25) {
              uVar24 = uVar38;
            }
            if (0x7fffffee < uVar24) goto code_r0x801922cf;
            if (uVar24 < 0xb) {
              uStack_68 = CONCAT13((char)uVar24,(undefined3)uStack_68);
              puVar9 = &uStack_70;
            }
            else {
              puVar9 = (undefined8 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
              uStack_68 = (uVar24 & 0x7ffffff0) + 0x80000010;
              uStack_70 = CONCAT44(uVar24,puVar9);
            }
            if (uVar24 != 0) {
              memory_copy(0,0,uVar24,piVar21,puVar9);
            }
            *(undefined1 *)(uVar24 + (int)puVar9) = 0;
            iVar27 = (int)uStack_68._3_1_;
            iVar12 = uStack_70._4_4_;
            if (-1 < iVar27) {
              iVar12 = iVar27;
            }
            bVar2 = -1 < *(char *)((int)piVar23 + 0xb);
            iVar11 = piVar23[1];
            if (bVar2) {
              iVar11 = (int)*(char *)((int)piVar23 + 0xb);
            }
            if (iVar12 == iVar11) {
              puVar9 = (undefined8 *)uStack_70;
              if (-1 < iVar27) {
                puVar9 = &uStack_70;
              }
              piVar26 = (int *)*piVar23;
              if (bVar2) {
                piVar26 = piVar23;
              }
              iVar12 = unnamed_function_14743(puVar9,piVar26,iVar12);
              if (iVar12 != 0) goto code_r0x801920fe;
              bVar3 = true;
            }
            else {
code_r0x801920fe:
              if (uVar37 < uVar38) {
                if (uVar25 <= uVar37) {
code_r0x801922d4:
                  unnamed_function_655();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar25 = uVar25 - (uVar37 + 1);
                uVar38 = uVar38 + (uVar37 ^ 0xffffffff);
                if (uVar38 <= uVar25) {
                  uVar25 = uVar38;
                }
                if (0x7fffffee < uVar25) {
code_r0x801922cf:
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                if (uVar25 < 0xb) {
                  uStack_20._3_1_ = (char)uVar25;
                  puVar10 = auStack_28;
                }
                else {
                  puVar10 = (undefined1 *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
                  uStack_20._0_4_ = (uVar25 & 0x7ffffff0) + 0x80000010;
                  auStack_28._4_4_ = uVar25;
                  auStack_28._0_4_ = puVar10;
                }
                if (uVar25 != 0) {
                  memory_copy(0,0,uVar25,uVar37 + 1 + (int)piVar21,puVar10);
                }
                bVar3 = false;
                puVar10[uVar25] = 0;
                iVar42 = (int)uStack_20._3_1_;
                iVar12 = auStack_28._4_4_;
                if (-1 < iVar42) {
                  iVar12 = iVar42;
                }
                if (iVar11 == iVar12) {
                  puVar9 = (undefined8 *)auStack_28._0_4_;
                  if (-1 < iVar42) {
                    puVar9 = (undefined8 *)auStack_28;
                  }
                  piVar21 = (int *)*piVar23;
                  if (bVar2) {
                    piVar21 = piVar23;
                  }
                  iVar12 = unnamed_function_14743(puVar9,piVar21,iVar11);
                  bVar3 = iVar12 == 0;
                }
                if (iVar42 < 0) {
                  unnamed_function_14769(auStack_28._0_4_);
                }
              }
              else {
                bVar3 = false;
              }
            }
            if (iVar27 < 0) {
              unnamed_function_14769((undefined8 *)uStack_70);
            }
            if (bVar3) goto code_r0x80192211;
          }
        }
      }
      piVar7 = piVar7 + 6;
    } while (piVar7 != piVar13);
  }
  unnamed_function_1393(param1_00);
  return;
}



/* F1416   WASM index 1416  Address 0x80192442 */

void unnamed_function_1416(undefined4 *param1,undefined4 param2)

{
  unnamed_function_1393(*param1);
  return;
}



/* F1417   WASM index 1417  Address 0x8019244e */

void unnamed_function_1417(int *param1,undefined8 *param2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *param1_00;
  undefined4 uVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  param1_00 = (undefined4 *)*param1;
  if (cRam001dfa74 == '\0') {
    auRam001dfa60 = ZEXT816(0);
    uRam001dfa70 = 0x3f800000;
    unnamed_function_14685(0x4d1);
    cRam001dfa74 = '\x01';
  }
  puVar5 = (undefined8 *)(param1_00 + 2);
  iVar3 = unnamed_function_172(0x1dfa60,puVar5);
  if (iVar3 == 0) {
    unnamed_function_2081(&pcStack_8,puVar5,param1_00 + 5);
    uVar6 = *param1_00;
    iVar3 = param1_00[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    iStack_c = 0x177680;
    uStack_10 = 0x4d2;
    puStack_18 = (undefined4 *)export::_Znwm(8);
    pcVar2 = pcStack_8;
    puStack_18[1] = iVar3;
    *puStack_18 = uVar6;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        iVar3 = *(int *)(pcStack_8 + 8);
        uStack_48 = *(undefined8 *)(pcStack_8 + 4);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uStack_40 = uStack_48;
        unnamed_function_258(puStack_18,&uStack_48);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar4 = CONCAT44(uStack_14,puStack_18);
        *(undefined4 *)(puVar4 + 1) = uStack_10;
        *(int *)((int)puVar4 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar4 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    uStack_40._0_4_ = *param1_00;
    uStack_40._4_4_ = (int *)param1_00[1];
    if (uStack_40._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_40._4_4_ + 4) = *(int *)((int)uStack_40._4_4_ + 4) + 1;
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,param1_00[2],param1_00[3]);
    }
    else {
      iStack_30 = param1_00[4];
      uStack_38 = *puVar5;
    }
    iVar3 = (int)uStack_40._4_4_;
    uVar6 = (undefined4)uStack_40;
    iStack_1c = 0x177690;
    uStack_20 = 0x4d3;
    puStack_28 = (undefined4 *)export::_Znwm(0x14);
    puStack_28[1] = iVar3;
    *puStack_28 = uVar6;
    uStack_40 = 0;
    if (iStack_30 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_28 + 2,(undefined4)uStack_38,uStack_38._4_4_);
    }
    else {
      puStack_28[4] = iStack_30;
      *(undefined8 *)(puStack_28 + 2) = uStack_38;
    }
    if (*pcStack_8 == '\x01') {
      iVar3 = 0x177690;
      if (pcStack_8[1] == '\x01') {
        unnamed_function_1420(&puStack_28,pcStack_8 + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_28);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x177690;
        *puVar5 = CONCAT44(uStack_24,puStack_28);
        *(undefined4 *)(puVar5 + 1) = 0x4d3;
        iStack_1c = 0x1743cc;
        uStack_20 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar5 - *(int *)(pcStack_8 + 0x24) >> 4;
      iVar3 = iStack_1c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_28);
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    piVar1 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)(param2 + 1));
      uStack_40 = *param2;
    }
    unnamed_function_275(param1_00,&uStack_40);
    if (uStack_38._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_40);
    }
  }
  return;
}



/* F1418   WASM index 1418  Address 0x801928c7 */

void unnamed_function_1418(undefined4 *param1,int *param2,int *param3,int *param4)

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
              goto code_r0x80192bd0;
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
  *(undefined1 *)(piVar2 + 5) = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80192b33;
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
code_r0x80192af7:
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
    if (uVar9 < uVar4) goto code_r0x80192af7;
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
code_r0x80192b33:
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
code_r0x80192bd0:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F1419   WASM index 1419  Address 0x80192bdc */

void unnamed_function_1419(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001dfa68;
  param1_01 = iRam001dfa60;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001dfa60 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001dfa60;
  }
  iRam001dfa60 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F1420   WASM index 1420  Address 0x80192c40 */

void unnamed_function_1420(int *param1,undefined8 *param2)

{
  int param1_00;
  int param3;
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  if (cRam001dfa74 == '\0') {
    auRam001dfa60 = ZEXT816(0);
    uRam001dfa70 = 0x3f800000;
    unnamed_function_14685(0x4d1);
    cRam001dfa74 = '\x01';
  }
  uStack_4 = 0x1dfa60;
  param3 = param1_00 + 8;
  unnamed_function_228(&uStack_10,&uStack_4,param3,param3);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_275(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F1421   WASM index 1421  Address 0x80192d11 */

void unnamed_function_1421(undefined4 param1)

{
  unnamed_function_154(0x1dfa78);
  return;
}



/* F1422   WASM index 1422  Address 0x80192d1d */

void unnamed_function_1422(undefined4 *param1,undefined8 *param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  int iVar2;
  undefined1 (*param1_00) [16];
  int *piVar3;
  undefined8 *puVar4;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 (*pauStack_24) [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 *puStack_14;
  undefined1 (*pauStack_10) [16];
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar2 = unnamed_function_169(*param1,param2);
  if (iVar2 == 0) {
    iVar2 = ((int *)param1[1])[1];
    pauStack_10 = (undefined1 (*) [16])*param1;
    puStack_14 = param2;
    unnamed_function_167(&uStack_30,&pauStack_10,param2,&puStack_14);
    *(int *)((int)uStack_30 + 0x14) = iVar2;
    piVar3 = (int *)param1[1];
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x10);
    *param1_00 = *param3;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_28 = *(int *)(param2 + 1);
      uStack_30 = *param2;
    }
    pauStack_24 = (undefined1 (*) [16])export::_Znwm(0x10);
    *pauStack_24 = *param1_00;
    uStack_20 = 1;
    uStack_1c = 1;
    puStack_14 = (undefined8 *)(*piVar3 + piVar3[1] * 0x18);
    pauStack_10 = (undefined1 (*) [16])&puStack_14;
    puStack_c = &uStack_30;
    piStack_8 = piVar3;
    if (piVar3[1] == piVar3[2]) {
      unnamed_function_685(&pauStack_10);
      puVar4 = puStack_14;
    }
    else {
      *(int *)(puStack_14 + 1) = iStack_28;
      *puStack_14 = uStack_30;
      uStack_30 = 0;
      iStack_28 = 0;
      uVar1 = CONCAT44(1,pauStack_24);
      pauStack_24 = (undefined1 (*) [16])0x0;
      uStack_20 = 0;
      *(undefined8 *)((int)puStack_14 + 0xc) = uVar1;
      uStack_1c = 0;
      *(undefined4 *)((int)puStack_14 + 0x14) = 1;
      puVar4 = puStack_14 + 3;
    }
    piVar3[1] = ((int)puVar4 - *piVar3) / 0x18;
    if (pauStack_24 != (undefined1 (*) [16])0x0) {
      uStack_20 = 0;
      unnamed_function_14769(pauStack_24);
    }
    if (iStack_28 < 0) {
      unnamed_function_14769((int)uStack_30);
    }
    unnamed_function_14769(param1_00);
  }
  else {
    iVar2 = *(int *)param1[1] + *(int *)(iVar2 + 0x14) * 0x18;
    pauStack_10 = (undefined1 (*) [16])(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10) * 0x10);
    iStack_28 = iVar2 + 0xc;
    uStack_30 = CONCAT44(param3,&pauStack_10);
    if (*(int *)(iVar2 + 0x10) == *(int *)(iVar2 + 0x14)) {
      unnamed_function_319(&uStack_30);
    }
    else {
      *pauStack_10 = *param3;
      pauStack_10 = pauStack_10 + 1;
    }
    *(int *)(iVar2 + 0x10) = (int)pauStack_10 - *(int *)(iVar2 + 0xc) >> 4;
  }
  return;
}



/* F1423   WASM index 1423  Address 0x80192f5e */

void unnamed_function_1423(undefined4 *param1)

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
      iVar4 = piVar2[1] * 0x18;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(int *)(iVar5 + -0xc) != 0) {
          *(undefined4 *)(iVar5 + -8) = 0;
          unnamed_function_14769(*(int *)(iVar5 + -0xc));
        }
        if (*(char *)(iVar5 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x18));
        }
        iVar6 = iVar6 + -0x18;
        iVar1 = iVar1 + 0x18;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x18;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F1424   WASM index 1424  Address 0x80193022 */

void unnamed_function_1424(int param1)

{
  int *param1_00;
  int iVar1;
  int iStack_4;
  
  param1_00 = (int *)*(int *)(param1 + 0x20);
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x18);
  *(undefined4 *)(param1 + 0x18) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iStack_4 = param1 + 0xc;
  unnamed_function_1423(&iStack_4);
  return;
}



/* F1425   WASM index 1425  Address 0x8019309c */

void unnamed_function_1425(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0x70);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 100);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x5c) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x50));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x48) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x3c));
  }
  if (*(int *)(param1 + 0x30) != 0) {
    *(undefined4 *)(param1 + 0x34) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  iVar3 = *(int *)(param1 + 0x24);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x28) != 0) {
      iVar4 = *(int *)(param1 + 0x28) * 0xc;
      do {
        if (*(char *)(iVar4 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar3 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = (iVar3 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F1426   WASM index 1426  Address 0x8019323b */

uint unnamed_function_1426(int *param1,int param2)

{
  int iVar1;
  int param2_00;
  
  param2_00 = *param1;
  iVar1 = unnamed_function_172(param2 + 0x20,param2_00);
  if (iVar1 != 0) {
    return 1;
  }
  if (*(char *)(param2_00 + 0x18) == '\x01') {
    iVar1 = unnamed_function_172(param2 + 0x34,param2_00 + 0xc);
    return (uint)(iVar1 != 0);
  }
  return 0;
}



/* F1427   WASM index 1427  Address 0x80193272 */

void unnamed_function_1427(int *param1,int *param2)

{
  char cVar1;
  undefined4 in_register_20000014;
  int iVar2;
  int *param1_00;
  int *param2_00;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 auStack_30 [2];
  char cStack_25;
  int *piStack_24;
  int ***pppiStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int **ppiStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = (int *)*param1;
  param2_00 = param1_00 + 2;
  iVar3 = *param2;
  if (cRam001dfaa4 == '\0') {
    auRam001dfa90 = ZEXT816(0);
    uRam001dfaa0 = 0x3f800000;
    unnamed_function_14685(0x4d4);
    cRam001dfaa4 = '\x01';
  }
  iVar2 = unnamed_function_169(0x1dfa90,param2_00);
  if (iVar2 == 0) {
    piStack_c = (int *)export::_Znwm(0x48);
    *(undefined1 (*) [16])(piStack_c + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_c + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_c + 0xd) = ZEXT816(0);
    *piStack_c = 0x177740;
    piStack_c[1] = 0;
    piStack_c[2] = 0;
    piStack_c[7] = 0x3f800000;
    piStack_c[0xc] = 0x3f800000;
    piStack_c[0x11] = 0x3f800000;
    piStack_10 = piStack_c + 3;
    piVar4 = *(int **)(iVar3 + 0xc);
    ppiStack_14 = &piStack_10;
    iStack_18 = 0x177754;
    uStack_1c = 0x4d5;
    pppiStack_20 = &ppiStack_14;
    piStack_24 = piVar4;
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))
              (piVar4,CONCAT44(in_register_20000014,&piStack_24));
    if (*(uint *)(iStack_18 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(piStack_24);
    }
    unnamed_function_1378(&piStack_24,piVar4);
    if (pppiStack_20 != (int ***)0x0) {
      iVar3 = (int)pppiStack_20 << 5;
      piVar9 = piStack_24;
      do {
        iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))
                          (piVar4,*(undefined8 *)(piVar9 + 6));
        if ((iVar2 != 0) &&
           ((iVar2 = *(int *)(iVar2 + 8), iVar2 == 0x1c ||
            ((((((((iVar2 != 0x1d && (iVar2 != 0x1e)) && (iVar2 != 0x1f)) &&
                 ((iVar2 != 0x20 && (iVar2 != 0x21)))) && (iVar2 != 0x22)) &&
               (((iVar2 != 0x23 && (iVar2 != 0x24)) &&
                ((iVar2 != 0x25 && (((iVar2 != 0x26 && (iVar2 != 0x27)) && (iVar2 != 0x28)))))))) &&
              ((iVar2 != 0x29 && (iVar2 != 0x2a)))) && ((iVar2 == 0x2b || (iVar2 == 1)))))))) {
          unnamed_function_1381(auStack_30,piVar9);
          unnamed_function_1433(&ppiStack_14,iVar2,auStack_30,*(undefined8 *)(piVar9 + 6),0);
          if (cStack_25 < '\0') {
            unnamed_function_14769(auStack_30[0]);
          }
        }
        piVar9 = piVar9 + 8;
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
    }
    piVar4 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      if (pppiStack_20 != (int ***)0x0) {
        iVar3 = (int)pppiStack_20 << 5;
        do {
          if (*(char *)((int)piVar4 + iVar3 + -0x15) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)piVar4 + iVar3 + -0x20));
          }
          iVar3 = iVar3 + -0x20;
        } while (iVar3 != 0);
      }
      pppiStack_20 = (int ***)((int)piVar4 - (int)piStack_24 >> 5);
      unnamed_function_14769(piStack_24);
    }
    auStack_30[0] = 0x1dfa90;
    piStack_4 = param2_00;
    unnamed_function_176(&piStack_24,auStack_30,param2_00,&piStack_4);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_24[5] = (int)piStack_10;
    piVar4 = (int *)piStack_24[6];
    piStack_24[6] = (int)piStack_c;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar9 = piStack_c;
    piVar4 = piStack_10;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  else {
    piVar4 = *(int **)(iVar2 + 0x14);
  }
  iVar3 = *param1_00;
  cVar1 = *(char *)(iVar3 + 0x40);
  if (*(int *)(iVar3 + 0x28) != 0) {
    iVar2 = 0x28;
    if (cVar1 == '\0') {
      iVar2 = 0;
    }
    piVar9 = (int *)((int)piVar4 + iVar2);
    puVar7 = *(uint **)(iVar3 + 0x24);
    puVar5 = puVar7 + *(int *)(iVar3 + 0x28);
    do {
      uVar8 = piVar9[1];
      if ((uVar8 != 0) && (piVar9[3] != 0)) {
        uVar12 = *puVar7;
        uVar13 = uVar12 & uVar8 - 1;
        uVar14 = popcnt(uVar8);
        if ((1 < uVar14) && (uVar13 = uVar12, uVar8 <= uVar12)) {
          uVar13 = uVar12 % uVar8;
        }
        piVar6 = *(int **)(*piVar9 + uVar13 * 4);
        if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
          do {
            uVar10 = piVar6[1];
            if (uVar10 == uVar12) {
              if (piVar6[2] == uVar12) {
                iVar3 = unnamed_function_172(piVar6 + 3,*param1_00);
                if (iVar3 != 0) {
                  uVar11 = *(undefined8 *)(iVar3 + 0x18);
                  piVar4 = (int *)export::_Znwm(0x40);
                  piVar4[6] = 0;
                  piVar4[7] = 0;
                  *(undefined1 (*) [16])(piVar4 + 8) = ZEXT816(0);
                  *(undefined1 (*) [16])(piVar4 + 0xc) = ZEXT816(0);
                  *piVar4 = 0x175960;
                  piVar4[1] = 0;
                  piVar4[2] = 0;
                  iVar3 = *(int *)(*param2 + 0xc);
                  iVar2 = *(int *)(*param2 + 0x10);
                  if (iVar2 != 0) {
                    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
                  }
                  *(undefined8 *)(piVar4 + 8) = uVar11;
                  piVar4[5] = iVar2;
                  piVar4[4] = iVar3;
                  piVar9 = piVar4 + 10;
                  if (piVar9 != param2_00) {
                    if (*(char *)((int)param1_00 + 0x13) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                (piVar9,param1_00[2],param1_00[3]);
                    }
                    else {
                      piVar4[0xc] = param1_00[4];
                      *(undefined8 *)piVar9 = *(undefined8 *)param2_00;
                    }
                  }
                  iVar3 = *param1_00;
                  piVar4[1] = piVar4[1] + 1;
                  uStack_38 = CONCAT44(piVar4,piVar4 + 4);
                  piStack_24 = piVar4 + 4;
                  pppiStack_20 = (int ***)piVar4;
                  unnamed_function_258(iVar3 + 0x60,&uStack_38);
                  iVar3 = piVar4[1];
                  piVar4[1] = iVar3 + -1;
                  if (iVar3 != 0) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                  iVar3 = piVar4[2];
                  if ((iVar3 != 0) && (piVar4[2] = iVar3 + -1, iVar3 != 0)) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                  return;
                }
                break;
              }
            }
            else {
              if (1 < uVar14) {
                if (uVar8 <= uVar10) {
                  uVar10 = uVar10 % uVar8;
                }
              }
              else {
                uVar10 = uVar10 & uVar8 - 1;
              }
              if (uVar10 != uVar13) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar5);
    iVar3 = *param1_00;
    cVar1 = *(char *)(iVar3 + 0x40);
  }
  if (((cVar1 == '\0') && ((char)param1_00[5] == '\x01')) && (*(int *)(iVar3 + 0x28) != 0)) {
    puVar7 = *(uint **)(iVar3 + 0x24);
    puVar5 = puVar7 + *(int *)(iVar3 + 0x28);
    do {
      uVar8 = piVar4[6];
      if ((uVar8 != 0) && (piVar4[8] != 0)) {
        uVar12 = *puVar7;
        uVar13 = uVar12 & uVar8 - 1;
        uVar14 = popcnt(uVar8);
        if ((1 < uVar14) && (uVar13 = uVar12, uVar8 <= uVar12)) {
          uVar13 = uVar12 % uVar8;
        }
        piVar9 = *(int **)(piVar4[5] + uVar13 * 4);
        if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
          do {
            uVar10 = piVar9[1];
            if (uVar10 == uVar12) {
              if (piVar9[2] == uVar12) {
                iVar3 = unnamed_function_172(piVar9 + 3,*param1_00 + 0xc);
                if (iVar3 != 0) {
                  uVar11 = *(undefined8 *)(iVar3 + 0x18);
                  piVar4 = (int *)export::_Znwm(0x40);
                  piVar4[6] = 0;
                  piVar4[7] = 0;
                  *(undefined1 (*) [16])(piVar4 + 8) = ZEXT816(0);
                  *(undefined1 (*) [16])(piVar4 + 0xc) = ZEXT816(0);
                  *piVar4 = 0x175960;
                  piVar4[1] = 0;
                  piVar4[2] = 0;
                  iVar3 = *(int *)(*param2 + 0xc);
                  iVar2 = *(int *)(*param2 + 0x10);
                  if (iVar2 != 0) {
                    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
                  }
                  *(undefined8 *)(piVar4 + 8) = uVar11;
                  piVar4[5] = iVar2;
                  piVar4[4] = iVar3;
                  piVar9 = piVar4 + 10;
                  if (piVar9 != param2_00) {
                    if (*(char *)((int)param1_00 + 0x13) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                (piVar9,param1_00[2],param1_00[3]);
                    }
                    else {
                      piVar4[0xc] = param1_00[4];
                      *(undefined8 *)piVar9 = *(undefined8 *)param2_00;
                    }
                  }
                  iVar3 = *param1_00;
                  piVar4[1] = piVar4[1] + 1;
                  uStack_40 = CONCAT44(piVar4,piVar4 + 4);
                  piStack_24 = piVar4 + 4;
                  pppiStack_20 = (int ***)piVar4;
                  unnamed_function_258(iVar3 + 0x60,&uStack_40);
                  iVar3 = piVar4[1];
                  piVar4[1] = iVar3 + -1;
                  if (iVar3 != 0) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                  iVar3 = piVar4[2];
                  if ((iVar3 != 0) && (piVar4[2] = iVar3 + -1, iVar3 != 0)) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                  return;
                }
                break;
              }
            }
            else {
              if (1 < uVar14) {
                if (uVar8 <= uVar10) {
                  uVar10 = uVar10 % uVar8;
                }
              }
              else {
                uVar10 = uVar10 & uVar8 - 1;
              }
              if (uVar10 != uVar13) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar5);
  }
  unnamed_function_1398(param1_00);
  return;
}



/* F1428   WASM index 1428  Address 0x80193ae9 */

void unnamed_function_1428(undefined4 *param1,undefined4 param2)

{
  unnamed_function_1398(*param1);
  return;
}



/* F1429   WASM index 1429  Address 0x80193af5 */

undefined8 * unnamed_function_1429(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x1c);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)param1_00 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  *(undefined1 *)(param1_00 + 3) = *(undefined1 *)(param1 + 3);
  return param1_00;
}



/* F1430   WASM index 1430  Address 0x80193b7f */

void unnamed_function_1430(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0x17) < '\0') {
      unnamed_function_14769(param1[3]);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1431   WASM index 1431  Address 0x80193bbe */

void unnamed_function_1431(undefined4 param1)

{
  unnamed_function_154(0x1dfa90);
  return;
}



/* F1432   WASM index 1432  Address 0x80193bca */

undefined4 unnamed_function_1432(undefined4 *param1,undefined8 *param2)

{
  int iVar1;
  undefined4 param2_00;
  undefined4 param1_00;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(param2 + 1);
  if (((iVar1 == 0x1c) ||
      (((((iVar1 != 0x1d && (iVar1 != 0x1e)) && (iVar1 != 0x1f)) &&
        (((iVar1 != 0x20 && (iVar1 != 0x21)) &&
         ((iVar1 != 0x22 && ((iVar1 != 0x23 && (iVar1 != 0x24)))))))) &&
       ((iVar1 != 0x25 &&
        (((((iVar1 != 0x26 && (iVar1 != 0x27)) && (iVar1 != 0x28)) &&
          ((iVar1 != 0x29 && (iVar1 != 0x2a)))) && ((iVar1 == 0x2b || (iVar1 == 1)))))))))) &&
     (iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x14) * 4))((int *)*param1,param2)
     , iVar1 != 0)) {
    uStack_8 = 0;
    uStack_10 = 0;
    iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x20) * 4))
                      ((int *)*param1,param2,&uStack_10);
    if (iVar1 != 0) {
      iVar1 = uStack_10._4_4_;
      if (-1 < uStack_8._3_1_) {
        iVar1 = (int)uStack_8._3_1_;
      }
      if (iVar1 != 0) {
        param2_00 = *(undefined4 *)(param2 + 1);
        param1_00 = param1[1];
        unnamed_function_1381(auStack_1c,&uStack_10);
        unnamed_function_1433(param1_00,param2_00,auStack_1c,*param2,1);
        if (cStack_11 < '\0') {
          unnamed_function_14769(auStack_1c[0]);
        }
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return 1;
}



/* F1433   WASM index 1433  Address 0x80193cc0 */

void unnamed_function_1433(undefined4 *param1,int param2,int *param3,undefined8 param4,int param5)

{
  int iVar1;
  int *param1_00;
  int aiStack_24 [2];
  char cStack_19;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  iVar1 = param3[1];
  if (-1 < *(char *)((int)param3 + 0xb)) {
    iVar1 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar1 != 0) {
    aiStack_c[0] = *(int *)*param1;
    aiStack_18[0] = param2;
    piStack_4 = aiStack_18;
    unnamed_function_1434(aiStack_24,aiStack_c,aiStack_18,&piStack_4);
    aiStack_c[0] = aiStack_24[0] + 0xc;
    piStack_4 = param3;
    unnamed_function_165(aiStack_24,aiStack_c,param3,&piStack_4);
    *(undefined8 *)(aiStack_24[0] + 0x18) = param4;
    if (param5 != 0) {
      aiStack_c[0] = *(int *)*param1 + 0x28;
      piStack_4 = aiStack_18;
      unnamed_function_1434(aiStack_24,aiStack_c,aiStack_18,&piStack_4);
      aiStack_c[0] = aiStack_24[0] + 0xc;
      piStack_4 = param3;
      unnamed_function_165(aiStack_24,aiStack_c,param3,&piStack_4);
      *(undefined8 *)(aiStack_24[0] + 0x18) = param4;
    }
    unnamed_function_1380(aiStack_24,param3);
    piStack_10 = aiStack_18;
    piStack_4 = (int *)(*(int *)*param1 + 0x14);
    unnamed_function_1434(aiStack_c,&piStack_4,piStack_10,&piStack_10);
    param1_00 = (int *)(aiStack_c[0] + 0xc);
    iVar1 = unnamed_function_172(param1_00,aiStack_24);
    if (iVar1 == 0) {
      piStack_10 = aiStack_24;
      piStack_4 = param1_00;
      unnamed_function_165(aiStack_c,&piStack_4,aiStack_24,&piStack_10);
      *(undefined8 *)(aiStack_c[0] + 0x18) = param4;
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(aiStack_24[0]);
    }
  }
  return;
}



/* F1434   WASM index 1434  Address 0x80193e45 */

/* WARNING: Removing unreachable block (ram,0x8019413d) */
/* WARNING: Removing unreachable block (ram,0x80194147) */
/* WARNING: Removing unreachable block (ram,0x80194152) */
/* WARNING: Removing unreachable block (ram,0x80194161) */
/* WARNING: Removing unreachable block (ram,0x8019415f) */
/* WARNING: Removing unreachable block (ram,0x80194170) */
/* WARNING: Removing unreachable block (ram,0x80194177) */
/* WARNING: Removing unreachable block (ram,0x8019414e) */
/* WARNING: Removing unreachable block (ram,0x8019417b) */
/* WARNING: Removing unreachable block (ram,0x8019418e) */
/* WARNING: Removing unreachable block (ram,0x8019418c) */
/* WARNING: Removing unreachable block (ram,0x80194145) */
/* WARNING: Removing unreachable block (ram,0x8019419a) */

void unnamed_function_1434(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = 0;
  uVar2 = *param3;
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar2;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x801941a3;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar10 = uVar10 & uVar4 - 1;
          }
          else if (uVar4 <= uVar10) {
            uVar10 = uVar10 % uVar4;
          }
          if (uVar10 != uVar9) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  piVar1 = (int *)export::_Znwm(0x20);
  piVar1[7] = 0x3f800000;
  iVar5 = *(int *)*param4;
  *(undefined1 (*) [16])(piVar1 + 3) = ZEXT816(0);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = iVar5;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80194083;
  uVar9 = 2;
  uVar6 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if ((uVar6 != 1) && (uVar9 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x80194047:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar5 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar5 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x80194047;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar2;
  }
  else {
    uVar9 = uVar2;
    if (uVar4 <= uVar2) {
      uVar9 = uVar2 % uVar4;
    }
  }
code_r0x80194083:
  iVar5 = *param1_00;
  puVar7 = (undefined4 *)(iVar5 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar1 = param1_00[2];
    param1_00[2] = (int)piVar1;
    *puVar7 = param1_00 + 2;
    if (*piVar1 != 0) {
      uVar9 = *(uint *)(*piVar1 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar4 - 1 & uVar9;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar5 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x801941a3:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F1435   WASM index 1435  Address 0x801941b6 */

void unnamed_function_1435(int param1)

{
  int iVar1;
  
  unnamed_function_1436(*(undefined4 *)(param1 + 0x3c));
  iVar1 = *(int *)(param1 + 0x34);
  *(undefined4 *)(param1 + 0x34) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  unnamed_function_1436(*(undefined4 *)(param1 + 0x28));
  iVar1 = *(int *)(param1 + 0x20);
  *(undefined4 *)(param1 + 0x20) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  unnamed_function_1436(*(undefined4 *)(param1 + 0x14));
  iVar1 = *(int *)(param1 + 0xc);
  *(int *)(param1 + 0xc) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F1436   WASM index 1436  Address 0x80194232 */

void unnamed_function_1436(int *param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  
  while (param1 != (int *)0x0) {
    iVar1 = *param1;
    param1_00 = (int *)param1[5];
    while (param1_00 != (int *)0x0) {
      iVar2 = *param1_00;
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar2;
    }
    iVar2 = param1[3];
    param1[3] = 0;
    if (iVar2 != 0) {
      unnamed_function_14769(iVar2);
    }
    unnamed_function_14769(param1);
    param1 = (int *)iVar1;
  }
  return;
}



/* F1437   WASM index 1437  Address 0x8019429f */

undefined4 * unnamed_function_1437(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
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
  return puVar1;
}



/* F1438   WASM index 1438  Address 0x8019431d */

undefined4 * unnamed_function_1438(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined8 *param1_00;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  int param1_01;
  int iVar5;
  uint *puVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar5 = param1[1];
  puVar1[1] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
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
  puVar1[7] = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  uVar3 = param1[6];
  if (uVar3 != 0) {
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = (undefined8 *)param1[5];
    param1_01 = uVar3 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    puVar1[7] = uVar3;
    puVar1[6] = 0;
    puVar1[5] = param1_00;
    iVar5 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar4 + 1);
        *param1_00 = *puVar4;
      }
      iVar5 = iVar5 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar4 = (undefined8 *)((int)puVar4 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    puVar1[6] = -(puVar1[5] + iVar5) / 0xc;
  }
  uVar7 = *(undefined8 *)(param1 + 8);
  *(undefined8 *)(puVar1 + 8) = uVar7;
  puVar1[10] = param1[10];
  puVar6 = (uint *)param1[0xb];
  puVar1[0xb] = puVar6;
  uVar3 = *puVar6;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar7);
    puVar1[8] = uVar2;
  }
  return puVar1;
}



/* F1439   WASM index 1439  Address 0x80194493 */

void unnamed_function_1439(int param1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x20));
    }
    iVar2 = *(int *)(param1 + 0x14);
    if (iVar2 != 0) {
      iVar4 = iVar2;
      if (*(int *)(param1 + 0x18) != 0) {
        iVar4 = *(int *)(param1 + 0x18) * 0xc;
        do {
          if (*(char *)(iVar4 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0xc));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
        iVar4 = *(int *)(param1 + 0x14);
      }
      *(int *)(param1 + 0x18) = (iVar2 - iVar4) / 0xc;
      unnamed_function_14769(iVar4);
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar3 = *(int **)(param1 + 4);
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F1440   WASM index 1440  Address 0x80194596 */

void unnamed_function_1440(undefined4 param1)

{
  if (iRam001dfad8 < 0) {
    unnamed_function_14769(uRam001dfad0);
  }
  if (iRam001dfac4 < 0) {
    unnamed_function_14769(uRam001dfabc);
  }
  if (iRam001dfab8 < 0) {
    unnamed_function_14769(uRam001dfab0);
  }
  return;
}



/* F1441   WASM index 1441  Address 0x80194600 */

double unnamed_function_1441(char *param1)

{
  char cVar1;
  undefined4 ******param1_00;
  int iVar2;
  undefined4 *******pppppppuVar3;
  double dVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar11 = 0;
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
  uVar10 = (uint)*(char *)((int)puVar5 + 0xb);
  uVar6 = puVar5[1];
  if (-1 < (int)uVar10) {
    uVar6 = uVar10;
  }
  if (uVar6 == 0) {
    return 0.0;
  }
  puVar7 = (undefined4 *)*puVar5;
  if (-1 < (int)uVar10) {
    puVar7 = puVar5;
  }
  while( true ) {
    uVar9 = (ulonglong)*(byte *)(uVar11 + (int)puVar7);
    if ((0x3f < uVar9) || ((1L << (uVar9 & 0x3f) & 0x100003e00U) == 0)) break;
    uVar11 = uVar11 + 1;
    if (uVar6 == uVar11) {
      return 0.0;
    }
  }
  if (uVar11 == 0xffffffff) {
    return 0.0;
  }
  iVar8 = uVar6 - 1;
  do {
    iVar2 = iVar8;
    if ((0x3f < (ulonglong)*(byte *)(iVar8 + (int)puVar7)) ||
       ((1L << ((ulonglong)*(byte *)(iVar8 + (int)puVar7) & 0x3f) & 0x100003e00U) == 0)) break;
    iVar8 = iVar8 + -1;
    iVar2 = -1;
  } while (iVar8 != -1);
  if (uVar6 < uVar11) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar12 = (iVar2 - uVar11) + 1;
  uVar10 = uVar6 - uVar11;
  if (uVar12 <= uVar6 - uVar11) {
    uVar10 = uVar12;
  }
  if (uVar10 < 0x7fffffef) {
    if (uVar10 < 0xb) {
      uStack_4 = CONCAT13((char)uVar10,(undefined3)uStack_4);
      pppppppuVar3 = &ppppppuStack_c;
    }
    else {
      pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar10 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_c = pppppppuVar3;
      uStack_8 = uVar10;
    }
    if (uVar10 != 0) {
      memory_copy(0,0,uVar10,(byte *)(uVar11 + (int)puVar7),pppppppuVar3);
    }
    *(undefined1 *)((int)pppppppuVar3 + uVar10) = 0;
    iVar8 = uStack_4;
    param1_00 = ppppppuStack_c;
    pcStack_10 = (char *)0x0;
    pppppppuVar3 = (undefined4 *******)ppppppuStack_c;
    if (-1 < uStack_4) {
      pppppppuVar3 = &ppppppuStack_c;
    }
    dVar4 = unnamed_function_14765(pppppppuVar3,&pcStack_10);
    if ((pcStack_10 == (char *)0x0) || (*pcStack_10 != '\0')) {
      dVar4 = NAN;
    }
    if (iVar8 < 0) {
      unnamed_function_14769(param1_00);
    }
    return dVar4;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1442   WASM index 1442  Address 0x8019481c */

/* WARNING: Removing unreachable block (ram,0x80194838) */

void unnamed_function_1442(int *param1,double param2)

{
  bool bVar1;
  undefined4 ******param1_00;
  uint uVar2;
  undefined4 *******pppppppuVar3;
  int iVar4;
  undefined4 *******pppppppuVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  double dVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  char cVar18;
  int iVar19;
  int iVar20;
  double adStack_280 [2];
  double dStack_270;
  undefined4 uStack_264;
  undefined1 uStack_25f;
  char cStack_259;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined4 ******ppppppuStack_24c;
  undefined1 uStack_248;
  undefined1 uStack_247;
  undefined2 uStack_246;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined4 ******ppppppuStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined4 ******ppppppuStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 ******ppppppuStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [512];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_10 = 0;
  bVar1 = param2 < 0.0;
  if (bVar1) {
    uStack_10 = 0x2d;
    uStack_8 = 0x1000000;
    param2 = -param2;
  }
  uVar2 = (uint)bVar1;
  dVar12 = 0.0;
  if (param2 != 0.0) {
    dVar12 = param2;
  }
  if (1e+21 <= dVar12) {
    dStack_270 = dVar12;
    unnamed_function_14718(auStack_210,0x40,0x14044e,&dStack_270);
    iVar4 = unnamed_function_14745(auStack_210);
    uVar13 = iVar4 + uVar2;
    if (uVar13 < 0x7fffffef) {
      if (uVar13 < 0xb) {
        *(char *)((int)param1 + 0xb) = (char)uVar13;
      }
      else {
        iVar20 = export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
        param1[2] = (uVar13 & 0x7ffffff0) + 0x80000010;
        param1[1] = uVar13;
        *param1 = iVar20;
        param1 = (int *)iVar20;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,&uStack_10,param1);
      }
      if (iVar4 != 0) {
        memory_copy(0,0,iVar4,auStack_210,(int)param1 + uVar2);
      }
      *(undefined1 *)((int)param1 + uVar2 + iVar4) = 0;
      return;
    }
  }
  else {
    adStack_280[0] = dVar12;
    unnamed_function_14718(auStack_210,0x200,0x140d17,adStack_280);
    uVar2 = unnamed_function_14745(auStack_210);
    if (uVar2 < 0x7fffffef) {
      if (uVar2 < 0xb) {
        uStack_214 = CONCAT13((char)uVar2,(undefined3)uStack_214);
        pppppppuVar3 = &ppppppuStack_21c;
      }
      else {
        pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_214 = (uVar2 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_21c = pppppppuVar3;
        uStack_218 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,auStack_210,pppppppuVar3);
      }
      *(undefined1 *)((int)pppppppuVar3 + uVar2) = 0;
      pppppppuVar3 = (undefined4 *******)ppppppuStack_21c;
      uVar2 = uStack_218;
      if (-1 < uStack_214._3_1_) {
        pppppppuVar3 = &ppppppuStack_21c;
        uVar2 = (int)uStack_214._3_1_;
      }
      iVar4 = unnamed_function_14742(pppppppuVar3,0x2e,uVar2);
      uVar13 = iVar4 - (int)pppppppuVar3;
      if (iVar4 == 0) {
        uVar13 = 0xffffffff;
      }
      uVar9 = uVar2;
      if (uVar13 <= uVar2) {
        uVar9 = uVar13;
      }
      if (uVar9 < 0x7fffffef) {
        if (uVar9 < 0xb) {
          uStack_220 = CONCAT13((char)uVar9,(undefined3)uStack_220);
          pppppppuVar5 = &ppppppuStack_228;
        }
        else {
          pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
          uStack_220 = (uVar9 & 0x7ffffff0) + 0x80000010;
          uStack_224 = uVar9;
          ppppppuStack_228 = pppppppuVar5;
        }
        if (uVar9 != 0) {
          memory_copy(0,0,uVar9,pppppppuVar3,pppppppuVar5);
        }
        *(undefined1 *)(uVar9 + (int)pppppppuVar5) = 0;
        uVar13 = uVar13 + 1;
        if (uVar2 < uVar13) {
code_r0x80195167:
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        uVar2 = uVar2 - uVar13;
        if (uVar2 < 0x7fffffef) {
          if (uVar2 < 0xb) {
            uStack_22c = CONCAT13((char)uVar2,(undefined3)uStack_22c);
            pppppppuVar5 = &ppppppuStack_234;
          }
          else {
            pppppppuVar5 = (undefined4 *******)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
            uStack_22c = (uVar2 & 0x7ffffff0) + 0x80000010;
            uStack_230 = uVar2;
            ppppppuStack_234 = pppppppuVar5;
          }
          if (uVar2 != 0) {
            memory_copy(0,0,uVar2,uVar13 + (int)pppppppuVar3,pppppppuVar5);
          }
          *(undefined1 *)((int)pppppppuVar5 + uVar2) = 0;
          uVar13 = (uint)uStack_22c._3_1_;
          bVar1 = -1 < (int)uVar13;
          uVar2 = uStack_230;
          if (bVar1) {
            uVar2 = uVar13;
          }
          if (uVar2 < 6) {
            uStack_244 = CONCAT13((char)uVar2,(undefined3)uStack_244);
            if (uVar2 != 0) {
              pppppppuVar3 = (undefined4 *******)ppppppuStack_234;
              if (-1 < (int)uVar13) {
                pppppppuVar3 = &ppppppuStack_234;
              }
              memory_copy(0,0,uVar2,pppppppuVar3,&ppppppuStack_24c);
            }
            *(undefined1 *)(uVar2 + (int)&ppppppuStack_24c) = 0;
            uVar2 = uStack_224;
            pppppppuVar3 = (undefined4 *******)ppppppuStack_228;
            if (-1 < uStack_220._3_1_) {
              uVar2 = (int)uStack_220._3_1_;
              pppppppuVar3 = &ppppppuStack_228;
            }
            puVar6 = (undefined8 *)
                     export::
                     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                               (&ppppppuStack_24c,0,pppppppuVar3,uVar2);
            uStack_240 = *puVar6;
            *puVar6 = 0;
            uStack_238 = *(uint *)(puVar6 + 1);
            *(undefined4 *)(puVar6 + 1) = 0;
            if ((int)uStack_244 < 0) {
              unnamed_function_14769(ppppppuStack_24c);
            }
          }
          else {
            pppppppuVar3 = (undefined4 *******)ppppppuStack_234;
            if (bVar1) {
              pppppppuVar3 = &ppppppuStack_234;
            }
            cVar18 = *(char *)((int)pppppppuVar3 + 5);
            uStack_244 = CONCAT13(5,(undefined3)uStack_244);
            pppppppuVar3 = (undefined4 *******)ppppppuStack_234;
            if (bVar1) {
              pppppppuVar3 = &ppppppuStack_234;
            }
            memory_copy(0,0,5,pppppppuVar3,&ppppppuStack_24c);
            uStack_247 = 0;
            uVar2 = uStack_224;
            pppppppuVar3 = (undefined4 *******)ppppppuStack_228;
            if (-1 < uStack_220._3_1_) {
              uVar2 = (int)uStack_220._3_1_;
              pppppppuVar3 = &ppppppuStack_228;
            }
            puVar6 = (undefined8 *)
                     export::
                     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                               (&ppppppuStack_24c,0,pppppppuVar3,uVar2);
            uStack_240 = *puVar6;
            *puVar6 = 0;
            uStack_238 = *(uint *)(puVar6 + 1);
            *(undefined4 *)(puVar6 + 1) = 0;
            if ((int)uStack_244 < 0) {
              unnamed_function_14769(ppppppuStack_24c);
            }
            if ('4' < cVar18) {
              uVar13 = (uint)uStack_238._3_1_;
              uVar2 = uStack_240._4_4_;
              if (-1 < (int)uVar13) {
                uVar2 = uVar13;
              }
              if (0 < (int)uVar2) {
                do {
                  puVar6 = (undefined8 *)uStack_240;
                  if (-1 < (int)uStack_238) {
                    puVar6 = &uStack_240;
                  }
                  pcVar10 = (char *)((int)puVar6 + (uVar2 - 1));
                  if (*pcVar10 != '9') {
                    *pcVar10 = *pcVar10 + '\x01';
                    goto code_r0x80194df8;
                  }
                  *pcVar10 = '0';
                  bVar1 = 1 < uVar2;
                  uVar2 = uVar2 - 1;
                } while (bVar1);
                uVar13 = uStack_238 >> 0x18;
              }
              cVar18 = (char)uVar13;
              uVar2 = uStack_240._4_4_;
              if (-1 < cVar18) {
                uVar2 = uVar13;
              }
              uVar13 = uVar2 + 1;
              if (0x7fffffee < uVar13) goto code_r0x80195162;
              puVar6 = (undefined8 *)uStack_240;
              if (uVar13 < 0xb) {
                uStack_244 = CONCAT13((char)uVar13,(undefined3)uStack_244);
                pppppppuVar3 = &ppppppuStack_24c;
              }
              else {
                pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                uStack_244 = (uVar13 & 0x7ffffff0) + 0x80000010;
                uStack_247 = (undefined1)(uVar13 >> 8);
                uStack_246 = (undefined2)(uVar13 >> 0x10);
                ppppppuStack_24c = pppppppuVar3;
                uStack_248 = (char)uVar13;
              }
              *(undefined1 *)pppppppuVar3 = 0x31;
              if (uVar2 != 0) {
                puVar7 = puVar6;
                if (-1 < cVar18) {
                  puVar7 = &uStack_240;
                }
                memory_copy(0,0,uVar2,puVar7,(undefined1 *)((int)pppppppuVar3 + 1));
              }
              ((undefined1 *)((int)pppppppuVar3 + 1))[uVar2] = 0;
              if (cVar18 < '\0') {
                unnamed_function_14769(puVar6);
              }
              uStack_238 = uStack_244;
              uStack_240 = CONCAT26(uStack_246,
                                    CONCAT15(uStack_247,CONCAT14(uStack_248,ppppppuStack_24c)));
            }
          }
code_r0x80194df8:
          uVar13 = (uint)uStack_238._3_1_;
          uVar2 = uStack_240._4_4_;
          if (-1 < (int)uVar13) {
            uVar2 = uVar13;
          }
          uVar14 = uVar2 - 5;
          uVar9 = uVar2;
          if (uVar14 <= uVar2) {
            uVar9 = uVar14;
          }
          if (uVar9 < 0x7fffffef) {
            puVar6 = (undefined8 *)uStack_240;
            if (uVar9 < 0xb) {
              uStack_244 = CONCAT13((char)uVar9,(undefined3)uStack_244);
              pppppppuVar3 = &ppppppuStack_24c;
            }
            else {
              pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
              uStack_244 = (uVar9 & 0x7ffffff0) + 0x80000010;
              uStack_247 = (undefined1)(uVar9 >> 8);
              uStack_246 = (undefined2)(uVar9 >> 0x10);
              ppppppuStack_24c = pppppppuVar3;
              uStack_248 = (char)uVar9;
            }
            puVar7 = puVar6;
            if (-1 < (int)uVar13) {
              puVar7 = &uStack_240;
            }
            if (uVar9 != 0) {
              memory_copy(0,0,uVar9,puVar7,pppppppuVar3);
            }
            *(undefined1 *)((int)pppppppuVar3 + uVar9) = 0;
            if (uVar2 < 5) goto code_r0x80195167;
            cStack_259 = '\x05';
            memory_copy(0,0,5,uVar14 + (int)puVar7,&uStack_264);
            uStack_25f = 0;
            puVar7 = (undefined8 *)
                     export::
                     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                               (&uStack_264,0,0x16a94b,1);
            uVar15 = *(undefined4 *)(puVar7 + 1);
            uVar17 = *puVar7;
            *puVar7 = 0;
            *(undefined4 *)(puVar7 + 1) = 0;
            uStack_258._0_4_ = (undefined8 *)uVar17;
            uStack_250._3_1_ = (char)((uint)uVar15 >> 0x18);
            uVar2 = (uint)uStack_250._3_1_;
            puVar7 = (undefined8 *)uStack_258;
            if (-1 < (int)uVar2) {
              puVar7 = &uStack_258;
            }
            uStack_258._4_4_ = (uint)((ulonglong)uVar17 >> 0x20);
            uVar9 = uStack_258._4_4_;
            if (-1 < (int)uVar2) {
              uVar9 = uVar2;
            }
            iVar4 = (uStack_244 & 0x7fffffff) - 1;
            iVar20 = (int)uStack_244._3_1_;
            if (-1 < iVar20) {
              iVar4 = 10;
            }
            iVar11 = CONCAT22(uStack_246,CONCAT11(uStack_247,uStack_248));
            if (-1 < iVar20) {
              iVar11 = iVar20;
            }
            uStack_258 = uVar17;
            if ((uint)(iVar4 - iVar11) < uVar9) {
              uStack_250 = uVar15;
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&ppppppuStack_24c,iVar4,(uVar9 + iVar11) - iVar4,iVar11,iVar11,0,uVar9,
                         puVar7);
              cVar18 = uStack_250._3_1_;
              uVar15 = uStack_250;
            }
            else {
              cVar18 = uStack_250._3_1_;
              if (uVar9 != 0) {
                pppppppuVar3 = (undefined4 *******)ppppppuStack_24c;
                if (-1 < iVar20) {
                  pppppppuVar3 = &ppppppuStack_24c;
                }
                if (uVar9 != 0) {
                  memory_copy(0,0,uVar9,puVar7,(undefined1 *)(iVar11 + (int)pppppppuVar3));
                }
                iVar11 = uVar9 + iVar11;
                if ((int)uStack_244 < 0) {
                  uStack_247 = (undefined1)((uint)iVar11 >> 8);
                  uStack_246 = (undefined2)((uint)iVar11 >> 0x10);
                  uStack_248 = (char)iVar11;
                }
                else {
                  uStack_244 = CONCAT13((char)iVar11,(undefined3)uStack_244) & 0x7fffffff;
                }
                *(undefined1 *)(iVar11 + (int)pppppppuVar3) = 0;
              }
            }
            uStack_250 = uVar15;
            if (cVar18 < '\0') {
              unnamed_function_14769((undefined8 *)uStack_258);
            }
            if (cStack_259 < '\0') {
              unnamed_function_14769(uStack_264);
            }
            param1_00 = ppppppuStack_24c;
            iVar20 = (int)uStack_244._3_1_;
            iVar4 = CONCAT22(uStack_246,CONCAT11(uStack_247,uStack_248));
            if (-1 < iVar20) {
              iVar4 = iVar20;
            }
            iVar19 = (int)uStack_8._3_1_;
            iVar11 = uStack_10._4_4_;
            if (-1 < iVar19) {
              iVar11 = iVar19;
            }
            uVar2 = iVar4 + iVar11;
            if (uVar2 < 0x7fffffef) {
              puVar7 = (undefined8 *)uStack_10;
              if (uVar2 < 0xb) {
                *(char *)((int)param1 + 0xb) = (char)uVar2;
              }
              else {
                piVar8 = (int *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
                param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
                param1[1] = uVar2;
                *param1 = (int)piVar8;
                param1 = piVar8;
              }
              if (iVar11 != 0) {
                puVar16 = puVar7;
                if (-1 < iVar19) {
                  puVar16 = &uStack_10;
                }
                memory_copy(0,0,iVar11,puVar16,param1);
              }
              if (iVar4 != 0) {
                pppppppuVar3 = (undefined4 *******)param1_00;
                if (-1 < iVar20) {
                  pppppppuVar3 = &ppppppuStack_24c;
                }
                memory_copy(0,0,iVar4,pppppppuVar3,(int)param1 + iVar11);
              }
              *(undefined1 *)((int)param1 + iVar11 + iVar4) = 0;
              if (iVar20 < 0) {
                unnamed_function_14769(param1_00);
              }
              if ((int)uVar13 < 0) {
                unnamed_function_14769(puVar6);
              }
              if (uStack_22c < 0) {
                unnamed_function_14769(ppppppuStack_234);
              }
              if (uStack_220 < 0) {
                unnamed_function_14769(ppppppuStack_228);
              }
              if (uStack_214 < 0) {
                unnamed_function_14769(ppppppuStack_21c);
              }
              if (-1 < iVar19) {
                return;
              }
              unnamed_function_14769(puVar7);
              return;
            }
          }
        }
      }
    }
  }
code_r0x80195162:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F1443   WASM index 1443  Address 0x8019516e */

void unnamed_function_1443(int *param1,int param2,int *param3,int param4)

{
  double dVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_30;
  int iStack_28;
  double dStack_20;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar2 = param4 << 4;
  iVar3 = param4 << 3;
  iVar7 = 0;
  do {
    dVar1 = NAN;
    uVar4 = iVar7 + param4 * 4;
    if ((((*(uint *)(param2 + 0x3c) <= uVar4) ||
         (dVar1 = (double)*(float *)(*(int *)(param2 + 0x38) + iVar2), 0.002 < dVar1)) &&
        (uVar4 < *(uint *)(param2 + 0x48))) &&
       (uVar4 = (uint)*(ushort *)(*(int *)(param2 + 0x44) + iVar3), uVar4 < (uint)param3[1])) {
      puVar5 = (undefined8 *)(*param3 + uVar4 * 0xc);
      iVar8 = (int)*(char *)((int)puVar5 + 0xb);
      iVar6 = *(int *)((int)puVar5 + 4);
      if (-1 < iVar8) {
        iVar6 = iVar8;
      }
      if (iVar6 != 0) {
        if (-1 < iVar8) {
          iStack_28 = *(int *)(puVar5 + 1);
          uStack_30 = *puVar5;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*(undefined4 *)puVar5,*(int *)((int)puVar5 + 4));
        }
        puStack_14 = (undefined8 *)(*param1 + param1[1] * 0x18);
        ppuStack_10 = &puStack_14;
        dStack_20 = dVar1;
        puStack_c = &uStack_30;
        piStack_8 = param1;
        if (param1[2] == param1[1]) {
          unnamed_function_392(&ppuStack_10);
          puVar5 = puStack_14;
        }
        else {
          *(int *)(puStack_14 + 1) = iStack_28;
          *puStack_14 = uStack_30;
          uStack_30 = 0;
          iStack_28 = 0;
          puStack_14[2] = dVar1;
          puVar5 = puStack_14 + 3;
        }
        param1[1] = ((int)puVar5 - *param1) / 0x18;
        if (iStack_28 < 0) {
          unnamed_function_14769((undefined4)uStack_30);
        }
      }
    }
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + 2;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  return;
}



/* F1444   WASM index 1444  Address 0x8019531e */

void unnamed_function_1444(undefined1 (*param1) [16],int param2,int *param3)

{
  double *pdVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *param1_00;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  double dVar11;
  int iVar12;
  int iVar13;
  
  uVar10 = 0;
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  if ((*(char *)(param2 + 0xf) != '\x01') || (uVar2 = *(uint *)(param2 + 0x3c), uVar2 == 0)) {
    return;
  }
code_r0x80195363:
  dVar11 = (double)*(float *)(*(int *)(param2 + 0x38) + uVar10 * 4);
  if (((0.002 < dVar11) && (uVar10 < *(uint *)(param2 + 0x48))) &&
     (uVar3 = (uint)*(ushort *)(*(int *)(param2 + 0x44) + uVar10 * 2), uVar3 < (uint)param3[1])) {
    piVar4 = (int *)(uVar3 * 0xc + *param3);
    iVar12 = (int)*(char *)((int)piVar4 + 0xb);
    iVar7 = piVar4[1];
    if (-1 < iVar12) {
      iVar7 = iVar12;
    }
    if (iVar7 == 0) goto code_r0x8019555e;
    if (*(int *)param1[1] != 0) {
      iVar5 = *(int *)param1[1] * 0x18;
      piVar9 = (int *)*piVar4;
      if (-1 < iVar12) {
        piVar9 = piVar4;
      }
      piVar6 = *(int **)(*param1 + 0xc);
      piVar8 = piVar6;
      do {
        iVar13 = (int)*(char *)((int)piVar8 + 0xb);
        iVar12 = piVar8[1];
        if (-1 < iVar13) {
          iVar12 = iVar13;
        }
        if (iVar7 == iVar12) {
          param1_00 = (int *)*piVar8;
          if (-1 < iVar13) {
            param1_00 = piVar8;
          }
          iVar12 = unnamed_function_14743(param1_00,piVar9,iVar7);
          if (iVar12 == 0) goto code_r0x80195440;
        }
        piVar8 = piVar8 + 6;
        iVar5 = iVar5 + -0x18;
      } while (iVar5 != 0);
    }
    goto code_r0x8019548d;
  }
  goto code_r0x8019555e;
code_r0x80195440:
  iVar5 = (int)*(char *)((int)piVar6 + 0xb);
  iVar12 = piVar6[1];
  if (-1 < iVar5) {
    iVar12 = iVar5;
  }
  if (iVar7 == iVar12) {
    piVar8 = (int *)*piVar6;
    if (-1 < iVar5) {
      piVar8 = piVar6;
    }
    iVar12 = unnamed_function_14743(piVar8,piVar9,iVar7);
    if (iVar12 == 0) goto code_r0x8019547f;
  }
  piVar6 = piVar6 + 6;
  goto code_r0x80195440;
code_r0x8019547f:
  dVar11 = *(double *)(piVar6 + 4) + dVar11;
code_r0x8019548d:
  pdVar1 = (double *)unnamed_function_1446(*param1 + 0xc,piVar4);
  *pdVar1 = dVar11;
  if (*(int *)(*param1 + 4) != 0) {
    iVar7 = *(int *)(*param1 + 4) * 0x18;
    piVar8 = *(int **)*param1;
    iVar12 = (int)*(char *)((int)piVar4 + 0xb);
    piVar9 = (int *)*piVar4;
    if (-1 < iVar12) {
      piVar9 = piVar4;
    }
    iVar5 = piVar4[1];
    if (-1 < iVar12) {
      iVar5 = iVar12;
    }
    do {
      iVar13 = (int)*(char *)((int)piVar8 + 0xb);
      iVar12 = piVar8[1];
      if (-1 < iVar13) {
        iVar12 = iVar13;
      }
      if (iVar5 == iVar12) {
        piVar6 = (int *)*piVar8;
        if (-1 < iVar13) {
          piVar6 = piVar8;
        }
        iVar12 = unnamed_function_14743(piVar6,piVar9,iVar5);
        if (iVar12 == 0) goto code_r0x8019555e;
      }
      piVar8 = piVar8 + 6;
      iVar7 = iVar7 + -0x18;
    } while (iVar7 != 0);
  }
  if (((uVar3 < *(uint *)(param2 + 0x6c)) &&
      (piVar9 = (int *)(*(int *)(param2 + 0x68) + uVar3 * 0xc), piVar9[1] != 0)) &&
     (piVar4 = (int *)unnamed_function_1445(param1,piVar4), piVar4 != piVar9)) {
    unnamed_function_612(piVar4,*piVar9,*piVar9 + piVar9[1] * 8,piVar9[1]);
  }
code_r0x8019555e:
  uVar10 = uVar10 + 1;
  if (uVar10 == uVar2) {
    return;
  }
  goto code_r0x80195363;
}



/* F1445   WASM index 1445  Address 0x8019556f */

int unnamed_function_1445(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *param2_00;
  int param3;
  int *param1_00;
  int iVar7;
  undefined8 uStack_30;
  int iStack_28;
  ulonglong uStack_24;
  undefined4 uStack_1c;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    iVar6 = iVar5 * 0x18;
    param2_00 = (int *)*param2;
    if (-1 < iVar3) {
      param2_00 = param2;
    }
    piVar1 = piVar4;
    param3 = param2[1];
    if (-1 < iVar3) {
      param3 = iVar3;
    }
    do {
      iVar7 = (int)*(char *)((int)piVar1 + 0xb);
      iVar2 = piVar1[1];
      if (-1 < iVar7) {
        iVar2 = iVar7;
      }
      if (param3 == iVar2) {
        param1_00 = (int *)*piVar1;
        if (-1 < iVar7) {
          param1_00 = piVar1;
        }
        iVar2 = unnamed_function_14743(param1_00,param2_00,param3);
        if (iVar2 == 0) {
          return (int)(piVar1 + 3);
        }
      }
      piVar1 = piVar1 + 6;
      iVar6 = iVar6 + -0x18;
    } while (iVar6 != 0);
  }
  if (iVar3 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*param2,param2[1]);
    iVar5 = param1[1];
    piVar4 = (int *)*param1;
  }
  else {
    iStack_28 = param2[2];
    uStack_30 = *(undefined8 *)param2;
  }
  uStack_1c = 0;
  uStack_24 = 0;
  piStack_14 = piVar4 + iVar5 * 6;
  ppiStack_10 = &piStack_14;
  puStack_c = &uStack_30;
  piStack_8 = param1;
  if (param1[2] == iVar5) {
    unnamed_function_685(&ppiStack_10);
    piVar4 = piStack_14;
  }
  else {
    piStack_14[2] = iStack_28;
    *(undefined8 *)piStack_14 = uStack_30;
    uStack_30 = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    piStack_14[3] = 0;
    piStack_14[4] = 0;
    uStack_1c = 0;
    piStack_14[5] = 0;
    piVar4 = piStack_14 + 6;
  }
  param1[1] = ((int)piVar4 - *param1) / 0x18;
  iVar5 = (int)uStack_24;
  if ((int)uStack_24 != 0) {
    uStack_24 = uStack_24 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  return *param1 + param1[1] * 0x18 + -0xc;
}



/* F1446   WASM index 1446  Address 0x80195754 */

int unnamed_function_1446(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *param2_00;
  int param3;
  int *param1_00;
  int iVar7;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    iVar6 = iVar5 * 0x18;
    param2_00 = (int *)*param2;
    if (-1 < iVar3) {
      param2_00 = param2;
    }
    piVar1 = piVar4;
    param3 = param2[1];
    if (-1 < iVar3) {
      param3 = iVar3;
    }
    do {
      iVar7 = (int)*(char *)((int)piVar1 + 0xb);
      iVar2 = piVar1[1];
      if (-1 < iVar7) {
        iVar2 = iVar7;
      }
      if (param3 == iVar2) {
        param1_00 = (int *)*piVar1;
        if (-1 < iVar7) {
          param1_00 = piVar1;
        }
        iVar2 = unnamed_function_14743(param1_00,param2_00,param3);
        if (iVar2 == 0) {
          return (int)(piVar1 + 4);
        }
      }
      piVar1 = piVar1 + 6;
      iVar6 = iVar6 + -0x18;
    } while (iVar6 != 0);
  }
  if (iVar3 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*param2,param2[1]);
    iVar5 = param1[1];
    piVar4 = (int *)*param1;
  }
  else {
    iStack_28 = param2[2];
    uStack_30 = *(undefined8 *)param2;
  }
  uStack_20 = 0;
  piStack_14 = piVar4 + iVar5 * 6;
  ppiStack_10 = &piStack_14;
  puStack_c = &uStack_30;
  piStack_8 = param1;
  if (param1[2] == iVar5) {
    unnamed_function_392(&ppiStack_10);
    piVar4 = piStack_14;
  }
  else {
    piStack_14[2] = iStack_28;
    *(undefined8 *)piStack_14 = uStack_30;
    uStack_30 = 0;
    iStack_28 = 0;
    piStack_14[4] = 0;
    piStack_14[5] = 0;
    piVar4 = piStack_14 + 6;
  }
  iVar5 = *param1;
  iVar3 = ((int)piVar4 - iVar5) / 0x18;
  param1[1] = iVar3;
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
    iVar3 = param1[1];
    iVar5 = *param1;
  }
  return iVar5 + iVar3 * 0x18 + -8;
}



/* F1447   WASM index 1447  Address 0x80195900 */

void unnamed_function_1447(undefined4 *param1)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    iVar3 = iVar2;
    iVar4 = iVar2;
    if (piVar1[1] != 0) {
      iVar3 = iVar2 + piVar1[1] * 0x28;
      do {
        iVar4 = *(int *)(iVar3 + -0x10);
        if (iVar4 != 0) {
          iVar5 = *(int *)(iVar3 + -0xc);
          param1_00 = iVar4;
          if (iVar5 != 0) {
            iVar5 = iVar5 * 0x18;
            do {
              if (*(char *)(iVar5 + iVar4 + -0xd) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar5 + iVar4 + -0x18));
              }
              iVar5 = iVar5 + -0x18;
            } while (iVar5 != 0);
            param1_00 = *(int *)(iVar3 + -0x10);
          }
          *(int *)(iVar3 + -0xc) = (iVar4 - param1_00) / 0x18;
          unnamed_function_14769(param1_00);
        }
        iVar3 = iVar3 + -0x28;
      } while (iVar2 != iVar3);
      iVar3 = *(int *)*param1;
      iVar4 = *piVar1;
    }
    piVar1[1] = (iVar2 - iVar4) / 0x28;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F1448   WASM index 1448  Address 0x801959e9 */

void unnamed_function_1448(undefined8 *param1,char *param2)

{
  char cVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else if (cVar1 == '\x01') {
    iVar4 = 4;
    dVar6 = *(double *)(param2 + 8);
    if (dVar6 == 0.0) {
      iVar4 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar4;
    if (iVar4 != 0) {
      uVar5 = 0x141396;
      if (dVar6 == 0.0) {
        uVar5 = 0x1424b9;
      }
      memory_copy(0,0,iVar4,uVar5,param1);
    }
    *(undefined1 *)((int)param1 + iVar4) = 0;
  }
  else if (cVar1 == '\x02') {
    dStack_20 = *(double *)(param2 + 8);
    if (0.0 <= dStack_20) {
      dVar6 = FLOOR(dStack_20);
    }
    else {
      dVar6 = CEIL(dStack_20);
    }
    if (dStack_20 == dVar6) {
      export::_ZNSt3__29to_stringEx(param1,(longlong)dStack_20);
    }
    else {
      uStack_18 = 0;
      auStack_28[0] = 2;
      _auStack_10 = ZEXT816(0);
      unnamed_function_7024(param1,auStack_28);
      piVar2 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar5 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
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
    }
  }
  else if (cVar1 == '\x03') {
    puVar3 = (undefined8 *)0x1c0b90;
    if (*param2 == '\x03') {
      puVar3 = *(undefined8 **)(param2 + 0x10);
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
      *param1 = *puVar3;
    }
  }
  else {
    unnamed_function_7024(param1,param2);
  }
  return;
}



/* F1449   WASM index 1449  Address 0x80195c0b */

void unnamed_function_1449(undefined4 param1)

{
  unnamed_function_154(0x1dfae8);
  return;
}



/* F1450   WASM index 1450  Address 0x80195c17 */

/* WARNING: Removing unreachable block (ram,0x801967a1) */
/* WARNING: Removing unreachable block (ram,0x801967ad) */
/* WARNING: Removing unreachable block (ram,0x801967bb) */
/* WARNING: Removing unreachable block (ram,0x801967cd) */
/* WARNING: Removing unreachable block (ram,0x801967d6) */
/* WARNING: Removing unreachable block (ram,0x801967e8) */
/* WARNING: Removing unreachable block (ram,0x801967e6) */
/* WARNING: Removing unreachable block (ram,0x801967fd) */
/* WARNING: Removing unreachable block (ram,0x80196807) */
/* WARNING: Removing unreachable block (ram,0x80196804) */
/* WARNING: Removing unreachable block (ram,0x801967cb) */
/* WARNING: Removing unreachable block (ram,0x8019680f) */
/* WARNING: Removing unreachable block (ram,0x801967b9) */
/* WARNING: Removing unreachable block (ram,0x8019682b) */
/* WARNING: Removing unreachable block (ram,0x80196838) */
/* WARNING: Removing unreachable block (ram,0x80196835) */
/* WARNING: Removing unreachable block (ram,0x80196e24) */
/* WARNING: Removing unreachable block (ram,0x80196e30) */
/* WARNING: Removing unreachable block (ram,0x80196e3e) */
/* WARNING: Removing unreachable block (ram,0x80196e50) */
/* WARNING: Removing unreachable block (ram,0x80196e59) */
/* WARNING: Removing unreachable block (ram,0x80196e6b) */
/* WARNING: Removing unreachable block (ram,0x80196e69) */
/* WARNING: Removing unreachable block (ram,0x80196e80) */
/* WARNING: Removing unreachable block (ram,0x80196e8a) */
/* WARNING: Removing unreachable block (ram,0x80196e87) */
/* WARNING: Removing unreachable block (ram,0x80196e4e) */
/* WARNING: Removing unreachable block (ram,0x80196e92) */
/* WARNING: Removing unreachable block (ram,0x80196e3c) */
/* WARNING: Removing unreachable block (ram,0x80196eae) */
/* WARNING: Removing unreachable block (ram,0x80196ebb) */
/* WARNING: Removing unreachable block (ram,0x80196eb8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_1450(undefined4 *param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined1 (*pauVar20) [16];
  undefined4 *puVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  undefined4 *puVar24;
  undefined8 *param1_00;
  undefined8 *puVar25;
  undefined1 (*pauVar26) [16];
  double *pdVar27;
  int iVar28;
  undefined4 param1_01;
  undefined4 *puVar29;
  int iVar30;
  uint *puVar31;
  uint uVar32;
  int *piVar33;
  int *piVar34;
  uint uVar35;
  float *pfVar36;
  undefined8 *puVar37;
  int *piVar38;
  uint uVar39;
  undefined1 (*pauVar40) [16];
  undefined4 uVar41;
  undefined4 uVar42;
  undefined1 (*pauVar43) [16];
  int *piVar44;
  int *piVar45;
  int *piVar46;
  int *param1_02;
  int iVar47;
  double dVar48;
  double dVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 *puVar52;
  undefined8 uVar53;
  double dVar54;
  double dVar55;
  uint uVar56;
  int iVar57;
  int iVar58;
  undefined1 (*pauStack_110) [16];
  undefined1 (*pauStack_10c) [16];
  int iStack_108;
  int *piStack_104;
  int iStack_100;
  undefined1 (*pauStack_f8) [16];
  int *piStack_f4;
  int *piStack_f0;
  double dStack_e8;
  undefined1 (*pauStack_e0) [16];
  undefined1 (*pauStack_dc) [16];
  uint uStack_d8;
  uint uStack_d4;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b4;
  uint uStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [12];
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined8 uStack_28;
  uint uStack_20;
  uint auStack_1c [4];
  int iStack_c;
  int *piStack_4;
  
  param1_01 = *param1;
  puVar29 = (undefined4 *)*param2;
  if (puVar29 == (undefined4 *)0x0) {
    uStack_c8 = 0;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auStack_a4._4_8_;
    _auStack_a8 = auVar5 << 0x40;
    unnamed_function_258(param1_01,&uStack_c8);
    return;
  }
  unnamed_function_1352(auStack_1c,*puVar29,*(undefined8 *)(puVar29 + 4));
  uVar35 = auStack_1c[1];
  uStack_20 = 0;
  uStack_28 = 0;
  iVar30 = 4;
  if (auStack_1c[1] == 0) {
    iVar30 = 0x10;
  }
  puVar31 = (uint *)(iVar30 + (int)auStack_1c);
  uVar32 = *puVar31;
  if (uVar32 != 0) {
    if (0x234f72c < uVar32) {
code_r0x80197664:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    pauVar26 = (undefined1 (*) [16])export::_Znwm(uVar32 * 0x74);
    uStack_d8 = 0;
    pauStack_e0 = pauVar26;
    pauStack_dc = pauVar26;
    uStack_d4 = uVar32;
    unnamed_function_1478((undefined1 (*) [16])uStack_28,(undefined1 (*) [16])uStack_28,pauVar26);
    uVar32 = uStack_20;
    pauStack_e0 = (undefined1 (*) [16])uStack_28;
    uStack_20 = uStack_d4;
    uStack_28 = CONCAT44((int)((int)pauStack_dc + (uStack_d8 * 0x74 - (int)pauVar26)) / 0x74,
                         pauVar26);
    pauStack_dc = pauStack_e0;
    uStack_d4 = uVar32;
    uStack_d8 = 0;
    if (pauStack_e0 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(pauStack_e0);
    }
  }
  iStack_2c = 0;
  uStack_34 = 0;
  uVar32 = *puVar31;
  if (uVar32 != 0) {
    puVar31 = auStack_1c;
    if (uVar35 == 0) {
      puVar31 = auStack_1c + 3;
    }
    puVar37 = (undefined8 *)*puVar31;
    puVar25 = puVar37 + uVar32 * 0x15;
    do {
      uStack_98 = 0;
      _auStack_a8 = ZEXT816(0);
      memory_fill(0,0x60,0,&uStack_94);
      iVar30 = (**(code **)((ulonglong)*(uint *)(**(int **)*param2 + 0x2c) * 4))
                         (*(int **)*param2,*puVar37,auStack_a8);
      uVar19 = uStack_38;
      uVar18 = uStack_40;
      uVar17 = uStack_44;
      uVar16 = uStack_4c;
      uVar15 = uStack_50;
      uVar14 = uStack_58;
      uVar13 = uStack_5c;
      uVar12 = uStack_64;
      uVar11 = uStack_68;
      uVar10 = uStack_70;
      uVar9 = uStack_74;
      uVar53 = uStack_7c;
      uVar8 = uStack_80;
      uVar7 = uStack_8c;
      uVar42 = uStack_90;
      uVar41 = uStack_94;
      if (((iVar30 != 0) && (auStack_a4[8] == '\x01')) && ((auStack_a4[0xb] & 1) != 0)) {
        uVar35 = uStack_28._4_4_;
        if (uStack_28._4_4_ == uStack_20) {
          uVar32 = uStack_28._4_4_ + 1;
          if (0x234f72c < uVar32) goto code_r0x80197664;
          pauStack_e0 = (undefined1 (*) [16])0x0;
          uVar39 = uStack_20 << 1;
          if (uStack_20 << 1 <= uVar32) {
            uVar39 = uVar32;
          }
          uVar32 = 0x234f72c;
          if (uStack_20 < 0x11a7b96) {
            uVar32 = uVar39;
          }
          if (uVar32 != 0) {
            if (0x234f72c < uVar32) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            pauStack_e0 = (undefined1 (*) [16])export::_Znwm(uVar32 * 0x74);
          }
          uVar15 = uStack_38;
          uVar13 = uStack_44;
          uVar11 = uStack_50;
          uVar9 = uStack_5c;
          uVar8 = uStack_68;
          uVar7 = uStack_74;
          auVar5 = _auStack_a8;
          _auStack_a8 = ZEXT812(0);
          auVar3._4_4_ = uStack_90;
          auVar3._0_4_ = uStack_94;
          auVar3._8_4_ = uStack_8c;
          auVar3._12_4_ = uStack_88;
          uStack_94 = 0;
          uStack_90 = 0;
          uStack_8c = 0;
          uStack_88 = 0;
          uVar53 = CONCAT44(uStack_80,uStack_84);
          uStack_84 = 0;
          uStack_80 = 0;
          uVar42 = uStack_7c._4_4_;
          uVar41 = (undefined4)uStack_7c;
          uStack_7c = 0;
          pauVar26 = (undefined1 (*) [16])((int)pauStack_e0 + uVar35 * 0x74);
          *pauVar26 = auVar5;
          pauVar26[1][0] = uStack_98;
          *(undefined1 (*) [16])(pauVar26[1] + 4) = auVar3;
          *(undefined8 *)(pauVar26[2] + 4) = uVar53;
          *(undefined4 *)(pauVar26[2] + 0xc) = uVar41;
          *(undefined4 *)pauVar26[3] = uVar42;
          uStack_74 = 0;
          *(undefined4 *)(pauVar26[3] + 4) = uVar7;
          *(undefined4 *)(pauVar26[3] + 8) = (undefined4)uStack_70;
          uVar41 = uStack_70._4_4_;
          uStack_70 = 0;
          *(undefined4 *)(pauVar26[3] + 0xc) = uVar41;
          uStack_68 = 0;
          *(undefined4 *)pauVar26[4] = uVar8;
          *(undefined4 *)(pauVar26[4] + 4) = (undefined4)uStack_64;
          uVar41 = uStack_64._4_4_;
          uStack_64 = 0;
          *(undefined4 *)(pauVar26[4] + 8) = uVar41;
          uStack_5c = 0;
          *(undefined4 *)(pauVar26[4] + 0xc) = uVar9;
          *(undefined4 *)pauVar26[5] = (undefined4)uStack_58;
          uVar41 = uStack_58._4_4_;
          uStack_58 = 0;
          *(undefined4 *)(pauVar26[5] + 4) = uVar41;
          uStack_50 = 0;
          *(undefined4 *)(pauVar26[5] + 8) = uVar11;
          *(undefined4 *)(pauVar26[5] + 0xc) = (undefined4)uStack_4c;
          uVar41 = uStack_4c._4_4_;
          uStack_4c = 0;
          *(undefined4 *)pauVar26[6] = uVar41;
          uStack_44 = 0;
          *(undefined4 *)(pauVar26[6] + 4) = uVar13;
          *(undefined4 *)(pauVar26[6] + 8) = (undefined4)uStack_40;
          uVar41 = uStack_40._4_4_;
          uStack_40 = 0;
          *(undefined4 *)(pauVar26[6] + 0xc) = uVar41;
          uStack_38 = 0;
          *(undefined4 *)pauVar26[7] = uVar15;
          uStack_d8 = 1;
          iVar30 = (int)pauVar26 + uStack_28._4_4_ * -0x74;
          pauStack_dc = pauVar26;
          uStack_d4 = uVar32;
          unnamed_function_1478
                    ((undefined1 (*) [16])uStack_28,
                     (int)(undefined1 (*) [16])uStack_28 + uStack_28._4_4_ * 0x74,iVar30);
          uVar35 = uStack_20;
          pauStack_e0 = (undefined1 (*) [16])uStack_28;
          uStack_20 = uStack_d4;
          uStack_28 = CONCAT44((int)((int)pauStack_dc + (uStack_d8 * 0x74 - iVar30)) / 0x74,iVar30);
          pauStack_dc = pauStack_e0;
          uStack_d4 = uVar35;
          uStack_d8 = 0;
          if (pauStack_e0 != (undefined1 (*) [16])0x0) {
            unnamed_function_14769(pauStack_e0);
          }
        }
        else {
          pauVar26 = (undefined1 (*) [16])
                     ((int)(undefined1 (*) [16])uStack_28 + uStack_28._4_4_ * 0x74);
          *(undefined4 *)(*pauVar26 + 8) = auStack_a4._4_4_;
          *(ulonglong *)*pauVar26 = _auStack_a8;
          _auStack_a8 = ZEXT812(0);
          pauVar26[1][0] = uStack_98;
          *(undefined4 *)(*pauVar26 + 0xc) = auStack_a4._8_4_;
          uStack_94 = 0;
          uStack_90 = 0;
          *(undefined4 *)(pauVar26[1] + 8) = uVar42;
          *(undefined4 *)(pauVar26[1] + 4) = uVar41;
          uStack_8c = 0;
          *(undefined4 *)(pauVar26[1] + 0xc) = uVar7;
          uVar4 = CONCAT44(uStack_84,uStack_88);
          uStack_88 = 0;
          uStack_84 = 0;
          *(undefined8 *)pauVar26[2] = uVar4;
          uStack_80 = 0;
          *(undefined4 *)(pauVar26[2] + 8) = uVar8;
          uStack_7c = 0;
          *(undefined8 *)(pauVar26[2] + 0xc) = uVar53;
          uStack_74 = 0;
          *(undefined4 *)(pauVar26[3] + 4) = uVar9;
          uStack_70 = 0;
          *(undefined8 *)(pauVar26[3] + 8) = uVar10;
          uStack_68 = 0;
          *(undefined4 *)pauVar26[4] = uVar11;
          uStack_64 = 0;
          *(undefined8 *)(pauVar26[4] + 4) = uVar12;
          uStack_5c = 0;
          *(undefined4 *)(pauVar26[4] + 0xc) = uVar13;
          uStack_58 = 0;
          *(undefined8 *)pauVar26[5] = uVar14;
          uStack_50 = 0;
          *(undefined4 *)(pauVar26[5] + 8) = uVar15;
          uStack_4c = 0;
          *(undefined8 *)(pauVar26[5] + 0xc) = uVar16;
          uStack_44 = 0;
          *(undefined4 *)(pauVar26[6] + 4) = uVar17;
          uStack_40 = 0;
          *(undefined8 *)(pauVar26[6] + 8) = uVar18;
          uStack_38 = 0;
          *(undefined4 *)pauVar26[7] = uVar19;
        }
        uStack_28 = CONCAT44(((int)pauVar26 + (0x74 - (int)(undefined1 (*) [16])uStack_28)) / 0x74,
                             (undefined1 (*) [16])uStack_28);
        if (uStack_34._4_4_ == iStack_2c) {
          piVar33 = (int *)unnamed_function_1466(&uStack_34,puVar37 + 3);
        }
        else {
          piVar33 = (int *)((int)uStack_34 + uStack_34._4_4_ * 0xc);
          piVar33[0] = 0;
          piVar33[1] = 0;
          piVar33[2] = 0;
          uVar35 = *(uint *)((int)puVar37 + 0x1c);
          if (uVar35 != 0) {
            if (0x15555555 < uVar35) goto code_r0x80197664;
            puVar52 = *(undefined8 **)(puVar37 + 3);
            iVar58 = uVar35 * 0xc;
            param1_00 = (undefined8 *)export::_Znwm(iVar58);
            piVar33[2] = uVar35;
            piVar33[1] = 0;
            *piVar33 = (int)param1_00;
            iVar30 = -(int)param1_00;
            do {
              if (*(char *)((int)puVar52 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (param1_00,*(undefined4 *)puVar52,*(undefined4 *)((int)puVar52 + 4));
              }
              else {
                *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar52 + 1);
                *param1_00 = *puVar52;
              }
              iVar30 = iVar30 + -0xc;
              param1_00 = (undefined8 *)((int)param1_00 + 0xc);
              puVar52 = (undefined8 *)((int)puVar52 + 0xc);
              iVar58 = iVar58 + -0xc;
            } while (iVar58 != 0);
            piVar33[1] = -(*piVar33 + iVar30) / 0xc;
          }
          piVar33 = piVar33 + 3;
        }
        uStack_34 = CONCAT44(((int)piVar33 - (int)uStack_34) / 0xc,(int)uStack_34);
      }
      unnamed_function_852(auStack_a8);
      puVar37 = puVar37 + 0x15;
    } while (puVar37 != puVar25);
  }
  uStack_ac = 0;
  uStack_b4 = 0;
  if (uStack_28._4_4_ != 0) {
    uVar35 = 0;
    do {
      _auStack_a8 = ZEXT416((int)(undefined1 (*) [16])uStack_28 + uVar35 * 0x74);
      piVar33 = (int *)((int)uStack_34 + uVar35 * 0xc);
      uVar32 = piVar33[1];
      if (uVar32 == 0) {
        iVar58 = 0;
        iVar30 = 0;
      }
      else {
        if (0x15555555 < uVar32) goto code_r0x80197664;
        puVar37 = (undefined8 *)*piVar33;
        iVar30 = uVar32 * 0xc;
        puVar25 = (undefined8 *)export::_Znwm(iVar30);
        auStack_a4._0_4_ = puVar25;
        auStack_a4._4_4_ = 0;
        auStack_a4._8_4_ = uVar32;
        iVar58 = -(int)puVar25;
        do {
          if (*(char *)((int)puVar37 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar25,*(undefined4 *)puVar37,*(undefined4 *)((int)puVar37 + 4));
          }
          else {
            *(undefined4 *)(puVar25 + 1) = *(undefined4 *)(puVar37 + 1);
            *puVar25 = *puVar37;
          }
          iVar58 = iVar58 + -0xc;
          puVar25 = (undefined8 *)((int)puVar25 + 0xc);
          puVar37 = (undefined8 *)((int)puVar37 + 0xc);
          iVar30 = iVar30 + -0xc;
        } while (iVar30 != 0);
        iVar30 = auStack_a4._0_4_;
        iVar58 = -(auStack_a4._0_4_ + iVar58) / 0xc;
        auStack_a4._4_4_ = iVar58;
      }
      uVar32 = uStack_b4._4_4_;
      if (uStack_b4._4_4_ == uStack_ac) {
        uVar39 = uStack_b4._4_4_ + 1;
        if (0xfffffff < uVar39) goto code_r0x80197664;
        pauStack_e0 = (undefined1 (*) [16])0x0;
        uVar56 = uStack_ac << 1;
        if (uStack_ac << 1 <= uVar39) {
          uVar56 = uVar39;
        }
        uVar39 = 0xfffffff;
        if (uStack_ac < 0x7ffffff) {
          uVar39 = uVar56;
        }
        if (uVar39 != 0) {
          if (0xfffffff < uVar39) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          pauStack_e0 = (undefined1 (*) [16])export::_Znwm(uVar39 << 4);
        }
        auVar5 = _auStack_a8;
        _auStack_a8 = _auStack_a8 & 0xffffffff;
        auStack_a4._4_8_ = 0;
        pauVar26 = (undefined1 (*) [16])((int)pauStack_e0 + uVar32 * 0x10);
        *pauVar26 = auVar5;
        uStack_d8 = 1;
        puVar24 = (undefined4 *)((int)(undefined1 (*) [16])uStack_b4 + uStack_b4._4_4_ * 4 * 4);
        pauVar20 = pauVar26 + -uStack_b4._4_4_;
        puVar29 = (undefined4 *)(undefined1 (*) [16])uStack_b4;
        pauVar43 = pauVar20;
        pauStack_dc = pauVar26;
        uStack_d4 = uVar39;
        if ((undefined1 (*) [16])uStack_b4 != (undefined1 (*) [16])puVar24) {
          do {
            uVar53 = *(undefined8 *)(puVar29 + 1);
            *(undefined8 *)(puVar29 + 1) = 0;
            *(undefined8 *)(*pauVar43 + 4) = uVar53;
            uVar41 = puVar29[3];
            puVar29[3] = 0;
            *(undefined4 *)*pauVar43 = *puVar29;
            *(undefined4 *)(*pauVar43 + 0xc) = uVar41;
            pauVar43 = pauVar43 + 1;
            puVar29 = puVar29 + 4;
            puVar21 = (undefined4 *)(undefined1 (*) [16])uStack_b4;
          } while (puVar29 != puVar24);
          do {
            iVar30 = puVar21[1];
            if (iVar30 != 0) {
              iVar58 = iVar30;
              if (puVar21[2] != 0) {
                iVar58 = puVar21[2] * 0xc;
                do {
                  if (*(char *)(iVar30 + iVar58 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar30 + iVar58 + -0xc));
                  }
                  iVar58 = iVar58 + -0xc;
                } while (iVar58 != 0);
                iVar58 = puVar21[1];
              }
              puVar21[2] = (iVar30 - iVar58) / 0xc;
              unnamed_function_14769(iVar58);
            }
            puVar21 = puVar21 + 4;
          } while (puVar21 != puVar24);
        }
        uVar32 = uStack_ac;
        pauStack_e0 = (undefined1 (*) [16])uStack_b4;
        uStack_b4 = CONCAT44((int)((int)pauStack_dc + (uStack_d8 * 0x10 - (int)pauVar20)) >> 4,
                             pauVar20);
        uStack_ac = uStack_d4;
        uStack_d4 = uVar32;
        pauStack_dc = pauStack_e0;
        uStack_d8 = 0;
        if (pauStack_e0 != (undefined1 (*) [16])0x0) {
          unnamed_function_14769(pauStack_e0);
        }
      }
      else {
        uVar41 = auStack_a4._8_4_;
        pauVar26 = (undefined1 (*) [16])
                   ((int)(undefined1 (*) [16])uStack_b4 + uStack_b4._4_4_ * 0x10);
        *(int *)(*pauVar26 + 8) = iVar58;
        *(undefined1 (*) [4])*pauVar26 = auStack_a8;
        *(int *)(*pauVar26 + 4) = iVar30;
        _auStack_a8 = ZEXT416((uint)auStack_a8);
        *(undefined4 *)(*pauVar26 + 0xc) = uVar41;
      }
      uStack_b4 = CONCAT44((int)pauVar26 + (0x10 - (int)(undefined1 (*) [16])uStack_b4) >> 4,
                           (undefined1 (*) [16])uStack_b4);
      uVar41 = auStack_a4._0_4_;
      if (auStack_a4._0_4_ != 0) {
        iVar30 = auStack_a4._0_4_;
        if (auStack_a4._4_4_ != 0) {
          iVar30 = auStack_a4._4_4_ * 0xc;
          do {
            iVar58 = iVar30 + uVar41;
            if (*(char *)(iVar58 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar58 + -0xc));
            }
            iVar30 = iVar30 + -0xc;
          } while (iVar30 != 0);
          iVar30 = auStack_a4._0_4_;
        }
        auStack_a4._4_4_ = (uVar41 - iVar30) / 0xc;
        unnamed_function_14769(iVar30);
      }
      uVar35 = uVar35 + 1;
    } while (uVar35 < uStack_28._4_4_);
  }
  dStack_e8 = 0.0;
  piStack_f0 = (int *)0x0;
  pauStack_f8 = (undefined1 (*) [16])0x0;
  piStack_f4 = (int *)0x0;
  if (uStack_b4._4_4_ != 0) {
    piVar44 = (int *)((int)(undefined1 (*) [16])uStack_b4 + uStack_b4._4_4_ * 4 * 4);
    piVar34 = (int *)((uint)&pauStack_f8 | 4);
    auVar51._8_8_ = 0x7ff0000000000000;
    auVar51._0_8_ = 0x7ff0000000000000;
    auVar50._8_8_ = 0xfff0000000000000;
    auVar50._0_8_ = 0xfff0000000000000;
    dVar49 = -INFINITY;
    dVar48 = INFINITY;
    piVar33 = (int *)(undefined1 (*) [16])uStack_b4;
    do {
      iVar30 = *piVar33;
      if (((*(char *)(iVar30 + 0xf) == '\x01') && (*(char *)(iVar30 + 0xc) == '\x01')) &&
         (uVar35 = *(uint *)(iVar30 + 0x18), 2 < uVar35)) {
        uVar32 = 0;
        do {
          unnamed_function_1443(&pauStack_dc,iVar30,piVar33 + 1,uVar32);
          uVar39 = uStack_d8;
          pauVar26 = pauStack_dc;
          if (uStack_d8 != 0) {
            if (0xaaaaaaa < uStack_d8) goto code_r0x80197664;
            pfVar36 = (float *)(*(int *)(iVar30 + 0x14) + uVar32 * 0xc);
            dVar55 = (double)*pfVar36;
            dVar54 = dVar55;
            if (dVar55 <= dVar49) {
              dVar54 = dVar49;
            }
            dVar49 = dVar54;
            dVar54 = dVar55;
            if (dVar48 <= dVar55) {
              dVar54 = dVar48;
            }
            dVar48 = dVar54;
            uVar53 = *(undefined8 *)(pfVar36 + 1);
            auVar2._8_8_ = (double)(float)((ulonglong)uVar53 >> 0x20);
            auVar2._0_8_ = (double)(float)uVar53;
            auVar50 = f64x2_pmax(auVar2,auVar50);
            auVar51 = f64x2_pmin(auVar2,auVar51);
            iVar58 = 0;
            iVar57 = uStack_d8 * 0x18;
            iVar28 = export::_Znwm(iVar57);
            do {
              puVar37 = (undefined8 *)(iVar58 + iVar28);
              puVar25 = (undefined8 *)((int)*pauVar26 + iVar58);
              if (*(char *)((int)puVar25 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puVar37,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
              }
              else {
                *(undefined4 *)(puVar37 + 1) = *(undefined4 *)(puVar25 + 1);
                *puVar37 = *puVar25;
              }
              piVar45 = piStack_f4;
              puVar37[2] = puVar25[2];
              iVar58 = iVar58 + 0x18;
            } while (iVar57 != iVar58);
            if (piStack_f4 == piStack_f0) {
              piVar38 = (int *)((int)piStack_f4 + 1);
              if ((int *)0x6666666 < piVar38) goto code_r0x80197664;
              pauStack_110 = (undefined1 (*) [16])0x0;
              piVar46 = (int *)((int)piStack_f4 << 1);
              if ((int *)((int)piStack_f4 << 1) <= piVar38) {
                piVar46 = piVar38;
              }
              piVar38 = (int *)0x6666666;
              if (piStack_f4 < (int *)0x3333333) {
                piVar38 = piVar46;
              }
              if ((int *)0x6666666 < piVar38) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              pauVar26 = (undefined1 (*) [16])export::_Znwm((int)piVar38 * 0x28);
              pauStack_10c = (undefined1 (*) [16])((int)pauVar26 + (int)piVar45 * 0x28);
              *(uint *)((int)pauStack_10c + 0x20) = uVar39;
              *(int *)((int)pauStack_10c + 0x1c) = iVar58 / 0x18;
              *(int *)((int)pauStack_10c + 0x18) = iVar28;
              *(undefined1 (*) [16])((int)pauStack_10c + 8) = auVar2;
              *(double *)pauStack_10c = dVar55;
              iStack_108 = 1;
              iVar58 = *piVar34;
              pauVar43 = (undefined1 (*) [16])((int)pauStack_10c + iVar58 * -5 * 8);
              piStack_104 = piVar38;
              if (iVar58 != 0) {
                uVar39 = iVar58 * 0x28 - 0x28;
                pauVar20 = pauVar43;
                pauVar22 = pauStack_f8;
                if ((uVar39 / 0x28 & 1) == 0) {
                  *(double *)pauVar43[1] = *(double *)pauStack_f8[1];
                  *pauVar43 = *pauStack_f8;
                  dVar54 = *(double *)((int)pauStack_f8[1] + 8);
                  *(double *)((int)pauStack_f8[1] + 8) = 0.0;
                  *(double *)((int)pauVar43[1] + 8) = dVar54;
                  uVar41 = *(undefined4 *)pauStack_f8[2];
                  *(undefined4 *)pauStack_f8[2] = 0;
                  *(undefined4 *)pauVar43[2] = uVar41;
                  pauVar20 = (undefined1 (*) [16])((int)pauVar43[2] + 8);
                  pauVar22 = (undefined1 (*) [16])((int)pauStack_f8[2] + 8);
                }
                pauVar40 = (undefined1 (*) [16])((int)pauStack_f8 + iVar58 * 0x28);
                pauVar23 = pauStack_f8;
                pauStack_110 = pauVar26;
                if (0x27 < uVar39) {
                  do {
                    *(double *)pauVar20[1] = *(double *)pauVar22[1];
                    *pauVar20 = *pauVar22;
                    dVar54 = *(double *)((int)pauVar22[1] + 8);
                    *(double *)((int)pauVar22[1] + 8) = 0.0;
                    *(double *)((int)pauVar20[1] + 8) = dVar54;
                    uVar41 = *(undefined4 *)pauVar22[2];
                    *(undefined4 *)pauVar22[2] = 0;
                    *(undefined4 *)pauVar20[2] = uVar41;
                    pauVar20[3] = pauVar22[3];
                    *(double *)((int)pauVar20[2] + 8) = *(double *)((int)pauVar22[2] + 8);
                    puVar29 = (undefined4 *)((int)pauVar22[4] + 4);
                    uVar41 = *puVar29;
                    *puVar29 = 0;
                    *(undefined4 *)((int)pauVar20[4] + 4) = uVar41;
                    uVar41 = *(undefined4 *)pauVar22[4];
                    *(undefined4 *)pauVar22[4] = 0;
                    uVar42 = *(undefined4 *)((int)pauVar22[4] + 8);
                    *(undefined4 *)((int)pauVar22[4] + 8) = 0;
                    *(undefined4 *)pauVar20[4] = uVar41;
                    *(undefined4 *)((int)pauVar20[4] + 8) = uVar42;
                    pauVar20 = pauVar20 + 5;
                    pauVar22 = pauVar22 + 5;
                  } while (pauVar22 != pauVar40);
                }
                do {
                  iVar58 = *(int *)((int)pauVar23[1] + 8);
                  if (iVar58 != 0) {
                    iVar57 = *(int *)((int)pauVar23[1] + 0xc);
                    iVar28 = iVar58;
                    if (iVar57 != 0) {
                      iVar57 = iVar57 * 0x18;
                      do {
                        if (*(char *)(iVar58 + iVar57 + -0xd) < '\0') {
                          unnamed_function_14769(*(undefined4 *)(iVar58 + iVar57 + -0x18));
                        }
                        iVar57 = iVar57 + -0x18;
                      } while (iVar57 != 0);
                      iVar28 = *(int *)((int)pauVar23[1] + 8);
                    }
                    *(int *)((int)pauVar23[1] + 0xc) = (iVar58 - iVar28) / 0x18;
                    unnamed_function_14769(iVar28);
                  }
                  pauVar23 = (undefined1 (*) [16])((int)pauVar23[2] + 8);
                } while (pauVar23 != pauVar40);
              }
              piVar38 = piStack_f0;
              pauVar20 = pauStack_f8;
              *piVar34 = 0;
              *piVar34 = ((int)pauStack_10c + (iStack_108 * 0x28 - (int)pauVar43)) / 0x28;
              piStack_f0 = piStack_104;
              piStack_104 = piVar38;
              pauStack_10c = pauStack_f8;
              pauStack_110 = pauStack_f8;
              iStack_108 = 0;
              bVar1 = pauStack_f8 != (undefined1 (*) [16])0x0;
              pauStack_f8 = pauVar43;
              if (bVar1) {
                unnamed_function_14769(pauVar20);
              }
            }
            else {
              pdVar27 = (double *)((int)pauStack_f8 + (int)piStack_f4 * 0x28);
              *(uint *)(pdVar27 + 4) = uVar39;
              *(int *)((int)pdVar27 + 0x1c) = iVar58 / 0x18;
              *(int *)(pdVar27 + 3) = iVar28;
              *(undefined1 (*) [16])(pdVar27 + 1) = auVar2;
              *pdVar27 = dVar55;
              pauVar26 = pauStack_f8;
            }
            piStack_f4 = (int *)(((int)pauVar26 + ((int)piVar45 * 0x28 - (int)pauStack_f8) + 0x28) /
                                0x28);
          }
          pauVar26 = pauStack_dc;
          if (pauStack_dc != (undefined1 (*) [16])0x0) {
            if (uStack_d8 != 0) {
              iVar58 = uStack_d8 * 0x18;
              do {
                if (*(char *)((int)pauVar26[-1] + iVar58 + 3) < '\0') {
                  unnamed_function_14769(*(undefined4 *)((int)pauVar26[-2] + iVar58 + 8));
                }
                iVar58 = iVar58 + -0x18;
              } while (iVar58 != 0);
            }
            uStack_d8 = ((int)pauVar26 - (int)pauStack_dc) / 0x18;
            unnamed_function_14769(pauStack_dc);
          }
          uVar32 = uVar32 + 1;
        } while (uVar32 != uVar35 / 3);
      }
      piVar33 = piVar33 + 4;
    } while (piVar33 != piVar44);
    if (piStack_f4 != (int *)0x0) {
      dVar54 = auVar50._0_8_ - auVar51._0_8_;
      dVar55 = auVar50._8_8_ - auVar51._8_8_;
      dStack_e8 = SQRT(dVar55 * dVar55 + (dVar49 - dVar48) * (dVar49 - dVar48) + dVar54 * dVar54) *
                  0.05;
      puVar29 = (undefined4 *)export::_Znwm(0x40);
      *puVar29 = 0x177870;
      *(undefined8 *)(puVar29 + 1) = 0;
      *(undefined1 (*) [16])(puVar29 + 4) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar29 + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar29 + 0xc) = ZEXT816(0);
      auStack_a4._0_4_ = puVar29;
      piVar33 = puVar29 + 4;
      auStack_a8 = (undefined1  [4])piVar33;
      if (uStack_b4._4_4_ != 0) {
        puVar21 = (undefined4 *)((int)(undefined1 (*) [16])uStack_b4 + uStack_b4._4_4_ * 4 * 4);
        puVar24 = (undefined4 *)(undefined1 (*) [16])uStack_b4;
        do {
          unnamed_function_1444((undefined1 (*) [16])&pauStack_110,*puVar24,puVar24 + 1);
          if (pauStack_10c != (undefined1 (*) [16])0x0) {
            pauVar43 = (undefined1 (*) [16])((int)pauStack_110 + (int)pauStack_10c * 0x18);
            pauVar26 = pauStack_110;
            do {
              if (puVar29[0xb] != 0) {
                iVar30 = puVar29[0xb] * 0x18;
                piVar44 = (int *)puVar29[10];
                iVar58 = (int)*(char *)((int)*pauVar26 + 0xb);
                pauVar20 = *(undefined1 (**) [16])*pauVar26;
                if (-1 < iVar58) {
                  pauVar20 = pauVar26;
                }
                iVar28 = *(int *)((int)*pauVar26 + 4);
                if (-1 < iVar58) {
                  iVar28 = iVar58;
                }
                do {
                  iVar57 = (int)*(char *)((int)piVar44 + 0xb);
                  iVar58 = piVar44[1];
                  if (-1 < iVar57) {
                    iVar58 = iVar57;
                  }
                  if (iVar28 == iVar58) {
                    piVar34 = (int *)*piVar44;
                    if (-1 < iVar57) {
                      piVar34 = piVar44;
                    }
                    iVar58 = unnamed_function_14743(piVar34,pauVar20,iVar28);
                    if (iVar58 == 0) goto code_r0x80197141;
                  }
                  piVar44 = piVar44 + 6;
                  iVar30 = iVar30 + -0x18;
                } while (iVar30 != 0);
              }
              iVar30 = unnamed_function_1445(puVar29 + 10,pauVar26);
              if (iVar30 != (int)*pauVar26 + 0xc) {
                iVar58 = *(int *)((int)*pauVar26 + 0xc);
                unnamed_function_612
                          (iVar30,iVar58,iVar58 + *(int *)pauVar26[1] * 8,*(int *)pauVar26[1]);
              }
code_r0x80197141:
              pauVar26 = (undefined1 (*) [16])((int)pauVar26[1] + 8);
            } while (pauVar26 != pauVar43);
          }
          if (iStack_100 != 0) {
            piVar34 = piStack_104 + iStack_100 * 6;
            piVar44 = piStack_104;
code_r0x8019716b:
            dVar48 = 0.0;
            if (puVar29[0xe] != 0) {
              iVar30 = puVar29[0xe] * 0x18;
              iVar58 = (int)*(char *)((int)piVar44 + 0xb);
              piVar45 = (int *)*piVar44;
              if (-1 < iVar58) {
                piVar45 = piVar44;
              }
              iVar28 = piVar44[1];
              if (-1 < iVar58) {
                iVar28 = iVar58;
              }
              piVar46 = (int *)puVar29[0xd];
              piVar38 = piVar46;
              do {
                iVar57 = (int)*(char *)((int)piVar38 + 0xb);
                iVar58 = piVar38[1];
                if (-1 < iVar57) {
                  iVar58 = iVar57;
                }
                if (iVar28 == iVar58) {
                  param1_02 = (int *)*piVar38;
                  if (-1 < iVar57) {
                    param1_02 = piVar38;
                  }
                  iVar58 = unnamed_function_14743(param1_02,piVar45,iVar28);
                  if (iVar58 == 0) goto code_r0x80197204;
                }
                piVar38 = piVar38 + 6;
                iVar30 = iVar30 + -0x18;
              } while (iVar30 != 0);
            }
            goto code_r0x8019724e;
          }
code_r0x80197279:
          piVar44 = piStack_104;
          if (piStack_104 != (int *)0x0) {
            if (iStack_100 != 0) {
              iVar30 = iStack_100 * 0x18;
              do {
                if (*(char *)((int)piVar44 + iVar30 + -0xd) < '\0') {
                  unnamed_function_14769(*(undefined4 *)((int)piVar44 + iVar30 + -0x18));
                }
                iVar30 = iVar30 + -0x18;
              } while (iVar30 != 0);
            }
            iStack_100 = ((int)piVar44 - (int)piStack_104) / 0x18;
            unnamed_function_14769(piStack_104);
          }
          pauStack_dc = (undefined1 (*) [16])&pauStack_110;
          unnamed_function_1423(&pauStack_dc);
          puVar24 = puVar24 + 4;
        } while (puVar24 != puVar21);
      }
      iVar30 = *piVar33;
      if (iVar30 != 0) {
        iVar58 = iVar30;
        if (puVar29[5] != 0) {
          iVar58 = iVar30 + puVar29[5] * 0x28;
          do {
            iVar28 = *(int *)(iVar58 + -0x10);
            if (iVar28 != 0) {
              iVar47 = *(int *)(iVar58 + -0xc);
              iVar57 = iVar28;
              if (iVar47 != 0) {
                iVar47 = iVar47 * 0x18;
                do {
                  if (*(char *)(iVar28 + iVar47 + -0xd) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar28 + iVar47 + -0x18));
                  }
                  iVar47 = iVar47 + -0x18;
                } while (iVar47 != 0);
                iVar57 = *(int *)(iVar58 + -0x10);
              }
              *(int *)(iVar58 + -0xc) = (iVar28 - iVar57) / 0x18;
              unnamed_function_14769(iVar57);
            }
            iVar58 = iVar58 + -0x28;
          } while (iVar30 != iVar58);
          iVar58 = *piVar33;
        }
        puVar29[5] = (iVar30 - iVar58) / 0x28;
        unnamed_function_14769(iVar58);
        puVar29[6] = 0;
        piVar33[0] = 0;
        piVar33[1] = 0;
      }
      puVar29[4] = pauStack_f8;
      *(ulonglong *)(puVar29 + 5) = CONCAT44(piStack_f0,piStack_f4);
      *(double *)(puVar29 + 8) = dStack_e8;
      piStack_f0 = (int *)0x0;
      pauStack_f8 = (undefined1 (*) [16])0x0;
      piStack_f4 = (int *)0x0;
      goto code_r0x80197407;
    }
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = auStack_a4._4_8_;
  _auStack_a8 = auVar6 << 0x40;
code_r0x80197407:
  pauStack_110 = (undefined1 (*) [16])&pauStack_f8;
  unnamed_function_1447((undefined1 (*) [16])&pauStack_110);
  uStack_c0 = _auStack_a8;
  unnamed_function_258(param1_01,&uStack_c0);
  iVar30 = (int)(undefined1 (*) [16])uStack_b4;
  piStack_4 = (int *)&uStack_b4;
  if ((undefined1 (*) [16])uStack_b4 != (undefined1 (*) [16])0x0) {
    iVar58 = (int)(undefined1 (*) [16])uStack_b4;
    if (uStack_b4._4_4_ != 0) {
      iVar58 = (int)(undefined1 (*) [16])uStack_b4 + uStack_b4._4_4_ * 0x10;
      do {
        iVar28 = *(int *)(iVar58 + -0xc);
        if (iVar28 != 0) {
          iVar47 = *(int *)(iVar58 + -8);
          iVar57 = iVar28;
          if (iVar47 != 0) {
            iVar47 = iVar47 * 0xc;
            do {
              if (*(char *)(iVar47 + iVar28 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar47 + iVar28 + -0xc));
              }
              iVar47 = iVar47 + -0xc;
            } while (iVar47 != 0);
            iVar57 = *(int *)(iVar58 + -0xc);
          }
          *(int *)(iVar58 + -8) = (iVar28 - iVar57) / 0xc;
          unnamed_function_14769(iVar57);
        }
        iVar58 = iVar58 + -0x10;
      } while (iVar30 != iVar58);
      iVar58 = *piStack_4;
    }
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_b4._4_4_ = iVar30 - (int)(undefined1 (*) [16])uStack_b4 >> 4;
    unnamed_function_14769(iVar58);
  }
  uStack_b4 = CONCAT44(uStack_b4._4_4_,&uStack_34);
  unnamed_function_1463(&uStack_b4);
  iVar30 = (int)(undefined1 (*) [16])uStack_28;
  if ((undefined1 (*) [16])uStack_28 != (undefined1 (*) [16])0x0) {
    iVar58 = (int)(undefined1 (*) [16])uStack_28;
    if (uStack_28._4_4_ != 0) {
      iVar58 = uStack_28._4_4_ * 0x74 + (int)(undefined1 (*) [16])uStack_28;
      do {
        iVar58 = iVar58 + -0x74;
        iVar28 = unnamed_function_852(iVar58);
      } while (iVar30 != iVar28);
      iVar58 = (int)(undefined1 (*) [16])uStack_28;
    }
    uStack_28 = CONCAT44((iVar30 - iVar58) / 0x74,(undefined1 (*) [16])uStack_28);
    unnamed_function_14769(iVar58);
  }
  uVar35 = auStack_1c[3];
  if (auStack_1c[3] != 0) {
    if (iStack_c != 0) {
      iVar58 = auStack_1c[3] + -0xa8;
      iVar30 = iStack_c * 0xa8;
      do {
        unnamed_function_857(iVar30 + iVar58);
        iVar30 = iVar30 + -0xa8;
      } while (iVar30 != 0);
    }
    iStack_c = (int)(uVar35 - auStack_1c[3]) / 0xa8;
    unnamed_function_14769(auStack_1c[3]);
  }
  uVar35 = auStack_1c[0];
  if (auStack_1c[0] != 0) {
    if (auStack_1c[1] != 0) {
      iVar58 = auStack_1c[0] - 0xa8;
      iVar30 = auStack_1c[1] * 0xa8;
      do {
        unnamed_function_857(iVar30 + iVar58);
        iVar30 = iVar30 + -0xa8;
      } while (iVar30 != 0);
    }
    auStack_1c[1] = (int)(uVar35 - auStack_1c[0]) / 0xa8;
    unnamed_function_14769(auStack_1c[0]);
  }
  return;
code_r0x80197204:
  iVar58 = (int)*(char *)((int)piVar46 + 0xb);
  iVar30 = piVar46[1];
  if (-1 < iVar58) {
    iVar30 = iVar58;
  }
  if (iVar28 == iVar30) {
    piVar38 = (int *)*piVar46;
    if (-1 < iVar58) {
      piVar38 = piVar46;
    }
    iVar30 = unnamed_function_14743(piVar38,piVar45,iVar28);
    if (iVar30 == 0) goto code_r0x80197243;
  }
  piVar46 = piVar46 + 6;
  goto code_r0x80197204;
code_r0x80197243:
  dVar48 = *(double *)(piVar46 + 4);
code_r0x8019724e:
  dVar49 = *(double *)(piVar44 + 4);
  pdVar27 = (double *)unnamed_function_1446(puVar29 + 0xd,piVar44);
  *pdVar27 = dVar48 + dVar49;
  piVar44 = piVar44 + 6;
  if (piVar44 == piVar34) goto code_r0x80197279;
  goto code_r0x8019716b;
}



/* F1451   WASM index 1451  Address 0x8019766b */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_1451(char *param1,undefined4 *param2,int param3,int *param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  ulonglong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *param1_00;
  int *param1_01;
  int *piVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  char *param1_02;
  double *pdVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  undefined1 auVar39 [16];
  uint uVar40;
  char *pcVar41;
  char *param2_00;
  int iVar42;
  int iVar43;
  int iVar44;
  undefined1 unaff_s2o [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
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
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  double *pdVar64;
  double dVar65;
  double dVar66;
  undefined8 uStack_50;
  int iStack_48;
  ulonglong uStack_44;
  undefined4 uStack_3c;
  double dStack_38;
  ulonglong uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  
  auVar9._4_12_ = unaff_s2o._4_12_;
  uVar4 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  if (param2[1] != 0) {
    piVar11 = (int *)*param2;
    auVar9._0_4_ = 0x18;
    piVar12 = piVar11 + param2[1] * 6;
code_r0x801976f3:
    if (*(int *)(param3 + 0x1c) != 0) {
      iVar20 = *(int *)(param3 + 0x1c) * 0x18;
      piVar13 = *(int **)(param3 + 0x18);
      auVar9._0_4_ = CONCAT31(0,*(char *)((int)piVar11 + 0xb) < 0);
      piVar8 = (int *)*piVar11;
      if (auVar9._0_4_ == 0) {
        piVar8 = piVar11;
      }
      iVar43 = piVar11[1];
      if (auVar9._0_4_ == 0) {
        iVar43 = (int)*(char *)((int)piVar11 + 0xb);
      }
      do {
        auVar9._0_4_ = (uint)*(char *)((int)piVar13 + 0xb);
        iVar44 = piVar13[1];
        if (-1 < (int)auVar9._0_4_) {
          iVar44 = auVar9._0_4_;
        }
        if (iVar43 == iVar44) {
          piVar14 = (int *)*piVar13;
          if (-1 < (int)auVar9._0_4_) {
            piVar14 = piVar13;
          }
          auVar9._0_4_ = iVar43;
          iVar44 = unnamed_function_14743(piVar14,piVar8,iVar43);
          if (iVar44 == 0) {
            if (param4 == (int *)0x0) goto code_r0x801977f5;
            iVar20 = param4[1] * 0xc;
            if (param4[1] == 0) {
              iVar44 = 0;
              goto code_r0x801977ed;
            }
            iVar19 = *param4;
            iVar44 = 0;
            goto code_r0x801977a4;
          }
        }
        piVar13 = piVar13 + 6;
        iVar20 = iVar20 + -0x18;
      } while (iVar20 != 0);
    }
    goto code_r0x80197ccc;
  }
  *param1 = '\0';
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x14) = ZEXT816(0);
  param1[0x24] = '\0';
  param1[0x25] = '\0';
  param1[0x26] = '\0';
  param1[0x27] = '\0';
code_r0x801982dc:
  iVar20 = (int)(undefined8 *)uStack_20;
  if ((undefined8 *)uStack_20 != (undefined8 *)0x0) {
    iVar43 = (int)(undefined8 *)uStack_20;
    if (uVar4 != 0) {
      iVar43 = uVar4 << 5;
      do {
        iVar44 = iVar43 + iVar20;
        if (*(int *)(iVar44 + -0x14) != 0) {
          *(undefined4 *)(iVar44 + -0x10) = 0;
          unnamed_function_14769(*(int *)(iVar44 + -0x14));
        }
        if (*(char *)(iVar44 + -0x15) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar44 + -0x20));
        }
        iVar43 = iVar43 + -0x20;
      } while (iVar43 != 0);
      iVar43 = (int)(undefined8 *)uStack_20;
    }
    uStack_20 = CONCAT44(iVar20 - iVar43 >> 5,(undefined8 *)uStack_20);
    unnamed_function_14769(iVar43);
  }
  return;
code_r0x801977a4:
  do {
    puVar17 = (undefined4 *)(iVar44 + iVar19);
    iVar42 = (int)*(char *)((int)puVar17 + 0xb);
    iVar10 = puVar17[1];
    if (-1 < iVar42) {
      iVar10 = iVar42;
    }
    if (iVar43 == iVar10) {
      param1_00 = (undefined4 *)*puVar17;
      if (-1 < iVar42) {
        param1_00 = puVar17;
      }
      auVar9._0_4_ = iVar43;
      iVar10 = unnamed_function_14743(param1_00,piVar8,iVar43);
      if (iVar10 == 0) goto code_r0x801977ed;
    }
    auVar9._0_4_ = 0xc;
    iVar44 = iVar44 + 0xc;
  } while (iVar20 != iVar44);
  goto code_r0x80197ccc;
code_r0x801977ed:
  if (iVar44 != iVar20) {
code_r0x801977f5:
    uStack_24 = 0;
    uStack_2c = 0;
    auVar9._0_4_ = 0x24;
    iVar20 = unnamed_function_1453(piVar13 + 3,&uStack_2c);
    if (iVar20 != 0) {
      iVar20 = (int)*(char *)((int)piVar11 + 0xb);
      piVar8 = (int *)0x0;
      if (param2[4] == 0) {
        pdVar18 = (double *)0x0;
      }
      else {
        iVar43 = param2[4] * 0x18;
        piVar14 = (int *)param2[3];
        auVar9._0_4_ = CONCAT31(0,iVar20 < 0);
        piVar13 = (int *)*piVar11;
        if (auVar9._0_4_ == 0) {
          piVar13 = piVar11;
        }
        iVar44 = piVar11[1];
        if (auVar9._0_4_ == 0) {
          iVar44 = iVar20;
        }
        do {
          auVar9._0_4_ = (uint)*(char *)((int)piVar14 + 0xb);
          iVar19 = piVar14[1];
          if (-1 < (int)auVar9._0_4_) {
            iVar19 = auVar9._0_4_;
          }
          if (iVar44 == iVar19) {
            param1_01 = (int *)*piVar14;
            if (-1 < (int)auVar9._0_4_) {
              param1_01 = piVar14;
            }
            auVar9._0_4_ = iVar44;
            iVar19 = unnamed_function_14743(param1_01,piVar13,iVar44);
            if (iVar19 == 0) {
              pdVar18 = (double *)(piVar14 + 4);
              goto code_r0x801978ae;
            }
          }
          piVar14 = piVar14 + 6;
          iVar43 = iVar43 + -0x18;
        } while (iVar43 != 0);
        pdVar18 = (double *)0x0;
      }
code_r0x801978ae:
      if (*(int *)(param3 + 0x28) != 0) {
        iVar43 = *(int *)(param3 + 0x28) * 0x18;
        piVar14 = *(int **)(param3 + 0x24);
        auVar9._0_4_ = CONCAT31(0,iVar20 < 0);
        piVar13 = (int *)*piVar11;
        if (auVar9._0_4_ == 0) {
          piVar13 = piVar11;
        }
        iVar44 = piVar11[1];
        if (auVar9._0_4_ == 0) {
          iVar44 = iVar20;
        }
        do {
          auVar9._0_4_ = (uint)*(char *)((int)piVar14 + 0xb);
          iVar19 = piVar14[1];
          if (-1 < (int)auVar9._0_4_) {
            iVar19 = auVar9._0_4_;
          }
          if (iVar44 == iVar19) {
            piVar8 = (int *)*piVar14;
            if (-1 < (int)auVar9._0_4_) {
              piVar8 = piVar14;
            }
            auVar9._0_4_ = iVar44;
            iVar19 = unnamed_function_14743(piVar8,piVar13,iVar44);
            if (iVar19 == 0) {
              piVar8 = piVar14 + 4;
              break;
            }
          }
          piVar14 = piVar14 + 6;
          iVar43 = iVar43 + -0x18;
          piVar8 = (int *)0x0;
        } while (iVar43 != 0);
      }
      if (iVar20 < 0) {
        auVar9._0_4_ = piVar11[1];
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*piVar11,auVar9._0_4_);
      }
      else {
        iStack_48 = piVar11[2];
        uStack_50 = *(undefined8 *)piVar11;
      }
      unnamed_function_1461(&uStack_44,&uStack_2c,piVar11 + 3);
      uVar16 = uStack_3c;
      uVar3 = uStack_44;
      if (pdVar18 == (double *)0x0) {
        dStack_38 = 0.0;
      }
      else {
        dStack_38 = *pdVar18;
      }
      auVar46._8_8_ = auVar9._8_8_;
      if (piVar8 == (int *)0x0) {
        auVar48._8_8_ = 0;
        auVar48._0_8_ = auVar46._8_8_;
        auVar46 = auVar48 << 0x40;
      }
      else {
        auVar46._0_8_ = *(undefined8 *)piVar8;
      }
      dStack_38 = dStack_38 + auVar46._0_8_;
      auVar9._4_12_ = auVar46._4_12_;
      uVar4 = uStack_20._4_4_;
      puStack_14 = (undefined8 *)((int)(undefined8 *)uStack_20 + uStack_20._4_4_ * 0x20);
      puStack_8 = &uStack_20;
      ppuStack_10 = &puStack_14;
      puStack_c = &uStack_50;
      if (uStack_18 == uStack_20._4_4_) {
        uVar21 = uStack_20._4_4_ + 1;
        if (0x7ffffff < uVar21) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar40 = uStack_18 << 1;
        if (uStack_18 << 1 <= uVar21) {
          uVar40 = uVar21;
        }
        uVar21 = 0x7ffffff;
        if (uStack_18 < 0x3ffffff) {
          uVar21 = uVar40;
        }
        if (uVar21 == 0) {
          iVar20 = 0;
        }
        else {
          if (0x7ffffff < uVar21) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar20 = export::_Znwm(uVar21 << 5);
        }
        uVar16 = uStack_3c;
        uVar3 = uStack_44;
        puVar15 = (undefined8 *)(iVar20 + uVar4 * 0x20);
        *(int *)(puVar15 + 1) = iStack_48;
        *puVar15 = uStack_50;
        iStack_48 = 0;
        uStack_50 = 0;
        uStack_44 = 0;
        *(ulonglong *)((int)puVar15 + 0xc) = uVar3;
        uStack_3c = 0;
        *(undefined4 *)((int)puVar15 + 0x14) = uVar16;
        puVar15[3] = dStack_38;
        iVar43 = uStack_20._4_4_ * 0x20;
        iVar20 = uStack_20._4_4_ * -4;
        puVar7 = (undefined8 *)uStack_20;
        if (uStack_20._4_4_ != 0) {
          puVar5 = puVar15 + iVar20;
          puVar6 = (undefined8 *)uStack_20;
          do {
            *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar6 + 1);
            *puVar5 = *puVar6;
            *(undefined4 *)(puVar6 + 1) = 0;
            *puVar6 = 0;
            uVar22 = *(undefined8 *)((int)puVar6 + 0xc);
            *(undefined8 *)((int)puVar6 + 0xc) = 0;
            *(undefined8 *)((int)puVar5 + 0xc) = uVar22;
            uVar16 = *(undefined4 *)((int)puVar6 + 0x14);
            *(undefined4 *)((int)puVar6 + 0x14) = 0;
            puVar5[3] = puVar6[3];
            *(undefined4 *)((int)puVar5 + 0x14) = uVar16;
            puVar5 = puVar5 + 4;
            puVar6 = puVar6 + 4;
          } while (puVar6 != (undefined8 *)uStack_20 + uStack_20._4_4_ * 4);
          iVar44 = 0;
          do {
            puVar17 = (undefined4 *)(iVar44 + (int)puVar7);
            if (puVar17[3] != 0) {
              puVar17[4] = 0;
              unnamed_function_14769(puVar17[3]);
            }
            if (*(char *)((int)puVar17 + 0xb) < '\0') {
              unnamed_function_14769(*puVar17);
            }
            iVar44 = iVar44 + 0x20;
          } while (iVar43 != iVar44);
          puVar7 = (undefined8 *)uStack_20;
        }
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_20._0_4_ = puVar15 + iVar20;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_20._4_4_ = iVar43 + 0x20 >> 5;
        uStack_18 = uVar21;
        if (puVar7 != (undefined8 *)0x0) {
          unnamed_function_14769(puVar7);
        }
        *ppuStack_10 = puVar15 + 4;
      }
      else {
        *(int *)(puStack_14 + 1) = iStack_48;
        *puStack_14 = uStack_50;
        iStack_48 = 0;
        uStack_50 = 0;
        uStack_44 = 0;
        *(ulonglong *)((int)puStack_14 + 0xc) = uVar3;
        puStack_14[3] = dStack_38;
        uStack_3c = 0;
        *(undefined4 *)((int)puStack_14 + 0x14) = uVar16;
        puStack_14 = puStack_14 + 4;
      }
      auVar9._0_4_ = 5;
      uStack_20 = CONCAT44((int)puStack_14 - (int)(undefined8 *)uStack_20 >> 5,
                           (undefined8 *)uStack_20);
      iVar20 = (int)uStack_44;
      if ((int)uStack_44 != 0) {
        uStack_44 = uStack_44 & 0xffffffff;
        unnamed_function_14769(iVar20);
      }
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
    iVar20 = (int)uStack_2c;
    if ((int)uStack_2c != 0) {
      uStack_2c = uStack_2c & 0xffffffff;
      unnamed_function_14769(iVar20);
    }
  }
code_r0x80197ccc:
  piVar11 = piVar11 + 6;
  if (piVar11 == piVar12) goto code_r0x80197cd9;
  goto code_r0x801976f3;
code_r0x80197cd9:
  uVar4 = 0;
  *param1 = '\0';
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x14) = ZEXT816(0);
  param1[0x24] = '\0';
  param1[0x25] = '\0';
  param1[0x26] = '\0';
  param1[0x27] = '\0';
  if (uStack_20._4_4_ != 0) {
    param1_02 = param1 + 0x1c;
    uVar21 = 0;
    do {
      iVar44 = uVar21 * 0x20;
      pdVar18 = *(double **)((int)(undefined8 *)uStack_20 + iVar44 + 0xc);
      dVar23 = pdVar18[0xf];
      dVar24 = pdVar18[0xe];
      dVar25 = pdVar18[0xd];
      dVar26 = pdVar18[4];
      dVar27 = pdVar18[3];
      dVar28 = pdVar18[2];
      dVar29 = pdVar18[1];
      dVar30 = *pdVar18;
      dVar31 = pdVar18[0xc];
      dVar32 = pdVar18[0xb];
      dVar33 = pdVar18[10];
      dVar34 = pdVar18[9];
      dVar35 = pdVar18[8];
      dVar36 = pdVar18[7];
      dVar37 = pdVar18[6];
      dVar38 = pdVar18[5];
      iVar43 = 0;
      iVar20 = 0;
      if (2 < uStack_20._4_4_) {
        piVar11 = (int *)((int)(undefined8 *)uStack_20 + 0x2c);
        iVar43 = (uStack_20._4_4_ | 0xfffffffe) + uStack_20._4_4_;
        iVar20 = iVar43;
        auVar9 = ZEXT816(0);
        do {
          pdVar18 = (double *)*piVar11;
          pdVar64 = (double *)piVar11[-8];
          auVar45._0_8_ = dVar30 - *pdVar64;
          auVar45._8_8_ = dVar30 - *pdVar18;
          auVar46 = f64x2_abs(auVar45);
          auVar46 = f64x2_pmax(auVar46,ZEXT816(0));
          auVar47._0_8_ = dVar29 - pdVar64[1];
          auVar47._8_8_ = dVar29 - pdVar18[1];
          auVar48 = f64x2_abs(auVar47);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar49._0_8_ = dVar28 - pdVar64[2];
          auVar49._8_8_ = dVar28 - pdVar18[2];
          auVar48 = f64x2_abs(auVar49);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar50._0_8_ = dVar27 - pdVar64[3];
          auVar50._8_8_ = dVar27 - pdVar18[3];
          auVar48 = f64x2_abs(auVar50);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar51._0_8_ = dVar26 - pdVar64[4];
          auVar51._8_8_ = dVar26 - pdVar18[4];
          auVar48 = f64x2_abs(auVar51);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar52._0_8_ = dVar38 - pdVar64[5];
          auVar52._8_8_ = dVar38 - pdVar18[5];
          auVar48 = f64x2_abs(auVar52);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar53._0_8_ = dVar37 - pdVar64[6];
          auVar53._8_8_ = dVar37 - pdVar18[6];
          auVar48 = f64x2_abs(auVar53);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar54._0_8_ = dVar36 - pdVar64[7];
          auVar54._8_8_ = dVar36 - pdVar18[7];
          auVar48 = f64x2_abs(auVar54);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar55._0_8_ = dVar35 - pdVar64[8];
          auVar55._8_8_ = dVar35 - pdVar18[8];
          auVar48 = f64x2_abs(auVar55);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar56._0_8_ = dVar34 - pdVar64[9];
          auVar56._8_8_ = dVar34 - pdVar18[9];
          auVar48 = f64x2_abs(auVar56);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar57._0_8_ = dVar33 - pdVar64[10];
          auVar57._8_8_ = dVar33 - pdVar18[10];
          auVar48 = f64x2_abs(auVar57);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar58._0_8_ = dVar32 - pdVar64[0xb];
          auVar58._8_8_ = dVar32 - pdVar18[0xb];
          auVar48 = f64x2_abs(auVar58);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar59._0_8_ = dVar31 - pdVar64[0xc];
          auVar59._8_8_ = dVar31 - pdVar18[0xc];
          auVar48 = f64x2_abs(auVar59);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar60._0_8_ = dVar25 - pdVar64[0xd];
          auVar60._8_8_ = dVar25 - pdVar18[0xd];
          auVar48 = f64x2_abs(auVar60);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar61._0_8_ = dVar24 - pdVar64[0xe];
          auVar61._8_8_ = dVar24 - pdVar18[0xe];
          auVar48 = f64x2_abs(auVar61);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar62._0_8_ = dVar23 - pdVar64[0xf];
          auVar62._8_8_ = dVar23 - pdVar18[0xf];
          auVar48 = f64x2_abs(auVar62);
          auVar46 = f64x2_pmax(auVar48,auVar46);
          auVar63._8_8_ = 0x3f947ae147ae147b;
          auVar63._0_8_ = 0x3f947ae147ae147b;
          auVar46 = f64x2_lt(auVar63,auVar46);
          uVar22 = CONCAT17(auVar46[0xb],
                            CONCAT16(auVar46[10],
                                     CONCAT15(auVar46[9],CONCAT14(auVar46[8],auVar46._0_4_))));
          auVar2[8] = auVar46[0];
          auVar2._0_8_ = uVar22;
          auVar2[9] = auVar46[1];
          auVar2[10] = auVar46[2];
          auVar2[0xb] = auVar46[3];
          auVar1[0xc] = auVar46[0];
          auVar1._0_12_ = auVar2;
          auVar1[0xd] = auVar46[1];
          auVar1[0xe] = auVar46[2];
          auVar1[0xf] = auVar46[3];
          auVar39._0_4_ = auVar9._0_4_ - auVar46._0_4_;
          auVar39._4_4_ = auVar9._4_4_ - (int)((ulonglong)uVar22 >> 0x20);
          auVar39._8_4_ = auVar9._8_4_ - auVar2._8_4_;
          auVar39._12_4_ = auVar9._12_4_ - auVar1._12_4_;
          piVar11 = piVar11 + 0x10;
          iVar20 = iVar20 + -2;
          auVar9 = auVar39;
        } while (iVar20 != 0);
        iVar20 = auVar39._0_4_ + auVar39._4_4_;
      }
      iVar19 = uStack_20._4_4_ - iVar43;
      piVar11 = (int *)((int)(undefined8 *)uStack_20 + iVar43 * 0x20 + 0xc);
      do {
        pdVar18 = (double *)*piVar11;
        dVar66 = ABS(dVar30 - *pdVar18);
        if (dVar66 <= 0.0) {
          dVar66 = 0.0;
        }
        dVar65 = ABS(dVar29 - pdVar18[1]);
        if (ABS(dVar29 - pdVar18[1]) <= dVar66) {
          dVar65 = dVar66;
        }
        dVar66 = ABS(dVar28 - pdVar18[2]);
        if (ABS(dVar28 - pdVar18[2]) <= dVar65) {
          dVar66 = dVar65;
        }
        dVar65 = ABS(dVar27 - pdVar18[3]);
        if (ABS(dVar27 - pdVar18[3]) <= dVar66) {
          dVar65 = dVar66;
        }
        dVar66 = ABS(dVar26 - pdVar18[4]);
        if (ABS(dVar26 - pdVar18[4]) <= dVar65) {
          dVar66 = dVar65;
        }
        dVar65 = ABS(dVar38 - pdVar18[5]);
        if (ABS(dVar38 - pdVar18[5]) <= dVar66) {
          dVar65 = dVar66;
        }
        dVar66 = ABS(dVar37 - pdVar18[6]);
        if (ABS(dVar37 - pdVar18[6]) <= dVar65) {
          dVar66 = dVar65;
        }
        dVar65 = ABS(dVar36 - pdVar18[7]);
        if (ABS(dVar36 - pdVar18[7]) <= dVar66) {
          dVar65 = dVar66;
        }
        dVar66 = ABS(dVar35 - pdVar18[8]);
        if (ABS(dVar35 - pdVar18[8]) <= dVar65) {
          dVar66 = dVar65;
        }
        dVar65 = ABS(dVar34 - pdVar18[9]);
        if (ABS(dVar34 - pdVar18[9]) <= dVar66) {
          dVar65 = dVar66;
        }
        dVar66 = ABS(dVar33 - pdVar18[10]);
        if (ABS(dVar33 - pdVar18[10]) <= dVar65) {
          dVar66 = dVar65;
        }
        dVar65 = ABS(dVar32 - pdVar18[0xb]);
        if (ABS(dVar32 - pdVar18[0xb]) <= dVar66) {
          dVar65 = dVar66;
        }
        dVar66 = ABS(dVar31 - pdVar18[0xc]);
        if (ABS(dVar31 - pdVar18[0xc]) <= dVar65) {
          dVar66 = dVar65;
        }
        dVar65 = ABS(dVar25 - pdVar18[0xd]);
        if (ABS(dVar25 - pdVar18[0xd]) <= dVar66) {
          dVar65 = dVar66;
        }
        dVar66 = ABS(dVar24 - pdVar18[0xe]);
        if (ABS(dVar24 - pdVar18[0xe]) <= dVar65) {
          dVar66 = dVar65;
        }
        dVar65 = ABS(dVar23 - pdVar18[0xf]);
        if (ABS(dVar23 - pdVar18[0xf]) <= dVar66) {
          dVar65 = dVar66;
        }
        iVar20 = iVar20 + (uint)(dVar65 < 0.02);
        piVar11 = piVar11 + 8;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      if (((*param1 != '\x01') || (*(int *)(param1 + 4) < iVar20)) ||
         ((*(int *)(param1 + 4) == iVar20 &&
          (*(double *)(param1 + 8) < *(double *)((int)(undefined8 *)uStack_20 + iVar44 + 0x18))))) {
        *(int *)(param1 + 4) = iVar20;
        *param1 = '\x01';
        iVar20 = (int)(undefined8 *)uStack_20 + iVar44;
        *(undefined8 *)(param1 + 8) = *(undefined8 *)(iVar20 + 0x18);
        if ((char *)(iVar20 + 0xc) != param1 + 0x10) {
          unnamed_function_612
                    (param1 + 0x10,*(int *)(iVar20 + 0xc),
                     *(int *)(iVar20 + 0xc) + *(int *)(iVar20 + 0x10) * 8,*(int *)(iVar20 + 0x10));
        }
        pcVar41 = (char *)((int)(undefined8 *)uStack_20 + iVar44);
        if (param1_02 != pcVar41) {
          iVar20 = (int)pcVar41[0xb];
          if (param1[0x27] < '\0') {
            param2_00 = *(char **)pcVar41;
            if (-1 < iVar20) {
              param2_00 = pcVar41;
            }
            iVar43 = *(int *)(pcVar41 + 4);
            if (-1 < iVar20) {
              iVar43 = iVar20;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (param1_02,param2_00,iVar43);
          }
          else if (iVar20 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (param1_02,*(undefined4 *)pcVar41,*(undefined4 *)(pcVar41 + 4));
          }
          else {
            *(undefined4 *)(param1 + 0x24) = *(undefined4 *)(pcVar41 + 8);
            *(undefined8 *)param1_02 = *(undefined8 *)pcVar41;
          }
        }
      }
      uVar21 = uVar21 + 1;
      uVar4 = uStack_20._4_4_;
    } while (uVar21 < uStack_20._4_4_);
  }
  goto code_r0x801982dc;
}



/* F1452   WASM index 1452  Address 0x80198374 */

void unnamed_function_1452(int *param1,int param2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 param1_00;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int param1_01;
  undefined8 *puVar12;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar7 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  do {
    uStack_4 = 0;
    uStack_c = 0;
    iVar2 = 0;
    uVar1 = 0;
    puVar12 = (undefined8 *)0x0;
    do {
      param1_00 = *(undefined4 *)(iVar2 + iVar7 + 0x177800);
      uVar3 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar3 < 0xb) {
        uStack_10 = CONCAT13((char)uVar3,(undefined3)uStack_10);
        puVar4 = &uStack_18;
      }
      else {
        puVar4 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_10 = (uVar3 & 0x7ffffff0) + 0x80000010;
        uStack_18 = CONCAT44(uVar3,puVar4);
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param1_00,puVar4);
      }
      *(undefined1 *)(uVar3 + (int)puVar4) = 0;
      if (uStack_4 == uVar1) {
        uVar3 = uVar1 + 1;
        if (0x15555555 < uVar3) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar8 = uVar1 << 1;
        if (uVar1 << 1 <= uVar3) {
          uVar8 = uVar3;
        }
        uVar3 = 0x15555555;
        if (uVar1 < 0xaaaaaaa) {
          uVar3 = uVar8;
        }
        if (uVar3 == 0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          if (0x15555555 < uVar3) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          puVar4 = (undefined8 *)export::_Znwm(uVar3 * 0xc);
        }
        iVar9 = uVar1 * 0xc;
        puVar5 = (undefined8 *)((int)puVar4 + iVar9);
        *(int *)(puVar5 + 1) = uStack_10;
        *puVar5 = uStack_18;
        uStack_18 = 0;
        uStack_10 = 0;
        puVar6 = (undefined4 *)((int)puVar5 + uVar1 * -0xc);
        if (iVar9 != 0) {
          memory_copy(0,0,iVar9,puVar12,puVar6);
        }
        uStack_c = CONCAT44((uVar1 * 0xc + 0xc) / 0xc,puVar6);
        uStack_4 = uVar3;
        if (puVar12 != (undefined8 *)0x0) {
          unnamed_function_14769(puVar12);
        }
      }
      else {
        puVar4 = (undefined8 *)((int)puVar12 + uVar1 * 0xc);
        *(int *)(puVar4 + 1) = uStack_10;
        *puVar4 = uStack_18;
        puVar4 = puVar12;
      }
      puVar12 = (undefined8 *)uStack_c;
      uVar1 = (int)((int)puVar4 + (uVar1 * 0xc - (int)(undefined8 *)uStack_c) + 0xc) / 0xc;
      uStack_c = CONCAT44(uVar1,(undefined8 *)uStack_c);
      iVar2 = iVar2 + 4;
    } while (iVar2 != param2 << 2);
    iVar2 = param1[1];
    if (iVar2 == param1[2]) {
      iVar2 = unnamed_function_1466(param1,&uStack_c);
    }
    else {
      iVar11 = *param1;
      piVar10 = (int *)(iVar2 * 0xc + iVar11);
      piVar10[1] = 0;
      piVar10[2] = 0;
      *piVar10 = 0;
      iVar9 = iVar11;
      if (uVar1 != 0) {
        if (0x15555555 < uVar1) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        param1_01 = uVar1 * 0xc;
        puVar4 = (undefined8 *)export::_Znwm(param1_01);
        piVar10[2] = uVar1;
        piVar10[1] = 0;
        *piVar10 = (int)puVar4;
        iVar9 = -(int)puVar4;
        do {
          if (*(char *)((int)puVar12 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar4,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
          }
          else {
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar12 + 1);
            *puVar4 = *puVar12;
          }
          iVar9 = iVar9 + -0xc;
          puVar4 = (undefined8 *)((int)puVar4 + 0xc);
          puVar12 = (undefined8 *)((int)puVar12 + 0xc);
          param1_01 = param1_01 + -0xc;
        } while (param1_01 != 0);
        piVar10[1] = -(*piVar10 + iVar9) / 0xc;
        iVar9 = *param1;
      }
      param1[1] = ((int)piVar10 + (0xc - iVar9)) / 0xc;
      iVar2 = iVar11 + iVar2 * 0xc + 0xc;
    }
    param1[1] = (iVar2 - *param1) / 0xc;
    iVar2 = (int)(undefined8 *)uStack_c;
    if ((undefined8 *)uStack_c != (undefined8 *)0x0) {
      iVar9 = (int)(undefined8 *)uStack_c;
      if (uStack_c._4_4_ != 0) {
        iVar9 = uStack_c._4_4_ * 0xc;
        do {
          iVar11 = iVar9 + iVar2;
          if (*(char *)(iVar11 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar11 + -0xc));
          }
          iVar9 = iVar9 + -0xc;
        } while (iVar9 != 0);
        iVar9 = (int)(undefined8 *)uStack_c;
      }
      uStack_c = CONCAT44((iVar2 - iVar9) / 0xc,(undefined8 *)uStack_c);
      unnamed_function_14769(iVar9);
    }
    iVar7 = iVar7 + 0xc;
  } while (iVar7 != 0x30);
  return;
}



/* F1453   WASM index 1453  Address 0x80198711 */

uint unnamed_function_1453(int *param1,undefined4 *param2)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  undefined8 *puVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  uint uVar18;
  undefined4 uVar19;
  double *pdVar20;
  undefined8 *puVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  double adStack_80 [16];
  
  adStack_80[0] = 0.0;
  unnamed_function_1055(param2,0x10,adStack_80);
  uVar18 = param1[1];
  if ((int)uVar18 < 1) {
    adStack_80[0] = NAN;
code_r0x801987a0:
    adStack_80[1] = NAN;
code_r0x801987c8:
    adStack_80[2] = NAN;
code_r0x801987f0:
    adStack_80[3] = NAN;
code_r0x80198818:
    adStack_80[4] = NAN;
code_r0x80198840:
    adStack_80[5] = NAN;
code_r0x80198868:
    adStack_80[6] = NAN;
code_r0x80198890:
    adStack_80[7] = NAN;
code_r0x801988b8:
    adStack_80[8] = NAN;
code_r0x801988e0:
    adStack_80[9] = NAN;
code_r0x80198908:
    adStack_80[10] = NAN;
code_r0x80198930:
    adStack_80[0xb] = NAN;
code_r0x80198958:
    adStack_80[0xc] = NAN;
code_r0x80198980:
    adStack_80[0xd] = NAN;
  }
  else {
    adStack_80[0] = *(double *)*param1;
    if (uVar18 == 1) goto code_r0x801987a0;
    adStack_80[1] = *(double *)(*param1 + 8);
    if (uVar18 < 3) goto code_r0x801987c8;
    adStack_80[2] = *(double *)(*param1 + 0x10);
    if (uVar18 == 3) goto code_r0x801987f0;
    adStack_80[3] = *(double *)(*param1 + 0x18);
    if (uVar18 < 5) goto code_r0x80198818;
    adStack_80[4] = *(double *)(*param1 + 0x20);
    if (uVar18 == 5) goto code_r0x80198840;
    adStack_80[5] = *(double *)(*param1 + 0x28);
    if (uVar18 < 7) goto code_r0x80198868;
    adStack_80[6] = *(double *)(*param1 + 0x30);
    if (uVar18 == 7) goto code_r0x80198890;
    adStack_80[7] = *(double *)(*param1 + 0x38);
    if (uVar18 < 9) goto code_r0x801988b8;
    adStack_80[8] = *(double *)(*param1 + 0x40);
    if (uVar18 == 9) goto code_r0x801988e0;
    adStack_80[9] = *(double *)(*param1 + 0x48);
    if (uVar18 < 0xb) goto code_r0x80198908;
    adStack_80[10] = *(double *)(*param1 + 0x50);
    if (uVar18 == 0xb) goto code_r0x80198930;
    adStack_80[0xb] = *(double *)(*param1 + 0x58);
    if (uVar18 < 0xd) goto code_r0x80198958;
    adStack_80[0xc] = *(double *)(*param1 + 0x60);
    if (uVar18 == 0xd) goto code_r0x80198980;
    adStack_80[0xd] = *(double *)(*param1 + 0x68);
    if (0xe < uVar18) {
      adStack_80[0xe] = *(double *)(*param1 + 0x70);
      uVar19 = 0;
      uVar23 = 0x7ff80000;
      if (uVar18 != 0xf) {
        uVar19 = (undefined4)*(undefined8 *)(*param1 + 0x78);
        uVar23 = (undefined4)((ulonglong)*(undefined8 *)(*param1 + 0x78) >> 0x20);
      }
      goto code_r0x801989eb;
    }
  }
  adStack_80[0xe] = NAN;
  uVar19 = 0;
  uVar23 = 0x7ff80000;
code_r0x801989eb:
  adStack_80[0xf] = (double)CONCAT44(uVar23,uVar19);
  pdVar3 = (double *)*param2;
  *pdVar3 = 1.0;
  *(undefined1 (*) [16])(pdVar3 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(pdVar3 + 3) = ZEXT816(0);
  pdVar3[5] = 1.0;
  *(undefined1 (*) [16])(pdVar3 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(pdVar3 + 8) = ZEXT816(0);
  pdVar3[10] = 1.0;
  *(undefined1 (*) [16])(pdVar3 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(pdVar3 + 0xd) = ZEXT816(0);
  pdVar3[0xf] = 1.0;
  uVar18 = 0;
  pdVar2 = adStack_80;
  do {
    uVar4 = uVar18 + 1;
    pdVar5 = adStack_80 + uVar18;
    if (uVar18 < 3) {
      uVar22 = uVar4;
      uVar1 = uVar18;
      if ((uVar18 & 1) == 0) {
        uVar1 = uVar4;
        if (ABS(pdVar5[uVar4 * 4]) <= ABS(pdVar5[uVar18 * 4])) {
          uVar1 = uVar18;
        }
        uVar22 = uVar18 + 2;
      }
      if (uVar18 != 2) {
        iVar6 = uVar22 << 5;
        do {
          uVar24 = uVar22;
          if (ABS(*(double *)(iVar6 + (int)pdVar2)) <= ABS(pdVar5[uVar1 * 4])) {
            uVar24 = uVar1;
          }
          uVar1 = uVar22 + 1;
          if (ABS(((double *)(iVar6 + (int)pdVar2))[4]) <= ABS(pdVar5[uVar24 * 4])) {
            uVar1 = uVar24;
          }
          iVar6 = iVar6 + 0x40;
          uVar22 = uVar22 + 2;
        } while (uVar22 != 4);
      }
      if (uVar1 != uVar18) {
        uVar22 = uVar18 * 0x20;
        pdVar7 = adStack_80 + uVar18 * 4;
        dVar16 = *pdVar7;
        uVar24 = uVar1 * 0x20;
        pdVar20 = adStack_80 + uVar1 * 4;
        *pdVar7 = *pdVar20;
        *pdVar20 = dVar16;
        dVar16 = pdVar3[uVar18 * 4];
        pdVar3[uVar18 * 4] = pdVar3[uVar1 * 4];
        pdVar3[uVar1 * 4] = dVar16;
        puVar8 = (undefined8 *)((int)adStack_80 + (uVar22 | 8));
        uVar15 = *puVar8;
        puVar21 = (undefined8 *)((int)adStack_80 + (uVar24 | 8));
        *puVar8 = *puVar21;
        *puVar21 = uVar15;
        puVar8 = (undefined8 *)((int)pdVar3 + (uVar22 | 8));
        uVar15 = *puVar8;
        puVar21 = (undefined8 *)((int)pdVar3 + (uVar24 | 8));
        *puVar8 = *puVar21;
        *puVar21 = uVar15;
        puVar8 = (undefined8 *)((int)adStack_80 + (uVar22 | 0x10));
        uVar15 = *puVar8;
        puVar21 = (undefined8 *)((int)adStack_80 + (uVar24 | 0x10));
        *puVar8 = *puVar21;
        *puVar21 = uVar15;
        puVar8 = (undefined8 *)((int)pdVar3 + (uVar22 | 0x10));
        uVar15 = *puVar8;
        puVar21 = (undefined8 *)((int)pdVar3 + (uVar24 | 0x10));
        *puVar8 = *puVar21;
        *puVar21 = uVar15;
        puVar8 = (undefined8 *)((int)adStack_80 + (uVar22 | 0x18));
        uVar15 = *puVar8;
        puVar21 = (undefined8 *)((int)adStack_80 + (uVar24 | 0x18));
        *puVar8 = *puVar21;
        *puVar21 = uVar15;
        puVar8 = (undefined8 *)((uVar22 | 0x18) + (int)pdVar3);
        uVar15 = *puVar8;
        puVar21 = (undefined8 *)((uVar24 | 0x18) + (int)pdVar3);
        *puVar8 = *puVar21;
        *puVar21 = uVar15;
      }
    }
    dVar16 = adStack_80[uVar18 * 5];
    if (dVar16 <= 0.0 && 0.0 <= dVar16) break;
    uVar22 = uVar18 * 0x20;
    pdVar7 = adStack_80 + uVar18 * 4;
    *pdVar7 = *pdVar7 / dVar16;
    pdVar20 = pdVar3 + uVar18 * 4;
    *pdVar20 = *pdVar20 / dVar16;
    pdVar9 = (double *)((int)adStack_80 + (uVar22 | 8));
    *pdVar9 = *pdVar9 / dVar16;
    pdVar10 = (double *)((int)pdVar3 + (uVar22 | 8));
    *pdVar10 = *pdVar10 / dVar16;
    pdVar11 = (double *)((int)adStack_80 + (uVar22 | 0x10));
    *pdVar11 = *pdVar11 / dVar16;
    pdVar12 = (double *)((int)pdVar3 + (uVar22 | 0x10));
    *pdVar12 = *pdVar12 / dVar16;
    pdVar13 = (double *)((int)adStack_80 + (uVar22 | 0x18));
    *pdVar13 = *pdVar13 / dVar16;
    pdVar14 = (double *)((int)pdVar3 + (uVar22 | 0x18));
    *pdVar14 = *pdVar14 / dVar16;
    if (uVar18 == 0) {
code_r0x80198e50:
      dVar17 = adStack_80[uVar18 + 4];
      if (0.0 < dVar17 || dVar17 < 0.0) {
        adStack_80[4] = adStack_80[4] - dVar17 * *pdVar7;
        pdVar3[4] = pdVar3[4] - dVar17 * *pdVar20;
        adStack_80[5] = adStack_80[5] - dVar17 * *pdVar9;
        pdVar3[5] = pdVar3[5] - dVar17 * *pdVar10;
        adStack_80[6] = adStack_80[6] - dVar17 * *pdVar11;
        pdVar3[6] = pdVar3[6] - dVar17 * *pdVar12;
        adStack_80[7] = adStack_80[7] - dVar17 * *pdVar13;
        pdVar3[7] = pdVar3[7] - dVar17 * *pdVar14;
      }
      if (uVar18 != 2) goto code_r0x80198f11;
code_r0x80198fd2:
      dVar17 = adStack_80[uVar18 + 0xc];
      if (0.0 < dVar17 || dVar17 < 0.0) {
        adStack_80[0xc] = adStack_80[0xc] - dVar17 * *pdVar7;
        pdVar3[0xc] = pdVar3[0xc] - dVar17 * *pdVar20;
        adStack_80[0xd] = adStack_80[0xd] - dVar17 * *pdVar9;
        pdVar3[0xd] = pdVar3[0xd] - dVar17 * *pdVar10;
        adStack_80[0xe] = adStack_80[0xe] - dVar17 * *pdVar11;
        pdVar3[0xe] = pdVar3[0xe] - dVar17 * *pdVar12;
        adStack_80[0xf] = adStack_80[0xf] - dVar17 * *pdVar13;
        pdVar3[0xf] = pdVar3[0xf] - dVar17 * *pdVar14;
      }
    }
    else {
      dVar17 = *pdVar5;
      if (0.0 < dVar17 || dVar17 < 0.0) {
        adStack_80[0] = adStack_80[0] - dVar17 * *pdVar7;
        *pdVar3 = *pdVar3 - dVar17 * *pdVar20;
        adStack_80[1] = adStack_80[1] - dVar17 * *pdVar9;
        pdVar3[1] = pdVar3[1] - dVar17 * *pdVar10;
        adStack_80[2] = adStack_80[2] - dVar17 * *pdVar11;
        pdVar3[2] = pdVar3[2] - dVar17 * *pdVar12;
        adStack_80[3] = adStack_80[3] - dVar17 * *pdVar13;
        pdVar3[3] = pdVar3[3] - dVar17 * *pdVar14;
      }
      if (uVar18 != 1) goto code_r0x80198e50;
code_r0x80198f11:
      dVar17 = adStack_80[uVar18 + 8];
      if (0.0 < dVar17 || dVar17 < 0.0) {
        adStack_80[8] = adStack_80[8] - dVar17 * *pdVar7;
        pdVar3[8] = pdVar3[8] - dVar17 * *pdVar20;
        adStack_80[9] = adStack_80[9] - dVar17 * *pdVar9;
        pdVar3[9] = pdVar3[9] - dVar17 * *pdVar10;
        adStack_80[10] = adStack_80[10] - dVar17 * *pdVar11;
        pdVar3[10] = pdVar3[10] - dVar17 * *pdVar12;
        adStack_80[0xb] = adStack_80[0xb] - dVar17 * *pdVar13;
        pdVar3[0xb] = pdVar3[0xb] - dVar17 * *pdVar14;
      }
      if (uVar18 != 3) goto code_r0x80198fd2;
    }
    pdVar2 = pdVar2 + 1;
    uVar18 = uVar4;
  } while (uVar4 != 4);
  return (uint)(dVar16 < 0.0 || 0.0 < dVar16);
}



/* F1454   WASM index 1454  Address 0x801990c0 */

void unnamed_function_1454(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int param1_00;
  uint uVar8;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x4924924 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])param1[1];
  uVar8 = piVar1[2] << 1;
  if (uVar8 <= uVar3) {
    uVar8 = uVar3;
  }
  uVar5 = 0x4924924;
  if ((uint)piVar1[2] < 0x2492492) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x4924924 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x38);
  }
  iVar2 = iVar2 * 0x38;
  pauVar7 = (undefined1 (*) [16])(iVar6 + iVar2);
  *(undefined8 *)pauVar7[3] = *(undefined8 *)pauVar4[3];
  pauVar7[2] = pauVar4[2];
  pauVar7[1] = pauVar4[1];
  *pauVar7 = *pauVar4;
  param1_00 = *piVar1;
  if (iVar2 != 0) {
    memory_copy(0,0,iVar2,param1_00,iVar6);
  }
  piVar1[2] = uVar5;
  piVar1[1] = uVar3;
  *piVar1 = iVar6;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined1 **)*param1 = pauVar7[3] + 8;
  return;
}



/* F1455   WASM index 1455  Address 0x801991ab */

void unnamed_function_1455(double *param1,int *param2,double param3,double param4,double param5)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar4 = 0.0;
  param1[1] = 0.0;
  iVar2 = param2[1];
  if (iVar2 == 0) {
    *param1 = 0.0;
    return;
  }
  pdVar6 = (double *)*param2;
  dVar3 = ((param5 - pdVar6[2]) * pdVar6[5] +
          (param3 - *pdVar6) * pdVar6[3] + (param4 - pdVar6[1]) * pdVar6[4]) / pdVar6[6];
  if ((0.0 <= dVar3) && (dVar4 = dVar3, 1.0 < dVar3)) {
    dVar4 = 1.0;
  }
  dVar3 = param5 - (pdVar6[5] * dVar4 + pdVar6[2]);
  dVar7 = param3 - (pdVar6[3] * dVar4 + *pdVar6);
  dVar8 = param4 - (pdVar6[4] * dVar4 + pdVar6[1]);
  dVar3 = dVar3 * dVar3 + dVar7 * dVar7 + dVar8 * dVar8;
  dVar4 = dVar4 + 0.0;
  if (iVar2 != 1) {
    iVar2 = iVar2 + -1;
    dVar7 = 1.0;
    do {
      dVar8 = 0.0;
      dVar9 = pdVar6[7];
      dVar5 = ((param5 - pdVar6[9]) * pdVar6[0xc] +
              (param3 - dVar9) * pdVar6[10] + (param4 - pdVar6[8]) * pdVar6[0xb]) / pdVar6[0xd];
      if ((0.0 <= dVar5) && (dVar8 = dVar5, 1.0 < dVar5)) {
        dVar8 = 1.0;
      }
      dVar5 = param5 - (pdVar6[0xc] * dVar8 + pdVar6[9]);
      dVar9 = param3 - (pdVar6[10] * dVar8 + dVar9);
      dVar10 = param4 - (pdVar6[0xb] * dVar8 + pdVar6[8]);
      dVar5 = dVar5 * dVar5 + dVar9 * dVar9 + dVar10 * dVar10;
      bVar1 = dVar3 <= dVar5;
      if (bVar1) {
        dVar5 = dVar3;
      }
      dVar3 = dVar5;
      dVar8 = dVar8 + dVar7;
      if (bVar1) {
        dVar8 = dVar4;
      }
      dVar4 = dVar8;
      dVar7 = dVar7 + 1.0;
      iVar2 = iVar2 + -1;
      pdVar6 = pdVar6 + 7;
    } while (iVar2 != 0);
  }
  param1[1] = dVar4;
  *param1 = dVar3;
  return;
}



/* F1456   WASM index 1456  Address 0x801993a8 */

void unnamed_function_1456
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  uint param3_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      pauVar2 = param2 + -1;
      if (*(double *)*pauVar2 < *(double *)*param1) {
        auVar8 = *param1;
        *param1 = *pauVar2;
        *pauVar2 = auVar8;
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar2 = param1;
      if (param1 != param2) {
        while (pauVar5 = pauVar2 + 1, pauVar5 != param2) {
          dVar6 = *(double *)pauVar2[1];
          if (dVar6 < *(double *)*pauVar2) {
            uVar7 = *(undefined8 *)(pauVar2[1] + 8);
            *pauVar5 = *pauVar2;
            pauVar1 = param1;
            iVar3 = iVar4;
            if (pauVar2 != param1) {
              do {
                pauVar1 = (undefined1 (*) [16])(*param1 + iVar3);
                if (*(double *)pauVar1[-1] <= dVar6) break;
                *pauVar1 = pauVar1[-1];
                iVar3 = iVar3 + -0x10;
                pauVar1 = param1;
              } while (iVar3 != 0);
            }
            *(undefined8 *)(*pauVar1 + 8) = uVar7;
            *(double *)*pauVar1 = dVar6;
          }
          iVar4 = iVar4 + 0x10;
          pauVar2 = pauVar5;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      pauVar2 = param1 + param3_00;
      if (param5 < (int)param3) {
        unnamed_function_1456(param1,pauVar2,param3_00,param4,param5);
        unnamed_function_1456(pauVar2,param2,iVar4,param4,param5);
        unnamed_function_1473(param1,pauVar2,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_1472(param1,pauVar2,param3_00,param4);
        pauVar1 = param4 + param3_00;
        unnamed_function_1472(pauVar2,param2,iVar4,pauVar1);
        pauVar5 = param4 + param3;
        pauVar2 = pauVar1;
        do {
          if (pauVar2 == pauVar5) {
            if (pauVar1 == param4) {
              return;
            }
            iVar4 = 0;
            do {
              *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*param4 + iVar4);
              pauVar2 = (undefined1 (*) [16])(param4[1] + iVar4);
              iVar4 = iVar4 + 0x10;
            } while (pauVar2 != pauVar1);
            return;
          }
          if (*(double *)*pauVar2 < *(double *)*param4) {
            *param1 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param1 = *param4;
            param4 = param4 + 1;
          }
          param1 = param1 + 1;
        } while (pauVar1 != param4);
        if (pauVar2 != pauVar5) {
          iVar4 = 0;
          do {
            *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*pauVar2 + iVar4);
            pauVar1 = (undefined1 (*) [16])(pauVar2[1] + iVar4);
            iVar4 = iVar4 + 0x10;
          } while (pauVar1 != pauVar5);
        }
      }
    }
  }
  return;
}



/* F1457   WASM index 1457  Address 0x801995e3 */

void unnamed_function_1457
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  uint param3_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      pauVar2 = param2 + -1;
      if (*(double *)*pauVar2 < *(double *)*param1) {
        auVar8 = *param1;
        *param1 = *pauVar2;
        *pauVar2 = auVar8;
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar2 = param1;
      if (param1 != param2) {
        while (pauVar5 = pauVar2 + 1, pauVar5 != param2) {
          dVar6 = *(double *)pauVar2[1];
          if (dVar6 < *(double *)*pauVar2) {
            uVar7 = *(undefined8 *)(pauVar2[1] + 8);
            *pauVar5 = *pauVar2;
            pauVar1 = param1;
            iVar3 = iVar4;
            if (pauVar2 != param1) {
              do {
                pauVar1 = (undefined1 (*) [16])(*param1 + iVar3);
                if (*(double *)pauVar1[-1] <= dVar6) break;
                *pauVar1 = pauVar1[-1];
                iVar3 = iVar3 + -0x10;
                pauVar1 = param1;
              } while (iVar3 != 0);
            }
            *(undefined8 *)(*pauVar1 + 8) = uVar7;
            *(double *)*pauVar1 = dVar6;
          }
          iVar4 = iVar4 + 0x10;
          pauVar2 = pauVar5;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      pauVar2 = param1 + param3_00;
      if (param5 < (int)param3) {
        unnamed_function_1457(param1,pauVar2,param3_00,param4,param5);
        unnamed_function_1457(pauVar2,param2,iVar4,param4,param5);
        unnamed_function_1476(param1,pauVar2,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_1475(param1,pauVar2,param3_00,param4);
        pauVar1 = param4 + param3_00;
        unnamed_function_1475(pauVar2,param2,iVar4,pauVar1);
        pauVar5 = param4 + param3;
        pauVar2 = pauVar1;
        do {
          if (pauVar2 == pauVar5) {
            if (pauVar1 == param4) {
              return;
            }
            iVar4 = 0;
            do {
              *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*param4 + iVar4);
              pauVar2 = (undefined1 (*) [16])(param4[1] + iVar4);
              iVar4 = iVar4 + 0x10;
            } while (pauVar2 != pauVar1);
            return;
          }
          if (*(double *)*pauVar2 < *(double *)*param4) {
            *param1 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param1 = *param4;
            param4 = param4 + 1;
          }
          param1 = param1 + 1;
        } while (pauVar1 != param4);
        if (pauVar2 != pauVar5) {
          iVar4 = 0;
          do {
            *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*pauVar2 + iVar4);
            pauVar1 = (undefined1 (*) [16])(pauVar2[1] + iVar4);
            iVar4 = iVar4 + 0x10;
          } while (pauVar1 != pauVar5);
        }
      }
    }
  }
  return;
}



/* F1458   WASM index 1458  Address 0x8019981e */

void unnamed_function_1458(int *param1,int *param2,double param3)

{
  char cVar1;
  int iVar2;
  double dVar3;
  uint uVar4;
  uint param1_00;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uStack_30;
  int iStack_28;
  double dStack_20;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar4 = param2[1];
  param1_00 = uVar4 * 0x18;
  puVar5 = (undefined8 *)*param2;
  if (param3 == 1.0) {
    if (uVar4 != 0) {
      if (0xaaaaaaa < uVar4) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar2 = export::_Znwm(param1_00);
      param1[2] = uVar4;
      *param1 = iVar2;
      uVar4 = 0;
      do {
        puVar6 = (undefined8 *)(uVar4 + iVar2);
        puVar7 = (undefined8 *)((int)puVar5 + uVar4);
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar6,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
        }
        else {
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
          *puVar6 = *puVar7;
        }
        puVar6[2] = puVar7[2];
        uVar4 = uVar4 + 0x18;
      } while (param1_00 != uVar4);
      param1[1] = (int)uVar4 / 0x18;
    }
  }
  else {
    while (uVar4 != 0) {
      cVar1 = *(char *)((int)puVar5 + 0xb);
      dVar3 = unnamed_function_14706((double)puVar5[2],param3);
      if (cVar1 < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_28 = *(int *)(puVar5 + 1);
        uStack_30 = *puVar5;
      }
      puStack_14 = (undefined8 *)(*param1 + param1[1] * 0x18);
      ppuStack_10 = &puStack_14;
      dStack_20 = dVar3;
      puStack_c = &uStack_30;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_392(&ppuStack_10);
        puVar6 = puStack_14;
      }
      else {
        *(int *)(puStack_14 + 1) = iStack_28;
        *puStack_14 = uStack_30;
        uStack_30 = 0;
        iStack_28 = 0;
        puStack_14[2] = dVar3;
        puVar6 = puStack_14 + 3;
      }
      param1[1] = ((int)puVar6 - *param1) / 0x18;
      if (iStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
      puVar5 = puVar5 + 3;
      param1_00 = param1_00 - 0x18;
      uVar4 = param1_00;
    }
  }
  return;
}



/* F1459   WASM index 1459  Address 0x80199a1d */

undefined4 unnamed_function_1459(int *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  uint uVar13;
  
  dVar12 = 0.0;
  iVar3 = *param1;
  uVar13 = param1[1];
  iVar4 = iVar3 + uVar13 * 0x18;
  uVar5 = uVar13;
  do {
    if (uVar5 == 0) {
      unnamed_function_1465(iVar3,iVar4,uVar13,0,0);
code_r0x80199a83:
      uVar2 = 0;
      uVar5 = param1[1];
      if (4 < uVar5) {
        if (uVar5 < 4) {
          if ((uint)param1[2] < 4) {
            uVar9 = param1[2] << 1;
            uVar13 = 4;
            if (4 < uVar9) {
              uVar13 = uVar9;
            }
            if (0xaaaaaaa < uVar13) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar3 = export::_Znwm(uVar13 * 0x18);
            puVar7 = (undefined8 *)(iVar3 + uVar5 * 0x18);
            puVar6 = puVar7 + (4 - uVar5) * 3;
            do {
              *(undefined4 *)(puVar7 + 1) = 0;
              *puVar7 = 0;
              puVar7[2] = 0;
              puVar7 = puVar7 + 3;
            } while (puVar7 != puVar6);
            iVar4 = *param1;
            if (uVar5 * 0x18 != 0) {
              memory_copy(0,0,uVar5 * 0x18,iVar4,iVar3);
            }
            param1[2] = uVar13;
            param1[1] = 4;
            *param1 = iVar3;
            if (iVar4 != 0) {
              unnamed_function_14769(iVar4);
            }
          }
          else {
            puVar7 = (undefined8 *)(*param1 + uVar5 * 0x18);
            puVar6 = puVar7 + (4 - uVar5) * 3;
            do {
              *(undefined4 *)(puVar7 + 1) = 0;
              *puVar7 = 0;
              puVar7[2] = 0;
              puVar7 = puVar7 + 3;
            } while (puVar7 != puVar6);
            param1[1] = ((int)puVar6 - *param1) / 0x18;
          }
        }
        else if (4 < uVar5) {
          iVar3 = uVar5 * -0x18 + 0x60;
          iVar4 = *param1;
          puVar1 = (undefined4 *)(uVar5 * 0x18 + iVar4);
          do {
            if (*(char *)((int)puVar1 + -0xd) < '\0') {
              unnamed_function_14769(puVar1[-6]);
            }
            iVar3 = iVar3 + 0x18;
            puVar1 = puVar1 + -6;
          } while (iVar3 != 0);
          param1[1] = ((iVar4 + 0x60) - *param1) / 0x18;
        }
        uVar5 = param1[1];
      }
      if (uVar5 != 0) {
        iVar4 = *param1;
        uVar13 = uVar5 * 0x18 - 0x18;
        uVar8 = uVar13 / 0x18 + 1;
        uVar9 = uVar8 & 7;
        iVar3 = iVar4;
        if (uVar9 != 0) {
          iVar10 = uVar9 * 0x18;
          iVar11 = iVar4;
          do {
            dVar12 = dVar12 + *(double *)(iVar11 + 0x10);
            iVar10 = iVar10 + -0x18;
            iVar3 = iVar11 + 0x18;
            iVar11 = iVar11 + 0x18;
          } while (iVar10 != 0);
        }
        iVar11 = iVar4 + uVar5 * 0x18;
        if (0xa7 < uVar13) {
          do {
            dVar12 = dVar12 + *(double *)(iVar3 + 0x10) + *(double *)(iVar3 + 0x28) +
                     *(double *)(iVar3 + 0x40) + *(double *)(iVar3 + 0x58) +
                     *(double *)(iVar3 + 0x70) + *(double *)(iVar3 + 0x88) +
                     *(double *)(iVar3 + 0xa0) + *(double *)(iVar3 + 0xb8);
            iVar3 = iVar3 + 0xc0;
          } while (iVar3 != iVar11);
        }
        uVar2 = 0;
        if (dVar12 < 0.0 || 0.0 < dVar12) {
          uVar8 = uVar8 & 3;
          if (uVar8 != 0) {
            iVar3 = uVar8 * 0x18;
            do {
              *(double *)(iVar4 + 0x10) = *(double *)(iVar4 + 0x10) / dVar12;
              iVar4 = iVar4 + 0x18;
              iVar3 = iVar3 + -0x18;
            } while (iVar3 != 0);
          }
          uVar2 = 1;
          if (0x47 < uVar13) {
            do {
              *(double *)(iVar4 + 0x10) = *(double *)(iVar4 + 0x10) / dVar12;
              *(double *)(iVar4 + 0x28) = *(double *)(iVar4 + 0x28) / dVar12;
              *(double *)(iVar4 + 0x40) = *(double *)(iVar4 + 0x40) / dVar12;
              *(double *)(iVar4 + 0x58) = *(double *)(iVar4 + 0x58) / dVar12;
              iVar4 = iVar4 + 0x60;
              uVar2 = 1;
            } while (iVar4 != iVar11);
          }
        }
      }
      return uVar2;
    }
    iVar11 = export::_ZnwmRKSt9nothrow_t(uVar5 * 0x18,0x1d7f6e);
    if (iVar11 != 0) {
      unnamed_function_1465(iVar3,iVar4,uVar13,iVar11,uVar5);
      unnamed_function_14769(iVar11);
      goto code_r0x80199a83;
    }
    uVar5 = uVar5 >> 1;
  } while( true );
}



/* F1460   WASM index 1460  Address 0x80199da5 */

double unnamed_function_1460(undefined4 *param1,undefined4 *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  double dVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  
  dVar12 = 0.0;
  iVar6 = param2[1];
  iVar7 = param1[1];
  piVar8 = (int *)*param1;
  piVar9 = (int *)*param2;
  if (iVar7 != 0) {
    piVar3 = piVar8;
    do {
      dVar4 = 0.0;
      if (iVar6 != 0) {
        iVar5 = (int)*(char *)((int)piVar3 + 0xb);
        iVar11 = iVar6 * 0x18;
        piVar2 = piVar9;
        iVar15 = piVar3[1];
        if (-1 < iVar5) {
          iVar15 = iVar5;
        }
        do {
          iVar13 = (int)*(char *)((int)piVar2 + 0xb);
          iVar16 = piVar2[1];
          if (-1 < iVar13) {
            iVar16 = iVar13;
          }
          if (iVar16 == iVar15) {
            piVar10 = (int *)*piVar2;
            if (-1 < iVar13) {
              piVar10 = piVar2;
            }
            piVar14 = (int *)*piVar3;
            if (-1 < iVar5) {
              piVar14 = piVar3;
            }
            iVar16 = unnamed_function_14743(piVar10,piVar14,iVar15);
            if (iVar16 == 0) {
              dVar4 = *(double *)(piVar2 + 4);
            }
          }
          piVar2 = piVar2 + 6;
          iVar11 = iVar11 + -0x18;
        } while (iVar11 != 0);
      }
      dVar12 = dVar12 + ABS(*(double *)(piVar3 + 4) - dVar4);
      piVar3 = piVar3 + 6;
    } while (piVar3 != piVar8 + iVar7 * 6);
  }
  if (iVar6 != 0) {
    piVar3 = piVar9 + iVar6 * 6;
    do {
      if (iVar7 == 0) {
code_r0x80199f1b:
        dVar12 = dVar12 + *(double *)(piVar9 + 4);
      }
      else {
        bVar1 = false;
        iVar15 = (int)*(char *)((int)piVar9 + 0xb);
        iVar6 = iVar7 * 0x18;
        piVar2 = piVar8;
        iVar11 = piVar9[1];
        if (-1 < iVar15) {
          iVar11 = iVar15;
        }
        do {
          iVar16 = (int)*(char *)((int)piVar2 + 0xb);
          iVar5 = piVar2[1];
          if (-1 < iVar16) {
            iVar5 = iVar16;
          }
          if (iVar11 == iVar5) {
            piVar10 = (int *)*piVar2;
            if (-1 < iVar16) {
              piVar10 = piVar2;
            }
            piVar14 = (int *)*piVar9;
            if (-1 < iVar15) {
              piVar14 = piVar9;
            }
            iVar5 = unnamed_function_14743(piVar10,piVar14,iVar11);
            bVar1 = (bool)(iVar5 == 0 | bVar1);
          }
          piVar2 = piVar2 + 6;
          iVar6 = iVar6 + -0x18;
        } while (iVar6 != 0);
        if (!bVar1) goto code_r0x80199f1b;
      }
      piVar9 = piVar9 + 6;
    } while (piVar9 != piVar3);
  }
  return dVar12;
}



/* F1461   WASM index 1461  Address 0x80199f39 */

void unnamed_function_1461(int *param1,int *param2,int *param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = 0;
  iVar4 = export::_Znwm(0x80);
  param1[2] = 0x10;
  *param1 = iVar4;
  memory_fill(0,0x80,0,iVar4);
  param1[1] = 0x10;
  iVar5 = param3[1];
  iVar6 = param2[1];
  do {
    uVar7 = iVar10 << 2;
    iVar8 = 0;
    iVar9 = 0;
    do {
      dVar2 = NAN;
      dVar1 = NAN;
      if ((int)uVar7 < iVar6) {
        dVar1 = *(double *)(*param2 + iVar10 * 0x20);
      }
      if (iVar9 < iVar5) {
        dVar2 = dVar1 * *(double *)(*param3 + iVar8) + 0.0;
      }
      dVar1 = NAN;
      dVar3 = NAN;
      if ((int)(uVar7 | 1) < iVar6) {
        dVar3 = *(double *)(*param2 + (uVar7 | 1) * 8);
      }
      if (iVar9 + 4 < iVar5) {
        dVar1 = dVar3 * *(double *)(*param3 + iVar8 + 0x20) + dVar2;
      }
      dVar3 = NAN;
      dVar2 = NAN;
      if ((int)(uVar7 | 2) < iVar6) {
        dVar2 = *(double *)(*param2 + (uVar7 | 2) * 8);
      }
      if (iVar9 + 8 < iVar5) {
        dVar3 = dVar2 * *(double *)(*param3 + iVar8 + 0x40) + dVar1;
      }
      dVar1 = NAN;
      if ((int)(uVar7 | 3) < iVar6) {
        dVar1 = *(double *)(*param2 + (uVar7 | 3) * 8);
      }
      if (iVar9 + 0xc < iVar5) {
        dVar3 = dVar1 * *(double *)(*param3 + iVar8 + 0x60) + dVar3;
      }
      else {
        dVar3 = NAN;
      }
      *(double *)(iVar8 + iVar4) = dVar3;
      iVar8 = iVar8 + 8;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 4);
    iVar4 = iVar4 + 0x20;
    iVar10 = iVar10 + 1;
  } while (iVar10 != 4);
  return;
}



/* F1462   WASM index 1462  Address 0x8019a118 */

int * unnamed_function_1462(int *param1)

{
  int iVar1;
  int iVar2;
  
  if (param1[10] != 0) {
    param1[0xb] = 0;
    unnamed_function_14769(param1[10]);
  }
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (param1[3] != 0) {
    param1[4] = 0;
    unnamed_function_14769(param1[3]);
  }
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] * 0xc;
      do {
        if (*(char *)(iVar1 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar1 + iVar2 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *param1;
    }
    param1[1] = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  return param1;
}



/* F1463   WASM index 1463  Address 0x8019a1e5 */

void unnamed_function_1463(undefined4 *param1)

{
  int param1_00;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  puVar3 = (undefined4 *)*param1;
  piVar4 = (int *)*puVar3;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4;
    piVar2 = piVar4;
    if (puVar3[1] != 0) {
      piVar1 = piVar4 + puVar3[1] * 3;
      do {
        piVar2 = piVar1 + -3;
        iVar5 = *piVar2;
        if (iVar5 != 0) {
          iVar6 = piVar1[-2];
          param1_00 = iVar5;
          if (iVar6 != 0) {
            iVar6 = iVar6 * 0xc;
            do {
              if (*(char *)(iVar6 + iVar5 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar6 + iVar5 + -0xc));
              }
              iVar6 = iVar6 + -0xc;
            } while (iVar6 != 0);
            param1_00 = *piVar2;
          }
          piVar1[-2] = (iVar5 - param1_00) / 0xc;
          unnamed_function_14769(param1_00);
        }
        piVar1 = piVar2;
      } while (piVar2 != piVar4);
      piVar1 = *(int **)*param1;
      piVar2 = (int *)*puVar3;
    }
    puVar3[1] = ((int)piVar4 - (int)piVar2) / 0xc;
    unnamed_function_14769(piVar1);
  }
  return;
}



/* F1464   WASM index 1464  Address 0x8019a2cd */

void unnamed_function_1464(int *param1,int param2,int param3,double param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param2 != param3) {
    iVar3 = *param1;
    piVar4 = (int *)(iVar3 + param2 * 0xc);
    piVar1 = piVar4 + 1;
    piVar5 = (int *)piVar4[1];
    piVar2 = piVar5;
    piVar6 = piVar1;
    if (piVar5 != (int *)0x0) {
      do {
        while (piVar2[4] <= param3) {
          if (param3 == piVar2[4]) {
            if ((piVar2 != piVar1) && (param4 < *(double *)(piVar2 + 6))) goto code_r0x8019a3ed;
            goto code_r0x8019a34c;
          }
          piVar2 = (int *)piVar2[1];
          if (piVar2 == (int *)0x0) goto code_r0x8019a34c;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
code_r0x8019a34c:
      do {
        piVar1 = piVar5;
        if (piVar1[4] <= param3) {
          if (param3 == piVar1[4]) goto code_r0x8019a3e5;
          piVar5 = (int *)piVar1[1];
          if ((int *)piVar1[1] == (int *)0x0) {
            piVar6 = piVar1 + 1;
            break;
          }
          goto code_r0x8019a34c;
        }
        piVar5 = (int *)*piVar1;
        piVar6 = piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
    }
    piVar2 = (int *)export::_Znwm(0x20);
    piVar2[0] = 0;
    piVar2[1] = 0;
    *piVar6 = (int)piVar2;
    piVar2[6] = 0;
    piVar2[7] = 0;
    piVar2[4] = param3;
    piVar2[2] = (int)piVar1;
    if (*(int *)*piVar4 != 0) {
      *piVar4 = *(int *)*piVar4;
    }
    unnamed_function_395(piVar4[1],piVar2);
    piVar4[2] = piVar4[2] + 1;
    iVar3 = *param1;
    piVar1 = piVar2;
code_r0x8019a3e5:
    *(double *)(piVar1 + 6) = param4;
code_r0x8019a3ed:
    piVar4 = (int *)(iVar3 + param3 * 0xc);
    piVar2 = piVar4 + 1;
    piVar6 = (int *)piVar4[1];
    piVar5 = piVar6;
    piVar1 = piVar2;
    if (piVar6 != (int *)0x0) {
      do {
        while (piVar5[4] <= param2) {
          if (param2 == piVar5[4]) {
            if ((piVar2 != piVar5) && (param4 < *(double *)(piVar5 + 6))) {
              return;
            }
            goto code_r0x8019a459;
          }
          piVar5 = (int *)piVar5[1];
          if (piVar5 == (int *)0x0) goto code_r0x8019a459;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
code_r0x8019a459:
      do {
        piVar5 = piVar6;
        piVar1 = piVar5;
        if (piVar5[4] <= param2) {
          if (piVar5[4] == param2) goto code_r0x8019a4e5;
          piVar6 = (int *)piVar5[1];
          if ((int *)piVar5[1] == (int *)0x0) {
            piVar2 = piVar5 + 1;
            break;
          }
          goto code_r0x8019a459;
        }
        piVar2 = piVar5;
        piVar6 = (int *)*piVar5;
      } while ((int *)*piVar5 != (int *)0x0);
    }
    piVar5 = (int *)export::_Znwm(0x20);
    piVar5[0] = 0;
    piVar5[1] = 0;
    *piVar2 = (int)piVar5;
    piVar5[6] = 0;
    piVar5[7] = 0;
    piVar5[4] = param2;
    piVar5[2] = (int)piVar1;
    if (*(int *)*piVar4 != 0) {
      *piVar4 = *(int *)*piVar4;
    }
    unnamed_function_395(piVar4[1],piVar5);
    piVar4[2] = piVar4[2] + 1;
code_r0x8019a4e5:
    *(double *)(piVar5 + 6) = param4;
  }
  return;
}



/* F1465   WASM index 1465  Address 0x8019a4f0 */

void unnamed_function_1465
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4,
               int param5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  double dVar11;
  double *pdVar12;
  uint param3_00;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  iVar7 = 0;
  if ((param3 != (undefined8 *)0x0) && (param3 != (undefined8 *)0x1)) {
    if (param3 == (undefined8 *)0x2) {
      pdVar12 = (double *)(param2 + -1);
      if ((double)param1[2] < *pdVar12) {
        uVar4 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -2);
        uVar10 = *param1;
        *param1 = param2[-3];
        param2[-3] = uVar10;
        *(undefined4 *)(param2 + -2) = uVar4;
        dVar11 = (double)param1[2];
        param1[2] = *pdVar12;
        *pdVar12 = dVar11;
      }
    }
    else if ((int)param3 < 1) {
      puVar8 = param1;
      if (param1 != param2) {
        while (puVar9 = puVar8 + 3, puVar9 != param2) {
          dVar11 = (double)puVar8[5];
          if ((double)puVar8[2] < dVar11) {
            uVar4 = *(undefined4 *)(puVar8 + 4);
            uVar5 = *(undefined4 *)((int)puVar8 + 0x1c);
            *(undefined4 *)(puVar9 + 1) = 0;
            uVar6 = *(undefined4 *)puVar9;
            *puVar9 = 0;
            iVar2 = iVar7;
            do {
              iVar3 = iVar2;
              puVar8 = (undefined8 *)((int)param1 + iVar3);
              if (*(char *)((int)puVar8 + 0x23) < '\0') {
                unnamed_function_14769(*(undefined4 *)(puVar8 + 3));
              }
              *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(puVar8 + 1);
              puVar8[3] = *puVar8;
              *(undefined1 *)puVar8 = 0;
              *(undefined1 *)((int)puVar8 + 0xb) = 0;
              puVar8[5] = puVar8[2];
              puVar13 = param1;
              if (iVar3 == 0) goto code_r0x8019a656;
              iVar2 = iVar3 + -0x18;
            } while ((double)puVar8[-1] < dVar11);
            puVar13 = (undefined8 *)((int)param1 + iVar3);
code_r0x8019a656:
            if (*(char *)((int)puVar13 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar13);
            }
            puVar13[2] = dVar11;
            *(undefined4 *)(puVar13 + 1) = uVar4;
            *(undefined4 *)((int)puVar13 + 4) = uVar5;
            *(undefined4 *)puVar13 = uVar6;
          }
          iVar7 = iVar7 + 0x18;
          puVar8 = puVar9;
        }
      }
    }
    else {
      param3_00 = (uint)param3 >> 1;
      iVar7 = (int)param3 - param3_00;
      puVar8 = param1 + param3_00 * 3;
      if (param5 < (int)param3) {
        unnamed_function_1465(param1,puVar8,(undefined8 *)param3_00,param4,param5);
        unnamed_function_1465(puVar8,param2,(undefined8 *)iVar7,param4,param5);
        unnamed_function_1471(param1,puVar8,param2,param3_00,iVar7,param4,param5);
      }
      else {
        unnamed_function_1470(param1,puVar8,param3_00,param4);
        puVar14 = param4 + param3_00 * 3;
        unnamed_function_1470(puVar8,param2,iVar7,puVar14);
        puVar13 = param4 + (int)param3 * 3;
        puVar8 = puVar14;
        puVar9 = param4;
        do {
          puVar1 = param4;
          if (puVar8 == puVar13) {
            if (puVar9 != puVar14) {
              iVar7 = 0;
              do {
                puVar8 = (undefined8 *)((int)param1 + iVar7);
                if (*(char *)((int)puVar8 + 0xb) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar8);
                  *(undefined4 *)(puVar8 + 1) = 0;
                  *puVar8 = 0;
                }
                puVar13 = (undefined8 *)(iVar7 + (int)puVar9);
                *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar13 + 1);
                *puVar8 = *puVar13;
                *(undefined1 *)((int)puVar13 + 0xb) = 0;
                *(undefined1 *)puVar13 = 0;
                puVar8[2] = puVar13[2];
                iVar7 = iVar7 + 0x18;
              } while (puVar13 + 3 != puVar14);
            }
            goto joined_r0x8019a936;
          }
          if ((double)puVar9[2] < (double)puVar8[2]) {
            if (*(char *)((int)param1 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)param1);
              *(undefined4 *)(param1 + 1) = 0;
              *param1 = 0;
            }
            *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar8 + 1);
            *param1 = *puVar8;
            *(undefined1 *)((int)puVar8 + 0xb) = 0;
            *(undefined1 *)puVar8 = 0;
            param1[2] = puVar8[2];
            puVar8 = puVar8 + 3;
          }
          else {
            if (*(char *)((int)param1 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)param1);
              *(undefined4 *)(param1 + 1) = 0;
              *param1 = 0;
            }
            *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar9 + 1);
            *param1 = *puVar9;
            *(undefined1 *)((int)puVar9 + 0xb) = 0;
            *(undefined1 *)puVar9 = 0;
            param1[2] = puVar9[2];
            puVar9 = puVar9 + 3;
          }
          param1 = param1 + 3;
        } while (puVar9 != puVar14);
        if (puVar8 != puVar13) {
          iVar7 = 0;
          do {
            puVar9 = (undefined8 *)((int)param1 + iVar7);
            if (*(char *)((int)puVar9 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar9);
              *(undefined4 *)(puVar9 + 1) = 0;
              *puVar9 = 0;
            }
            puVar14 = (undefined8 *)(iVar7 + (int)puVar8);
            *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar14 + 1);
            *puVar9 = *puVar14;
            *(undefined1 *)((int)puVar14 + 0xb) = 0;
            *(undefined1 *)puVar14 = 0;
            puVar9[2] = puVar14[2];
            iVar7 = iVar7 + 0x18;
          } while (puVar14 + 3 != puVar13);
        }
joined_r0x8019a936:
        while (puVar1 != (undefined8 *)0x0) {
          if (*(char *)((int)param4 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)param4);
          }
          param4 = param4 + 3;
          param3 = (undefined8 *)((int)param3 + -1);
          puVar1 = param3;
        }
      }
    }
  }
  return;
}



/* F1466   WASM index 1466  Address 0x8019a975 */

int * unnamed_function_1466(undefined4 *param1,int *param2)

{
  int iVar1;
  undefined8 *param1_00;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  iVar2 = param1[1];
  uVar3 = iVar2 + 1;
  if (0x15555555 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = param1[2];
  uVar5 = uVar7 << 1;
  if (uVar7 << 1 <= uVar3) {
    uVar5 = uVar3;
  }
  uVar3 = 0x15555555;
  if (uVar7 < 0xaaaaaaa) {
    uVar3 = uVar5;
  }
  if (uVar3 < 0x15555556) {
    iVar1 = export::_Znwm(uVar3 * 0xc);
    piVar4 = (int *)(iVar1 + iVar2 * 0xc);
    piVar4[2] = 0;
    piVar4[0] = 0;
    piVar4[1] = 0;
    uVar5 = param2[1];
    if (uVar5 != 0) {
      if (0x15555555 < uVar5) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar6 = (undefined8 *)*param2;
      iVar1 = uVar5 * 0xc;
      param1_00 = (undefined8 *)export::_Znwm(iVar1);
      piVar4[2] = uVar5;
      *piVar4 = (int)param1_00;
      iVar2 = -(int)param1_00;
      do {
        if (*(char *)((int)puVar6 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_00,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
        }
        else {
          *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar6 + 1);
          *param1_00 = *puVar6;
        }
        iVar2 = iVar2 + -0xc;
        param1_00 = (undefined8 *)((int)param1_00 + 0xc);
        puVar6 = (undefined8 *)((int)puVar6 + 0xc);
        iVar1 = iVar1 + -0xc;
      } while (iVar1 != 0);
      piVar4[1] = -(*piVar4 + iVar2) / 0xc;
      uVar7 = param1[2];
      iVar2 = param1[1];
    }
    uStack_10 = *param1;
    if (iVar2 * 0xc != 0) {
      memory_copy(0,0,iVar2 * 0xc,uStack_10,piVar4 + iVar2 * -3);
    }
    *param1 = piVar4 + iVar2 * -3;
    param1[1] = (iVar2 * 0xc + 0xc) / 0xc;
    param1[2] = uVar3;
    uStack_8 = 0;
    uStack_c = uStack_10;
    uStack_4 = uVar7;
    unnamed_function_1467(&uStack_10);
    return piVar4 + 3;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F1467   WASM index 1467  Address 0x8019ab1f */

void unnamed_function_1467(int *param1)

{
  int param1_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)param1[1];
  piVar1 = piVar2;
  if (param1[2] != 0) {
    piVar1 = piVar2 + param1[2] * 3;
    do {
      piVar3 = piVar1 + -3;
      iVar4 = *piVar3;
      if (iVar4 != 0) {
        iVar5 = piVar1[-2];
        param1_00 = iVar4;
        if (iVar5 != 0) {
          iVar5 = iVar5 * 0xc;
          do {
            if (*(char *)(iVar5 + iVar4 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar5 + iVar4 + -0xc));
            }
            iVar5 = iVar5 + -0xc;
          } while (iVar5 != 0);
          param1_00 = *piVar3;
        }
        piVar1[-2] = (iVar4 - param1_00) / 0xc;
        unnamed_function_14769(param1_00);
      }
      piVar1 = piVar3;
    } while (piVar3 != piVar2);
    piVar1 = (int *)param1[1];
  }
  param1[2] = ((int)piVar2 - (int)piVar1) / 0xc;
  if (*param1 != 0) {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F1468   WASM index 1468  Address 0x8019abf3 */

void unnamed_function_1468(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0x10);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar2 = *(int *)(param1 + 0x14) * 0x18;
      do {
        if (*(char *)(iVar2 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x18));
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar1 - iVar2) / 0x18;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F1469   WASM index 1469  Address 0x8019ac67 */

void unnamed_function_1469(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0x18;
      do {
        if (*(char *)(iVar2 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x18));
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0x18;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F1470   WASM index 1470  Address 0x8019acdc */

void unnamed_function_1470(undefined8 *param1,undefined8 *param2,uint param3,undefined8 *param4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  double dVar5;
  double *pdVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint param3_00;
  
  iVar4 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
      *param4 = *param1;
      *param1 = 0;
      *(undefined4 *)(param1 + 1) = 0;
      param4[2] = param1[2];
    }
    else {
      if (param3 == 2) {
        puVar3 = param2 + -3;
        pdVar6 = (double *)(param2 + -1);
        if ((double)param1[2] < *pdVar6) {
          *(undefined4 *)(param4 + 1) = *(undefined4 *)(param2 + -2);
          *param4 = *puVar3;
          *(undefined4 *)(param2 + -2) = 0;
          *puVar3 = 0;
          param4[2] = *pdVar6;
          *(undefined4 *)(param4 + 4) = *(undefined4 *)(param1 + 1);
          param4[3] = *param1;
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
          param4[5] = param1[2];
          return;
        }
        *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
        *param4 = *param1;
        *(undefined4 *)(param1 + 1) = 0;
        *param1 = 0;
        param4[2] = param1[2];
        *(undefined4 *)(param4 + 4) = *(undefined4 *)(param2 + -2);
        param4[3] = *puVar3;
        *(undefined4 *)(param2 + -2) = 0;
        *puVar3 = 0;
        param4[5] = *pdVar6;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
          *param4 = *param1;
          *param1 = 0;
          *(undefined4 *)(param1 + 1) = 0;
          param4[2] = param1[2];
          puVar3 = param4;
          while (puVar8 = param1 + 3, puVar8 != param2) {
            puVar7 = puVar3 + 3;
            if ((double)puVar3[2] < (double)param1[5]) {
              puVar3[5] = puVar3[2];
              *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar3 + 1);
              *puVar7 = *puVar3;
              *puVar3 = 0;
              *(undefined4 *)(puVar3 + 1) = 0;
              puVar1 = param4;
              iVar2 = iVar4;
              if (puVar3 != param4) {
                do {
                  puVar1 = (undefined8 *)((int)param4 + iVar2);
                  dVar5 = (double)puVar1[-1];
                  if ((double)param1[5] <= dVar5) break;
                  if (*(char *)((int)puVar1 + 0xb) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar1);
                    dVar5 = (double)puVar1[-1];
                  }
                  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar1 + -2);
                  *puVar1 = puVar1[-3];
                  *(undefined1 *)(puVar1 + -3) = 0;
                  *(undefined1 *)((int)puVar1 + -0xd) = 0;
                  puVar1[2] = dVar5;
                  iVar2 = iVar2 + -0x18;
                  puVar1 = param4;
                } while (iVar2 != 0);
              }
              if (*(char *)((int)puVar1 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar1);
                *(undefined4 *)(puVar1 + 1) = 0;
                *puVar1 = 0;
              }
              *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar8 + 1);
              *puVar1 = *puVar8;
              *(undefined1 *)((int)param1 + 0x23) = 0;
              *(undefined1 *)puVar8 = 0;
              puVar1[2] = param1[5];
            }
            else {
              *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar8 + 1);
              *puVar7 = *puVar8;
              *puVar8 = 0;
              *(undefined4 *)(puVar8 + 1) = 0;
              puVar3[5] = param1[5];
            }
            iVar4 = iVar4 + 0x18;
            param1 = puVar8;
            puVar3 = puVar7;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        puVar8 = param1 + param3_00 * 3;
        unnamed_function_1465(param1,puVar8,param3_00,param4,param3_00);
        unnamed_function_1465
                  (puVar8,param2,param3 - param3_00,param4 + param3_00 * 3,param3 - param3_00);
        puVar3 = puVar8;
        do {
          if (param2 == puVar3) {
            if (param1 == puVar8) {
              return;
            }
            iVar4 = 0;
            do {
              puVar3 = (undefined8 *)((int)param4 + iVar4);
              puVar7 = (undefined8 *)((int)param1 + iVar4);
              *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar7 + 1);
              *puVar3 = *puVar7;
              *puVar7 = 0;
              *(undefined4 *)(puVar7 + 1) = 0;
              puVar3[2] = puVar7[2];
              iVar4 = iVar4 + 0x18;
            } while (puVar7 + 3 != puVar8);
            return;
          }
          if ((double)param1[2] < (double)puVar3[2]) {
            *(undefined4 *)(param4 + 1) = *(undefined4 *)(puVar3 + 1);
            *param4 = *puVar3;
            *puVar3 = 0;
            *(undefined4 *)(puVar3 + 1) = 0;
            puVar1 = puVar3 + 3;
            puVar7 = param1;
          }
          else {
            *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
            *param4 = *param1;
            *param1 = 0;
            *(undefined4 *)(param1 + 1) = 0;
            puVar7 = param1 + 3;
            puVar1 = puVar3;
            puVar3 = param1;
          }
          param4[2] = puVar3[2];
          param4 = param4 + 3;
          param1 = puVar7;
          puVar3 = puVar1;
        } while (puVar7 != puVar8);
        if (param2 != puVar1) {
          iVar4 = 0;
          do {
            puVar3 = (undefined8 *)(iVar4 + (int)param4);
            puVar8 = (undefined8 *)(iVar4 + (int)puVar1);
            *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar8 + 1);
            *puVar3 = *puVar8;
            *puVar8 = 0;
            *(undefined4 *)(puVar8 + 1) = 0;
            puVar3[2] = puVar8[2];
            iVar4 = iVar4 + 0x18;
          } while (puVar8 + 3 != param2);
        }
      }
    }
  }
  return;
}



/* F1471   WASM index 1471  Address 0x8019b149 */

void unnamed_function_1471
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,int param4,int param5,
               undefined8 *param6,int param7)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  double *pdVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  int param5_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  int param4_00;
  uint uVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar6 = 0;
    iVar10 = -param4;
    while (puVar5 = (undefined8 *)((int)param1 + iVar6), (double)param2[2] <= (double)puVar5[2]) {
      iVar6 = iVar6 + 0x18;
      iVar10 = iVar10 + 1;
      if (iVar10 == 0) {
        return;
      }
    }
    if (-iVar10 < param5) {
      param5_00 = param5 / 2;
      puVar11 = param2 + param5_00 * 3;
      puVar9 = puVar5;
      if (param2 != puVar5) {
        uVar7 = (int)((int)param2 + (-iVar6 - (int)param1)) / 0x18;
        do {
          uVar15 = uVar7 >> 1;
          pdVar4 = (double *)(puVar9 + uVar15 * 3 + 2);
          if ((double)puVar11[2] <= *pdVar4) {
            puVar9 = puVar9 + uVar15 * 3 + 3;
          }
          uVar14 = uVar7 + (uVar15 ^ 0xffffffff);
          uVar7 = uVar15;
          if ((double)puVar11[2] <= *pdVar4) {
            uVar7 = uVar14;
          }
        } while (uVar7 != 0);
      }
      param4_00 = ((int)puVar9 - (int)((int)param1 + iVar6)) / 0x18;
    }
    else {
      if (iVar10 == -1) {
        puVar5 = (undefined8 *)((int)param1 + iVar6);
        uVar16 = *(undefined4 *)(puVar5 + 1);
        uVar18 = *puVar5;
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param2 + 1);
        *puVar5 = *param2;
        *(undefined4 *)(param2 + 1) = uVar16;
        *param2 = uVar18;
        uVar18 = puVar5[2];
        puVar5[2] = param2[2];
        param2[2] = uVar18;
        return;
      }
      param4_00 = -iVar10 / 2;
      puVar11 = param2;
      if (param2 != param3) {
        uVar7 = ((int)param3 - (int)param2) / 0x18;
        do {
          uVar15 = uVar7 >> 1;
          bVar1 = (double)puVar11[uVar15 * 3 + 2] <=
                  *(double *)((int)param1 + iVar6 + param4_00 * 0x18 + 0x10);
          puVar9 = puVar11 + uVar15 * 3 + 3;
          if (bVar1) {
            puVar9 = puVar11;
          }
          puVar11 = puVar9;
          uVar7 = uVar7 + (uVar15 ^ 0xffffffff);
          if (bVar1) {
            uVar7 = uVar15;
          }
        } while (uVar7 != 0);
      }
      puVar9 = (undefined8 *)((int)param1 + iVar6 + param4_00 * 0x18);
      param5_00 = ((int)puVar11 - (int)param2) / 0x18;
    }
    puVar17 = puVar11;
    if ((param2 != puVar9) && (puVar12 = param2, puVar17 = puVar9, param2 != puVar11)) {
      while( true ) {
        puVar13 = puVar12;
        uVar16 = *(undefined4 *)(puVar17 + 1);
        uVar18 = *puVar17;
        *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(param2 + 1);
        *puVar17 = *param2;
        *(undefined4 *)(param2 + 1) = uVar16;
        *param2 = uVar18;
        uVar18 = puVar17[2];
        puVar17[2] = param2[2];
        param2[2] = uVar18;
        puVar17 = puVar17 + 3;
        param2 = param2 + 3;
        if (puVar11 == param2) break;
        puVar12 = param2;
        if (puVar13 != puVar17) {
          puVar12 = puVar13;
        }
      }
      puVar12 = puVar17;
      puVar2 = puVar13;
      if (puVar13 != puVar17) {
        while( true ) {
          while( true ) {
            puVar3 = puVar2;
            uVar16 = *(undefined4 *)(puVar12 + 1);
            uVar18 = *puVar12;
            *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar13 + 1);
            *puVar12 = *puVar13;
            *(undefined4 *)(puVar13 + 1) = uVar16;
            *puVar13 = uVar18;
            uVar18 = puVar12[2];
            puVar12[2] = puVar13[2];
            puVar13[2] = uVar18;
            puVar12 = puVar12 + 3;
            puVar13 = puVar13 + 3;
            if (puVar11 == puVar13) break;
            puVar2 = puVar13;
            if (puVar12 != puVar3) {
              puVar2 = puVar3;
            }
          }
          if (puVar12 == puVar3) break;
          puVar13 = puVar3 + 3;
          while( true ) {
            uVar16 = *(undefined4 *)(puVar12 + 1);
            uVar18 = *puVar12;
            *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar3 + 1);
            *puVar12 = *puVar3;
            *(undefined4 *)(puVar3 + 1) = uVar16;
            *puVar3 = uVar18;
            uVar18 = puVar12[2];
            puVar12[2] = puVar3[2];
            puVar3[2] = uVar18;
            puVar8 = puVar12 + 3;
            if (puVar13 != puVar11) break;
            puVar12 = puVar8;
            if (puVar8 == puVar3) goto code_r0x8019b6fb;
          }
          puVar12 = puVar12 + 3;
          puVar2 = puVar13;
          if (puVar3 != puVar8) {
            puVar2 = puVar3;
          }
        }
      }
    }
code_r0x8019b6fb:
    param4 = -(iVar10 + param4_00);
    if (param4_00 + param5_00 < (param5 - (param4_00 + param5_00)) - iVar10) {
      unnamed_function_1471(puVar5,puVar9,puVar17,param4_00,param5_00,param6,param7);
      param1 = puVar17;
      param2 = puVar11;
      param5 = param5 - param5_00;
    }
    else {
      unnamed_function_1471(puVar17,puVar11,param3,param4,param5 - param5_00,param6,param7);
      param1 = puVar5;
      param2 = puVar9;
      param3 = puVar17;
      param4 = param4_00;
      param5 = param5_00;
    }
  }
  puVar5 = param6;
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar10 = 0;
    puVar11 = (undefined8 *)0x0;
    do {
      puVar9 = (undefined8 *)((int)param6 + iVar10);
      puVar17 = (undefined8 *)((int)param2 + iVar10);
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar17 + 1);
      *puVar9 = *puVar17;
      *puVar17 = 0;
      *(undefined4 *)(puVar17 + 1) = 0;
      puVar9[2] = puVar17[2];
      iVar10 = iVar10 + 0x18;
      puVar11 = (undefined8 *)((int)puVar11 + 1);
    } while (puVar17 + 3 != param3);
    puVar9 = (undefined8 *)((int)param6 + iVar10);
    do {
      puVar17 = param3 + -3;
      if (param1 == param2) {
        iVar10 = 0;
        do {
          puVar12 = (undefined8 *)((int)puVar9 + iVar10 + -0x18);
          puVar13 = (undefined8 *)(iVar10 + (int)puVar17);
          if (*(char *)((int)puVar13 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar13);
            *(undefined4 *)(puVar13 + 1) = 0;
            *puVar13 = 0;
          }
          *(undefined4 *)(puVar13 + 1) = *(undefined4 *)((int)puVar9 + iVar10 + -0x10);
          *puVar13 = *puVar12;
          *(undefined1 *)((int)puVar9 + iVar10 + -0xd) = 0;
          *(undefined1 *)puVar12 = 0;
          puVar13[2] = *(undefined8 *)((int)puVar9 + iVar10 + -8);
          iVar10 = iVar10 + -0x18;
        } while (param6 != (undefined8 *)((int)puVar9 + iVar10));
        break;
      }
      pdVar4 = (double *)(param2 + -1);
      if (*pdVar4 < (double)puVar9[-1]) {
        if (*(char *)((int)param3 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar17);
          *(undefined4 *)(param3 + -2) = 0;
          *puVar17 = 0;
        }
        puVar12 = param2 + -3;
        *(undefined4 *)(param3 + -2) = *(undefined4 *)(param2 + -2);
        *puVar17 = *puVar12;
        *(undefined1 *)((int)param2 + -0xd) = 0;
        *(undefined1 *)puVar12 = 0;
      }
      else {
        if (*(char *)((int)param3 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar17);
          *(undefined4 *)(param3 + -2) = 0;
          *puVar17 = 0;
        }
        puVar13 = puVar9 + -3;
        *(undefined4 *)(param3 + -2) = *(undefined4 *)(puVar9 + -2);
        *puVar17 = *puVar13;
        *(undefined1 *)((int)puVar9 + -0xd) = 0;
        *(undefined1 *)puVar13 = 0;
        puVar12 = param2;
        pdVar4 = (double *)(puVar9 + -1);
        puVar9 = puVar13;
      }
      param3[-1] = *pdVar4;
      param2 = puVar12;
      param3 = puVar17;
    } while (param6 != puVar9);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar10 = 0;
    puVar11 = (undefined8 *)0x0;
    do {
      puVar9 = (undefined8 *)((int)param6 + iVar10);
      puVar17 = (undefined8 *)((int)param1 + iVar10);
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar17 + 1);
      *puVar9 = *puVar17;
      *puVar17 = 0;
      *(undefined4 *)(puVar17 + 1) = 0;
      puVar9[2] = puVar17[2];
      iVar10 = iVar10 + 0x18;
      puVar11 = (undefined8 *)((int)puVar11 + 1);
    } while (puVar17 + 3 != param2);
    puVar9 = param6;
    do {
      if (param2 == param3) {
        iVar6 = 0;
        do {
          puVar17 = (undefined8 *)((int)param1 + iVar6);
          if (*(char *)((int)puVar17 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar17);
            *(undefined4 *)(puVar17 + 1) = 0;
            *puVar17 = 0;
          }
          puVar12 = (undefined8 *)(iVar6 + (int)puVar9);
          *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar12 + 1);
          *puVar17 = *puVar12;
          *(undefined1 *)((int)puVar12 + 0xb) = 0;
          *(undefined1 *)puVar12 = 0;
          puVar17[2] = puVar12[2];
          iVar6 = iVar6 + 0x18;
        } while (puVar12 != (undefined8 *)((int)param6 + iVar10) + -3);
        break;
      }
      if ((double)puVar9[2] < (double)param2[2]) {
        if (*(char *)((int)param1 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param1);
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
        }
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
        *param1 = *param2;
        *(undefined1 *)((int)param2 + 0xb) = 0;
        *(undefined1 *)param2 = 0;
        param1[2] = param2[2];
        param2 = param2 + 3;
      }
      else {
        if (*(char *)((int)param1 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param1);
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
        }
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar9 + 1);
        *param1 = *puVar9;
        *(undefined1 *)((int)puVar9 + 0xb) = 0;
        *(undefined1 *)puVar9 = 0;
        param1[2] = puVar9[2];
        puVar9 = puVar9 + 3;
      }
      param1 = param1 + 3;
    } while ((undefined8 *)((int)param6 + iVar10) != puVar9);
  }
  while (puVar5 != (undefined8 *)0x0) {
    if (*(char *)((int)param6 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param6);
    }
    param6 = param6 + 3;
    puVar11 = (undefined8 *)((int)puVar11 + -1);
    puVar5 = puVar11;
  }
  return;
}



/* F1472   WASM index 1472  Address 0x8019b9aa */

void unnamed_function_1472
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  uint param3_00;
  
  iVar5 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        pauVar2 = param2 + -1;
        if (*(double *)*pauVar2 < *(double *)*param1) {
          *param4 = *pauVar2;
          param4[1] = *param1;
          return;
        }
        *param4 = *param1;
        param4[1] = *pauVar2;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          pauVar2 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            pauVar3 = pauVar2 + 1;
            pauVar1 = pauVar3;
            if ((*(double *)*param1 < *(double *)*pauVar2) &&
               (*pauVar3 = *pauVar2, iVar4 = iVar5, pauVar1 = param4, pauVar2 != param4)) {
              do {
                pauVar1 = (undefined1 (*) [16])(*param4 + iVar4);
                if (*(double *)pauVar1[-1] <= *(double *)*param1) break;
                *pauVar1 = pauVar1[-1];
                iVar4 = iVar4 + -0x10;
                pauVar1 = param4;
              } while (iVar4 != 0);
            }
            *pauVar1 = *param1;
            iVar5 = iVar5 + 0x10;
            pauVar2 = pauVar3;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar1 = param1 + param3_00;
        unnamed_function_1456(param1,pauVar1,param3_00,param4,param3_00);
        unnamed_function_1456
                  (pauVar1,param2,param3 - param3_00,param4 + param3_00,param3 - param3_00);
        pauVar2 = pauVar1;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar1) {
              return;
            }
            iVar5 = 0;
            do {
              *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*param1 + iVar5);
              pauVar2 = (undefined1 (*) [16])(param1[1] + iVar5);
              iVar5 = iVar5 + 0x10;
            } while (pauVar2 != pauVar1);
            return;
          }
          if (*(double *)*pauVar2 < *(double *)*param1) {
            *param4 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param4 = *param1;
            param1 = param1 + 1;
          }
          param4 = param4 + 1;
        } while (param1 != pauVar1);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
            pauVar1 = (undefined1 (*) [16])(pauVar2[1] + iVar5);
            iVar5 = iVar5 + 0x10;
          } while (pauVar1 != param2);
        }
      }
    }
  }
  return;
}



/* F1473   WASM index 1473  Address 0x8019bbc2 */

void unnamed_function_1473
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  double dStack_10;
  undefined8 uStack_8;
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      pauVar2 = param1;
      while (*(double *)*pauVar2 <= *(double *)*param2) {
        param1 = param1 + 1;
        pauVar2 = pauVar2 + 1;
        param4 = param4 + -1;
        if (param4 == 0) {
          return;
        }
      }
      if (param4 < param5) {
        iVar6 = param5 / 2;
        pauVar5 = param2 + iVar6;
        pauVar3 = param1;
        pauVar4 = pauVar2;
        if (param2 != pauVar2) {
          uVar7 = (int)param2 - (int)param1 >> 4;
          pauVar3 = pauVar2;
          do {
            uVar11 = uVar7 >> 1;
            bVar1 = *(double *)pauVar3[uVar11] <= *(double *)*pauVar5;
            if (bVar1) {
              pauVar3 = pauVar3 + uVar11 + 1;
            }
            uVar9 = uVar7 + (uVar11 ^ 0xffffffff);
            uVar7 = uVar11;
            if (bVar1) {
              uVar7 = uVar9;
            }
            pauVar4 = pauVar3;
          } while (uVar7 != 0);
        }
        iVar10 = (int)pauVar3 - (int)param1 >> 4;
      }
      else {
        if (param4 == 1) {
          auVar12 = *pauVar2;
          *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*param2 + 8);
          *(undefined8 *)*pauVar2 = *(undefined8 *)*param2;
          uStack_8 = auVar12._8_8_;
          *(undefined8 *)(*param2 + 8) = uStack_8;
          dStack_10 = auVar12._0_8_;
          *(double *)*param2 = dStack_10;
          return;
        }
        iVar10 = param4 / 2;
        pauVar4 = pauVar2 + iVar10;
        pauVar5 = param2;
        if (param2 != param3) {
          uVar7 = (int)param3 - (int)param2 >> 4;
          do {
            uVar11 = uVar7 >> 1;
            bVar1 = *(double *)*pauVar4 <= *(double *)pauVar5[uVar11];
            pauVar3 = pauVar5 + uVar11 + 1;
            if (bVar1) {
              pauVar3 = pauVar5;
            }
            pauVar5 = pauVar3;
            uVar7 = uVar7 + (uVar11 ^ 0xffffffff);
            if (bVar1) {
              uVar7 = uVar11;
            }
          } while (uVar7 != 0);
        }
        iVar6 = (int)pauVar5 - (int)param2 >> 4;
      }
      unnamed_function_1474(&dStack_10,pauVar4,param2,pauVar5);
      iVar8 = (param5 - (iVar10 + iVar6)) + param4;
      param5 = param5 - iVar6;
      param4 = param4 - iVar10;
      pauVar3 = dStack_10._0_4_;
      if (iVar10 + iVar6 < iVar8) {
        unnamed_function_1473(pauVar2,pauVar4,dStack_10._0_4_,iVar10,iVar6,param6,param7);
        param1 = pauVar3;
        param2 = pauVar5;
      }
      else {
        unnamed_function_1473(dStack_10._0_4_,pauVar5,param3,param4,param5,param6,param7);
        param1 = pauVar2;
        param3 = pauVar3;
        param4 = iVar10;
        param5 = iVar6;
        param2 = pauVar4;
      }
      if (param5 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar6 = 0;
      do {
        iVar10 = iVar6;
        *(undefined1 (*) [16])(*param6 + iVar10) = *(undefined1 (*) [16])(*param2 + iVar10);
        iVar6 = iVar10 + 0x10;
      } while ((undefined1 (*) [16])(param2[1] + iVar10) != param3);
      pauVar2 = (undefined1 (*) [16])(param6[1] + iVar10);
      do {
        param3 = param3 + -1;
        if (param1 == param2) {
          iVar6 = 0;
          do {
            pauVar3 = (undefined1 (*) [16])(pauVar2[-1] + iVar6);
            *(undefined1 (*) [16])(*param3 + iVar6) = *pauVar3;
            iVar6 = iVar6 + -0x10;
          } while (pauVar3 != param6);
          return;
        }
        pauVar4 = param2 + -1;
        pauVar5 = pauVar2 + -1;
        bVar1 = *(double *)*pauVar4 <= *(double *)*pauVar5;
        pauVar3 = pauVar4;
        if (bVar1) {
          pauVar3 = pauVar5;
        }
        *param3 = *pauVar3;
        if (bVar1) {
          pauVar2 = pauVar5;
          pauVar4 = param2;
        }
        param2 = pauVar4;
      } while (param6 != pauVar2);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar6 = 0;
    do {
      iVar10 = iVar6;
      *(undefined1 (*) [16])(*param6 + iVar10) = *(undefined1 (*) [16])(*param1 + iVar10);
      iVar6 = iVar10 + 0x10;
    } while ((undefined1 (*) [16])(param1[1] + iVar10) != param2);
    pauVar2 = param6;
    do {
      if (param2 == param3) {
        iVar6 = (int)param6 + ((iVar10 + 0x10) - (int)pauVar2);
        if (iVar6 == 0) {
          return;
        }
        memory_copy(0,0,iVar6,pauVar2,param1);
        return;
      }
      if (*(double *)*param2 < *(double *)*pauVar2) {
        *param1 = *param2;
        param2 = param2 + 1;
      }
      else {
        *param1 = *pauVar2;
        pauVar2 = pauVar2 + 1;
      }
      param1 = param1 + 1;
    } while (pauVar2 != (undefined1 (*) [16])(param6[1] + iVar10));
  }
  return;
}



/* F1474   WASM index 1474  Address 0x8019bf45 */

void unnamed_function_1474
               (int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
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
  if (param3 == param2 + 1) {
    iVar8 = (int)param4 - (int)param3;
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,param2 + 1,param2);
    }
    pauVar7 = (undefined1 (*) [16])((int)param2 + iVar8);
    *pauVar7 = *param2;
  }
  else if (param4 == param3 + 1) {
    iVar8 = (int)(param4 + -1) - (int)param2;
    pauVar7 = (undefined1 (*) [16])((int)param4 - iVar8);
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,param2,pauVar7);
    }
    *param2 = param4[-1];
  }
  else {
    uVar4 = (int)param4 - (int)param3 >> 4;
    uVar9 = (int)param3 - (int)param2 >> 4;
    pauVar7 = param2;
    uVar3 = uVar4;
    if ((int)uVar9 <= (int)uVar4) {
      uVar3 = uVar9;
    }
    while (0 < (int)uVar3) {
      if ((int)uVar4 < (int)uVar9) {
        uVar3 = uVar9;
        do {
          uVar9 = uVar3 - uVar4;
          if (uVar4 != 0) {
            pauVar6 = pauVar7 + uVar3;
            pauVar1 = pauVar7 + uVar9;
            pauVar2 = pauVar6;
            if ((uVar4 & 1) != 0) {
              auVar10 = *pauVar1;
              *(undefined8 *)(*pauVar1 + 8) = *(undefined8 *)(*pauVar6 + 8);
              *(undefined8 *)*pauVar1 = *(undefined8 *)*pauVar6;
              uStack_8 = auVar10._8_8_;
              *(undefined8 *)(*pauVar6 + 8) = uStack_8;
              uStack_10 = auVar10._0_8_;
              *(undefined8 *)*pauVar6 = uStack_10;
              pauVar1 = pauVar1 + 1;
              pauVar2 = pauVar6 + 1;
            }
            if ((uVar4 & 0xfffffff) != 1) {
              do {
                auVar10 = *pauVar1;
                *(undefined8 *)(*pauVar1 + 8) = *(undefined8 *)(*pauVar2 + 8);
                *(undefined8 *)*pauVar1 = *(undefined8 *)*pauVar2;
                uStack_8 = auVar10._8_8_;
                *(undefined8 *)(*pauVar2 + 8) = uStack_8;
                uStack_10 = auVar10._0_8_;
                *(undefined8 *)*pauVar2 = uStack_10;
                auVar10 = pauVar1[1];
                *(undefined8 *)(pauVar1[1] + 8) = *(undefined8 *)(pauVar2[1] + 8);
                *(undefined8 *)pauVar1[1] = *(undefined8 *)pauVar2[1];
                uStack_8 = auVar10._8_8_;
                *(undefined8 *)(pauVar2[1] + 8) = uStack_8;
                uStack_10 = auVar10._0_8_;
                *(undefined8 *)pauVar2[1] = uStack_10;
                pauVar2 = pauVar2 + 2;
                pauVar1 = pauVar1 + 2;
              } while (pauVar1 != pauVar6);
            }
          }
          uVar3 = uVar9;
        } while ((int)uVar4 < (int)uVar9);
      }
      else {
        uVar5 = uVar9 * 0x10 - 0x10;
        pauVar2 = pauVar7;
        do {
          pauVar7 = pauVar2 + uVar9;
          if (uVar9 != 0) {
            pauVar1 = pauVar7;
            if ((uVar5 & 0x10) == 0) {
              auVar10 = *pauVar2;
              *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*pauVar7 + 8);
              *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar7;
              uStack_8 = auVar10._8_8_;
              *(undefined8 *)(*pauVar7 + 8) = uStack_8;
              uStack_10 = auVar10._0_8_;
              *(undefined8 *)*pauVar7 = uStack_10;
              pauVar2 = pauVar2 + 1;
              pauVar1 = pauVar7 + 1;
            }
            if (uVar5 != 0) {
              do {
                auVar10 = *pauVar2;
                *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*pauVar1 + 8);
                *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar1;
                uStack_8 = auVar10._8_8_;
                *(undefined8 *)(*pauVar1 + 8) = uStack_8;
                uStack_10 = auVar10._0_8_;
                *(undefined8 *)*pauVar1 = uStack_10;
                auVar10 = pauVar2[1];
                *(undefined8 *)(pauVar2[1] + 8) = *(undefined8 *)(pauVar1[1] + 8);
                *(undefined8 *)pauVar2[1] = *(undefined8 *)pauVar1[1];
                uStack_8 = auVar10._8_8_;
                *(undefined8 *)(pauVar1[1] + 8) = uStack_8;
                uStack_10 = auVar10._0_8_;
                *(undefined8 *)pauVar1[1] = uStack_10;
                pauVar1 = pauVar1 + 2;
                pauVar2 = pauVar2 + 2;
              } while (pauVar2 != pauVar7);
            }
          }
          uVar4 = uVar4 - uVar9;
          pauVar2 = pauVar7;
          uVar3 = uVar4;
        } while ((int)uVar9 <= (int)uVar4);
      }
    }
    pauVar7 = (undefined1 (*) [16])((int)param2 + ((int)param4 - (int)param3));
  }
  param1[1] = (int)param4;
  *param1 = (int)pauVar7;
  return;
}



/* F1475   WASM index 1475  Address 0x8019c28e */

void unnamed_function_1475
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  uint param3_00;
  
  iVar5 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        pauVar2 = param2 + -1;
        if (*(double *)*pauVar2 < *(double *)*param1) {
          *param4 = *pauVar2;
          param4[1] = *param1;
          return;
        }
        *param4 = *param1;
        param4[1] = *pauVar2;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          pauVar2 = param4;
          while (param1 = param1 + 1, param1 != param2) {
            pauVar3 = pauVar2 + 1;
            pauVar1 = pauVar3;
            if ((*(double *)*param1 < *(double *)*pauVar2) &&
               (*pauVar3 = *pauVar2, iVar4 = iVar5, pauVar1 = param4, pauVar2 != param4)) {
              do {
                pauVar1 = (undefined1 (*) [16])(*param4 + iVar4);
                if (*(double *)pauVar1[-1] <= *(double *)*param1) break;
                *pauVar1 = pauVar1[-1];
                iVar4 = iVar4 + -0x10;
                pauVar1 = param4;
              } while (iVar4 != 0);
            }
            *pauVar1 = *param1;
            iVar5 = iVar5 + 0x10;
            pauVar2 = pauVar3;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar1 = param1 + param3_00;
        unnamed_function_1457(param1,pauVar1,param3_00,param4,param3_00);
        unnamed_function_1457
                  (pauVar1,param2,param3 - param3_00,param4 + param3_00,param3 - param3_00);
        pauVar2 = pauVar1;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar1) {
              return;
            }
            iVar5 = 0;
            do {
              *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*param1 + iVar5);
              pauVar2 = (undefined1 (*) [16])(param1[1] + iVar5);
              iVar5 = iVar5 + 0x10;
            } while (pauVar2 != pauVar1);
            return;
          }
          if (*(double *)*pauVar2 < *(double *)*param1) {
            *param4 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param4 = *param1;
            param1 = param1 + 1;
          }
          param4 = param4 + 1;
        } while (param1 != pauVar1);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
            pauVar1 = (undefined1 (*) [16])(pauVar2[1] + iVar5);
            iVar5 = iVar5 + 0x10;
          } while (pauVar1 != param2);
        }
      }
    }
  }
  return;
}



/* F1476   WASM index 1476  Address 0x8019c4a6 */

void unnamed_function_1476
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  double dStack_10;
  undefined8 uStack_8;
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      pauVar2 = param1;
      while (*(double *)*pauVar2 <= *(double *)*param2) {
        param1 = param1 + 1;
        pauVar2 = pauVar2 + 1;
        param4 = param4 + -1;
        if (param4 == 0) {
          return;
        }
      }
      if (param4 < param5) {
        iVar6 = param5 / 2;
        pauVar5 = param2 + iVar6;
        pauVar3 = param1;
        pauVar4 = pauVar2;
        if (param2 != pauVar2) {
          uVar7 = (int)param2 - (int)param1 >> 4;
          pauVar3 = pauVar2;
          do {
            uVar11 = uVar7 >> 1;
            bVar1 = *(double *)pauVar3[uVar11] <= *(double *)*pauVar5;
            if (bVar1) {
              pauVar3 = pauVar3 + uVar11 + 1;
            }
            uVar9 = uVar7 + (uVar11 ^ 0xffffffff);
            uVar7 = uVar11;
            if (bVar1) {
              uVar7 = uVar9;
            }
            pauVar4 = pauVar3;
          } while (uVar7 != 0);
        }
        iVar10 = (int)pauVar3 - (int)param1 >> 4;
      }
      else {
        if (param4 == 1) {
          auVar12 = *pauVar2;
          *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*param2 + 8);
          *(undefined8 *)*pauVar2 = *(undefined8 *)*param2;
          uStack_8 = auVar12._8_8_;
          *(undefined8 *)(*param2 + 8) = uStack_8;
          dStack_10 = auVar12._0_8_;
          *(double *)*param2 = dStack_10;
          return;
        }
        iVar10 = param4 / 2;
        pauVar4 = pauVar2 + iVar10;
        pauVar5 = param2;
        if (param2 != param3) {
          uVar7 = (int)param3 - (int)param2 >> 4;
          do {
            uVar11 = uVar7 >> 1;
            bVar1 = *(double *)*pauVar4 <= *(double *)pauVar5[uVar11];
            pauVar3 = pauVar5 + uVar11 + 1;
            if (bVar1) {
              pauVar3 = pauVar5;
            }
            pauVar5 = pauVar3;
            uVar7 = uVar7 + (uVar11 ^ 0xffffffff);
            if (bVar1) {
              uVar7 = uVar11;
            }
          } while (uVar7 != 0);
        }
        iVar6 = (int)pauVar5 - (int)param2 >> 4;
      }
      unnamed_function_1474(&dStack_10,pauVar4,param2,pauVar5);
      iVar8 = (param5 - (iVar10 + iVar6)) + param4;
      param5 = param5 - iVar6;
      param4 = param4 - iVar10;
      pauVar3 = dStack_10._0_4_;
      if (iVar10 + iVar6 < iVar8) {
        unnamed_function_1476(pauVar2,pauVar4,dStack_10._0_4_,iVar10,iVar6,param6,param7);
        param1 = pauVar3;
        param2 = pauVar5;
      }
      else {
        unnamed_function_1476(dStack_10._0_4_,pauVar5,param3,param4,param5,param6,param7);
        param1 = pauVar2;
        param3 = pauVar3;
        param4 = iVar10;
        param5 = iVar6;
        param2 = pauVar4;
      }
      if (param5 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar6 = 0;
      do {
        iVar10 = iVar6;
        *(undefined1 (*) [16])(*param6 + iVar10) = *(undefined1 (*) [16])(*param2 + iVar10);
        iVar6 = iVar10 + 0x10;
      } while ((undefined1 (*) [16])(param2[1] + iVar10) != param3);
      pauVar2 = (undefined1 (*) [16])(param6[1] + iVar10);
      do {
        param3 = param3 + -1;
        if (param1 == param2) {
          iVar6 = 0;
          do {
            pauVar3 = (undefined1 (*) [16])(pauVar2[-1] + iVar6);
            *(undefined1 (*) [16])(*param3 + iVar6) = *pauVar3;
            iVar6 = iVar6 + -0x10;
          } while (pauVar3 != param6);
          return;
        }
        pauVar4 = param2 + -1;
        pauVar5 = pauVar2 + -1;
        bVar1 = *(double *)*pauVar4 <= *(double *)*pauVar5;
        pauVar3 = pauVar4;
        if (bVar1) {
          pauVar3 = pauVar5;
        }
        *param3 = *pauVar3;
        if (bVar1) {
          pauVar2 = pauVar5;
          pauVar4 = param2;
        }
        param2 = pauVar4;
      } while (param6 != pauVar2);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar6 = 0;
    do {
      iVar10 = iVar6;
      *(undefined1 (*) [16])(*param6 + iVar10) = *(undefined1 (*) [16])(*param1 + iVar10);
      iVar6 = iVar10 + 0x10;
    } while ((undefined1 (*) [16])(param1[1] + iVar10) != param2);
    pauVar2 = param6;
    do {
      if (param2 == param3) {
        iVar6 = (int)param6 + ((iVar10 + 0x10) - (int)pauVar2);
        if (iVar6 == 0) {
          return;
        }
        memory_copy(0,0,iVar6,pauVar2,param1);
        return;
      }
      if (*(double *)*param2 < *(double *)*pauVar2) {
        *param1 = *param2;
        param2 = param2 + 1;
      }
      else {
        *param1 = *pauVar2;
        pauVar2 = pauVar2 + 1;
      }
      param1 = param1 + 1;
    } while (pauVar2 != (undefined1 (*) [16])(param6[1] + iVar10));
  }
  return;
}



/* F1477   WASM index 1477  Address 0x8019c829 */

void unnamed_function_1477(int param1)

{
  int iVar1;
  int iVar2;
  int iStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param1 + 0x34);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x38) != 0) {
      iVar2 = *(int *)(param1 + 0x38) * 0x18;
      do {
        if (*(char *)(iVar2 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x18));
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (iVar1 - iVar2) / 0x18;
    unnamed_function_14769(iVar2);
  }
  iStack_8 = param1 + 0x28;
  unnamed_function_1423(&iStack_8);
  iStack_4 = param1 + 0x10;
  unnamed_function_1447(&iStack_4);
  return;
}



/* F1478   WASM index 1478  Address 0x8019c8d4 */

void unnamed_function_1478(undefined8 *param1,undefined8 *param2,undefined8 *param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar3 = param1;
  if (param1 != param2) {
    do {
      *(undefined4 *)(param3 + 1) = *(undefined4 *)(puVar3 + 1);
      *param3 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined1 *)(param3 + 2) = *(undefined1 *)(puVar3 + 2);
      *(undefined4 *)((int)param3 + 0xc) = *(undefined4 *)((int)puVar3 + 0xc);
      uVar4 = *(undefined8 *)((int)puVar3 + 0x14);
      *(undefined8 *)((int)puVar3 + 0x14) = 0;
      *(undefined8 *)((int)param3 + 0x14) = uVar4;
      uVar2 = *(undefined4 *)((int)puVar3 + 0x1c);
      *(undefined4 *)((int)puVar3 + 0x1c) = 0;
      *(undefined4 *)((int)param3 + 0x1c) = uVar2;
      uVar4 = puVar3[4];
      puVar3[4] = 0;
      param3[4] = uVar4;
      uVar2 = *(undefined4 *)(puVar3 + 5);
      *(undefined4 *)(puVar3 + 5) = 0;
      *(undefined4 *)(param3 + 5) = uVar2;
      uVar4 = *(undefined8 *)((int)puVar3 + 0x2c);
      *(undefined8 *)((int)puVar3 + 0x2c) = 0;
      *(undefined8 *)((int)param3 + 0x2c) = uVar4;
      uVar2 = *(undefined4 *)((int)puVar3 + 0x34);
      *(undefined4 *)((int)puVar3 + 0x34) = 0;
      *(undefined4 *)((int)param3 + 0x34) = uVar2;
      uVar4 = puVar3[7];
      puVar3[7] = 0;
      param3[7] = uVar4;
      uVar2 = *(undefined4 *)(puVar3 + 8);
      *(undefined4 *)(puVar3 + 8) = 0;
      *(undefined4 *)(param3 + 8) = uVar2;
      uVar4 = *(undefined8 *)((int)puVar3 + 0x44);
      *(undefined8 *)((int)puVar3 + 0x44) = 0;
      *(undefined8 *)((int)param3 + 0x44) = uVar4;
      uVar2 = *(undefined4 *)((int)puVar3 + 0x4c);
      *(undefined4 *)((int)puVar3 + 0x4c) = 0;
      *(undefined4 *)((int)param3 + 0x4c) = uVar2;
      uVar4 = puVar3[10];
      puVar3[10] = 0;
      param3[10] = uVar4;
      uVar2 = *(undefined4 *)(puVar3 + 0xb);
      *(undefined4 *)(puVar3 + 0xb) = 0;
      *(undefined4 *)(param3 + 0xb) = uVar2;
      uVar4 = *(undefined8 *)((int)puVar3 + 0x5c);
      *(undefined8 *)((int)puVar3 + 0x5c) = 0;
      *(undefined8 *)((int)param3 + 0x5c) = uVar4;
      uVar2 = *(undefined4 *)((int)puVar3 + 100);
      *(undefined4 *)((int)puVar3 + 100) = 0;
      *(undefined4 *)((int)param3 + 100) = uVar2;
      uVar4 = puVar3[0xd];
      puVar3[0xd] = 0;
      param3[0xd] = uVar4;
      uVar2 = *(undefined4 *)(puVar3 + 0xe);
      *(undefined4 *)(puVar3 + 0xe) = 0;
      *(undefined4 *)(param3 + 0xe) = uVar2;
      param3 = (undefined8 *)((int)param3 + 0x74);
      puVar3 = (undefined8 *)((int)puVar3 + 0x74);
    } while (puVar3 != param2);
    do {
      iVar1 = unnamed_function_852(param1);
      param1 = (undefined8 *)((int)param1 + 0x74);
    } while ((undefined8 *)(iVar1 + 0x74) != param2);
  }
  return;
}



/* F1479   WASM index 1479  Address 0x8019cb3b */

void unnamed_function_1479(undefined4 param1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  
  puVar3 = puRam001dfb04;
  if (puRam001dfb04 != puRam001dfb08) {
    piVar4 = puRam001dfb04 + uRam001dfb10 / 0x12;
    puVar5 = (undefined4 *)(*piVar4 + (uRam001dfb10 % 0x12) * 0x1c);
    uVar7 = iRam001dfb14 + uRam001dfb10;
    iVar6 = puRam001dfb04[uVar7 / 0x12];
    puVar3 = puRam001dfb08;
    while (puRam001dfb08 = puVar3, puVar5 != (undefined4 *)(iVar6 + (uVar7 % 0x12) * 0x1c)) {
      if (*(char *)((int)puVar5 + 0x1b) < '\0') {
        unnamed_function_14769(puVar5[4]);
      }
      if (*(uint *)(puVar5[3] + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(puVar5[3] + 4) * 4))(*puVar5);
      }
      puVar5 = puVar5 + 7;
      puVar3 = puRam001dfb08;
      if ((int)puVar5 - *piVar4 == 0x1f8) {
        puVar5 = (undefined4 *)piVar4[1];
        piVar4 = piVar4 + 1;
      }
    }
  }
  iRam001dfb14 = 0;
  iVar6 = (int)puVar3 - (int)puRam001dfb04;
  puVar3 = puRam001dfb08;
  while (uVar7 = iVar6 >> 2, puRam001dfb08 = puVar3, 2 < uVar7) {
    unnamed_function_14769(*puRam001dfb04);
    puRam001dfb04 = puRam001dfb04 + 1;
    puVar3 = puRam001dfb08;
    iVar6 = (int)puRam001dfb08 - (int)puRam001dfb04;
  }
  puVar5 = puVar3;
  uVar2 = 9;
  puVar1 = puRam001dfb04;
  if ((uVar7 != 1) && (uVar2 = uRam001dfb10, uVar7 == 2)) {
    uVar2 = 0x12;
  }
  for (; uRam001dfb10 = uVar2, puVar1 != puVar3; puVar1 = puVar1 + 1) {
    unnamed_function_14769(*puVar1);
    puVar5 = puRam001dfb04;
    uVar2 = uRam001dfb10;
  }
  puRam001dfb08 =
       (undefined4 *)((int)puRam001dfb08 - ((int)puRam001dfb08 - (int)puVar5 & 0xfffffffcU));
  if (iRam001dfb00 != 0) {
    unnamed_function_14769(iRam001dfb00);
  }
  return;
}



/* F1480   WASM index 1480  Address 0x8019ccff */

void unnamed_function_1480(undefined8 *param1,undefined8 *param2)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  double dVar6;
  double dVar7;
  undefined4 *puVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 (*pauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  undefined1 (*pauStack_8) [16];
  undefined1 (*pauStack_4) [16];
  
  if (*(char *)(*(int *)((int)param1 + 0xc) + 8) != '\0') {
    return;
  }
  dVar6 = import::h::now();
  if (((2000.0 <= dVar6 - dRam001dd6d0) && (iRam001dfb18 == 0)) && (iRam001dfb14 != 0)) {
    do {
      puVar12 = (undefined8 *)
                (*(int *)((int)*pauRam001dfb04 + (uRam001dfb10 / 0x12) * 4) +
                (uRam001dfb10 % 0x12) * 0x1c);
      uStack_30 = *puVar12;
      uStack_28 = *(uint *)(puVar12 + 1);
      iStack_24 = *(int *)((int)puVar12 + 0xc);
      if (*(int *)(iStack_24 + 4) != 0) {
        *(undefined4 *)(puVar12 + 1) = 0;
        *(undefined4 *)((int)puVar12 + 0xc) = 0x1743cc;
      }
      uStack_18 = *(int *)(puVar12 + 3);
      uStack_20 = puVar12[2];
      puVar12[2] = 0;
      *(undefined4 *)(puVar12 + 3) = 0;
      puVar8 = (undefined4 *)
               (*(int *)((int)*pauRam001dfb04 + (uRam001dfb10 / 0x12) * 4) +
               (uRam001dfb10 % 0x12) * 0x1c);
      if (*(char *)((int)puVar8 + 0x1b) < '\0') {
        unnamed_function_14769(puVar8[4]);
      }
      if (*(uint *)(puVar8[3] + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(puVar8[3] + 4) * 4))(*puVar8);
      }
      iRam001dfb14 = iRam001dfb14 + -1;
      uRam001dfb10 = uRam001dfb10 + 1;
      if (0x23 < uRam001dfb10) {
        unnamed_function_14769(*(undefined4 *)*pauRam001dfb04);
        pauRam001dfb04 = (undefined1 (*) [16])((int)*pauRam001dfb04 + 4);
        uRam001dfb10 = uRam001dfb10 - 0x12;
      }
      dVar6 = import::h::now();
      iRam001dfb18 = iRam001dfb18 + 1;
      (**(code **)((ulonglong)uStack_28 * 4))(&uStack_30);
      iRam001dfb18 = iRam001dfb18 + -1;
      if (iRam001dfb18 == 0) {
        dVar7 = import::h::now();
        dRam001dfb20 = dRam001dfb20 + (dVar7 - dVar6);
        if (cRam001e4978 == '\x01') {
          pauVar19 = (undefined1 (*) [16])(int)uStack_18._3_1_;
          pauStack_c = uStack_20._4_4_;
          if (-1 < (int)pauVar19) {
            pauStack_c = pauVar19;
          }
          pauStack_10 = (undefined1 (*) [16])uStack_20;
          if (-1 < (int)pauVar19) {
            pauStack_10 = (undefined1 (*) [16])&uStack_20;
          }
          uStack_38 = CONCAT44(pauStack_c,pauStack_10);
          unnamed_function_7031(&uStack_38,dVar7 - dVar6);
        }
      }
      if (uStack_18 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_20);
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((undefined4)uStack_30);
      }
    } while (iRam001dfb14 != 0);
  }
  uVar18 = *param1;
  uVar13 = *(uint *)(param1 + 1);
  iVar14 = *(int *)((int)param1 + 0xc);
  if (*(int *)(iVar14 + 4) != 0) {
    *(undefined4 *)(param1 + 1) = 0;
    *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  }
  uStack_20 = *param2;
  *param2 = 0;
  uStack_18 = *(int *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  uStack_30 = uVar18;
  uStack_28 = uVar13;
  iStack_24 = iVar14;
  dVar6 = import::h::now();
  pauVar9 = pauRam001dfb08;
  pauVar3 = pauRam001dfb04;
  pauVar19 = pauRam001dfb00;
  if ((2000.0 <= dVar6 - dRam001dd6d0) ||
     (((iRam001dfb18 == 0 && (dRam001dfb20 < 4.0)) && (iRam001dfb14 == 0)))) {
    dVar6 = import::h::now();
    iRam001dfb18 = iRam001dfb18 + 1;
    (**(code **)((ulonglong)uVar13 * 4))(&uStack_30);
    iRam001dfb18 = iRam001dfb18 + -1;
    if (iRam001dfb18 == 0) {
      dVar7 = import::h::now();
      dRam001dfb20 = dRam001dfb20 + (dVar7 - dVar6);
      if (cRam001e4978 == '\x01') {
        pauVar19 = (undefined1 (*) [16])(int)uStack_18._3_1_;
        pauStack_c = uStack_20._4_4_;
        if (-1 < (int)pauVar19) {
          pauStack_c = pauVar19;
        }
        pauStack_10 = (undefined1 (*) [16])uStack_20;
        if (-1 < (int)pauVar19) {
          pauStack_10 = (undefined1 (*) [16])&uStack_20;
        }
        uStack_40 = CONCAT44(pauStack_c,pauStack_10);
        unnamed_function_7031(&uStack_40,dVar7 - dVar6);
      }
    }
    if (uStack_18 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_20);
    }
    goto code_r0x8019d67d;
  }
  uVar20 = (int)pauRam001dfb08 - (int)pauRam001dfb04;
  bVar1 = pauRam001dfb04 != pauRam001dfb08;
  iVar15 = 0;
  if (bVar1) {
    iVar15 = ((int)uVar20 >> 2) * 0x12 + -1;
  }
  if (iRam001dfb14 + uRam001dfb10 == iVar15) {
    if (uRam001dfb10 < 0x12) {
      uVar16 = (int)pauRam001dfb0c - (int)pauRam001dfb00 >> 1;
      if (uVar20 < (uint)((int)pauRam001dfb0c - (int)pauRam001dfb00)) {
        if (pauRam001dfb0c == pauRam001dfb08) {
          pauVar5 = (undefined1 (*) [16])export::_Znwm(0x1f8);
          pauVar11 = pauVar3;
          if (pauVar3 == pauVar19) {
            uVar17 = 1;
            if (bVar1) {
              uVar17 = uVar16;
            }
            if (0x3fffffff < uVar17) goto code_r0x8019d52b;
            pauRam001dfb00 = (undefined1 (*) [16])export::_Znwm(uVar17 * 4);
            pauRam001dfb0c = (undefined1 (*) [16])((int)*pauRam001dfb00 + uVar17 * 4);
            pauVar11 = (undefined1 (*) [16])((int)*pauRam001dfb00 + (uVar17 + 3 & 0xfffffffc));
            pauVar9 = pauVar11;
            if (bVar1) {
              pauVar9 = (undefined1 (*) [16])((int)pauVar11 + uVar20);
              pauVar2 = pauVar3;
              pauVar10 = pauVar11;
              if ((0x2b < uVar20 - 4) &&
                 ((int)pauVar3 - ((int)*pauRam001dfb00 + (uVar17 + 3 & 0x7ffffffc)) < 0xfffffff1)) {
                uVar16 = (uVar20 - 4 >> 2) + 1;
                uVar17 = uVar16 & 0x7ffffffc;
                uVar20 = uVar17;
                do {
                  *pauVar10 = *pauVar2;
                  pauVar10 = pauVar10 + 1;
                  pauVar2 = pauVar2 + 1;
                  uVar20 = uVar20 - 4;
                } while (uVar20 != 0);
                pauVar2 = (undefined1 (*) [16])((int)*pauVar3 + uVar17 * 4);
                pauVar10 = (undefined1 (*) [16])((int)*pauVar11 + uVar17 * 4);
                if (uVar16 == uVar17) goto code_r0x8019d2a6;
              }
              do {
                *(undefined4 *)*pauVar10 = *(undefined4 *)*pauVar2;
                pauVar2 = (undefined1 (*) [16])((int)*pauVar2 + 4);
                pauVar10 = (undefined1 (*) [16])((int)*pauVar10 + 4);
              } while (pauVar10 != pauVar9);
            }
code_r0x8019d2a6:
            if (pauVar3 != (undefined1 (*) [16])0x0) {
              pauRam001dfb04 = pauVar11;
              pauRam001dfb08 = pauVar9;
              unnamed_function_14769(pauVar19);
              pauVar11 = pauRam001dfb04;
              pauVar9 = pauRam001dfb08;
            }
          }
          pauRam001dfb08 = pauVar9;
          *(undefined1 (**) [16])((int)pauVar11[-1] + 0xc) = pauVar5;
          pauRam001dfb04 = pauVar11;
          pauStack_10 = pauVar5;
          unnamed_function_1481(&pauStack_10);
        }
        else {
          pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x1f8);
          unnamed_function_357(0x1dfb00,&pauStack_10);
        }
      }
      else {
        uVar13 = 1;
        if (pauRam001dfb0c != pauRam001dfb00) {
          uVar13 = uVar16;
        }
        if (0x3fffffff < uVar13) {
code_r0x8019d52b:
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        pauStack_10 = (undefined1 (*) [16])export::_Znwm(uVar13 * 4);
        pauStack_4 = (undefined1 (*) [16])((int)*pauStack_10 + uVar13 * 4);
        pauStack_c = (undefined1 (*) [16])((int)pauStack_10 + uVar20);
        pauStack_8 = pauStack_c;
        uStack_14 = export::_Znwm(0x1f8);
        unnamed_function_357(&pauStack_10,&uStack_14);
        pauVar19 = pauRam001dfb08;
        pauVar3 = pauStack_c;
        pauVar9 = pauStack_8;
        pauVar11 = pauStack_4;
        pauVar5 = pauStack_10;
        pauVar2 = pauStack_10;
        if (pauRam001dfb08 != pauRam001dfb04) {
          do {
            pauVar10 = pauVar3;
            pauVar5 = pauVar2;
            if (pauVar3 == pauVar2) {
              if (pauVar9 == pauVar11) {
                uVar13 = 1;
                if (pauVar3 != pauVar9) {
                  uVar13 = (int)pauVar11 - (int)pauVar2 >> 1;
                }
                if (0x3fffffff < uVar13) goto code_r0x8019d52b;
                pauVar5 = (undefined1 (*) [16])export::_Znwm(uVar13 * 4);
                pauVar10 = (undefined1 (*) [16])((int)*pauVar5 + (uVar13 + 3 & 0xfffffffc));
                pauVar11 = pauVar10;
                if (pauVar3 != pauVar9) {
                  pauVar11 = (undefined1 (*) [16])((int)pauVar10 + ((int)pauVar9 - (int)pauVar3));
                  uVar20 = ((int)pauVar9 - (int)pauVar3) - 4;
                  pauVar9 = pauVar10;
                  pauVar4 = pauVar3;
                  if ((0xb < uVar20) &&
                     ((int)pauVar3 - ((int)*pauVar5 + (uVar13 + 3 & 0x7ffffffc)) < 0xfffffff1)) {
                    uVar16 = (uVar20 >> 2) + 1;
                    uVar17 = uVar16 & 0x7ffffffc;
                    uVar20 = uVar17;
                    pauVar9 = pauVar3;
                    pauVar4 = pauVar10;
                    do {
                      *pauVar4 = *pauVar9;
                      pauVar4 = pauVar4 + 1;
                      pauVar9 = pauVar9 + 1;
                      uVar20 = uVar20 - 4;
                    } while (uVar20 != 0);
                    pauVar9 = (undefined1 (*) [16])((int)*pauVar10 + uVar17 * 4);
                    pauVar4 = (undefined1 (*) [16])((int)*pauVar3 + uVar17 * 4);
                    if (uVar17 == uVar16) goto code_r0x8019d4ec;
                  }
                  do {
                    *(undefined4 *)*pauVar9 = *(undefined4 *)*pauVar4;
                    pauVar4 = (undefined1 (*) [16])((int)*pauVar4 + 4);
                    pauVar9 = (undefined1 (*) [16])((int)*pauVar9 + 4);
                  } while (pauVar9 != pauVar11);
                }
code_r0x8019d4ec:
                pauVar9 = pauVar11;
                pauVar11 = (undefined1 (*) [16])((int)*pauVar5 + uVar13 * 4);
                if (pauVar3 != (undefined1 (*) [16])0x0) {
                  unnamed_function_14769(pauVar2);
                }
              }
              else {
                iVar14 = (int)pauVar9 - (int)pauVar3;
                pauVar9 = (undefined1 (*) [16])
                          ((int)*pauVar9 + ((((int)pauVar11 - (int)pauVar9 >> 2) + 1) / 2) * 4);
                pauVar10 = (undefined1 (*) [16])((int)pauVar9 - iVar14);
                if (iVar14 != 0) {
                  memory_copy(0,0,iVar14,pauVar3,pauVar10);
                }
              }
            }
            pauVar3 = (undefined1 (*) [16])((int)pauVar10[-1] + 0xc);
            pauVar19 = (undefined1 (*) [16])((int)pauVar19[-1] + 0xc);
            *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar19;
            pauVar2 = pauVar5;
          } while (pauVar19 != pauRam001dfb04);
        }
        pauVar19 = pauRam001dfb00;
        bVar1 = pauRam001dfb00 != (undefined1 (*) [16])0x0;
        iVar14 = iStack_24;
        uVar13 = uStack_28;
        uVar18 = uStack_30;
        pauRam001dfb00 = pauVar5;
        pauRam001dfb04 = pauVar3;
        pauRam001dfb08 = pauVar9;
        pauRam001dfb0c = pauVar11;
        if (bVar1) {
          unnamed_function_14769(pauVar19);
          iVar14 = iStack_24;
          uVar13 = uStack_28;
          uVar18 = uStack_30;
        }
      }
    }
    else {
      uRam001dfb10 = uRam001dfb10 - 0x12;
      pauStack_10 = *(undefined1 (**) [16])*pauRam001dfb04;
      pauRam001dfb04 = (undefined1 (*) [16])((int)*pauRam001dfb04 + 4);
      unnamed_function_1481(&pauStack_10);
    }
  }
  puVar12 = (undefined8 *)
            (*(int *)((int)*pauRam001dfb04 + ((uRam001dfb10 + iRam001dfb14) / 0x12) * 4) +
            ((uRam001dfb10 + iRam001dfb14) % 0x12) * 0x1c);
  *puVar12 = uVar18;
  *(int *)((int)puVar12 + 0xc) = iVar14;
  *(uint *)(puVar12 + 1) = uVar13;
  if (*(int *)(iVar14 + 4) != 0) {
    uStack_28 = 0;
    iStack_24 = 0x1743cc;
  }
  *(int *)(puVar12 + 3) = uStack_18;
  puVar12[2] = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iRam001dfb14 = iRam001dfb14 + 1;
  if ((iRam001dfb28 == 0) && (iRam001dfb14 != 0)) {
    pauStack_4 = (undefined1 (*) [16])0x1778a4;
    pauStack_8 = (undefined1 (*) [16])0x549;
    pauStack_10 = (undefined1 (*) [16])0x54a;
    iRam001dfb28 = unnamed_function_6984(&pauStack_10,16.0);
    uVar13 = *(uint *)((int)*pauStack_4 + 4);
    if (uVar13 != 0) {
      (**(code **)((ulonglong)uVar13 * 4))(pauStack_10);
    }
  }
code_r0x8019d67d:
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((undefined4)uStack_30);
  }
  return;
}



/* F1481   WASM index 1481  Address 0x8019d69f */

void unnamed_function_1481(undefined4 *param1)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  pauVar7 = pauRam001dfb08;
  pauVar3 = pauRam001dfb04;
  param1_00 = pauRam001dfb00;
  if (pauRam001dfb0c != pauRam001dfb08) goto code_r0x8019d845;
  if (pauRam001dfb04 != pauRam001dfb00) {
    iVar10 = ((((int)pauRam001dfb04 - (int)pauRam001dfb00 >> 2) + 1) / -2) * 4;
    puVar2 = *pauRam001dfb04;
    iVar6 = (int)pauRam001dfb08 - (int)pauRam001dfb04;
    if (iVar6 != 0) {
      memory_copy(0,0,iVar6,pauRam001dfb04,puVar2 + iVar10);
    }
    pauRam001dfb04 = (undefined1 (*) [16])(*pauRam001dfb04 + iVar10);
    pauVar7 = (undefined1 (*) [16])(puVar2 + iVar10 + iVar6);
    goto code_r0x8019d845;
  }
  bVar1 = pauRam001dfb04 != pauRam001dfb08;
  uVar9 = 1;
  if (bVar1) {
    uVar9 = (int)pauRam001dfb0c - (int)pauRam001dfb00 >> 1;
  }
  if (0x3fffffff < uVar9) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  pauRam001dfb00 = (undefined1 (*) [16])export::_Znwm(uVar9 * 4);
  pauRam001dfb0c = (undefined1 (*) [16])(*pauRam001dfb00 + uVar9 * 4);
  pauRam001dfb04 = (undefined1 (*) [16])(*pauRam001dfb00 + (uVar9 & 0xfffffffc));
  pauRam001dfb08 = pauRam001dfb04;
  if (bVar1) {
    pauRam001dfb08 = (undefined1 (*) [16])((int)pauRam001dfb04 + ((int)pauVar7 - (int)pauVar3));
    uVar8 = ((int)pauVar7 - (int)pauVar3) - 4;
    pauVar4 = pauRam001dfb04;
    pauVar5 = pauVar3;
    if ((0x2b < uVar8) &&
       ((uint)((int)pauVar3 - (int)(*pauRam001dfb00 + (uVar9 & 0x3ffffffc))) < 0xfffffff1)) {
      uVar8 = (uVar8 >> 2) + 1;
      uVar11 = uVar8 & 0x7ffffffc;
      uVar9 = uVar11;
      do {
        *pauVar4 = *pauVar5;
        pauVar4 = pauVar4 + 1;
        pauVar5 = pauVar5 + 1;
        uVar9 = uVar9 - 4;
      } while (uVar9 != 0);
      pauVar4 = (undefined1 (*) [16])(*pauRam001dfb04 + uVar11 * 4);
      pauVar5 = (undefined1 (*) [16])(*pauVar3 + uVar11 * 4);
      if (uVar11 == uVar8) goto code_r0x8019d812;
    }
    do {
      *(undefined4 *)*pauVar4 = *(undefined4 *)*pauVar5;
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 4);
    } while (pauVar4 != pauRam001dfb08);
  }
code_r0x8019d812:
  if (pauVar3 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(param1_00);
  }
code_r0x8019d845:
  pauRam001dfb08 = (undefined1 (*) [16])(*pauVar7 + 4);
  *(undefined4 *)*pauVar7 = *param1;
  return;
}



/* F1482   WASM index 1482  Address 0x8019d864 */

void unnamed_function_1482(uint *param1)

{
  (**(code **)((ulonglong)*param1 * 4))();
  return;
}



/* F1483   WASM index 1483  Address 0x8019d870 */

void unnamed_function_1483(void)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uint uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  int iStack_4;
  
  iRam001dfb28 = 0;
  if (iRam001dfb14 != 0) {
    dVar2 = import::h::now();
    iVar6 = iRam001dfb14;
    if (50.0 <= dVar2 - dRam001dd6d0) {
      dRam001dfb20 = 0.0;
      if (iRam001dfb14 != 0) {
        bVar1 = true;
        do {
          if ((!bVar1) && (iVar6 = 1, 4.0 <= dRam001dfb20)) goto code_r0x8019db22;
          puVar5 = (undefined8 *)(puRam001dfb04[uRam001dfb10 / 0x12] + (uRam001dfb10 % 0x12) * 0x1c)
          ;
          uStack_28 = *puVar5;
          uStack_20 = *(uint *)(puVar5 + 1);
          iStack_1c = *(int *)((int)puVar5 + 0xc);
          if (*(int *)(iStack_1c + 4) != 0) {
            *(undefined4 *)(puVar5 + 1) = 0;
            *(undefined4 *)((int)puVar5 + 0xc) = 0x1743cc;
          }
          uStack_10 = *(int *)(puVar5 + 3);
          uStack_18 = puVar5[2];
          puVar5[2] = 0;
          *(undefined4 *)(puVar5 + 3) = 0;
          puVar4 = (undefined4 *)(puRam001dfb04[uRam001dfb10 / 0x12] + (uRam001dfb10 % 0x12) * 0x1c)
          ;
          if (*(char *)((int)puVar4 + 0x1b) < '\0') {
            unnamed_function_14769(puVar4[4]);
          }
          if (*(uint *)(puVar4[3] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar4[3] + 4) * 4))(*puVar4);
          }
          iRam001dfb14 = iRam001dfb14 + -1;
          uRam001dfb10 = uRam001dfb10 + 1;
          if (0x23 < uRam001dfb10) {
            unnamed_function_14769(*puRam001dfb04);
            puRam001dfb04 = puRam001dfb04 + 1;
            uRam001dfb10 = uRam001dfb10 - 0x12;
          }
          dVar2 = import::h::now();
          iRam001dfb18 = iRam001dfb18 + 1;
          (**(code **)((ulonglong)uStack_20 * 4))(&uStack_28);
          iRam001dfb18 = iRam001dfb18 + -1;
          if (iRam001dfb18 == 0) {
            dVar3 = import::h::now();
            dRam001dfb20 = dRam001dfb20 + (dVar3 - dVar2);
            if (cRam001e4978 == '\x01') {
              iVar6 = (int)uStack_10._3_1_;
              iStack_4 = uStack_18._4_4_;
              if (-1 < iVar6) {
                iStack_4 = iVar6;
              }
              puStack_8 = (undefined8 *)uStack_18;
              if (-1 < iVar6) {
                puStack_8 = &uStack_18;
              }
              uStack_30 = CONCAT44(iStack_4,puStack_8);
              unnamed_function_7031(&uStack_30,dVar3 - dVar2);
            }
          }
          if (uStack_10 < 0) {
            unnamed_function_14769((undefined8 *)uStack_18);
          }
          if (*(uint *)(iStack_1c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))((undefined4)uStack_28);
          }
          bVar1 = false;
        } while (iRam001dfb14 != 0);
      }
    }
    else {
code_r0x8019db22:
      if ((iRam001dfb28 == 0) && (iVar6 != 0)) {
        iStack_1c = 0x1778a4;
        uStack_20 = 0x549;
        uStack_28 = CONCAT44(uStack_28._4_4_,0x54a);
        iRam001dfb28 = unnamed_function_6984(&uStack_28,16.0);
        if (*(uint *)(iStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))((undefined4)uStack_28);
        }
      }
    }
  }
  return;
}



/* F1484   WASM index 1484  Address 0x8019db86 */

uint unnamed_function_1484(int *param1,double *param2,int param3,double *param4)

{
  bool bVar1;
  ulonglong uVar2;
  double *pdVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  double *param1_00;
  int iVar16;
  double dVar17;
  double dVar18;
  uint uVar19;
  uint uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  int iVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  ulonglong uStack_c8;
  undefined1 uStack_c0;
  char cStack_bd;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  uint uStack_68;
  int *piStack_60;
  int *piStack_5c;
  double *pdStack_58;
  double *pdStack_54;
  undefined8 *puStack_50;
  double *pdStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  int *piStack_3c;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  uVar9 = 0;
  uVar5 = 0;
  param1_00 = (double *)0x0;
  uVar10 = 0;
  dVar21 = param2[2];
  dVar27 = *param2;
  dVar28 = param2[1];
  dVar26 = dVar21 * dVar21 + dVar27 * dVar27 + dVar28 * dVar28;
  dVar25 = 1.0 / SQRT(dVar26);
  if (dVar26 == 0.0) {
    dVar25 = 1.0;
  }
  dVar21 = dVar21 * dVar25;
  dStack_18 = 1.0;
  dVar27 = dVar27 * dVar25;
  if (0.9 <= ABS(dVar27)) {
    dStack_18 = 0.0;
  }
  dVar28 = dVar28 * dVar25;
  dStack_10 = 0.0;
  if (0.9 <= ABS(dVar27)) {
    dStack_10 = 1.0;
  }
  dVar25 = dVar21 * 0.0 + dStack_18 * dVar27 + dVar28 * dStack_10;
  dStack_8 = 0.0 - dVar21 * dVar25;
  dStack_18 = dStack_18 - dVar27 * dVar25;
  dStack_10 = dStack_10 - dVar28 * dVar25;
  dVar26 = dStack_8 * dStack_8 + dStack_18 * dStack_18 + dStack_10 * dStack_10;
  dVar25 = 1.0 / SQRT(dVar26);
  if (dVar26 == 0.0) {
    dVar25 = 1.0;
  }
  dStack_8 = dStack_8 * dVar25;
  dStack_10 = dStack_10 * dVar25;
  dStack_18 = dStack_18 * dVar25;
  *param4 = dStack_18;
  param4[1] = dStack_10;
  param4[2] = dStack_8;
  dStack_30 = dVar28 * dStack_8 - dVar21 * dStack_10;
  param4[3] = dStack_30;
  dStack_28 = dVar21 * dStack_18 - dVar27 * dStack_8;
  param4[4] = dStack_28;
  dStack_20 = dVar27 * dStack_10 - dVar28 * dStack_18;
  param4[5] = dStack_20;
  dStack_38 = 0.0;
  if (param1[1] == 0) {
    uVar10 = 0;
  }
  else {
    do {
      piVar8 = (int *)(*param1 + uVar9 * 0x90);
      if (*piVar8 != 0) {
        uStack_c0 = 0;
        uStack_c8 = 0x6e6f697469736f70;
        cStack_bd = '\b';
        unnamed_function_6757(&iStack_40,*piVar8,&uStack_c8);
        if (cStack_bd < '\0') {
          unnamed_function_14769((undefined4)uStack_c8);
        }
        if (iStack_40 != 0) {
          uVar20 = *(uint *)(iStack_40 + 8);
          uVar7 = (uint)*(byte *)(iStack_40 + 0x10);
          uVar14 = uVar7 - 1 & 0xff;
          if (uVar14 < 4) {
            uVar14 = (uint)*(byte *)(uVar14 + 0x177980);
          }
          else {
            uVar14 = 2;
          }
          uVar15 = *(uint *)(iStack_40 + 0x14);
          if (2 < (uVar20 >> (uVar14 & 0x1f)) / uVar15) {
            if (param3 == 0) {
              uStack_48 = 0;
code_r0x8019dead:
              pdStack_4c = &dStack_38;
              puStack_50 = &uStack_48;
              pdStack_54 = &dStack_30;
              pdStack_58 = &dStack_18;
              piStack_60 = &iStack_40;
              iVar6 = *piVar8;
              iVar11 = *(int *)(iVar6 + 0x1c);
              if (iVar11 == 0) {
                uVar7 = uVar7 - 1 & 0xff;
                if (uVar7 < 4) {
                  uVar7 = (uint)*(byte *)(uVar7 + 0x177980);
                }
                else {
                  uVar7 = 2;
                }
                uVar15 = (uVar20 >> (uVar7 & 0x1f)) / uVar15;
              }
              else {
                uVar20 = *(byte *)(iVar11 + 0x10) - 1 & 0xff;
                if (uVar20 < 4) {
                  uVar20 = (uint)*(byte *)(uVar20 + 0x177980);
                }
                else {
                  uVar20 = 2;
                }
                uVar15 = (*(uint *)(iVar11 + 8) >> (uVar20 & 0x1f)) / *(uint *)(iVar11 + 0x14);
              }
              piStack_5c = piVar8;
              if (2 < uVar15) {
                iVar11 = uVar5 * 0x68;
                uVar7 = uVar5 << 1;
                uVar20 = 2;
                pdVar3 = param1_00;
                do {
                  iVar4 = uVar20 - 2;
                  uVar14 = uVar20;
                  if (*(int *)(iVar6 + 0x1c) == 0) {
code_r0x8019df93:
                    iVar16 = uVar20 - 1;
                  }
                  else {
                    dVar21 = unnamed_function_6749(*(int *)(iVar6 + 0x1c),iVar4,0);
                    iVar4 = (int)dVar21;
                    if (*(int *)(iVar6 + 0x1c) == 0) goto code_r0x8019df93;
                    dVar21 = unnamed_function_6749(*(int *)(iVar6 + 0x1c),uVar20 - 1,0);
                    iVar16 = (int)dVar21;
                    if (*(int *)(iVar6 + 0x1c) != 0) {
                      dVar21 = unnamed_function_6749(*(int *)(iVar6 + 0x1c),uVar20,0);
                      uVar14 = (int)dVar21;
                    }
                  }
                  unnamed_function_1487(&uStack_c8,&piStack_60,iVar4);
                  unnamed_function_1487(auStack_a8,&piStack_60,iVar16);
                  unnamed_function_1487(auStack_88,&piStack_60,uVar14);
                  uStack_68 = uVar9;
                  if (uVar5 == uVar10) {
                    uVar10 = uVar5 + 1;
                    if (0x2762762 < uVar10) {
                      unnamed_function_201();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    uVar14 = uVar7;
                    if (uVar7 <= uVar10) {
                      uVar14 = uVar10;
                    }
                    uVar10 = 0x2762762;
                    if (uVar5 < 0x13b13b1) {
                      uVar10 = uVar14;
                    }
                    if (uVar10 == 0) {
                      param1_00 = (double *)0x0;
                    }
                    else {
                      if (0x2762762 < uVar10) {
                        unnamed_function_197();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      param1_00 = (double *)export::_Znwm(uVar10 * 0x68);
                    }
                    memory_copy(0,0,0x68,&uStack_c8,iVar11 + (int)param1_00);
                    if (iVar11 != 0) {
                      memory_copy(0,0,iVar11,pdVar3,param1_00);
                    }
                    if (pdVar3 != (double *)0x0) {
                      unnamed_function_14769(pdVar3);
                    }
                  }
                  else {
                    memory_copy(0,0,0x68,&uStack_c8,iVar11 + (int)pdVar3);
                    param1_00 = pdVar3;
                  }
                  iVar11 = iVar11 + 0x68;
                  uVar7 = uVar7 + 2;
                  uVar5 = uVar5 + 1;
                  uVar20 = uVar20 + 3;
                  pdVar3 = param1_00;
                } while (uVar20 < uVar15);
              }
            }
            else {
              uVar2 = uStack_c8 >> 0x10;
              uStack_c8 = CONCAT62((uint6)uVar2 & 0xffffffffff00,0x7675);
              cStack_bd = '\x02';
              unnamed_function_6757(&uStack_48,*piVar8,&uStack_c8);
              if (cStack_bd < '\0') {
                unnamed_function_14769((undefined4)uStack_c8);
              }
              if ((int)uStack_48 != 0) {
                uVar20 = *(byte *)((int)uStack_48 + 0x10) - 1 & 0xff;
                if (uVar20 < 4) {
                  uVar14 = (uint)*(byte *)(uVar20 + 0x177980);
                }
                else {
                  uVar14 = 2;
                }
                uVar20 = *(uint *)(iStack_40 + 8);
                uVar7 = (uint)*(byte *)(iStack_40 + 0x10);
                uVar15 = uVar7 - 1 & 0xff;
                if (uVar15 < 4) {
                  uVar19 = (uint)*(byte *)(uVar15 + 0x177980);
                }
                else {
                  uVar19 = 2;
                }
                uVar15 = *(uint *)(iStack_40 + 0x14);
                if ((*(uint *)((int)uStack_48 + 8) >> (uVar14 & 0x1f)) /
                    *(uint *)((int)uStack_48 + 0x14) == (uVar20 >> (uVar19 & 0x1f)) / uVar15)
                goto code_r0x8019dead;
              }
            }
            piVar8 = uStack_48._4_4_;
            if ((uStack_48._4_4_ != (int *)0x0) &&
               (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
              iVar6 = piVar8[2];
              if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
          }
        }
        piVar8 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar6 = piVar8[2];
          if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
      dVar21 = dStack_38;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)param1[1]);
    uVar10 = (uint)(uVar5 != 0 && 1e-06 < dStack_38);
    if (uVar10 != 0) {
      param4[6] = dStack_38;
      iVar6 = export::_Znwm(0x6000);
      memory_fill(0,0x6000,0,iVar6);
      if (param3 != 0) {
        uStack_c8 = uStack_c8 & 0xffffffff00000000;
        unnamed_function_510((int)param4 + 0x44,0x1800,&uStack_c8);
        uStack_c8 = CONCAT44(uStack_c8._4_4_,0xffffffff);
        unnamed_function_1119(param4 + 10,0xc00,&uStack_c8);
        dVar21 = dStack_38;
      }
      pdVar3 = param1_00;
      do {
        dVar25 = 0.0;
        dVar26 = *pdVar3;
        dVar27 = pdVar3[4];
        dVar17 = pdVar3[1];
        dVar22 = pdVar3[5];
        dVar28 = unnamed_function_14702(dVar26 - dVar27,dVar17 - dVar22);
        dVar18 = pdVar3[8];
        dVar23 = pdVar3[9];
        dVar27 = unnamed_function_14702(dVar27 - dVar18,dVar22 - dVar23);
        dVar26 = unnamed_function_14702(dVar18 - dVar26,dVar23 - dVar17);
        if (dVar28 <= 0.0) {
          dVar28 = 0.0;
        }
        if (dVar27 <= dVar28) {
          dVar27 = dVar28;
        }
        if (dVar26 <= dVar27) {
          dVar26 = dVar27;
        }
        uVar20 = (uint)CEIL(dVar26 / ((dVar21 / 24.0) * 0.4));
        uVar9 = 1;
        if (1 < (int)uVar20) {
          uVar9 = uVar20;
        }
        uVar20 = 0x60;
        if ((int)uVar9 < 0x60) {
          uVar20 = uVar9;
        }
        iVar11 = uVar20 + 1;
        uVar9 = 0;
        do {
          dVar27 = dVar25 / (double)uVar20;
          dVar26 = 0.0;
          iVar4 = 0;
          do {
            dVar18 = dVar26 / (double)uVar20;
            dVar23 = (1.0 - dVar27) - dVar18;
            dVar28 = pdVar3[8] * dVar18 + *pdVar3 * dVar23 + dVar27 * pdVar3[4];
            dVar22 = pdVar3[9] * dVar18 + pdVar3[1] * dVar23 + dVar27 * pdVar3[5];
            dVar17 = unnamed_function_14702(dVar28,dVar22);
            dVar28 = unnamed_function_14693(dVar22,dVar28);
            uVar7 = unnamed_function_14705((dVar28 / 6.283185307179586) * 128.0);
            iVar24 = (int)((dVar17 / dVar21) * 24.0);
            iVar16 = 0x17;
            if (iVar24 < 0x17) {
              iVar16 = iVar24;
            }
            iVar16 = (uVar7 & 0x7f) * 0x18 + iVar16;
            iVar24 = iVar16 * 8;
            *(undefined8 *)(iVar6 + iVar24) = 0x3ff0000000000000;
            if (param3 != 0) {
              *(undefined4 *)(*(int *)(param4 + 10) + iVar16 * 4) = *(undefined4 *)(pdVar3 + 0xc);
              *(ulonglong *)(*(int *)((int)param4 + 0x44) + iVar24) =
                   CONCAT44((float)(SUB168(*(undefined1 (*) [16])(pdVar3 + 10),8) * dVar18 +
                                   SUB168(*(undefined1 (*) [16])(pdVar3 + 2),8) * dVar23 +
                                   dVar27 * SUB168(*(undefined1 (*) [16])(pdVar3 + 6),8)),
                            (float)(SUB168(*(undefined1 (*) [16])(pdVar3 + 10),0) * dVar18 +
                                   SUB168(*(undefined1 (*) [16])(pdVar3 + 2),0) * dVar23 +
                                   dVar27 * SUB168(*(undefined1 (*) [16])(pdVar3 + 6),0)));
            }
            dVar26 = dVar26 + 1.0;
            iVar4 = iVar4 + 1;
          } while (iVar11 != iVar4);
          iVar11 = iVar11 + -1;
          dVar25 = dVar25 + 1.0;
          bVar1 = uVar9 != uVar20;
          uVar9 = uVar9 + 1;
        } while (bVar1);
        pdVar3 = pdVar3 + 0xd;
      } while (pdVar3 != param1_00 + uVar5 * 0xd);
      uStack_c8 = 0;
      unnamed_function_1055(param4 + 7,0xc00,&uStack_c8);
      iVar4 = *(int *)(param4 + 7);
      iVar16 = 0;
      uVar9 = 1;
      uVar5 = 0x7f;
      iVar11 = iVar6;
      do {
        iVar16 = iVar16 + 1;
        iVar12 = iVar6 + (uVar5 & 0x7f) * 0xc0;
        iVar13 = iVar6 + (uVar9 & 0x7f) * 0xc0;
        uVar20 = 0xffffffff;
        iVar24 = -0xb8;
        do {
          dVar21 = *(double *)(iVar24 + iVar12 + 0xb8);
          bVar1 = 0x17 < uVar20;
          if (bVar1) {
            dVar25 = 3.0;
            dVar26 = 0.0;
          }
          else {
            dVar25 = 4.0;
            dVar26 = *(double *)(iVar24 + iVar12 + 0xb0) + 0.0;
          }
          dVar21 = *(double *)(iVar24 + iVar12 + 0xc0) + dVar21 + dVar21 + dVar26;
          if (!bVar1) {
            dVar26 = *(double *)(iVar24 + iVar11 + 0xb0);
            dVar21 = dVar26 + dVar26 + dVar21;
            dVar25 = dVar25 + 2.0;
          }
          dVar26 = *(double *)(iVar24 + iVar11 + 0xc0);
          dVar21 = dVar26 + dVar26 + *(double *)(iVar24 + iVar11 + 0xb8) * 4.0 + dVar21;
          dVar25 = dVar25 + 4.0 + 2.0;
          if (!bVar1) {
            dVar21 = *(double *)(iVar24 + iVar13 + 0xb0) + dVar21;
            dVar25 = dVar25 + 1.0;
          }
          dVar26 = *(double *)(iVar24 + iVar13 + 0xb8);
          *(double *)(iVar24 + iVar4 + 0xb8) =
               (*(double *)(iVar24 + iVar13 + 0xc0) + dVar26 + dVar26 + dVar21) /
               (dVar25 + 2.0 + 1.0);
          uVar20 = uVar20 + 1;
          iVar24 = iVar24 + 8;
        } while (iVar24 != 0);
        bVar1 = 0x17 < uVar20;
        if (bVar1) {
          dVar25 = 2.0;
          dVar21 = 0.0;
        }
        else {
          dVar25 = 3.0;
          dVar21 = *(double *)(iVar12 + 0xb0) + 0.0;
        }
        dVar21 = *(double *)(iVar12 + 0xb8) + *(double *)(iVar12 + 0xb8) + dVar21;
        if (!bVar1) {
          dVar21 = *(double *)(iVar11 + 0xb0) + *(double *)(iVar11 + 0xb0) + dVar21;
          dVar25 = dVar25 + 2.0;
        }
        dVar25 = dVar25 + 4.0;
        dVar21 = *(double *)(iVar11 + 0xb8) * 4.0 + dVar21;
        if (!bVar1) {
          dVar25 = dVar25 + 1.0;
          dVar21 = *(double *)(iVar13 + 0xb0) + dVar21;
        }
        *(double *)(iVar4 + 0xb8) =
             (*(double *)(iVar13 + 0xb8) + *(double *)(iVar13 + 0xb8) + dVar21) / (dVar25 + 2.0);
        iVar4 = iVar4 + 0xc0;
        uVar9 = uVar9 + 1;
        iVar11 = iVar11 + 0xc0;
        uVar5 = uVar5 + 1;
      } while (iVar16 != 0x80);
      unnamed_function_14769(iVar6);
    }
    if (param1_00 != (double *)0x0) {
      unnamed_function_14769(param1_00);
    }
  }
  return uVar10;
}



/* F1485   WASM index 1485  Address 0x8019e712 */

void unnamed_function_1485(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfb3c;
  if ((piRam001dfb3c != (int *)0x0) &&
     (iVar2 = piRam001dfb3c[1], piRam001dfb3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1486   WASM index 1486  Address 0x8019e770 */

void unnamed_function_1486(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *param1_00;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)export::_Znwm(0x3b8);
  *piVar1 = 0x1758f8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  param1_00 = piVar1 + 4;
  unnamed_function_1500(param1_00,param2,param3);
  param1[1] = piVar1;
  *param1 = param1_00;
  piVar2 = (int *)piVar1[6];
  if (piVar2 == (int *)0x0) {
    piVar1[5] = (int)param1_00;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
  }
  else {
    if (piVar2[1] != -1) {
      return;
    }
    piVar1[5] = (int)param1_00;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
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
  return;
}



/* F1487   WASM index 1487  Address 0x8019e886 */

void unnamed_function_1487(double *param1,undefined4 *param2,undefined4 param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  dVar1 = unnamed_function_6749(*(undefined4 *)*param2,param3,0);
  dVar2 = unnamed_function_6749(*(undefined4 *)*param2,param3,1);
  dStack_8 = unnamed_function_6749(*(undefined4 *)*param2,param3,2);
  dStack_18 = dVar1;
  dStack_10 = dVar2;
  unnamed_function_644(&dStack_18,param2[1] + 8);
  pdVar4 = (double *)param2[2];
  dVar1 = dStack_8 * pdVar4[2] + dStack_18 * *pdVar4 + dStack_10 * pdVar4[1];
  *param1 = dVar1;
  pdVar4 = (double *)param2[3];
  dVar2 = dStack_8 * pdVar4[2] + dStack_18 * *pdVar4 + dStack_10 * pdVar4[1];
  param1[1] = dVar2;
  if (*(int *)param2[4] == 0) {
    param1[2] = 0.0;
    dVar3 = 0.0;
  }
  else {
    dVar3 = unnamed_function_6749(*(int *)param2[4],param3,0);
    param1[2] = dVar3;
    if (*(int *)param2[4] == 0) {
      dVar3 = 0.0;
    }
    else {
      dVar3 = unnamed_function_6749(*(int *)param2[4],param3,1);
    }
  }
  param1[3] = dVar3;
  pdVar4 = (double *)param2[5];
  dVar1 = unnamed_function_14702(dVar1,dVar2);
  dVar2 = *pdVar4;
  if (dVar1 <= dVar2) {
    dVar1 = dVar2;
  }
  *pdVar4 = dVar1;
  return;
}



/* F1488   WASM index 1488  Address 0x8019e9c4 */

void unnamed_function_1488(int *param1,int param2,int param3,uint param4,int param5)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  
  if (param5 < 1) {
    return;
  }
  iVar14 = *param1;
  iVar2 = param2 - iVar14;
  uVar3 = param1[2];
  iVar15 = param1[1];
  if ((int)(uVar3 - iVar15) < param5) {
    uVar9 = param5 + iVar15;
    if (0x3fffffff < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar16 = uVar3 << 1;
    if (uVar3 << 1 <= uVar9) {
      uVar16 = uVar9;
    }
    uVar10 = 0x3fffffff;
    if (uVar3 < 0x1fffffff) {
      uVar10 = uVar16;
    }
    if (uVar10 == 0) {
      iVar11 = 0;
    }
    else {
      if (0x3fffffff < uVar10) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar11 = export::_Znwm(uVar10 << 2);
    }
    iVar11 = iVar11 + iVar2;
    iVar12 = param5 * 4;
    if (iVar12 != 0) {
      memory_copy(0,0,iVar12,param3,iVar11);
    }
    iVar13 = (iVar14 + iVar15 * 4) - param2;
    if (iVar13 != 0) {
      memory_copy(0,0,iVar13,param2,iVar12 + iVar11);
    }
    iVar15 = iVar15 - (iVar13 >> 2);
    param1[1] = iVar15;
    iVar11 = iVar11 + iVar15 * -4;
    if (iVar2 != 0) {
      memory_copy(0,0,iVar2,iVar14,iVar11);
    }
    param1[2] = uVar10;
    param1[1] = uVar9;
    *param1 = iVar11;
    if (iVar14 == 0) {
      return;
    }
    unnamed_function_14769(iVar14);
    return;
  }
  iVar12 = iVar15 * 4;
  pauVar4 = (undefined1 (*) [16])(iVar14 + iVar12);
  iVar11 = (int)pauVar4 - param2;
  if (param5 <= iVar11 >> 2) {
    iVar11 = param5 * -4;
    iVar2 = (iVar11 - iVar2) + iVar12;
    pauVar5 = pauVar4;
    if (iVar12 + param5 * -4 < iVar12) {
      pauVar6 = (undefined1 (*) [16])(param2 + iVar2);
      pauVar7 = (undefined1 (*) [16])(iVar14 + iVar11 + iVar12 + 4);
      if (pauVar7 <= pauVar4) {
        pauVar7 = pauVar4;
      }
      puVar8 = (undefined1 *)((int)pauVar7 + (param5 * 4 - (iVar15 * 4 + iVar14)) + -1);
      if (((undefined1 *)0x1b < puVar8) && (0xe < param5 * 4 - 1U)) {
        uVar9 = ((uint)puVar8 >> 2) + 1;
        uVar16 = uVar9 & 0x7ffffffc;
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + uVar16 * 4);
        uVar3 = uVar16;
        do {
          *pauVar5 = *(undefined1 (*) [16])((int)pauVar5 + iVar11);
          pauVar5 = pauVar5 + 1;
          uVar3 = uVar3 - 4;
        } while (uVar3 != 0);
        pauVar5 = (undefined1 (*) [16])(*pauVar4 + uVar16 * 4);
        if (uVar16 == uVar9) goto code_r0x8019ebe1;
      }
      do {
        *(undefined4 *)*pauVar5 = *(undefined4 *)*pauVar6;
        pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + 4);
      } while (pauVar6 < pauVar4);
    }
code_r0x8019ebe1:
    param1[1] = (int)pauVar5 - iVar14 >> 2;
    if (iVar2 != 0) {
      memory_copy(0,0,iVar2,param2,(int)pauVar4 - iVar2);
    }
    if (param5 << 2 == 0) {
      return;
    }
    memory_copy(0,0,param5 << 2,param3,param2);
    return;
  }
  iVar14 = param4 - (param3 + iVar11);
  if (iVar14 != 0) {
    memory_copy(0,0,iVar14,param3 + iVar11,pauVar4);
  }
  iVar13 = *param1;
  puVar8 = (undefined1 *)((int)pauVar4 + (iVar14 - iVar13));
  iVar15 = (int)puVar8 >> 2;
  param1[1] = iVar15;
  if (iVar11 >> 2 < 1) {
    return;
  }
  pauVar5 = (undefined1 (*) [16])(puVar8 + iVar13);
  iVar17 = param5 * 4;
  iVar14 = (iVar12 - (iVar17 + iVar2)) + iVar14;
  if (iVar12 <= iVar14 + iVar2) goto code_r0x8019ed21;
  pauVar7 = (undefined1 (*) [16])(param2 + iVar14);
  pauVar6 = (undefined1 (*) [16])(((param2 + param4) - (param3 + iVar17)) + 4);
  if (pauVar6 <= pauVar4) {
    pauVar6 = pauVar4;
  }
  puVar8 = (undefined1 *)((int)pauVar6 + (((param4 ^ 0xffffffff) + iVar17 + param3) - param2));
  pauVar6 = pauVar5;
  if ((puVar8 < (undefined1 *)0x1c) || (iVar17 - 1U < 0xf)) {
code_r0x8019ecf7:
    do {
      *(undefined4 *)*pauVar6 = *(undefined4 *)*pauVar7;
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + 4);
      pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
    } while (pauVar7 < pauVar4);
  }
  else {
    uVar9 = ((uint)puVar8 >> 2) + 1;
    uVar16 = uVar9 & 0x7ffffffc;
    pauVar6 = (undefined1 (*) [16])(*pauVar5 + uVar16 * 4);
    puVar8 = *pauVar7;
    uVar3 = uVar16;
    pauVar1 = pauVar5;
    do {
      *pauVar1 = *pauVar7;
      pauVar7 = pauVar7 + 1;
      pauVar1 = pauVar1 + 1;
      uVar3 = uVar3 - 4;
    } while (uVar3 != 0);
    pauVar7 = (undefined1 (*) [16])(puVar8 + uVar16 * 4);
    if (uVar16 != uVar9) goto code_r0x8019ecf7;
  }
  iVar15 = (int)pauVar6 - iVar13 >> 2;
code_r0x8019ed21:
  param1[1] = iVar15;
  if (iVar14 != 0) {
    memory_copy(0,0,iVar14,param2,(int)pauVar5 - iVar14);
  }
  if (iVar11 != 0) {
    memory_copy(0,0,iVar11,param3,param2);
  }
  return;
}



/* F1489   WASM index 1489  Address 0x8019ed4d */

void unnamed_function_1489(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_14;
  ulonglong uStack_10;
  undefined8 uStack_8;
  
  if (cRam001dfb4c == '\0') {
    unnamed_function_14685(0x54d);
    cRam001dfb4c = '\x01';
  }
  if (iRam001dfb44 == 0) {
    puStack_14 = (undefined4 *)export::_Znwm(4);
    *puStack_14 = 0xffffffff;
    uStack_10 = 0x400000004;
    unnamed_function_6946(&uStack_8,&puStack_14,1,1,0x3ff,0x3f1);
    piVar1 = piRam001dfb48;
    iRam001dfb44 = (int)uStack_8;
    piRam001dfb48 = uStack_8._4_4_;
    uStack_8 = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[1];
      piVar1[1] = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    if (puStack_14 != (undefined4 *)0x0) {
      uStack_10 = uStack_10 & 0xffffffff00000000;
      unnamed_function_14769(puStack_14);
    }
  }
  *param1 = iRam001dfb44;
  piVar1 = piRam001dfb48;
  param1[1] = (int)piRam001dfb48;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  return;
}



/* F1490   WASM index 1490  Address 0x8019eedd */

int unnamed_function_1490(undefined4 param1,undefined4 param2)

{
  undefined4 uStack_c;
  int aiStack_8 [2];
  
  uStack_c = param2;
  unnamed_function_945(aiStack_8,param1,&uStack_c);
  return aiStack_8[0] + 0x1c;
}



/* F1491   WASM index 1491  Address 0x8019ef11 */

void unnamed_function_1491(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *param1_00;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  char cStack_19;
  int iStack_18;
  int *piStack_14;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  iVar2 = *param1;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x38c) != 0)) &&
     (iVar2 = **(int **)(iVar2 + 0x388), iVar2 != 0)) {
    unnamed_function_1493(&iStack_18,param2);
    uStack_20 = 0;
    uStack_24 = 0x70614d75;
    cStack_19 = '\x04';
    puStack_c = &uStack_24;
    iVar2 = iVar2 + 0x1b0;
    unnamed_function_945(aiStack_8,iVar2,&puStack_c);
    iVar3 = *(int *)(aiStack_8[0] + 0x1c);
    if (iStack_18 == 0) {
      unnamed_function_1489(&iStack_2c);
    }
    else {
      iStack_2c = iStack_18;
      if (piStack_14 == (int *)0x0) {
        piStack_28 = (int *)0x0;
      }
      else {
        piStack_14[1] = piStack_14[1] + 1;
        piStack_28 = piStack_14;
      }
    }
    *(int *)(iVar3 + 0x8c) = iStack_2c;
    piVar4 = *(int **)(iVar3 + 0x90);
    *(int **)(iVar3 + 0x90) = piStack_28;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(uStack_24);
    }
    uStack_20 = 0;
    uStack_24 = 0x6e774f75;
    cStack_19 = '\x04';
    puStack_c = &uStack_24;
    unnamed_function_945(aiStack_8,iVar2,&puStack_c);
    iVar2 = *(int *)(aiStack_8[0] + 0x1c);
    iVar3 = *param2;
    if (iVar3 == 0) {
      uVar5 = 0x3ff0000000000000;
      uVar6 = 0x3ff0000000000000;
      uVar7 = 0x3ff0000000000000;
    }
    else {
      piVar4 = *(int **)(iVar3 + 0x1b4);
      if (piVar4 != (int *)0x0) {
        do {
          while( true ) {
            uVar8 = (uint)*(char *)((int)piVar4 + 0x1b);
            param1_00 = (int *)piVar4[4];
            if (-1 < (int)uVar8) {
              param1_00 = piVar4 + 4;
            }
            uVar9 = piVar4[5];
            if (-1 < (int)uVar8) {
              uVar9 = uVar8;
            }
            uVar8 = uVar9;
            if (6 < uVar9) {
              uVar8 = 7;
            }
            iVar1 = unnamed_function_14743(param1_00,0x142134,uVar8);
            if (iVar1 != 0) break;
            if (uVar9 == 7) {
              if ((piVar4 != (int *)(iVar3 + 0x1b4)) && (iVar1 = piVar4[7], iVar1 != 0)) {
                uVar5 = *(undefined8 *)(iVar1 + 0x10);
                uVar6 = *(undefined8 *)(iVar1 + 8);
                uVar7 = *(undefined8 *)(iVar1 + 0x18);
                goto code_r0x8019f17f;
              }
              goto code_r0x8019f168;
            }
            if (6 < uVar9) goto code_r0x8019f12a;
code_r0x8019f15d:
            piVar4 = (int *)piVar4[1];
            if (piVar4 == (int *)0x0) goto code_r0x8019f168;
          }
          if (iVar1 < 1) goto code_r0x8019f15d;
code_r0x8019f12a:
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
code_r0x8019f168:
      uVar5 = *(undefined8 *)(iVar3 + 0x118);
      uVar6 = *(undefined8 *)(iVar3 + 0x110);
      uVar7 = *(undefined8 *)(iVar3 + 0x120);
    }
code_r0x8019f17f:
    *(undefined8 *)(iVar2 + 8) = uVar6;
    *(undefined8 *)(iVar2 + 0x18) = uVar7;
    *(undefined8 *)(iVar2 + 0x10) = uVar5;
    if (cStack_19 < '\0') {
      unnamed_function_14769(uStack_24);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F1492   WASM index 1492  Address 0x8019f20b */

void unnamed_function_1492(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfb48;
  if ((piRam001dfb48 != (int *)0x0) &&
     (iVar2 = piRam001dfb48[1], piRam001dfb48[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1493   WASM index 1493  Address 0x8019f269 */

void unnamed_function_1493(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *param2;
  if (iVar2 == 0) {
    param1[0] = 0;
    param1[1] = 0;
    return;
  }
  piVar3 = *(int **)(iVar2 + 0x1b4);
  if (piVar3 != (int *)0x0) {
    do {
      while( true ) {
        uVar4 = (uint)*(char *)((int)piVar3 + 0x1b);
        param1_00 = (int *)piVar3[4];
        if (-1 < (int)uVar4) {
          param1_00 = piVar3 + 4;
        }
        uVar5 = piVar3[5];
        if (-1 < (int)uVar4) {
          uVar5 = uVar4;
        }
        uVar4 = uVar5;
        if (4 < uVar5) {
          uVar4 = 5;
        }
        iVar1 = unnamed_function_14743(param1_00,0x138f68,uVar4);
        if (iVar1 != 0) break;
        if (uVar5 == 5) {
          if (((piVar3 != (int *)(iVar2 + 0x1b4)) && (iVar1 = piVar3[7], iVar1 != 0)) &&
             (*(int *)(iVar1 + 0x8c) != 0)) {
            *param1 = *(int *)(iVar1 + 0x8c);
            iVar2 = *(int *)(iVar1 + 0x90);
            param1[1] = iVar2;
            if (iVar2 == 0) {
              return;
            }
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            return;
          }
          goto code_r0x8019f34b;
        }
        if (4 < uVar5) goto code_r0x8019f2ef;
code_r0x8019f340:
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x8019f34b;
      }
      if (iVar1 < 1) goto code_r0x8019f340;
code_r0x8019f2ef:
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x8019f34b:
  *param1 = *(int *)(iVar2 + 0x128);
  iVar2 = *(int *)(iVar2 + 300);
  param1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* F1494   WASM index 1494  Address 0x8019f378 */

void unnamed_function_1494(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfb54;
  if ((piRam001dfb54 != (int *)0x0) &&
     (iVar2 = piRam001dfb54[1], piRam001dfb54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1495   WASM index 1495  Address 0x8019f3d5 */

void unnamed_function_1495(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfb30;
  if ((piRam001dfb30 != (int *)0x0) &&
     (iVar2 = piRam001dfb30[1], piRam001dfb30[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1496   WASM index 1496  Address 0x8019f433 */

int unnamed_function_1496(int param1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iStack_4;
  
  piVar2 = *(int **)(param1 + 0xc);
  if (*(int *)(param1 + 0x10) != 0) {
    piVar1 = piVar2 + *(int *)(param1 + 0x10) * 8;
    do {
      iVar4 = *(int *)(*piVar2 + 0x20);
      if (iVar4 != 0) {
        unnamed_function_6806(iVar4,*piVar2);
      }
      if (piVar2[3] != 0) {
        iVar4 = piVar2[3] << 3;
        puVar3 = (undefined4 *)piVar2[2];
        do {
          unnamed_function_6773(*puVar3);
          puVar3 = puVar3 + 2;
          iVar4 = iVar4 + -8;
        } while (iVar4 != 0);
      }
      piVar2 = piVar2 + 8;
    } while (piVar2 != piVar1);
    piVar2 = *(int **)(param1 + 0xc);
  }
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar4 = *(int *)(param1 + 0x10) << 5;
      do {
        unnamed_function_1497((int)piVar2 + iVar4 + -0x20);
        iVar4 = iVar4 + -0x20;
      } while (iVar4 != 0);
      piVar1 = *(int **)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (int)piVar2 - (int)piVar1 >> 5;
    unnamed_function_14769(piVar1);
  }
  iStack_4 = param1;
  unnamed_function_907(&iStack_4);
  return param1;
}



/* F1497   WASM index 1497  Address 0x8019f526 */

void unnamed_function_1497(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 8);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0xc) != 0) {
      iVar3 = *(int *)(param1 + 0xc) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 8);
    }
    *(int *)(param1 + 0xc) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F1498   WASM index 1498  Address 0x8019f625 */

uint unnamed_function_1498(int param1)

{
  double *pdVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param1 + 0x10) == 0) {
    return 1;
  }
  pdVar1 = (double *)(*(int *)(param1 + 0xc) + 0x18);
  iVar2 = *(int *)(param1 + 0x10) * 0x20;
  do {
    iVar2 = iVar2 + -0x20;
    uVar3 = (uint)(*pdVar1 < 0.0);
    if (*pdVar1 >= 0.0) {
      return uVar3;
    }
    pdVar1 = pdVar1 + 4;
  } while (iVar2 != 0);
  return uVar3;
}



/* F1499   WASM index 1499  Address 0x8019f681 */

void unnamed_function_1499(int *param1,double param2,int param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  double dVar10;
  int iVar11;
  int *piVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  char cStack_19;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  uVar1 = CONCAT44(in_register_20000004,param1);
  uVar5 = 0;
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  dVar13 = param2 + *(double *)(param1 + 6);
  *(double *)(param1 + 6) = dVar13;
  if (((param3 != 0) && (*(double *)(param1 + 10) <= dVar13 - *(double *)(param1 + 8))) &&
     (param1[4] != 0)) {
    *(double *)(param1 + 8) = dVar13;
    iVar7 = param1[0x10];
    param1[0x10] = (iVar7 + 1U) % (uint)param1[4];
    piVar6 = (int *)(param1[3] + iVar7 * 0x20);
    *(double *)(piVar6 + 6) = dVar13;
    memory_copy(0,0,0x80,param3,*piVar6 + 0x98);
    *(undefined1 *)(*piVar6 + 0x19a) = 1;
    if (piVar6[3] != 0) {
      do {
        if ((uint)param1[1] <= uVar5) break;
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        unnamed_function_1493(&puStack_18,uVar5 * 0x90 + *param1 + 0x88);
        uStack_20 = 0;
        uStack_24 = 0x70614d75;
        cStack_19 = '\x04';
        puStack_c = &uStack_24;
        unnamed_function_945(aiStack_8,*(int *)(uVar5 * 8 + piVar6[2]) + 0x1b0,&puStack_c);
        iVar7 = *(int *)(aiStack_8[0] + 0x1c);
        if (puStack_18 == (undefined4 *)0x0) {
          unnamed_function_1489(&puStack_2c);
          piVar12 = piStack_28;
        }
        else {
          puStack_2c = puStack_18;
          piStack_28 = piStack_14;
          if (piStack_14 == (int *)0x0) {
            piVar12 = (int *)0x0;
          }
          else {
            piStack_14[1] = piStack_14[1] + 1;
            piVar12 = piStack_14;
          }
        }
        *(undefined4 **)(iVar7 + 0x8c) = puStack_2c;
        piVar8 = *(int **)(iVar7 + 0x90);
        *(int **)(iVar7 + 0x90) = piVar12;
        if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar7 = piVar8[2];
          if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
            uVar1 = CONCAT44(uVar2,piVar8);
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if (cStack_19 < '\0') {
          unnamed_function_14769(uStack_24);
        }
        uStack_20 = 0;
        uStack_24 = 0x6e774f75;
        cStack_19 = '\x04';
        puStack_c = &uStack_24;
        uVar1 = CONCAT44(uVar2,aiStack_8);
        unnamed_function_945(aiStack_8,*(int *)(piVar6[2] + uVar5 * 8) + 0x1b0,&puStack_c);
        iVar7 = *(int *)(aiStack_8[0] + 0x1c);
        iVar11 = *(int *)(*param1 + uVar5 * 0x90 + 0x88);
        if (iVar11 == 0) {
          uVar15 = 0x3ff0000000000000;
          uVar14 = 0x3ff0000000000000;
          uVar16 = 0x3ff0000000000000;
        }
        else {
          piVar12 = *(int **)(iVar11 + 0x1b4);
          if (piVar12 != (int *)0x0) {
            do {
              while( true ) {
                uVar17 = (uint)*(char *)((int)piVar12 + 0x1b);
                piVar8 = (int *)piVar12[4];
                if (-1 < (int)uVar17) {
                  piVar8 = piVar12 + 4;
                }
                uVar18 = piVar12[5];
                if (-1 < (int)uVar17) {
                  uVar18 = uVar17;
                }
                uVar17 = uVar18;
                if (6 < uVar18) {
                  uVar17 = 7;
                }
                uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
                iVar3 = unnamed_function_14743(piVar8,0x142134,uVar17);
                if (iVar3 != 0) break;
                if (uVar18 == 7) {
                  if ((piVar12 != (int *)(iVar11 + 0x1b4)) && (iVar3 = piVar12[7], iVar3 != 0)) {
                    uVar14 = *(undefined8 *)(iVar3 + 0x18);
                    uVar15 = *(undefined8 *)(iVar3 + 0x10);
                    uVar16 = *(undefined8 *)(iVar3 + 8);
                    goto code_r0x8019f9b5;
                  }
                  goto code_r0x8019f99e;
                }
                if (6 < uVar18) goto code_r0x8019f960;
code_r0x8019f993:
                piVar12 = (int *)piVar12[1];
                if (piVar12 == (int *)0x0) goto code_r0x8019f99e;
              }
              if (iVar3 < 1) goto code_r0x8019f993;
code_r0x8019f960:
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
code_r0x8019f99e:
          uVar14 = *(undefined8 *)(iVar11 + 0x120);
          uVar15 = *(undefined8 *)(iVar11 + 0x118);
          uVar16 = *(undefined8 *)(iVar11 + 0x110);
        }
code_r0x8019f9b5:
        *(undefined8 *)(iVar7 + 8) = uVar16;
        *(undefined8 *)(iVar7 + 0x18) = uVar14;
        *(undefined8 *)(iVar7 + 0x10) = uVar15;
        if (cStack_19 < '\0') {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uStack_24);
          unnamed_function_14769(uStack_24);
        }
        piVar12 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
          iVar7 = piVar12[2];
          if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)piVar6[3]);
    }
  }
  if (param1[4] != 0) {
    piVar6 = (int *)param1[3];
    piVar12 = piVar6 + param1[4] * 8;
    do {
      if (0.0 <= *(double *)(piVar6 + 6)) {
        dVar13 = (*(double *)(param1 + 6) - *(double *)(piVar6 + 6)) / *(double *)(param1 + 0xc);
        if (1.0 <= dVar13) {
          piVar6[6] = 0;
          piVar6[7] = -0x40100000;
          *(undefined1 *)(*piVar6 + 0x1f0) = 0;
        }
        else {
          dVar10 = *(double *)(param1 + 0xe);
          dVar4 = unnamed_function_14706(1.0 - dVar13,1.5);
          dVar13 = dVar13 / 0.12;
          if (1.0 <= dVar13) {
            dVar13 = 1.0;
          }
          if (dVar13 <= 0.0) {
            dVar13 = 0.0;
          }
          dVar4 = dVar4 * dVar10 * dVar13 * dVar13 * (3.0 - (dVar13 + dVar13));
          if (piVar6[3] != 0) {
            iVar7 = piVar6[3] << 3;
            piVar8 = (int *)piVar6[2];
            do {
              cStack_19 = '\x05';
              uStack_1f = 0;
              uStack_24 = uRam001455a2;
              uStack_20 = uRam001455a6;
              puStack_18 = &uStack_24;
              unnamed_function_945(aiStack_8,*piVar8 + 0x1b0,&puStack_18);
              pbVar9 = *(byte **)(aiStack_8[0] + 0x1c);
              *(double *)(pbVar9 + 8) = dVar4;
              if ((*pbVar9 & 0xfe) == 2) {
                *(int *)(pbVar9 + 0x88) = (int)dVar4;
              }
              if (cStack_19 < '\0') {
                unnamed_function_14769(uStack_24);
              }
              piVar8 = piVar8 + 2;
              iVar7 = iVar7 + -8;
            } while (iVar7 != 0);
          }
          *(bool *)(*piVar6 + 0x1f0) = 0.004 < dVar4;
        }
      }
      piVar6 = piVar6 + 8;
    } while (piVar6 != piVar12);
  }
  return;
}


