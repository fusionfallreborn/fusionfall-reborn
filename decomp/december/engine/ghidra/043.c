
/* F4300   WASM index 4300  Address 0x8045d126 */

void unnamed_function_4300
               (int param1,undefined4 param2,undefined4 *param3,undefined1 (*param4) [16])

{
  undefined4 ****ppppuVar1;
  undefined4 *****pppppuVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 ****ppppuVar5;
  undefined4 ***pppuVar6;
  undefined4 ****ppppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  undefined4 *puStack_8;
  int iStack_4;
  
  auStack_10[0] = param2;
  ppppuVar1 = (undefined4 ****)export::_Znwm(0x28);
  *ppppuVar1 = (undefined4 ***)0x190a14;
  ppppuVar1[1] = (undefined4 ***)0x0;
  ppppuVar1[2] = (undefined4 ***)0x0;
  uVar3 = param3[1];
  if (uVar3 < 0x7fffffef) {
    uVar4 = *param3;
    if (uVar3 < 0xb) {
      uStack_14 = (undefined4 ***)CONCAT13((char)uVar3,(undefined3)uStack_14);
      pppppuVar2 = &ppppuStack_1c;
    }
    else {
      pppppuVar2 = (undefined4 *****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_14 = (undefined4 ***)((uVar3 & 0x7ffffff0) + 0x80000010);
      ppppuStack_1c = pppppuVar2;
      uStack_18 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar4,pppppuVar2);
    }
    *(undefined1 *)(uVar3 + (int)pppppuVar2) = 0;
    *(ulonglong *)(ppppuVar1 + 3) = CONCAT44(uStack_18,ppppuStack_1c);
    ppppuVar1[5] = uStack_14;
    *(undefined1 (*) [16])(ppppuVar1 + 6) = *param4;
    *(undefined4 *)(*param4 + 0xc) = 0x1743cc;
    *(undefined4 *)(*param4 + 8) = 0;
    puStack_8 = auStack_10;
    iStack_4 = param1 + 0xec;
    unnamed_function_516(&ppppuStack_1c,&iStack_4,puStack_8,&puStack_8);
    ppppuStack_1c[3] = ppppuVar1 + 3;
    ppppuVar5 = (undefined4 ****)ppppuStack_1c[4];
    ppppuStack_1c[4] = ppppuVar1;
    if ((ppppuVar5 != (undefined4 ****)0x0) &&
       (pppuVar6 = ppppuVar5[1], ppppuVar5[1] = (undefined4 ***)((int)pppuVar6 + -1),
       pppuVar6 == (undefined4 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar5)[2]) * 4))(ppppuVar5);
      pppuVar6 = ppppuVar5[2];
      if ((pppuVar6 == (undefined4 ***)0x0) ||
         (ppppuVar5[2] = (undefined4 ***)((int)pppuVar6 + -1), pppuVar6 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar5)[4]) * 4))(ppppuVar5);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F4301   WASM index 4301  Address 0x8045d2a3 */

uint unnamed_function_4301(int param1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (*(char *)(param1 + 0x14) != '\x01') {
    return 0;
  }
  if (*(char *)(param1 + 0x129) == '\0') {
    uVar1 = 0;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar2 = import::h::ws_state(*(int *)(param1 + 0x18));
      uVar1 = (uint)(iVar2 == 1);
    }
  }
  return uVar1;
}



/* F4302   WASM index 4302  Address 0x8045d2df */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void unnamed_function_4302(int param1,int *param2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *******pppppppiVar6;
  undefined8 *puVar7;
  undefined1 *param1_00;
  int iVar8;
  double dVar9;
  int *piVar10;
  int *piVar11;
  int ******ppppppiVar12;
  int *******pppppppiVar13;
  int *******pppppppiVar14;
  int *******pppppppiVar15;
  int *******pppppppiVar16;
  int *******pppppppiVar17;
  char *param1_01;
  int iVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined1 uVar27;
  int *piVar28;
  int *piVar29;
  int ****ppppiVar30;
  int *******pppppppiVar31;
  undefined8 *puVar32;
  undefined8 *param1_02;
  undefined4 *puVar33;
  undefined4 *puVar34;
  int ******ppppppiVar35;
  uint uVar36;
  int iVar37;
  int ******ppppppiVar38;
  int ******ppppppiVar39;
  int iVar40;
  byte abStack_40 [8];
  undefined4 uStack_38;
  int iStack_34;
  char acStack_30 [4];
  undefined1 auStack_2c [8];
  undefined1 *puStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int ******ppppppiStack_14;
  int *******pppppppiStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *******pppppppiStack_4;
  
  iVar18 = 0;
  if ((uint)param2[1] < 8) {
    return;
  }
  if (*(char *)(param1 + 0x129) == '\x01') {
    iVar18 = *(int *)(*param2 + 4);
    if (((iVar18 == 0x13000003) || (iVar18 == 0x13000040)) || (iVar18 == 0x13000062)) {
      iVar4 = *(int *)(param1 + 0x164);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar40 = iVar4 * 0xc;
        iVar8 = *(int *)(param1 + 0x160);
        iVar37 = iVar4;
        do {
          iVar40 = iVar40 + -0xc;
          iVar37 = iVar37 + -1;
          piVar28 = (int *)(iVar8 + iVar37 * 0xc);
          if (iVar18 == *(int *)(*piVar28 + 4)) {
            *(int *)(param1 + 0x16c) = *(int *)(param1 + 0x16c) - piVar28[1];
            if (iVar4 * 0xc != iVar37 * 0xc + 0xc) {
              piVar11 = piVar28;
              piVar28 = (int *)(iVar8 + iVar40);
              do {
                if (*piVar11 != 0) {
                  piVar11[1] = 0;
                  unnamed_function_14769(*piVar11);
                }
                piVar29 = piVar11 + 3;
                *piVar11 = *piVar29;
                uVar25 = *(undefined8 *)(piVar11 + 4);
                piVar11[5] = 0;
                piVar29[0] = 0;
                piVar29[1] = 0;
                *(undefined8 *)(piVar11 + 1) = uVar25;
                piVar28 = piVar28 + 3;
                piVar10 = piVar11 + 6;
                piVar11 = piVar29;
              } while (piVar10 != (int *)(iVar4 * 0xc + iVar8));
              iVar4 = *(int *)(param1 + 0x164);
              iVar8 = *(int *)(param1 + 0x160);
            }
            piVar11 = (int *)(iVar8 + iVar4 * 0xc);
            if (piVar11 != piVar28) {
              do {
                piVar10 = piVar11 + -3;
                if (*piVar10 != 0) {
                  piVar11[-2] = 0;
                  unnamed_function_14769(*piVar10);
                }
                piVar11 = piVar10;
              } while (piVar10 != piVar28);
              iVar8 = *(int *)(param1 + 0x160);
            }
            iVar4 = ((int)piVar28 - iVar8) / 0xc;
            *(int *)(param1 + 0x164) = iVar4;
          }
        } while (iVar37 != 0);
      }
    }
    else {
      iVar4 = *(int *)(param1 + 0x164);
    }
    *(int *)(param1 + 0x16c) = *(int *)(param1 + 0x16c) + param2[1];
    ppppppiStack_14 = (int ******)(*(int *)(param1 + 0x160) + iVar4 * 0xc);
    uStack_8 = param1 + 0x160;
    pppppppiStack_10 = &ppppppiStack_14;
    piStack_c = param2;
    if (*(int *)(param1 + 0x168) == iVar4) {
      unnamed_function_666(&pppppppiStack_10);
      ppppppiVar12 = ppppppiStack_14;
    }
    else {
      param2[0] = 0;
      param2[1] = 0;
      *(undefined8 *)ppppppiStack_14 = *(undefined8 *)param2;
      ppppiVar30 = (int ****)param2[2];
      param2[2] = 0;
      ((int *****)ppppppiStack_14)[2] = ppppiVar30;
      ppppppiVar12 = (int ******)((int *****)ppppppiStack_14 + 3);
    }
    *(int *)(param1 + 0x164) = ((int)ppppppiVar12 - *(int *)(param1 + 0x160)) / 0xc;
    if (*(uint *)(param1 + 0x16c) < 0x100001) {
      return;
    }
    unnamed_function_4303(param1);
    return;
  }
  ppppppiVar12 = *(int *******)(*param2 + 4);
  ppppppiStack_14 = ppppppiVar12;
  if (cRam001e43e0 == '\0') {
    _uRam001e43cc = ZEXT816(0);
    fRam001e43dc = 1.0;
    unnamed_function_14685(0x193c);
    cRam001e43e0 = '\x01';
  }
  if ((uRam001e43cc._4_4_ != (int ******)0x0) && (uRam001e43d8 != 0)) {
    ppppppiVar35 = (int ******)((int)uRam001e43cc._4_4_ - 1U & (uint)ppppppiVar12);
    uVar5 = popcnt(uRam001e43cc._4_4_);
    if ((1 < uVar5) && (ppppppiVar35 = ppppppiVar12, uRam001e43cc._4_4_ <= ppppppiVar12)) {
      ppppppiVar35 = (int ******)((uint)ppppppiVar12 % (uint)uRam001e43cc._4_4_);
    }
    puVar33 = *(undefined4 **)((int)uRam001e43cc + (int)ppppppiVar35 * 4);
    if ((puVar33 != (undefined4 *)0x0) &&
       (pppppppiVar6 = (int *******)*puVar33, pppppppiVar6 != (int *******)0x0)) {
      do {
        ppppppiVar38 = pppppppiVar6[1];
        if (ppppppiVar12 == ppppppiVar38) {
          if (pppppppiVar6[2] == ppppppiVar12) goto code_r0x8045de98;
        }
        else {
          if (uVar5 < 2) {
            ppppppiVar38 = (int ******)((uint)ppppppiVar38 & (int)uRam001e43cc._4_4_ - 1U);
          }
          else if (uRam001e43cc._4_4_ <= ppppppiVar38) {
            ppppppiVar38 = (int ******)((uint)ppppppiVar38 % (uint)uRam001e43cc._4_4_);
          }
          if (ppppppiVar38 != ppppppiVar35) break;
        }
        pppppppiVar6 = (int *******)*pppppppiVar6;
      } while (pppppppiVar6 != (int *******)0x0);
    }
  }
  iVar4 = unnamed_function_5284(ppppppiVar12);
  if (iVar4 == 0) {
    iVar4 = 0x174302;
  }
  uVar5 = unnamed_function_14745(iVar4);
  if (0x7fffffee < uVar5) {
code_r0x8045df3f:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar5 < 0xb) {
    uStack_8 = CONCAT13((char)uVar5,(undefined3)uStack_8);
    pppppppiVar6 = (int *******)&pppppppiStack_10;
  }
  else {
    pppppppiVar6 = (int *******)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_8 = (uVar5 & 0x7ffffff0) + 0x80000010;
    piStack_c = (int *)uVar5;
    pppppppiStack_10 = pppppppiVar6;
  }
  if (uVar5 != 0) {
    memory_copy(0,0,uVar5,iVar4,pppppppiVar6);
  }
  *(char *)((int)pppppppiVar6 + uVar5) = '\0';
  pppppppiVar6 = pppppppiStack_10;
  uVar5 = (uint)uStack_8._3_1_;
  piVar28 = piStack_c;
  if (-1 < (int)uVar5) {
    piVar28 = (int *)uVar5;
  }
  if (9 < piVar28) {
    pppppppiVar13 = pppppppiStack_10;
    if (-1 < (int)uVar5) {
      pppppppiVar13 = (int *******)&pppppppiStack_10;
    }
    pppppppiVar14 = (int *******)((int)pppppppiVar13 + 9);
    pppppppiVar31 = (int *******)((int)pppppppiVar13 + 10);
    bVar3 = pppppppiVar14 != pppppppiVar31;
    bVar2 = bVar3;
    pppppppiVar16 = pppppppiVar13;
    while (pppppppiVar17 = pppppppiVar13, bVar2) {
      for (; pppppppiVar15 = (int *******)((int)pppppppiVar16 + 9), *(char *)pppppppiVar15 == '_';
          pppppppiVar16 = (int *******)((int)pppppppiVar16 + -1)) {
        if (((((*(char *)(pppppppiVar16 + 2) == 'Q') && (*(char *)((int)pppppppiVar16 + 7) == 'E'))
             && (*(char *)((int)pppppppiVar16 + 6) == 'R')) &&
            (((*(char *)((int)pppppppiVar16 + 5) == '_' && (*(char *)(pppppppiVar16 + 1) == 'E')) &&
             ((*(char *)((int)pppppppiVar16 + 3) == 'F' &&
              ((*(char *)((int)pppppppiVar16 + 2) == '2' &&
               (*(char *)((int)pppppppiVar16 + 1) == 'L')))))))) && (*(char *)pppppppiVar16 == 'C'))
        {
          if ((pppppppiVar16 == pppppppiVar31) || (pppppppiVar16 != pppppppiVar13))
          goto joined_r0x8045d831;
          goto code_r0x8045d8fd;
        }
        if (pppppppiVar15 == pppppppiVar14) goto joined_r0x8045d831;
      }
      pppppppiVar16 = (int *******)((int)pppppppiVar16 + -1);
      bVar2 = pppppppiVar15 != pppppppiVar14;
    }
joined_r0x8045d831:
    if (bVar3) {
      while( true ) {
        pppppppiVar16 = (int *******)((int)pppppppiVar17 + 9);
        if (*(char *)pppppppiVar16 != '_') goto code_r0x8045d84c;
        if ((((((*(char *)(pppppppiVar17 + 2) == 'Q') && (*(char *)((int)pppppppiVar17 + 7) == 'E'))
              && (*(char *)((int)pppppppiVar17 + 6) == 'R')) &&
             ((*(char *)((int)pppppppiVar17 + 5) == '_' && (*(char *)(pppppppiVar17 + 1) == 'S'))))
            && ((*(char *)((int)pppppppiVar17 + 3) == 'L' &&
                ((*(char *)((int)pppppppiVar17 + 2) == '2' &&
                 (*(char *)((int)pppppppiVar17 + 1) == 'L')))))) && (*(char *)pppppppiVar17 == 'C'))
        break;
        if (pppppppiVar16 == pppppppiVar14) goto code_r0x8045d97e;
        pppppppiVar17 = (int *******)((int)pppppppiVar17 + -1);
      }
      if ((pppppppiVar17 == pppppppiVar31) || (pppppppiVar17 != pppppppiVar13))
      goto code_r0x8045d97e;
code_r0x8045d8fd:
      uVar24 = (int)piVar28 - 10;
      if (0x7fffffee < uVar24) goto code_r0x8045df3f;
      if (uVar24 < 0xb) {
        uStack_18 = (int ******)CONCAT13((char)uVar24,(undefined3)uStack_18);
        puVar7 = &uStack_20;
      }
      else {
        puVar7 = (undefined8 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
        uStack_18 = (int ******)((uVar24 & 0x7ffffff0) + 0x80000010);
        uStack_20 = CONCAT44(uVar24,puVar7);
      }
      if (uVar24 != 0) {
        pppppppiVar13 = pppppppiVar6;
        if (-1 < (int)uVar5) {
          pppppppiVar13 = (int *******)&pppppppiStack_10;
        }
        memory_copy(0,0,uVar24,(char *)((int)pppppppiVar13 + 10),puVar7);
      }
      *(undefined1 *)((int)puVar7 + uVar24) = 0;
      goto code_r0x8045d98d;
    }
  }
code_r0x8045d97e:
  uStack_18 = (int ******)0x0;
  uStack_20 = 0;
code_r0x8045d98d:
  if ((int)uVar5 < 0) {
    unnamed_function_14769(pppppppiVar6);
  }
  iVar4 = uStack_20._4_4_;
  if (-1 < uStack_18._3_1_) {
    iVar4 = (int)uStack_18._3_1_;
  }
  if (iVar4 != 0) {
    if (cRam001e43f8 == '\0') {
      auRam001e43e4 = ZEXT816(0);
      uRam001e43f4 = 0x3f800000;
      if (iRam00193aa0 != 0) {
        puVar33 = (undefined4 *)0x192cb0;
        iVar4 = iRam00193aa0;
        do {
          unnamed_function_5288(&uStack_38,*puVar33);
          iVar40 = iStack_34;
          if (-1 < acStack_30[3]) {
            iVar40 = (int)acStack_30[3];
          }
          if (iVar40 != 0) {
            puStack_24 = auRam001e43e4;
            unnamed_function_228(auStack_2c,&puStack_24,&uStack_38,&uStack_38);
          }
          if (acStack_30[3] < '\0') {
            unnamed_function_14769(uStack_38);
          }
          puVar33 = puVar33 + 2;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      unnamed_function_14685(0x193d);
      cRam001e43f8 = '\x01';
    }
    iVar4 = unnamed_function_172(auRam001e43e4,&uStack_20);
    puVar7 = (undefined8 *)uStack_20;
    iVar40 = (int)uStack_18._3_1_;
    puVar32 = (undefined8 *)uStack_20;
    if (-1 < iVar40) {
      puVar32 = &uStack_20;
    }
    iVar37 = uStack_20._4_4_;
    if (-1 < iVar40) {
      iVar37 = iVar40;
    }
    bVar2 = iVar4 == 0;
code_r0x8045dac9:
    do {
      if (!bVar2) {
        param1_01 = *(char **)(iVar18 + 0x193ab0);
        iVar4 = unnamed_function_14745(param1_01);
        if (iVar4 != 0) {
          if (iVar4 <= iVar37) {
            cVar1 = *param1_01;
            param1_02 = puVar32;
            iVar8 = iVar37;
            while (param1_00 = (undefined1 *)
                               unnamed_function_14742(param1_02,(int)cVar1,iVar8 + (1 - iVar4)),
                  param1_00 != (undefined1 *)0x0) {
              iVar8 = unnamed_function_14743(param1_00,param1_01,iVar4);
              if (iVar8 == 0) {
                if ((param1_00 != (undefined1 *)((int)puVar32 + iVar37)) &&
                   ((int)param1_00 - (int)puVar32 != -1)) goto code_r0x8045db43;
                break;
              }
              param1_02 = (undefined8 *)(param1_00 + 1);
              iVar8 = ((int)puVar32 + iVar37) - (int)param1_02;
              if (iVar8 < iVar4) break;
            }
          }
          bVar2 = false;
          iVar18 = iVar18 + 4;
          if (iVar18 == 0x54) goto code_r0x8045db90;
          goto code_r0x8045dac9;
        }
      }
code_r0x8045db43:
      bVar2 = true;
      iVar18 = iVar18 + 4;
    } while (iVar18 != 0x54);
    if (iVar40 < 0) {
      *(undefined1 *)puVar7 = 0;
      uStack_20 = uStack_20 & 0xffffffff;
    }
    else {
      uStack_18 = (int ******)((uint)uStack_18 & 0xffffff);
      uStack_20 = uStack_20 & 0xffffffffffffff00;
    }
  }
code_r0x8045db90:
  ppppppiVar35 = ppppppiStack_14;
  pppppppiStack_4 = (int *******)&uRam001e43cc;
  ppppppiVar38 = (int ******)0x0;
  ppppppiVar12 = uRam001e43cc._4_4_;
  if (uRam001e43cc._4_4_ != (int ******)0x0) {
    ppppppiVar38 = (int ******)((int)uRam001e43cc._4_4_ - 1U & (uint)ppppppiStack_14);
    uVar5 = popcnt(uRam001e43cc._4_4_);
    if ((1 < uVar5) && (ppppppiVar38 = ppppppiStack_14, uRam001e43cc._4_4_ <= ppppppiStack_14)) {
      ppppppiVar38 = (int ******)((uint)ppppppiStack_14 % (uint)uRam001e43cc._4_4_);
    }
    puVar33 = *(undefined4 **)((int)uRam001e43cc + (int)ppppppiVar38 * 4);
    if ((puVar33 != (undefined4 *)0x0) &&
       (pppppppiVar6 = (int *******)*puVar33, pppppppiVar6 != (int *******)0x0)) {
      do {
        ppppppiVar39 = pppppppiVar6[1];
        if (ppppppiStack_14 == ppppppiVar39) {
          if (pppppppiVar6[2] == ppppppiStack_14) {
            uVar27 = 0;
            goto code_r0x8045de6c;
          }
        }
        else {
          if (uVar5 < 2) {
            ppppppiVar39 = (int ******)((int)uRam001e43cc._4_4_ - 1U & (uint)ppppppiVar39);
          }
          else if (uRam001e43cc._4_4_ <= ppppppiVar39) {
            ppppppiVar39 = (int ******)((uint)ppppppiVar39 % (uint)uRam001e43cc._4_4_);
          }
          if (ppppppiVar38 != ppppppiVar39) break;
        }
        pppppppiVar6 = (int *******)*pppppppiVar6;
      } while (pppppppiVar6 != (int *******)0x0);
    }
  }
  pppppppiVar6 = (int *******)export::_Znwm(0x18);
  pppppppiVar6[1] = ppppppiVar35;
  *pppppppiVar6 = (int ******)0x0;
  pppppppiVar6[2] = ppppppiStack_14;
  if ((int)uStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pppppppiVar6 + 3,(undefined8 *)uStack_20,uStack_20._4_4_);
  }
  else {
    pppppppiVar6[5] = uStack_18;
    *(ulonglong *)(pppppppiVar6 + 3) = uStack_20;
  }
  if ((float)(uRam001e43d8 + 1) <= fRam001e43dc * (float)ppppppiVar12) goto code_r0x8045ddcf;
  uVar5 = (uint)(((uint)ppppppiVar12 & (int)ppppppiVar12 - 1U) != 0 ||
                ppppppiVar12 < (int ******)0x3) | (int)ppppppiVar12 << 1;
  uVar24 = (uint)CEIL((float)(uRam001e43d8 + 1) / fRam001e43dc);
  if (uVar5 <= uVar24) {
    uVar5 = uVar24;
  }
  if (uVar5 == 1) {
    uVar5 = 2;
  }
  else if ((uVar5 & uVar5 - 1) != 0) {
    uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
  }
  uVar24 = (uint)uRam001e43cc._4_4_;
  if (uRam001e43cc._4_4_ < uVar5) {
code_r0x8045dd93:
    unnamed_function_207(&uRam001e43cc,uVar5);
  }
  else if (uVar5 < uRam001e43cc._4_4_) {
    uVar19 = (uint)CEIL((float)uRam001e43d8 / fRam001e43dc);
    if ((uRam001e43cc._4_4_ < 3) || (uVar36 = popcnt(uRam001e43cc._4_4_), 1 < uVar36)) {
      uVar19 = export::_ZNSt3__212__next_primeEm(uVar19);
    }
    else {
      iVar18 = clz(uVar19 - 1);
      if (1 < uVar19) {
        uVar19 = 1 << (0x20U - iVar18 & 0x1f);
      }
    }
    if (uVar5 <= uVar19) {
      uVar5 = uVar19;
    }
    if (uVar5 < uVar24) goto code_r0x8045dd93;
  }
  ppppppiVar12 = uRam001e43cc._4_4_;
  if (((uint)uRam001e43cc._4_4_ & (int)uRam001e43cc._4_4_ - 1U) == 0) {
    ppppppiVar38 = (int ******)((int)uRam001e43cc._4_4_ - 1U & (uint)ppppppiVar35);
  }
  else {
    ppppppiVar38 = ppppppiVar35;
    if (uRam001e43cc._4_4_ <= ppppppiVar35) {
      ppppppiVar38 = (int ******)((uint)ppppppiVar35 % (uint)uRam001e43cc._4_4_);
    }
  }
code_r0x8045ddcf:
  iVar18 = (int)uRam001e43cc;
  puVar33 = (undefined4 *)((int)uRam001e43cc + (int)ppppppiVar38 * 4);
  puVar34 = (undefined4 *)*puVar33;
  if (puVar34 == (undefined4 *)0x0) {
    *pppppppiVar6 = (int ******)pppppppiRam001e43d4;
                    /* WARNING: Ignoring partial resolution of indirect */
    pppppppiRam001e43d4 = pppppppiVar6;
    *puVar33 = &pppppppiRam001e43d4;
    if (*pppppppiVar6 != (int ******)0x0) {
      ppppppiVar35 = (int ******)(*pppppppiVar6)[1];
      if (((uint)ppppppiVar12 & (int)ppppppiVar12 - 1U) == 0) {
        ppppppiVar35 = (int ******)((int)ppppppiVar12 - 1U & (uint)ppppppiVar35);
      }
      else if (ppppppiVar12 <= ppppppiVar35) {
        ppppppiVar35 = (int ******)((uint)ppppppiVar35 % (uint)ppppppiVar12);
      }
      *(int ********)(iVar18 + (int)ppppppiVar35 * 4) = pppppppiVar6;
    }
  }
  else {
    *pppppppiVar6 = (int ******)*puVar34;
    *puVar34 = pppppppiVar6;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uRam001e43d8 = uRam001e43d8 + 1;
  uVar27 = 1;
code_r0x8045de6c:
  piStack_c = (int *)CONCAT31(piStack_c._1_3_,uVar27);
  pppppppiStack_10 = pppppppiVar6;
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
code_r0x8045de98:
  ppppppiVar12 = pppppppiVar6[4];
  if (-1 < *(char *)((int)pppppppiVar6 + 0x17)) {
    ppppppiVar12 = (int ******)(int)*(char *)((int)pppppppiVar6 + 0x17);
  }
  if (ppppppiVar12 != (int ******)0x0) {
    if (cRam001e4410 == '\0') {
      auRam001e43fc = ZEXT816(0);
      uRam001e440c = 0x3f800000;
      unnamed_function_14685(0x193e);
      cRam001e4410 = '\x01';
    }
    pppppppiVar6 = pppppppiVar6 + 3;
    iVar18 = unnamed_function_172(auRam001e43fc,pppppppiVar6);
    if (iVar18 == 0) {
      dVar9 = import::h::now();
      uStack_20 = CONCAT44(uStack_20._4_4_,auRam001e43fc);
      pppppppiStack_4 = pppppppiVar6;
      unnamed_function_165(&pppppppiStack_10,&uStack_20,pppppppiVar6,&pppppppiStack_4);
      *(double *)(pppppppiStack_10 + 6) = dVar9;
    }
  }
  iVar18 = *param2;
  uVar19 = param2[1];
  uVar24 = 0;
  uVar36 = *(int *)(param1 + 0x84) * (*(uint *)(param1 + 0x80) ^ *(uint *)(iVar18 + 4));
  uVar5 = *(uint *)(param1 + 0x8c) & 0x1f;
  *(uint *)(iVar18 + 4) = uVar36 << uVar5 | uVar36 >> 0x20 - uVar5;
  if (uVar19 != 0) {
    uVar26 = *(ulonglong *)(param1 + 0x48);
    do {
      unnamed_function_1598
                (param1 + 0x20,*(undefined4 *)(param1 + 0x40),(int)(uVar26 >> 6),0,abStack_40,0x40);
      uVar36 = (uint)uVar26 & 0x3f;
      uVar5 = 0x40 - uVar36;
      if (uVar19 - uVar24 <= 0x40 - uVar36) {
        uVar5 = uVar19 - uVar24;
      }
      if (uVar24 != uVar19) {
        uVar21 = 0;
        if (0xf < uVar5) {
          pauVar20 = (undefined1 (*) [16])(uVar24 + iVar18);
          *pauVar20 = *(undefined1 (*) [16])(abStack_40 + uVar36) ^ *pauVar20;
          uVar21 = uVar5 & 0x70;
          if (((uVar21 != 0x10) &&
              (pauVar20[1] = *(undefined1 (*) [16])(acStack_30 + uVar36) ^ pauVar20[1],
              uVar21 != 0x20)) &&
             (pauVar20[2] = *(undefined1 (*) [16])((int)&uStack_20 + uVar36) ^ pauVar20[2],
             uVar21 != 0x30)) {
            pauVar20[3] = *(undefined1 (*) [16])((int)&pppppppiStack_10 + uVar36) ^ pauVar20[3];
          }
          if (uVar21 == uVar5) goto code_r0x8045e0aa;
        }
        iVar4 = uVar21 - uVar5;
        pbVar22 = (byte *)(iVar18 + uVar24 + uVar21);
        pbVar23 = abStack_40 + uVar36 + uVar21;
        do {
          *pbVar22 = *pbVar23 ^ *pbVar22;
          pbVar23 = pbVar23 + 1;
          pbVar22 = pbVar22 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0);
      }
code_r0x8045e0aa:
      uVar26 = *(longlong *)(param1 + 0x48) + (ulonglong)uVar5;
      *(ulonglong *)(param1 + 0x48) = uVar26;
      uVar24 = uVar24 + uVar5;
    } while (uVar24 < uVar19);
  }
  unnamed_function_1591
            (param1 + 0x148,*(int *)(param1 + 0x148) + *(int *)(param1 + 0x14c),*param2,
             *param2 + param2[1],param2[1]);
  if (0x180000 < *(uint *)(param1 + 0x14c)) {
    iVar18 = *(int *)(param1 + 0x148);
    uVar5 = *(uint *)(param1 + 0x14c) - 0x100000;
    memory_copy(0,0,0x100000,iVar18 + uVar5,iVar18);
    *(ulonglong *)(param1 + 0x158) = *(longlong *)(param1 + 0x158) + (ulonglong)uVar5;
    *(int *)(param1 + 0x14c) = (iVar18 - *(int *)(param1 + 0x148)) + 0x100000;
  }
  import::h::ws_send(*(undefined4 *)(param1 + 0x18),*param2,param2[1]);
  return;
code_r0x8045d84c:
  bVar3 = pppppppiVar16 != pppppppiVar14;
  pppppppiVar17 = (int *******)((int)pppppppiVar17 + -1);
  goto joined_r0x8045d831;
}



/* F4303   WASM index 4303  Address 0x8045e15f */

void unnamed_function_4303(int param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  if (*(char *)(param1 + 0x12a) == '\0') {
    *(undefined2 *)(param1 + 0x129) = 0x100;
    iVar1 = *(int *)(param1 + 0x160);
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x164) != 0) {
      iVar2 = *(int *)(param1 + 0x164) * 0xc;
      do {
        param1_00 = *(int *)(iVar2 + iVar1 + -0xc);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar2 + iVar1 + -8) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x160);
    }
    *(undefined4 *)(param1 + 0x16c) = 0;
    *(int *)(param1 + 0x164) = (iVar1 - iVar2) / 0xc;
    if (*(int *)(param1 + 0x13c) != 0) {
      unnamed_function_6985(*(int *)(param1 + 0x13c));
      *(undefined4 *)(param1 + 0x13c) = 0;
    }
    if (*(int *)(param1 + 0x140) != 0) {
      import::h::ws_close(*(int *)(param1 + 0x140));
      *(undefined4 *)(param1 + 0x140) = 0;
    }
    if (*(int *)(param1 + 0x18) != 0) {
      import::h::ws_close(*(int *)(param1 + 0x18));
      *(undefined4 *)(param1 + 0x18) = 0;
    }
    unnamed_function_7048(1,0x146be8,0);
    unnamed_function_5289();
    if (*(char *)(*(int *)(param1 + 0xc4) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(param1 + 0xc0) * 4))(param1 + 0xb8);
    }
  }
  return;
}



/* F4304   WASM index 4304  Address 0x8045e256 */

void unnamed_function_4304(undefined4 *param1)

{
  int *piVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param1 + 0x129) != '\0') {
    return;
  }
  param1[6] = 0;
  *(undefined1 *)((int)param1 + 0x129) = 1;
  dVar2 = import::h::now();
  param1[0x4e] = 0;
  *(double *)(param1 + 0x4c) = dVar2;
  unnamed_function_7048(1,0x13fa2b,0);
  if (param1[1] != 0) {
    uVar3 = *param1;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
      iStack_4 = 0x190a28;
      uStack_8 = 0x159e;
      apuStack_10[0] = (undefined4 *)export::_Znwm(8);
      apuStack_10[0][1] = piVar1;
      *apuStack_10[0] = uVar3;
      uVar3 = unnamed_function_6984(apuStack_10,400.0);
      param1[0x4f] = uVar3;
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
      }
      iVar4 = piVar1[1];
      piVar1[1] = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar4 = piVar1[2];
      if ((iVar4 != 0) && (piVar1[2] = iVar4 + -1, iVar4 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F4305   WASM index 4305  Address 0x8045e378 */

void unnamed_function_4305(undefined4 *param1)

{
  bool bVar1;
  undefined4 *******param8;
  undefined8 uVar2;
  undefined8 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  double dVar7;
  undefined4 *param1_00;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  uint param7;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined8 uStack_a0;
  undefined4 auStack_94 [2];
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_5c;
  int iStack_58;
  undefined8 *puStack_54;
  int iStack_50;
  undefined4 ******ppppppuStack_4c;
  uint uStack_48;
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_00 = *(undefined4 **)*param1;
  param1_00[0x4f] = 0;
  if (((*(char *)((int)param1_00 + 0x129) == '\x01') && ((*(byte *)(param1_00 + 0x4a) & 1) == 0)) &&
     ((*(byte *)((int)param1_00 + 0x12a) & 1) == 0)) {
    dVar7 = import::h::now();
    if (dVar7 - *(double *)(param1_00 + 0x4c) <= *(double *)(param1_00 + 0x48) + -1500.0) {
      iVar13 = (int)*(char *)((int)param1_00 + 0x13);
      iVar14 = param1_00[3];
      if (-1 < iVar13) {
        iVar14 = iVar13;
      }
      uVar8 = iVar14 + 3;
      if (0x7fffffee < uVar8) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar9 = (undefined4 *)param1_00[2];
      if (uVar8 < 0xb) {
        uStack_38 = CONCAT13((char)uVar8,(undefined3)uStack_38);
        puVar3 = &uStack_40;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_38 = (uVar8 & 0x7ffffff0) + 0x80000010;
        uStack_40 = CONCAT44(uVar8,puVar3);
      }
      if (iVar14 != 0) {
        if (-1 < iVar13) {
          puVar9 = param1_00 + 2;
        }
        memory_copy(0,0,iVar14,puVar9,puVar3);
      }
      puVar10 = (undefined2 *)((int)puVar3 + iVar14);
      *(undefined1 *)((int)puVar10 + 3) = 0;
      *(undefined1 *)(puVar10 + 1) = uRam001559b6;
      *puVar10 = uRam001559b4;
      uVar8 = (uint)*(char *)((int)param1_00 + 0x11b);
      puVar9 = (undefined4 *)param1_00[0x44];
      if (-1 < (int)uVar8) {
        puVar9 = param1_00 + 0x44;
      }
      param7 = param1_00[0x45];
      if (-1 < (int)uVar8) {
        param7 = uVar8;
      }
      iVar14 = (uStack_38 & 0x7fffffff) - 1;
      iVar13 = (int)uStack_38._3_1_;
      if (-1 < iVar13) {
        iVar14 = 10;
      }
      iVar11 = uStack_40._4_4_;
      if (-1 < iVar13) {
        iVar11 = iVar13;
      }
      if ((uint)(iVar14 - iVar11) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_40,iVar14,(param7 + iVar11) - iVar14,iVar11,iVar11,0,param7,puVar9);
      }
      else if (param7 != 0) {
        puVar3 = (undefined8 *)uStack_40;
        if (-1 < iVar13) {
          puVar3 = &uStack_40;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,puVar9,iVar11 + (int)puVar3);
        }
        iVar11 = param7 + iVar11;
        if ((int)uStack_38 < 0) {
          uStack_40 = CONCAT44(iVar11,(undefined8 *)uStack_40);
        }
        else {
          uStack_38 = CONCAT13((char)iVar11,(undefined3)uStack_38) & 0x7fffffff;
        }
        *(undefined1 *)(iVar11 + (int)puVar3) = 0;
      }
      uVar8 = uStack_38;
      uVar2 = uStack_40;
      uStack_28 = uStack_38;
      uStack_30 = uStack_40;
      uStack_40 = 0;
      uStack_38 = 0;
      iVar14 = (uVar8 & 0x7fffffff) - 1;
      uStack_28._3_1_ = (char)(uVar8 >> 0x18);
      bVar1 = -1 < uStack_28._3_1_;
      if (bVar1) {
        iVar14 = 10;
      }
      uStack_30._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
      iVar13 = uStack_30._4_4_;
      if (bVar1) {
        iVar13 = (int)uStack_28._3_1_;
      }
      uStack_30 = uVar2;
      uStack_28 = uVar8;
      if ((uint)(iVar14 - iVar13) < 3) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_30,iVar14,(iVar13 - iVar14) + 3,iVar13,iVar13,0,3,0x1559c8);
      }
      else {
        uStack_30._0_4_ = (undefined8 *)uVar2;
        puVar3 = (undefined8 *)uStack_30;
        if (bVar1) {
          puVar3 = &uStack_30;
        }
        *(undefined1 *)((undefined2 *)((int)puVar3 + iVar13) + 1) = uRam001559ca;
        *(undefined2 *)((int)puVar3 + iVar13) = uRam001559c8;
        iVar13 = iVar13 + 3;
        if ((int)uStack_28 < 0) {
          uStack_30 = CONCAT44(iVar13,(undefined8 *)uStack_30);
        }
        else {
          uStack_28 = CONCAT13((char)iVar13,(undefined3)uStack_28) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar3) = 0;
      }
      uStack_18 = uStack_28;
      uStack_20 = uStack_30;
      uStack_30 = 0;
      uStack_28 = 0;
      export::_ZNSt3__29to_stringEy(&ppppppuStack_4c,*(undefined8 *)(param1_00 + 0x1e));
      param8 = (undefined4 *******)ppppppuStack_4c;
      if (-1 < cStack_41) {
        uStack_48 = (int)cStack_41;
        param8 = &ppppppuStack_4c;
      }
      iVar14 = (uStack_18 & 0x7fffffff) - 1;
      iVar13 = (int)uStack_18._3_1_;
      if (-1 < iVar13) {
        iVar14 = 10;
      }
      iVar11 = uStack_20._4_4_;
      if (-1 < iVar13) {
        iVar11 = iVar13;
      }
      if ((uint)(iVar14 - iVar11) < uStack_48) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar14,(uStack_48 + iVar11) - iVar14,iVar11,iVar11,0,uStack_48,param8)
        ;
      }
      else if (uStack_48 != 0) {
        puVar3 = (undefined8 *)uStack_20;
        if (-1 < iVar13) {
          puVar3 = &uStack_20;
        }
        if (uStack_48 != 0) {
          memory_copy(0,0,uStack_48,param8,iVar11 + (int)puVar3);
        }
        iVar11 = uStack_48 + iVar11;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar11,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar11,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar11 + (int)puVar3) = 0;
      }
      uStack_8 = uStack_18;
      uStack_10 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      if ((cStack_41 < '\0') && (unnamed_function_14769(ppppppuStack_4c), (int)uStack_18 < 0)) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      if (param1_00[1] != 0) {
        uVar12 = *param1_00;
        piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1_00[1]);
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)export::_Znwm(0x10);
          *(undefined1 *)(piVar5 + 3) = 0;
          *piVar5 = 0x1745a4;
          piVar5[1] = 0;
          piVar5[2] = 0;
          piVar6 = (int *)export::_Znwm(0x10);
          piVar6[3] = 0;
          *piVar6 = 0x179f00;
          piVar6[1] = 0;
          piVar6[2] = 0;
          piVar4[1] = piVar4[1] + 1;
          piVar5[1] = piVar5[1] + 1;
          piVar6[1] = piVar6[1] + 1;
          puVar9 = (undefined4 *)export::_Znwm(0x18);
          puVar9[5] = piVar6;
          piVar15 = piVar6 + 3;
          puVar9[4] = piVar15;
          puVar9[3] = piVar5;
          puVar9[2] = piVar5 + 3;
          puVar9[1] = piVar4;
          *puVar9 = uVar12;
          piVar4[1] = piVar4[1] + 1;
          piVar5[1] = piVar5[1] + 1;
          piVar6[1] = piVar6[1] + 1;
          puStack_64 = (undefined4 *)export::_Znwm(0x18);
          puStack_64[5] = piVar6;
          puStack_64[4] = piVar15;
          puStack_64[3] = piVar5;
          puStack_64[2] = piVar5 + 3;
          puStack_64[1] = piVar4;
          *puStack_64 = uVar12;
          iVar14 = (int)uStack_8._3_1_;
          iStack_50 = uStack_10._4_4_;
          if (-1 < iVar14) {
            iStack_50 = iVar14;
          }
          puStack_54 = (undefined8 *)uStack_10;
          if (-1 < iVar14) {
            puStack_54 = &uStack_10;
          }
          iStack_58 = 0x190a58;
          uStack_5c = 0x15a0;
          iStack_68 = 0x1743cc;
          uStack_6c = 0x8a4;
          iStack_78 = 0x190a48;
          uStack_7c = 0x15a1;
          iStack_88 = 0x1743cc;
          uStack_8c = 0x8a4;
          uStack_a0 = CONCAT44(iStack_50,puStack_54);
          puStack_84 = puVar9;
          iVar14 = unnamed_function_5261(&uStack_a0,auStack_94);
          if (*(uint *)(iStack_58 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_58 + 4) * 4))(puStack_64);
          }
          if (*(uint *)(iStack_68 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_68 + 4) * 4))(uStack_74);
          }
          if (*(uint *)(iStack_78 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_78 + 4) * 4))(puStack_84);
          }
          if (*(uint *)(iStack_88 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_88 + 4) * 4))(auStack_94[0]);
          }
          param1_00[0x50] = iVar14;
          *piVar15 = iVar14;
          if (iVar14 == 0) {
            unnamed_function_4306(param1_00);
          }
          iVar14 = piVar6[1];
          piVar6[1] = iVar14 + -1;
          if (iVar14 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar14 = piVar6[2];
            if ((iVar14 == 0) || (piVar6[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          iVar14 = piVar5[1];
          piVar5[1] = iVar14 + -1;
          if (iVar14 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar14 = piVar5[2];
            if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          iVar14 = piVar4[1];
          piVar4[1] = iVar14 + -1;
          if (iVar14 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar14 = piVar4[2];
            if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          if (-1 < (int)uStack_8) {
            return;
          }
          unnamed_function_14769((undefined8 *)uStack_10);
          return;
        }
      }
      unnamed_function_546();
      do {
        halt_trap();
      } while( true );
    }
    unnamed_function_4303(param1_00);
  }
  return;
}



/* F4306   WASM index 4306  Address 0x8045eb19 */

void unnamed_function_4306(undefined4 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  double param2;
  double dVar4;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = param1[0x4e];
  param1[0x4e] = iVar3 + 1;
  if (param1[1] != 0) {
    uVar2 = *param1;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
      iStack_4 = 0x190a38;
      uStack_8 = 0x159f;
      apuStack_10[0] = (undefined4 *)export::_Znwm(8);
      apuStack_10[0][1] = piVar1;
      *apuStack_10[0] = uVar2;
      dVar4 = (double)(iVar3 + 1) * 500.0;
      param2 = 3000.0;
      if (dVar4 <= 3000.0) {
        param2 = dVar4;
      }
      uVar2 = unnamed_function_6984(apuStack_10,param2);
      param1[0x4f] = uVar2;
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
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
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F4307   WASM index 4307  Address 0x8045ec2f */

void unnamed_function_4307(int *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  if (*(char *)(iVar2 + 0x12a) == '\0') {
    iVar3 = *(int *)piVar1[4];
    if (*(char *)(iVar2 + 0x128) == '\x01') {
      if ((iVar3 == *(int *)(iVar2 + 0x18)) || (*(int *)(iVar2 + 0x144) == iVar3)) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
        unnamed_function_5289();
        iVar2 = *piVar1;
        if (*(char *)(*(int *)(iVar2 + 0xc4) + 8) == '\0') {
          (**(code **)((ulonglong)*(uint *)(iVar2 + 0xc0) * 4))(iVar2 + 0xb8);
          return;
        }
      }
    }
    else if (*(char *)piVar1[2] == '\0') {
      if (*(int *)(iVar2 + 0x140) == iVar3) {
        *(undefined4 *)(iVar2 + 0x140) = 0;
        unnamed_function_4306(iVar2);
        return;
      }
    }
    else if (*(int *)(iVar2 + 0x18) == iVar3) {
      unnamed_function_4304(iVar2);
    }
  }
  return;
}



/* F4308   WASM index 4308  Address 0x8045ecd4 */

void unnamed_function_4308(int *param1,int *param2,uint param3)

{
  int *piVar1;
  int iVar2;
  int param1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  double adStack_20 [2];
  int iStack_c;
  undefined4 uStack_8;
  
  piVar1 = (int *)*param1;
  if (*(char *)piVar1[2] == '\0') {
    *(char *)piVar1[2] = '\x01';
    if ((param3 < 0xc) || (*param2 != 0x31524646)) {
      unnamed_function_4303(*piVar1);
    }
    else {
      iVar7 = *piVar1;
      iVar2 = *(int *)piVar1[4];
      uVar8 = *(ulonglong *)(param2 + 1);
      *(undefined4 *)(iVar7 + 0x140) = 0;
      if (((*(char *)(iVar7 + 0x129) == '\x01') &&
          (uVar10 = *(ulonglong *)(iVar7 + 0x158), uVar10 <= uVar8)) &&
         (uVar9 = uVar10 + *(uint *)(iVar7 + 0x14c), uVar8 <= uVar9)) {
        *(undefined1 *)(iVar7 + 0x129) = 0;
        *(int *)(iVar7 + 0x18) = iVar2;
        if (uVar8 < uVar9) {
          import::h::ws_send(iVar2,*(int *)(iVar7 + 0x148) + ((int)uVar8 - (int)uVar10),
                             (int)uVar9 - (int)uVar8);
        }
        *(undefined4 *)(iVar7 + 0x16c) = 0;
        param1_00 = *(int *)(iVar7 + 0x160);
        *(undefined4 *)(iVar7 + 0x160) = 0;
        iVar3 = *(int *)(iVar7 + 0x164);
        *(undefined8 *)(iVar7 + 0x164) = 0;
        iVar4 = iVar3 * 0xc;
        iVar2 = param1_00;
        iVar6 = iVar4;
        iVar5 = iVar3;
        while (iVar5 != 0) {
          unnamed_function_4302(iVar7,iVar2);
          iVar2 = iVar2 + 0xc;
          iVar6 = iVar6 + -0xc;
          iVar5 = iVar6;
        }
        adStack_20[0] = import::h::now();
        adStack_20[0] = adStack_20[0] - *(double *)(iVar7 + 0x130);
        unnamed_function_7048(1,0x135039,adStack_20);
        if (param1_00 != 0) {
          while (iVar3 != 0) {
            iVar7 = *(int *)(param1_00 + iVar4 + -0xc);
            if (iVar7 != 0) {
              *(undefined4 *)(param1_00 + iVar4 + -8) = 0;
              unnamed_function_14769(iVar7);
            }
            iVar4 = iVar4 + -0xc;
            iVar3 = iVar4;
          }
          unnamed_function_14769(param1_00);
        }
      }
      else {
        if (iVar2 != 0) {
          import::h::ws_close(iVar2);
        }
        unnamed_function_4303(iVar7);
      }
    }
  }
  else {
    iVar7 = *piVar1;
    if ((*(int *)(iVar7 + 0x18) == *(int *)piVar1[4]) && (*(char *)(iVar7 + 0xa0) == '\x01')) {
      unnamed_function_6510(&iStack_c,iVar7 + 0x20,param2,param3);
      unnamed_function_4297(*piVar1,iStack_c,uStack_8);
      if (iStack_c != 0) {
        uStack_8 = 0;
        unnamed_function_14769(iStack_c);
      }
    }
  }
  return;
}



/* F4309   WASM index 4309  Address 0x8045eee8 */

void unnamed_function_4309(int param1,int param2,undefined8 *param3,char *param4)

{
  byte bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int *piVar3;
  undefined4 param5;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 param2_00;
  undefined4 param1_00;
  int *piVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [32];
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  byte bStack_1;
  
  if (*(char *)(param1 + 0x14) != '\x01') {
    return;
  }
  if (*(char *)(param1 + 0x129) == '\0') {
    if (*(int *)(param1 + 0x18) == 0) {
      return;
    }
    iVar4 = import::h::ws_state(*(int *)(param1 + 0x18));
    if (iVar4 != 1) {
      return;
    }
  }
  if (param2 == 0x13000003) {
    in_register_20000004 = 0x3fa99999;
    iVar4 = unnamed_function_5275(0.05);
    if (iVar4 != 0) {
      return;
    }
  }
  bStack_1 = 0;
  uVar9 = *param3;
  bVar1 = 0;
  uStack_68 = uVar9;
  uStack_60 = uVar9;
  uStack_20 = uVar9;
  uStack_18 = uVar9;
  piVar3 = (int *)unnamed_function_5296(auStack_58,param2,&uStack_68,0);
  iVar4 = piVar3[3];
  if (iVar4 == 0) {
    if (&stack0x00000000 != (undefined1 *)0x1) {
code_r0x8045f091:
      bStack_1 = bVar1 & 1;
      goto code_r0x8045f09e;
    }
  }
  else {
    puVar5 = (undefined4 *)*piVar3;
    if (puVar5 != (undefined4 *)0x0) {
      iVar6 = *(int *)(iVar4 + 0x14);
      if (*param4 == '\0') {
        if (iVar6 != 0) {
code_r0x8045f062:
          *(undefined1 *)piVar3[4] = 0;
        }
      }
      else if (iVar6 != 0) {
        iVar7 = piVar3[2];
        param2_00 = puVar5[1];
        param1_00 = *puVar5;
        iVar6 = iVar6 * 0x38;
        piVar8 = *(int **)(iVar4 + 0x10);
        do {
          iVar10 = (int)*(char *)((int)piVar8 + 0xb);
          iStack_34 = piVar8[1];
          if (-1 < iVar10) {
            iStack_34 = iVar10;
          }
          iStack_38 = *piVar8;
          if (-1 < iVar10) {
            iStack_38 = (int)piVar8;
          }
          iVar10 = piVar8[3];
          uStack_70 = CONCAT44(iStack_34,iStack_38);
          param5 = unnamed_function_7014(param4,&uStack_70);
          iVar10 = unnamed_function_5293(param1_00,param2_00,iVar10 + iVar7,piVar8,param5);
          if (iVar10 == 0) goto code_r0x8045f062;
          piVar8 = piVar8 + 0xe;
          iVar6 = iVar6 + -0x38;
        } while (iVar6 != 0);
      }
    }
    if (&stack0x00000000 != (undefined1 *)0x1) {
      if ((byte *)piVar3[4] == (byte *)0x0) {
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)piVar3[4];
      }
      goto code_r0x8045f091;
    }
code_r0x8045f09e:
    if ((iVar4 != 0) && ((char *)piVar3[4] != (char *)0x0)) {
      iStack_10 = 0;
      iStack_c = 0;
      iStack_8 = 0;
      if (*(char *)piVar3[4] != '\x01') goto code_r0x8045f101;
      piVar8 = (int *)*piVar3;
      if (piVar8 != (int *)0x0) {
        iStack_c = piVar8[1];
        iStack_10 = *piVar8;
        piVar8[0] = 0;
        piVar8[1] = 0;
        iStack_8 = piVar8[2];
        piVar8[2] = 0;
        goto code_r0x8045f101;
      }
    }
  }
  iStack_10 = 0;
  iStack_c = 0;
  iStack_8 = 0;
code_r0x8045f101:
  piVar8 = (int *)piVar3[5];
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piVar8);
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar3 = (int *)piVar3[1];
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(CONCAT44(in_register_20000004,piVar3));
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (bStack_1 == 0) {
    uStack_2c = (undefined4)uVar9;
    uStack_30 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iStack_28 = param2;
    unnamed_function_7048(2,0x12f831,&uStack_30);
  }
  else {
    unnamed_function_4302(param1,&iStack_10);
  }
  if (iStack_10 != 0) {
    iStack_c = 0;
    unnamed_function_14769(iStack_10);
  }
  return;
}



/* F4310   WASM index 4310  Address 0x8045f229 */

void unnamed_function_4310(int param1,undefined4 param2)

{
  int iVar1;
  
  if ((*(char *)(param1 + 0x14) == '\x01') &&
     ((*(char *)(param1 + 0x129) != '\0' ||
      ((*(int *)(param1 + 0x18) != 0 &&
       (iVar1 = import::h::ws_state(*(int *)(param1 + 0x18)), iVar1 == 1)))))) {
    unnamed_function_4302(param1,param2);
  }
  return;
}



/* F4311   WASM index 4311  Address 0x8045f260 */

void unnamed_function_4311(int param1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int param1_00;
  
  iVar1 = *(int *)(param1 + 0x170);
  if (iVar1 != 0) {
    iVar5 = iVar1;
    if (*(int *)(param1 + 0x174) != 0) {
      iVar5 = *(int *)(param1 + 0x174) * 0xc;
      do {
        param1_00 = *(int *)(iVar5 + iVar1 + -0xc);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar5 + iVar1 + -8) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0x170);
    }
    *(int *)(param1 + 0x174) = (iVar1 - iVar5) / 0xc;
    unnamed_function_14769(iVar5);
  }
  if (*(int *)(param1 + 0x158) != 0) {
    *(undefined4 *)(param1 + 0x15c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x158));
  }
  if (*(char *)(param1 + 299) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x120));
  }
  if (*(int *)(param1 + 0x110) != 0) {
    *(undefined4 *)(param1 + 0x114) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x110));
  }
  piVar4 = (int *)*(int *)(param1 + 0x104);
  while (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    piVar2 = (int *)piVar4[4];
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(piVar4);
    piVar4 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0xfc);
  *(undefined4 *)(param1 + 0xfc) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar4 = (int *)*(int *)(param1 + 0xf0);
  while (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    if (*(char *)((int)piVar4 + 0x13) < '\0') {
      unnamed_function_14769(piVar4[2]);
    }
    unnamed_function_14769(piVar4);
    piVar4 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0xe8);
  *(undefined4 *)(param1 + 0xe8) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0xe4) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0xd8));
  }
  uVar3 = *(uint *)(*(int *)(param1 + 0xd4) + 4);
  if (uVar3 != 0) {
    (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 200));
  }
  if (*(int *)(param1 + 0xb8) != 0) {
    *(undefined4 *)(param1 + 0xbc) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xb8));
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  piVar4 = *(int **)(param1 + 0x14);
  if ((piVar4 != (int *)0x0) &&
     ((iVar1 = piVar4[2], iVar1 == 0 || (piVar4[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  return;
}



/* F4312   WASM index 4312  Address 0x8045f4c3 */

void unnamed_function_4312(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x18);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4313   WASM index 4313  Address 0x8045f51d */

void unnamed_function_4313(int param1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x24) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x18));
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F4314   WASM index 4314  Address 0x8045f553 */

void unnamed_function_4314(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e340c;
  if ((piRam001e340c != (int *)0x0) &&
     (iVar2 = piRam001e340c[1], piRam001e340c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3404;
  if ((piRam001e3404 != (int *)0x0) &&
     (iVar2 = piRam001e3404[1], piRam001e3404[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e33fc;
  if ((piRam001e33fc != (int *)0x0) &&
     (iVar2 = piRam001e33fc[1], piRam001e33fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4315   WASM index 4315  Address 0x8045f661 */

void unnamed_function_4315(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3434;
  if ((piRam001e3434 != (int *)0x0) &&
     (iVar2 = piRam001e3434[1], piRam001e3434[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e342c;
  if ((piRam001e342c != (int *)0x0) &&
     (iVar2 = piRam001e342c[1], piRam001e342c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3424;
  if ((piRam001e3424 != (int *)0x0) &&
     (iVar2 = piRam001e3424[1], piRam001e3424[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4316   WASM index 4316  Address 0x8045f76f */

void unnamed_function_4316(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e345c;
  if ((piRam001e345c != (int *)0x0) &&
     (iVar2 = piRam001e345c[1], piRam001e345c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3454;
  if ((piRam001e3454 != (int *)0x0) &&
     (iVar2 = piRam001e3454[1], piRam001e3454[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e344c;
  if ((piRam001e344c != (int *)0x0) &&
     (iVar2 = piRam001e344c[1], piRam001e344c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4317   WASM index 4317  Address 0x8045f87d */

void unnamed_function_4317(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3484;
  if ((piRam001e3484 != (int *)0x0) &&
     (iVar2 = piRam001e3484[1], piRam001e3484[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e347c;
  if ((piRam001e347c != (int *)0x0) &&
     (iVar2 = piRam001e347c[1], piRam001e347c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3474;
  if ((piRam001e3474 != (int *)0x0) &&
     (iVar2 = piRam001e3474[1], piRam001e3474[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4318   WASM index 4318  Address 0x8045f98a */

void unnamed_function_4318(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3490;
  param1_01 = iRam001e3488;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3488 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3488;
  }
  iRam001e3488 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4319   WASM index 4319  Address 0x8045f9d4 */

void unnamed_function_4319(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e34a4;
  param1_01 = iRam001e349c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e349c = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e349c;
  }
  iRam001e349c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4320   WASM index 4320  Address 0x8045fa1e */

void unnamed_function_4320(undefined4 param1)

{
  int param1_00;
  
  unnamed_function_4321(uRam001e34b8);
  param1_00 = iRam001e34b0;
  iRam001e34b0 = 0;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4321   WASM index 4321  Address 0x8045fa54 */

void unnamed_function_4321(int *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  while (param1 != (int *)0x0) {
    iVar1 = *param1;
    iVar2 = param1[3];
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param1[4] != 0) {
        iVar3 = param1[4] << 3;
        do {
          piVar4 = *(int **)(iVar3 + iVar2 + -4);
          if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          iVar3 = iVar3 + -8;
        } while (iVar3 != 0);
        iVar3 = param1[3];
      }
      param1[4] = iVar2 - iVar3 >> 3;
      unnamed_function_14769(iVar3);
    }
    unnamed_function_14769(param1);
    param1 = (int *)iVar1;
  }
  return;
}



/* F4322   WASM index 4322  Address 0x8045fb14 */

void unnamed_function_4322(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e34c4;
  unnamed_function_4323(&uStack_4,uRam001e34c8);
  return;
}



/* F4323   WASM index 4323  Address 0x8045fb47 */

void unnamed_function_4323(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4323(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[8] + 4) * 4))(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4324   WASM index 4324  Address 0x8045fb83 */

void unnamed_function_4324(undefined4 param1)

{
  if (iRam001e34d0 != 0) {
    uRam001e34d4 = 0;
    unnamed_function_14769(iRam001e34d0);
  }
  return;
}



/* F4325   WASM index 4325  Address 0x8045fbab */

void unnamed_function_4325(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e34e0;
  if ((piRam001e34e0 != (int *)0x0) &&
     (iVar2 = piRam001e34e0[1], piRam001e34e0[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4326   WASM index 4326  Address 0x8045fc09 */

void unnamed_function_4326(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e34e4;
  if (iRam001e34e4 != 0) {
    if (iRam001e34e8 != 0) {
      iVar2 = iRam001e34e4 + -4;
      iVar3 = iRam001e34e8 << 3;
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
    iRam001e34e8 = iVar1 - iRam001e34e4 >> 3;
    unnamed_function_14769(iRam001e34e4);
  }
  return;
}



/* F4327   WASM index 4327  Address 0x8045fcc3 */

void unnamed_function_4327(void)

{
  int iVar1;
  undefined1 auStack_20 [8];
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (iRam001e34f0 == 0) {
    iRam001e34f0 = 1;
    unnamed_function_4281(&pcStack_8);
    iVar1 = 0x190ee0;
    iStack_c = 0x190ee0;
    uStack_10 = 0x15bf;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_4328(auStack_20,auStack_20);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        iVar1 = unnamed_function_180(pcStack_8 + 0x10,auStack_18);
      }
      else {
        iVar1 = *(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10;
        *(undefined4 *)(iVar1 + 0xc) = 0x190ee0;
        *(undefined4 *)(iVar1 + 8) = 0x15bf;
        iVar1 = iVar1 + 0x10;
      }
      *(int *)(pcStack_8 + 0x14) = iVar1 - *(int *)(pcStack_8 + 0x10) >> 4;
      iVar1 = iStack_c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(auStack_18[0]);
    }
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F4328   WASM index 4328  Address 0x8045fdf7 */

void unnamed_function_4328(undefined4 param1,undefined4 param2)

{
  ulonglong uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 *param1_00;
  int *piVar6;
  ulonglong uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  char *pcStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  int *piStack_4;
  
  uStack_c = 0x13;
  uStack_10 = 0x133d8b;
  uStack_38 = 0x1300133d8b;
  piVar4 = (int *)export::_Znwm(0x3c);
  *piVar4 = 0x17470c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  *(undefined1 (*) [16])(piVar4 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 0xb) = ZEXT816(0);
  piVar6 = piVar4 + 3;
  uStack_60 = uStack_38;
  uStack_88 = uStack_38;
  piStack_8 = piVar6;
  piStack_4 = piVar4;
  unnamed_function_7004(&pcStack_58,0x66,&uStack_88,0,0);
  piVar4[1] = piVar4[1] + 1;
  iStack_64 = 0x192ab4;
  uStack_68 = 0x18e2;
  puStack_70 = (undefined4 *)export::_Znwm(8);
  pcVar2 = pcStack_58;
  puStack_70[1] = piVar4;
  *puStack_70 = piVar6;
  if (*pcStack_58 == '\x01') {
    if (pcStack_58[1] == '\0') {
      if (*(int *)(pcStack_58 + 4) == 0) {
        uStack_48 = CONCAT13(5,(undefined3)uStack_48);
        uVar1 = uStack_50 >> 0x28;
        uStack_50._0_5_ = CONCAT14(uRam0012e23d,uRam0012e239);
        uStack_50 = CONCAT35((int3)uVar1,(undefined5)uStack_50) & 0xffff00ffffffffff;
        unnamed_function_275(puStack_70,&uStack_50);
        if (uStack_48 < 0) {
          unnamed_function_14769((undefined4)uStack_50);
        }
      }
      else {
        iVar3 = *(int *)(pcStack_58 + 8);
        uStack_50 = CONCAT44(iVar3,*(int *)(pcStack_58 + 4));
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uStack_90 = uStack_50;
        unnamed_function_258(puStack_70,&uStack_90);
      }
    }
  }
  else {
    if (*(int *)(pcStack_58 + 0x1c) == *(int *)(pcStack_58 + 0x20)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x18,&puStack_70);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_58 + 0x18) + *(int *)(pcStack_58 + 0x1c) * 0x10);
      *puVar5 = CONCAT44(uStack_6c,puStack_70);
      *(undefined4 *)(puVar5 + 1) = uStack_68;
      *(int *)((int)puVar5 + 0xc) = iStack_64;
      if (*(int *)(iStack_64 + 4) != 0) {
        uStack_68 = 0;
        iStack_64 = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar5 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  piVar4[1] = piVar4[1] + 1;
  iVar3 = 0x192ac4;
  iStack_74 = 0x192ac4;
  uStack_78 = 0x18e3;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = piVar4;
  *param1_00 = piVar6;
  puStack_80 = param1_00;
  if (*pcStack_58 == '\x01') {
    if (pcStack_58[1] == '\x01') {
      if (pcStack_58[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(pcStack_58 + 0xc),*(undefined4 *)(pcStack_58 + 0x10));
      }
      else {
        uStack_48 = *(int *)(pcStack_58 + 0x14);
        uStack_50 = *(ulonglong *)(pcStack_58 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_50);
      if (uStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  else {
    if (*(int *)(pcStack_58 + 0x28) == *(int *)(pcStack_58 + 0x2c)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x24,&puStack_80);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_58 + 0x24) + *(int *)(pcStack_58 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x192ac4;
      *puVar5 = CONCAT44(uStack_7c,param1_00);
      *(undefined4 *)(puVar5 + 1) = 0x18e3;
      iStack_74 = 0x1743cc;
      uStack_78 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_58 + 0x28) = (int)puVar5 - *(int *)(pcStack_58 + 0x24) >> 4;
    iVar3 = iStack_74;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_80);
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(puStack_70);
  }
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar3 = piStack_54[2];
    if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  piVar4 = piStack_8;
  iStack_14 = 0x190ec0;
  uStack_18 = 0x15c0;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      unnamed_function_4377(auStack_40,piStack_8 + 1);
    }
  }
  else {
    if (piStack_8[7] == piStack_8[8]) {
      iVar3 = unnamed_function_180(piStack_8 + 6,auStack_20);
    }
    else {
      iVar3 = piStack_8[6] + piStack_8[7] * 0x10;
      *(undefined4 *)(iVar3 + 0xc) = 0x190ec0;
      *(undefined4 *)(iVar3 + 8) = 0x15c0;
      iVar3 = iVar3 + 0x10;
    }
    piVar4[7] = iVar3 - piVar4[6] >> 4;
  }
  piVar4 = piStack_8;
  iVar3 = 0x190ed0;
  iStack_24 = 0x190ed0;
  uStack_28 = 0x15c1;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\x01') {
      unnamed_function_4379(0);
    }
  }
  else {
    if (piStack_8[10] == piStack_8[0xb]) {
      iVar3 = unnamed_function_180(piStack_8 + 9,auStack_30);
    }
    else {
      iVar3 = piStack_8[9] + piStack_8[10] * 0x10;
      *(undefined4 *)(iVar3 + 0xc) = 0x190ed0;
      *(undefined4 *)(iVar3 + 8) = 0x15c1;
      iVar3 = iVar3 + 0x10;
    }
    piVar4[10] = iVar3 - piVar4[9] >> 4;
    iVar3 = iStack_24;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(auStack_30[0]);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F4329   WASM index 4329  Address 0x80460397 */

void unnamed_function_4329(undefined4 *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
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
  
  iVar6 = unnamed_function_5754(0x1e33e8);
  iStack_3c = iRam001e33fc;
  uStack_40 = uRam001e33f8;
  if (iVar6 != 0) {
    auStack_60 = auRam001e33e8;
    if (iRam001e33fc != 0) {
      *(int *)(iRam001e33fc + 4) = *(int *)(iRam001e33fc + 4) + 1;
    }
    iVar6 = iRam001e3404;
    uVar1 = uRam001e3400;
    if (iRam001e3404 != 0) {
      *(int *)(iRam001e3404 + 4) = *(int *)(iRam001e3404 + 4) + 1;
    }
    iVar3 = iRam001e340c;
    uVar2 = uRam001e3408;
    if (iRam001e340c != 0) {
      *(int *)(iRam001e340c + 4) = *(int *)(iRam001e340c + 4) + 1;
    }
    puVar8 = (undefined4 *)export::_Znwm(0x68);
    *puVar8 = 0x17430c;
    *(undefined8 *)(puVar8 + 1) = 0;
    memory_fill(0,0x58,0,puVar8 + 4);
    param1[1] = puVar8;
    *param1 = puVar8 + 4;
    iStack_2c = iVar3;
    uStack_30 = uVar2;
    iStack_34 = iVar6;
    uStack_38 = uVar1;
    uStack_50 = auStack_60._0_8_;
    uStack_48 = auStack_60._8_8_;
    uStack_90 = auStack_60._0_8_;
    uStack_88 = auStack_60._8_8_;
    uStack_80 = CONCAT44(iStack_3c,uStack_40);
    auStack_78._4_4_ = iVar6;
    auStack_78._0_4_ = uVar1;
    auStack_78._8_4_ = uVar2;
    auStack_78._12_4_ = iVar3;
    unnamed_function_178(param1,&uStack_90);
    return;
  }
  if (cRam001e34f4 == '\0') {
    cRam001e34f4 = '\x01';
    piVar7 = (int *)export::_Znwm(0x68);
    *piVar7 = 0x17430c;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar10 = piVar7 + 4;
    memory_fill(0,0x58,0,piVar10);
    uStack_50._4_4_ = 10;
    if (cRam001e46c4 == '\0') {
      uStack_50._4_4_ = 0xb;
    }
    uStack_50._0_4_ = 0x1337d7;
    if (cRam001e46c4 == '\0') {
      uStack_50._0_4_ = 0x142664;
    }
    uStack_68 = (undefined4)uStack_50;
    uStack_64 = uStack_50._4_4_;
    unnamed_function_6500(&pcStack_18,&uStack_68);
    unnamed_function_4327();
    piVar7[1] = piVar7[1] + 1;
    uStack_48._4_4_ = 0x190ef0;
    uStack_48._0_4_ = 0x15c2;
    puVar8 = (undefined4 *)export::_Znwm(8);
    pcVar5 = pcStack_18;
    puVar8[1] = piVar7;
    *puVar8 = piVar10;
    uStack_50 = CONCAT44(uStack_50._4_4_,puVar8);
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        unnamed_function_4330(&uStack_50,pcStack_18 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&uStack_50);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
        *puVar9 = uStack_50;
        *(undefined4 *)(puVar9 + 1) = (undefined4)uStack_48;
        *(int *)((int)puVar9 + 0xc) = uStack_48._4_4_;
        if (*(int *)(uStack_48._4_4_ + 4) != 0) {
          uStack_48._0_4_ = 0;
          uStack_48._4_4_ = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar5 + 0x40) = (int)puVar9 - *(int *)(pcVar5 + 0x3c) >> 4;
    }
    piVar7[1] = piVar7[1] + 1;
    iVar6 = 0x190f00;
    iStack_1c = 0x190f00;
    uStack_20 = 0x15c3;
    puVar8 = (undefined4 *)export::_Znwm(8);
    puVar8[1] = piVar7;
    *puVar8 = piVar10;
    puStack_28 = puVar8;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\x01') {
        if (pcStack_18[0x3b] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_18 + 0x30),
                     *(undefined4 *)(pcStack_18 + 0x34));
        }
        else {
          iStack_8 = *(int *)(pcStack_18 + 0x38);
          uStack_10 = *(undefined8 *)(pcStack_18 + 0x30);
        }
        unnamed_function_244(puVar8,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x4c) == *(int *)(pcStack_18 + 0x50)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x48,&puStack_28);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_18 + 0x48) + *(int *)(pcStack_18 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar9 + 0xc) = 0x190f00;
        *puVar9 = CONCAT44(uStack_24,puVar8);
        *(undefined4 *)(puVar9 + 1) = 0x15c3;
        iStack_1c = 0x1743cc;
        uStack_20 = 0;
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcStack_18 + 0x4c) = (int)puVar9 - *(int *)(pcStack_18 + 0x48) >> 4;
      iVar6 = iStack_1c;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_28);
    }
    if (*(uint *)(uStack_48._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_48._4_4_ + 4) * 4))((undefined4)uStack_50);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    piVar4 = piRam001e34e0;
    piRam001e34dc = piVar10;
    if (piRam001e34e0 == (int *)0x0) {
      piRam001e34e0 = piVar7;
      param1[1] = piVar7;
      *param1 = piVar10;
      goto code_r0x8046088b;
    }
    iVar6 = piRam001e34e0[1];
    piVar10 = piRam001e34e0 + 1;
    piRam001e34e0 = piVar7;
    *piVar10 = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  piVar7 = piRam001e34e0;
  param1[1] = piRam001e34e0;
  *param1 = piRam001e34dc;
  if (piVar7 == (int *)0x0) {
    return;
  }
code_r0x8046088b:
  piVar7[1] = piVar7[1] + 1;
  return;
}



/* F4330   WASM index 4330  Address 0x804608a4 */

void unnamed_function_4330(undefined4 *param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  undefined4 param1_00;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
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
  undefined1 (*pauStack_58) [16];
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  param1_00 = *param1;
  auStack_28 = *param2;
  uStack_18 = *(undefined4 *)param2[1];
  piStack_14 = *(int **)(param2[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param2[1] + 8);
  piStack_c = *(int **)(param2[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)param2[2];
  piStack_4 = *(int **)(param2[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (cRam001e46c4 == '\0') {
    if (auStack_28[0] != '\x05') {
      pauStack_58 = (undefined1 (*) [16])export::_Znwm(0x40);
      pauStack_58[3][0] = 0;
      *pauStack_58 = auRam0016c634;
      pauStack_58[1] = auRam0016c644;
      pauStack_58[2] = auRam0016c654;
      uStack_54 = 0x30;
      iStack_50 = -0x7fffffc0;
      unnamed_function_244(param1_00,&pauStack_58);
      if (iStack_50 < 0) {
        unnamed_function_14769(pauStack_58);
      }
      goto code_r0x80460cdd;
    }
    unnamed_function_4338();
    uStack_5c = 6;
    uStack_60 = 0x135bda;
    uStack_2c = 6;
    uStack_30 = 0x135bda;
    uStack_c8 = 0x600135bda;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(0x1e3460,&uStack_c8);
    auVar10 = *pauVar8;
    pauStack_58 = auVar10._0_4_;
    uStack_54 = auVar10._4_4_;
    iStack_50 = auVar10._8_4_;
    uStack_4c = auVar10._12_4_;
    uStack_48 = *(undefined4 *)pauVar8[1];
    iStack_44 = *(int *)(pauVar8[1] + 4);
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_3c = *(int *)(pauVar8[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar8[1] + 8);
    if (iStack_3c != 0) {
      *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)pauVar8[2];
    iStack_34 = *(int *)(pauVar8[2] + 4);
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    uStack_d0 = CONCAT44(uStack_2c,uStack_30);
    uStack_f8 = auVar10._0_8_;
    auStack_f0._8_4_ = uStack_48;
    auStack_f0._0_8_ = auVar10._8_8_;
    auStack_f0._12_4_ = iStack_44;
    auStack_e0._8_4_ = uStack_38;
    auStack_e0._0_8_ = uVar1;
    auStack_e0._12_4_ = iStack_34;
    unnamed_function_7016(auStack_28,&uStack_d0,&uStack_f8);
    uStack_94 = 7;
    uStack_98 = 0x1448c5;
    uStack_64 = 7;
    uStack_68 = 0x1448c5;
    uStack_100 = 0x7001448c5;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(0x1e3460,&uStack_100);
    uStack_90 = SUB168(*pauVar8,0);
    uStack_88 = SUB168(*pauVar8,8);
    uStack_80 = *(undefined4 *)pauVar8[1];
    iStack_7c = *(int *)(pauVar8[1] + 4);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_78 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_74 = *(int *)(pauVar8[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar8[1] + 8);
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_70 = *(undefined4 *)pauVar8[2];
    iStack_6c = *(int *)(pauVar8[2] + 4);
    if (iStack_6c != 0) {
      *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    }
    uStack_108 = CONCAT44(uStack_64,uStack_68);
    uStack_130 = uStack_90;
    auStack_128._8_4_ = uStack_80;
    auStack_128._0_8_ = uStack_88;
    auStack_128._12_4_ = iStack_7c;
    auStack_118._8_4_ = uStack_70;
    auStack_118._0_8_ = uVar1;
    auStack_118._12_4_ = iStack_6c;
    unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  }
  unnamed_function_241(0x1e33e8,auStack_28);
  iVar9 = iRam001e33fc;
  uVar2 = uRam001e33f8;
  auStack_158 = auRam001e33e8;
  auStack_c0 = auRam001e33e8;
  uStack_b0 = uRam001e33f8;
  iStack_ac = iRam001e33fc;
  if (iRam001e33fc != 0) {
    *(int *)(iRam001e33fc + 4) = *(int *)(iRam001e33fc + 4) + 1;
  }
  iVar4 = iRam001e3404;
  uVar3 = uRam001e3400;
  uStack_a8 = uRam001e3400;
  iStack_a4 = iRam001e3404;
  if (iRam001e3404 != 0) {
    *(int *)(iRam001e3404 + 4) = *(int *)(iRam001e3404 + 4) + 1;
  }
  iVar6 = iRam001e340c;
  uVar5 = uRam001e3408;
  uStack_a0 = uRam001e3408;
  iStack_9c = iRam001e340c;
  if (iRam001e340c != 0) {
    *(int *)(iRam001e340c + 4) = *(int *)(iRam001e340c + 4) + 1;
  }
  uStack_138 = CONCAT44(iVar6,uVar5);
  auStack_148._4_4_ = iVar9;
  auStack_148._0_4_ = uVar2;
  auStack_148._8_4_ = uVar3;
  auStack_148._12_4_ = iVar4;
  unnamed_function_178(param1_00,auStack_158);
code_r0x80460cdd:
  piVar7 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F4331   WASM index 4331  Address 0x80460de8 */

void unnamed_function_4331(undefined4 *param1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 *puVar5;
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
  
  puVar3 = (undefined4 *)export::_Znwm(0x34);
  *puVar3 = 0x17439c;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
  param1[1] = puVar3;
  puVar5 = puVar3 + 3;
  *param1 = puVar5;
  unnamed_function_4329(&pcStack_18);
  puVar3[1] = puVar3[1] + 1;
  iStack_1c = 0x191060;
  uStack_20 = 0x15c4;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = puVar3;
  *puStack_28 = puVar5;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_192(puStack_28);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&puStack_28);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
      *puVar4 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar4 + 1) = uStack_20;
      *(int *)((int)puVar4 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar4 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  puVar3[1] = puVar3[1] + 1;
  iVar2 = 0x191070;
  iStack_2c = 0x191070;
  uStack_30 = 0x15c5;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar3;
  *param1_00 = puVar5;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x30),*(undefined4 *)(pcStack_18 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x30);
      }
      unnamed_function_193(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x4c) == *(int *)(pcStack_18 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x48,&puStack_38);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x48) + *(int *)(pcStack_18 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x191070;
      *puVar4 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x15c5;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_18 + 0x4c) = (int)puVar4 - *(int *)(pcStack_18 + 0x48) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4332   WASM index 4332  Address 0x804610fe */

uint unnamed_function_4332(char *param1,undefined4 *param2,double param3)

{
  uint **ppuVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  undefined4 **ppuVar12;
  int *piVar13;
  undefined4 **ppuVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 *apuStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_4c;
  int *piStack_48;
  uint *puStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 **ppuStack_30;
  uint *puStack_2c;
  uint **ppuStack_28;
  uint **ppuStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uStack_40 = 0;
  iStack_38 = 0;
  unnamed_function_4327();
  if ((iRam001e34f0 == 1) && (cRam001e33c4 != '\0')) {
    ppuStack_24 = (uint **)export::_Znwm(0x34);
    *ppuStack_24 = (uint *)0x17439c;
    *(undefined1 (*) [16])((undefined4 ***)ppuStack_24 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])((undefined4 ***)ppuStack_24 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])((undefined4 ***)ppuStack_24 + 9) = ZEXT816(0);
    ppuStack_28 = (uint **)((undefined4 ***)ppuStack_24 + 3);
    if (iRam001e34e8 == iRam001e34ec) {
      puVar6 = (undefined4 *)unnamed_function_711(0x1e34e4,&ppuStack_28);
    }
    else {
      puVar6 = (undefined4 *)(iRam001e34e4 + iRam001e34e8 * 8);
      puVar6[1] = ppuStack_24;
      *puVar6 = ppuStack_28;
      ((undefined4 ***)ppuStack_24)[1] = (undefined4 **)((int)((undefined4 ***)ppuStack_24)[1] + 1);
      puVar6 = puVar6 + 2;
    }
    iRam001e34e8 = (int)puVar6 - iRam001e34e4 >> 3;
    if (uStack_40._4_4_ == iStack_38) {
      puVar6 = (undefined4 *)unnamed_function_711(&uStack_40,&ppuStack_28);
    }
    else {
      puVar6 = (undefined4 *)((int)uStack_40 + uStack_40._4_4_ * 8);
      *puVar6 = ppuStack_28;
      puVar6[1] = ppuStack_24;
      if ((undefined4 ***)ppuStack_24 != (undefined4 ***)0x0) {
        ppuStack_24[1] = (uint *)((int)ppuStack_24[1] + 1);
      }
      puVar6 = puVar6 + 2;
    }
    ppuVar1 = ppuStack_24;
    uStack_40 = CONCAT44((int)puVar6 - (int)uStack_40 >> 3,(int)uStack_40);
    if (((undefined4 ***)ppuStack_24 != (undefined4 ***)0x0) &&
       (ppuVar14 = (undefined4 **)ppuStack_24[1], ppuStack_24[1] = (uint *)((int)ppuVar14 + -1),
       ppuVar14 == (undefined4 **)0x0)) {
      uVar2 = CONCAT44(in_register_20000004,ppuStack_24);
      (**(code **)(ZEXT48((undefined4 *)(*ppuStack_24)[2]) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      ppuVar14 = (undefined4 **)ppuVar1[2];
      if ((ppuVar14 == (undefined4 **)0x0) ||
         (ppuVar1[2] = (uint *)((int)ppuVar14 + -1), ppuVar14 == (undefined4 **)0x0)) {
        uVar2 = CONCAT44(in_register_20000004,ppuVar1);
        (**(code **)(ZEXT48((undefined4 *)(*ppuVar1)[4]) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
  }
  piVar18 = (int *)0x1c0b78;
  if (*param1 == '\x04') {
    piVar18 = *(int **)(param1 + 0x18);
  }
  if (piVar18[1] != 0) {
    iVar11 = *piVar18;
    iVar15 = iVar11 + piVar18[1] * 0x28;
    do {
      uVar3 = unnamed_function_7012(iVar11,0);
      iVar17 = unnamed_function_5749(uVar3);
      if (iVar17 == 0) {
        dVar9 = unnamed_function_5753(uVar3);
      }
      else {
        lVar10 = unnamed_function_5751(uVar3);
        dVar9 = (double)lVar10;
      }
      iVar17 = unnamed_function_5280(dVar9);
      uVar3 = unnamed_function_7012(iVar11,1);
      iVar16 = unnamed_function_5749(uVar3);
      if (iVar16 == 0) {
        dVar9 = unnamed_function_5753(uVar3);
      }
      else {
        lVar10 = unnamed_function_5751(uVar3);
        dVar9 = (double)lVar10;
      }
      uVar4 = unnamed_function_5280(dVar9);
      in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
      iVar16 = unnamed_function_4616(iVar17);
      if ((iVar16 != 0) && (0 < (int)uVar4)) {
        iVar16 = unnamed_function_4333(iVar17,uVar4);
        if (iVar16 == 0) {
          ppuVar14 = (undefined4 **)(uVar4 & 0xffff | iVar17 << 0x10);
          puStack_44 = (uint *)ppuVar14;
          piStack_48 = (int *)export::_Znwm(0x34);
          *piStack_48 = 0x17439c;
          *(undefined1 (*) [16])(piStack_48 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_48 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_48 + 9) = ZEXT816(0);
          piStack_4c = piStack_48 + 3;
          ppuStack_30 = &puStack_44;
          puStack_2c = (uint *)0x1e34b0;
          unnamed_function_4334(&ppuStack_28,&puStack_2c,ppuStack_30,&ppuStack_30);
          ppuVar1 = ppuStack_28;
          if (ppuStack_28[4] == ppuStack_28[5]) {
            ppuVar5 = (undefined4 **)unnamed_function_711(ppuStack_28 + 3,&piStack_4c);
          }
          else {
            ppuVar5 = (undefined4 **)(ppuStack_28[3] + (int)ppuStack_28[4] * 2);
            *ppuVar5 = piStack_4c;
            ppuVar5[1] = piStack_48;
            if (piStack_48 != (int *)0x0) {
              piStack_48[1] = piStack_48[1] + 1;
            }
            ppuVar5 = ppuVar5 + 2;
          }
          ppuVar1[4] = (uint *)((int)ppuVar5 - (int)ppuVar1[3] >> 3);
          if (uStack_40._4_4_ == iStack_38) {
            puVar6 = (undefined4 *)unnamed_function_711(&uStack_40,&piStack_4c);
          }
          else {
            puVar6 = (undefined4 *)((int)uStack_40 + uStack_40._4_4_ * 8);
            *puVar6 = piStack_4c;
            puVar6[1] = piStack_48;
            if (piStack_48 != (int *)0x0) {
              piStack_48[1] = piStack_48[1] + 1;
            }
            puVar6 = puVar6 + 2;
          }
          uStack_40 = CONCAT44((int)puVar6 - (int)uStack_40 >> 3,(int)uStack_40);
          ppuStack_30 = ppuVar14;
          iVar17 = unnamed_function_4333(iVar17,uVar4);
          if (iVar17 == 0) {
            if ((ppuRam001e34a0 != (undefined4 **)0x0) && (iRam001e34a8 != 0)) {
              ppuVar5 = (undefined4 **)((int)ppuRam001e34a0 - 1U & (uint)ppuVar14);
              uVar4 = popcnt(ppuRam001e34a0);
              if ((1 < uVar4) && (ppuVar5 = ppuVar14, ppuRam001e34a0 <= ppuVar14)) {
                ppuVar5 = (undefined4 **)((uint)ppuVar14 % (uint)ppuRam001e34a0);
              }
              piVar18 = *(int **)(iRam001e349c + (int)ppuVar5 * 4);
              if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
                do {
                  ppuVar12 = (undefined4 **)piVar18[1];
                  if (ppuVar12 == ppuVar14) {
                    if ((undefined4 **)piVar18[2] == ppuVar14) goto code_r0x8046169a;
                  }
                  else {
                    if (1 < uVar4) {
                      if (ppuRam001e34a0 <= ppuVar12) {
                        ppuVar12 = (undefined4 **)((uint)ppuVar12 % (uint)ppuRam001e34a0);
                      }
                    }
                    else {
                      ppuVar12 = (undefined4 **)((uint)ppuVar12 & (int)ppuRam001e34a0 - 1U);
                    }
                    if (ppuVar12 != ppuVar5) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
            }
            puStack_2c = (uint *)0x1e349c;
            unnamed_function_345(&ppuStack_28,&puStack_2c,&ppuStack_30,&ppuStack_30);
            puStack_2c = (uint *)(iRam001e34d0 + iRam001e34d4 * 4);
            uStack_20 = CONCAT44(uStack_20._4_4_,0x1e34d0);
            ppuStack_28 = &puStack_2c;
            ppuStack_24 = (uint **)&ppuStack_30;
            if (iRam001e34d8 == iRam001e34d4) {
              unnamed_function_350(&ppuStack_28);
              ppuVar14 = (undefined4 **)puStack_2c;
            }
            else {
              *puStack_2c = (uint)ppuStack_30;
              ppuVar14 = (undefined4 **)puStack_2c + 1;
            }
            iRam001e34d4 = (int)ppuVar14 - iRam001e34d0 >> 2;
            if (iRam001e355c == 0) {
              uStack_20 = 0x190f20000015c6;
              iRam001e355c = unnamed_function_6984(&ppuStack_28,0.0);
              if (*(uint *)(uStack_20._4_4_ + 4) != 0) {
                uVar2 = CONCAT44(in_register_20000004,ppuStack_28);
                (**(code **)((ulonglong)*(uint *)(uStack_20._4_4_ + 4) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
          }
code_r0x8046169a:
          piVar18 = piStack_48;
          if ((piStack_48 != (int *)0x0) &&
             (iVar17 = piStack_48[1], piStack_48[1] = iVar17 + -1, iVar17 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_48);
            (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar17 = piVar18[2];
            if ((iVar17 == 0) || (piVar18[2] = iVar17 + -1, iVar17 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
      }
      iVar11 = iVar11 + 0x28;
    } while (iVar11 != iVar15);
  }
  iVar11 = uStack_40._4_4_;
  if (uStack_40._4_4_ != 0) {
    piVar7 = (int *)export::_Znwm(0x68);
    *piVar7 = 0x17430c;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar13 = piVar7 + 4;
    memory_fill(0,0x58,0,piVar13);
    unnamed_function_6982(&piStack_4c,&uStack_40);
    piVar7[1] = piVar7[1] + 1;
    iStack_54 = 0x191080;
    uStack_58 = 0x15c7;
    puStack_60 = (undefined4 *)export::_Znwm(8);
    piVar18 = piStack_4c;
    puStack_60[1] = piVar7;
    *puStack_60 = piVar13;
    if ((char)*piStack_4c == '\x01') {
      if (*(char *)((int)piStack_4c + 1) == '\0') {
        ppuStack_28 = (uint **)CONCAT31(ppuStack_28._1_3_,1);
        uStack_18 = 0;
        uStack_20 = 0x3ff0000000000000;
        auStack_10 = ZEXT816(0);
        uStack_90 = 0x3ff0000000000000;
        uStack_88 = 0;
        auStack_80 = ZEXT816(0);
        uStack_98 = CONCAT44(ppuStack_24,ppuStack_28);
        unnamed_function_178(puStack_60,&uStack_98);
      }
    }
    else {
      if (piStack_4c[5] == piStack_4c[6]) {
        puVar8 = (undefined8 *)unnamed_function_180(piStack_4c + 4,&puStack_60);
      }
      else {
        puVar8 = (undefined8 *)(piStack_4c[4] + piStack_4c[5] * 0x10);
        *puVar8 = CONCAT44(uStack_5c,puStack_60);
        *(undefined4 *)(puVar8 + 1) = uStack_58;
        *(int *)((int)puVar8 + 0xc) = iStack_54;
        if (*(int *)(iStack_54 + 4) != 0) {
          uStack_58 = 0;
          iStack_54 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      piVar18[5] = (int)puVar8 - piVar18[4] >> 4;
    }
    if (*(uint *)(iStack_54 + 4) != 0) {
      uVar2 = CONCAT44(in_register_20000004,puStack_60);
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
    piVar18 = piStack_48;
    if ((piStack_48 != (int *)0x0) &&
       (iVar15 = piStack_48[1], piStack_48[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_48));
      iVar15 = piVar18[2];
      if ((iVar15 == 0) || (piVar18[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar7[1] = piVar7[1] + 1;
    iStack_64 = 0x191090;
    uStack_68 = 0x15c8;
    apuStack_70[0] = (undefined4 *)export::_Znwm(8);
    apuStack_70[0][1] = piVar7;
    *apuStack_70[0] = piVar13;
    unnamed_function_6984(apuStack_70,param3);
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(apuStack_70[0]);
    }
    if (param2 != (undefined4 *)0x0) {
      *param2 = piVar13;
      piVar18 = (int *)param2[1];
      param2[1] = piVar7;
      piVar7[1] = piVar7[1] + 1;
      if ((piVar18 != (int *)0x0) && (iVar15 = piVar18[1], piVar18[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar15 = piVar18[2];
        if ((iVar15 == 0) || (piVar18[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
    }
    iVar15 = piVar7[1];
    piVar7[1] = iVar15 + -1;
    if (iVar15 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar15 = piVar7[2];
      if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  iVar15 = (int)uStack_40;
  if ((int)uStack_40 != 0) {
    iVar17 = (int)uStack_40;
    if (uStack_40._4_4_ != 0) {
      iVar16 = (int)uStack_40 + -4;
      iVar17 = uStack_40._4_4_ << 3;
      do {
        piVar18 = *(int **)(iVar17 + iVar16);
        if ((piVar18 != (int *)0x0) && (iVar19 = piVar18[1], piVar18[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar19 = piVar18[2];
          if ((iVar19 == 0) || (piVar18[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        iVar17 = iVar17 + -8;
      } while (iVar17 != 0);
      iVar17 = (int)uStack_40;
    }
    uStack_40 = CONCAT44(iVar15 - iVar17 >> 3,(int)uStack_40);
    unnamed_function_14769(iVar17);
  }
  return (uint)(iVar11 != 0);
}



/* F4333   WASM index 4333  Address 0x80461ac0 */

undefined4 unnamed_function_4333(int param1,uint param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 ***pppuStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_4338();
  uStack_4 = 6;
  uStack_8 = 0x135bda;
  uStack_38 = 0x600135bda;
  uVar2 = unnamed_function_7014(0x1e3460,&uStack_38);
  unnamed_function_5760(&pppuStack_1c,(double)param1);
  pppuStack_10 = pppuStack_1c;
  iStack_c = iStack_18;
  if (-1 < cStack_11) {
    pppuStack_10 = &pppuStack_1c;
    iStack_c = (int)cStack_11;
  }
  uStack_40 = CONCAT44(iStack_c,pppuStack_10);
  uVar2 = unnamed_function_7014(uVar2,&uStack_40);
  if (cStack_11 < '\0') {
    unnamed_function_14769(pppuStack_1c);
  }
  uVar1 = 1;
  if ((cRam001e46c4 == '\0') && (iVar3 = unnamed_function_5754(uVar2), iVar3 != 0)) {
    uStack_20 = 5;
    uStack_24 = 0x134f22;
    uStack_48 = 0x500134f22;
    uVar2 = unnamed_function_7014(uVar2,&uStack_48);
    unnamed_function_5760(&pppuStack_1c,(double)param2);
    uVar1 = 0;
    pppuStack_2c = pppuStack_1c;
    iStack_28 = iStack_18;
    if (-1 < cStack_11) {
      pppuStack_2c = &pppuStack_1c;
      iStack_28 = (int)cStack_11;
    }
    uStack_50 = CONCAT44(iStack_28,pppuStack_2c);
    uVar2 = unnamed_function_7014(uVar2,&uStack_50);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 == 0) {
      if ((uRam001e348c != 0) && (iRam001e3494 != 0)) {
        uVar6 = param2 & 0xffff | param1 << 0x10;
        uVar7 = uVar6 & uRam001e348c - 1;
        uVar8 = popcnt(uRam001e348c);
        if ((1 < uVar8) && (uVar7 = uVar6, uRam001e348c <= uVar6)) {
          uVar7 = uVar6 % uRam001e348c;
        }
        piVar4 = *(int **)(iRam001e3488 + uVar7 * 4);
        if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
          do {
            uVar5 = piVar4[1];
            if (uVar5 == uVar6) {
              if (piVar4[2] == uVar6) goto code_r0x80461cb6;
            }
            else {
              if (uVar8 < 2) {
                uVar5 = uVar5 & uRam001e348c - 1;
              }
              else if (uRam001e348c <= uVar5) {
                uVar5 = uVar5 % uRam001e348c;
              }
              if (uVar5 != uVar7) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
    else {
code_r0x80461cb6:
      uVar1 = 1;
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppuStack_1c);
    }
  }
  return uVar1;
}



/* F4334   WASM index 4334  Address 0x80461ce1 */

void unnamed_function_4334(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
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
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x80461f83;
          }
        }
        else {
          if (uVar5 < 2) {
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
  piVar1 = (int *)export::_Znwm(0x18);
  piVar1[5] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80461ee6;
  uVar9 = 2;
  uVar5 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar5 <= uVar10) {
    uVar5 = uVar10;
  }
  if ((uVar5 != 1) && (uVar9 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x80461eaa:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar6 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar6 & 0x1f);
      }
    }
    if (uVar9 <= uVar5) {
      uVar9 = uVar5;
    }
    if (uVar9 < uVar4) goto code_r0x80461eaa;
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
code_r0x80461ee6:
  iVar6 = *param1_00;
  puVar7 = (undefined4 *)(iVar6 + uVar9 * 4);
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
      *(int **)(iVar6 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80461f83:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F4335   WASM index 4335  Address 0x80461f90 */

void unnamed_function_4335(undefined4 param1)

{
  undefined4 *param1_00;
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uStack_84;
  undefined8 uStack_80;
  int iStack_78;
  uint *puStack_74;
  uint **ppuStack_70;
  uint *puStack_6c;
  undefined8 *puStack_68;
  uint uStack_54;
  uint *puStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  uint **ppuStack_40;
  uint *puStack_3c;
  uint **ppuStack_38;
  undefined4 **ppuStack_28;
  undefined4 *puStack_24;
  undefined8 *puStack_20;
  int iStack_1c;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  undefined4 *puStack_4;
  
  iVar5 = (int)uRam001e34d4;
  param1_00 = puRam001e34d0;
  iVar4 = 0;
  uRam001e34d4 = 0;
  uRam001e355c = 0;
  puRam001e34d0 = (undefined4 *)0x0;
  iStack_8 = 0;
  uStack_10 = 0;
  if (iVar5 != 0) {
    iVar5 = iVar5 << 2;
    puVar1 = param1_00;
    iVar6 = 0;
    do {
      uStack_14 = *puVar1;
      puStack_4 = (undefined4 *)(iVar6 + iVar4 * 4);
      puStack_20 = &uStack_10;
      puStack_24 = &uStack_14;
      ppuStack_28 = &puStack_4;
      if (iVar4 == iStack_8) {
        unnamed_function_350(&ppuStack_28);
        puVar7 = puStack_4;
      }
      else {
        *puStack_4 = uStack_14;
        puVar7 = puStack_4 + 1;
      }
      iVar4 = (int)puVar7 - (int)(uint *)uStack_10 >> 2;
      uStack_10 = CONCAT44(iVar4,(uint *)uStack_10);
      puVar1 = puVar1 + 1;
      iVar5 = iVar5 + -4;
      iVar6 = (int)(uint *)uStack_10;
    } while (iVar5 != 0);
  }
  iStack_1c = 0x190f10;
  puStack_20 = (undefined8 *)0x15c9;
  ppuStack_28 = (undefined4 **)0x15ca;
  unnamed_function_5213(&ppuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(ppuStack_28);
  }
  unnamed_function_5207();
  uStack_48 = 0;
  puStack_50 = (uint *)0x0;
  uStack_4c = 0;
  uVar3 = uStack_10._4_4_;
  if (uStack_10._4_4_ != 0) {
    if (0x3fffffff < uStack_10._4_4_) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = uStack_10._4_4_ << 2;
    puStack_50 = (uint *)export::_Znwm(iVar5);
    uStack_48 = uVar3;
    uVar3 = 0;
    puVar2 = (uint *)uStack_10;
    do {
      uStack_54 = *puVar2;
      puStack_44 = puStack_50 + uVar3;
      ppuStack_38 = &puStack_50;
      puStack_3c = &uStack_54;
      ppuStack_40 = &puStack_44;
      if (uVar3 == uStack_48) {
        unnamed_function_350(&ppuStack_40);
        puVar8 = puStack_44;
      }
      else {
        *puStack_44 = uStack_54;
        puVar8 = puStack_44 + 1;
      }
      uVar3 = (int)puVar8 - (int)puStack_50 >> 2;
      puVar2 = puVar2 + 1;
      iVar5 = iVar5 + -4;
      uStack_4c = uVar3;
    } while (iVar5 != 0);
  }
  iStack_78 = 0;
  uStack_80 = 0;
  if (uStack_4c != 0) {
    iVar6 = uStack_4c << 2;
    iVar4 = 0;
    puVar2 = puStack_50;
    iVar5 = 0;
    do {
      uStack_84 = *puVar2 | 0x10000000;
      puStack_74 = (uint *)(iVar5 + iVar4 * 4);
      puStack_68 = &uStack_80;
      puStack_6c = &uStack_84;
      ppuStack_70 = &puStack_74;
      if (iVar4 == iStack_78) {
        unnamed_function_350(&ppuStack_70);
        puVar8 = puStack_74;
      }
      else {
        *puStack_74 = uStack_84;
        puVar8 = puStack_74 + 1;
      }
      iVar4 = (int)puVar8 - (int)uStack_80 >> 2;
      uStack_80 = CONCAT44(iVar4,(int)uStack_80);
      puVar2 = puVar2 + 1;
      iVar6 = iVar6 + -4;
      iVar5 = (int)uStack_80;
    } while (iVar6 != 0);
  }
  unnamed_function_6494(&uStack_80);
  iVar5 = (int)uStack_80;
  if ((int)uStack_80 != 0) {
    uStack_80 = uStack_80 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  if (puStack_50 != (uint *)0x0) {
    uStack_4c = 0;
    unnamed_function_14769(puStack_50);
  }
  iVar5 = (int)(uint *)uStack_10;
  if ((uint *)uStack_10 != (uint *)0x0) {
    uStack_10 = uStack_10 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  if (param1_00 != (undefined4 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4336   WASM index 4336  Address 0x804622f3 */

void unnamed_function_4336(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uStack_28 = 1;
  uStack_48 = 0x3ff0000000000000;
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_18 = 0;
  uStack_20 = 0x3ff0000000000000;
  auStack_10 = ZEXT816(0);
  uStack_50 = CONCAT71(uStack_27,1);
  unnamed_function_178(*param1,&uStack_50);
  return;
}



/* F4337   WASM index 4337  Address 0x80462380 */

void unnamed_function_4337(undefined4 *param1)

{
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uStack_28 = 1;
  uStack_48 = 0x3ff0000000000000;
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_18 = 0;
  uStack_20 = 0x3ff0000000000000;
  auStack_10 = ZEXT816(0);
  uStack_50 = CONCAT71(uStack_27,1);
  unnamed_function_178(*param1,&uStack_50);
  return;
}



/* F4338   WASM index 4338  Address 0x8046240f */

void unnamed_function_4338(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  double param2;
  int iVar5;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined4 ***pppuStack_ac;
  int iStack_a8;
  char cStack_a1;
  undefined4 ***pppuStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  param2 = 0.0;
  if (cRam001e3460 != '\x05') {
    piStack_64 = (int *)export::_Znwm(0x18);
    piStack_64[5] = 0;
    *piStack_64 = 0x174360;
    *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
    uStack_80 = 0;
    uStack_88 = 5;
    auStack_90[0] = 0x135bda;
    _auStack_78 = ZEXT816(0);
    piStack_68 = piStack_64 + 3;
    piStack_34 = (int *)export::_Znwm(0x18);
    piStack_34[5] = 0;
    *piStack_34 = 0x174360;
    *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_50 = 0;
    uStack_58 = 5;
    uStack_60 = 0x1448c5;
    _auStack_48 = ZEXT816(0);
    piStack_38 = piStack_34 + 3;
    puStack_30 = auStack_90;
    uStack_e8 = CONCAT44(2,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_e8);
    unnamed_function_240(0x1e3460,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uStack_94 = 6;
    uStack_98 = 0x135bda;
    uStack_f0 = 0x600135bda;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(0x1e3460,&uStack_f0);
    auStack_28 = *pauVar3;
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
    iVar4 = 7;
    do {
      unnamed_function_5760(&pppuStack_ac,param2);
      pppuStack_a0 = pppuStack_ac;
      iStack_9c = iStack_a8;
      if (-1 < cStack_a1) {
        pppuStack_a0 = &pppuStack_ac;
        iStack_9c = (int)cStack_a1;
      }
      piStack_64 = (int *)export::_Znwm(0x18);
      piStack_64[5] = 0;
      *piStack_64 = 0x174360;
      *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
      uStack_80 = 0;
      _auStack_78 = ZEXT816(0);
      uStack_88 = 5;
      auStack_90[0] = 0x134f22;
      piStack_68 = piStack_64 + 3;
      piStack_34 = (int *)export::_Znwm(0x18);
      _auStack_48 = ZEXT816(0);
      uStack_50 = 0;
      piStack_34[5] = 0;
      *piStack_34 = 0x174360;
      *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
      uStack_dc = 2;
      uStack_58 = 5;
      uStack_60 = 0x135cbd;
      piStack_38 = piStack_34 + 3;
      puStack_e0 = auStack_90;
      uStack_f8 = CONCAT44(2,puStack_e0);
      unnamed_function_5756(&uStack_d8,&uStack_f8);
      uStack_100 = CONCAT44(iStack_9c,pppuStack_a0);
      uStack_128 = uStack_d8;
      auStack_120 = auStack_d0;
      auStack_110 = auStack_c0;
      unnamed_function_7016(auStack_28,&uStack_100,&uStack_128);
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
      uVar1 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if (cStack_a1 < '\0') {
        unnamed_function_14769(pppuStack_ac);
      }
      piVar2 = piStack_4;
      param2 = param2 + 1.0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F4339   WASM index 4339  Address 0x80462df3 */

undefined4 unnamed_function_4339(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  undefined4 uVar10;
  double dVar11;
  longlong lVar12;
  undefined1 auVar13 [4];
  int param1_00;
  undefined1 auVar14 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char cStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar3;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  iVar4 = unnamed_function_5754(param1);
  if (iVar4 != 0) {
    uStack_54 = 5;
    uStack_58 = 0x138b82;
    uStack_150 = 0x500138b82;
    uVar7 = unnamed_function_7014(param1,&uStack_150);
    iVar4 = unnamed_function_5754(uVar7);
    if (iVar4 != 0) {
      uStack_5c = 5;
      uStack_60 = 0x138b82;
      uStack_158 = 0x500138b82;
      uVar2 = CONCAT44(in_register_20000004,param1);
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_158);
      auVar14 = *pauVar8;
      cStack_50 = auVar14[0];
      uStack_4f = auVar14._1_7_;
      uStack_48 = auVar14._8_8_;
      uStack_40 = *(undefined4 *)pauVar8[1];
      piStack_3c = *(int **)(pauVar8[1] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      iVar4 = *(int *)(pauVar8[1] + 0xc);
      _auStack_38 = *(undefined8 *)(pauVar8[1] + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      auStack_34._4_4_ = *(undefined4 *)pauVar8[2];
      auStack_34._8_4_ = *(undefined4 *)(pauVar8[2] + 4);
      if (auStack_34._8_4_ != 0) {
        *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
      }
      goto code_r0x80462feb;
    }
  }
  _auStack_38 = ZEXT816(0);
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  cStack_50 = '\x04';
  uVar2 = CONCAT44(in_register_20000004,0x18);
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_34._0_4_ = puVar3;
  auStack_38 = (undefined1  [4])(puVar3 + 3);
code_r0x80462feb:
  uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
  auVar13 = (undefined1  [4])(int *)0x1c0b78;
  if (cStack_50 == '\x04') {
    auVar13 = auStack_38;
  }
  if (*(int *)((int)auVar13 + 4) != 0) {
    iVar4 = *(int *)((int)auVar13 + 4) * 0x28;
    param1_00 = *(int *)auVar13;
    do {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),param1_00);
      iVar5 = unnamed_function_5754(param1_00);
      if (iVar5 != 0) {
        uStack_64 = 2;
        uStack_68 = 0x146670;
        uStack_160 = 0x200146670;
        uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
        uVar6 = unnamed_function_7014(param1_00,&uStack_160);
        uVar2 = CONCAT44(uVar7,uVar6);
        dVar11 = unnamed_function_5753(uVar6);
        if (0.0 < dVar11) {
          uStack_6c = 4;
          uStack_70 = 0x142bfb;
          uStack_168 = 0x400142bfb;
          uVar7 = unnamed_function_7014(param1_00,&uStack_168);
          iVar5 = unnamed_function_5749(uVar7);
          if (iVar5 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar12 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar12;
          }
          uVar7 = unnamed_function_5280(dVar11);
          uVar2 = CONCAT44((int)((ulonglong)dVar11 >> 0x20),uVar7);
          iVar5 = unnamed_function_4616(uVar7);
          if (iVar5 != 0) {
            uStack_f4 = 4;
            uStack_f8 = 0x142bfb;
            uStack_170 = 0x400142bfb;
            uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
            pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_170);
            auStack_f0 = *pauVar8;
            uStack_e0 = *(undefined4 *)pauVar8[1];
            piStack_dc = *(int **)(pauVar8[1] + 4);
            if (piStack_dc != (int *)0x0) {
              piStack_dc[1] = piStack_dc[1] + 1;
            }
            uStack_d8 = *(undefined4 *)(pauVar8[1] + 8);
            piStack_d4 = *(int **)(pauVar8[1] + 0xc);
            if (piStack_d4 != (int *)0x0) {
              piStack_d4[1] = piStack_d4[1] + 1;
            }
            uStack_d0 = *(undefined4 *)pauVar8[2];
            piStack_cc = *(int **)(pauVar8[2] + 4);
            if (piStack_cc != (int *)0x0) {
              piStack_cc[1] = piStack_cc[1] + 1;
            }
            uStack_fc = 2;
            uStack_100 = 0x146670;
            uStack_178 = 0x200146670;
            pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_178);
            auStack_c8 = *pauVar8;
            iVar5 = *(int *)(pauVar8[1] + 4);
            uStack_b8 = *(undefined8 *)pauVar8[1];
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            iVar5 = *(int *)(pauVar8[1] + 0xc);
            auStack_b0 = *(undefined1 (*) [8])(pauVar8[1] + 8);
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            uStack_a8 = *(undefined4 *)pauVar8[2];
            piStack_a4 = *(int **)(pauVar8[2] + 4);
            if (piStack_a4 != (int *)0x0) {
              *(int *)((int)piStack_a4 + 4) = *(int *)((int)piStack_a4 + 4) + 1;
            }
            uStack_9c = 2;
            puStack_a0 = auStack_f0;
            uStack_180 = CONCAT44(2,puStack_a0);
            unnamed_function_5755(auStack_98,&uStack_180);
            uStack_188 = uStack_78;
            auStack_198 = auStack_88;
            auStack_1a8 = auStack_98;
            unnamed_function_7013(auStack_28,auStack_1a8);
            piVar1 = piStack_a4;
            if ((piStack_a4 != (int *)0x0) &&
               (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44(uVar7,piStack_a4);
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
              uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar5 = piVar1[2];
              if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44(uVar7,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            uVar6 = auStack_b0._4_4_;
            if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
               (iVar5 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar5 + -1,
               iVar5 == 0)) {
              uVar2 = CONCAT44(uVar7,auStack_b0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar2);
              uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar5 = *(int *)(uVar6 + 8);
              if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44(uVar7,uVar6);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
                uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar1 = uStack_b8._4_4_;
            if ((uStack_b8._4_4_ != (int *)0x0) &&
               (iVar5 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44(uVar7,uStack_b8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar2);
              uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar5 = piVar1[2];
              if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44(uVar7,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar1 = piStack_cc;
            if ((piStack_cc != (int *)0x0) &&
               (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44(uVar7,piStack_cc);
              (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar2);
              uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar5 = piVar1[2];
              if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44(uVar7,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar1 = piStack_d4;
            if ((piStack_d4 != (int *)0x0) &&
               (iVar5 = piStack_d4[1], piStack_d4[1] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44(uVar7,piStack_d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar2);
              uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar5 = piVar1[2];
              if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44(uVar7,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar1 = piStack_dc;
            if ((piStack_dc != (int *)0x0) &&
               (iVar5 = piStack_dc[1], piStack_dc[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(CONCAT44(uVar7,piStack_dc));
              iVar5 = piVar1[2];
              if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
              }
            }
            uStack_104 = 3;
            uStack_108 = 0x1313df;
            uStack_1b0 = 0x3001313df;
            uVar7 = unnamed_function_7014(param1_00,&uStack_1b0);
            iVar5 = unnamed_function_5749(uVar7);
            if (iVar5 == 0) {
              dVar11 = unnamed_function_5753(uVar7);
            }
            else {
              lVar12 = unnamed_function_5751(uVar7);
              dVar11 = (double)lVar12;
            }
            uVar9 = unnamed_function_5280(dVar11);
            uStack_10c = 4;
            uStack_110 = 0x142bfb;
            uStack_1b8 = 0x400142bfb;
            uVar7 = unnamed_function_7014(param1_00,&uStack_1b8);
            iVar5 = unnamed_function_5749(uVar7);
            if (iVar5 == 0) {
              dVar11 = unnamed_function_5753(uVar7);
            }
            else {
              lVar12 = unnamed_function_5751(uVar7);
              dVar11 = (double)lVar12;
            }
            uVar7 = unnamed_function_5280(dVar11);
            uVar2 = CONCAT44((int)((ulonglong)dVar11 >> 0x20),uVar7);
            iVar5 = unnamed_function_4617(uVar7);
            if ((uVar9 >> 0x10 != 0) && (iVar5 != 0)) {
              uStack_144 = 4;
              uStack_148 = 0x142bfb;
              uStack_1c0 = 0x400142bfb;
              uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
              pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_1c0);
              auStack_f0 = *pauVar8;
              uStack_e0 = *(undefined4 *)pauVar8[1];
              piStack_dc = *(int **)(pauVar8[1] + 4);
              if (piStack_dc != (int *)0x0) {
                piStack_dc[1] = piStack_dc[1] + 1;
              }
              uStack_d8 = *(undefined4 *)(pauVar8[1] + 8);
              piStack_d4 = *(int **)(pauVar8[1] + 0xc);
              if (piStack_d4 != (int *)0x0) {
                piStack_d4[1] = piStack_d4[1] + 1;
              }
              uStack_d0 = *(undefined4 *)pauVar8[2];
              piStack_cc = *(int **)(pauVar8[2] + 4);
              if (piStack_cc != (int *)0x0) {
                piStack_cc[1] = piStack_cc[1] + 1;
              }
              _auStack_b0 = ZEXT816(0);
              uStack_b8 = 0;
              uStack_13c = 2;
              auStack_c8[0] = 2;
              auStack_c8._8_8_ = (double)(uVar9 >> 0x10);
              puStack_140 = auStack_f0;
              uStack_1c8 = CONCAT44(2,puStack_140);
              unnamed_function_5755(auStack_138,&uStack_1c8);
              uStack_1d0 = uStack_118;
              auStack_1e0 = auStack_128;
              auStack_1f0 = auStack_138;
              uVar2 = CONCAT44(uVar7,auStack_28);
              unnamed_function_7013(auStack_28,auStack_1f0);
              piVar1 = piStack_a4;
              if ((piStack_a4 != (int *)0x0) &&
                 (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_a4);
                (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
                iVar5 = piVar1[2];
                if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                }
              }
              uVar7 = auStack_b0._4_4_;
              if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
                 (iVar5 = *(int *)(auStack_b0._4_4_ + 4),
                 *(int *)(auStack_b0._4_4_ + 4) = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_b0._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar2);
                iVar5 = *(int *)(uVar7 + 8);
                if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar7);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
                }
              }
              piVar1 = uStack_b8._4_4_;
              if ((uStack_b8._4_4_ != (int *)0x0) &&
                 (iVar5 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_b8._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar2);
                iVar5 = piVar1[2];
                if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                }
              }
              piVar1 = piStack_cc;
              if ((piStack_cc != (int *)0x0) &&
                 (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_cc);
                (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar2);
                iVar5 = piVar1[2];
                if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                }
              }
              piVar1 = piStack_d4;
              if ((piStack_d4 != (int *)0x0) &&
                 (iVar5 = piStack_d4[1], piStack_d4[1] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_d4);
                (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar2);
                iVar5 = piVar1[2];
                if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                }
              }
              piVar1 = piStack_dc;
              if ((piStack_dc != (int *)0x0) &&
                 (iVar5 = piStack_dc[1], piStack_dc[1] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_dc);
                (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar2);
                iVar5 = piVar1[2];
                if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar1);
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                }
              }
            }
          }
        }
      }
      uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
      param1_00 = param1_00 + 0x28;
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
  }
  uVar10 = unnamed_function_4332(auStack_28,param2,4000.0);
  uVar6 = auStack_34._8_4_;
  if (((int *)auStack_34._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar7,auStack_34._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(uVar2);
    uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar7,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_34._0_4_;
  if (((int *)auStack_34._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar7,auStack_34._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(uVar2);
    uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar7,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar7,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar7,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    uVar2 = CONCAT44(uVar7,auStack_c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar2);
    uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar7,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    uVar2 = CONCAT44(uVar7,auStack_c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar2);
    uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar7,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
              (CONCAT44(uVar7,auStack_20._12_4_));
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return uVar10;
}



/* F4340   WASM index 4340  Address 0x80463a97 */

void unnamed_function_4340
               (undefined1 (*param1) [16],undefined4 param2,undefined4 param3,char *param4)

{
  int *piVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined4 auStack_58 [2];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4341(auStack_28,param2,param3);
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x80463da5;
  }
  if ((*param4 == '\x02') && (*(double *)(param4 + 8) == 2.0)) {
    auStack_58[0] = 0x140d28;
    puVar4 = (undefined8 *)auStack_58;
  }
  else {
    auStack_60[0] = 0x13b833;
    puVar4 = (undefined8 *)auStack_60;
  }
  *(undefined4 *)((int)puVar4 + 4) = 1;
  uStack_68 = *puVar4;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_68);
  auStack_50 = *pauVar3;
  uStack_40 = *(undefined4 *)pauVar3[1];
  piStack_3c = *(int **)(pauVar3[1] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_34 = *(int **)(pauVar3[1] + 0xc);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)pauVar3[2];
  piStack_2c = *(int **)(pauVar3[2] + 4);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  iVar2 = unnamed_function_5754(auStack_50);
  piVar1 = piStack_2c;
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
code_r0x80463ca8:
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    *param1 = auStack_50;
    *(undefined4 *)param1[1] = uStack_40;
    *(int **)(param1[1] + 4) = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_38;
    *(int **)(param1[1] + 0xc) = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    *(undefined4 *)param1[2] = uStack_30;
    *(int **)(param1[2] + 4) = piStack_2c;
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
      goto code_r0x80463ca8;
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
code_r0x80463da5:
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
  return;
}



/* F4341   WASM index 4341  Address 0x80463ead */

void unnamed_function_4341(undefined1 (*param1) [16],int param2,int param3)

{
  bool bVar1;
  undefined4 ****param8;
  uint uVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uStack_50;
  undefined4 ***pppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  int iStack_4;
  
  unnamed_function_5760(&uStack_38,(double)param2);
  iVar5 = (uStack_30 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_30._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  iVar6 = uStack_38._4_4_;
  if (bVar1) {
    iVar6 = (int)uStack_30._3_1_;
  }
  if (iVar5 == iVar6) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_38,iVar5,1,iVar5,iVar5,0,1,0x165db0);
  }
  else {
    puVar7 = (undefined8 *)uStack_38;
    if (bVar1) {
      puVar7 = &uStack_38;
    }
    *(undefined1 *)((int)puVar7 + iVar6) = 0x3a;
    iVar6 = iVar6 + 1;
    if ((int)uStack_30 < 0) {
      uStack_38 = CONCAT44(iVar6,(undefined8 *)uStack_38);
    }
    else {
      uStack_30 = CONCAT13((char)iVar6,(undefined3)uStack_30) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar7) = 0;
  }
  uStack_20 = uStack_30;
  uStack_28 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  unnamed_function_5760(&pppuStack_44,(double)param3);
  param8 = (undefined4 ****)pppuStack_44;
  if (-1 < cStack_39) {
    uStack_40 = (int)cStack_39;
    param8 = &pppuStack_44;
  }
  iVar5 = (uStack_20 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_20._3_1_;
  if (-1 < iVar6) {
    iVar5 = 10;
  }
  iVar8 = uStack_28._4_4_;
  if (-1 < iVar6) {
    iVar8 = iVar6;
  }
  if ((uint)(iVar5 - iVar8) < uStack_40) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar5,(uStack_40 + iVar8) - iVar5,iVar8,iVar8,0,uStack_40,param8);
  }
  else if (uStack_40 != 0) {
    puVar7 = (undefined8 *)uStack_28;
    if (-1 < iVar6) {
      puVar7 = &uStack_28;
    }
    if (uStack_40 != 0) {
      memory_copy(0,0,uStack_40,param8,iVar8 + (int)puVar7);
    }
    iVar8 = uStack_40 + iVar8;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar8,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar8,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar7) = 0;
  }
  uVar2 = uStack_20;
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uVar3 = uStack_18;
  uStack_20 = 0;
  uStack_18._4_4_ = (int)((ulonglong)uStack_28 >> 0x20);
  uStack_10._3_1_ = (char)(uVar2 >> 0x18);
  puStack_8 = (undefined8 *)uStack_28;
  iStack_4 = uStack_18._4_4_;
  if (-1 < uStack_10._3_1_) {
    puStack_8 = &uStack_18;
    iStack_4 = (int)uStack_10._3_1_;
  }
  uStack_28 = 0;
  uStack_50 = CONCAT44(iStack_4,puStack_8);
  uStack_18 = uVar3;
  uStack_10 = uVar2;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(0x1e3410,&uStack_50);
  *param1 = *pauVar4;
  *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
  iVar5 = *(int *)(pauVar4[1] + 4);
  *(int *)(param1[1] + 4) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
  iVar5 = *(int *)(pauVar4[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
  iVar5 = *(int *)(pauVar4[2] + 4);
  *(int *)(param1[2] + 4) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (cStack_39 < '\0') {
    unnamed_function_14769(pppuStack_44);
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  return;
}



/* F4342   WASM index 4342  Address 0x804641b1 */

void unnamed_function_4342(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  longlong lVar11;
  char *param1_00;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 auStack_170 [2];
  undefined1 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined1 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined1 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined1 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 *puStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4341(auStack_28,param2,param3);
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 == 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    uStack_54 = 4;
    uStack_58 = 0x1354f2;
    uStack_178 = 0x4001354f2;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_178);
    auStack_50 = *pauVar6;
    iVar5 = *(int *)(pauVar6[1] + 4);
    auStack_40 = *(undefined1 (*) [8])pauVar6[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    puStack_38 = (undefined4 *)*(undefined4 *)(pauVar6[1] + 8);
    piStack_34 = *(int **)(pauVar6[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
    }
    iVar5 = *(int *)(pauVar6[2] + 4);
    uStack_30 = *(undefined8 *)pauVar6[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    if ((auStack_50[0] == '\x04') && (iVar5 = unnamed_function_7011(auStack_50), iVar5 != 0)) {
      _auStack_68 = ZEXT816(0);
      uStack_78 = 0;
      uStack_70 = 0;
      piStack_6c = (int *)0x0;
      uStack_80 = 4;
      uVar4 = CONCAT44(in_register_20000004,0x18);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_64._0_4_ = puVar7;
      auStack_68 = (undefined1  [4])(puVar7 + 3);
      puVar7 = (undefined4 *)0x1c0b78;
      if (auStack_50[0] == '\x04') {
        puVar7 = puStack_38;
      }
      if (puVar7[1] != 0) {
        param1_00 = (char *)*puVar7;
        pcVar12 = param1_00 + puVar7[1] * 0x28;
        do {
          if (*param1_00 == '\x04') {
            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),param1_00);
            uVar8 = unnamed_function_7011(param1_00);
            if (2 < uVar8) {
              dVar3 = 0.0;
              dVar2 = 0.0;
              pcVar9 = (char *)unnamed_function_7012(param1_00,0);
              if (*pcVar9 != '\0') {
                dVar2 = unnamed_function_5753(pcVar9);
              }
              uStack_158 = 0;
              auStack_150 = ZEXT816(0);
              uStack_168 = 2;
              auStack_170[0] = 0x12f853;
              if (0.0 <= dVar2 && dVar2 <= 0.0) {
                dVar2 = 0.0;
              }
              dStack_160 = dVar2;
              pcVar9 = (char *)unnamed_function_7012(param1_00,1);
              if (*pcVar9 != '\0') {
                dVar3 = unnamed_function_5753(pcVar9);
              }
              uStack_128 = 0;
              auStack_120 = ZEXT816(0);
              uStack_138 = 2;
              uStack_140 = 0x12f06b;
              dVar2 = 0.0;
              if (0.0 <= dVar3 && dVar3 <= 0.0) {
                dVar3 = 0.0;
              }
              dStack_130 = dVar3;
              pcVar9 = (char *)unnamed_function_7012(param1_00,2);
              if (*pcVar9 != '\0') {
                dVar2 = unnamed_function_5753(pcVar9);
              }
              uStack_f8 = 0;
              auStack_f0 = ZEXT816(0);
              uStack_108 = 2;
              uStack_110 = 0x12e198;
              if (0.0 <= dVar2 && dVar2 <= 0.0) {
                dVar2 = 0.0;
              }
              dStack_100 = dVar2;
              uVar10 = unnamed_function_7012(param1_00,3);
              iVar5 = unnamed_function_5749(uVar10);
              if (iVar5 == 0) {
                dVar2 = unnamed_function_5753(uVar10);
              }
              else {
                lVar11 = unnamed_function_5751(uVar10);
                dVar2 = (double)lVar11;
              }
              iVar5 = unnamed_function_5280(dVar2);
              auStack_c0 = ZEXT816(0);
              uStack_c8 = 0;
              uStack_ac = 4;
              uStack_d8 = 2;
              uStack_e0 = 0x12f25e;
              dStack_d0 = (double)iVar5;
              puStack_b0 = auStack_170;
              uStack_180 = CONCAT44(4,puStack_b0);
              uVar10 = (undefined4)((ulonglong)dVar2 >> 0x20);
              unnamed_function_5756(auStack_a8,&uStack_180);
              uStack_188 = uStack_88;
              auStack_198 = auStack_98;
              auStack_1a8 = auStack_a8;
              uVar4 = CONCAT44(uVar10,&uStack_80);
              unnamed_function_7013(&uStack_80,auStack_1a8);
              iVar5 = 0xc0;
              do {
                piVar13 = *(int **)((int)auStack_170 + iVar5 + -4);
                if ((piVar13 != (int *)0x0) &&
                   (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
                  iVar14 = piVar13[2];
                  if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar13);
                    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
                  }
                }
                piVar13 = *(int **)((int)&uStack_180 + iVar5 + 4);
                if ((piVar13 != (int *)0x0) &&
                   (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
                  iVar14 = piVar13[2];
                  if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar13);
                    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
                  }
                }
                piVar13 = *(int **)((int)&uStack_188 + iVar5 + 4);
                if ((piVar13 != (int *)0x0) &&
                   (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar13);
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
                  iVar14 = piVar13[2];
                  if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
                    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar13);
                    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
                  }
                }
                iVar5 = iVar5 + -0x30;
              } while (iVar5 != 0);
            }
          }
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          param1_00 = param1_00 + 0x28;
        } while (param1_00 != pcVar12);
      }
      iVar5 = unnamed_function_7011(&uStack_80);
      uVar10 = auStack_64._8_4_;
      if (iVar5 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        auVar1._1_7_ = uStack_7f;
        auVar1[0] = uStack_80;
        auVar1._8_8_ = uStack_78;
        *param1 = auVar1;
        *(undefined4 *)param1[1] = uStack_70;
        *(int **)(param1[1] + 4) = piStack_6c;
        if (piStack_6c != (int *)0x0) {
          piStack_6c[1] = piStack_6c[1] + 1;
        }
        *(undefined1 (*) [4])(param1[1] + 8) = auStack_68;
        *(undefined4 *)(param1[1] + 0xc) = auStack_64._0_4_;
        if (auStack_64._0_4_ != 0) {
          *(int *)(auStack_64._0_4_ + 4) = *(int *)(auStack_64._0_4_ + 4) + 1;
        }
        *(undefined4 *)param1[2] = auStack_64._4_4_;
        *(undefined4 *)(param1[2] + 4) = auStack_64._8_4_;
        if ((int *)auStack_64._8_4_ != (int *)0x0) {
          *(int *)(auStack_64._8_4_ + 4) = *(int *)(auStack_64._8_4_ + 4) + 1;
        }
      }
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,auStack_64._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar5 = *(int *)(uVar10 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar10 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,auStack_64._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar5 = *(int *)(uVar10 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar13 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar5 = piVar13[2];
        if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      goto code_r0x80464931;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x80464931:
  piVar13 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_30._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar13[2];
    if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar13[2];
    if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar10 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar10 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar10 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F4343   WASM index 4343  Address 0x80464b3e */

void unnamed_function_4343(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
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
  
  unnamed_function_4341(auStack_28,param2,param3);
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 != 0) {
    uStack_2c = 5;
    uStack_30 = 0x134ba4;
    uStack_40 = 0x500134ba4;
    param1_00 = unnamed_function_7014(auStack_28,&uStack_40);
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 != 0) {
      uStack_34 = 5;
      uStack_38 = 0x134ba4;
      uStack_48 = 0x500134ba4;
      pauVar2 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_48);
      *param1 = *pauVar2;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
      iVar1 = *(int *)(pauVar2[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
      iVar1 = *(int *)(pauVar2[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar2[2];
      iVar1 = *(int *)(pauVar2[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      goto code_r0x80464c76;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x80464c76:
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



/* F4344   WASM index 4344  Address 0x80464d7e */

void unnamed_function_4344(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  undefined4 in_register_20000004;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
  undefined1 auStack_5e0 [16];
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [16];
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined1 auStack_558 [16];
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  double dStack_4e8;
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [16];
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  double dStack_4a8;
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  double dStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  double dStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined4 *puStack_360;
  undefined4 uStack_35c;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 auStack_328 [2];
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [12];
  int *piStack_304;
  undefined1 uStack_300;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [12];
  int *piStack_2dc;
  undefined1 uStack_2d8;
  double dStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [12];
  int *piStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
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
  undefined1 uStack_258;
  undefined7 uStack_257;
  undefined8 uStack_250;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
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
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  dVar4 = 0.0;
  unnamed_function_4341(auStack_28,param2,param3);
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 == 0) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
  }
  else {
    uStack_54 = 5;
    uStack_58 = 0x13bdcb;
    uStack_368 = 0x50013bdcb;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_368);
    auStack_50 = *pauVar9;
    iVar5 = *(int *)(pauVar9[1] + 4);
    auStack_40 = *(undefined1 (*) [8])pauVar9[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar9[1] + 8);
    piStack_34 = *(int **)(pauVar9[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
    }
    iVar5 = *(int *)(pauVar9[2] + 4);
    uStack_30 = *(undefined8 *)pauVar9[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  iVar5 = unnamed_function_5754(auStack_50);
  if (iVar5 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x174360;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar6;
    *(undefined4 **)param1[2] = puVar6 + 3;
    uStack_60 = 0x13a1d1;
    uStack_5c = 2;
    uStack_370 = 0x20013a1d1;
    pcVar7 = (char *)unnamed_function_7014(auStack_50,&uStack_370);
    if (*pcVar7 == '\x02') {
      uStack_64 = 2;
      uStack_68 = 0x13a1d1;
      uStack_378 = 0x20013a1d1;
      pcVar7 = (char *)unnamed_function_7014(auStack_50,&uStack_378);
      if (((byte)(*pcVar7 - 3U) < 0xfe) || (*(double *)(pcVar7 + 8) == 0.0)) {
        uStack_6c = 2;
        uStack_70 = 0x13a1d1;
        uStack_98 = 2;
        auStack_90 = ZEXT816(0);
        auStack_80 = ZEXT816(0);
        auStack_3a0 = ZEXT816(0);
        auStack_390 = ZEXT816(0);
        uStack_380 = 0x20013a1d1;
        uStack_3a8 = CONCAT71(uStack_97,2);
        unnamed_function_7016(param1,&uStack_380,&uStack_3a8);
      }
    }
    uStack_9c = 1;
    uStack_a0 = 0x147fbe;
    uStack_3b0 = 0x100147fbe;
    pcVar7 = (char *)unnamed_function_7014(auStack_50,&uStack_3b0);
    if (*pcVar7 == '\x03') {
      uStack_a4 = 1;
      uStack_a8 = 0x147fbe;
      uStack_3b8 = 0x100147fbe;
      uVar8 = unnamed_function_7014(auStack_50,&uStack_3b8);
      iVar5 = unnamed_function_5754(uVar8);
      if (iVar5 != 0) {
        uStack_dc = 1;
        uStack_e0 = 0x147fbe;
        uStack_ac = 5;
        uStack_b0 = 0x137288;
        uStack_3c0 = 0x100147fbe;
        pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_3c0);
        uStack_d8 = SUB168(*pauVar9,0);
        uStack_d0 = SUB168(*pauVar9,8);
        uStack_c8 = *(undefined4 *)pauVar9[1];
        iStack_c4 = *(int *)(pauVar9[1] + 4);
        if (iStack_c4 != 0) {
          *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
        }
        uStack_c0 = *(undefined4 *)(pauVar9[1] + 8);
        iStack_bc = *(int *)(pauVar9[1] + 0xc);
        uVar13 = *(undefined8 *)(pauVar9[1] + 8);
        if (iStack_bc != 0) {
          *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
        }
        uStack_b8 = *(undefined4 *)pauVar9[2];
        iStack_b4 = *(int *)(pauVar9[2] + 4);
        if (iStack_b4 != 0) {
          *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
        }
        uStack_3c8 = CONCAT44(uStack_ac,uStack_b0);
        uStack_3f0 = uStack_d8;
        auStack_3e8._8_4_ = uStack_c8;
        auStack_3e8._0_8_ = uStack_d0;
        auStack_3e8._12_4_ = iStack_c4;
        auStack_3d8._8_4_ = uStack_b8;
        auStack_3d8._0_8_ = uVar13;
        auStack_3d8._12_4_ = iStack_b4;
        unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
      }
    }
    uStack_e4 = 1;
    uStack_e8 = 0x148168;
    uStack_3f8 = 0x100148168;
    iVar5 = unnamed_function_7015(auStack_50,&uStack_3f8);
    if (iVar5 != 0) {
      uStack_11c = 1;
      uStack_120 = 0x148168;
      uStack_ec = 6;
      uStack_f0 = 0x132c37;
      uStack_400 = 0x100148168;
      pcVar7 = (char *)unnamed_function_7014(auStack_50,&uStack_400);
      if (*pcVar7 == '\0') {
        dStack_428 = 0.0;
      }
      else {
        dStack_428 = unnamed_function_5753(pcVar7);
      }
      uStack_118 = 2;
      uStack_108 = 0;
      auStack_100 = ZEXT816(0);
      uStack_408 = CONCAT44(uStack_ec,uStack_f0);
      uStack_420 = 0;
      auStack_418 = ZEXT816(0);
      uStack_430 = CONCAT71(uStack_117,2);
      dStack_110 = dStack_428;
      unnamed_function_7016(param1,&uStack_408,&uStack_430);
    }
    uStack_124 = 1;
    uStack_128 = 0x130162;
    uStack_438 = 0x100130162;
    iVar5 = unnamed_function_7015(auStack_50,&uStack_438);
    if (iVar5 != 0) {
      uStack_15c = 1;
      uStack_160 = 0x130162;
      uStack_12c = 5;
      uStack_130 = 0x13d3fa;
      uStack_440 = 0x100130162;
      pcVar7 = (char *)unnamed_function_7014(auStack_50,&uStack_440);
      if (*pcVar7 == '\0') {
        dStack_468 = 0.0;
      }
      else {
        dStack_468 = unnamed_function_5753(pcVar7);
      }
      uStack_158 = 2;
      uStack_148 = 0;
      auStack_140 = ZEXT816(0);
      uStack_448 = CONCAT44(uStack_12c,uStack_130);
      uStack_460 = 0;
      auStack_458 = ZEXT816(0);
      uStack_470 = CONCAT71(uStack_157,2);
      dStack_150 = dStack_468;
      unnamed_function_7016(param1,&uStack_448,&uStack_470);
    }
    uStack_164 = 1;
    uStack_168 = 0x13c686;
    uStack_478 = 0x10013c686;
    iVar5 = unnamed_function_7015(auStack_50,&uStack_478);
    if (iVar5 != 0) {
      uStack_19c = 1;
      uStack_1a0 = 0x13c686;
      uStack_16c = 3;
      uStack_170 = 0x13a8f3;
      uStack_480 = 0x10013c686;
      uVar8 = unnamed_function_7014(auStack_50,&uStack_480);
      iVar5 = unnamed_function_5749(uVar8);
      if (iVar5 == 0) {
        dVar3 = unnamed_function_5753(uVar8);
      }
      else {
        lVar12 = unnamed_function_5751(uVar8);
        dVar3 = (double)lVar12;
      }
      iVar5 = unnamed_function_5280(dVar3);
      uStack_198 = 2;
      uStack_188 = 0;
      auStack_180 = ZEXT816(0);
      uStack_4a0 = 0;
      auStack_498 = ZEXT816(0);
      dStack_4a8 = (double)iVar5;
      uStack_488 = CONCAT44(uStack_16c,uStack_170);
      uStack_4b0 = CONCAT71(uStack_197,2);
      in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
      dStack_190 = dStack_4a8;
      unnamed_function_7016(param1,&uStack_488,&uStack_4b0);
    }
    uStack_1a4 = 1;
    uStack_1a8 = 0x148602;
    uStack_4b8 = 0x100148602;
    iVar5 = unnamed_function_7015(auStack_50,&uStack_4b8);
    if (iVar5 != 0) {
      uStack_1dc = 1;
      uStack_1e0 = 0x148602;
      uStack_1ac = 3;
      uStack_1b0 = 0x147bda;
      uStack_4c0 = 0x100148602;
      pcVar7 = (char *)unnamed_function_7014(auStack_50,&uStack_4c0);
      if (*pcVar7 == '\0') {
        dStack_4e8 = 0.0;
      }
      else {
        dStack_4e8 = unnamed_function_5753(pcVar7);
      }
      uStack_1d8 = 2;
      uStack_1c8 = 0;
      auStack_1c0 = ZEXT816(0);
      uStack_4c8 = CONCAT44(uStack_1ac,uStack_1b0);
      uStack_4e0 = 0;
      auStack_4d8 = ZEXT816(0);
      uStack_4f0 = CONCAT71(uStack_1d7,2);
      dStack_1d0 = dStack_4e8;
      unnamed_function_7016(param1,&uStack_4c8,&uStack_4f0);
    }
    uStack_1e4 = 2;
    uStack_1e8 = 0x13c3bc;
    uStack_4f8 = 0x20013c3bc;
    uVar8 = unnamed_function_7014(auStack_50,&uStack_4f8);
    iVar5 = unnamed_function_5754(uVar8);
    if (iVar5 != 0) {
      uStack_21c = 2;
      uStack_220 = 0x13c3bc;
      uStack_1ec = 5;
      uStack_1f0 = 0x1461f5;
      uStack_500 = 0x20013c3bc;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_500);
      uStack_218 = SUB168(*pauVar9,0);
      uStack_210 = SUB168(*pauVar9,8);
      uStack_208 = *(undefined4 *)pauVar9[1];
      iStack_204 = *(int *)(pauVar9[1] + 4);
      if (iStack_204 != 0) {
        *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
      }
      uStack_200 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_1fc = *(int *)(pauVar9[1] + 0xc);
      uVar13 = *(undefined8 *)(pauVar9[1] + 8);
      if (iStack_1fc != 0) {
        *(int *)(iStack_1fc + 4) = *(int *)(iStack_1fc + 4) + 1;
      }
      uStack_1f8 = *(undefined4 *)pauVar9[2];
      iStack_1f4 = *(int *)(pauVar9[2] + 4);
      if (iStack_1f4 != 0) {
        *(int *)(iStack_1f4 + 4) = *(int *)(iStack_1f4 + 4) + 1;
      }
      uStack_508 = CONCAT44(uStack_1ec,uStack_1f0);
      uStack_530 = uStack_218;
      auStack_528._8_4_ = uStack_208;
      auStack_528._0_8_ = uStack_210;
      auStack_528._12_4_ = iStack_204;
      auStack_518._8_4_ = uStack_1f8;
      auStack_518._0_8_ = uVar13;
      auStack_518._12_4_ = iStack_1f4;
      unnamed_function_7016(param1,&uStack_508,&uStack_530);
    }
    uStack_224 = 1;
    uStack_228 = 0x133f4f;
    uStack_538 = 0x100133f4f;
    uVar8 = unnamed_function_7014(auStack_50,&uStack_538);
    iVar5 = unnamed_function_5754(uVar8);
    if (iVar5 != 0) {
      uStack_25c = 1;
      uStack_260 = 0x133f4f;
      uStack_22c = 3;
      uStack_230 = 0x12f4d9;
      uStack_540 = 0x100133f4f;
      uVar8 = unnamed_function_7014(auStack_50,&uStack_540);
      unnamed_function_5761(auStack_328,uVar8);
      puVar10 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (auStack_328,0,0x165b1b,4);
      uVar13 = *puVar10;
      *puVar10 = 0;
      uVar8 = *(undefined4 *)(puVar10 + 1);
      *(undefined4 *)(puVar10 + 1) = 0;
      uStack_250 = 0;
      uStack_258 = 3;
      puStack_244 = (undefined4 *)export::_Znwm(0x18);
      puStack_244[5] = uVar8;
      *(undefined8 *)(puStack_244 + 3) = uVar13;
      *puStack_244 = 0x174328;
      *(undefined8 *)(puStack_244 + 1) = 0;
      puStack_248 = puStack_244 + 3;
      auStack_240 = ZEXT816(0);
      auStack_558 = ZEXT816(0);
      uStack_548 = CONCAT44(uStack_22c,uStack_230);
      auStack_570._1_7_ = uStack_257;
      auStack_570[0] = uStack_258;
      auStack_570._8_8_ = uStack_250;
      uStack_560 = CONCAT44(puStack_244,puStack_248);
      unnamed_function_7016(param1,&uStack_548,auStack_570);
      if (uStack_320._3_1_ < '\0') {
        unnamed_function_14769(auStack_328[0]);
      }
    }
    uStack_264 = 1;
    uStack_268 = 0x139109;
    uStack_578 = 0x100139109;
    pcVar7 = (char *)unnamed_function_7014(auStack_50,&uStack_578);
    if (*pcVar7 == '\x04') {
      uStack_26c = 1;
      uStack_270 = 0x139109;
      uStack_580 = 0x100139109;
      uVar8 = unnamed_function_7014(auStack_50,&uStack_580);
      uVar11 = unnamed_function_7011(uVar8);
      if (5 < uVar11) {
        uStack_274 = 1;
        uStack_278 = 0x139109;
        uStack_588 = 0x100139109;
        uVar8 = unnamed_function_7014(auStack_50,&uStack_588);
        uStack_27c = 3;
        uStack_280 = 0x138c31;
        dVar3 = 0.0;
        pcVar7 = (char *)unnamed_function_7012(uVar8,0);
        if (*pcVar7 != '\0') {
          dVar4 = unnamed_function_5753(pcVar7);
        }
        uStack_318 = 0;
        auStack_328[0] = CONCAT31(auStack_328[0]._1_3_,2);
        _auStack_310 = ZEXT816(0);
        if (0.0 <= dVar4 && dVar4 <= 0.0) {
          dVar4 = 0.0;
        }
        uStack_320 = dVar4;
        pcVar7 = (char *)unnamed_function_7012(uVar8,1);
        if (*pcVar7 != '\0') {
          dVar3 = unnamed_function_5753(pcVar7);
        }
        uStack_2f0 = 0;
        uStack_300 = 2;
        _auStack_2e8 = ZEXT816(0);
        if (0.0 <= dVar3 && dVar3 <= 0.0) {
          dVar3 = 0.0;
        }
        dVar4 = 0.0;
        dStack_2f8 = dVar3;
        pcVar7 = (char *)unnamed_function_7012(uVar8,2);
        if (*pcVar7 != '\0') {
          dVar4 = unnamed_function_5753(pcVar7);
        }
        uStack_2ac = 3;
        uStack_2c8 = 0;
        uStack_2d8 = 2;
        _auStack_2c0 = ZEXT816(0);
        puStack_2b0 = auStack_328;
        uStack_590 = CONCAT44(3,puStack_2b0);
        if (0.0 <= dVar4 && dVar4 <= 0.0) {
          dVar4 = 0.0;
        }
        dStack_2d0 = dVar4;
        unnamed_function_5755(&uStack_2a8,&uStack_590);
        uStack_598 = CONCAT44(uStack_27c,uStack_280);
        uStack_5c0 = uStack_2a8;
        auStack_5b8 = auStack_2a0;
        auStack_5a8 = auStack_290;
        unnamed_function_7016(param1,&uStack_598,&uStack_5c0);
        piVar1 = piStack_2b4;
        if ((piStack_2b4 != (int *)0x0) &&
           (iVar5 = piStack_2b4[1], piStack_2b4[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piStack_2b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar2 = auStack_2c0._4_4_;
        if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,auStack_2c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = *(int *)(uVar2 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = uStack_2c8._4_4_;
        if ((uStack_2c8._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_2c8._4_4_[1], uStack_2c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,uStack_2c8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2c8._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = piStack_2dc;
        if ((piStack_2dc != (int *)0x0) &&
           (iVar5 = piStack_2dc[1], piStack_2dc[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piStack_2dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar2 = auStack_2e8._4_4_;
        if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_2e8._4_4_ + 4), *(int *)(auStack_2e8._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,auStack_2e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = *(int *)(uVar2 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = uStack_2f0._4_4_;
        if ((uStack_2f0._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,uStack_2f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = piStack_304;
        if ((piStack_304 != (int *)0x0) &&
           (iVar5 = piStack_304[1], piStack_304[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piStack_304);
          (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar2 = auStack_310._4_4_;
        if (((int *)auStack_310._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_310._4_4_ + 4), *(int *)(auStack_310._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,auStack_310._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_310._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = *(int *)(uVar2 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = uStack_318._4_4_;
        if ((uStack_318._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,uStack_318._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uStack_32c = 4;
        uStack_330 = 0x1426a8;
        dVar4 = 0.0;
        dVar3 = 0.0;
        pcVar7 = (char *)unnamed_function_7012(uVar8,3);
        if (*pcVar7 != '\0') {
          dVar3 = unnamed_function_5753(pcVar7);
        }
        uStack_318 = 0;
        auStack_328[0] = CONCAT31(auStack_328[0]._1_3_,2);
        _auStack_310 = ZEXT816(0);
        if (0.0 <= dVar3 && dVar3 <= 0.0) {
          dVar3 = 0.0;
        }
        uStack_320 = dVar3;
        pcVar7 = (char *)unnamed_function_7012(uVar8,4);
        if (*pcVar7 != '\0') {
          dVar4 = unnamed_function_5753(pcVar7);
        }
        uStack_2f0 = 0;
        uStack_300 = 2;
        _auStack_2e8 = ZEXT816(0);
        if (0.0 <= dVar4 && dVar4 <= 0.0) {
          dVar4 = 0.0;
        }
        dVar3 = 0.0;
        dStack_2f8 = dVar4;
        pcVar7 = (char *)unnamed_function_7012(uVar8,5);
        if (*pcVar7 != '\0') {
          dVar3 = unnamed_function_5753(pcVar7);
        }
        uStack_35c = 3;
        uStack_2c8 = 0;
        uStack_2d8 = 2;
        _auStack_2c0 = ZEXT816(0);
        puStack_360 = auStack_328;
        uStack_5c8 = CONCAT44(3,puStack_360);
        if (0.0 <= dVar3 && dVar3 <= 0.0) {
          dVar3 = 0.0;
        }
        dStack_2d0 = dVar3;
        unnamed_function_5755(&uStack_358,&uStack_5c8);
        uStack_5d0 = CONCAT44(uStack_32c,uStack_330);
        uStack_5f8 = uStack_358;
        auStack_5f0 = auStack_350;
        auStack_5e0 = auStack_340;
        unnamed_function_7016(param1,&uStack_5d0,&uStack_5f8);
        piVar1 = piStack_2b4;
        if ((piStack_2b4 != (int *)0x0) &&
           (iVar5 = piStack_2b4[1], piStack_2b4[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piStack_2b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar8 = auStack_2c0._4_4_;
        if (((int *)auStack_2c0._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_2c0._4_4_ + 4), *(int *)(auStack_2c0._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,auStack_2c0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = *(int *)(uVar8 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = uStack_2c8._4_4_;
        if ((uStack_2c8._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_2c8._4_4_[1], uStack_2c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,uStack_2c8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2c8._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = piStack_2dc;
        if ((piStack_2dc != (int *)0x0) &&
           (iVar5 = piStack_2dc[1], piStack_2dc[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piStack_2dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar8 = auStack_2e8._4_4_;
        if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_2e8._4_4_ + 4), *(int *)(auStack_2e8._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,auStack_2e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = *(int *)(uVar8 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = uStack_2f0._4_4_;
        if ((uStack_2f0._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,uStack_2f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = piStack_304;
        if ((piStack_304 != (int *)0x0) &&
           (iVar5 = piStack_304[1], piStack_304[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piStack_304);
          (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar8 = auStack_310._4_4_;
        if (((int *)auStack_310._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_310._4_4_ + 4), *(int *)(auStack_310._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,auStack_310._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_310._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = *(int *)(uVar8 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar1 = uStack_318._4_4_;
        if ((uStack_318._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,uStack_318._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            uVar13 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
            in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
      }
    }
  }
  piVar1 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,uStack_30._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar13 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  uVar8 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F4345   WASM index 4345  Address 0x8046654b */

void unnamed_function_4345
               (undefined1 (*param1) [16],undefined4 param2,undefined4 param3,char *param4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 auStack_a4 [2];
  char cStack_99;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined4 auStack_58 [2];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4341(auStack_28,param2,param3);
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    if ((*param4 == '\x02') && (*(double *)(param4 + 8) == 2.0)) {
      auStack_58[0] = 0x1531cd;
      puVar5 = (undefined8 *)auStack_58;
    }
    else {
      auStack_60[0] = 0x151df1;
      puVar5 = (undefined8 *)auStack_60;
    }
    *(undefined4 *)((int)puVar5 + 4) = 4;
    uStack_b0 = *puVar5;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_b0);
    auStack_50 = *pauVar4;
    uStack_40 = *(undefined4 *)pauVar4[1];
    piStack_3c = *(int **)(pauVar4[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_34 = *(int **)(pauVar4[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_30 = *(undefined4 *)pauVar4[2];
    piStack_2c = *(int **)(pauVar4[2] + 4);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    iVar3 = unnamed_function_5754(auStack_50);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      unnamed_function_5761(auStack_a4,auStack_50);
      puVar5 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_a4,0,0x165b1b,4);
      uVar6 = *puVar5;
      *puVar5 = 0;
      iVar3 = *(int *)(puVar5 + 1);
      *(undefined4 *)(puVar5 + 1) = 0;
      uStack_88 = 0;
      uStack_90 = 3;
      auStack_98[0] = 0x13b87d;
      piStack_7c = (int *)export::_Znwm(0x18);
      piStack_7c[5] = iVar3;
      *(undefined8 *)(piStack_7c + 3) = uVar6;
      *piStack_7c = 0x174328;
      piStack_7c[1] = 0;
      piStack_7c[2] = 0;
      uStack_64 = 1;
      _auStack_78 = ZEXT816(0);
      piStack_80 = piStack_7c + 3;
      puStack_68 = auStack_98;
      uStack_b8 = CONCAT44(1,puStack_68);
      unnamed_function_5756(param1,&uStack_b8);
      piVar1 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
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
      piVar1 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_99 < '\0') {
        unnamed_function_14769(auStack_a4[0]);
      }
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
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



/* F4346   WASM index 4346  Address 0x80466aca */

void unnamed_function_4346
               (undefined1 (*param1) [16],undefined4 param2,undefined4 param3,char *param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  undefined4 in_register_20000004;
  undefined8 uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  undefined4 ****ppppuVar15;
  double dVar16;
  longlong lVar17;
  undefined8 *puVar18;
  int *piVar19;
  int *piVar20;
  char ****ppppcVar21;
  uint uVar22;
  undefined8 uStack_4f0;
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [16];
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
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
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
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
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 ***pppuStack_304;
  uint uStack_300;
  undefined4 uStack_2fc;
  undefined8 uStack_2f8;
  int iStack_2f0;
  undefined1 auStack_2e8 [8];
  undefined8 uStack_2e0;
  int *piStack_2d8;
  int *piStack_2d4;
  undefined1 auStack_2d0 [12];
  int *piStack_2c4;
  char ***pppcStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  char cStack_2a5;
  undefined4 uStack_2a4;
  char cStack_299;
  undefined4 uStack_298;
  undefined4 ***pppuStack_288;
  int iStack_284;
  undefined1 auStack_280 [3];
  char cStack_27d;
  undefined4 ***pppuStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [8];
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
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
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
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
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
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
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined4 auStack_58 [2];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4341(auStack_28,param2,param3);
  iVar8 = unnamed_function_5754(auStack_28);
  if (iVar8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x80467e99;
  }
  if ((*param4 == '\x02') && (*(double *)(param4 + 8) == 2.0)) {
    auStack_58[0] = 0x1531dd;
    puVar18 = (undefined8 *)auStack_58;
  }
  else {
    auStack_60[0] = 0x151e01;
    puVar18 = (undefined8 *)auStack_60;
  }
  *(undefined4 *)((int)puVar18 + 4) = 4;
  uStack_340 = *puVar18;
  pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_340);
  auStack_50 = *pauVar9;
  uStack_40 = *(undefined4 *)pauVar9[1];
  piStack_3c = *(int **)(pauVar9[1] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = *(undefined4 *)(pauVar9[1] + 8);
  piStack_34 = *(int **)(pauVar9[1] + 0xc);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_30 = *(undefined4 *)pauVar9[2];
  piStack_2c = *(int **)(pauVar9[2] + 4);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  iVar8 = unnamed_function_5754(auStack_50);
  if (iVar8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_88 = 5;
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    puVar10[5] = 0;
    *puVar10 = 0x174360;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    uStack_8c = 1;
    uStack_90 = 0x13b833;
    uStack_68 = CONCAT44(puVar10,puVar10 + 3);
    uStack_348 = 0x10013b833;
    uVar11 = unnamed_function_7014(auStack_50,&uStack_348);
    iVar8 = unnamed_function_5754(uVar11);
    if (iVar8 != 0) {
      uStack_c4 = 1;
      uStack_c8 = 0x13b833;
      uStack_94 = 5;
      uStack_98 = 0x13d8e7;
      uStack_350 = 0x10013b833;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_350);
      uStack_c0 = SUB168(*pauVar9,0);
      uStack_b8 = SUB168(*pauVar9,8);
      uStack_b0 = *(undefined4 *)pauVar9[1];
      iStack_ac = *(int *)(pauVar9[1] + 4);
      if (iStack_ac != 0) {
        *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
      }
      uStack_a8 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_a4 = *(int *)(pauVar9[1] + 0xc);
      uVar7 = *(undefined8 *)(pauVar9[1] + 8);
      if (iStack_a4 != 0) {
        *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
      }
      uStack_a0 = *(undefined4 *)pauVar9[2];
      iStack_9c = *(int *)(pauVar9[2] + 4);
      if (iStack_9c != 0) {
        *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
      }
      uStack_358 = CONCAT44(uStack_94,uStack_98);
      uStack_380 = uStack_c0;
      auStack_378._8_4_ = uStack_b0;
      auStack_378._0_8_ = uStack_b8;
      auStack_378._12_4_ = iStack_ac;
      auStack_368._8_4_ = uStack_a0;
      auStack_368._0_8_ = uVar7;
      auStack_368._12_4_ = iStack_9c;
      unnamed_function_7016(&uStack_88,&uStack_358,&uStack_380);
    }
    uStack_cc = 1;
    uStack_d0 = 0x13d053;
    uStack_388 = 0x10013d053;
    uVar11 = unnamed_function_7014(auStack_50,&uStack_388);
    iVar8 = unnamed_function_5754(uVar11);
    if (iVar8 != 0) {
      uStack_104 = 1;
      uStack_108 = 0x13d053;
      uStack_d4 = 6;
      uStack_d8 = 0x13433b;
      uStack_390 = 0x10013d053;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_390);
      uStack_100 = SUB168(*pauVar9,0);
      uStack_f8 = SUB168(*pauVar9,8);
      uStack_f0 = *(undefined4 *)pauVar9[1];
      iStack_ec = *(int *)(pauVar9[1] + 4);
      if (iStack_ec != 0) {
        *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
      }
      uStack_e8 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_e4 = *(int *)(pauVar9[1] + 0xc);
      uVar7 = *(undefined8 *)(pauVar9[1] + 8);
      if (iStack_e4 != 0) {
        *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
      }
      uStack_e0 = *(undefined4 *)pauVar9[2];
      iStack_dc = *(int *)(pauVar9[2] + 4);
      if (iStack_dc != 0) {
        *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
      }
      uStack_398 = CONCAT44(uStack_d4,uStack_d8);
      uStack_3c0 = uStack_100;
      auStack_3b8._8_4_ = uStack_f0;
      auStack_3b8._0_8_ = uStack_f8;
      auStack_3b8._12_4_ = iStack_ec;
      auStack_3a8._8_4_ = uStack_e0;
      auStack_3a8._0_8_ = uVar7;
      auStack_3a8._12_4_ = iStack_dc;
      unnamed_function_7016(&uStack_88,&uStack_398,&uStack_3c0);
    }
    uStack_10c = 1;
    uStack_110 = 0x136f05;
    uStack_3c8 = 0x100136f05;
    uVar11 = unnamed_function_7014(auStack_50,&uStack_3c8);
    dVar16 = unnamed_function_5753(uVar11);
    if (0.0 < dVar16) {
      uStack_144 = 1;
      uStack_148 = 0x136f05;
      uStack_114 = 8;
      uStack_118 = 0x13d310;
      uStack_3d0 = 0x100136f05;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_3d0);
      uStack_140 = SUB168(*pauVar9,0);
      uStack_138 = SUB168(*pauVar9,8);
      uStack_130 = *(undefined4 *)pauVar9[1];
      iStack_12c = *(int *)(pauVar9[1] + 4);
      if (iStack_12c != 0) {
        *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
      }
      uStack_128 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_124 = *(int *)(pauVar9[1] + 0xc);
      uVar7 = *(undefined8 *)(pauVar9[1] + 8);
      if (iStack_124 != 0) {
        *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
      }
      uStack_120 = *(undefined4 *)pauVar9[2];
      iStack_11c = *(int *)(pauVar9[2] + 4);
      if (iStack_11c != 0) {
        *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
      }
      uStack_3d8 = CONCAT44(uStack_114,uStack_118);
      uStack_400 = uStack_140;
      auStack_3f8._8_4_ = uStack_130;
      auStack_3f8._0_8_ = uStack_138;
      auStack_3f8._12_4_ = iStack_12c;
      auStack_3e8._8_4_ = uStack_120;
      auStack_3e8._0_8_ = uVar7;
      auStack_3e8._12_4_ = iStack_11c;
      unnamed_function_7016(&uStack_88,&uStack_3d8,&uStack_400);
    }
    uStack_14c = 1;
    uStack_150 = 0x148168;
    uStack_408 = 0x100148168;
    uVar11 = unnamed_function_7014(auStack_50,&uStack_408);
    iVar8 = unnamed_function_5754(uVar11);
    if (iVar8 != 0) {
      uStack_184 = 1;
      uStack_188 = 0x148168;
      uStack_154 = 4;
      uStack_158 = 0x1462f8;
      uStack_410 = 0x100148168;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_410);
      uStack_180 = SUB168(*pauVar9,0);
      uStack_178 = SUB168(*pauVar9,8);
      uStack_170 = *(undefined4 *)pauVar9[1];
      iStack_16c = *(int *)(pauVar9[1] + 4);
      if (iStack_16c != 0) {
        *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
      }
      uStack_168 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_164 = *(int *)(pauVar9[1] + 0xc);
      uVar7 = *(undefined8 *)(pauVar9[1] + 8);
      if (iStack_164 != 0) {
        *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
      }
      uStack_160 = *(undefined4 *)pauVar9[2];
      iStack_15c = *(int *)(pauVar9[2] + 4);
      if (iStack_15c != 0) {
        *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
      }
      uStack_418 = CONCAT44(uStack_154,uStack_158);
      uStack_440 = uStack_180;
      auStack_438._8_4_ = uStack_170;
      auStack_438._0_8_ = uStack_178;
      auStack_438._12_4_ = iStack_16c;
      auStack_428._8_4_ = uStack_160;
      auStack_428._0_8_ = uVar7;
      auStack_428._12_4_ = iStack_15c;
      unnamed_function_7016(&uStack_88,&uStack_418,&uStack_440);
    }
    uStack_18c = 1;
    uStack_190 = 0x130162;
    uStack_448 = 0x100130162;
    uVar11 = unnamed_function_7014(auStack_50,&uStack_448);
    dVar16 = unnamed_function_5753(uVar11);
    if (0.0 < dVar16) {
      uStack_1c4 = 1;
      uStack_1c8 = 0x130162;
      uStack_194 = 6;
      uStack_198 = 0x1476e8;
      uStack_450 = 0x100130162;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_450);
      uStack_1c0 = SUB168(*pauVar9,0);
      uStack_1b8 = SUB168(*pauVar9,8);
      uStack_1b0 = *(undefined4 *)pauVar9[1];
      iStack_1ac = *(int *)(pauVar9[1] + 4);
      if (iStack_1ac != 0) {
        *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
      }
      uStack_1a8 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_1a4 = *(int *)(pauVar9[1] + 0xc);
      uVar7 = *(undefined8 *)(pauVar9[1] + 8);
      if (iStack_1a4 != 0) {
        *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
      }
      uStack_1a0 = *(undefined4 *)pauVar9[2];
      iStack_19c = *(int *)(pauVar9[2] + 4);
      if (iStack_19c != 0) {
        *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
      }
      uStack_458 = CONCAT44(uStack_194,uStack_198);
      uStack_480 = uStack_1c0;
      auStack_478._8_4_ = uStack_1b0;
      auStack_478._0_8_ = uStack_1b8;
      auStack_478._12_4_ = iStack_1ac;
      auStack_468._8_4_ = uStack_1a0;
      auStack_468._0_8_ = uVar7;
      auStack_468._12_4_ = iStack_19c;
      unnamed_function_7016(&uStack_88,&uStack_458,&uStack_480);
    }
    uStack_1cc = 1;
    uStack_1d0 = 0x13b833;
    uStack_488 = 0x10013b833;
    uVar11 = unnamed_function_7014(auStack_50,&uStack_488);
    iVar8 = unnamed_function_5754(uVar11);
    if (iVar8 == 0) {
code_r0x8046742c:
      auVar2._1_7_ = uStack_87;
      auVar2[0] = uStack_88;
      auVar2._8_8_ = uStack_80;
      *param1 = auVar2;
      auVar4._4_4_ = piStack_74;
      auVar4._0_4_ = uStack_78;
      auVar4._8_4_ = uStack_70;
      auVar4._12_4_ = piStack_6c;
      param1[1] = auVar4;
      *(undefined8 *)param1[2] = uStack_68;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      uStack_70 = 0;
      piStack_6c = (int *)0x0;
      uStack_68 = 0;
    }
    else {
      uStack_1d4 = 1;
      uStack_1d8 = 0x13b833;
      uStack_490 = 0x10013b833;
      pcVar12 = (char *)unnamed_function_7014(auStack_50,&uStack_490);
      if (*pcVar12 == '\x03') {
        uStack_1dc = 1;
        uStack_1e0 = 0x13b833;
        uStack_498 = 0x10013b833;
        pcVar12 = (char *)unnamed_function_7014(auStack_50,&uStack_498);
        piVar19 = (int *)0x1c0b90;
        if (*pcVar12 == '\x03') {
          piVar19 = *(int **)(pcVar12 + 0x10);
        }
        iVar13 = (int)*(char *)((int)piVar19 + 0xb);
        iVar8 = piVar19[1];
        if (-1 < iVar13) {
          iVar8 = iVar13;
        }
        if (iVar8 == 6) {
          piVar20 = (int *)*piVar19;
          if (-1 < iVar13) {
            piVar20 = piVar19;
          }
          if (*piVar20 == 0x6f6f6d73 && (short)piVar20[1] == 0x6874) goto code_r0x8046742c;
        }
      }
      uStack_1e4 = 1;
      uStack_1e8 = 0x133f4f;
      uStack_4a0 = 0x100133f4f;
      uVar11 = unnamed_function_7014(auStack_50,&uStack_4a0);
      iVar8 = unnamed_function_5749(uVar11);
      if (iVar8 == 0) {
        dVar16 = unnamed_function_5753(uVar11);
      }
      else {
        lVar17 = unnamed_function_5751(uVar11);
        dVar16 = (double)lVar17;
      }
      iVar8 = unnamed_function_5280(dVar16);
      uStack_1ec = 1;
      uStack_1f0 = 0x13d233;
      uStack_4a8 = 0x10013d233;
      uVar11 = unnamed_function_7014(auStack_50,&uStack_4a8);
      iVar13 = unnamed_function_5749(uVar11);
      if (iVar13 == 0) {
        dVar16 = unnamed_function_5753(uVar11);
      }
      else {
        lVar17 = unnamed_function_5751(uVar11);
        dVar16 = (double)lVar17;
      }
      iVar13 = unnamed_function_5280(dVar16);
      in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
      iVar14 = unnamed_function_5754(0x1e33e8);
      if (iVar14 == 0) {
code_r0x8046766f:
        uStack_1f8 = 0;
        _auStack_208 = ZEXT816(0);
        auStack_218 = ZEXT816(0);
      }
      else {
        uStack_21c = 6;
        uStack_220 = 0x135bda;
        uStack_4b0 = 0x600135bda;
        uVar11 = unnamed_function_7014(0x1e33e8,&uStack_4b0);
        iVar14 = unnamed_function_5754(uVar11);
        if (iVar14 == 0) goto code_r0x8046766f;
        uStack_224 = 6;
        uStack_228 = 0x135bda;
        uStack_4b8 = 0x600135bda;
        uVar11 = unnamed_function_7014(0x1e33e8,&uStack_4b8);
        unnamed_function_5760(&pppuStack_288,(double)iVar8);
        pppuStack_230 = pppuStack_288;
        iStack_22c = iStack_284;
        if (-1 < cStack_27d) {
          pppuStack_230 = &pppuStack_288;
          iStack_22c = (int)cStack_27d;
        }
        uStack_4c0 = CONCAT44(iStack_22c,pppuStack_230);
        pauVar9 = (undefined1 (*) [16])unnamed_function_7014(uVar11,&uStack_4c0);
        auStack_218 = *pauVar9;
        iVar8 = *(int *)(pauVar9[1] + 4);
        auStack_208 = *(undefined1 (*) [8])pauVar9[1];
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        uStack_200 = *(undefined4 *)(pauVar9[1] + 8);
        piStack_1fc = *(int **)(pauVar9[1] + 0xc);
        if (piStack_1fc != (int *)0x0) {
          *(int *)((int)piStack_1fc + 4) = *(int *)((int)piStack_1fc + 4) + 1;
        }
        iVar8 = *(int *)(pauVar9[2] + 4);
        uStack_1f8 = *(undefined8 *)pauVar9[2];
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        if (cStack_27d < '\0') {
          unnamed_function_14769(pppuStack_288);
        }
      }
      iVar8 = unnamed_function_5754(auStack_218);
      if (iVar8 == 0 || iVar13 < 1) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        unnamed_function_4347(&pppuStack_288,auStack_218,iVar13);
        if ((char)pppuStack_288 == '\0') {
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
        }
        else {
          unnamed_function_4348(&pppcStack_2bc,auStack_280,param4);
          if (uStack_2b4 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_2f8,pppcStack_2bc,uStack_2b8);
          }
          else {
            iStack_2f0 = uStack_2b4;
            uStack_2f8 = CONCAT44(uStack_2b8,pppcStack_2bc);
          }
          uStack_2e0 = 0;
          auStack_2e8[0] = 3;
          piStack_2d4 = (int *)export::_Znwm(0x18);
          *piStack_2d4 = 0x174328;
          piStack_2d4[1] = 0;
          piStack_2d4[2] = 0;
          *(undefined8 *)(piStack_2d4 + 3) = uStack_2f8;
          piStack_2d4[5] = iStack_2f0;
          _auStack_2d0 = ZEXT816(0);
          uStack_2f8 = 0;
          iStack_2f0 = 0;
          piStack_2d8 = piStack_2d4 + 3;
          bVar1 = true;
          iVar8 = unnamed_function_4349(auStack_2e8);
          if (iVar8 == 0) {
            ppppuVar15 = &pppuStack_304;
            uVar22 = (uint)uStack_2b4._3_1_;
            if (-1 < (int)uVar22) {
              uStack_2b8 = uVar22;
            }
            if (uStack_2b8 < 2) {
code_r0x804678e1:
              pppuStack_304 = (undefined4 ***)((uint)pppuStack_304 & 0xffffff00);
              uStack_2fc = uStack_2fc & 0xffffff;
            }
            else {
              ppppcVar21 = (char ****)pppcStack_2bc;
              if (-1 < (int)uVar22) {
                ppppcVar21 = &pppcStack_2bc;
              }
              if (*(char *)ppppcVar21 != '@') goto code_r0x804678e1;
              uVar22 = uStack_2b8 - 1;
              if (0x7fffffee < uVar22) {
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              if (uStack_2b8 < 0xc) {
                uStack_2fc = CONCAT13((char)uVar22,(undefined3)uStack_2fc);
              }
              else {
                ppppuVar15 = (undefined4 ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
                uStack_2fc = (uVar22 & 0x7ffffff0) + 0x80000010;
                pppuStack_304 = ppppuVar15;
                uStack_300 = uVar22;
              }
              if (uVar22 != 0) {
                memory_copy(0,0,uVar22,(char *)((int)ppppcVar21 + 1),ppppuVar15);
              }
              *(undefined1 *)((int)ppppuVar15 + uVar22) = 0;
            }
            uVar6 = uStack_300;
            uVar22 = (uint)uStack_2fc._3_1_;
            if ((int)uVar22 < 0) {
              unnamed_function_14769(pppuStack_304);
              uVar22 = uVar6;
            }
            bVar1 = uVar22 != 0;
          }
          piVar19 = piStack_2c4;
          if ((piStack_2c4 != (int *)0x0) &&
             (iVar8 = piStack_2c4[1], piStack_2c4[1] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_2c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = piVar19[2];
            if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,piVar19);
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          uVar11 = auStack_2d0._4_4_;
          if (((int *)auStack_2d0._4_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_2d0._4_4_ + 4), *(int *)(auStack_2d0._4_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,auStack_2d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d0._4_4_ + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = *(int *)(uVar11 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,uVar11);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          piVar19 = piStack_2d4;
          if ((piStack_2d4 != (int *)0x0) &&
             (iVar8 = piStack_2d4[1], piStack_2d4[1] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piStack_2d4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar8 = piVar19[2];
            if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
              uVar7 = CONCAT44(in_register_20000004,piVar19);
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
              in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            }
          }
          if (iStack_2f0 < 0) {
            unnamed_function_14769((undefined4)uStack_2f8);
          }
          if (bVar1) {
            *(undefined8 *)param1[2] = 0;
            param1[1] = ZEXT816(0);
            *param1 = ZEXT816(0);
          }
          else {
            uStack_308 = 4;
            uStack_30c = 0x13d5b4;
            unnamed_function_4350(&uStack_338,&pppcStack_2bc,uStack_298,1);
            uStack_4c8 = CONCAT44(uStack_308,uStack_30c);
            uStack_4f0 = uStack_338;
            auStack_4e8 = auStack_330;
            auStack_4d8 = auStack_320;
            unnamed_function_7016(&uStack_88,&uStack_4c8,&uStack_4f0);
            auVar3._1_7_ = uStack_87;
            auVar3[0] = uStack_88;
            auVar3._8_8_ = uStack_80;
            *param1 = auVar3;
            auVar5._4_4_ = piStack_74;
            auVar5._0_4_ = uStack_78;
            auVar5._8_4_ = uStack_70;
            auVar5._12_4_ = piStack_6c;
            param1[1] = auVar5;
            *(undefined8 *)param1[2] = uStack_68;
            uStack_78 = 0;
            piStack_74 = (int *)0x0;
            uStack_70 = 0;
            piStack_6c = (int *)0x0;
            uStack_68 = 0;
          }
          if (cStack_299 < '\0') {
            unnamed_function_14769(uStack_2a4);
          }
          if (cStack_2a5 < '\0') {
            unnamed_function_14769(uStack_2b0);
          }
          if (uStack_2b4._3_1_ < '\0') {
            unnamed_function_14769(pppcStack_2bc);
          }
        }
        unnamed_function_4351(&pppuStack_288);
      }
      piVar19 = uStack_1f8._4_4_;
      if ((uStack_1f8._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_1f8._4_4_[1], uStack_1f8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uStack_1f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1f8._4_4_ + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar19[2];
        if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar19 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar8 = piStack_1fc[1], piStack_1fc[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piStack_1fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar19[2];
        if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      uVar11 = auStack_208._4_4_;
      if (((int *)auStack_208._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,auStack_208._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = *(int *)(uVar11 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar19 = uStack_68._4_4_;
      if ((uStack_68._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,uStack_68._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar8 = piVar19[2];
        if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
    }
    piVar19 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar19[2];
      if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar19 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar19[2];
      if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(in_register_20000004,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
        in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
  }
  piVar19 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar19[2];
    if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar19 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar19[2];
    if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar19 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar19[2];
    if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
code_r0x80467e99:
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar7 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar7 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piStack_c[2];
    if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar8 = piStack_14[2];
    if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F4347   WASM index 4347  Address 0x80467fa4 */

void unnamed_function_4347(undefined1 *param1,undefined4 param2,uint param3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 param2_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  double dStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined4 ******ppppppuStack_1c;
  int iStack_18;
  undefined4 ******ppppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1[8] = 0;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 0x38) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x48) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0);
  param1[0x30] = 0;
  iVar2 = unnamed_function_5754(param2);
  if (iVar2 == 0) {
    return;
  }
  uStack_4 = 5;
  uStack_8 = 0x134f22;
  uStack_58 = 0x500134f22;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_58);
  unnamed_function_5760(&ppppppuStack_14,(double)(int)param3);
  if (*pcVar3 == '\x04') {
    uVar4 = unnamed_function_7011(pcVar3);
    if (((int)param3 < 0) || (uVar4 <= param3)) goto code_r0x80468263;
  }
  else {
    ppppppuStack_1c = ppppppuStack_14;
    iStack_18 = iStack_10;
    if (-1 < cStack_9) {
      ppppppuStack_1c = &ppppppuStack_14;
      iStack_18 = (int)cStack_9;
    }
    uStack_60 = CONCAT44(iStack_18,ppppppuStack_1c);
    iVar2 = unnamed_function_7015(pcVar3,&uStack_60);
    if (iVar2 == 0) goto code_r0x80468263;
  }
  uStack_38 = 0;
  auStack_48[0] = 2;
  _auStack_30 = ZEXT816(0);
  dStack_40 = (double)(int)param3;
  uVar5 = unnamed_function_4352(pcVar3,auStack_48);
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar6 = auStack_30._4_4_;
  if (((int *)auStack_30._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
    iVar2 = *(int *)(uVar6 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar6 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_4c = 6;
  uStack_50 = 0x135cbd;
  uStack_68 = 0x600135cbd;
  uVar6 = unnamed_function_7014(param2,&uStack_68);
  param2_00 = unnamed_function_7012(uVar5,0);
  pcVar3 = (char *)unnamed_function_4352(uVar6,param2_00);
  if (*pcVar3 == '\x04') {
    *param1 = 1;
    unnamed_function_241(param1 + 8,pcVar3);
    uVar5 = unnamed_function_7012(uVar5,1);
    unnamed_function_241(param1 + 0x30,uVar5);
  }
code_r0x80468263:
  if (cStack_9 < '\0') {
    unnamed_function_14769(ppppppuStack_14);
  }
  return;
}



/* F4348   WASM index 4348  Address 0x80468287 */

void unnamed_function_4348(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 param2_00;
  undefined4 ******ppppppuVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int param3_00;
  undefined4 *****pppppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar11 = 0;
  uVar12 = 0;
  *(undefined4 *)param1[3] = 0;
  param1[2] = ZEXT816(0);
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  iVar5 = 3;
  if (*(double *)(param3 + 8) != 2.0) {
    iVar5 = 0;
  }
  cVar1 = *param3;
  pcVar3 = (char *)unnamed_function_7012(param2,6);
  if (*pcVar3 == '\x02') {
    pcVar3 = (char *)unnamed_function_7012(param2,6);
    uVar12 = (uint)((byte)(*pcVar3 - 1U) < 2 && *(double *)(pcVar3 + 8) == 1.0);
  }
  if (cVar1 != '\x02') {
    iVar5 = 0;
  }
  do {
    param2_00 = unnamed_function_7012(param2,iVar11 + iVar5);
    unnamed_function_5761(&uStack_10,param2_00);
    pcVar3 = (char *)unnamed_function_7012(param2,iVar11 + iVar5);
    if (*pcVar3 == '\0') {
      if (uStack_8 < 0) {
        uStack_10 = CONCAT44(9,(undefined8 *)uStack_10);
        puVar6 = (undefined8 *)uStack_10;
      }
      else {
        uStack_8 = CONCAT13(9,(undefined3)uStack_8);
        puVar6 = &uStack_10;
      }
      *(undefined1 *)((int)puVar6 + 9) = 0;
      *(undefined1 *)(puVar6 + 1) = uRam00146ba0;
      *puVar6 = uRam00146b98;
    }
    uVar13 = (uint)uStack_8._3_1_;
    uVar9 = uStack_10._4_4_;
    if (-1 < (int)uVar13) {
      uVar9 = uVar13;
    }
    uVar2 = uVar12;
    if (uVar9 != 0) {
      puVar6 = (undefined8 *)uStack_10;
      puVar7 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar13) {
        puVar7 = &uStack_10;
      }
      iVar10 = unnamed_function_14742(puVar7,0x5e,uVar9);
      if ((iVar10 != 0) && (uVar8 = uVar9, iVar10 - (int)puVar7 != -1)) {
        do {
          if (*(char *)((int)puVar7 + (uVar8 - 1)) == '^') {
            if (uVar9 < uVar8) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            goto code_r0x8046843a;
          }
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar8 = 0;
code_r0x8046843a:
        uVar9 = uVar9 - uVar8;
        if (0x7fffffee < uVar9) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar9 < 0xb) {
          uStack_14 = CONCAT13((char)uVar9,(undefined3)uStack_14);
          ppppppuVar4 = &pppppuStack_1c;
        }
        else {
          ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
          uStack_14 = (uVar9 & 0x7ffffff0) + 0x80000010;
          pppppuStack_1c = ppppppuVar4;
          uStack_18 = uVar9;
        }
        if (uVar9 != 0) {
          memory_copy(0,0,uVar9,uVar8 + (int)puVar7,ppppppuVar4);
        }
        *(undefined1 *)(uVar9 + (int)ppppppuVar4) = 0;
        if ((int)uVar13 < 0) {
          unnamed_function_14769(puVar6);
        }
        uStack_8 = uStack_14;
        uStack_10 = CONCAT44(uStack_18,pppppuStack_1c);
        uVar2 = 1;
      }
    }
    puVar6 = (undefined8 *)(*param1 + iVar11 * 0xc);
    if (puVar6 == &uStack_10) {
code_r0x8046853d:
      *(uint *)(param1[2] + iVar11 * 4 + 4) = uVar2;
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
    else {
      iVar10 = (int)uStack_8._3_1_;
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        param3_00 = uStack_10._4_4_;
        puVar7 = (undefined8 *)uStack_10;
        if (-1 < iVar10) {
          param3_00 = iVar10;
          puVar7 = &uStack_10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar6,puVar7,param3_00);
        goto code_r0x8046853d;
      }
      if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar6,(undefined8 *)uStack_10,uStack_10._4_4_);
        goto code_r0x8046853d;
      }
      *(int *)(puVar6 + 1) = uStack_8;
      *puVar6 = uStack_10;
      *(uint *)(param1[2] + iVar11 * 4 + 4) = uVar2;
    }
    iVar11 = iVar11 + 1;
    if (iVar11 == 3) {
      pcVar3 = (char *)unnamed_function_7012(param2,7);
      if (((*pcVar3 == '\x02') &&
          (pcVar3 = (char *)unnamed_function_7012(param2,7), (byte)(*pcVar3 - 1U) < 2)) &&
         (0.0 < *(double *)(pcVar3 + 8))) {
        pcVar3 = (char *)unnamed_function_7012(param2,7);
        iVar11 = (int)*(double *)(pcVar3 + 8);
        if (1 < (byte)(*pcVar3 - 1U)) {
          iVar11 = 0;
        }
        *(int *)param1[3] = iVar11;
      }
      return;
    }
  } while( true );
}



/* F4349   WASM index 4349  Address 0x80468609 */

/* WARNING: Type propagation algorithm not settling */

uint unnamed_function_4349(undefined4 param1)

{
  char ******param1_00;
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *******pppppppcVar4;
  uint uVar5;
  uint uVar6;
  char ******ppppppcVar7;
  uint uVar8;
  char cVar9;
  char *******pppppppcStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = unnamed_function_5754(param1);
  if (iVar3 == 0) {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    uStack_8 = uStack_8 & 0xffffff;
    uVar5 = 0;
    uVar8 = 0;
  }
  else {
    unnamed_function_5761(&uStack_10,param1);
    uVar5 = uStack_8 >> 0x18;
    uVar8 = uStack_10._4_4_;
  }
  uVar1 = 0;
  cVar9 = (char)uVar5;
  if (-1 < cVar9) {
    uVar8 = uVar5;
  }
  param1_00 = (char ******)uStack_10;
  uVar5 = uVar8;
  uVar2 = uVar8;
  if (uVar8 != 0) {
    ppppppcVar7 = (char ******)uStack_10;
    if (-1 < cVar9) {
      ppppppcVar7 = (char ******)&uStack_10;
    }
    do {
      if (4 < *(byte *)((int)ppppppcVar7 + uVar1) - 9 && *(byte *)((int)ppppppcVar7 + uVar1) != 0x20
         ) {
        if (uVar8 <= uVar1) goto code_r0x804686f5;
        ppppppcVar7 = (char ******)uStack_10;
        if (-1 < cVar9) {
          ppppppcVar7 = (char ******)&uStack_10;
        }
        goto code_r0x804686cb;
      }
      uVar1 = uVar1 + 1;
    } while (uVar8 != uVar1);
  }
  goto code_r0x804686fd;
  while (uVar5 = uVar5 - 1, uVar2 = uVar1, uVar1 < uVar5) {
code_r0x804686cb:
    uVar6 = (uint)*(byte *)((int)ppppppcVar7 + (uVar5 - 1));
    uVar2 = uVar5;
    if (4 < uVar6 - 9 && uVar6 != 0x20) break;
  }
code_r0x804686f5:
  uVar5 = uVar1;
  if (uVar8 < uVar1) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
code_r0x804686fd:
  uVar1 = uVar8 - uVar5;
  if (uVar2 - uVar5 <= uVar8 - uVar5) {
    uVar1 = uVar2 - uVar5;
  }
  if (0x7fffffee < uVar1) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar1 < 0xb) {
    uStack_14 = CONCAT13((char)uVar1,(undefined3)uStack_14);
    pppppppcVar4 = (char *******)&pppppppcStack_1c;
  }
  else {
    pppppppcVar4 = (char *******)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar1 & 0x7ffffff0) + 0x80000010;
    pppppppcStack_1c = pppppppcVar4;
    uStack_18 = uVar1;
  }
  if (uVar1 != 0) {
    ppppppcVar7 = param1_00;
    if (-1 < cVar9) {
      ppppppcVar7 = (char ******)&uStack_10;
    }
    memory_copy(0,0,uVar1,(int)ppppppcVar7 + uVar5,pppppppcVar4);
  }
  *(char *)((int)pppppppcVar4 + uVar1) = '\0';
  if (cVar9 < '\0') {
    unnamed_function_14769(param1_00);
  }
  uStack_8 = uStack_14;
  iVar3 = uStack_8;
  uStack_10 = CONCAT44(uStack_18,pppppppcStack_1c);
  uStack_8._3_1_ = (char)((uint)uStack_14 >> 0x18);
  uVar8 = (uint)uStack_8._3_1_;
  uVar5 = uStack_18;
  if (-1 < (int)uVar8) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  else {
    pppppppcVar4 = pppppppcStack_1c;
    if (-1 < (int)uVar8) {
      pppppppcVar4 = (char *******)&uStack_10;
    }
    uVar5 = (uint)(*(char *)pppppppcVar4 == '.' || *(char *)pppppppcVar4 == '_');
  }
  if ((int)uVar8 < 0) {
    uStack_8 = iVar3;
    unnamed_function_14769(pppppppcStack_1c);
  }
  return uVar5;
}



/* F4350   WASM index 4350  Address 0x8046881c */

void unnamed_function_4350(undefined4 param1,undefined8 *param2,int param3,int param4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [2];
  undefined1 uStack_a0;
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param3 == 1) {
    auStack_a8[0] = 0x12eab4;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      uStack_8 = *(uint *)(param2 + 1);
      uStack_10 = *param2;
    }
    uStack_98 = 0;
    uStack_a0 = 3;
    piStack_8c = (int *)export::_Znwm(0x18);
    *piStack_8c = 0x174328;
    piStack_8c[1] = 0;
    piStack_8c[2] = 0;
    *(undefined8 *)(piStack_8c + 3) = uStack_10;
    piStack_8c[5] = uStack_8;
    _auStack_88 = ZEXT816(0);
    piStack_90 = piStack_8c + 3;
    auStack_68 = ZEXT816(0x3ff0000000000000);
    uStack_70 = 2;
    uStack_78 = 0x13b139;
    _auStack_58 = ZEXT816(0);
    uStack_48 = 0x144557;
    uStack_38 = 0;
    uStack_40 = 3;
    piStack_2c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_2c + 0x17) = 9;
    *piStack_2c = 0x174328;
    piStack_2c[1] = 0;
    piStack_2c[2] = 0;
    *(undefined1 *)((int)piStack_2c + 0x15) = 0;
    *(undefined1 *)(piStack_2c + 5) = uRam00146a75;
    *(undefined8 *)(piStack_2c + 3) = uRam00146a6d;
    uStack_14 = 3;
    _auStack_28 = ZEXT816(0);
    piStack_30 = piStack_2c + 3;
    puStack_18 = auStack_a8;
    uStack_d0 = CONCAT44(3,puStack_18);
    unnamed_function_5756(param1,&uStack_d0);
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_68._12_4_;
    if (((int *)auStack_68._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar7 = piStack_8c[1], piStack_8c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else if (param4 == 0) {
    iVar9 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = *(int *)((int)param2 + 4);
    if (-1 < iVar9) {
      iVar7 = iVar9;
    }
    uVar5 = iVar7 + 8;
    if (0x7fffffee < uVar5) {
code_r0x804695ad:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar6 = *(undefined8 **)param2;
    if (uVar5 < 0xb) {
      uStack_8 = CONCAT13((char)uVar5,(undefined3)uStack_8);
      puVar4 = &uStack_10;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_10 = CONCAT44(uVar5,puVar4);
    }
    *puVar4 = 0x2f65727574786574;
    if (iVar7 != 0) {
      if (-1 < iVar9) {
        puVar6 = param2;
      }
      memory_copy(0,0,iVar7,puVar6,puVar4 + 1);
    }
    *(undefined1 *)((int)(puVar4 + 1) + iVar7) = 0;
    iVar7 = (uStack_8 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_8._3_1_;
    if (-1 < iVar9) {
      iVar7 = 10;
    }
    iVar8 = uStack_10._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    if ((uint)(iVar7 - iVar8) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar7,(iVar8 - iVar7) + 4,iVar8,iVar8,0,4,0x1360ea);
    }
    else {
      puVar6 = (undefined8 *)uStack_10;
      if (-1 < iVar9) {
        puVar6 = &uStack_10;
      }
      *(undefined4 *)((int)puVar6 + iVar8) = 0x7364642e;
      iVar8 = iVar8 + 4;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar6) = 0;
    }
    uVar5 = uStack_8;
    uVar3 = uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    uStack_98 = 0;
    uStack_a0 = 3;
    auStack_a8[0] = 0x12eab4;
    piStack_8c = (int *)export::_Znwm(0x18);
    piStack_8c[5] = uVar5;
    *(undefined8 *)(piStack_8c + 3) = uVar3;
    *piStack_8c = 0x174328;
    piStack_8c[1] = 0;
    piStack_8c[2] = 0;
    uStack_b4 = 2;
    _auStack_88 = ZEXT816(0);
    uStack_70 = 2;
    uStack_78 = 0x13b139;
    auStack_68 = ZEXT816(0);
    _auStack_58 = ZEXT816(0);
    piStack_90 = piStack_8c + 3;
    puStack_b8 = auStack_a8;
    uStack_c0 = CONCAT44(2,puStack_b8);
    unnamed_function_5756(param1,&uStack_c0);
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_68._12_4_;
    if (((int *)auStack_68._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar7 = piStack_8c[1], piStack_8c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  else {
    iVar9 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = *(int *)((int)param2 + 4);
    if (-1 < iVar9) {
      iVar7 = iVar9;
    }
    uVar5 = iVar7 + 5;
    if (0x7fffffee < uVar5) goto code_r0x804695ad;
    puVar6 = *(undefined8 **)param2;
    if (uVar5 < 0xb) {
      uStack_8 = CONCAT13((char)uVar5,(undefined3)uStack_8);
      puVar4 = &uStack_10;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_10 = CONCAT44(uVar5,puVar4);
    }
    *(undefined1 *)((int)puVar4 + 4) = uRam00167258;
    *(undefined4 *)puVar4 = uRam00167254;
    if (iVar7 != 0) {
      if (-1 < iVar9) {
        puVar6 = param2;
      }
      memory_copy(0,0,iVar7,puVar6,(int)puVar4 + 5);
    }
    *(undefined1 *)((int)puVar4 + 5 + iVar7) = 0;
    iVar7 = (uStack_8 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_8._3_1_;
    if (-1 < iVar9) {
      iVar7 = 10;
    }
    iVar8 = uStack_10._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    if ((uint)(iVar7 - iVar8) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar7,(iVar8 - iVar7) + 4,iVar8,iVar8,0,4,0x140624);
    }
    else {
      puVar6 = (undefined8 *)uStack_10;
      if (-1 < iVar9) {
        puVar6 = &uStack_10;
      }
      *(undefined4 *)((int)puVar6 + iVar8) = 0x66696e2e;
      iVar8 = iVar8 + 4;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar6) = 0;
    }
    uVar5 = uStack_8;
    uVar3 = uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    uStack_98 = 0;
    uStack_a0 = 3;
    auStack_a8[0] = 0x12eab4;
    piStack_8c = (int *)export::_Znwm(0x18);
    piStack_8c[5] = uVar5;
    *(undefined8 *)(piStack_8c + 3) = uVar3;
    *piStack_8c = 0x174328;
    piStack_8c[1] = 0;
    piStack_8c[2] = 0;
    uStack_ac = 2;
    _auStack_88 = ZEXT816(0);
    uStack_70 = 2;
    uStack_78 = 0x13b139;
    auStack_68 = ZEXT816(0);
    _auStack_58 = ZEXT816(0);
    piStack_90 = piStack_8c + 3;
    puStack_b0 = auStack_a8;
    uStack_c8 = CONCAT44(2,puStack_b0);
    unnamed_function_5756(param1,&uStack_c8);
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_68._12_4_;
    if (((int *)auStack_68._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar7 = piStack_8c[1], piStack_8c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  return;
}



/* F4351   WASM index 4351  Address 0x804695b4 */

int unnamed_function_4351(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x54);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x44);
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
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F4352   WASM index 4352  Address 0x804697ba */

undefined4 unnamed_function_4352(char *param1,undefined4 param2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  undefined8 uStack_20;
  undefined4 **ppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 **ppuStack_8;
  int iStack_4;
  
  if (cRam001e3588 == '\0') {
    unnamed_function_14685(0x15cb);
    cRam001e3588 = '\x01';
  }
  if (*param1 == '\x04') {
    uVar1 = 0x1e3560;
    dVar2 = unnamed_function_5753(param2);
    if (0.0 <= dVar2) {
      if (0.0 <= dVar2) {
        dVar3 = FLOOR(dVar2);
      }
      else {
        dVar3 = CEIL(dVar2);
      }
      if (dVar3 == dVar2) {
        uVar1 = unnamed_function_7012(param1,(int)dVar2);
      }
    }
  }
  else {
    unnamed_function_5761(&ppuStack_14,param2);
    ppuStack_8 = ppuStack_14;
    iStack_4 = iStack_10;
    if (-1 < cStack_9) {
      ppuStack_8 = &ppuStack_14;
      iStack_4 = (int)cStack_9;
    }
    uStack_20 = CONCAT44(iStack_4,ppuStack_8);
    uVar1 = unnamed_function_7014(param1,&uStack_20);
    if (cStack_9 < '\0') {
      unnamed_function_14769(ppuStack_14);
    }
  }
  return uVar1;
}



/* F4353   WASM index 4353  Address 0x8046988d */

void unnamed_function_4353(undefined1 (*param1) [16],int param2,double param3)

{
  double dVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if ((param3 < 0.0) || (20.0 <= param3)) {
    uStack_4 = 3;
    uStack_70 = 0;
    uStack_78 = 0x3ff0000000000000;
    auStack_80[0] = 2;
    _auStack_68 = ZEXT816(0);
    uStack_48 = 0;
    uStack_50 = 0x3ff0000000000000;
    uStack_58 = 2;
    _auStack_40 = ZEXT816(0);
    uStack_20 = 0;
    uStack_28 = 0x3ff0000000000000;
    uStack_30 = 2;
    _auStack_18 = ZEXT816(0);
    puStack_8 = auStack_80;
    uStack_88 = CONCAT44(3,puStack_8);
    unnamed_function_5755(param1,&uStack_88);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    piVar2 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else {
    if (0.0 <= param3) {
      dVar1 = FLOOR(param3);
    }
    else {
      dVar1 = CEIL(param3);
    }
    if (param3 == dVar1) {
      unnamed_function_4354(param1,param2 + (int)param3 * 0x18);
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  return;
}



/* F4354   WASM index 4354  Address 0x80469cde */

void unnamed_function_4354(undefined4 param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_70 = 0;
  auStack_80[0] = 2;
  _auStack_68 = ZEXT816(0);
  uStack_48 = 0;
  uStack_58 = 2;
  _auStack_40 = ZEXT816(0);
  uStack_20 = 0;
  uStack_30 = 2;
  _auStack_18 = ZEXT816(0);
  uStack_4 = 3;
  uStack_78 = *param2;
  uStack_50 = param2[1];
  uStack_28 = param2[2];
  puStack_8 = auStack_80;
  uStack_88 = CONCAT44(3,puStack_8);
  unnamed_function_5755(param1,&uStack_88);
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
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4355   WASM index 4355  Address 0x8046a0ac */

void unnamed_function_4355(undefined1 (*param1) [16],double param2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int param4;
  undefined4 *puVar3;
  int iVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 (*pauStack_44) [16];
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  double dStack_28;
  undefined8 uStack_20;
  uint uStack_18;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  undefined1 (**ppauStack_8) [16];
  
  uVar12 = 0;
  if (param2 <= 12.0) {
    dVar6 = param2 + -1.0;
    if (11.0 <= dVar6) {
      dVar6 = 11.0;
    }
    if (dVar6 <= 0.0) {
      dVar6 = 0.0;
    }
    if (0.0 <= dVar6) {
      dVar7 = FLOOR(dVar6);
    }
    else {
      dVar7 = CEIL(dVar6);
    }
    if (dVar7 == dVar6) {
      unnamed_function_4354(param1,(int)dVar6 * 0x18 + 0x190a80);
      return;
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_18 = 0;
  uStack_20 = 0;
  iVar4 = -0x1e0;
  iVar13 = 0;
  do {
    dStack_28 = *(double *)(iVar4 + 0x190c70);
    auStack_38 = *(undefined1 (*) [16])(iVar4 + 0x190c60);
    pauStack_44 = (undefined1 (*) [16])(iVar13 + uVar12 * 0x18);
    ppauStack_8 = (undefined1 (**) [16])&uStack_20;
    pauStack_c = &auStack_38;
    ppauStack_10 = &pauStack_44;
    if (uVar12 == uStack_18) {
      unnamed_function_631(&ppauStack_10);
      pauVar2 = pauStack_44;
    }
    else {
      *(double *)pauStack_44[1] = dStack_28;
      *pauStack_44 = auStack_38;
      pauVar2 = (undefined1 (*) [16])(pauStack_44[1] + 8);
    }
    iVar13 = (int)(undefined1 (*) [16])uStack_20;
    uVar12 = ((int)pauVar2 - (int)(undefined1 (*) [16])uStack_20) / 0x18;
    uStack_20 = CONCAT44(uVar12,(undefined1 (*) [16])uStack_20);
    iVar4 = iVar4 + 0x18;
  } while (iVar4 != 0);
  iVar4 = (int)(undefined1 (*) [16])uStack_20 + ((int)pauVar2 - (int)(undefined1 (*) [16])uStack_20)
  ;
  uVar14 = uVar12;
  if (0x80 < uVar12) {
    do {
      param4 = export::_ZnwmRKSt9nothrow_t(uVar14 * 0x18,0x1d7f6e);
      if (param4 != 0) {
        unnamed_function_4356(iVar13,iVar4,uVar12,param4,uVar14);
        unnamed_function_14769(param4);
        goto code_r0x8046a286;
      }
      uVar14 = uVar14 >> 1;
    } while (uVar14 != 0);
  }
  unnamed_function_4356(iVar13,iVar4,uVar12,0,0);
code_r0x8046a286:
  pauVar2 = (undefined1 (*) [16])uStack_20;
  dVar6 = *(double *)*(undefined1 (*) [16])uStack_20;
  iVar13 = uStack_20._4_4_;
  iVar4 = uStack_20._4_4_ * 0x18;
  auStack_38._0_8_ = *(double *)((int)(undefined1 (*) [16])uStack_20 + iVar4 + -0x18);
  auStack_38._0_8_ =
       (double)auStack_38._0_8_ +
       ((double)auStack_38._0_8_ - *(double *)((int)(undefined1 (*) [16])uStack_20 + iVar4 + -0x30))
  ;
  if (1.0 <= (double)auStack_38._0_8_) {
    auStack_38._0_8_ = 1.0;
  }
  if ((double)auStack_38._0_8_ <= 0.0) {
    auStack_38._0_8_ = 0.0;
  }
  dVar7 = *(double *)(*(undefined1 (*) [16])uStack_20 + 8);
  auStack_38._8_8_ = *(double *)((int)(undefined1 (*) [16])uStack_20 + iVar4 + -0x10);
  auStack_38._8_8_ =
       (double)auStack_38._8_8_ +
       ((double)auStack_38._8_8_ - *(double *)((int)(undefined1 (*) [16])uStack_20 + iVar4 + -0x28))
  ;
  if (1.0 <= (double)auStack_38._8_8_) {
    auStack_38._8_8_ = 1.0;
  }
  if ((double)auStack_38._8_8_ <= 0.0) {
    auStack_38._8_8_ = 0.0;
  }
  dVar8 = *(double *)((undefined1 (*) [16])uStack_20)[1];
  dStack_28 = *(double *)((int)(undefined1 (*) [16])uStack_20 + iVar4 + -8);
  dStack_28 = dStack_28 +
              (dStack_28 - *(double *)((int)(undefined1 (*) [16])uStack_20 + iVar4 + -0x20));
  if (1.0 <= dStack_28) {
    dStack_28 = 1.0;
  }
  if (dStack_28 <= 0.0) {
    dStack_28 = 0.0;
  }
  dVar9 = *(double *)(((undefined1 (*) [16])uStack_20)[2] + 8);
  dVar10 = *(double *)(((undefined1 (*) [16])uStack_20)[1] + 8);
  dVar11 = *(double *)((undefined1 (*) [16])uStack_20)[2];
  pauStack_44 = (undefined1 (*) [16])export::_Znwm(0x18);
  dVar8 = dVar8 + (dVar8 - dVar9);
  if (1.0 <= dVar8) {
    dVar8 = 1.0;
  }
  if (dVar8 <= 0.0) {
    dVar8 = 0.0;
  }
  *(double *)pauStack_44[1] = dVar8;
  dVar7 = dVar7 + (dVar7 - dVar11);
  if (1.0 <= dVar7) {
    dVar7 = 1.0;
  }
  if (dVar7 <= 0.0) {
    dVar7 = 0.0;
  }
  *(double *)(*pauStack_44 + 8) = dVar7;
  dVar6 = dVar6 + (dVar6 - dVar10);
  if (1.0 <= dVar6) {
    dVar6 = 1.0;
  }
  if (dVar6 <= 0.0) {
    dVar6 = 0.0;
  }
  *(double *)*pauStack_44 = dVar6;
  uStack_40._0_4_ = 1;
  uStack_40._4_4_ = 1;
  if (iVar13 == 0) {
    pauStack_14 = (undefined1 (*) [16])(pauStack_44[1] + 8);
  }
  else {
    do {
      pauStack_14 = (undefined1 (*) [16])((int)pauStack_44 + (int)uStack_40 * 0x18);
      ppauStack_8 = &pauStack_44;
      ppauStack_10 = &pauStack_14;
      if ((int)uStack_40 == uStack_40._4_4_) {
        pauStack_c = pauVar2;
        unnamed_function_631(&ppauStack_10);
      }
      else {
        *(undefined8 *)pauStack_14[1] = *(undefined8 *)pauVar2[1];
        *pauStack_14 = *pauVar2;
        pauStack_14 = (undefined1 (*) [16])(pauStack_14[1] + 8);
      }
      uStack_40._0_4_ = ((int)pauStack_14 - (int)pauStack_44) / 0x18;
      pauVar2 = (undefined1 (*) [16])(pauVar2[1] + 8);
      iVar4 = iVar4 + -0x18;
    } while (iVar4 != 0);
    pauStack_14 = (undefined1 (*) [16])((int)pauStack_44 + ((int)pauStack_14 - (int)pauStack_44));
    ppauStack_8 = &pauStack_44;
    pauStack_c = &auStack_38;
    ppauStack_10 = &pauStack_14;
    if ((int)uStack_40 != uStack_40._4_4_) {
      *(double *)pauStack_14[1] = dStack_28;
      *pauStack_14 = auStack_38;
      pauVar2 = (undefined1 (*) [16])(pauStack_14[1] + 8);
      goto code_r0x8046a5c7;
    }
  }
  ppauStack_8 = &pauStack_44;
  pauStack_c = &auStack_38;
  ppauStack_10 = &pauStack_14;
  unnamed_function_631(&ppauStack_10);
  pauVar2 = pauStack_14;
code_r0x8046a5c7:
  pauVar1 = pauStack_44;
  iVar13 = ((int)pauVar2 - (int)pauStack_44) / 0x18;
  uStack_40 = CONCAT44(uStack_40._4_4_,iVar13);
  uVar12 = iVar13 - 1;
  dVar6 = (param2 + -13.0) / 99.0;
  if (1.0 <= dVar6) {
    dVar6 = 1.0;
  }
  if (dVar6 <= 0.0) {
    dVar6 = 0.0;
  }
  dVar6 = dVar6 * (double)uVar12;
  uVar14 = (uint)FLOOR(dVar6);
  if (uVar14 < uVar12) {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar3;
    *(undefined4 **)(param1[1] + 8) = puVar3 + 3;
    uStack_70 = 2;
    uStack_60 = 0;
    auStack_58 = ZEXT816(0);
    pdVar5 = (double *)((int)pauVar1 + uVar14 * 0x18);
    dStack_90 = *pdVar5;
    uStack_88 = 0;
    auStack_80 = ZEXT816(0);
    uStack_98 = CONCAT71(uStack_6f,2);
    dVar6 = dVar6 - (double)uVar14;
    dStack_90 = dStack_90 + (pdVar5[3] - dStack_90) * dVar6;
    dStack_68 = dStack_90;
    unnamed_function_7013(param1,&uStack_98);
    dStack_b8 = *(double *)((int)pauStack_44 + (uVar14 * 3 + 1) * 8);
    uStack_c0 = CONCAT71(uStack_6f,uStack_70);
    uStack_b0 = uStack_60;
    auStack_a8 = auStack_58;
    dStack_b8 = dStack_b8 +
                (*(double *)((int)pauStack_44 + (uVar14 * 3 + 4) * 8) - dStack_b8) * dVar6;
    dStack_68 = dStack_b8;
    unnamed_function_7013(param1,&uStack_c0);
    dStack_e0 = *(double *)((int)pauStack_44 + (uVar14 * 3 + 2) * 8);
    uStack_e8 = CONCAT71(uStack_6f,uStack_70);
    uStack_d8 = uStack_60;
    auStack_d0 = auStack_58;
    dStack_e0 = dStack_e0 +
                (*(double *)((int)pauStack_44 + (uVar14 * 3 + 5) * 8) - dStack_e0) * dVar6;
    dStack_68 = dStack_e0;
    unnamed_function_7013(param1,&uStack_e8);
  }
  else {
    unnamed_function_4354(param1,(int)pauStack_44 + ((int)pauVar2 - (int)pauStack_44) + -0x18);
  }
  if (pauStack_44 != (undefined1 (*) [16])0x0) {
    uStack_40 = uStack_40 & 0xffffffff00000000;
    unnamed_function_14769(pauStack_44);
  }
  iVar13 = (int)(undefined1 (*) [16])uStack_20;
  if ((undefined1 (*) [16])uStack_20 != (undefined1 (*) [16])0x0) {
    uStack_20 = uStack_20 & 0xffffffff;
    unnamed_function_14769(iVar13);
  }
  return;
}



/* F4356   WASM index 4356  Address 0x8046a864 */

void unnamed_function_4356
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  double *pdVar4;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined8 uVar8;
  uint param3_00;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 (*pauVar14) [16];
  
  iVar5 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      pdVar4 = (double *)(param2[-1] + 8);
      dVar9 = *(double *)(param2[-2] + 8);
      pauVar3 = param2 + -1;
      dVar11 = *(double *)*param1;
      if (*pdVar4 * 0.114 + dVar9 * 0.299 + *(double *)*pauVar3 * 0.587 <
          *(double *)param1[1] * 0.114 + dVar11 * 0.299 + *(double *)(*param1 + 8) * 0.587) {
        *(double *)*param1 = dVar9;
        *(double *)(param2[-2] + 8) = dVar11;
        uVar8 = *(undefined8 *)(*param1 + 8);
        *(undefined8 *)(*param1 + 8) = *(undefined8 *)*pauVar3;
        *(undefined8 *)*pauVar3 = uVar8;
        dVar9 = *(double *)param1[1];
        *(double *)param1[1] = *pdVar4;
        *pdVar4 = dVar9;
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar3 = param1;
      if (param1 != param2) {
        while( true ) {
          pauVar7 = (undefined1 (*) [16])(pauVar3[1] + 8);
          if (pauVar7 == param2) break;
          dVar9 = *(double *)(pauVar3[2] + 8);
          dVar10 = *(double *)(pauVar3[1] + 8);
          dVar12 = *(double *)pauVar3[2];
          dVar11 = dVar9 * 0.114 + dVar10 * 0.299 + dVar12 * 0.587;
          if (dVar11 < *(double *)pauVar3[1] * 0.114 +
                       *(double *)*pauVar3 * 0.299 + *(double *)(*pauVar3 + 8) * 0.587) {
            *(undefined8 *)((pauVar3 + 1)[1] + 8) = *(undefined8 *)pauVar3[1];
            *pauVar7 = *pauVar3;
            iVar6 = iVar5;
            pauVar14 = param1;
            if (pauVar3 != param1) {
              do {
                pauVar14 = (undefined1 (*) [16])(*param1 + iVar6);
                if (*(double *)(pauVar14[-1] + 8) * 0.114 +
                    *(double *)*(undefined1 (*) [16])(pauVar14[-2] + 8) * 0.299 +
                    *(double *)pauVar14[-1] * 0.587 <= dVar11) break;
                *(undefined8 *)pauVar14[1] = *(undefined8 *)(pauVar14[-1] + 8);
                *pauVar14 = *(undefined1 (*) [16])(pauVar14[-2] + 8);
                iVar6 = iVar6 + -0x18;
                pauVar14 = param1;
              } while (iVar6 != 0);
            }
            *(double *)pauVar14[1] = dVar9;
            *(double *)(*pauVar14 + 8) = dVar12;
            *(double *)*pauVar14 = dVar10;
          }
          iVar5 = iVar5 + 0x18;
          pauVar3 = pauVar7;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar5 = param3 - param3_00;
      iVar6 = (int)param1 + param3_00 * 0x18;
      if (param5 < (int)param3) {
        unnamed_function_4356(param1,(undefined1 (*) [16])iVar6,param3_00,param4,param5);
        unnamed_function_4356((undefined1 (*) [16])iVar6,param2,iVar5,param4,param5);
        unnamed_function_4408(param1,iVar6,param2,param3_00,iVar5,param4,param5);
        return;
      }
      unnamed_function_4407(param1,iVar6,param3_00,param4);
      pauVar14 = (undefined1 (*) [16])((int)param4 + param3_00 * 0x18);
      unnamed_function_4407(iVar6,param2,iVar5,pauVar14);
      pauVar7 = (undefined1 (*) [16])((int)param4 + param3 * 0x18);
      pauVar3 = pauVar14;
      do {
        if (pauVar3 == pauVar7) {
          if (pauVar14 == param4) {
            return;
          }
          iVar5 = 0;
          do {
            *(undefined8 *)((undefined1 (*) [16])(*param1 + iVar5))[1] =
                 *(undefined8 *)((undefined1 (*) [16])(*param4 + iVar5))[1];
            *(undefined1 (*) [16])(*param1 + iVar5) = *(undefined1 (*) [16])(*param4 + iVar5);
            iVar6 = iVar5 + 8;
            iVar5 = iVar5 + 0x18;
          } while ((undefined1 (*) [16])(param4[1] + iVar6) != pauVar14);
          return;
        }
        auVar13 = *param4;
        dVar9 = SUB168(*pauVar3,0);
        auVar1[8] = auVar13[0];
        auVar1._0_8_ = dVar9;
        auVar1[9] = auVar13[1];
        auVar1[10] = auVar13[2];
        auVar1[0xb] = auVar13[3];
        auVar1[0xc] = auVar13[4];
        auVar1[0xd] = auVar13[5];
        auVar1[0xe] = auVar13[6];
        auVar1[0xf] = auVar13[7];
        dVar11 = SUB168(*pauVar3,8);
        auVar2[8] = auVar13[8];
        auVar2._0_8_ = dVar11;
        auVar2[9] = auVar13[9];
        auVar2[10] = auVar13[10];
        auVar2[0xb] = auVar13[0xb];
        auVar2[0xc] = auVar13[0xc];
        auVar2[0xd] = auVar13[0xd];
        auVar2[0xe] = auVar13[0xe];
        auVar2[0xf] = auVar13[0xf];
        if (*(double *)pauVar3[1] * 0.114 + dVar9 * 0.299 + dVar11 * 0.587 <
            *(double *)param4[1] * 0.114 + auVar1._8_8_ * 0.299 + auVar2._8_8_ * 0.587) {
          *(undefined8 *)param1[1] = *(undefined8 *)pauVar3[1];
          *param1 = *pauVar3;
          pauVar3 = (undefined1 (*) [16])(pauVar3[1] + 8);
        }
        else {
          *(undefined8 *)param1[1] = *(undefined8 *)param4[1];
          *param1 = *param4;
          param4 = (undefined1 (*) [16])(param4[1] + 8);
        }
        param1 = (undefined1 (*) [16])(param1[1] + 8);
      } while (pauVar14 != param4);
      if (pauVar3 != pauVar7) {
        iVar5 = 0;
        do {
          *(undefined8 *)((undefined1 (*) [16])(*param1 + iVar5))[1] =
               *(undefined8 *)((undefined1 (*) [16])(*pauVar3 + iVar5))[1];
          *(undefined1 (*) [16])(*param1 + iVar5) = *(undefined1 (*) [16])(*pauVar3 + iVar5);
          iVar6 = iVar5 + 8;
          iVar5 = iVar5 + 0x18;
        } while ((undefined1 (*) [16])(pauVar3[1] + iVar6) != pauVar7);
      }
    }
  }
  return;
}



/* F4357   WASM index 4357  Address 0x8046ac68 */

void unnamed_function_4357(undefined4 param1,uint param2,double param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_70 = 0;
  auStack_80[0] = 2;
  _auStack_68 = ZEXT816(0);
  uStack_48 = 0;
  uStack_58 = 2;
  _auStack_40 = ZEXT816(0);
  uStack_20 = 0;
  uStack_30 = 2;
  _auStack_18 = ZEXT816(0);
  puStack_8 = auStack_80;
  uStack_88 = CONCAT44(3,puStack_8);
  dStack_28 = (double)(param2 & 0xff);
  if ((double)(param2 & 0xff) <= param3) {
    dStack_28 = param3;
  }
  dStack_28 = dStack_28 / 255.0;
  dStack_78 = (double)(param2 >> 0x10 & 0xff);
  if (dStack_78 <= param3) {
    dStack_78 = param3;
  }
  dStack_78 = dStack_78 / 255.0;
  dStack_50 = (double)(param2 >> 8 & 0xff);
  if (dStack_50 <= param3) {
    dStack_50 = param3;
  }
  dStack_50 = dStack_50 / 255.0;
  unnamed_function_5755(param1,&uStack_88);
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
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4358   WASM index 4358  Address 0x8046b07f */

void unnamed_function_4358(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3500;
  param1_01 = iRam001e34f8;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e34f8 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e34f8;
  }
  iRam001e34f8 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4359   WASM index 4359  Address 0x8046b0c9 */

void unnamed_function_4359(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3514;
  param1_01 = iRam001e350c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e350c = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e350c;
  }
  iRam001e350c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4360   WASM index 4360  Address 0x8046b113 */

void unnamed_function_4360(undefined4 param1)

{
  if (*(uint *)(iRam001e352c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e352c + 4) * 4))(uRam001e3520);
  }
  return;
}



/* F4361   WASM index 4361  Address 0x8046b134 */

undefined4 unnamed_function_4361(uint param1,undefined4 param2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lStack_64;
  longlong lStack_5c;
  longlong lStack_54;
  longlong lStack_4c;
  longlong lStack_44;
  longlong lStack_3c;
  longlong lStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  longlong lStack_20;
  uint auStack_18 [2];
  uint *puStack_10;
  undefined4 uStack_4;
  
  uVar1 = uRam001e34fc;
  if (param1 < 0xff000000) {
    return 0;
  }
  if ((uRam001e34fc != 0) && (uRam001e3504 != 0)) {
    uVar6 = uRam001e34fc - 1 & param1;
    uVar3 = popcnt(uRam001e34fc);
    if ((1 < uVar3) && (uVar6 = param1, uRam001e34fc <= param1)) {
      uVar6 = param1 % uRam001e34fc;
    }
    piVar2 = *(int **)(iRam001e34f8 + uVar6 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar7 = piVar2[1];
        if (param1 == uVar7) {
          if (piVar2[2] == param1) {
            memory_copy(0,0,0x4c,param2,&lStack_64);
            if ((((*(longlong *)(piVar2 + 3) == lStack_64 && *(longlong *)(piVar2 + 7) == lStack_54)
                 && (*(longlong *)(piVar2 + 0xb) == lStack_44 &&
                    *(longlong *)(piVar2 + 0xf) == lStack_34)) &&
                *(longlong *)(piVar2 + 0x12) == CONCAT44(uStack_24,uStack_28)) &&
                (((*(longlong *)(piVar2 + 5) == lStack_5c && *(longlong *)(piVar2 + 9) == lStack_4c)
                 && (*(longlong *)(piVar2 + 0xd) == lStack_3c &&
                    *(longlong *)(piVar2 + 0x11) == CONCAT44(uStack_28,uStack_2c))) &&
                *(longlong *)(piVar2 + 0x14) == lStack_20)) {
              return 0;
            }
            goto code_r0x8046b2f0;
          }
        }
        else {
          if (uVar3 < 2) {
            uVar7 = uVar7 & uRam001e34fc - 1;
          }
          else if (uRam001e34fc <= uVar7) {
            uVar7 = uVar7 % uRam001e34fc;
          }
          if (uVar7 != uVar6) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  memory_copy(0,0,0x4c,param2,&lStack_64);
code_r0x8046b2f0:
  puStack_10 = auStack_18;
  uStack_4 = 0x1e34f8;
  uVar6 = 0;
  if (uRam001e34fc != 0) {
    uVar6 = uRam001e34fc - 1 & param1;
    uVar3 = popcnt(uRam001e34fc);
    if ((1 < uVar3) && (uVar6 = param1, uRam001e34fc <= param1)) {
      uVar6 = param1 % uRam001e34fc;
    }
    puVar4 = *(undefined4 **)(iRam001e34f8 + uVar6 * 4);
    if ((puVar4 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar4, piVar2 != (int *)0x0)) {
      do {
        uVar7 = piVar2[1];
        if (param1 == uVar7) {
          if (piVar2[2] == param1) goto code_r0x8046b5ba;
        }
        else {
          if (uVar3 < 2) {
            uVar7 = uVar7 & uRam001e34fc - 1;
          }
          else if (uRam001e34fc <= uVar7) {
            uVar7 = uVar7 % uRam001e34fc;
          }
          if (uVar7 != uVar6) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  auStack_18[0] = param1;
  piVar2 = (int *)export::_Znwm(0x58);
  piVar2[1] = param1;
  *piVar2 = 0;
  piVar2[2] = *puStack_10;
  memory_fill(0,0x4c,0,piVar2 + 3);
  if ((float)(uRam001e3504 + 1) <= fRam001e3508 * (float)uVar1) goto code_r0x8046b51d;
  uVar6 = 2;
  uVar3 = (uint)((uVar1 & uVar1 - 1) != 0 || uVar1 < 3) | uVar1 << 1;
  uVar7 = (uint)CEIL((float)(uRam001e3504 + 1) / fRam001e3508);
  if (uVar3 <= uVar7) {
    uVar3 = uVar7;
  }
  if ((uVar3 != 1) && (uVar6 = uVar3, (uVar3 & uVar3 - 1) != 0)) {
    uVar6 = export::_ZNSt3__212__next_primeEm(uVar3);
    uVar1 = uRam001e34fc;
  }
  if (uVar1 < uVar6) {
code_r0x8046b4e1:
    unnamed_function_207(0x1e34f8,uVar6);
  }
  else if (uVar6 < uVar1) {
    uVar3 = (uint)CEIL((float)uRam001e3504 / fRam001e3508);
    if ((uVar1 < 3) || (uVar7 = popcnt(uVar1), 1 < uVar7)) {
      uVar3 = export::_ZNSt3__212__next_primeEm(uVar3);
    }
    else {
      iVar8 = clz(uVar3 - 1);
      if (1 < uVar3) {
        uVar3 = 1 << (0x20U - iVar8 & 0x1f);
      }
    }
    if (uVar6 <= uVar3) {
      uVar6 = uVar3;
    }
    if (uVar6 < uVar1) goto code_r0x8046b4e1;
  }
  uVar1 = uRam001e34fc;
  if ((uRam001e34fc & uRam001e34fc - 1) == 0) {
    uVar6 = uRam001e34fc - 1 & param1;
  }
  else {
    uVar6 = param1;
    if (uRam001e34fc <= param1) {
      uVar6 = param1 % uRam001e34fc;
    }
  }
code_r0x8046b51d:
  iVar8 = iRam001e34f8;
  puVar4 = (undefined4 *)(iRam001e34f8 + uVar6 * 4);
  piVar5 = (int *)*puVar4;
  if (piVar5 == (int *)0x0) {
    *piVar2 = (int)piRam001e3500;
    piRam001e3500 = piVar2;
    *puVar4 = 0x1e3500;
    if (*piVar2 != 0) {
      uVar6 = *(uint *)(*piVar2 + 4);
      if ((uVar1 & uVar1 - 1) == 0) {
        uVar6 = uVar6 & uVar1 - 1;
      }
      else if (uVar1 <= uVar6) {
        uVar6 = uVar6 % uVar1;
      }
      *(int **)(iVar8 + uVar6 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
  }
  uRam001e3504 = uRam001e3504 + 1;
code_r0x8046b5ba:
  memory_copy(0,0,0x4c,&lStack_64,piVar2 + 3);
  return 1;
}



/* F4362   WASM index 4362  Address 0x8046b5e6 */

undefined4 unnamed_function_4362(uint param1,uint *param2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_10;
  undefined1 auStack_c [4];
  char cStack_8;
  undefined4 uStack_4;
  
  memory_fill(0,0x4c,0,param2);
  if (param1 < 0xff000000) {
    *param2 = param1;
code_r0x8046b7e6:
    uVar1 = 1;
  }
  else {
    if ((uRam001e34fc != 0) && (iRam001e3504 != 0)) {
      uVar3 = uRam001e34fc - 1 & param1;
      uVar5 = popcnt(uRam001e34fc);
      if ((1 < uVar5) && (uVar3 = param1, uRam001e34fc <= param1)) {
        uVar3 = param1 % uRam001e34fc;
      }
      piVar2 = *(int **)(iRam001e34f8 + uVar3 * 4);
      if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
        do {
          uVar4 = piVar2[1];
          if (param1 == uVar4) {
            if (piVar2[2] == param1) {
              *param2 = piVar2[3];
              param2[1] = piVar2[4];
              param2[2] = piVar2[5];
              param2[3] = piVar2[6];
              param2[4] = piVar2[7];
              param2[5] = piVar2[8];
              param2[6] = piVar2[9];
              param2[7] = piVar2[10];
              param2[8] = piVar2[0xb];
              param2[9] = piVar2[0xc];
              param2[10] = piVar2[0xd];
              param2[0xb] = piVar2[0xe];
              param2[0xc] = piVar2[0xf];
              param2[0xd] = piVar2[0x10];
              param2[0xe] = piVar2[0x11];
              param2[0xf] = piVar2[0x12];
              param2[0x10] = piVar2[0x13];
              param2[0x11] = piVar2[0x14];
              param2[0x12] = piVar2[0x15];
              goto code_r0x8046b7e6;
            }
          }
          else {
            if (uVar5 < 2) {
              uVar4 = uVar4 & uRam001e34fc - 1;
            }
            else if (uRam001e34fc <= uVar4) {
              uVar4 = uVar4 % uRam001e34fc;
            }
            if (uVar4 != uVar3) break;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
    uVar1 = 0;
    if (*(char *)(iRam001e352c + 8) == '\0') {
      uStack_4 = 0x1e350c;
      uStack_10 = param1;
      unnamed_function_345(auStack_c,&uStack_4,&uStack_10,&uStack_10);
      if (cStack_8 == '\x01') {
        (**(code **)((ulonglong)uRam001e3528 * 4))(0x1e3520,uStack_10);
      }
    }
  }
  return uVar1;
}



/* F4363   WASM index 4363  Address 0x8046b7f7 */

void unnamed_function_4363(undefined1 (*param1) [16],uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 auVar9 [16];
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [40];
  undefined1 auStack_278 [40];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 auStack_1d8 [2];
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined4 auStack_50 [8];
  undefined4 uStack_30;
  undefined4 auStack_2c [11];
  
  if (param2 < 0xff000000) {
    unnamed_function_4364(param1,param2);
  }
  else {
    iVar3 = unnamed_function_4362(param2,auStack_50);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      _auStack_60 = ZEXT816(0);
      uStack_70 = 0;
      uStack_68 = 0;
      piStack_64 = (int *)0x0;
      uStack_78 = 4;
      iVar3 = 0;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_5c._0_4_ = puVar4;
      auStack_60 = (undefined1  [4])(puVar4 + 3);
      auStack_a0[0] = 0;
      auStack_98 = ZEXT816(0);
      _auStack_88 = ZEXT816(0);
      do {
        unnamed_function_4364(auStack_1d8,*(undefined4 *)((int)auStack_50 + iVar3));
        iVar5 = unnamed_function_5754(auStack_a0);
        if ((iVar5 == 0) && (iVar5 = unnamed_function_5754(auStack_1d8), iVar5 != 0)) {
          unnamed_function_241(auStack_a0,auStack_1d8);
        }
        uStack_b8 = uStack_1c8;
        piStack_b4 = piStack_1c4;
        if (piStack_1c4 != (int *)0x0) {
          piStack_1c4[1] = piStack_1c4[1] + 1;
        }
        uStack_b0 = uStack_1c0;
        piStack_ac = piStack_1bc;
        if (piStack_1bc != (int *)0x0) {
          piStack_1bc[1] = piStack_1bc[1] + 1;
        }
        uStack_a8 = uStack_1b8;
        piStack_a4 = piStack_1b4;
        if (piStack_1b4 != (int *)0x0) {
          piStack_1b4[1] = piStack_1b4[1] + 1;
        }
        unnamed_function_7013(&uStack_78,auStack_278);
        piVar1 = piStack_1b4;
        if ((piStack_1b4 != (int *)0x0) &&
           (iVar5 = piStack_1b4[1], piStack_1b4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_1bc;
        if ((piStack_1bc != (int *)0x0) &&
           (iVar5 = piStack_1bc[1], piStack_1bc[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_1c4;
        if ((piStack_1c4 != (int *)0x0) &&
           (iVar5 = piStack_1c4[1], piStack_1c4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x20);
      unnamed_function_4364(auStack_f0,uStack_30);
      uVar6 = unnamed_function_5754(auStack_f0);
      _auStack_100 = ZEXT816(0);
      uStack_110 = 0;
      uStack_108 = 0;
      piStack_104 = (int *)0x0;
      uStack_118 = 4;
      iVar3 = 0;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_fc._0_4_ = puVar4;
      auStack_100 = (undefined1  [4])(puVar4 + 3);
      do {
        unnamed_function_4364(auStack_1d8,*(undefined4 *)((int)auStack_2c + iVar3));
        uVar7 = unnamed_function_5754(auStack_1d8);
        uStack_130 = uStack_1c8;
        piStack_12c = piStack_1c4;
        if (piStack_1c4 != (int *)0x0) {
          piStack_1c4[1] = piStack_1c4[1] + 1;
        }
        uStack_128 = uStack_1c0;
        piStack_124 = piStack_1bc;
        if (piStack_1bc != (int *)0x0) {
          piStack_1bc[1] = piStack_1bc[1] + 1;
        }
        uStack_120 = uStack_1b8;
        piStack_11c = piStack_1b4;
        if (piStack_1b4 != (int *)0x0) {
          piStack_1b4[1] = piStack_1b4[1] + 1;
        }
        unnamed_function_7013(&uStack_118,auStack_2a0);
        piVar1 = piStack_1b4;
        if ((piStack_1b4 != (int *)0x0) &&
           (iVar5 = piStack_1b4[1], piStack_1b4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_1bc;
        if ((piStack_1bc != (int *)0x0) &&
           (iVar5 = piStack_1bc[1], piStack_1bc[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_1c4;
        if ((piStack_1c4 != (int *)0x0) &&
           (iVar5 = piStack_1c4[1], piStack_1c4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar6 = uVar6 | uVar7;
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x28);
      uVar7 = unnamed_function_5754(auStack_a0);
      if (((uVar7 | uVar6) & 1) == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        iVar3 = unnamed_function_5754(auStack_a0);
        if (iVar3 == 0) {
          auStack_1d8[0] = 0x13dad5;
          uStack_1d0 = CONCAT71(uStack_77,uStack_78);
          uStack_1c8 = (undefined4)uStack_70;
          piStack_1c4 = (int *)((ulonglong)uStack_70 >> 0x20);
          uStack_1c0 = uStack_68;
          piStack_1bc = piStack_64;
          if (piStack_64 != (int *)0x0) {
            piStack_64[1] = piStack_64[1] + 1;
          }
          uStack_1b8 = auStack_60;
          piStack_1b4 = (int *)auStack_5c._0_4_;
          if ((int *)auStack_5c._0_4_ != (int *)0x0) {
            *(int *)(auStack_5c._0_4_ + 4) = *(int *)(auStack_5c._0_4_ + 4) + 1;
          }
          uStack_1b0 = auStack_5c._4_4_;
          piStack_1ac = (int *)auStack_5c._8_4_;
          if ((int *)auStack_5c._8_4_ != (int *)0x0) {
            *(int *)(auStack_5c._8_4_ + 4) = *(int *)(auStack_5c._8_4_ + 4) + 1;
          }
          uStack_1ec = 1;
          puStack_1f0 = auStack_1d8;
          uStack_2a8 = CONCAT44(1,puStack_1f0);
          unnamed_function_5756(param1,&uStack_2a8);
          piVar1 = piStack_1ac;
          if ((piStack_1ac != (int *)0x0) &&
             (iVar3 = piStack_1ac[1], piStack_1ac[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_1b4;
          if ((piStack_1b4 != (int *)0x0) &&
             (iVar3 = piStack_1b4[1], piStack_1b4[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_1bc;
          if ((piStack_1bc != (int *)0x0) &&
             (iVar3 = piStack_1bc[1], piStack_1bc[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
        }
        else {
          uStack_1dc = 3;
          uStack_1e0 = 0x14809b;
          uStack_2b0 = 0x30014809b;
          pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_a0,&uStack_2b0);
          auStack_1d8[0] = 0x14809b;
          auVar9 = *pauVar8;
          uStack_1d0 = auVar9._0_8_;
          uStack_1c8 = auVar9._8_4_;
          piStack_1c4 = auVar9._12_4_;
          uStack_1c0 = *(undefined4 *)pauVar8[1];
          piStack_1bc = *(int **)(pauVar8[1] + 4);
          if (piStack_1bc != (int *)0x0) {
            piStack_1bc[1] = piStack_1bc[1] + 1;
          }
          uStack_1b8 = *(undefined4 *)(pauVar8[1] + 8);
          piStack_1b4 = *(int **)(pauVar8[1] + 0xc);
          if (piStack_1b4 != (int *)0x0) {
            piStack_1b4[1] = piStack_1b4[1] + 1;
          }
          uStack_1b0 = *(undefined4 *)pauVar8[2];
          piStack_1ac = *(int **)(pauVar8[2] + 4);
          if (piStack_1ac != (int *)0x0) {
            piStack_1ac[1] = piStack_1ac[1] + 1;
          }
          uStack_1e4 = 9;
          uStack_1e8 = 0x12e291;
          uStack_2b8 = 0x90012e291;
          pauVar8 = (undefined1 (*) [16])unnamed_function_7014(auStack_a0,&uStack_2b8);
          uStack_1a8 = 0x12e291;
          auStack_1a0 = *pauVar8;
          piStack_18c = *(int **)(pauVar8[1] + 4);
          uStack_190 = *(undefined4 *)pauVar8[1];
          if (piStack_18c != (int *)0x0) {
            piStack_18c[1] = piStack_18c[1] + 1;
          }
          uStack_188 = *(undefined4 *)(pauVar8[1] + 8);
          piStack_184 = *(int **)(pauVar8[1] + 0xc);
          if (piStack_184 != (int *)0x0) {
            piStack_184[1] = piStack_184[1] + 1;
          }
          uStack_180 = *(undefined4 *)pauVar8[2];
          piStack_17c = *(int **)(pauVar8[2] + 4);
          if (piStack_17c != (int *)0x0) {
            piStack_17c[1] = piStack_17c[1] + 1;
          }
          uStack_178 = 0x13dad5;
          auStack_170._1_7_ = uStack_77;
          auStack_170[0] = uStack_78;
          auStack_170._8_8_ = uStack_70;
          uStack_160 = uStack_68;
          piStack_15c = piStack_64;
          if (piStack_64 != (int *)0x0) {
            piStack_64[1] = piStack_64[1] + 1;
          }
          uStack_158 = auStack_60;
          piStack_154 = (int *)auStack_5c._0_4_;
          if ((int *)auStack_5c._0_4_ != (int *)0x0) {
            *(int *)(auStack_5c._0_4_ + 4) = *(int *)(auStack_5c._0_4_ + 4) + 1;
          }
          uStack_150 = auStack_5c._4_4_;
          piStack_14c = (int *)auStack_5c._8_4_;
          if ((int *)auStack_5c._8_4_ != (int *)0x0) {
            *(int *)(auStack_5c._8_4_ + 4) = *(int *)(auStack_5c._8_4_ + 4) + 1;
          }
          uStack_144 = 3;
          puStack_148 = auStack_1d8;
          uStack_2c0 = CONCAT44(3,puStack_148);
          unnamed_function_5756(param1,&uStack_2c0);
          piVar1 = piStack_14c;
          if ((piStack_14c != (int *)0x0) &&
             (iVar3 = piStack_14c[1], piStack_14c[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_154;
          if ((piStack_154 != (int *)0x0) &&
             (iVar3 = piStack_154[1], piStack_154[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar3 = piStack_15c[1], piStack_15c[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_17c;
          if ((piStack_17c != (int *)0x0) &&
             (iVar3 = piStack_17c[1], piStack_17c[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_184;
          if ((piStack_184 != (int *)0x0) &&
             (iVar3 = piStack_184[1], piStack_184[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_18c;
          if ((piStack_18c != (int *)0x0) &&
             (iVar3 = piStack_18c[1], piStack_18c[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_1ac;
          if ((piStack_1ac != (int *)0x0) &&
             (iVar3 = piStack_1ac[1], piStack_1ac[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_1b4;
          if ((piStack_1b4 != (int *)0x0) &&
             (iVar3 = piStack_1b4[1], piStack_1b4[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = piStack_1bc;
          if ((piStack_1bc != (int *)0x0) &&
             (iVar3 = piStack_1bc[1], piStack_1bc[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
            iVar3 = piVar1[2];
            if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
        }
        iVar3 = unnamed_function_5754(auStack_f0);
        if (iVar3 != 0) {
          uStack_1f4 = 2;
          uStack_1f8 = 0x12f25e;
          uStack_220 = auStack_f0._0_8_;
          uStack_218 = auStack_f0._8_8_;
          uStack_210 = uStack_e0;
          piStack_20c = piStack_dc;
          if (piStack_dc != (int *)0x0) {
            piStack_dc[1] = piStack_dc[1] + 1;
          }
          uStack_208 = uStack_d8;
          piStack_204 = piStack_d4;
          if (piStack_d4 != (int *)0x0) {
            piStack_d4[1] = piStack_d4[1] + 1;
          }
          uStack_200 = uStack_d0;
          piStack_1fc = piStack_cc;
          if (piStack_cc != (int *)0x0) {
            piStack_cc[1] = piStack_cc[1] + 1;
          }
          uStack_2c8 = 0x20012f25e;
          uStack_2f0 = uStack_220;
          auStack_2e8._8_4_ = uStack_e0;
          auStack_2e8._0_8_ = uStack_218;
          auStack_2e8._12_4_ = piStack_dc;
          unnamed_function_7016(param1,&uStack_2c8,&uStack_2f0);
        }
        if ((uVar6 & 1) != 0) {
          uStack_224 = 3;
          uStack_228 = 0x13c688;
          uStack_320 = CONCAT71(uStack_117,uStack_118);
          uStack_248 = uStack_110;
          uStack_240 = uStack_108;
          piStack_23c = piStack_104;
          if (piStack_104 != (int *)0x0) {
            piStack_104[1] = piStack_104[1] + 1;
          }
          uStack_238 = auStack_100;
          iStack_234 = auStack_fc._0_4_;
          if (auStack_fc._0_4_ != 0) {
            *(int *)(auStack_fc._0_4_ + 4) = *(int *)(auStack_fc._0_4_ + 4) + 1;
          }
          uStack_230 = auStack_fc._4_4_;
          iStack_22c = auStack_fc._8_4_;
          if (auStack_fc._8_4_ != 0) {
            *(int *)(auStack_fc._8_4_ + 4) = *(int *)(auStack_fc._8_4_ + 4) + 1;
          }
          uStack_2f8 = 0x30013c688;
          auStack_318._8_4_ = uStack_108;
          auStack_318._0_8_ = uStack_110;
          auStack_318._12_4_ = piStack_104;
          auStack_308 = _auStack_100;
          uStack_250 = uStack_320;
          unnamed_function_7016(param1,&uStack_2f8,&uStack_320);
        }
      }
      uVar2 = auStack_fc._8_4_;
      if (((int *)auStack_fc._8_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_fc._8_4_ + 4), *(int *)(auStack_fc._8_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_fc._8_4_ + 8) * 4))(auStack_fc._8_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_fc._0_4_;
      if (((int *)auStack_fc._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_fc._0_4_ + 4), *(int *)(auStack_fc._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_fc._0_4_ + 8) * 4))(auStack_fc._0_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar3 = piStack_104[1], piStack_104[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if ((piStack_cc != (int *)0x0) &&
         (iVar3 = piStack_cc[1], piStack_cc[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar3 = piStack_cc[2];
        if ((iVar3 == 0) || (piStack_cc[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
        }
      }
      if ((piStack_d4 != (int *)0x0) &&
         (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
        iVar3 = piStack_d4[2];
        if ((iVar3 == 0) || (piStack_d4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
        }
      }
      if ((piStack_dc != (int *)0x0) &&
         (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar3 = piStack_dc[2];
        if ((iVar3 == 0) || (piStack_dc[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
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
      uVar2 = auStack_98._12_4_;
      if (((int *)auStack_98._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_98._12_4_ + 4), *(int *)(auStack_98._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._12_4_ + 8) * 4))(auStack_98._12_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_5c._8_4_;
      if (((int *)auStack_5c._8_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_5c._8_4_ + 4), *(int *)(auStack_5c._8_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._8_4_ + 8) * 4))(auStack_5c._8_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_5c._0_4_;
      if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
    }
  }
  return;
}



/* F4364   WASM index 4364  Address 0x8046cb2a */

void unnamed_function_4364(undefined1 (*param1) [16],uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [8];
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if ((param2 & 0x1000000) == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_94 = 3;
    uStack_100 = 0;
    auStack_110[0] = 2;
    _auStack_f8 = ZEXT816(0);
    uStack_d8 = 0;
    uStack_e8 = 2;
    _auStack_d0 = ZEXT816(0);
    uStack_b0 = 0;
    uStack_c0 = 2;
    _auStack_a8 = ZEXT816(0);
    puStack_98 = auStack_110;
    uStack_118 = CONCAT44(3,puStack_98);
    dStack_b8 = (double)(param2 & 0xff) / 255.0;
    dStack_108 = (double)(param2 >> 0x10 & 0xff) / 255.0;
    dStack_e0 = (double)(param2 >> 8 & 0xff) / 255.0;
    unnamed_function_5755(auStack_90,&uStack_118);
    uStack_40 = uStack_70;
    uStack_4 = 2;
    auStack_68[0] = 0x14809b;
    uStack_20 = 0;
    dStack_28 = (double)(param2 >> 0x19) * 0.03125;
    if (param2 >> 0x19 == 0) {
      dStack_28 = 1.0;
    }
    uStack_30 = 2;
    uStack_38 = 0x12e291;
    _auStack_18 = ZEXT816(0);
    auStack_60 = auStack_90;
    _auStack_50 = _auStack_80;
    uStack_70 = 0;
    puStack_8 = auStack_68;
    uStack_120 = CONCAT44(2,puStack_8);
    _auStack_80 = ZEXT816(0);
    unnamed_function_5756(param1,&uStack_120);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    piVar1 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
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
    piVar1 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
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
    uVar2 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_f8._4_4_;
    if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F4365   WASM index 4365  Address 0x8046d34f */

void unnamed_function_4365(undefined1 (*param1) [16],undefined4 param2,uint param3)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
  char *pcVar3;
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
  
  iVar1 = unnamed_function_5754(param2);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    if (param3 < 10) {
      uStack_4 = 3;
      uStack_8 = 0x13c688;
      uStack_28 = 0x30013c688;
      param1_00 = unnamed_function_7014(param2,&uStack_28);
      pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param1_00,param3);
      iVar1 = unnamed_function_5754(pauVar2);
      if (iVar1 != 0) {
        uStack_c = 3;
        uStack_10 = 0x14809b;
        uStack_30 = 0x30014809b;
        pcVar3 = (char *)unnamed_function_7014(pauVar2,&uStack_30);
        if (*pcVar3 == '\x04') {
          *param1 = *pauVar2;
          *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
          iVar1 = *(int *)(pauVar2[1] + 4);
          *(int *)(param1[1] + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
          iVar1 = *(int *)(pauVar2[1] + 0xc);
          *(int *)(param1[1] + 0xc) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          *(undefined4 *)param1[2] = *(undefined4 *)pauVar2[2];
          iVar1 = *(int *)(pauVar2[2] + 4);
          *(int *)(param1[2] + 4) = iVar1;
          if (iVar1 == 0) {
            return;
          }
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          return;
        }
      }
    }
    uStack_14 = 2;
    uStack_18 = 0x12f25e;
    uStack_38 = 0x20012f25e;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_38);
    iVar1 = unnamed_function_5754(pauVar2);
    if (iVar1 != 0) {
      uStack_1c = 3;
      uStack_20 = 0x14809b;
      uStack_40 = 0x30014809b;
      pcVar3 = (char *)unnamed_function_7014(pauVar2,&uStack_40);
      if (*pcVar3 == '\x04') {
        *param1 = *pauVar2;
        *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
        iVar1 = *(int *)(pauVar2[1] + 4);
        *(int *)(param1[1] + 4) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
        iVar1 = *(int *)(pauVar2[1] + 0xc);
        *(int *)(param1[1] + 0xc) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        *(undefined4 *)param1[2] = *(undefined4 *)pauVar2[2];
        iVar1 = *(int *)(pauVar2[2] + 4);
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
  }
  return;
}



/* F4366   WASM index 4366  Address 0x8046d5af */

int unnamed_function_4366(char *param1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar1 = -1;
  iVar4 = (int)param1[0xb];
  iVar2 = *(int *)(param1 + 4);
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar2 == 2) {
    pcVar3 = *(char **)param1;
    if (-1 < iVar4) {
      pcVar3 = param1;
    }
    if ((*pcVar3 == 'a') && (0xf7 < ((byte)pcVar3[1] - 0x39 & 0xff))) {
      iVar1 = (byte)pcVar3[1] - 0x2f;
    }
  }
  return iVar1;
}



/* F4367   WASM index 4367  Address 0x8046d607 */

undefined4 unnamed_function_4367(int param1,int param2)

{
  undefined4 ***param8;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 *puStack_4c;
  int iStack_48;
  undefined8 *puStack_44;
  int iStack_40;
  undefined4 **ppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (cRam001e3558 == '\0') {
    unnamed_function_14685(0x15cc);
    cRam001e3558 = '\x01';
  }
  unnamed_function_5760(&uStack_30,(double)param1);
  iVar2 = (uStack_28 & 0x7fffffff) - 1;
  iVar5 = (int)uStack_28._3_1_;
  if (-1 < iVar5) {
    iVar2 = 10;
  }
  iVar3 = uStack_30._4_4_;
  if (-1 < iVar5) {
    iVar3 = iVar5;
  }
  if (iVar2 == iVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar2,1,iVar2,iVar2,0,1,0x165db0);
  }
  else {
    puVar4 = (undefined8 *)uStack_30;
    if (-1 < iVar5) {
      puVar4 = &uStack_30;
    }
    *(undefined1 *)((int)puVar4 + iVar3) = 0x3a;
    iVar3 = iVar3 + 1;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar3,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar3,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar4) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  unnamed_function_5760(&ppuStack_3c,(double)param2);
  param8 = (undefined4 ***)ppuStack_3c;
  if (-1 < cStack_31) {
    uStack_38 = (int)cStack_31;
    param8 = &ppuStack_3c;
  }
  iVar2 = (uStack_18 & 0x7fffffff) - 1;
  iVar5 = (int)uStack_18._3_1_;
  if (-1 < iVar5) {
    iVar2 = 10;
  }
  iVar3 = uStack_20._4_4_;
  if (-1 < iVar5) {
    iVar3 = iVar5;
  }
  if ((uint)(iVar2 - iVar3) < uStack_38) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar2,(uStack_38 + iVar3) - iVar2,iVar3,iVar3,0,uStack_38,param8);
  }
  else if (uStack_38 != 0) {
    puVar4 = (undefined8 *)uStack_20;
    if (-1 < iVar5) {
      puVar4 = &uStack_20;
    }
    if (uStack_38 != 0) {
      memory_copy(0,0,uStack_38,param8,iVar3 + (int)puVar4);
    }
    iVar3 = uStack_38 + iVar3;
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
  if ((cStack_31 < '\0') && (unnamed_function_14769(ppuStack_3c), (int)uStack_18 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  iVar2 = (int)uStack_8._3_1_;
  iStack_40 = uStack_10._4_4_;
  if (-1 < iVar2) {
    iStack_40 = iVar2;
  }
  puStack_44 = (undefined8 *)uStack_10;
  if (-1 < iVar2) {
    puStack_44 = &uStack_10;
  }
  uStack_58 = CONCAT44(iStack_40,puStack_44);
  uVar1 = 0x1e3530;
  iVar2 = unnamed_function_7015(0x1e3438,&uStack_58);
  if (iVar2 != 0) {
    iVar2 = (int)uStack_8._3_1_;
    iStack_48 = uStack_10._4_4_;
    if (-1 < iVar2) {
      iStack_48 = iVar2;
    }
    puStack_4c = (undefined8 *)uStack_10;
    if (-1 < iVar2) {
      puStack_4c = &uStack_10;
    }
    uStack_60 = CONCAT44(iStack_48,puStack_4c);
    uVar1 = unnamed_function_7014(0x1e3438,&uStack_60);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return uVar1;
}



/* F4368   WASM index 4368  Address 0x8046d8f7 */

void unnamed_function_4368(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3554;
  if ((piRam001e3554 != (int *)0x0) &&
     (iVar2 = piRam001e3554[1], piRam001e3554[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e354c;
  if ((piRam001e354c != (int *)0x0) &&
     (iVar2 = piRam001e354c[1], piRam001e354c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3544;
  if ((piRam001e3544 != (int *)0x0) &&
     (iVar2 = piRam001e3544[1], piRam001e3544[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4369   WASM index 4369  Address 0x8046da05 */

uint unnamed_function_4369(int param1,int param2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  double param1_00;
  uint param2_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  if (0 < param2) {
    uVar2 = unnamed_function_4367(param1,param2);
    uStack_4 = 5;
    uStack_8 = 0x137a30;
    uStack_18 = 0x500137a30;
    uVar2 = unnamed_function_7014(uVar2,&uStack_18);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 == 0) {
      uStack_c = 0xd;
      uStack_10 = 0x150d14;
      uStack_20 = 0xd00150d14;
      uVar2 = unnamed_function_4613(&uStack_20);
      iVar3 = unnamed_function_7011(uVar2);
      if (iVar3 != 0) {
        param2_00 = 0;
        do {
          uVar4 = unnamed_function_7012(uVar2,param2_00);
          iVar3 = unnamed_function_5749(uVar4);
          if (iVar3 == 0) {
            param1_00 = unnamed_function_5753(uVar4);
          }
          else {
            lVar6 = unnamed_function_5751(uVar4);
            param1_00 = (double)lVar6;
          }
          uVar4 = unnamed_function_5280(param1_00);
          iVar3 = unnamed_function_4624(uVar4);
          uVar1 = (uint)(iVar3 == param1);
          if (param1 == iVar3) {
            return uVar1;
          }
          uVar5 = unnamed_function_7011(uVar2);
          param2_00 = param2_00 + 1;
        } while (param2_00 < uVar5);
      }
    }
  }
  return uVar1;
}



/* F4371   WASM index 4371  Address 0x8047a3e7 */

void unnamed_function_4371(uint *param1,undefined4 *param2,uint param3)

{
  uint param3_00;
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  uint param1_00;
  uint uVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  undefined4 param1_01;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  char acStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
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
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  *(undefined1 *)(param1 + 2) = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_2c = 5;
  uStack_30 = 0x138b82;
  uStack_b8 = 0x500138b82;
  uVar2 = unnamed_function_7014(*param2,&uStack_b8);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_34 = 5;
    uStack_38 = 0x138b82;
    uStack_c0 = 0x500138b82;
    uVar2 = unnamed_function_7014(*param2,&uStack_c0);
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(uVar2,param3);
    auStack_28 = *pauVar4;
    iVar3 = *(int *)(pauVar4[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar4[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar3 = *(int *)(pauVar4[2] + 4);
    uStack_8 = *(undefined8 *)pauVar4[2];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  iVar3 = unnamed_function_5754(auStack_28);
  if ((iVar3 != 0) && ((*(uint *)param2[1] >> (param3 & 0x1f) & 1) == 0)) {
    uStack_3c = 2;
    uStack_40 = 0x146670;
    uStack_c8 = 0x200146670;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_c8);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar7 = unnamed_function_5753(uVar2);
    }
    else {
      lVar8 = unnamed_function_5751(uVar2);
      dVar7 = (double)lVar8;
    }
    uVar5 = unnamed_function_5280(dVar7);
    uStack_44 = 4;
    uStack_48 = 0x142bfb;
    uStack_d0 = 0x400142bfb;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_d0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar7 = unnamed_function_5753(uVar2);
    }
    else {
      lVar8 = unnamed_function_5751(uVar2);
      dVar7 = (double)lVar8;
    }
    param1_00 = unnamed_function_5280(dVar7);
    uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
    iVar3 = unnamed_function_4617(param1_00);
    param3_00 = uVar5;
    if (iVar3 != 0) {
      uStack_4c = 3;
      uStack_50 = 0x1313df;
      uStack_d8 = 0x3001313df;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_d8);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar7 = unnamed_function_5753(uVar2);
      }
      else {
        lVar8 = unnamed_function_5751(uVar2);
        dVar7 = (double)lVar8;
      }
      uVar6 = unnamed_function_5280(dVar7);
      uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
      param3_00 = uVar6 >> 0x10;
      if (uVar6 >> 0x10 == 0) {
        param3_00 = uVar5;
      }
    }
    if (0 < (int)param3_00) {
      unnamed_function_4343(acStack_78,param1_00,param3_00);
      iVar3 = unnamed_function_5754(acStack_78);
      if (iVar3 != 0) {
        piVar10 = (int *)0x1c0b84;
        if (acStack_78[0] == '\x05') {
          piVar10 = piStack_58;
        }
        iVar3 = piVar10[1];
        if (iVar3 != 0) {
          iVar9 = *piVar10;
          iVar11 = 0;
          do {
            piVar10 = (int *)(iVar11 + iVar9);
            uStack_a8 = SUB168(*(undefined1 (*) [16])(piVar10 + 4),0);
            uStack_a0 = SUB168(*(undefined1 (*) [16])(piVar10 + 4),8);
            iStack_98 = piVar10[8];
            iStack_94 = piVar10[9];
            iVar12 = (int)*(char *)((int)piVar10 + 0xb);
            iStack_7c = piVar10[1];
            if (-1 < iVar12) {
              iStack_7c = iVar12;
            }
            iStack_80 = *piVar10;
            if (-1 < iVar12) {
              iStack_80 = (int)piVar10;
            }
            param1_01 = param2[2];
            if (iStack_94 != 0) {
              *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
            }
            iStack_90 = piVar10[10];
            iStack_8c = piVar10[0xb];
            uVar1 = *(undefined8 *)(piVar10 + 10);
            if (iStack_8c != 0) {
              *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
            }
            iStack_88 = piVar10[0xc];
            iStack_84 = piVar10[0xd];
            if (iStack_84 != 0) {
              *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
            }
            uStack_e0 = CONCAT44(iStack_7c,iStack_80);
            uStack_108 = uStack_a8;
            auStack_100._8_4_ = iStack_98;
            auStack_100._0_8_ = uStack_a0;
            auStack_100._12_4_ = iStack_94;
            auStack_f0._8_4_ = iStack_88;
            auStack_f0._0_8_ = uVar1;
            auStack_f0._12_4_ = iStack_84;
            unnamed_function_7016(param1_01,&uStack_e0,&uStack_108);
            iVar11 = iVar11 + 0x38;
          } while (iVar3 * 0x38 != iVar11);
        }
      }
      piVar10 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar10[2];
        if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar10 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar10[2];
        if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar10 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(CONCAT44(uVar2,piStack_64));
        iVar3 = piVar10[2];
        if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    param1[1] = param1_00;
    *param1 = param3_00;
    uStack_ac = 3;
    uStack_b0 = 0x140f7f;
    uStack_110 = 0x300140f7f;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_110);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar7 = unnamed_function_5753(uVar2);
    }
    else {
      lVar8 = unnamed_function_5751(uVar2);
      dVar7 = (double)lVar8;
    }
    uVar2 = unnamed_function_5280(dVar7);
    in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_4363(acStack_78,uVar2);
    unnamed_function_240(param1 + 2,acStack_78);
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_54[2];
      if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_5c[2];
      if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_64[2];
      if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  piVar10 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F4372   WASM index 4372  Address 0x8047ab54 */

void unnamed_function_4372(undefined1 (*param1) [16],char *param2,int param3,int param4)

{
  undefined8 uVar1;
  undefined4 ****param8;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  int *piVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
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
  undefined4 uStack_108;
  undefined4 uStack_104;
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
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined4 ***pppuStack_a4;
  uint uStack_a0;
  char cStack_99;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 *puStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = unnamed_function_5754(param2);
  if (iVar4 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uVar5 = unnamed_function_4367(param3,param4);
    uStack_4 = 5;
    uStack_8 = 0x137a30;
    uStack_148 = 0x500137a30;
    uVar6 = unnamed_function_7014(uVar5,&uStack_148);
    iVar4 = unnamed_function_5754(uVar6);
    if (iVar4 == 0) {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x174360;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar7;
      *(undefined4 **)param1[2] = puVar7 + 3;
      piVar9 = (int *)0x1c0b84;
      if (*param2 == '\x05') {
        piVar9 = *(int **)(param2 + 0x20);
      }
      iVar4 = piVar9[1];
      if (iVar4 != 0) {
        iVar11 = *piVar9;
        iVar13 = 0;
        do {
          piVar9 = (int *)(iVar13 + iVar11);
          uStack_38 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),0);
          uStack_30 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),8);
          iStack_28 = piVar9[8];
          iStack_24 = piVar9[9];
          iVar12 = (int)*(char *)((int)piVar9 + 0xb);
          iStack_c = piVar9[1];
          if (-1 < iVar12) {
            iStack_c = iVar12;
          }
          iStack_10 = *piVar9;
          if (-1 < iVar12) {
            iStack_10 = (int)piVar9;
          }
          if (iStack_24 != 0) {
            *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
          }
          iStack_20 = piVar9[10];
          iStack_1c = piVar9[0xb];
          uVar1 = *(undefined8 *)(piVar9 + 10);
          if (iStack_1c != 0) {
            *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
          }
          iStack_18 = piVar9[0xc];
          iStack_14 = piVar9[0xd];
          if (iStack_14 != 0) {
            *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
          }
          uStack_150 = CONCAT44(iStack_c,iStack_10);
          uStack_178 = uStack_38;
          auStack_170._8_4_ = iStack_28;
          auStack_170._0_8_ = uStack_30;
          auStack_170._12_4_ = iStack_24;
          auStack_160._8_4_ = iStack_18;
          auStack_160._0_8_ = uVar1;
          auStack_160._12_4_ = iStack_14;
          unnamed_function_7016(param1,&uStack_150,&uStack_178);
          iVar13 = iVar13 + 0x38;
        } while (iVar4 * 0x38 != iVar13);
      }
      uStack_64 = 7;
      uStack_68 = 0x1448c5;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      _auStack_48 = ZEXT816(0);
      uStack_180 = 0x7001448c5;
      uVar6 = unnamed_function_7014(0x1e33e8,&uStack_180);
      iVar4 = unnamed_function_5754(uVar6);
      if (iVar4 != 0) {
        uStack_6c = 7;
        uStack_70 = 0x1448c5;
        uStack_188 = 0x7001448c5;
        uVar6 = unnamed_function_7014(0x1e33e8,&uStack_188);
        unnamed_function_5760(&uStack_98,(double)param3);
        iVar4 = (uStack_90 & 0x7fffffff) - 1;
        iVar13 = (int)uStack_90._3_1_;
        if (-1 < iVar13) {
          iVar4 = 10;
        }
        iVar11 = uStack_98._4_4_;
        if (-1 < iVar13) {
          iVar11 = iVar13;
        }
        if (iVar4 == iVar11) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_98,iVar4,1,iVar4,iVar4,0,1,0x165db0);
        }
        else {
          puVar10 = (undefined8 *)uStack_98;
          if (-1 < iVar13) {
            puVar10 = &uStack_98;
          }
          *(undefined1 *)((int)puVar10 + iVar11) = 0x3a;
          iVar11 = iVar11 + 1;
          if ((int)uStack_90 < 0) {
            uStack_98 = CONCAT44(iVar11,(undefined8 *)uStack_98);
          }
          else {
            uStack_90 = CONCAT13((char)iVar11,(undefined3)uStack_90) & 0x7fffffff;
          }
          *(undefined1 *)(iVar11 + (int)puVar10) = 0;
        }
        uStack_80 = uStack_90;
        uStack_88 = uStack_98;
        uStack_98 = 0;
        uStack_90 = 0;
        unnamed_function_5760(&pppuStack_a4,(double)param4);
        param8 = (undefined4 ****)pppuStack_a4;
        if (-1 < cStack_99) {
          uStack_a0 = (int)cStack_99;
          param8 = &pppuStack_a4;
        }
        iVar4 = (uStack_80 & 0x7fffffff) - 1;
        iVar13 = (int)uStack_80._3_1_;
        if (-1 < iVar13) {
          iVar4 = 10;
        }
        iVar11 = uStack_88._4_4_;
        if (-1 < iVar13) {
          iVar11 = iVar13;
        }
        if ((uint)(iVar4 - iVar11) < uStack_a0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_88,iVar4,(uStack_a0 + iVar11) - iVar4,iVar11,iVar11,0,uStack_a0,param8)
          ;
        }
        else if (uStack_a0 != 0) {
          puVar10 = (undefined8 *)uStack_88;
          if (-1 < iVar13) {
            puVar10 = &uStack_88;
          }
          if (uStack_a0 != 0) {
            memory_copy(0,0,uStack_a0,param8,iVar11 + (int)puVar10);
          }
          iVar11 = uStack_a0 + iVar11;
          if ((int)uStack_80 < 0) {
            uStack_88 = CONCAT44(iVar11,(undefined8 *)uStack_88);
          }
          else {
            uStack_80 = CONCAT13((char)iVar11,(undefined3)uStack_80) & 0x7fffffff;
          }
          *(undefined1 *)(iVar11 + (int)puVar10) = 0;
        }
        uVar3 = uStack_80;
        auStack_d0._8_4_ = uStack_80;
        auStack_d0._0_8_ = uStack_88;
        auVar2 = auStack_d0;
        uStack_80 = 0;
        auStack_d0._4_4_ = (undefined4)((ulonglong)uStack_88 >> 0x20);
        auStack_d0[0xb] = (char)(uVar3 >> 0x18);
        puStack_78 = (undefined1 *)uStack_88;
        iStack_74 = auStack_d0._4_4_;
        if (-1 < auStack_d0[0xb]) {
          puStack_78 = auStack_d0;
          iStack_74 = (int)auStack_d0[0xb];
        }
        uStack_88 = 0;
        uStack_190 = CONCAT44(iStack_74,puStack_78);
        auStack_d0 = auVar2;
        pauVar8 = (undefined1 (*) [16])unnamed_function_7014(uVar6,&uStack_190);
        if (auStack_d0[0xb] < '\0') {
          unnamed_function_14769(auStack_d0._0_4_);
        }
        if (cStack_99 < '\0') {
          unnamed_function_14769(pppuStack_a4);
        }
        if ((int)uStack_80 < 0) {
          unnamed_function_14769((undefined8 *)uStack_88);
        }
        if ((int)uStack_90 < 0) {
          unnamed_function_14769((undefined8 *)uStack_98);
        }
        iVar4 = unnamed_function_5754(pauVar8);
        if (iVar4 == 0) {
          uStack_b0 = 0;
          _auStack_c0 = ZEXT816(0);
          auStack_d0 = ZEXT816(0);
        }
        else {
          auStack_d0 = *pauVar8;
          iVar4 = *(int *)(pauVar8[1] + 4);
          auStack_c0 = *(undefined1 (*) [8])pauVar8[1];
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          uStack_b8 = *(undefined4 *)(pauVar8[1] + 8);
          piStack_b4 = *(int **)(pauVar8[1] + 0xc);
          if (piStack_b4 != (int *)0x0) {
            *(int *)((int)piStack_b4 + 4) = *(int *)((int)piStack_b4 + 4) + 1;
          }
          iVar4 = *(int *)(pauVar8[2] + 4);
          uStack_b0 = *(undefined8 *)pauVar8[2];
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
        }
        unnamed_function_241(&uStack_60,auStack_d0);
        piVar9 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        uVar6 = auStack_c0._4_4_;
        if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
          iVar4 = *(int *)(uVar6 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
      }
      uStack_d4 = 7;
      uStack_d8 = 0x1427cf;
      uStack_1c0 = CONCAT71(uStack_5f,uStack_60);
      uStack_f8 = uStack_58;
      uStack_f0 = uStack_50;
      piStack_ec = piStack_4c;
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      uStack_e8 = auStack_48._0_4_;
      iStack_e4 = auStack_48._4_4_;
      if (auStack_48._4_4_ != 0) {
        *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
      }
      uStack_e0 = uStack_40;
      iStack_dc = (int)piStack_3c;
      if (piStack_3c != (int *)0x0) {
        *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
      }
      uStack_198 = 0x7001427cf;
      auStack_1b8._8_4_ = uStack_50;
      auStack_1b8._0_8_ = uStack_58;
      auStack_1b8._12_4_ = piStack_4c;
      auStack_1a8 = _auStack_48;
      uStack_100 = uStack_1c0;
      unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
      uStack_104 = 5;
      uStack_108 = 0x13cd6a;
      uStack_1c8 = 0x50013cd6a;
      uVar6 = unnamed_function_7014(uVar5,&uStack_1c8);
      iVar4 = unnamed_function_5754(uVar6);
      if (iVar4 != 0) {
        uStack_13c = 5;
        uStack_140 = 0x13cd6a;
        uStack_10c = 5;
        uStack_110 = 0x13cd6a;
        uStack_1d0 = 0x50013cd6a;
        pauVar8 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_1d0);
        uStack_138 = SUB168(*pauVar8,0);
        uStack_130 = SUB168(*pauVar8,8);
        uStack_128 = *(undefined4 *)pauVar8[1];
        iStack_124 = *(int *)(pauVar8[1] + 4);
        if (iStack_124 != 0) {
          *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
        }
        uStack_120 = *(undefined4 *)(pauVar8[1] + 8);
        iStack_11c = *(int *)(pauVar8[1] + 0xc);
        uVar1 = *(undefined8 *)(pauVar8[1] + 8);
        if (iStack_11c != 0) {
          *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
        }
        uStack_118 = *(undefined4 *)pauVar8[2];
        iStack_114 = *(int *)(pauVar8[2] + 4);
        if (iStack_114 != 0) {
          *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
        }
        uStack_1d8 = CONCAT44(uStack_10c,uStack_110);
        uStack_200 = uStack_138;
        auStack_1f8._8_4_ = uStack_128;
        auStack_1f8._0_8_ = uStack_130;
        auStack_1f8._12_4_ = iStack_124;
        auStack_1e8._8_4_ = uStack_118;
        auStack_1e8._0_8_ = uVar1;
        auStack_1e8._12_4_ = iStack_114;
        unnamed_function_7016(param1,&uStack_1d8,&uStack_200);
      }
      piVar9 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar5 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar9 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  return;
}



/* F4373   WASM index 4373  Address 0x8047b613 */

void unnamed_function_4373(undefined4 param1,undefined4 *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)*param2;
  iVar9 = (int)*(char *)((int)piVar4 + 0xb);
  iVar7 = piVar4[1];
  if (-1 < iVar9) {
    iVar7 = iVar9;
  }
  uVar5 = iVar7 + 8;
  if (uVar5 < 0x7fffffef) {
    piVar6 = (int *)*piVar4;
    if (uVar5 < 0xb) {
      uStack_70 = CONCAT13((char)uVar5,(undefined3)uStack_70);
      puVar3 = &uStack_78;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_70 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_78 = CONCAT44(uVar5,puVar3);
    }
    *puVar3 = 0x2f65727574786574;
    if (iVar7 != 0) {
      if (-1 < iVar9) {
        piVar6 = piVar4;
      }
      memory_copy(0,0,iVar7,piVar6,puVar3 + 1);
    }
    *(undefined1 *)((int)(puVar3 + 1) + iVar7) = 0;
    iVar7 = (uStack_70 & 0x7fffffff) - 1;
    iVar9 = (int)uStack_70._3_1_;
    if (-1 < iVar9) {
      iVar7 = 10;
    }
    iVar8 = uStack_78._4_4_;
    if (-1 < iVar9) {
      iVar8 = iVar9;
    }
    if ((uint)(iVar7 - iVar8) < 9) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_78,iVar7,(iVar8 - iVar7) + 9,iVar8,iVar8,0,9,0x1360ae);
    }
    else {
      puVar3 = (undefined8 *)uStack_78;
      if (-1 < iVar9) {
        puVar3 = &uStack_78;
      }
      *(undefined1 *)((undefined8 *)((int)puVar3 + iVar8) + 1) = uRam001360b6;
      *(undefined8 *)((int)puVar3 + iVar8) = uRam001360ae;
      iVar8 = iVar8 + 9;
      if ((int)uStack_70 < 0) {
        uStack_78 = CONCAT44(iVar8,(undefined8 *)uStack_78);
      }
      else {
        uStack_70 = CONCAT13((char)iVar8,(undefined3)uStack_70) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar3) = 0;
    }
    uVar5 = uStack_70;
    uVar1 = uStack_78;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    uStack_60 = 3;
    auStack_68[0] = 0x12eab4;
    piStack_4c = (int *)export::_Znwm(0x18);
    piStack_4c[5] = uVar5;
    *(undefined8 *)(piStack_4c + 3) = uVar1;
    *piStack_4c = 0x174328;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    uStack_4 = 2;
    _auStack_48 = ZEXT816(0);
    uStack_30 = 2;
    uStack_38 = 0x13b139;
    auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    puStack_8 = auStack_68;
    uStack_80 = CONCAT44(2,puStack_8);
    unnamed_function_5756(param1,&uStack_80);
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((int)uStack_70 < 0) {
      unnamed_function_14769((undefined8 *)uStack_78);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F4374   WASM index 4374  Address 0x8047ba96 */

void unnamed_function_4374
               (undefined4 param1,undefined4 param2,undefined4 param3,char *param4,
               undefined1 (*param5) [16],undefined1 (*param6) [16],char *param7)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 ****ppppuVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  uint param3_00;
  int iVar13;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  double dStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  double dStack_328;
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
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 auStack_230 [5];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  int iStack_1d0;
  undefined8 auStack_1c8 [5];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 ***pppuStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  double dStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_b8 = 0;
  dStack_c0 = (double)CONCAT71(dStack_c0._1_7_,3);
  uStack_c8 = 0x1460d2;
  piStack_ac = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_ac + 0x17) = 6;
  *piStack_ac = 0x174328;
  piStack_ac[1] = 0;
  piStack_ac[2] = 0;
  *(undefined1 *)((int)piStack_ac + 0x12) = 0;
  piStack_ac[3] = iRam0013da38;
  *(undefined2 *)(piStack_ac + 4) = uRam0013da3c;
  uStack_a8 = 0;
  piStack_a4 = (int *)0x0;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_88 = 0;
  uStack_90 = 3;
  uStack_98 = 0x14314e;
  piStack_b0 = piStack_ac + 3;
  piVar5 = (int *)export::_Znwm(0x18);
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  uVar6 = unnamed_function_14745(param3);
  if (0x7fffffee < uVar6) {
code_r0x8047cc3b:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar6 < 0xb) {
    *(char *)((int)piVar5 + 0x17) = (char)uVar6;
    piVar7 = piVar5 + 3;
  }
  else {
    piVar7 = (int *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
    piVar5[5] = (uVar6 & 0x7ffffff0) + 0x80000010;
    piVar5[4] = uVar6;
    piVar5[3] = (int)piVar7;
  }
  if (uVar6 != 0) {
    memory_copy(0,0,uVar6,param3,piVar7);
  }
  *(undefined1 *)((int)piVar7 + uVar6) = 0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  uStack_70 = 0;
  piStack_6c = (int *)0x0;
  uStack_58 = 0;
  uStack_60 = 3;
  uStack_68 = 0x13c24a;
  piStack_80 = piVar5 + 3;
  piStack_7c = piVar5;
  piVar5 = (int *)export::_Znwm(0x18);
  *piVar5 = 0x174328;
  piVar5[1] = 0;
  piVar5[2] = 0;
  uVar6 = unnamed_function_14745(param2);
  if (0x7fffffee < uVar6) goto code_r0x8047cc3b;
  if (uVar6 < 0xb) {
    *(char *)((int)piVar5 + 0x17) = (char)uVar6;
    piVar7 = piVar5 + 3;
  }
  else {
    piVar7 = (int *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
    piVar5[5] = (uVar6 & 0x7ffffff0) + 0x80000010;
    piVar5[4] = uVar6;
    piVar5[3] = (int)piVar7;
  }
  if (uVar6 != 0) {
    memory_copy(0,0,uVar6,param2,piVar7);
  }
  *(undefined1 *)((int)piVar7 + uVar6) = 0;
  uStack_34 = 3;
  _auStack_48 = ZEXT816(0);
  puStack_38 = &uStack_c8;
  uStack_268 = CONCAT44(3,puStack_38);
  piStack_50 = piVar5 + 3;
  piStack_4c = piVar5;
  unnamed_function_5756(param1,&uStack_268);
  piVar5 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar4 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar5 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar6 = 0;
  param3_00 = (uint)param4[0xb];
  uVar12 = *(uint *)(param4 + 4);
  if (-1 < (int)param3_00) {
    uVar12 = param3_00;
  }
  if (1 < uVar12) {
    pcVar11 = *(char **)param4;
    if (-1 < (int)param3_00) {
      pcVar11 = param4;
    }
    if (*pcVar11 == '@') {
      uVar6 = uVar12 - 1;
      if (0x7fffffee < uVar6) goto code_r0x8047cc3b;
      if (uVar12 < 0xc) {
        uStack_cc = CONCAT13((char)uVar6,(undefined3)uStack_cc);
        ppppuVar8 = &pppuStack_d4;
      }
      else {
        ppppuVar8 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_cc = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppuStack_d4 = ppppuVar8;
        uStack_d0 = uVar6;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,pcVar11 + 1,ppppuVar8);
      }
      *(undefined1 *)((int)ppppuVar8 + uVar6) = 0;
      uVar6 = uStack_cc >> 0x18;
      param3_00 = uStack_d0;
      goto code_r0x8047c0dc;
    }
  }
  pppuStack_d4 = (undefined4 ***)((uint)pppuStack_d4 & 0xffffff00);
  uStack_cc = uStack_cc & 0xffffff;
code_r0x8047c0dc:
  bVar1 = -1 < (char)uVar6;
  uVar12 = param3_00;
  if (bVar1) {
    uVar12 = uVar6;
  }
  if (uVar12 == 0) {
    uStack_144 = 4;
    uStack_148 = 0x13d5b4;
    unnamed_function_4350(&uStack_170,param4,*(undefined4 *)(param4 + 0x24),1);
    uStack_2d8 = CONCAT44(uStack_144,uStack_148);
    uStack_300 = uStack_170;
    auStack_2f8 = auStack_168;
    auStack_2e8 = auStack_158;
    unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
    uStack_174 = 3;
    uStack_178 = 0x12f4d9;
    iVar9 = unnamed_function_5754(param6);
    if (iVar9 == 0) {
      unnamed_function_4350(auStack_1c8,param4 + 0xc,*(undefined4 *)(param4 + 0x28),0);
      uStack_30 = auStack_1c8[0];
      uStack_28 = (uint)auStack_1c8[1];
      uStack_24 = auStack_1c8[1]._4_4_;
      uStack_20 = auStack_1c8[2];
      uStack_18 = auStack_1c8[3];
      uStack_10 = auStack_1c8[4];
      if (0 < (int)*(uint *)(param4 + 0x30)) {
        uStack_4 = 3;
        uStack_8 = 0x138e56;
        uStack_c8 = CONCAT31(uStack_c8._1_3_,2);
        uStack_b8 = 0;
        piStack_b0 = (int *)0x0;
        piStack_ac = (int *)0x0;
        uStack_a8 = 0;
        piStack_a4 = (int *)0x0;
        uStack_320 = 0;
        auStack_318 = ZEXT816(0);
        dStack_328 = (double)*(uint *)(param4 + 0x30);
        uStack_308 = 0x300138e56;
        uStack_330 = CONCAT44(uStack_c4,uStack_c8);
        dStack_c0 = dStack_328;
        unnamed_function_7016(&uStack_30,&uStack_308,&uStack_330);
      }
      auVar2._8_4_ = uStack_28;
      auVar2._0_8_ = uStack_30;
      auVar2._12_4_ = uStack_24;
      uStack_1a0 = uStack_30;
      uStack_198 = auVar2._8_8_;
      uStack_190 = (undefined4)uStack_20;
      iStack_18c = (int)((ulonglong)uStack_20 >> 0x20);
      uStack_188 = (undefined4)uStack_18;
      iStack_184 = (int)((ulonglong)uStack_18 >> 0x20);
      uStack_180 = (undefined4)uStack_10;
      iStack_17c = (int)((ulonglong)uStack_10 >> 0x20);
    }
    else {
      uStack_1a0 = SUB168(*param6,0);
      uStack_198 = SUB168(*param6,8);
      uStack_190 = *(undefined4 *)param6[1];
      iStack_18c = *(int *)(param6[1] + 4);
      if (iStack_18c != 0) {
        *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
      }
      uStack_188 = *(undefined4 *)(param6[1] + 8);
      iStack_184 = *(int *)(param6[1] + 0xc);
      if (iStack_184 != 0) {
        *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
      }
      uStack_180 = *(undefined4 *)param6[2];
      iStack_17c = *(int *)(param6[2] + 4);
      if (iStack_17c != 0) {
        *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
      }
    }
    uStack_338 = CONCAT44(uStack_174,uStack_178);
    uStack_360 = uStack_1a0;
    auStack_358._8_4_ = uStack_190;
    auStack_358._0_8_ = uStack_198;
    auStack_358._12_4_ = iStack_18c;
    auStack_348._4_4_ = iStack_184;
    auStack_348._0_4_ = uStack_188;
    auStack_348._8_4_ = uStack_180;
    auStack_348._12_4_ = iStack_17c;
    unnamed_function_7016(param1,&uStack_338,&uStack_360);
    if (param4[0x23] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1d8,*(undefined4 *)(param4 + 0x18),*(undefined4 *)(param4 + 0x1c));
    }
    else {
      iStack_1d0 = *(int *)(param4 + 0x20);
      uStack_1d8 = *(undefined8 *)(param4 + 0x18);
    }
    dStack_c0 = 0.0;
    uStack_c8 = CONCAT31(uStack_c8._1_3_,3);
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    *puVar10 = 0x174328;
    *(undefined8 *)(puVar10 + 1) = 0;
    *(undefined8 *)(puVar10 + 3) = uStack_1d8;
    puVar10[5] = iStack_1d0;
    piStack_b0 = (int *)0x0;
    piStack_ac = (int *)0x0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_1d8 = 0;
    iStack_1d0 = 0;
    uStack_b8 = CONCAT44(puVar10,puVar10 + 3);
    iVar9 = unnamed_function_4349(&uStack_c8);
    piVar5 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar13 = piVar5[2];
      if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar13 = piVar5[2];
      if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar13 = piVar5[2];
      if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_1d0 < 0) {
      unnamed_function_14769((undefined4)uStack_1d8);
    }
    if (iVar9 == 0) {
      uStack_1dc = 4;
      uStack_1e0 = 0x166566;
      unnamed_function_4350(auStack_230,param4 + 0x18,*(undefined4 *)(param4 + 0x2c),0);
      uStack_30 = auStack_230[0];
      uStack_28 = (uint)auStack_230[1];
      uStack_24 = auStack_230[1]._4_4_;
      uStack_20 = auStack_230[2];
      uStack_18 = auStack_230[3];
      uStack_10 = auStack_230[4];
      if (0 < (int)*(uint *)(param4 + 0x30)) {
        uStack_4 = 3;
        uStack_8 = 0x138e56;
        uStack_c8 = CONCAT31(uStack_c8._1_3_,2);
        uStack_b8 = 0;
        piStack_b0 = (int *)0x0;
        piStack_ac = (int *)0x0;
        uStack_a8 = 0;
        piStack_a4 = (int *)0x0;
        uStack_380 = 0;
        auStack_378 = ZEXT816(0);
        dStack_388 = (double)*(uint *)(param4 + 0x30);
        uStack_368 = 0x300138e56;
        uStack_390 = CONCAT44(uStack_c4,uStack_c8);
        dStack_c0 = dStack_388;
        unnamed_function_7016(&uStack_30,&uStack_368,&uStack_390);
      }
      uStack_3b8 = CONCAT44(uStack_24,uStack_28);
      uStack_208 = uStack_30;
      auStack_3b0._8_8_ = uStack_18;
      auStack_3b0._0_8_ = uStack_20;
      uStack_1e8 = uStack_10;
      uStack_398 = CONCAT44(uStack_1dc,uStack_1e0);
      uStack_3c0 = uStack_30;
      uStack_3a0 = uStack_10;
      uStack_200 = uStack_3b8;
      auStack_1f8 = auStack_3b0;
      unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
    }
    iVar9 = unnamed_function_5754(param5);
    if (iVar9 != 0) {
      uStack_234 = 3;
      uStack_238 = 0x132917;
      uStack_260 = SUB168(*param5,0);
      uStack_258 = SUB168(*param5,8);
      uStack_250 = *(undefined4 *)param5[1];
      iStack_24c = *(int *)(param5[1] + 4);
      if (iStack_24c != 0) {
        *(int *)(iStack_24c + 4) = *(int *)(iStack_24c + 4) + 1;
      }
      uStack_248 = *(undefined4 *)(param5[1] + 8);
      iStack_244 = *(int *)(param5[1] + 0xc);
      uVar3 = *(undefined8 *)(param5[1] + 8);
      if (iStack_244 != 0) {
        *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
      }
      uStack_240 = *(undefined4 *)param5[2];
      iStack_23c = *(int *)(param5[2] + 4);
      if (iStack_23c != 0) {
        *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
      }
      uStack_3c8 = 0x300132917;
      uStack_3f0 = uStack_260;
      auStack_3e8._8_4_ = uStack_250;
      auStack_3e8._0_8_ = uStack_258;
      auStack_3e8._12_4_ = iStack_24c;
      auStack_3d8._8_4_ = uStack_240;
      auStack_3d8._0_8_ = uVar3;
      auStack_3d8._12_4_ = iStack_23c;
      unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
    }
  }
  else {
    uStack_d8 = 4;
    uStack_dc = 0x13d5b4;
    uStack_c8 = 0x12ef09;
    if (bVar1) {
      uStack_28 = uStack_cc;
      uStack_30 = CONCAT44(uStack_d0,pppuStack_d4);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,pppuStack_d4,param3_00);
    }
    uStack_b8 = 0;
    dStack_c0 = (double)CONCAT71(dStack_c0._1_7_,3);
    piStack_ac = (int *)export::_Znwm(0x18);
    *piStack_ac = 0x174328;
    piStack_ac[1] = 0;
    piStack_ac[2] = 0;
    *(undefined8 *)(piStack_ac + 3) = uStack_30;
    piStack_ac[5] = uStack_28;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    piStack_b0 = piStack_ac + 3;
    uStack_90 = 2;
    uStack_98 = 0x137fa5;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    piStack_80 = (int *)0x0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_88 = 0x4000000000000000;
    if (*(double *)(param7 + 8) != 2.0) {
      uStack_88 = 0x3ff0000000000000;
    }
    if (*param7 != '\x02') {
      uStack_88 = 0x3ff0000000000000;
    }
    uStack_10c = 2;
    puStack_110 = &uStack_c8;
    uStack_270 = CONCAT44(2,puStack_110);
    unnamed_function_5756(&uStack_108,&uStack_270);
    uStack_278 = CONCAT44(uStack_d8,uStack_dc);
    uStack_2a0 = uStack_108;
    auStack_298 = auStack_100;
    auStack_288 = auStack_f0;
    unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
    piVar5 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar9 = piStack_a4[1], piStack_a4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar9 = piVar5[2];
      if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar9 = unnamed_function_5754(param5);
    if (iVar9 != 0) {
      uStack_114 = 3;
      uStack_118 = 0x132917;
      uStack_140 = SUB168(*param5,0);
      uStack_138 = SUB168(*param5,8);
      uStack_130 = *(undefined4 *)param5[1];
      iStack_12c = *(int *)(param5[1] + 4);
      if (iStack_12c != 0) {
        *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
      }
      uStack_128 = *(undefined4 *)(param5[1] + 8);
      iStack_124 = *(int *)(param5[1] + 0xc);
      uVar3 = *(undefined8 *)(param5[1] + 8);
      if (iStack_124 != 0) {
        *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
      }
      uStack_120 = *(undefined4 *)param5[2];
      iStack_11c = *(int *)(param5[2] + 4);
      if (iStack_11c != 0) {
        *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
      }
      uStack_2a8 = 0x300132917;
      uStack_2d0 = uStack_140;
      auStack_2c8._8_4_ = uStack_130;
      auStack_2c8._0_8_ = uStack_138;
      auStack_2c8._12_4_ = iStack_12c;
      auStack_2b8._8_4_ = uStack_120;
      auStack_2b8._0_8_ = uVar3;
      auStack_2b8._12_4_ = iStack_11c;
      unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
    }
  }
  if ((int)uStack_cc < 0) {
    unnamed_function_14769(pppuStack_d4);
  }
  return;
}



/* F4375   WASM index 4375  Address 0x8047cc42 */

void unnamed_function_4375(int *param1,int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = (int *)*param2;
  iVar1 = unnamed_function_14745(param3);
  iVar6 = (int)*(char *)((int)param2 + 0xb);
  iVar5 = param2[1];
  if (-1 < iVar6) {
    iVar5 = iVar6;
  }
  uVar4 = iVar1 + iVar5;
  if (uVar4 < 0x7fffffef) {
    if (uVar4 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar4;
    }
    else {
      iVar2 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar4;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (iVar5 != 0) {
      if (-1 < iVar6) {
        piVar3 = param2;
      }
      memory_copy(0,0,iVar5,piVar3,param1);
    }
    if (iVar1 != 0) {
      memory_copy(0,0,iVar1,param3,(int)param1 + iVar5);
    }
    *(undefined1 *)((int)param1 + iVar5 + iVar1) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F4376   WASM index 4376  Address 0x8047ccfa */

undefined4 * unnamed_function_4376(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *(undefined8 *)(param1 + 4) = 0;
  *(undefined1 *)(param1 + 2) = 3;
  *param1 = param2;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(param3);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar1 + 3;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param3,puVar3);
    }
    param1[7] = puVar1;
    param1[6] = puVar1 + 3;
    *(undefined1 *)((int)puVar3 + uVar2) = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F4377   WASM index 4377  Address 0x8047cdd0 */

/* WARNING: Removing unreachable block (ram,0x8047f6d3) */
/* WARNING: Removing unreachable block (ram,0x8048024b) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4377(undefined4 param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 *******pppppppuVar8;
  byte bVar9;
  undefined1 auVar10 [4];
  char **param1_00;
  char *param1_01;
  ulonglong uVar11;
  int *piVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined8 *puVar26;
  int iVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  byte *pbVar31;
  uint uVar32;
  char *******pppppppcVar33;
  uint uVar34;
  undefined4 uVar35;
  int iVar36;
  undefined8 uVar37;
  undefined8 uStack_bd0;
  undefined1 auStack_bc8 [16];
  undefined1 auStack_bb8 [16];
  undefined8 uStack_ba8;
  undefined1 auStack_ba0 [24];
  undefined1 auStack_b88 [16];
  undefined8 uStack_b78;
  undefined8 uStack_b70;
  undefined8 uStack_b68;
  undefined1 auStack_b60 [16];
  undefined1 auStack_b50 [16];
  undefined8 uStack_b40;
  undefined8 uStack_b38;
  undefined1 auStack_b30 [16];
  undefined1 auStack_b20 [16];
  undefined8 uStack_b10;
  undefined8 uStack_b08;
  undefined1 auStack_b00 [16];
  undefined1 auStack_af0 [16];
  undefined8 uStack_ae0;
  undefined8 uStack_ad8;
  undefined1 auStack_ad0 [16];
  undefined1 auStack_ac0 [16];
  undefined8 uStack_ab0;
  undefined8 uStack_aa8;
  double dStack_aa0;
  undefined8 uStack_a98;
  undefined1 auStack_a90 [16];
  undefined8 uStack_a80;
  double dStack_a78;
  undefined8 uStack_a70;
  undefined1 auStack_a68 [16];
  undefined8 uStack_a58;
  double dStack_a50;
  undefined8 uStack_a48;
  undefined1 auStack_a40 [16];
  undefined8 uStack_a30;
  double dStack_a28;
  undefined8 uStack_a20;
  undefined1 auStack_a18 [16];
  undefined8 uStack_a08;
  double dStack_a00;
  undefined8 uStack_9f8;
  undefined1 auStack_9f0 [16];
  undefined8 uStack_9e0;
  double dStack_9d8;
  undefined8 uStack_9d0;
  undefined1 auStack_9c8 [16];
  undefined8 uStack_9b8;
  undefined1 auStack_9b0 [16];
  undefined1 auStack_9a0 [16];
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined1 auStack_980 [16];
  undefined1 auStack_970 [16];
  undefined8 uStack_960;
  undefined8 uStack_958;
  undefined1 auStack_950 [16];
  undefined1 auStack_940 [16];
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined1 auStack_920 [16];
  undefined1 auStack_910 [16];
  undefined8 uStack_900;
  undefined8 uStack_8f8;
  undefined1 auStack_8f0 [16];
  undefined1 auStack_8e0 [16];
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined1 auStack_8c0 [16];
  undefined1 auStack_8b0 [16];
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined1 auStack_890 [16];
  undefined1 auStack_880 [16];
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined1 auStack_860 [16];
  undefined1 auStack_850 [16];
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined1 auStack_830 [16];
  undefined1 auStack_820 [16];
  undefined8 uStack_810;
  undefined1 auStack_808 [16];
  undefined1 auStack_7f8 [16];
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined1 auStack_7d0 [16];
  undefined1 auStack_7c0 [16];
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined1 auStack_7a0 [16];
  undefined1 auStack_790 [16];
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined1 auStack_770 [16];
  undefined1 auStack_760 [16];
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined1 auStack_740 [16];
  undefined1 auStack_730 [16];
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined1 auStack_710 [16];
  undefined1 auStack_700 [16];
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined1 auStack_6e0 [16];
  undefined1 auStack_6d0 [16];
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined1 auStack_6b0 [16];
  undefined1 auStack_6a0 [16];
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined1 auStack_658 [8];
  undefined1 auStack_650 [16];
  undefined8 uStack_640;
  int *piStack_638;
  int *piStack_634;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined4 uStack_620;
  int *piStack_61c;
  undefined4 uStack_618;
  int iStack_614;
  undefined4 uStack_610;
  int iStack_60c;
  undefined4 *******pppppppuStack_604;
  uint uStack_600;
  char cStack_5f9;
  undefined8 uStack_5f8;
  undefined4 uStack_5f0;
  undefined8 uStack_5e8;
  undefined4 uStack_5e0;
  char *******pppppppcStack_5d8;
  int iStack_5d4;
  char *******pppppppcStack_5d0;
  undefined4 uStack_5cc;
  undefined4 *******pppppppuStack_5c8;
  uint uStack_5c4;
  undefined4 uStack_5c0;
  undefined1 auStack_5b0 [16];
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined8 uStack_598;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined4 uStack_558;
  int *piStack_554;
  undefined4 uStack_550;
  int iStack_54c;
  int *piStack_548;
  int *piStack_544;
  char *******pppppppcStack_540;
  int iStack_53c;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined4 uStack_528;
  int *piStack_524;
  undefined4 uStack_520;
  int *piStack_51c;
  int *piStack_518;
  int *piStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined4 uStack_4f8;
  int *piStack_4f4;
  undefined4 uStack_4f0;
  int iStack_4ec;
  undefined4 uStack_4e8;
  int iStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined1 uStack_4d8;
  undefined7 uStack_4d7;
  double dStack_4d0;
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined1 uStack_4b0;
  undefined7 uStack_4af;
  undefined8 uStack_4a8;
  undefined4 *puStack_4a0;
  undefined4 *puStack_49c;
  undefined1 auStack_498 [16];
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined1 uStack_480;
  undefined7 uStack_47f;
  undefined8 uStack_478;
  undefined4 *puStack_470;
  undefined4 *puStack_46c;
  undefined1 auStack_468 [16];
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined1 uStack_450;
  undefined7 uStack_44f;
  double dStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 uStack_420;
  undefined7 uStack_41f;
  double dStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined1 uStack_3f0;
  undefined7 uStack_3ef;
  double dStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined1 uStack_3c0;
  undefined7 uStack_3bf;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined1 uStack_390;
  undefined7 uStack_38f;
  undefined8 uStack_388;
  undefined4 *puStack_380;
  undefined4 *puStack_37c;
  undefined1 auStack_378 [16];
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 uStack_360;
  undefined7 uStack_35f;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined4 uStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  int aiStack_314 [5];
  char *******pppppppcStack_300;
  int iStack_2fc;
  undefined1 uStack_2f8;
  undefined2 uStack_2f7;
  char cStack_2f5;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  double dStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [8];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 uStack_288;
  double dStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  char *******pppppppcStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  char *******pppppppcStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined8 uStack_1d0;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined1 auStack_1c0 [16];
  char *******pppppppcStack_1b0;
  int iStack_1ac;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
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
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  char **ppcStack_5c;
  char ***pppcStack_58;
  char **ppcStack_54;
  char **ppcStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  uint uStack_40;
  char *pcStack_3c;
  uint uStack_38;
  uint uStack_34;
  byte bStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined1 auStack_20 [32];
  
  uVar35 = 0;
  uVar17 = 0;
  piVar21 = (int *)*param2;
  if (piVar21 == (int *)0x0) {
    uStack_640 = 0;
    auStack_650 = ZEXT816(0);
    auStack_658[0] = 5;
    piStack_634 = (int *)export::_Znwm(0x18);
    piStack_634[5] = 0;
    *piStack_634 = 0x174360;
    *(undefined1 (*) [16])(piStack_634 + 1) = ZEXT816(0);
    piStack_638 = piStack_634 + 3;
    dVar29 = (double)CONCAT44(uStack_2f0._4_4_,(undefined4)uStack_2f0);
    goto code_r0x8048088e;
  }
  uVar22 = piVar21[1];
  iVar36 = *piVar21;
  uStack_640 = 0;
  auStack_650 = ZEXT816(0);
  auStack_658[0] = 5;
  piStack_634 = (int *)export::_Znwm(0x18);
  piStack_634[5] = 0;
  *piStack_634 = 0x174360;
  *(undefined1 (*) [16])(piStack_634 + 1) = ZEXT816(0);
  piStack_638 = piStack_634 + 3;
  uStack_2e8 = 0;
  piStack_2e4 = (int *)0x0;
  uStack_2f8 = 0;
  uStack_2f7 = 0;
  cStack_2f5 = '\0';
  uStack_2f4 = 0;
  uStack_2f0._0_4_ = 0;
  uStack_2f0._4_4_ = (int *)0x0;
  pppppppcStack_300 = (char *******)CONCAT31(pppppppcStack_300._1_3_,5);
  piStack_2dc = (int *)export::_Znwm(0x18);
  piStack_2dc[5] = 0;
  *piStack_2dc = 0x174360;
  *(undefined1 (*) [16])(piStack_2dc + 1) = ZEXT816(0);
  piStack_2e0 = piStack_2dc + 3;
  unnamed_function_240(0x1e3438,&pppppppcStack_300);
  piVar21 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar23 = piStack_2dc[1], piStack_2dc[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
    iVar23 = piVar21[2];
    if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  piVar21 = piStack_2e4;
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar23 = piStack_2e4[1], piStack_2e4[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
    iVar23 = piVar21[2];
    if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  piVar21 = uStack_2f0._4_4_;
  if ((uStack_2f0._4_4_ != (int *)0x0) &&
     (iVar23 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))(uStack_2f0._4_4_);
    iVar23 = piVar21[2];
    if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  dVar29 = (double)CONCAT44(uStack_2f0._4_4_,(undefined4)uStack_2f0);
  if (uVar22 < 0x11) goto code_r0x8048088e;
  unnamed_function_1598(0x190ea0,iVar36,0,0,auStack_20,0x20);
  iStack_24 = 0;
  uStack_2c = 0;
  iVar23 = uVar22 - 0xc;
  if (iVar23 != 0) {
    if (iVar23 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar35 = export::_Znwm(iVar23);
    if (iVar23 != 0) {
      memory_fill(0,iVar23,0,uVar35);
    }
    uStack_2c = CONCAT44(iVar23,uVar35);
    iStack_24 = iVar23;
  }
  unnamed_function_1598(auStack_20,iVar36,1,iVar36 + 0xc,uVar35,iVar23);
  uVar22 = uStack_2c._4_4_ - 4;
  if (uVar22 == 0) {
    uVar25 = 0x811c9dc5;
  }
  else {
    uVar24 = uStack_2c._4_4_ & 3;
    if (uStack_2c._4_4_ - 5 < 3) {
      uVar32 = 0;
      uVar25 = 0x811c9dc5;
    }
    else {
      uVar32 = 0;
      uVar25 = 0x811c9dc5;
      do {
        pbVar31 = (byte *)((char *)uStack_2c + uVar32);
        uVar25 = ((((uVar25 ^ *pbVar31) * 0x1000193 ^ (uint)pbVar31[1]) * 0x1000193 ^
                  (uint)pbVar31[2]) * 0x1000193 ^ (uint)pbVar31[3]) * 0x1000193;
        uVar32 = uVar32 + 4;
      } while ((uVar22 & 0xfffffffc) != uVar32);
      if ((uStack_2c & 0x300000000) == 0) goto code_r0x8047d1be;
    }
    pbVar31 = (byte *)((char *)uStack_2c + uVar32);
    do {
      uVar25 = (uVar25 ^ *pbVar31) * 0x1000193;
      pbVar31 = pbVar31 + 1;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
code_r0x8047d1be:
  param1_01 = (char *)uStack_2c;
  if ((uVar25 == *(uint *)((char *)uStack_2c + uVar22)) &&
     (uStack_2f0 = (double)CONCAT44(uStack_2f0._4_4_,(undefined4)uStack_2f0),
     *(char *)uStack_2c == '\x01')) {
    bStack_30 = 0;
    uStack_34 = 1;
    pcStack_3c = (char *)uStack_2c;
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_38 = uVar22;
    uVar14 = unnamed_function_4380(&pcStack_3c);
    if ((uVar14 != 0) && ((bStack_30 & 1) == 0)) {
      uVar18 = 1;
      uVar22 = 0;
      iVar36 = 0;
      while( true ) {
        uVar19 = unnamed_function_4380(&pcStack_3c);
        if ((bStack_30 != 0) || (uStack_38 - uStack_34 < uVar19)) break;
        pppppppcVar33 = (char *******)(pcStack_3c + uStack_34);
        uVar25 = (uint)uVar19;
        pppppppcStack_300 = pppppppcVar33;
        uStack_88 = uVar25;
        if (uStack_40 == uVar22) {
          iVar36 = uStack_48._4_4_;
          uVar22 = uStack_48._4_4_ + 1;
          if (0x15555555 < uVar22) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar24 = uStack_40 << 1;
          if (uStack_40 << 1 <= uVar22) {
            uVar24 = uVar22;
          }
          uVar32 = 0x15555555;
          if (uStack_40 < 0xaaaaaaa) {
            uVar32 = uVar24;
          }
          if (uVar32 == 0) {
            iVar23 = 0;
          }
          else {
            if (0x15555555 < uVar32) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar23 = export::_Znwm(uVar32 * 0xc);
          }
          uVar24 = uStack_88;
          pppppppcVar33 = pppppppcStack_300;
          if (0x7fffffee < uStack_88) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          piVar21 = (int *)(iVar23 + iVar36 * 0xc);
          if (uStack_88 < 0xb) {
            *(char *)((int)piVar21 + 0xb) = (char)uStack_88;
            piVar12 = piVar21;
          }
          else {
            uVar34 = uStack_88 & 0x7ffffff0;
            piVar12 = (int *)export::_Znwm(uVar34 + 0x10);
            piVar21[2] = uVar34 + 0x80000010;
            piVar21[1] = uVar24;
            *piVar21 = (int)piVar12;
          }
          if (uVar24 != 0) {
            memory_copy(0,0,uVar24,pppppppcVar33,piVar12);
          }
          *(undefined1 *)((int)piVar12 + uVar24) = 0;
          iVar27 = (int)uStack_48;
          iVar36 = iVar36 * 0xc;
          if (iVar36 != 0) {
            memory_copy(0,0,iVar36,(int)uStack_48,iVar23);
          }
          uStack_48 = CONCAT44(uVar22,iVar23);
          uStack_40 = uVar32;
          if (iVar27 != 0) {
            unnamed_function_14769(iVar27);
          }
        }
        else {
          if (0x7fffffee < uVar19) goto code_r0x804806d1;
          piVar21 = (int *)(iVar36 + uVar22 * 0xc);
          if (uVar19 < 0xb) {
            *(char *)((int)piVar21 + 0xb) = (char)uVar19;
            piVar12 = piVar21;
          }
          else {
            piVar12 = (int *)export::_Znwm((uVar25 & 0x7ffffff0) + 0x10);
            piVar21[2] = (uVar25 & 0x7ffffff0) + 0x80000010;
            piVar21[1] = uVar25;
            *piVar21 = (int)piVar12;
          }
          if (uVar25 != 0) {
            memory_copy(0,0,uVar25,pppppppcVar33,piVar12);
          }
          *(undefined1 *)((int)piVar12 + uVar25) = 0;
        }
        uVar22 = ((int)piVar21 + (0xc - (int)uStack_48)) / 0xc;
        uStack_48 = CONCAT44(uVar22,(int)uStack_48);
        uStack_34 = uStack_34 + uVar25;
        if ((uVar14 <= uVar18) ||
           (uVar18 = uVar18 + 1, iVar36 = (int)uStack_48, (bStack_30 & 1) != 0))
        goto code_r0x8047d499;
      }
      bStack_30 = 1;
    }
code_r0x8047d499:
    piStack_4c = (int *)&uStack_48;
    ppcStack_5c = &pcStack_3c;
    pppcStack_58 = &ppcStack_50;
    ppcStack_54 = ppcStack_5c;
    ppcStack_50 = ppcStack_5c;
    uVar14 = unnamed_function_4380(ppcStack_5c);
    dVar29 = (double)CONCAT44(uStack_2f0._4_4_,(undefined4)uStack_2f0);
    if ((uVar14 == 0) || ((bStack_30 & 1) != 0)) {
      bVar1 = (bStack_30 & 1) == 0;
    }
    else {
      do {
        uVar18 = unnamed_function_4380(&pcStack_3c);
        uVar19 = unnamed_function_4380(&pcStack_3c);
        uVar20 = unnamed_function_4380(&pcStack_3c);
        uStack_70 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        piStack_74 = (int *)0x0;
        uStack_88 = CONCAT31(uStack_88._1_3_,5);
        piStack_64 = (int *)export::_Znwm(0x18);
        piStack_64[5] = 0;
        *piStack_64 = 0x174360;
        *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
        piStack_68 = piStack_64 + 3;
        if ((uVar20 & 1) != 0) {
          uStack_8c = 1;
          uStack_90 = 0x13b833;
          unnamed_function_4381(&uStack_b8,&ppcStack_54);
          uStack_660 = CONCAT44(uStack_8c,uStack_90);
          uStack_688 = uStack_b8;
          auStack_680 = auStack_b0;
          auStack_670 = auStack_a0;
          unnamed_function_7016(&uStack_88,&uStack_660,&uStack_688);
        }
        if ((uVar20 & 2) != 0) {
          uStack_bc = 1;
          uStack_c0 = 0x140d28;
          unnamed_function_4381(&uStack_e8,&ppcStack_54);
          uStack_690 = CONCAT44(uStack_bc,uStack_c0);
          uStack_6b8 = uStack_e8;
          auStack_6b0 = auStack_e0;
          auStack_6a0 = auStack_d0;
          unnamed_function_7016(&uStack_88,&uStack_690,&uStack_6b8);
        }
        if ((uVar20 & 4) != 0) {
          uStack_ec = 4;
          uStack_f0 = 0x151df1;
          uVar16 = unnamed_function_4380(ppcStack_50);
          if (uVar16 < (uint)piStack_4c[1]) {
            puVar26 = (undefined8 *)(*piStack_4c + (int)uVar16 * 0xc);
            if (*(char *)((int)puVar26 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pppppppcStack_300,*(undefined4 *)puVar26,*(undefined4 *)((int)puVar26 + 4)
                        );
            }
            else {
              uVar35 = *(undefined4 *)(puVar26 + 1);
              uStack_2f8 = (undefined1)uVar35;
              uStack_2f7 = (undefined2)((uint)uVar35 >> 8);
              cStack_2f5 = (char)((uint)uVar35 >> 0x18);
              pppppppcStack_300 = (char *******)*puVar26;
              iStack_2fc = (int)((ulonglong)*puVar26 >> 0x20);
            }
            uStack_110 = 0;
            uStack_118 = 3;
            puStack_104 = (undefined4 *)export::_Znwm(0x18);
            *puStack_104 = 0x174328;
            *(undefined8 *)(puStack_104 + 1) = 0;
            *(ulonglong *)(puStack_104 + 3) = CONCAT44(iStack_2fc,pppppppcStack_300);
            puStack_104[5] = CONCAT13(cStack_2f5,CONCAT21(uStack_2f7,uStack_2f8));
          }
          else {
            *(undefined1 *)(ppcStack_50 + 3) = 1;
            uStack_110 = 0;
            uStack_118 = 3;
            puStack_104 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_104 + 0x17) = 0;
            *puStack_104 = 0x174328;
            *(undefined8 *)(puStack_104 + 1) = 0;
            *(undefined1 *)(puStack_104 + 3) = 0;
          }
          auStack_6d0 = ZEXT816(0);
          puStack_108 = puStack_104 + 3;
          uStack_6c0 = CONCAT44(uStack_ec,uStack_f0);
          uStack_6e8 = CONCAT71(uStack_117,uStack_118);
          auStack_6e0._8_4_ = puStack_108;
          auStack_6e0._0_8_ = uStack_110;
          auStack_6e0._12_4_ = puStack_104;
          auStack_100 = auStack_6d0;
          unnamed_function_7016(&uStack_88,&uStack_6c0,&uStack_6e8);
        }
        if ((uVar20 & 8) != 0) {
          uStack_11c = 4;
          uStack_120 = 0x1531cd;
          uVar16 = unnamed_function_4380(ppcStack_50);
          if (uVar16 < (uint)piStack_4c[1]) {
            puVar26 = (undefined8 *)(*piStack_4c + (int)uVar16 * 0xc);
            if (*(char *)((int)puVar26 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pppppppcStack_300,*(undefined4 *)puVar26,*(undefined4 *)((int)puVar26 + 4)
                        );
            }
            else {
              uVar35 = *(undefined4 *)(puVar26 + 1);
              uStack_2f8 = (undefined1)uVar35;
              uStack_2f7 = (undefined2)((uint)uVar35 >> 8);
              cStack_2f5 = (char)((uint)uVar35 >> 0x18);
              pppppppcStack_300 = (char *******)*puVar26;
              iStack_2fc = (int)((ulonglong)*puVar26 >> 0x20);
            }
            uStack_140 = 0;
            uStack_148 = 3;
            puStack_134 = (undefined4 *)export::_Znwm(0x18);
            *puStack_134 = 0x174328;
            *(undefined8 *)(puStack_134 + 1) = 0;
            *(ulonglong *)(puStack_134 + 3) = CONCAT44(iStack_2fc,pppppppcStack_300);
            puStack_134[5] = CONCAT13(cStack_2f5,CONCAT21(uStack_2f7,uStack_2f8));
          }
          else {
            *(undefined1 *)(ppcStack_50 + 3) = 1;
            uStack_140 = 0;
            uStack_148 = 3;
            puStack_134 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_134 + 0x17) = 0;
            *puStack_134 = 0x174328;
            *(undefined8 *)(puStack_134 + 1) = 0;
            *(undefined1 *)(puStack_134 + 3) = 0;
          }
          auStack_700 = ZEXT816(0);
          puStack_138 = puStack_134 + 3;
          uStack_6f0 = CONCAT44(uStack_11c,uStack_120);
          uStack_718 = CONCAT71(uStack_147,uStack_148);
          auStack_710._8_4_ = puStack_138;
          auStack_710._0_8_ = uStack_140;
          auStack_710._12_4_ = puStack_134;
          auStack_130 = auStack_700;
          unnamed_function_7016(&uStack_88,&uStack_6f0,&uStack_718);
        }
        if ((uVar20 & 0x10) != 0) {
          uStack_14c = 4;
          uStack_150 = 0x151e01;
          unnamed_function_4382(&uStack_178,&ppcStack_5c);
          uStack_720 = CONCAT44(uStack_14c,uStack_150);
          uStack_748 = uStack_178;
          auStack_740 = auStack_170;
          auStack_730 = auStack_160;
          unnamed_function_7016(&uStack_88,&uStack_720,&uStack_748);
        }
        if ((uVar20 & 0x20) != 0) {
          uStack_17c = 4;
          uStack_180 = 0x1531dd;
          unnamed_function_4382(&uStack_1a8,&ppcStack_5c);
          uStack_750 = CONCAT44(uStack_17c,uStack_180);
          uStack_778 = uStack_1a8;
          auStack_770 = auStack_1a0;
          auStack_760 = auStack_190;
          unnamed_function_7016(&uStack_88,&uStack_750,&uStack_778);
        }
        if ((uVar20 & 0x40) != 0) {
          uStack_2e8 = 0;
          piStack_2e4 = (int *)0x0;
          uStack_2f8 = 0;
          uStack_2f7 = 0;
          cStack_2f5 = '\0';
          uStack_2f4 = 0;
          uStack_2f0._0_4_ = 0;
          uStack_2f0._4_4_ = (int *)0x0;
          pppppppcStack_300 = (char *******)CONCAT31(pppppppcStack_300._1_3_,5);
          piStack_2dc = (int *)export::_Znwm(0x18);
          piStack_2dc[5] = 0;
          *piStack_2dc = 0x174360;
          *(undefined1 (*) [16])(piStack_2dc + 1) = ZEXT816(0);
          piStack_2e0 = piStack_2dc + 3;
          uVar16 = unnamed_function_4380(&pcStack_3c);
          if (uVar16 == 0) {
            piVar21 = (int *)0x0;
            uVar35 = 0;
          }
          else if ((bStack_30 & 1) == 0) {
            uVar11 = 1;
            do {
              uVar15 = unnamed_function_4380(ppcStack_50);
              param1_00 = ppcStack_50;
              if (uVar15 < (uint)piStack_4c[1]) {
                puVar26 = (undefined8 *)(*piStack_4c + (int)uVar15 * 0xc);
                if (*(char *)((int)puVar26 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&pppppppcStack_230,*(undefined4 *)puVar26,
                             *(undefined4 *)((int)puVar26 + 4));
                }
                else {
                  uStack_228 = *(uint *)(puVar26 + 1);
                  pppppppcStack_230 = (char *******)*puVar26;
                  iStack_22c = (int)((ulonglong)*puVar26 >> 0x20);
                }
                piVar21 = (int *)export::_Znwm(0x18);
                *piVar21 = 0x174328;
                piVar21[1] = 0;
                piVar21[2] = 0;
                *(ulonglong *)(piVar21 + 3) = CONCAT44(iStack_22c,pppppppcStack_230);
                piVar21[5] = uStack_228;
                param1_00 = ppcStack_50;
              }
              else {
                *(undefined1 *)(ppcStack_50 + 3) = 1;
                piVar21 = (int *)export::_Znwm(0x18);
                *(undefined1 *)((int)piVar21 + 0x17) = 0;
                *piVar21 = 0x174328;
                piVar21[1] = 0;
                piVar21[2] = 0;
                *(undefined1 *)(piVar21 + 3) = 0;
              }
              uVar15 = unnamed_function_4380(param1_00);
              if (uVar15 < (uint)piStack_4c[1]) {
                puVar26 = (undefined8 *)(*piStack_4c + (int)uVar15 * 0xc);
                if (*(char *)((int)puVar26 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&pppppppcStack_230,*(undefined4 *)puVar26,
                             *(undefined4 *)((int)puVar26 + 4));
                }
                else {
                  uStack_228 = *(uint *)(puVar26 + 1);
                  pppppppcStack_230 = (char *******)*puVar26;
                  iStack_22c = (int)((ulonglong)*puVar26 >> 0x20);
                }
                piVar12 = (int *)export::_Znwm(0x18);
                *piVar12 = 0x174328;
                piVar12[1] = 0;
                piVar12[2] = 0;
                *(ulonglong *)(piVar12 + 3) = CONCAT44(iStack_22c,pppppppcStack_230);
                piVar12[5] = uStack_228;
              }
              else {
                *(undefined1 *)(ppcStack_50 + 3) = 1;
                piVar12 = (int *)export::_Znwm(0x18);
                *(undefined1 *)((int)piVar12 + 0x17) = 0;
                *piVar12 = 0x174328;
                piVar12[1] = 0;
                piVar12[2] = 0;
                *(undefined1 *)(piVar12 + 3) = 0;
              }
              if (*(char *)((int)piVar21 + 0x17) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pppppppcStack_230,piVar21[3],piVar21[4]);
              }
              else {
                uStack_228 = piVar21[5];
                uVar37 = *(undefined8 *)(piVar21 + 3);
                pppppppcStack_230 = (char *******)uVar37;
                iStack_22c = (int)((ulonglong)uVar37 >> 0x20);
              }
              auStack_790 = ZEXT816(0);
              piVar12[1] = piVar12[1] + 1;
              uStack_1d8 = 3;
              uStack_1d0 = 0;
              pppppppcStack_1b0 = pppppppcStack_230;
              iStack_1ac = iStack_22c;
              if (-1 < uStack_228._3_1_) {
                pppppppcStack_1b0 = (char *******)&pppppppcStack_230;
                iStack_1ac = (int)uStack_228._3_1_;
              }
              uStack_7a8 = CONCAT71(uStack_1d7,3);
              auStack_7a0._4_4_ = piVar12;
              auStack_7a0._0_4_ = piVar12 + 3;
              auStack_7a0._8_8_ = 0;
              auStack_7a0 = auStack_7a0 << 0x40;
              uStack_780 = CONCAT44(iStack_1ac,pppppppcStack_1b0);
              piStack_1c8 = piVar12 + 3;
              piStack_1c4 = piVar12;
              auStack_1c0 = auStack_790;
              unnamed_function_7016(&pppppppcStack_300,&uStack_780,&uStack_7a8);
              if ((int)uStack_228 < 0) {
                unnamed_function_14769(pppppppcStack_230);
              }
              iVar36 = piVar12[1];
              piVar12[1] = iVar36 + -1;
              if (iVar36 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
                iVar36 = piVar12[2];
                if ((iVar36 == 0) || (piVar12[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                }
              }
              iVar36 = piVar21[1];
              piVar21[1] = iVar36 + -1;
              if (iVar36 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
                iVar36 = piVar21[2];
                if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                }
              }
              piVar21 = uStack_2f0._4_4_;
              uVar35 = (undefined4)uStack_2f0;
            } while ((uVar11 < uVar16) && (uVar11 = uVar11 + 1, (bStack_30 & 1) == 0));
          }
          else {
            piVar21 = (int *)0x0;
            uVar35 = 0;
          }
          uStack_1dc = 5;
          uStack_1e0 = 0x134ba4;
          uStack_7d8 = CONCAT44(iStack_2fc,pppppppcStack_300);
          auVar2[8] = uStack_2f8;
          auVar2._0_8_ = uStack_7d8;
          auVar2._9_2_ = uStack_2f7;
          auVar2[0xb] = cStack_2f5;
          auVar2._12_4_ = uStack_2f4;
          uStack_200 = auVar2._8_8_;
          if (piVar21 != (int *)0x0) {
            piVar21[1] = piVar21[1] + 1;
          }
          uStack_1f0 = uStack_2e8;
          piStack_1ec = piStack_2e4;
          if (piStack_2e4 != (int *)0x0) {
            piStack_2e4[1] = piStack_2e4[1] + 1;
          }
          piStack_1e8 = piStack_2e0;
          piStack_1e4 = piStack_2dc;
          if (piStack_2dc != (int *)0x0) {
            piStack_2dc[1] = piStack_2dc[1] + 1;
          }
          uStack_7b0 = 0x500134ba4;
          auStack_7d0._8_4_ = uVar35;
          auStack_7d0._0_8_ = uStack_200;
          auStack_7d0._12_4_ = piVar21;
          auStack_7c0._4_4_ = piStack_2e4;
          auStack_7c0._0_4_ = uStack_2e8;
          auStack_7c0._8_4_ = piStack_2e0;
          auStack_7c0._12_4_ = piStack_2dc;
          uStack_208 = uStack_7d8;
          uStack_1f8 = uVar35;
          piStack_1f4 = piVar21;
          unnamed_function_7016(&uStack_88,&uStack_7b0,&uStack_7d8);
          piVar21 = piStack_2dc;
          if ((piStack_2dc != (int *)0x0) &&
             (iVar36 = piStack_2dc[1], piStack_2dc[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = piStack_2e4;
          if ((piStack_2e4 != (int *)0x0) &&
             (iVar36 = piStack_2e4[1], piStack_2e4[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = uStack_2f0._4_4_;
          if ((uStack_2f0._4_4_ != (int *)0x0) &&
             (iVar36 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))(uStack_2f0._4_4_);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
        }
        if ((uVar20 & 0x80) != 0) {
          _auStack_218 = ZEXT816(0);
          uStack_228 = 0;
          uStack_224 = 0;
          uStack_220 = 0;
          piStack_21c = (int *)0x0;
          pppppppcStack_230 = (char *******)CONCAT31(pppppppcStack_230._1_3_,4);
          puVar13 = (undefined4 *)export::_Znwm(0x18);
          puVar13[5] = 0;
          *puVar13 = 0x1743b8;
          *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
          auStack_214 = (undefined1  [4])puVar13;
          auStack_218 = (undefined1  [4])(puVar13 + 3);
          uVar16 = unnamed_function_4380(&pcStack_3c);
          if (uVar16 == 0) {
            piVar21 = (int *)0x0;
            uVar35 = 0;
          }
          else if ((bStack_30 & 1) == 0) {
            uStack_25c = 4;
            pppppppcStack_260 = (char *******)&pppppppcStack_300;
            uVar11 = 0;
            do {
              uVar15 = unnamed_function_4380(&pcStack_3c);
              if ((uVar15 & 1) == 0) {
                dVar29 = (double)(uVar15 >> 1);
              }
              else {
                dVar29 = -(double)(uVar15 + 1 >> 1);
              }
              dVar29 = dVar29 / 10000.0;
              uVar15 = unnamed_function_4380(&pcStack_3c);
              if ((uVar15 & 1) == 0) {
                dVar30 = (double)(uVar15 >> 1);
              }
              else {
                dVar30 = -(double)(uVar15 + 1 >> 1);
              }
              uVar15 = unnamed_function_4380(&pcStack_3c);
              if ((uVar15 & 1) == 0) {
                dVar28 = (double)(uVar15 >> 1);
              }
              else {
                dVar28 = -(double)(uVar15 + 1 >> 1);
              }
              uStack_2f0._0_4_ = 0;
              uStack_2f0._4_4_ = (int *)0x0;
              uStack_2e8 = 0;
              piStack_2e4 = (int *)0x0;
              piStack_2e0 = (int *)0x0;
              piStack_2dc = (int *)0x0;
              uStack_2c8 = 0;
              auStack_2c0 = ZEXT816(0);
              uStack_2a0 = 0;
              auStack_298 = ZEXT816(0);
              uStack_2f8 = SUB81(dVar29,0);
              uStack_2f7 = (undefined2)((ulonglong)dVar29 >> 8);
              cStack_2f5 = (char)((ulonglong)dVar29 >> 0x18);
              uStack_2f4 = (undefined4)((ulonglong)dVar29 >> 0x20);
              pppppppcStack_300 = (char *******)CONCAT31(pppppppcStack_300._1_3_,2);
              uStack_2d8 = CONCAT31(uStack_2d8._1_3_,2);
              auStack_2b0[0] = 2;
              uStack_2a8 = dVar28 / 10000.0;
              dStack_2d0 = dVar30 / 10000.0;
              uVar15 = unnamed_function_4380(&pcStack_3c);
              uStack_278 = 0;
              auStack_270 = ZEXT816(0);
              uStack_288 = 2;
              dStack_280 = (double)uVar15;
              uStack_7e0 = CONCAT44(uStack_25c,pppppppcStack_260);
              unnamed_function_5755(auStack_258,&uStack_7e0);
              uStack_7e8 = uStack_238;
              auStack_7f8 = auStack_248;
              auStack_808 = auStack_258;
              unnamed_function_7013(&pppppppcStack_230,auStack_808);
              iVar36 = 0xa0;
              do {
                piVar21 = *(int **)((int)aiStack_314 + iVar36 + 0x10);
                if ((piVar21 != (int *)0x0) &&
                   (iVar23 = piVar21[1], piVar21[1] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
                  iVar23 = piVar21[2];
                  if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                  }
                }
                piVar21 = *(int **)((int)aiStack_314 + iVar36 + 8);
                if ((piVar21 != (int *)0x0) &&
                   (iVar23 = piVar21[1], piVar21[1] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
                  iVar23 = piVar21[2];
                  if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                  }
                }
                piVar21 = *(int **)((int)aiStack_314 + iVar36);
                if ((piVar21 != (int *)0x0) &&
                   (iVar23 = piVar21[1], piVar21[1] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
                  iVar23 = piVar21[2];
                  if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                  }
                }
                iVar36 = iVar36 + -0x28;
              } while (iVar36 != 0);
              uVar11 = uVar11 + 1;
              piVar21 = piStack_21c;
              uVar35 = uStack_220;
            } while ((uVar11 < uVar16) && ((bStack_30 & 1) == 0));
          }
          else {
            piVar21 = (int *)0x0;
            uVar35 = 0;
          }
          aiStack_314[4] = 4;
          aiStack_314[3] = 0x1354f2;
          uStack_838 = CONCAT44(iStack_22c,pppppppcStack_230);
          auVar4._8_4_ = uStack_228;
          auVar4._0_8_ = uStack_838;
          auVar4._12_4_ = uStack_224;
          uStack_328 = auVar4._8_8_;
          if (piVar21 != (int *)0x0) {
            piVar21[1] = piVar21[1] + 1;
          }
          uStack_318 = auStack_218;
          aiStack_314[0] = (int)auStack_214;
          if (auStack_214 != (undefined1  [4])0x0) {
            *(int *)((int)auStack_214 + 4) = *(int *)((int)auStack_214 + 4) + 1;
          }
          aiStack_314[1] = (undefined4)uStack_210;
          aiStack_314[2] = (int)uStack_210._4_4_;
          if (uStack_210._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_210._4_4_ + 4) = *(int *)((int)uStack_210._4_4_ + 4) + 1;
          }
          uStack_810 = 0x4001354f2;
          auStack_830._8_4_ = uVar35;
          auStack_830._0_8_ = uStack_328;
          auStack_830._12_4_ = piVar21;
          auStack_820 = _auStack_218;
          uStack_330 = uStack_838;
          uStack_320 = uVar35;
          piStack_31c = piVar21;
          unnamed_function_7016(&uStack_88,&uStack_810,&uStack_838);
          piVar21 = uStack_210._4_4_;
          if ((uStack_210._4_4_ != (int *)0x0) &&
             (iVar36 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uStack_210._4_4_);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          auVar10 = auStack_214;
          if ((auStack_214 != (undefined1  [4])0x0) &&
             (iVar36 = *(int *)((int)auStack_214 + 4), *(int *)((int)auStack_214 + 4) = iVar36 + -1,
             iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_214 + 8) * 4))(auStack_214);
            iVar36 = *(int *)((int)auVar10 + 8);
            if ((iVar36 == 0) || (*(int *)((int)auVar10 + 8) = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auVar10 + 0x10) * 4))(auVar10);
            }
          }
          piVar21 = piStack_21c;
          if ((piStack_21c != (int *)0x0) &&
             (iVar36 = piStack_21c[1], piStack_21c[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
        }
        if ((uVar20 & 0x100) != 0) {
          uStack_2e8 = 0;
          piStack_2e4 = (int *)0x0;
          uStack_2f8 = 0;
          uStack_2f7 = 0;
          cStack_2f5 = '\0';
          uStack_2f4 = 0;
          uStack_2f0._0_4_ = 0;
          uStack_2f0._4_4_ = (int *)0x0;
          pppppppcStack_300 = (char *******)CONCAT31(pppppppcStack_300._1_3_,5);
          piStack_2dc = (int *)export::_Znwm(0x18);
          piStack_2dc[5] = 0;
          *piStack_2dc = 0x174360;
          *(undefined1 (*) [16])(piStack_2dc + 1) = ZEXT816(0);
          piStack_2e0 = piStack_2dc + 3;
          uVar20 = unnamed_function_4380(&pcStack_3c);
          if ((uVar20 & 1) != 0) {
            auStack_860 = ZEXT816(0);
            auStack_850 = ZEXT816(0);
            uStack_334 = 2;
            uStack_338 = 0x13a1d1;
            uStack_360 = 2;
            uStack_840 = 0x20013a1d1;
            uStack_868 = CONCAT71(uStack_35f,2);
            auStack_358 = auStack_860;
            auStack_348 = auStack_850;
            unnamed_function_7016(&pppppppcStack_300,&uStack_840,&uStack_868);
          }
          if ((uVar20 & 2) != 0) {
            uStack_364 = 1;
            uStack_368 = 0x147fbe;
            uVar16 = unnamed_function_4380(ppcStack_50);
            if (uVar16 < (uint)piStack_4c[1]) {
              puVar26 = (undefined8 *)(*piStack_4c + (int)uVar16 * 0xc);
              if (*(char *)((int)puVar26 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pppppppcStack_230,*(undefined4 *)puVar26,
                           *(undefined4 *)((int)puVar26 + 4));
              }
              else {
                uStack_228 = *(uint *)(puVar26 + 1);
                pppppppcStack_230 = (char *******)*puVar26;
                iStack_22c = (int)((ulonglong)*puVar26 >> 0x20);
              }
              uStack_388 = 0;
              uStack_390 = 3;
              puStack_37c = (undefined4 *)export::_Znwm(0x18);
              *puStack_37c = 0x174328;
              *(undefined8 *)(puStack_37c + 1) = 0;
              *(ulonglong *)(puStack_37c + 3) = CONCAT44(iStack_22c,pppppppcStack_230);
              puStack_37c[5] = uStack_228;
            }
            else {
              *(undefined1 *)(ppcStack_50 + 3) = 1;
              uStack_388 = 0;
              uStack_390 = 3;
              puStack_37c = (undefined4 *)export::_Znwm(0x18);
              *(undefined1 *)((int)puStack_37c + 0x17) = 0;
              *puStack_37c = 0x174328;
              *(undefined8 *)(puStack_37c + 1) = 0;
              *(undefined1 *)(puStack_37c + 3) = 0;
            }
            auStack_880 = ZEXT816(0);
            puStack_380 = puStack_37c + 3;
            uStack_870 = CONCAT44(uStack_364,uStack_368);
            uStack_898 = CONCAT71(uStack_38f,uStack_390);
            auStack_890._8_4_ = puStack_380;
            auStack_890._0_8_ = uStack_388;
            auStack_890._12_4_ = puStack_37c;
            auStack_378 = auStack_880;
            unnamed_function_7016(&pppppppcStack_300,&uStack_870,&uStack_898);
          }
          if ((uVar20 & 4) != 0) {
            uStack_394 = 1;
            uStack_398 = 0x148168;
            uVar16 = unnamed_function_4380(&pcStack_3c);
            if ((uVar16 & 1) == 0) {
              dStack_3b8 = (double)(uVar16 >> 1);
            }
            else {
              dStack_3b8 = -(double)(uVar16 + 1 >> 1);
            }
            uStack_3b0 = 0;
            auStack_8b0 = ZEXT816(0);
            uStack_3c0 = 2;
            dStack_3b8 = dStack_3b8 / 10000.0;
            uStack_8c8 = CONCAT71(uStack_3bf,2);
            uStack_8a0 = CONCAT44(uStack_394,uStack_398);
            auStack_8c0._8_8_ = 0;
            auStack_8c0._0_8_ = dStack_3b8;
            auStack_3a8 = auStack_8b0;
            unnamed_function_7016(&pppppppcStack_300,&uStack_8a0,&uStack_8c8);
          }
          if ((uVar20 & 8) != 0) {
            uStack_3c4 = 1;
            uStack_3c8 = 0x130162;
            uVar16 = unnamed_function_4380(&pcStack_3c);
            if ((uVar16 & 1) == 0) {
              dStack_3e8 = (double)(uVar16 >> 1);
            }
            else {
              dStack_3e8 = -(double)(uVar16 + 1 >> 1);
            }
            uStack_3e0 = 0;
            auStack_8e0 = ZEXT816(0);
            uStack_3f0 = 2;
            dStack_3e8 = dStack_3e8 / 10000.0;
            uStack_8f8 = CONCAT71(uStack_3ef,2);
            uStack_8d0 = CONCAT44(uStack_3c4,uStack_3c8);
            auStack_8f0._8_8_ = 0;
            auStack_8f0._0_8_ = dStack_3e8;
            auStack_3d8 = auStack_8e0;
            unnamed_function_7016(&pppppppcStack_300,&uStack_8d0,&uStack_8f8);
          }
          if ((uVar20 & 0x10) != 0) {
            uStack_3f4 = 1;
            uStack_3f8 = 0x13c686;
            uVar16 = unnamed_function_4380(&pcStack_3c);
            uStack_410 = 0;
            auStack_910 = ZEXT816(0);
            uStack_420 = 2;
            dStack_418 = (double)uVar16;
            uStack_928 = CONCAT71(uStack_41f,2);
            uStack_900 = CONCAT44(uStack_3f4,uStack_3f8);
            auStack_920._8_8_ = 0;
            auStack_920._0_8_ = dStack_418;
            auStack_408 = auStack_910;
            unnamed_function_7016(&pppppppcStack_300,&uStack_900,&uStack_928);
          }
          if ((uVar20 & 0x20) != 0) {
            uStack_424 = 1;
            uStack_428 = 0x148602;
            uVar16 = unnamed_function_4380(&pcStack_3c);
            if ((uVar16 & 1) == 0) {
              dStack_448 = (double)(uVar16 >> 1);
            }
            else {
              dStack_448 = -(double)(uVar16 + 1 >> 1);
            }
            uStack_440 = 0;
            auStack_940 = ZEXT816(0);
            uStack_450 = 2;
            dStack_448 = dStack_448 / 10000.0;
            uStack_958 = CONCAT71(uStack_44f,2);
            uStack_930 = CONCAT44(uStack_424,uStack_428);
            auStack_950._8_8_ = 0;
            auStack_950._0_8_ = dStack_448;
            auStack_438 = auStack_940;
            unnamed_function_7016(&pppppppcStack_300,&uStack_930,&uStack_958);
          }
          if ((uVar20 & 0x40) != 0) {
            uStack_454 = 2;
            uStack_458 = 0x13c3bc;
            uVar16 = unnamed_function_4380(ppcStack_50);
            if (uVar16 < (uint)piStack_4c[1]) {
              puVar26 = (undefined8 *)(*piStack_4c + (int)uVar16 * 0xc);
              if (*(char *)((int)puVar26 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pppppppcStack_230,*(undefined4 *)puVar26,
                           *(undefined4 *)((int)puVar26 + 4));
              }
              else {
                uStack_228 = *(uint *)(puVar26 + 1);
                pppppppcStack_230 = (char *******)*puVar26;
                iStack_22c = (int)((ulonglong)*puVar26 >> 0x20);
              }
              uStack_478 = 0;
              uStack_480 = 3;
              puStack_46c = (undefined4 *)export::_Znwm(0x18);
              *puStack_46c = 0x174328;
              *(undefined8 *)(puStack_46c + 1) = 0;
              *(ulonglong *)(puStack_46c + 3) = CONCAT44(iStack_22c,pppppppcStack_230);
              puStack_46c[5] = uStack_228;
            }
            else {
              *(undefined1 *)(ppcStack_50 + 3) = 1;
              uStack_478 = 0;
              uStack_480 = 3;
              puStack_46c = (undefined4 *)export::_Znwm(0x18);
              *(undefined1 *)((int)puStack_46c + 0x17) = 0;
              *puStack_46c = 0x174328;
              *(undefined8 *)(puStack_46c + 1) = 0;
              *(undefined1 *)(puStack_46c + 3) = 0;
            }
            auStack_970 = ZEXT816(0);
            puStack_470 = puStack_46c + 3;
            uStack_960 = CONCAT44(uStack_454,uStack_458);
            uStack_988 = CONCAT71(uStack_47f,uStack_480);
            auStack_980._8_4_ = puStack_470;
            auStack_980._0_8_ = uStack_478;
            auStack_980._12_4_ = puStack_46c;
            auStack_468 = auStack_970;
            unnamed_function_7016(&pppppppcStack_300,&uStack_960,&uStack_988);
          }
          if ((uVar20 & 0x80) != 0) {
            uStack_484 = 1;
            uStack_488 = 0x133f4f;
            uVar16 = unnamed_function_4380(ppcStack_50);
            if (uVar16 < (uint)piStack_4c[1]) {
              puVar26 = (undefined8 *)(*piStack_4c + (int)uVar16 * 0xc);
              if (*(char *)((int)puVar26 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&pppppppcStack_230,*(undefined4 *)puVar26,
                           *(undefined4 *)((int)puVar26 + 4));
              }
              else {
                uStack_228 = *(uint *)(puVar26 + 1);
                pppppppcStack_230 = (char *******)*puVar26;
                iStack_22c = (int)((ulonglong)*puVar26 >> 0x20);
              }
              uStack_4a8 = 0;
              uStack_4b0 = 3;
              puStack_49c = (undefined4 *)export::_Znwm(0x18);
              *puStack_49c = 0x174328;
              *(undefined8 *)(puStack_49c + 1) = 0;
              *(ulonglong *)(puStack_49c + 3) = CONCAT44(iStack_22c,pppppppcStack_230);
              puStack_49c[5] = uStack_228;
            }
            else {
              *(undefined1 *)(ppcStack_50 + 3) = 1;
              uStack_4a8 = 0;
              uStack_4b0 = 3;
              puStack_49c = (undefined4 *)export::_Znwm(0x18);
              *(undefined1 *)((int)puStack_49c + 0x17) = 0;
              *puStack_49c = 0x174328;
              *(undefined8 *)(puStack_49c + 1) = 0;
              *(undefined1 *)(puStack_49c + 3) = 0;
            }
            auStack_9a0 = ZEXT816(0);
            puStack_4a0 = puStack_49c + 3;
            uStack_990 = CONCAT44(uStack_484,uStack_488);
            uStack_9b8 = CONCAT71(uStack_4af,uStack_4b0);
            auStack_9b0._8_4_ = puStack_4a0;
            auStack_9b0._0_8_ = uStack_4a8;
            auStack_9b0._12_4_ = puStack_49c;
            auStack_498 = auStack_9a0;
            unnamed_function_7016(&pppppppcStack_300,&uStack_990,&uStack_9b8);
          }
          if ((uVar20 & 0x100) != 0) {
            _auStack_218 = ZEXT816(0);
            uStack_228 = 0;
            uStack_224 = 0;
            uStack_220 = 0;
            piStack_21c = (int *)0x0;
            pppppppcStack_230 = (char *******)CONCAT31(pppppppcStack_230._1_3_,4);
            puVar13 = (undefined4 *)export::_Znwm(0x18);
            puVar13[5] = 0;
            *puVar13 = 0x1743b8;
            *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
            uStack_4c8 = 0;
            auStack_4c0 = ZEXT816(0);
            auStack_214 = (undefined1  [4])puVar13;
            uStack_4d8 = 2;
            auStack_218 = (undefined1  [4])(puVar13 + 3);
            uVar20 = unnamed_function_4380(&pcStack_3c);
            if ((uVar20 & 1) == 0) {
              dStack_9d8 = (double)(uVar20 >> 1);
            }
            else {
              dStack_9d8 = -(double)(uVar20 + 1 >> 1);
            }
            uStack_9e0 = CONCAT71(uStack_4d7,uStack_4d8);
            uStack_9d0 = uStack_4c8;
            auStack_9c8 = auStack_4c0;
            dStack_9d8 = dStack_9d8 / 10000.0;
            dStack_4d0 = dStack_9d8;
            unnamed_function_7013(&pppppppcStack_230,&uStack_9e0);
            uVar20 = unnamed_function_4380(&pcStack_3c);
            if ((uVar20 & 1) == 0) {
              dStack_a00 = (double)(uVar20 >> 1);
            }
            else {
              dStack_a00 = -(double)(uVar20 + 1 >> 1);
            }
            uStack_a08 = CONCAT71(uStack_4d7,uStack_4d8);
            uStack_9f8 = uStack_4c8;
            auStack_9f0 = auStack_4c0;
            dStack_a00 = dStack_a00 / 10000.0;
            dStack_4d0 = dStack_a00;
            unnamed_function_7013(&pppppppcStack_230,&uStack_a08);
            uVar20 = unnamed_function_4380(&pcStack_3c);
            if ((uVar20 & 1) == 0) {
              dStack_a28 = (double)(uVar20 >> 1);
            }
            else {
              dStack_a28 = -(double)(uVar20 + 1 >> 1);
            }
            uStack_a30 = CONCAT71(uStack_4d7,uStack_4d8);
            uStack_a20 = uStack_4c8;
            auStack_a18 = auStack_4c0;
            dStack_a28 = dStack_a28 / 10000.0;
            dStack_4d0 = dStack_a28;
            unnamed_function_7013(&pppppppcStack_230,&uStack_a30);
            uVar20 = unnamed_function_4380(&pcStack_3c);
            if ((uVar20 & 1) == 0) {
              dStack_a50 = (double)(uVar20 >> 1);
            }
            else {
              dStack_a50 = -(double)(uVar20 + 1 >> 1);
            }
            uStack_a58 = CONCAT71(uStack_4d7,uStack_4d8);
            uStack_a48 = uStack_4c8;
            auStack_a40 = auStack_4c0;
            dStack_a50 = dStack_a50 / 10000.0;
            dStack_4d0 = dStack_a50;
            unnamed_function_7013(&pppppppcStack_230,&uStack_a58);
            uVar20 = unnamed_function_4380(&pcStack_3c);
            if ((uVar20 & 1) == 0) {
              dStack_a78 = (double)(uVar20 >> 1);
            }
            else {
              dStack_a78 = -(double)(uVar20 + 1 >> 1);
            }
            uStack_a80 = CONCAT71(uStack_4d7,uStack_4d8);
            uStack_a70 = uStack_4c8;
            auStack_a68 = auStack_4c0;
            dStack_a78 = dStack_a78 / 10000.0;
            dStack_4d0 = dStack_a78;
            unnamed_function_7013(&pppppppcStack_230,&uStack_a80);
            uVar20 = unnamed_function_4380(&pcStack_3c);
            if ((uVar20 & 1) == 0) {
              dStack_aa0 = (double)(uVar20 >> 1);
            }
            else {
              dStack_aa0 = -(double)(uVar20 + 1 >> 1);
            }
            uStack_aa8 = CONCAT71(uStack_4d7,uStack_4d8);
            uStack_a98 = uStack_4c8;
            auStack_a90 = auStack_4c0;
            dStack_aa0 = dStack_aa0 / 10000.0;
            dStack_4d0 = dStack_aa0;
            unnamed_function_7013(&pppppppcStack_230,&uStack_aa8);
            uStack_4dc = 1;
            uStack_4e0 = 0x139109;
            uStack_ad8 = CONCAT44(iStack_22c,pppppppcStack_230);
            auVar5._8_4_ = uStack_228;
            auVar5._0_8_ = uStack_ad8;
            auVar5._12_4_ = uStack_224;
            uStack_500 = auVar5._8_8_;
            uStack_4f8 = uStack_220;
            piStack_4f4 = piStack_21c;
            if (piStack_21c != (int *)0x0) {
              piStack_21c[1] = piStack_21c[1] + 1;
            }
            uStack_4f0 = auStack_218;
            iStack_4ec = (int)auStack_214;
            if (auStack_214 != (undefined1  [4])0x0) {
              *(int *)((int)auStack_214 + 4) = *(int *)((int)auStack_214 + 4) + 1;
            }
            uStack_4e8 = (undefined4)uStack_210;
            iStack_4e4 = (int)uStack_210._4_4_;
            if (uStack_210._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_210._4_4_ + 4) = *(int *)((int)uStack_210._4_4_ + 4) + 1;
            }
            uStack_ab0 = 0x100139109;
            auStack_ad0._8_4_ = uStack_220;
            auStack_ad0._0_8_ = uStack_500;
            auStack_ad0._12_4_ = piStack_21c;
            auStack_ac0 = _auStack_218;
            uStack_508 = uStack_ad8;
            unnamed_function_7016(&pppppppcStack_300,&uStack_ab0,&uStack_ad8);
            piVar21 = uStack_210._4_4_;
            if ((uStack_210._4_4_ != (int *)0x0) &&
               (iVar36 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uStack_210._4_4_);
              iVar36 = piVar21[2];
              if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            auVar10 = auStack_214;
            if ((auStack_214 != (undefined1  [4])0x0) &&
               (iVar36 = *(int *)((int)auStack_214 + 4),
               *(int *)((int)auStack_214 + 4) = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_214 + 8) * 4))(auStack_214);
              iVar36 = *(int *)((int)auVar10 + 8);
              if ((iVar36 == 0) || (*(int *)((int)auVar10 + 8) = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auVar10 + 0x10) * 4))(auVar10);
              }
            }
            piVar21 = piStack_21c;
            if ((piStack_21c != (int *)0x0) &&
               (iVar36 = piStack_21c[1], piStack_21c[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
              iVar36 = piVar21[2];
              if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
          }
          uStack_50c = 5;
          uStack_510 = 0x13bdcb;
          uStack_b08 = CONCAT44(iStack_2fc,pppppppcStack_300);
          auVar3[8] = uStack_2f8;
          auVar3._0_8_ = uStack_b08;
          auVar3._9_2_ = uStack_2f7;
          auVar3[0xb] = cStack_2f5;
          auVar3._12_4_ = uStack_2f4;
          uStack_530 = auVar3._8_8_;
          uStack_528 = (undefined4)uStack_2f0;
          piStack_524 = uStack_2f0._4_4_;
          if (uStack_2f0._4_4_ != (int *)0x0) {
            uStack_2f0._4_4_[1] = uStack_2f0._4_4_[1] + 1;
          }
          uStack_520 = uStack_2e8;
          piStack_51c = piStack_2e4;
          if (piStack_2e4 != (int *)0x0) {
            piStack_2e4[1] = piStack_2e4[1] + 1;
          }
          piStack_518 = piStack_2e0;
          piStack_514 = piStack_2dc;
          if (piStack_2dc != (int *)0x0) {
            piStack_2dc[1] = piStack_2dc[1] + 1;
          }
          uStack_ae0 = 0x50013bdcb;
          auStack_b00._8_4_ = (undefined4)uStack_2f0;
          auStack_b00._0_8_ = uStack_530;
          auStack_b00._12_4_ = uStack_2f0._4_4_;
          auStack_af0._4_4_ = piStack_2e4;
          auStack_af0._0_4_ = uStack_2e8;
          auStack_af0._8_4_ = piStack_2e0;
          auStack_af0._12_4_ = piStack_2dc;
          uStack_538 = uStack_b08;
          unnamed_function_7016(&uStack_88,&uStack_ae0,&uStack_b08);
          piVar21 = piStack_2dc;
          if ((piStack_2dc != (int *)0x0) &&
             (iVar36 = piStack_2dc[1], piStack_2dc[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = piStack_2e4;
          if ((piStack_2e4 != (int *)0x0) &&
             (iVar36 = piStack_2e4[1], piStack_2e4[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = uStack_2f0._4_4_;
          if ((uStack_2f0._4_4_ != (int *)0x0) &&
             (iVar36 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))(uStack_2f0._4_4_);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
        }
        piVar21 = piStack_64;
        if (bStack_30 != 0) {
          if ((piStack_64 != (int *)0x0) &&
             (iVar36 = piStack_64[1], piStack_64[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = uStack_70._4_4_;
          if ((uStack_70._4_4_ != (int *)0x0) &&
             (iVar36 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar36 = piStack_74[1], piStack_74[1] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar36 = piVar21[2];
            if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          dVar29 = (double)CONCAT44(uStack_2f0._4_4_,(undefined4)uStack_2f0);
          if (bStack_30 == 0) goto code_r0x8047fc64;
          goto code_r0x804807f7;
        }
        unnamed_function_5760(&uStack_598,(double)uVar18);
        uVar22 = (uStack_590 & 0x7fffffff) - 1;
        uVar25 = (uint)uStack_590._3_1_;
        bVar1 = -1 < (int)uVar25;
        if (bVar1) {
          uVar22 = 10;
        }
        uVar24 = uStack_598._4_4_;
        if (bVar1) {
          uVar24 = uVar25;
        }
        if (uVar22 == uVar24) {
          if (0x7fffffed < (int)uVar22) goto code_r0x804806d1;
          uVar32 = uVar22 + 1;
          uVar24 = uVar32;
          if (uVar32 <= uVar22 << 1) {
            uVar24 = uVar22 << 1;
          }
          uVar34 = 0x7ffffff0;
          if (uVar22 < 0x3fffffe8) {
            uVar34 = (uVar24 & 0x7ffffff0) + 0x10;
          }
          iVar36 = export::_Znwm(uVar34);
          if (uVar22 != 0) {
            puVar26 = (undefined8 *)uStack_598;
            if (bVar1) {
              puVar26 = &uStack_598;
            }
            memory_copy(0,0,uVar22,puVar26,iVar36);
          }
          *(undefined1 *)(iVar36 + uVar32) = 0;
          *(undefined1 *)(uVar22 + iVar36) = 0x3a;
          if ((int)uVar25 < 0) {
            unnamed_function_14769((undefined8 *)uStack_598);
          }
          uStack_598 = CONCAT44(uVar32,iVar36);
          uStack_590 = uVar34 | 0x80000000;
        }
        else {
          puVar26 = (undefined8 *)uStack_598;
          if (bVar1) {
            puVar26 = &uStack_598;
          }
          *(undefined1 *)((int)puVar26 + uVar24) = 0x3a;
          iVar36 = uVar24 + 1;
          if ((int)uStack_590 < 0) {
            uStack_598 = CONCAT44(iVar36,(undefined8 *)uStack_598);
          }
          else {
            uStack_590 = CONCAT13((char)iVar36,(undefined3)uStack_590) & 0x7fffffff;
          }
          *(undefined1 *)(iVar36 + (int)puVar26) = 0;
        }
        uStack_228 = uStack_590;
        pppppppcStack_230 = (char *******)uStack_598;
        iStack_22c = (int)((ulonglong)uStack_598 >> 0x20);
        uStack_598 = 0;
        uStack_590 = 0;
        unnamed_function_5760(&pppppppuStack_5c8,(double)uVar19);
        uVar22 = uStack_5c4;
        pppppppuVar8 = pppppppuStack_5c8;
        if (-1 < uStack_5c0._3_1_) {
          uVar22 = (int)uStack_5c0._3_1_;
          pppppppuVar8 = &pppppppuStack_5c8;
        }
        iVar36 = (uStack_228 & 0x7fffffff) - 1;
        iVar27 = (int)uStack_228._3_1_;
        iVar23 = iStack_22c;
        if (-1 < iVar27) {
          iVar36 = 10;
          iVar23 = iVar27;
        }
        if ((uint)(iVar36 - iVar23) < uVar22) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&pppppppcStack_230,iVar36,(uVar22 + iVar23) - iVar36,iVar23,iVar23,0,uVar22,
                     pppppppuVar8);
        }
        else if (uVar22 != 0) {
          pppppppcVar33 = pppppppcStack_230;
          if (-1 < iVar27) {
            pppppppcVar33 = (char *******)&pppppppcStack_230;
          }
          if (uVar22 != 0) {
            memory_copy(0,0,uVar22,pppppppuVar8,(char *)((int)pppppppcVar33 + iVar23));
          }
          iVar23 = uVar22 + iVar23;
          iVar36 = iVar23;
          if (-1 < (int)uStack_228) {
            uStack_228 = CONCAT13((char)iVar23,(undefined3)uStack_228) & 0x7fffffff;
            iVar36 = iStack_22c;
          }
          iStack_22c = iVar36;
          *(char *)((int)pppppppcVar33 + iVar23) = '\0';
        }
        iStack_53c = iStack_22c;
        pppppppcStack_540 = pppppppcStack_230;
        uStack_2f8 = (undefined1)uStack_228;
        uStack_2f7 = (undefined2)(uStack_228 >> 8);
        cStack_2f5 = (char)(uStack_228 >> 0x18);
        pppppppcStack_300 = pppppppcStack_230;
        iStack_2fc = iStack_22c;
        pppppppcStack_230 = (char *******)0x0;
        iStack_22c = 0;
        uStack_b38 = CONCAT44(uStack_84,uStack_88);
        uStack_560 = uStack_80;
        uStack_558 = uStack_78;
        piStack_554 = piStack_74;
        uStack_228 = 0;
        if (-1 < cStack_2f5) {
          pppppppcStack_540 = (char *******)&pppppppcStack_300;
          iStack_53c = (int)cStack_2f5;
        }
        if (piStack_74 != (int *)0x0) {
          piStack_74[1] = piStack_74[1] + 1;
        }
        uStack_550 = (undefined4)uStack_70;
        iStack_54c = (int)uStack_70._4_4_;
        if (uStack_70._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_70._4_4_ + 4) = *(int *)((int)uStack_70._4_4_ + 4) + 1;
        }
        piStack_548 = piStack_68;
        piStack_544 = piStack_64;
        if (piStack_64 != (int *)0x0) {
          piStack_64[1] = piStack_64[1] + 1;
        }
        uStack_b10 = CONCAT44(iStack_53c,pppppppcStack_540);
        auStack_b30._8_4_ = uStack_78;
        auStack_b30._0_8_ = uStack_80;
        auStack_b30._12_4_ = piStack_74;
        auStack_b20._8_4_ = piStack_68;
        auStack_b20._0_8_ = uStack_70;
        auStack_b20._12_4_ = piStack_64;
        uStack_568 = uStack_b38;
        unnamed_function_7016(auStack_658,&uStack_b10,&uStack_b38);
        if (cStack_2f5 < '\0') {
          unnamed_function_14769(pppppppcStack_300);
        }
        if (uStack_5c0 < 0) {
          unnamed_function_14769(pppppppuStack_5c8);
        }
        if ((int)uStack_228 < 0) {
          unnamed_function_14769(pppppppcStack_230);
        }
        if ((int)uStack_590 < 0) {
          unnamed_function_14769((undefined8 *)uStack_598);
        }
        piVar21 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar36 = piStack_64[1], piStack_64[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar36 = piVar21[2];
          if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = uStack_70._4_4_;
        if ((uStack_70._4_4_ != (int *)0x0) &&
           (iVar36 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
          iVar36 = piVar21[2];
          if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar36 = piStack_74[1], piStack_74[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar36 = piVar21[2];
          if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        dVar29 = (double)CONCAT44(uStack_2f0._4_4_,(undefined4)uStack_2f0);
        bVar1 = (bStack_30 & 1) == 0;
        uVar17 = uVar17 + 1;
      } while (bVar1 && uVar17 < uVar14);
    }
    if (bVar1) {
code_r0x8047fc64:
      dVar29 = (double)CONCAT44(uStack_2f0._4_4_,(undefined4)uStack_2f0);
      if (uStack_34 < uStack_38) {
        uStack_70 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        piStack_74 = (int *)0x0;
        uStack_88 = CONCAT31(uStack_88._1_3_,5);
        piStack_64 = (int *)export::_Znwm(0x18);
        piStack_64[5] = 0;
        *piStack_64 = 0x174360;
        *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
        piStack_68 = piStack_64 + 3;
        uVar17 = unnamed_function_4380(&pcStack_3c);
        if ((uVar17 != 0) && ((bStack_30 & 1) == 0)) {
          uVar14 = 1;
          do {
            uVar18 = unnamed_function_4380(&pcStack_3c);
            uVar19 = unnamed_function_4380(&pcStack_3c);
            uVar20 = unnamed_function_4380(&pcStack_3c);
            auVar7._8_8_ = 0;
            auVar7._0_8_ = uStack_210;
            _auStack_218 = auVar7 << 0x40;
            uStack_228 = 0;
            uStack_224 = 0;
            uStack_220 = 0;
            piStack_21c = (int *)0x0;
            pppppppcStack_230 = (char *******)CONCAT31(pppppppcStack_230._1_3_,5);
            puVar13 = (undefined4 *)export::_Znwm(0x18);
            puVar13[5] = 0;
            *puVar13 = 0x174360;
            *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
            uStack_210._0_4_ = puVar13 + 3;
            uStack_210._4_4_ = puVar13;
            if ((uVar20 & 1) != 0) {
              uStack_588 = 0;
              auStack_b50 = ZEXT816(0);
              uStack_598 = CONCAT71(uStack_598._1_7_,1);
              uStack_590 = 0;
              uStack_58c = 0x3ff00000;
              uStack_56c = 5;
              uStack_570 = 0x137a30;
              uStack_b68 = uStack_598;
              auStack_b60 = ZEXT816(0x3ff0000000000000);
              uStack_b40 = 0x500137a30;
              auStack_580 = auStack_b50;
              unnamed_function_7016(&pppppppcStack_230,&uStack_b40,&uStack_b68);
            }
            if ((uVar20 & 2) != 0) {
              uVar20 = unnamed_function_4380(&pcStack_3c);
              if ((uVar20 & 1) == 0) {
                dVar29 = (double)(uVar20 >> 1);
              }
              else {
                dVar29 = -(double)(uVar20 + 1 >> 1);
              }
              uVar20 = unnamed_function_4380(&pcStack_3c);
              if ((uVar20 & 1) == 0) {
                dVar30 = (double)(uVar20 >> 1);
              }
              else {
                dVar30 = -(double)(uVar20 + 1 >> 1);
              }
              uStack_59c = 5;
              uStack_5a0 = 0x13cd6a;
              _auStack_2b0 = ZEXT816(0);
              uStack_2e8 = 0;
              piStack_2e4 = (int *)0x0;
              piStack_2e0 = (int *)0x0;
              piStack_2dc = (int *)0x0;
              uStack_2d8 = 0;
              piStack_2d4 = (int *)0x0;
              uStack_5cc = 2;
              uStack_2f8 = 2;
              pppppppcStack_300 = (char *******)0x13721c;
              auStack_2c0._8_8_ = 0;
              auStack_2c0._0_8_ = dVar30 / 10000.0;
              uStack_2c8 = CONCAT71(uStack_2c8._1_7_,2);
              dStack_2d0 = (double)CONCAT44(dStack_2d0._4_4_,0x1328f4);
              pppppppcStack_5d0 = (char *******)&pppppppcStack_300;
              uStack_b70 = CONCAT44(2,pppppppcStack_5d0);
              uStack_2f0 = dVar29 / 10000.0;
              unnamed_function_5756(&pppppppuStack_5c8,&uStack_b70);
              uStack_b78 = CONCAT44(uStack_59c,uStack_5a0);
              auStack_b88 = auStack_5b0;
              unnamed_function_7016(&pppppppcStack_230,&uStack_b78,auStack_ba0);
              piVar21 = uStack_2a8._4_4_;
              if ((uStack_2a8._4_4_ != (int *)0x0) &&
                 (iVar36 = uStack_2a8._4_4_[1], uStack_2a8._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_2a8._4_4_ + 8) * 4))(uStack_2a8._4_4_);
                iVar36 = piVar21[2];
                if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                }
              }
              uVar35 = auStack_2b0._4_4_;
              if (((int *)auStack_2b0._4_4_ != (int *)0x0) &&
                 (iVar36 = *(int *)(auStack_2b0._4_4_ + 4),
                 *(int *)(auStack_2b0._4_4_ + 4) = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b0._4_4_ + 8) * 4))
                          (auStack_2b0._4_4_);
                iVar36 = *(int *)(uVar35 + 8);
                if ((iVar36 == 0) || (*(int *)(uVar35 + 8) = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar35 + 0x10) * 4))(uVar35);
                }
              }
              uVar35 = auStack_2c0._12_4_;
              if (((int *)auStack_2c0._12_4_ != (int *)0x0) &&
                 (iVar36 = *(int *)(auStack_2c0._12_4_ + 4),
                 *(int *)(auStack_2c0._12_4_ + 4) = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c0._12_4_ + 8) * 4))
                          (auStack_2c0._12_4_);
                iVar36 = *(int *)(uVar35 + 8);
                if ((iVar36 == 0) || (*(int *)(uVar35 + 8) = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar35 + 0x10) * 4))(uVar35);
                }
              }
              piVar21 = piStack_2d4;
              if ((piStack_2d4 != (int *)0x0) &&
                 (iVar36 = piStack_2d4[1], piStack_2d4[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(piStack_2d4);
                iVar36 = piVar21[2];
                if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                }
              }
              piVar21 = piStack_2dc;
              if ((piStack_2dc != (int *)0x0) &&
                 (iVar36 = piStack_2dc[1], piStack_2dc[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
                iVar36 = piVar21[2];
                if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                }
              }
              piVar21 = piStack_2e4;
              if ((piStack_2e4 != (int *)0x0) &&
                 (iVar36 = piStack_2e4[1], piStack_2e4[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
                iVar36 = piVar21[2];
                if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                }
              }
            }
            if (bStack_30 != 0) {
              unnamed_function_517(&pppppppcStack_230);
              bVar9 = bStack_30;
              goto joined_r0x804806e5;
            }
            unnamed_function_5760(&uStack_5f8,(double)uVar18);
            uVar22 = (uStack_5f0 & 0x7fffffff) - 1;
            uVar25 = (uint)uStack_5f0._3_1_;
            bVar1 = -1 < (int)uVar25;
            if (bVar1) {
              uVar22 = 10;
            }
            uVar24 = uStack_5f8._4_4_;
            if (bVar1) {
              uVar24 = uVar25;
            }
            if (uVar22 == uVar24) {
              if (0x7fffffed < (int)uVar22) {
code_r0x804806d1:
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              uVar32 = uVar22 + 1;
              uVar24 = uVar32;
              if (uVar32 <= uVar22 << 1) {
                uVar24 = uVar22 << 1;
              }
              uVar34 = 0x7ffffff0;
              if (uVar22 < 0x3fffffe8) {
                uVar34 = (uVar24 & 0x7ffffff0) + 0x10;
              }
              iVar36 = export::_Znwm(uVar34);
              if (uVar22 != 0) {
                puVar26 = (undefined8 *)uStack_5f8;
                if (bVar1) {
                  puVar26 = &uStack_5f8;
                }
                memory_copy(0,0,uVar22,puVar26,iVar36);
              }
              *(undefined1 *)(iVar36 + uVar32) = 0;
              *(undefined1 *)(uVar22 + iVar36) = 0x3a;
              if ((int)uVar25 < 0) {
                unnamed_function_14769((undefined8 *)uStack_5f8);
              }
              uStack_5f8 = CONCAT44(uVar32,iVar36);
              uStack_5f0 = uVar34 | 0x80000000;
            }
            else {
              puVar26 = (undefined8 *)uStack_5f8;
              if (bVar1) {
                puVar26 = &uStack_5f8;
              }
              *(undefined1 *)((int)puVar26 + uVar24) = 0x3a;
              iVar36 = uVar24 + 1;
              if ((int)uStack_5f0 < 0) {
                uStack_5f8 = CONCAT44(iVar36,(undefined8 *)uStack_5f8);
              }
              else {
                uStack_5f0 = CONCAT13((char)iVar36,(undefined3)uStack_5f0) & 0x7fffffff;
              }
              *(undefined1 *)(iVar36 + (int)puVar26) = 0;
            }
            uStack_5e0 = uStack_5f0;
            uStack_5e8 = uStack_5f8;
            uStack_5f8 = 0;
            uStack_5f0 = 0;
            unnamed_function_5760(&pppppppuStack_604,(double)uVar19);
            uVar22 = uStack_600;
            pppppppuVar8 = pppppppuStack_604;
            if (-1 < cStack_5f9) {
              uVar22 = (int)cStack_5f9;
              pppppppuVar8 = &pppppppuStack_604;
            }
            iVar36 = (uStack_5e0 & 0x7fffffff) - 1;
            bVar1 = -1 < uStack_5e0._3_1_;
            if (bVar1) {
              iVar36 = 10;
            }
            iVar23 = uStack_5e8._4_4_;
            if (bVar1) {
              iVar23 = (int)uStack_5e0._3_1_;
            }
            if ((uint)(iVar36 - iVar23) < uVar22) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_5e8,iVar36,(uVar22 + iVar23) - iVar36,iVar23,iVar23,0,uVar22,
                         pppppppuVar8);
            }
            else if (uVar22 != 0) {
              puVar26 = (undefined8 *)uStack_5e8;
              if (bVar1) {
                puVar26 = &uStack_5e8;
              }
              if (uVar22 != 0) {
                memory_copy(0,0,uVar22,pppppppuVar8,iVar23 + (int)puVar26);
              }
              iVar23 = uVar22 + iVar23;
              if ((int)uStack_5e0 < 0) {
                uStack_5e8 = CONCAT44(iVar23,(undefined8 *)uStack_5e8);
              }
              else {
                uStack_5e0 = CONCAT13((char)iVar23,(undefined3)uStack_5e0) & 0x7fffffff;
              }
              *(undefined1 *)(iVar23 + (int)puVar26) = 0;
            }
            uStack_2f8 = (undefined1)uStack_5e0;
            uStack_2f7 = (undefined2)(uStack_5e0 >> 8);
            cStack_2f5 = (char)(uStack_5e0 >> 0x18);
            pppppppcStack_300 = (char *******)uStack_5e8;
            iStack_2fc = (int)((ulonglong)uStack_5e8 >> 0x20);
            uStack_5e8 = 0;
            uStack_bd0 = CONCAT44(iStack_22c,pppppppcStack_230);
            auVar6._8_4_ = uStack_228;
            auVar6._0_8_ = uStack_bd0;
            auVar6._12_4_ = uStack_224;
            uStack_628 = auVar6._8_8_;
            uStack_620 = uStack_220;
            piStack_61c = piStack_21c;
            uStack_5e0 = 0;
            pppppppcStack_5d8 = pppppppcStack_300;
            iStack_5d4 = iStack_2fc;
            if (-1 < cStack_2f5) {
              pppppppcStack_5d8 = (char *******)&pppppppcStack_300;
              iStack_5d4 = (int)cStack_2f5;
            }
            if (piStack_21c != (int *)0x0) {
              piStack_21c[1] = piStack_21c[1] + 1;
            }
            uStack_618 = auStack_218;
            iStack_614 = (int)auStack_214;
            if (auStack_214 != (undefined1  [4])0x0) {
              *(int *)((int)auStack_214 + 4) = *(int *)((int)auStack_214 + 4) + 1;
            }
            uStack_610 = (undefined4)uStack_210;
            iStack_60c = (int)uStack_210._4_4_;
            if (uStack_210._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_210._4_4_ + 4) = *(int *)((int)uStack_210._4_4_ + 4) + 1;
            }
            uStack_ba8 = CONCAT44(iStack_5d4,pppppppcStack_5d8);
            auStack_bc8._8_4_ = uStack_220;
            auStack_bc8._0_8_ = uStack_628;
            auStack_bc8._12_4_ = piStack_21c;
            auStack_bb8 = _auStack_218;
            uStack_630 = uStack_bd0;
            unnamed_function_7016(&uStack_88,&uStack_ba8,&uStack_bd0);
            if (cStack_2f5 < '\0') {
              unnamed_function_14769(pppppppcStack_300);
            }
            if (cStack_5f9 < '\0') {
              unnamed_function_14769(pppppppuStack_604);
            }
            if ((int)uStack_5e0 < 0) {
              unnamed_function_14769((undefined8 *)uStack_5e8);
            }
            if ((int)uStack_5f0 < 0) {
              unnamed_function_14769((undefined8 *)uStack_5f8);
            }
            piVar21 = uStack_210._4_4_;
            if ((uStack_210._4_4_ != (int *)0x0) &&
               (iVar36 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uStack_210._4_4_);
              iVar36 = piVar21[2];
              if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            auVar10 = auStack_214;
            if ((auStack_214 != (undefined1  [4])0x0) &&
               (iVar36 = *(int *)((int)auStack_214 + 4),
               *(int *)((int)auStack_214 + 4) = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_214 + 8) * 4))(auStack_214);
              iVar36 = *(int *)((int)auVar10 + 8);
              if ((iVar36 == 0) || (*(int *)((int)auVar10 + 8) = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auVar10 + 0x10) * 4))(auVar10);
              }
            }
            piVar21 = piStack_21c;
            if ((piStack_21c != (int *)0x0) &&
               (iVar36 = piStack_21c[1], piStack_21c[1] = iVar36 + -1, iVar36 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
              iVar36 = piVar21[2];
              if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
          } while ((uVar14 < uVar17) && (uVar14 = uVar14 + 1, (bStack_30 & 1) == 0));
        }
        bVar9 = bStack_30 & 1;
joined_r0x804806e5:
        if (bVar9 == 0) {
          unnamed_function_241(0x1e3438,&uStack_88);
        }
        piVar21 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar36 = piStack_64[1], piStack_64[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar36 = piVar21[2];
          if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = uStack_70._4_4_;
        if ((uStack_70._4_4_ != (int *)0x0) &&
           (iVar36 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
          iVar36 = piVar21[2];
          if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = piStack_74;
        dVar29 = uStack_2f0;
        if ((piStack_74 != (int *)0x0) &&
           (iVar36 = piStack_74[1], piStack_74[1] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar36 = piVar21[2];
          if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, dVar29 = uStack_2f0, iVar36 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            dVar29 = uStack_2f0;
          }
        }
      }
    }
code_r0x804807f7:
    iVar36 = (int)uStack_48;
    if ((int)uStack_48 != 0) {
      iVar23 = (int)uStack_48;
      if (uStack_48._4_4_ != 0) {
        iVar23 = uStack_48._4_4_ * 0xc;
        do {
          iVar27 = iVar36 + iVar23;
          if (*(char *)(iVar27 + -1) < '\0') {
            uStack_2f0 = dVar29;
            unnamed_function_14769(*(undefined4 *)(iVar27 + -0xc));
            dVar29 = uStack_2f0;
          }
          iVar23 = iVar23 + -0xc;
        } while (iVar23 != 0);
        iVar23 = (int)uStack_48;
      }
      uStack_48 = CONCAT44((iVar36 - iVar23) / 0xc,(int)uStack_48);
      uStack_2f0 = dVar29;
      unnamed_function_14769(iVar23);
      dVar29 = uStack_2f0;
    }
    param1_01 = (char *)uStack_2c;
    uStack_2f0 = dVar29;
    if ((char *)uStack_2c == (char *)0x0) goto code_r0x8048088e;
  }
  uStack_2c = uStack_2c & 0xffffffff;
  unnamed_function_14769(param1_01);
  dVar29 = uStack_2f0;
code_r0x8048088e:
  uStack_2f0 = dVar29;
  unnamed_function_240(0x1e3410,auStack_658);
  piVar21 = piStack_634;
  if ((piStack_634 != (int *)0x0) &&
     (iVar36 = piStack_634[1], piStack_634[1] = iVar36 + -1, iVar36 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_634 + 8) * 4))(piStack_634);
    iVar36 = piVar21[2];
    if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  piVar21 = uStack_640._4_4_;
  if ((uStack_640._4_4_ != (int *)0x0) &&
     (iVar36 = uStack_640._4_4_[1], uStack_640._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_640._4_4_ + 8) * 4))(uStack_640._4_4_);
    iVar36 = piVar21[2];
    if ((iVar36 == 0) || (piVar21[2] = iVar36 + -1, iVar36 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  uVar35 = auStack_650._12_4_;
  if (((int *)auStack_650._12_4_ != (int *)0x0) &&
     (iVar36 = *(int *)(auStack_650._12_4_ + 4), *(int *)(auStack_650._12_4_ + 4) = iVar36 + -1,
     iVar36 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_650._12_4_ + 8) * 4))(auStack_650._12_4_);
    iVar36 = *(int *)(uVar35 + 8);
    if ((iVar36 == 0) || (*(int *)(uVar35 + 8) = iVar36 + -1, iVar36 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar35 + 0x10) * 4))(uVar35);
    }
  }
  unnamed_function_4379(2);
  return;
}



/* F4378   WASM index 4378  Address 0x804809ad */

void unnamed_function_4378(undefined4 param1,undefined4 param2)

{
  unnamed_function_4379(0);
  return;
}



/* F4379   WASM index 4379  Address 0x804809b6 */

void unnamed_function_4379(undefined4 param1)

{
  int param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = (int)uRam001e34e8;
  param1_00 = iRam001e34e4;
  iVar3 = 0;
  uRam001e34e8 = 0;
  iRam001e34e4 = 0;
  uRam001e34f0 = param1;
  if (iVar1 == 0) {
    if (param1_00 == 0) {
      iRam001e34e4 = 0;
      uRam001e34e8 = 0;
      return;
    }
  }
  else {
    iVar1 = iVar1 << 3;
    do {
      unnamed_function_192(iVar3 + param1_00);
      iVar3 = iVar3 + 8;
    } while (iVar1 != iVar3);
    if (param1_00 == 0) {
      return;
    }
    do {
      piVar2 = *(int **)(iVar1 + param1_00 + -4);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F4380   WASM index 4380  Address 0x80480a9c */

undefined8 unnamed_function_4380(int *param1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = param1[2];
  uVar4 = param1[1];
  if (uVar1 < uVar4) {
    iVar2 = *param1;
    uVar5 = uVar1 + 1;
    param1[2] = uVar5;
    uVar3 = (ulonglong)((int)*(char *)(uVar1 + iVar2) & 0x7f);
    if (-1 < *(char *)(uVar1 + iVar2)) {
      return uVar3;
    }
    if (uVar5 != uVar4) {
      uVar6 = uVar1 + 2;
      param1[2] = uVar6;
      uVar3 = (ulonglong)((int)*(char *)(uVar5 + iVar2) & 0x7f) << 7 | uVar3;
      if (-1 < *(char *)(uVar5 + iVar2)) {
        return uVar3;
      }
      if (uVar6 != uVar4) {
        uVar5 = uVar1 + 3;
        param1[2] = uVar5;
        uVar3 = (ulonglong)((int)*(char *)(uVar6 + iVar2) & 0x7f) << 0xe | uVar3;
        if (-1 < *(char *)(uVar6 + iVar2)) {
          return uVar3;
        }
        if (uVar5 != uVar4) {
          uVar6 = uVar1 + 4;
          param1[2] = uVar6;
          uVar3 = (ulonglong)((int)*(char *)(uVar5 + iVar2) & 0x7f) << 0x15 | uVar3;
          if (-1 < *(char *)(uVar5 + iVar2)) {
            return uVar3;
          }
          if (uVar6 != uVar4) {
            uVar5 = uVar1 + 5;
            param1[2] = uVar5;
            uVar3 = (ulonglong)((int)*(char *)(uVar6 + iVar2) & 0x7f) << 0x1c | uVar3;
            if (-1 < *(char *)(uVar6 + iVar2)) {
              return uVar3;
            }
            if (uVar5 != uVar4) {
              uVar6 = uVar1 + 6;
              param1[2] = uVar6;
              uVar3 = (ulonglong)((int)*(char *)(uVar5 + iVar2) & 0x7f) << 0x23 | uVar3;
              if (-1 < *(char *)(uVar5 + iVar2)) {
                return uVar3;
              }
              if (uVar6 != uVar4) {
                uVar5 = uVar1 + 7;
                param1[2] = uVar5;
                uVar3 = (ulonglong)((int)*(char *)(uVar6 + iVar2) & 0x7f) << 0x2a | uVar3;
                if (-1 < *(char *)(uVar6 + iVar2)) {
                  return uVar3;
                }
                if (uVar5 != uVar4) {
                  uVar6 = uVar1 + 8;
                  param1[2] = uVar6;
                  uVar3 = (ulonglong)((int)*(char *)(uVar5 + iVar2) & 0x7f) << 0x31 | uVar3;
                  if (-1 < *(char *)(uVar5 + iVar2)) {
                    return uVar3;
                  }
                  if (uVar6 != uVar4) {
                    param1[2] = uVar1 + 9;
                    if (-1 < *(char *)(uVar6 + iVar2)) {
                      return (ulonglong)((int)*(char *)(uVar6 + iVar2) & 0x7f) << 0x38 | uVar3;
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
  *(undefined1 *)(param1 + 3) = 1;
  return 0;
}



/* F4381   WASM index 4381  Address 0x80480c78 */

void unnamed_function_4381(undefined4 param1,undefined4 *param2)

{
  int *piVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [8];
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [12];
  int *piStack_1c4;
  undefined1 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined1 uStack_198;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined1 *puStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined8 uStack_148;
  undefined1 auStack_140 [8];
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uVar3 = unnamed_function_4380(*param2);
  if ((uVar3 & 1) == 0) {
    dVar4 = (double)(uVar3 >> 1);
  }
  else {
    dVar4 = -(double)(uVar3 + 1 >> 1);
  }
  uVar3 = unnamed_function_4380(*param2);
  if ((uVar3 & 1) == 0) {
    dVar5 = (double)(uVar3 >> 1);
  }
  else {
    dVar5 = -(double)(uVar3 + 1 >> 1);
  }
  uVar3 = unnamed_function_4380(*param2);
  if ((uVar3 & 1) == 0) {
    dVar6 = (double)(uVar3 >> 1);
  }
  else {
    dVar6 = -(double)(uVar3 + 1 >> 1);
  }
  uVar3 = unnamed_function_4380(*param2);
  if ((uVar3 & 1) == 0) {
    dVar7 = (double)(uVar3 >> 1);
  }
  else {
    dVar7 = -(double)(uVar3 + 1 >> 1);
  }
  uVar3 = unnamed_function_4380(*param2);
  if ((uVar3 & 1) == 0) {
    dVar8 = (double)(uVar3 >> 1);
  }
  else {
    dVar8 = -(double)(uVar3 + 1 >> 1);
  }
  uVar3 = unnamed_function_4380(*param2);
  if ((uVar3 & 1) == 0) {
    dVar9 = (double)(uVar3 >> 1);
  }
  else {
    dVar9 = -(double)(uVar3 + 1 >> 1);
  }
  uVar3 = unnamed_function_4380(*param2);
  if ((uVar3 & 1) == 0) {
    dVar10 = (double)(uVar3 >> 1);
  }
  else {
    dVar10 = -(double)(uVar3 + 1 >> 1);
  }
  uStack_c4 = 3;
  uStack_130 = 0;
  auStack_140[0] = 2;
  _auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  uStack_118 = 2;
  _auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_f0 = 2;
  _auStack_d8 = ZEXT816(0);
  puStack_c8 = auStack_140;
  uStack_1f0 = CONCAT44(3,puStack_c8);
  dStack_138 = dVar4 / 10000.0;
  dStack_110 = dVar5 / 10000.0;
  dStack_e8 = dVar6 / 10000.0;
  unnamed_function_5755(auStack_c0,&uStack_1f0);
  uStack_70 = uStack_a0;
  auStack_98[0] = 0x134c52;
  auStack_90 = auStack_c0;
  _auStack_80 = _auStack_b0;
  uStack_a0 = 0;
  uStack_1d8 = 0;
  auStack_1e8[0] = 2;
  _auStack_1d0 = ZEXT816(0);
  uStack_1b0 = 0;
  uStack_1c0 = 2;
  _auStack_1a8 = ZEXT816(0);
  uStack_188 = 0;
  uStack_198 = 2;
  _auStack_180 = ZEXT816(0);
  uStack_16c = 3;
  puStack_170 = auStack_1e8;
  uStack_1f8 = CONCAT44(3,puStack_170);
  dStack_1e0 = dVar7 / 10000.0;
  dStack_1b8 = dVar8 / 10000.0;
  dStack_190 = dVar9 / 10000.0;
  _auStack_b0 = ZEXT816(0);
  unnamed_function_5755(auStack_168,&uStack_1f8);
  uStack_40 = uStack_148;
  uStack_4 = 3;
  uStack_68 = 0x13146c;
  uStack_20 = 0;
  dStack_28 = dVar10 / 10000.0;
  uStack_30 = 2;
  uStack_38 = 0x144a02;
  _auStack_18 = ZEXT816(0);
  auStack_60 = auStack_168;
  _auStack_50 = _auStack_158;
  uStack_148 = 0;
  puStack_8 = auStack_98;
  uStack_200 = CONCAT44(3,puStack_8);
  _auStack_158 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_200);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_148._4_4_;
  if ((uStack_148._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar11 = piStack_14c[1], piStack_14c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_158._4_4_;
  if (((int *)auStack_158._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar11 = piStack_174[1], piStack_174[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_180._4_4_;
  if (((int *)auStack_180._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(auStack_180._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_188._4_4_;
  if ((uStack_188._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar11 = piStack_19c[1], piStack_19c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_1a8._4_4_;
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_1b0._4_4_;
  if ((uStack_1b0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(uStack_1b0._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar11 = piStack_1c4[1], piStack_1c4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_1d0._4_4_;
  if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(auStack_1d0._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_1d8._4_4_;
  if ((uStack_1d8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_1d8._4_4_[1], uStack_1d8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d8._4_4_ + 8) * 4))(uStack_1d8._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar11 = piStack_cc[1], piStack_cc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_e0._4_4_;
  if ((uStack_e0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar11 = piStack_f4[1], piStack_f4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_100._4_4_;
  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_108._4_4_;
  if ((uStack_108._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar11 = piStack_11c[1], piStack_11c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
    iVar11 = *(int *)(uVar2 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4382   WASM index 4382  Address 0x80481b91 */

void unnamed_function_4382(undefined1 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 uStack_2b0;
  double dStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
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
  undefined1 uStack_160;
  undefined7 uStack_15f;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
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
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_14 = 1;
  uStack_18 = 0x133f4f;
  uVar2 = unnamed_function_4380(*param2);
  uStack_40 = 2;
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  uStack_180 = 0;
  auStack_178 = ZEXT816(0);
  dStack_188 = (double)uVar2;
  uStack_168 = CONCAT44(uStack_14,uStack_18);
  uStack_190 = CONCAT71(uStack_3f,2);
  dStack_38 = dStack_188;
  unnamed_function_7016(param1,&uStack_168,&uStack_190);
  uStack_44 = 1;
  uStack_48 = 0x13d233;
  uVar2 = unnamed_function_4380(*param2);
  uStack_70 = 2;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_1b0 = 0;
  auStack_1a8 = ZEXT816(0);
  dStack_1b8 = (double)uVar2;
  uStack_198 = CONCAT44(uStack_44,uStack_48);
  uStack_1c0 = CONCAT71(uStack_6f,2);
  dStack_68 = dStack_1b8;
  unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
  uVar2 = unnamed_function_4380(*param2);
  if ((uVar2 & 1) != 0) {
    uStack_74 = 1;
    uStack_78 = 0x13b833;
    piVar4 = (int *)param2[1];
    uVar3 = unnamed_function_4380(*piVar4);
    if (uVar3 < (uint)((int *)piVar4[1])[1]) {
      puVar5 = (undefined8 *)(*(int *)piVar4[1] + (int)uVar3 * 0xc);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar5 + 1);
        uStack_10 = *puVar5;
      }
      uStack_98 = 0;
      uStack_a0 = 3;
      puStack_8c = (undefined4 *)export::_Znwm(0x18);
      *puStack_8c = 0x174328;
      *(undefined8 *)(puStack_8c + 1) = 0;
      *(undefined8 *)(puStack_8c + 3) = uStack_10;
      puStack_8c[5] = uStack_8;
    }
    else {
      *(undefined1 *)(*piVar4 + 0xc) = 1;
      uStack_98 = 0;
      uStack_a0 = 3;
      puStack_8c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_8c + 0x17) = 0;
      *puStack_8c = 0x174328;
      *(undefined8 *)(puStack_8c + 1) = 0;
      *(undefined1 *)(puStack_8c + 3) = 0;
    }
    puStack_90 = puStack_8c + 3;
    auStack_88 = ZEXT816(0);
    uStack_1c8 = CONCAT44(uStack_74,uStack_78);
    uStack_1f0 = CONCAT71(uStack_9f,uStack_a0);
    auStack_1e8._8_4_ = puStack_90;
    auStack_1e8._0_8_ = uStack_98;
    auStack_1e8._12_4_ = puStack_8c;
    auStack_1d8 = ZEXT816(0);
    unnamed_function_7016(param1,&uStack_1c8,&uStack_1f0);
  }
  if ((uVar2 & 2) != 0) {
    uStack_a4 = 1;
    uStack_a8 = 0x13d053;
    piVar4 = (int *)param2[1];
    uVar3 = unnamed_function_4380(*piVar4);
    if (uVar3 < (uint)((int *)piVar4[1])[1]) {
      puVar5 = (undefined8 *)(*(int *)piVar4[1] + (int)uVar3 * 0xc);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar5 + 1);
        uStack_10 = *puVar5;
      }
      uStack_c8 = 0;
      uStack_d0 = 3;
      puStack_bc = (undefined4 *)export::_Znwm(0x18);
      *puStack_bc = 0x174328;
      *(undefined8 *)(puStack_bc + 1) = 0;
      *(undefined8 *)(puStack_bc + 3) = uStack_10;
      puStack_bc[5] = uStack_8;
    }
    else {
      *(undefined1 *)(*piVar4 + 0xc) = 1;
      uStack_c8 = 0;
      uStack_d0 = 3;
      puStack_bc = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_bc + 0x17) = 0;
      *puStack_bc = 0x174328;
      *(undefined8 *)(puStack_bc + 1) = 0;
      *(undefined1 *)(puStack_bc + 3) = 0;
    }
    puStack_c0 = puStack_bc + 3;
    auStack_b8 = ZEXT816(0);
    uStack_1f8 = CONCAT44(uStack_a4,uStack_a8);
    uStack_220 = CONCAT71(uStack_cf,uStack_d0);
    auStack_218._8_4_ = puStack_c0;
    auStack_218._0_8_ = uStack_c8;
    auStack_218._12_4_ = puStack_bc;
    auStack_208 = ZEXT816(0);
    unnamed_function_7016(param1,&uStack_1f8,&uStack_220);
  }
  if ((uVar2 & 4) != 0) {
    uStack_d4 = 1;
    uStack_d8 = 0x136f05;
    uVar3 = unnamed_function_4380(*param2);
    if ((uVar3 & 1) == 0) {
      dStack_248 = (double)(uVar3 >> 1);
    }
    else {
      dStack_248 = -(double)(uVar3 + 1 >> 1);
    }
    uStack_100 = 2;
    uStack_f0 = 0;
    auStack_e8 = ZEXT816(0);
    uStack_228 = CONCAT44(uStack_d4,uStack_d8);
    uStack_240 = 0;
    auStack_238 = ZEXT816(0);
    dStack_248 = dStack_248 / 10000.0;
    uStack_250 = CONCAT71(uStack_ff,2);
    dStack_f8 = dStack_248;
    unnamed_function_7016(param1,&uStack_228,&uStack_250);
  }
  if ((uVar2 & 8) != 0) {
    uStack_104 = 1;
    uStack_108 = 0x148168;
    piVar4 = (int *)param2[1];
    uVar3 = unnamed_function_4380(*piVar4);
    if (uVar3 < (uint)((int *)piVar4[1])[1]) {
      puVar5 = (undefined8 *)(*(int *)piVar4[1] + (int)uVar3 * 0xc);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        uStack_8 = *(undefined4 *)(puVar5 + 1);
        uStack_10 = *puVar5;
      }
      uStack_128 = 0;
      uStack_130 = 3;
      puStack_11c = (undefined4 *)export::_Znwm(0x18);
      *puStack_11c = 0x174328;
      *(undefined8 *)(puStack_11c + 1) = 0;
      *(undefined8 *)(puStack_11c + 3) = uStack_10;
      puStack_11c[5] = uStack_8;
    }
    else {
      *(undefined1 *)(*piVar4 + 0xc) = 1;
      uStack_128 = 0;
      uStack_130 = 3;
      puStack_11c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_11c + 0x17) = 0;
      *puStack_11c = 0x174328;
      *(undefined8 *)(puStack_11c + 1) = 0;
      *(undefined1 *)(puStack_11c + 3) = 0;
    }
    puStack_120 = puStack_11c + 3;
    auStack_118 = ZEXT816(0);
    uStack_258 = CONCAT44(uStack_104,uStack_108);
    uStack_280 = CONCAT71(uStack_12f,uStack_130);
    auStack_278._8_4_ = puStack_120;
    auStack_278._0_8_ = uStack_128;
    auStack_278._12_4_ = puStack_11c;
    auStack_268 = ZEXT816(0);
    unnamed_function_7016(param1,&uStack_258,&uStack_280);
  }
  if ((uVar2 & 0x10) != 0) {
    uStack_134 = 1;
    uStack_138 = 0x130162;
    uVar2 = unnamed_function_4380(*param2);
    uStack_160 = 2;
    uStack_150 = 0;
    auStack_148 = ZEXT816(0);
    uStack_2a0 = 0;
    auStack_298 = ZEXT816(0);
    dStack_2a8 = (double)uVar2;
    uStack_288 = CONCAT44(uStack_134,uStack_138);
    uStack_2b0 = CONCAT71(uStack_15f,2);
    dStack_158 = dStack_2a8;
    unnamed_function_7016(param1,&uStack_288,&uStack_2b0);
  }
  return;
}



/* F4383   WASM index 4383  Address 0x80482346 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4383(char *param1)

{
  bool bVar1;
  undefined4 *******pppppppuVar2;
  undefined4 *******pppppppuVar3;
  int *piVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  char *pcVar11;
  undefined4 *puVar12;
  double dVar13;
  longlong lVar14;
  int iVar15;
  undefined8 *puVar16;
  int *piVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  undefined4 *******pppppppuVar21;
  int iVar22;
  undefined1 auVar23 [16];
  uint uVar24;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  double dStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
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
  undefined8 uStack_1e8;
  undefined1 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 *******pppppppuStack_17c;
  uint uStack_178;
  char cStack_171;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 *******pppppppuStack_150;
  undefined4 ******ppppppuStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 *******pppppppuStack_118;
  undefined4 *******pppppppuStack_114;
  undefined4 uStack_110;
  undefined4 *******pppppppuStack_108;
  undefined4 ******ppppppuStack_104;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 *puStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *******pppppppuStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  uint uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  unnamed_function_4338();
  iStack_4 = 0;
  uStack_c = 0;
  piVar17 = (int *)0x1c0b78;
  if (*param1 == '\x04') {
    piVar17 = *(int **)(param1 + 0x18);
  }
  if (piVar17[1] != 0) {
    iVar22 = *piVar17;
    iVar15 = iVar22 + piVar17[1] * 0x28;
    do {
      uVar6 = unnamed_function_7012(iVar22,0);
      iVar7 = unnamed_function_5749(uVar6);
      if (iVar7 == 0) {
        dVar13 = unnamed_function_5753(uVar6);
      }
      else {
        lVar14 = unnamed_function_5751(uVar6);
        dVar13 = (double)lVar14;
      }
      iVar7 = unnamed_function_5280(dVar13);
      uVar6 = unnamed_function_7012(iVar22,1);
      iVar8 = unnamed_function_5749(uVar6);
      if (iVar8 == 0) {
        dVar13 = unnamed_function_5753(uVar6);
      }
      else {
        lVar14 = unnamed_function_5751(uVar6);
        dVar13 = (double)lVar14;
      }
      uVar9 = unnamed_function_5280(dVar13);
      uStack_3c = 6;
      uStack_40 = 0x135bda;
      uStack_10 = uVar9 & 0xffff | iVar7 << 0x10;
      uStack_1e8 = 0x600135bda;
      in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
      uVar6 = unnamed_function_7014(0x1e3460,&uStack_1e8);
      unnamed_function_5760(auStack_70,(double)iVar7);
      iVar8 = (int)uStack_68._3_1_;
      iStack_44 = auStack_70._4_4_;
      if (-1 < iVar8) {
        iStack_44 = iVar8;
      }
      puStack_48 = (undefined1 *)auStack_70._0_4_;
      if (-1 < iVar8) {
        puStack_48 = auStack_70;
      }
      uStack_1f0 = CONCAT44(iStack_44,puStack_48);
      pauVar10 = (undefined1 (*) [16])unnamed_function_7014(uVar6,&uStack_1f0);
      auVar23 = *pauVar10;
      pppppppuStack_38 = auVar23._0_4_;
      uStack_34 = auVar23._4_4_;
      uStack_30 = auVar23._8_8_;
      uStack_28 = *(undefined4 *)pauVar10[1];
      piStack_24 = *(int **)(pauVar10[1] + 4);
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      iVar8 = *(int *)(pauVar10[1] + 0xc);
      _auStack_20 = *(undefined8 *)(pauVar10[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      auStack_1c._4_4_ = *(undefined4 *)pauVar10[2];
      auStack_1c._8_4_ = *(undefined4 *)(pauVar10[2] + 4);
      if (auStack_1c._8_4_ != 0) {
        *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
      }
      if (uStack_68._3_1_ < '\0') {
        unnamed_function_14769(auStack_70._0_4_);
      }
      iVar8 = unnamed_function_5754(&pppppppuStack_38);
      if ((iVar8 == 0) || (pcVar11 = (char *)unnamed_function_7012(iVar22,2), *pcVar11 != '\x04')) {
        auStack_d0._0_4_ = 0x1e3488;
        unnamed_function_345(auStack_70,auStack_d0,&uStack_10,&uStack_10);
      }
      else {
        uStack_74 = 5;
        uStack_78 = 0x134f22;
        uStack_1f8 = 0x500134f22;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014(&pppppppuStack_38,&uStack_1f8);
        _auStack_70 = *pauVar10;
        uStack_60 = *(undefined4 *)pauVar10[1];
        piStack_5c = *(int **)(pauVar10[1] + 4);
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        uStack_58 = *(undefined4 *)(pauVar10[1] + 8);
        piStack_54 = *(int **)(pauVar10[1] + 0xc);
        if (piStack_54 != (int *)0x0) {
          piStack_54[1] = piStack_54[1] + 1;
        }
        uStack_50 = *(undefined4 *)pauVar10[2];
        piStack_4c = *(int **)(pauVar10[2] + 4);
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        unnamed_function_5760(auStack_d0,(double)(int)uVar9);
        iVar8 = (int)auStack_d0[0xb];
        iStack_7c = auStack_d0._4_4_;
        if (-1 < iVar8) {
          iStack_7c = iVar8;
        }
        puStack_80 = (undefined1 *)auStack_d0._0_4_;
        if (-1 < iVar8) {
          puStack_80 = auStack_d0;
        }
        pauVar10 = (undefined1 (*) [16])unnamed_function_7012(iVar22,2);
        uStack_a8 = SUB168(*pauVar10,0);
        uStack_a0 = SUB168(*pauVar10,8);
        uStack_98 = *(undefined4 *)pauVar10[1];
        iStack_94 = *(int *)(pauVar10[1] + 4);
        if (iStack_94 != 0) {
          *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
        }
        uStack_90 = *(undefined4 *)(pauVar10[1] + 8);
        iStack_8c = *(int *)(pauVar10[1] + 0xc);
        uVar5 = *(undefined8 *)(pauVar10[1] + 8);
        if (iStack_8c != 0) {
          *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
        }
        uStack_88 = *(undefined4 *)pauVar10[2];
        iStack_84 = *(int *)(pauVar10[2] + 4);
        if (iStack_84 != 0) {
          *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
        }
        uStack_200 = CONCAT44(iStack_7c,puStack_80);
        uStack_228 = uStack_a8;
        auStack_220._8_4_ = uStack_98;
        auStack_220._0_8_ = uStack_a0;
        auStack_220._12_4_ = iStack_94;
        auStack_210._8_4_ = uStack_88;
        auStack_210._0_8_ = uVar5;
        auStack_210._12_4_ = iStack_84;
        unnamed_function_7016(auStack_70,&uStack_200,&uStack_228);
        if (auStack_d0[0xb] < '\0') {
          unnamed_function_14769(auStack_d0._0_4_);
        }
        uVar6 = unnamed_function_7012(iVar22,3);
        dVar13 = unnamed_function_5753(uVar6);
        if ((0.0 <= dVar13) &&
           (pcVar11 = (char *)unnamed_function_7012(iVar22,4), *pcVar11 == '\x04')) {
          uStack_d4 = 6;
          uStack_d8 = 0x135cbd;
          uStack_230 = 0x600135cbd;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7014(&pppppppuStack_38,&uStack_230);
          auStack_d0 = *pauVar10;
          uStack_c0 = *(undefined4 *)pauVar10[1];
          piStack_bc = *(int **)(pauVar10[1] + 4);
          if (piStack_bc != (int *)0x0) {
            piStack_bc[1] = piStack_bc[1] + 1;
          }
          piStack_b8 = *(int **)(pauVar10[1] + 8);
          piStack_b4 = *(int **)(pauVar10[1] + 0xc);
          if (piStack_b4 != (int *)0x0) {
            piStack_b4[1] = piStack_b4[1] + 1;
          }
          uStack_b0 = *(undefined4 *)pauVar10[2];
          piStack_ac = *(int **)(pauVar10[2] + 4);
          if (piStack_ac != (int *)0x0) {
            piStack_ac[1] = piStack_ac[1] + 1;
          }
          if (auStack_d0[0] == '\x04') {
            uVar6 = unnamed_function_7012(iVar22,3);
            dVar13 = unnamed_function_5753(uVar6);
            uVar24 = unnamed_function_7011(auStack_d0);
            uVar19 = (uint)dVar13;
            if (uVar24 <= uVar19) {
              uStack_e0 = 0;
              auStack_f0 = ZEXT816(0);
              auStack_100 = ZEXT816(0);
              do {
                uStack_268 = uStack_e0;
                auStack_278 = auStack_f0;
                auStack_288 = auStack_100;
                unnamed_function_7013(auStack_d0,auStack_288);
                uVar24 = unnamed_function_7011(auStack_d0);
              } while (uVar24 <= uVar19);
            }
            uVar6 = unnamed_function_7012(iVar22,4);
            unnamed_function_241(*piStack_b8 + uVar19 * 0x28,uVar6);
          }
          else {
            uVar6 = unnamed_function_7012(iVar22,3);
            unnamed_function_5761(&pppppppuStack_118,uVar6);
            pppppppuStack_108 = pppppppuStack_118;
            ppppppuStack_104 = pppppppuStack_114;
            if (-1 < uStack_110._3_1_) {
              pppppppuStack_108 = &pppppppuStack_118;
              ppppppuStack_104 = (undefined4 ******)(int)uStack_110._3_1_;
            }
            pauVar10 = (undefined1 (*) [16])unnamed_function_7012(iVar22,4);
            uStack_140 = SUB168(*pauVar10,0);
            uStack_138 = SUB168(*pauVar10,8);
            uStack_130 = *(undefined4 *)pauVar10[1];
            iStack_12c = *(int *)(pauVar10[1] + 4);
            if (iStack_12c != 0) {
              *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
            }
            uStack_128 = *(undefined4 *)(pauVar10[1] + 8);
            iStack_124 = *(int *)(pauVar10[1] + 0xc);
            uVar5 = *(undefined8 *)(pauVar10[1] + 8);
            if (iStack_124 != 0) {
              *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
            }
            uStack_120 = *(undefined4 *)pauVar10[2];
            iStack_11c = *(int *)(pauVar10[2] + 4);
            if (iStack_11c != 0) {
              *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
            }
            uStack_238 = CONCAT44(ppppppuStack_104,pppppppuStack_108);
            uStack_260 = uStack_140;
            auStack_258._8_4_ = uStack_130;
            auStack_258._0_8_ = uStack_138;
            auStack_258._12_4_ = iStack_12c;
            auStack_248._8_4_ = uStack_120;
            auStack_248._0_8_ = uVar5;
            auStack_248._12_4_ = iStack_11c;
            unnamed_function_7016(auStack_d0,&uStack_238,&uStack_260);
            if ((int)uStack_110 < 0) {
              unnamed_function_14769(pppppppuStack_118);
            }
          }
          piVar17 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar8 = piVar17[2];
            if ((iVar8 == 0) || (piVar17[2] = iVar8 + -1, iVar8 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar17 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar8 = piStack_b4[1], piStack_b4[1] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar8 = piVar17[2];
            if ((iVar8 == 0) || (piVar17[2] = iVar8 + -1, iVar8 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar17 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar8 = piStack_bc[1], piStack_bc[1] = iVar8 + -1, iVar8 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar8 = piVar17[2];
            if ((iVar8 == 0) || (piVar17[2] = iVar8 + -1, iVar8 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
        }
        uVar6 = unnamed_function_7012(iVar22,5);
        iVar8 = unnamed_function_5754(uVar6);
        if (iVar8 != 0) {
          uStack_144 = 7;
          uStack_148 = 0x1448c5;
          uStack_290 = 0x7001448c5;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7014(0x1e3460,&uStack_290);
          auStack_d0 = *pauVar10;
          uStack_c0 = *(undefined4 *)pauVar10[1];
          piStack_bc = *(int **)(pauVar10[1] + 4);
          if (piStack_bc != (int *)0x0) {
            piStack_bc[1] = piStack_bc[1] + 1;
          }
          piStack_b8 = *(int **)(pauVar10[1] + 8);
          piStack_b4 = *(int **)(pauVar10[1] + 0xc);
          if (piStack_b4 != (int *)0x0) {
            piStack_b4[1] = piStack_b4[1] + 1;
          }
          uStack_b0 = *(undefined4 *)pauVar10[2];
          piStack_ac = *(int **)(pauVar10[2] + 4);
          if (piStack_ac != (int *)0x0) {
            piStack_ac[1] = piStack_ac[1] + 1;
          }
          unnamed_function_5760(&uStack_170,(double)iVar7);
          iVar7 = (uStack_168 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_168._3_1_;
          if (bVar1) {
            iVar7 = 10;
          }
          iVar8 = uStack_170._4_4_;
          if (bVar1) {
            iVar8 = (int)uStack_168._3_1_;
          }
          if (iVar7 == iVar8) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_170,iVar7,1,iVar7,iVar7,0,1,0x165db0);
          }
          else {
            puVar16 = (undefined8 *)uStack_170;
            if (bVar1) {
              puVar16 = &uStack_170;
            }
            *(undefined1 *)((int)puVar16 + iVar8) = 0x3a;
            iVar8 = iVar8 + 1;
            if ((int)uStack_168 < 0) {
              uStack_170 = CONCAT44(iVar8,(undefined8 *)uStack_170);
            }
            else {
              uStack_168 = CONCAT13((char)iVar8,(undefined3)uStack_168) & 0x7fffffff;
            }
            *(undefined1 *)(iVar8 + (int)puVar16) = 0;
          }
          uStack_158 = uStack_168;
          uStack_160 = uStack_170;
          uStack_170 = 0;
          uStack_168 = 0;
          unnamed_function_5760(&pppppppuStack_17c,(double)(int)uVar9);
          uVar9 = uStack_178;
          pppppppuVar3 = pppppppuStack_17c;
          if (-1 < cStack_171) {
            uVar9 = (int)cStack_171;
            pppppppuVar3 = &pppppppuStack_17c;
          }
          iVar7 = (uStack_158 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_158._3_1_;
          if (bVar1) {
            iVar7 = 10;
          }
          iVar8 = uStack_160._4_4_;
          if (bVar1) {
            iVar8 = (int)uStack_158._3_1_;
          }
          if ((uint)(iVar7 - iVar8) < uVar9) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_160,iVar7,(uVar9 + iVar8) - iVar7,iVar8,iVar8,0,uVar9,pppppppuVar3);
          }
          else if (uVar9 != 0) {
            puVar16 = (undefined8 *)uStack_160;
            if (bVar1) {
              puVar16 = &uStack_160;
            }
            if (uVar9 != 0) {
              memory_copy(0,0,uVar9,pppppppuVar3,iVar8 + (int)puVar16);
            }
            iVar8 = uVar9 + iVar8;
            if ((int)uStack_158 < 0) {
              uStack_160 = CONCAT44(iVar8,(undefined8 *)uStack_160);
            }
            else {
              uStack_158 = CONCAT13((char)iVar8,(undefined3)uStack_158) & 0x7fffffff;
            }
            *(undefined1 *)(iVar8 + (int)puVar16) = 0;
          }
          uVar9 = uStack_158;
          uStack_110 = uStack_158;
          pppppppuStack_118 = (undefined4 *******)uStack_160;
          pppppppuStack_114 = (undefined4 *******)((ulonglong)uStack_160 >> 0x20);
          uStack_160 = 0;
          uStack_158 = 0;
          uStack_110._3_1_ = (char)(uVar9 >> 0x18);
          pppppppuStack_150 = pppppppuStack_118;
          ppppppuStack_14c = pppppppuStack_114;
          if (-1 < uStack_110._3_1_) {
            pppppppuStack_150 = &pppppppuStack_118;
            ppppppuStack_14c = (undefined4 ******)(int)uStack_110._3_1_;
          }
          uStack_110 = uVar9;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7012(iVar22,5);
          uStack_1a8 = SUB168(*pauVar10,0);
          uStack_1a0 = SUB168(*pauVar10,8);
          uStack_198 = *(undefined4 *)pauVar10[1];
          iStack_194 = *(int *)(pauVar10[1] + 4);
          if (iStack_194 != 0) {
            *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
          }
          uStack_190 = *(undefined4 *)(pauVar10[1] + 8);
          iStack_18c = *(int *)(pauVar10[1] + 0xc);
          uVar5 = *(undefined8 *)(pauVar10[1] + 8);
          if (iStack_18c != 0) {
            *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
          }
          uStack_188 = *(undefined4 *)pauVar10[2];
          iStack_184 = *(int *)(pauVar10[2] + 4);
          if (iStack_184 != 0) {
            *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
          }
          uStack_298 = CONCAT44(ppppppuStack_14c,pppppppuStack_150);
          uStack_2c0 = uStack_1a8;
          auStack_2b8._8_4_ = uStack_198;
          auStack_2b8._0_8_ = uStack_1a0;
          auStack_2b8._12_4_ = iStack_194;
          auStack_2a8._8_4_ = uStack_188;
          auStack_2a8._0_8_ = uVar5;
          auStack_2a8._12_4_ = iStack_184;
          unnamed_function_7016(auStack_d0,&uStack_298,&uStack_2c0);
          if ((int)uStack_110 < 0) {
            unnamed_function_14769(pppppppuStack_118);
          }
          if (cStack_171 < '\0') {
            unnamed_function_14769(pppppppuStack_17c);
          }
          if ((int)uStack_158 < 0) {
            unnamed_function_14769((undefined8 *)uStack_160);
          }
          if ((int)uStack_168 < 0) {
            unnamed_function_14769((undefined8 *)uStack_170);
          }
          piVar17 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar17[2];
            if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar17 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar17[2];
            if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar17 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar17[2];
            if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
        }
        piVar17 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = piVar17[2];
          if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar17 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_54);
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = piVar17[2];
          if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar17 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_5c);
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = piVar17[2];
          if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
      }
      unnamed_function_4384(0x1e349c,&uStack_10);
      puVar18 = (uint *)((int)(int *)uStack_c + uStack_c._4_4_ * 4);
      auStack_d0._0_4_ = puVar18;
      uStack_68._0_4_ = &uStack_c;
      auStack_70._4_4_ = &uStack_10;
      auStack_70._0_4_ = auStack_d0;
      if (uStack_c._4_4_ == iStack_4) {
        unnamed_function_350(auStack_70);
        puVar18 = (uint *)auStack_d0._0_4_;
      }
      else {
        *puVar18 = uStack_10;
        puVar18 = puVar18 + 1;
      }
      uStack_c = CONCAT44((int)puVar18 - (int)(int *)uStack_c >> 2,(int *)uStack_c);
      if ((uRam001e34b4 != 0) && (iRam001e34bc != 0)) {
        uVar9 = uStack_10 & uRam001e34b4 - 1;
        uVar24 = popcnt(uRam001e34b4);
        if ((1 < uVar24) && (uVar9 = uStack_10, uRam001e34b4 <= uStack_10)) {
          uVar9 = uStack_10 % uRam001e34b4;
        }
        piVar17 = *(int **)(iRam001e34b0 + uVar9 * 4);
        if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
code_r0x80483252:
          uVar19 = piVar17[1];
          if (uStack_10 == uVar19) {
            if (piVar17[2] != uStack_10) goto code_r0x80483293;
            iVar8 = piVar17[3];
            iVar7 = piVar17[4];
            piVar17[3] = 0;
            piVar17[4] = 0;
            piVar17[5] = 0;
            uVar5 = CONCAT44(in_register_20000004,0x1e34b0);
            unnamed_function_4385(0x1e34b0,piVar17);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            if (iVar7 == 0) {
              if (iVar8 != 0) goto code_r0x8048336d;
            }
            else {
              iVar7 = iVar7 << 3;
              iVar20 = 0;
              do {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar20 + iVar8);
                unnamed_function_192(iVar20 + iVar8);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
                iVar20 = iVar20 + 8;
              } while (iVar7 != iVar20);
              if (iVar8 == 0) goto code_r0x80483375;
              do {
                piVar17 = *(int **)(iVar7 + iVar8 + -4);
                if ((piVar17 != (int *)0x0) &&
                   (iVar20 = piVar17[1], piVar17[1] = iVar20 + -1, iVar20 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar17);
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar5);
                  iVar20 = piVar17[2];
                  if ((iVar20 == 0) || (piVar17[2] = iVar20 + -1, iVar20 == 0)) {
                    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
                  }
                }
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
                iVar7 = iVar7 + -8;
              } while (iVar7 != 0);
code_r0x8048336d:
              unnamed_function_14769(iVar8);
            }
          }
          else {
            if (1 < uVar24) {
              if (uRam001e34b4 <= uVar19) {
                uVar19 = uVar19 % uRam001e34b4;
              }
            }
            else {
              uVar19 = uVar19 & uRam001e34b4 - 1;
            }
            if (uVar19 == uVar9) goto code_r0x80483293;
          }
        }
      }
code_r0x80483375:
      uVar6 = auStack_1c._8_4_;
      if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,auStack_1c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar6 = auStack_1c._0_4_;
      if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,auStack_1c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar17 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar7 = piVar17[2];
        if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      iVar22 = iVar22 + 0x28;
    } while (iVar22 != iVar15);
  }
  pppppppuStack_114 = (undefined4 *******)0x0;
  uStack_110 = 0;
  pppppppuStack_118 = &pppppppuStack_114;
  if (iRam001e34cc != 0) {
    uVar5 = CONCAT44(in_register_20000004,&pppppppuStack_118);
    pppppppuStack_114 =
         (undefined4 *******)
         unnamed_function_4386(&pppppppuStack_118,uRam001e34c8,&pppppppuStack_118);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    pppppppuStack_114[2] = &pppppppuStack_114;
    pppppppuVar3 = pppppppuStack_114;
    do {
      pppppppuVar21 = pppppppuVar3;
      pppppppuVar3 = (undefined4 *******)*pppppppuVar21;
      pppppppuStack_118 = pppppppuVar21;
      uStack_110 = iRam001e34cc;
    } while ((undefined4 *******)*pppppppuVar21 != (undefined4 *******)0x0);
    while ((undefined4 ********)pppppppuVar21 != &pppppppuStack_114) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),pppppppuVar21 + 5);
      (**(code **)(ZEXT48(pppppppuVar21[7]) * 4))(uVar5,&uStack_c);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      pppppppuVar3 = pppppppuVar21;
      pppppppuVar2 = (undefined4 *******)pppppppuVar21[1];
      if ((undefined4 *******)pppppppuVar21[1] == (undefined4 *******)0x0) {
        do {
          pppppppuVar21 = (undefined4 *******)pppppppuVar3[2];
          bVar1 = pppppppuVar3 != (undefined4 *******)*pppppppuVar21;
          pppppppuVar3 = pppppppuVar21;
        } while (bVar1);
      }
      else {
        do {
          pppppppuVar21 = pppppppuVar2;
          pppppppuVar2 = (undefined4 *******)*pppppppuVar21;
        } while ((undefined4 *******)*pppppppuVar21 != (undefined4 *******)0x0);
      }
    }
  }
  _auStack_20 = ZEXT816(0);
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  pppppppuStack_38 = (undefined4 *******)CONCAT31(pppppppuStack_38._1_3_,4);
  piVar17 = (int *)0x0;
  puVar12 = (undefined4 *)export::_Znwm(0x18);
  puVar12[5] = 0;
  *puVar12 = 0x1743b8;
  *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar12;
  auStack_20 = (undefined1  [4])(puVar12 + 3);
  uVar6 = 0;
  if (uStack_c._4_4_ != 0) {
    iVar22 = uStack_c._4_4_ << 2;
    uStack_1c0 = 0;
    uStack_1d0 = 2;
    auStack_1b8 = ZEXT816(0);
    piVar4 = (int *)uStack_c;
    do {
      uStack_2e8 = CONCAT71(uStack_1cf,uStack_1d0);
      uStack_2d8 = uStack_1c0;
      auStack_2d0 = auStack_1b8;
      dStack_2e0 = (double)*piVar4;
      piVar4 = piVar4 + 1;
      dStack_1c8 = dStack_2e0;
      unnamed_function_7013(&pppppppuStack_38,&uStack_2e8);
      iVar22 = iVar22 + -4;
      uVar6 = uStack_28;
      piVar17 = piStack_24;
    } while (iVar22 != 0);
  }
  uStack_1d4 = 0x17;
  uStack_1d8 = 0x133fb0;
  auStack_d0._4_4_ = uStack_34;
  auStack_d0._0_4_ = pppppppuStack_38;
  auStack_d0._8_8_ = uStack_30;
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  piStack_b8 = (int *)auStack_20;
  piStack_b4 = (int *)auStack_1c._0_4_;
  if ((int *)auStack_1c._0_4_ != (int *)0x0) {
    *(int *)(auStack_1c._0_4_ + 4) = *(int *)(auStack_1c._0_4_ + 4) + 1;
  }
  uStack_b0 = auStack_1c._4_4_;
  piStack_ac = (int *)auStack_1c._8_4_;
  if ((int *)auStack_1c._8_4_ != (int *)0x0) {
    *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
  }
  uStack_1dc = 1;
  puStack_1e0 = auStack_d0;
  uStack_2f0 = CONCAT44(1,puStack_1e0);
  uStack_c0 = uVar6;
  piStack_bc = piVar17;
  unnamed_function_5755(auStack_70,&uStack_2f0);
  uStack_2f8 = CONCAT44(uStack_1d4,uStack_1d8);
  unnamed_function_6993(&uStack_2f8,auStack_70);
  piVar17 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar22 = piStack_4c[1], piStack_4c[1] = iVar22 + -1, iVar22 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar22 = piVar17[2];
    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar22 = piStack_54[1], piStack_54[1] = iVar22 + -1, iVar22 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar22 = piVar17[2];
    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar22 = piStack_5c[1], piStack_5c[1] = iVar22 + -1, iVar22 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar22 = piVar17[2];
    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar22 = piStack_ac[1], piStack_ac[1] = iVar22 + -1, iVar22 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar22 = piVar17[2];
    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar22 = piStack_b4[1], piStack_b4[1] = iVar22 + -1, iVar22 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar22 = piVar17[2];
    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar22 = piStack_bc[1], piStack_bc[1] = iVar22 + -1, iVar22 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar22 = piVar17[2];
    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar6 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_1c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar22 = *(int *)(uVar6 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar6 + 8) = iVar22 + -1, iVar22 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar6 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_1c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar22 = *(int *)(uVar6 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar6 + 8) = iVar22 + -1, iVar22 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar22 = piStack_24[1], piStack_24[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_24));
    iVar22 = piVar17[2];
    if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  pppppppuStack_38 = &pppppppuStack_118;
  unnamed_function_4323(&pppppppuStack_38,pppppppuStack_114);
  iVar22 = (int)(int *)uStack_c;
  if ((int *)uStack_c != (int *)0x0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar22);
  }
  return;
code_r0x80483293:
  piVar17 = (int *)*piVar17;
  if (piVar17 == (int *)0x0) goto code_r0x80483375;
  goto code_r0x80483252;
}



/* F4384   WASM index 4384  Address 0x80483aa4 */

void unnamed_function_4384(int *param1,uint *param2)

{
  int param1_00;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int aiStack_c [3];
  
  uVar1 = param1[1];
  if ((uVar1 != 0) && (param1[3] != 0)) {
    uVar3 = *param2;
    uVar4 = uVar3 & uVar1 - 1;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar4 = uVar3, uVar1 <= uVar3)) {
      uVar4 = uVar3 % uVar1;
    }
    piVar2 = *(int **)(*param1 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            unnamed_function_170(aiStack_c,param1,piVar2);
            param1_00 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (param1_00 == 0) {
              return;
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F4385   WASM index 4385  Address 0x80483b9c */

void unnamed_function_4385(undefined4 param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int aiStack_c [2];
  char cStack_4;
  
  unnamed_function_170(aiStack_c,param1,param2);
  param1_00 = aiStack_c[0];
  aiStack_c[0] = 0;
  if (param1_00 != 0) {
    if ((cStack_4 == '\x01') && (iVar1 = *(int *)(param1_00 + 0xc), iVar1 != 0)) {
      iVar2 = iVar1;
      if (*(int *)(param1_00 + 0x10) != 0) {
        iVar2 = *(int *)(param1_00 + 0x10) << 3;
        do {
          piVar3 = *(int **)(iVar2 + iVar1 + -4);
          if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
            iVar4 = piVar3[2];
            if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          iVar2 = iVar2 + -8;
        } while (iVar2 != 0);
        iVar2 = *(int *)(param1_00 + 0xc);
      }
      *(int *)(param1_00 + 0x10) = iVar1 - iVar2 >> 3;
      unnamed_function_14769(iVar2);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4386   WASM index 4386  Address 0x80483c8e */

int * unnamed_function_4386(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  if (param2 == (undefined4 *)0x0) {
    return (int *)0;
  }
  piVar1 = (int *)export::_Znwm(0x24);
  uVar6 = *(undefined8 *)(param2 + 5);
  *(undefined8 *)(piVar1 + 5) = uVar6;
  piVar1[4] = param2[4];
  piVar1[7] = param2[7];
  puVar5 = (uint *)param2[8];
  piVar1[8] = (int)puVar5;
  uVar4 = *puVar5;
  if (uVar4 != 0) {
    iVar2 = (**(code **)((ulonglong)uVar4 * 4))((int)uVar6);
    piVar1[5] = iVar2;
  }
  iVar2 = unnamed_function_4386(param1,(undefined4 *)*param2,param3);
  iVar3 = unnamed_function_4386(param1,(undefined4 *)param2[1],param3);
  piVar1[1] = iVar3;
  *piVar1 = iVar2;
  *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(param2 + 3);
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar1;
  }
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar1;
  }
  return piVar1;
}



/* F4387   WASM index 4387  Address 0x80483d33 */

void unnamed_function_4387(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3584;
  if ((piRam001e3584 != (int *)0x0) &&
     (iVar2 = piRam001e3584[1], piRam001e3584[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e357c;
  if ((piRam001e357c != (int *)0x0) &&
     (iVar2 = piRam001e357c[1], piRam001e357c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3574;
  if ((piRam001e3574 != (int *)0x0) &&
     (iVar2 = piRam001e3574[1], piRam001e3574[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4388_data_avatar_recipe_loadAvatarXdt   WASM index 4388  Address 0x80483e41 */

void unnamed_function_4388(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4329(auStack_10);
  iStack_14 = 0x190f30;
  uStack_18 = 0x15cd;
  unnamed_function_2900(&uStack_8,auStack_10,auStack_20);
  uStack_28 = uStack_8;
  unnamed_function_5366(param1,&uStack_28);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F4389   WASM index 4389  Address 0x80483f00 */

void unnamed_function_4389(undefined1 (*param1) [16],undefined4 param2,undefined1 (*param3) [16])

{
  int iVar1;
  
  iVar1 = unnamed_function_5754(param3);
  if (iVar1 != 0) {
    *(undefined8 *)param1[1] = 0;
    *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
    (*param1)[0] = 1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    return;
  }
  *param1 = *param3;
  *(undefined4 *)param1[1] = *(undefined4 *)param3[1];
  iVar1 = *(int *)(param3[1] + 4);
  *(int *)(param1[1] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param3[1] + 8);
  iVar1 = *(int *)(param3[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param3[2];
  iVar1 = *(int *)(param3[2] + 4);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F4390_data_avatar_recipe_buildRecipe   WASM index 4390  Address 0x80483fc6 */

void unnamed_function_4390(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  char cStack_1;
  
  cStack_1 = '\x01';
  uVar2 = unnamed_function_7012(param3,0);
  unnamed_function_4370(auStack_30,uVar2,&cStack_1);
  if (cStack_1 == '\0') {
    uStack_b8 = 0;
    uStack_c0 = 3;
    auStack_c8[0] = 0x144e53;
    piVar3 = (int *)export::_Znwm(0x18);
    *piVar3 = 0x174328;
    piVar3[1] = 0;
    piVar3[2] = 0;
    pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
    piVar3[4] = 0x15;
    piVar3[5] = -0x7fffffe0;
    piVar3[3] = (int)pauVar4;
    pauVar4[1][5] = 0;
    *(ulonglong *)(*pauVar4 + 0xd) = CONCAT53(uRam001472d9,uRam001472d6);
    auVar1._13_3_ = uRam001472d6;
    auVar1._0_13_ = auRam001472c9;
    *pauVar4 = auVar1;
    uStack_94 = 1;
    piStack_b0 = piVar3 + 3;
    _auStack_a8 = ZEXT816(0);
    puStack_98 = auStack_c8;
    uStack_d0 = CONCAT44(1,puStack_98);
    piStack_ac = piVar3;
    unnamed_function_5756(auStack_90,&uStack_d0);
    uStack_40 = uStack_70;
    uStack_34 = 1;
    auStack_68[0] = 0x12f8a3;
    auStack_60 = auStack_90;
    _auStack_50 = _auStack_80;
    uStack_70 = 0;
    puStack_38 = auStack_68;
    uStack_d8 = CONCAT44(1,puStack_38);
    _auStack_80 = ZEXT816(0);
    unnamed_function_5756(param1,&uStack_d8);
    piVar3 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
    piVar3 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar3 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar3 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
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
  }
  else {
    *param1 = auStack_30;
    param1[1] = _auStack_20;
    *(undefined8 *)param1[2] = uStack_10;
    _auStack_20 = ZEXT816(0);
    uStack_10 = 0;
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F4391_data_avatar_recipe_ensureLooks   WASM index 4391  Address 0x80484594 */

void unnamed_function_4391(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  char *pcVar2;
  int iVar3;
  double param3_00;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piStack_c = (int *)export::_Znwm(0x68);
  *piStack_c = 0x17430c;
  piStack_c[1] = 0;
  piStack_c[2] = 0;
  piStack_10 = piStack_c + 4;
  memory_fill(0,0x58,0,piStack_10);
  param1_00 = unnamed_function_7012(param3,0);
  pcVar2 = (char *)unnamed_function_7012(param3,1);
  if (*pcVar2 == '\x02') {
    pcVar2 = (char *)unnamed_function_7012(param3,1);
    param3_00 = *(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      param3_00 = 0.0;
    }
  }
  else {
    param3_00 = 4000.0;
  }
  iVar3 = unnamed_function_4332(param1_00,&piStack_10,param3_00);
  piVar1 = piStack_c;
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    piStack_8 = piStack_10;
    piStack_4 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_18 = CONCAT44(piStack_c,piStack_10);
    unnamed_function_5366(param1,&uStack_18);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4392_data_avatar_recipe_lookReady   WASM index 4392  Address 0x804846fe */

void unnamed_function_4392(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piStack_c = (int *)export::_Znwm(0x68);
  *piStack_c = 0x17430c;
  piStack_c[1] = 0;
  piStack_c[2] = 0;
  piStack_10 = piStack_c + 4;
  memory_fill(0,0x58,0,piStack_10);
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_4339(param1_00,&piStack_10);
  piVar1 = piStack_c;
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    piStack_8 = piStack_10;
    piStack_4 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_18 = CONCAT44(piStack_c,piStack_10);
    unnamed_function_5366(param1,&uStack_18);
  }
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4393_data_avatar_recipe_itemFit   WASM index 4393  Address 0x80484828 */

void unnamed_function_4393(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 param4;
  double dVar4;
  longlong lVar5;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  param4 = unnamed_function_7012(param3,2);
  unnamed_function_4340(param1,uVar1,uVar3,param4);
  return;
}



/* F4394_data_avatar_recipe_itemTags   WASM index 4394  Address 0x8048487b */

void unnamed_function_4394(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  unnamed_function_4342(param1,uVar1,uVar3);
  return;
}



/* F4395_data_avatar_recipe_itemSwaps   WASM index 4395  Address 0x804848c7 */

void unnamed_function_4395(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  unnamed_function_4343(param1,uVar1,uVar3);
  return;
}



/* F4396_data_avatar_recipe_itemTrail   WASM index 4396  Address 0x80484913 */

void unnamed_function_4396(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  unnamed_function_4344(param1,uVar1,uVar3);
  return;
}



/* F4397_data_avatar_recipe_itemTexture   WASM index 4397  Address 0x8048495f */

void unnamed_function_4397(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 param4;
  double dVar4;
  longlong lVar5;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  param4 = unnamed_function_7012(param3,2);
  unnamed_function_4345(param1,uVar1,uVar3,param4);
  return;
}



/* F4398_data_avatar_recipe_itemRig   WASM index 4398  Address 0x804849b2 */

void unnamed_function_4398(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 param4;
  double dVar4;
  longlong lVar5;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  param4 = unnamed_function_7012(param3,2);
  unnamed_function_4346(param1,uVar1,uVar3,param4);
  return;
}



/* F4399_data_avatar_recipe_skinPalette   WASM index 4399  Address 0x80484a05 */

void unnamed_function_4399(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  double param3_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_5753(param1_00);
  unnamed_function_4353(param1,0x190a80,param3_00);
  return;
}


