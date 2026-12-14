
/* F2500   WASM index 2500  Address 0x8029a15a */

void unnamed_function_2500(undefined4 param1)

{
  int *param1_00;
  undefined4 *param1_01;
  int iVar1;
  int iVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e25d8;
  iVar1 = iRam001e25d0;
  while (param1_00 != (int *)0x0) {
    param1_01 = (undefined4 *)param1_00[3];
    iRam001e25d0 = iVar1;
    param1_00[3] = 0;
    iVar1 = *param1_00;
    if (param1_01 != (undefined4 *)0x0) {
      iVar2 = param1_01[0xb];
      if (iVar2 != 0) {
        iVar3 = iVar2;
        if (param1_01[0xc] != 0) {
          iVar3 = param1_01[0xc] * 0x3c;
          do {
            unnamed_function_2020(iVar3 + iVar2 + -0x3c);
            iVar3 = iVar3 + -0x3c;
          } while (iVar3 != 0);
          iVar3 = param1_01[0xb];
        }
        param1_01[0xc] = (iVar2 - iVar3) / 0x3c;
        unnamed_function_14769(iVar3);
      }
      if (*(char *)((int)param1_01 + 0x17) < '\0') {
        unnamed_function_14769(param1_01[3]);
      }
      if (*(char *)((int)param1_01 + 0xb) < '\0') {
        unnamed_function_14769(*param1_01);
      }
      unnamed_function_14769(param1_01);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar1 = iRam001e25d0;
  }
  iRam001e25d0 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F2501   WASM index 2501  Address 0x8029a244 */

void unnamed_function_2501(int *param1,undefined8 *param2)

{
  int iVar1;
  uint uVar2;
  undefined8 *param1_00;
  int *piVar3;
  int iVar4;
  
  if (param1 != (int *)param2) {
    iVar1 = (int)*(char *)((int)param1 + 0xb);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      piVar3 = (int *)*param1;
      if (-1 < iVar1) {
        piVar3 = param1;
      }
      iVar4 = param1[1];
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param2,piVar3,iVar4);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param2,*param1,param1[1]);
    }
    else {
      *(int *)(param2 + 1) = param1[2];
      *param2 = *(undefined8 *)param1;
    }
    param1_00 = (undefined8 *)((int)param2 + 0xc);
    iVar1 = (int)*(char *)((int)param1 + 0x17);
    if (*(char *)((int)param2 + 0x17) < '\0') {
      piVar3 = (int *)param1[3];
      if (-1 < iVar1) {
        piVar3 = param1 + 3;
      }
      iVar4 = param1[4];
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,piVar3,iVar4);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,param1[3],param1[4]);
    }
    else {
      *(int *)((int)param2 + 0x14) = param1[5];
      *param1_00 = *(undefined8 *)(param1 + 3);
    }
  }
  *(undefined1 (*) [16])(param2 + 3) = *(undefined1 (*) [16])(param1 + 6);
  *(int *)(param2 + 5) = param1[10];
  unnamed_function_2047((int *)((int)param2 + 0x2c),param1[0xc]);
  if (param1[0xc] != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      unnamed_function_2501
                ((int *)(param1[0xb] + iVar1),(undefined8 *)(*(int *)((int)param2 + 0x2c) + iVar1));
      iVar1 = iVar1 + 0x3c;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param1[0xc]);
  }
  return;
}



/* F2502   WASM index 2502  Address 0x8029a388 */

void unnamed_function_2502(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  int iVar1;
  undefined4 *param1_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  *param1 = *param2;
  if (param1 != param2) {
    param1_00 = *(undefined4 **)(param1[1] + 4);
    if (param1_00 != (undefined4 *)0x0) {
      if (*(char *)((int)param1_00 + 0xb) < '\0') {
        unnamed_function_14769(*param1_00);
      }
      unnamed_function_14769(param1_00);
    }
    *(undefined4 *)(param1[1] + 4) = *(undefined4 *)(param2[1] + 4);
    *(undefined4 *)(param2[1] + 4) = 0;
    iVar2 = *(int *)(param1[1] + 8);
    if (iVar2 != 0) {
      piVar3 = *(int **)(iVar2 + 4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      unnamed_function_14769(iVar2);
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
    *(undefined4 *)(param2[1] + 8) = 0;
    piVar3 = *(int **)(param1[1] + 0xc);
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        iVar4 = iVar2;
        if (piVar3[1] != 0) {
          iVar4 = piVar3[1] * 0x30;
          do {
            unnamed_function_2145(iVar4 + iVar2 + -0x28);
            iVar4 = iVar4 + -0x30;
          } while (iVar4 != 0);
          iVar4 = *piVar3;
        }
        piVar3[1] = (iVar2 - iVar4) / 0x30;
        unnamed_function_14769(iVar4);
      }
      unnamed_function_14769(piVar3);
    }
    *(undefined4 *)(param1[1] + 0xc) = *(undefined4 *)(param2[1] + 0xc);
    *(undefined4 *)(param2[1] + 0xc) = 0;
    piVar3 = *(int **)param1[2];
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        iVar4 = iVar2;
        if (piVar3[1] != 0) {
          iVar4 = piVar3[1] * 0x28 + iVar2;
          do {
            iVar4 = iVar4 + -0x28;
            iVar1 = unnamed_function_2145(iVar4);
          } while (iVar2 != iVar1);
          iVar4 = *piVar3;
        }
        piVar3[1] = (iVar2 - iVar4) / 0x28;
        unnamed_function_14769(iVar4);
      }
      unnamed_function_14769(piVar3);
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
    *(undefined4 *)param2[2] = 0;
  }
  param1[2][5] = 0;
  param1[2][4] = param2[2][4];
  return;
}



/* F2503   WASM index 2503  Address 0x8029a55a */

void unnamed_function_2503
               (undefined8 *param1,undefined4 param2,int param3,undefined4 param4,undefined1 *param5
               )

{
  undefined1 uVar1;
  undefined4 uVar2;
  int param1_00;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  param1_00 = *(int *)(param3 + 0x1c);
  uVar2 = unnamed_function_2498(param2);
  if (param1_00 == 0) {
    uVar2 = unnamed_function_2064
                      (uVar2,*(undefined4 *)(param3 + 0x10),*(undefined4 *)(param3 + 0x14),param4,
                       param1);
    uVar1 = (undefined1)uVar2;
  }
  else {
    uVar2 = unnamed_function_2066(param1_00,uVar2,*(undefined4 *)(param3 + 0x20),param1);
    uVar1 = (undefined1)uVar2;
  }
  if (param5 != (undefined1 *)0x0) {
    *param5 = uVar1;
  }
  return;
}



/* F2504   WASM index 2504  Address 0x8029a5b5 */

int unnamed_function_2504(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  int *piVar9;
  int param1_00;
  double dStack_40;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  longlong *plStack_20;
  undefined4 uStack_1c;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  double *pdStack_c;
  int iStack_8;
  
  if ((*(char *)(param1 + 0x58) == '\x01') && (*(char *)(param1 + 0x70) != '\x01')) {
    *(undefined1 *)(param1 + 0x70) = 1;
    piVar4 = *(int **)(param1 + 0x50);
    if (piVar4 != (int *)0x0) {
      uVar5 = piVar4[10];
      if (*(uint *)(param1 + 0x24) < uVar5) {
        if (0x6666666 < uVar5) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar6 = *(int *)(param1 + 0x20);
        uVar3 = export::_Znwm(uVar5 * 0x28);
        param1_00 = *(int *)(param1 + 0x1c);
        iVar6 = iVar6 * 0x28;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,param1_00,uVar3);
        }
        *(uint *)(param1 + 0x24) = uVar5;
        *(undefined4 *)(param1 + 0x1c) = uVar3;
        if (param1_00 != 0) {
          unnamed_function_14769(param1_00);
        }
        uVar5 = piVar4[10];
      }
      if (uVar5 != 0) {
        plVar7 = (longlong *)piVar4[9];
        plVar8 = plVar7 + uVar5 * 3;
        do {
          uStack_28 = 0;
          dStack_40 = (double)*plVar7;
          uStack_38 = (undefined4)plVar7[2];
          iStack_34 = (int)*(short *)((int)plVar7 + 0x14);
          iStack_30 = 0;
          piVar9 = (int *)*piVar4;
          if ((((piVar9 != (int *)0x0) && (piVar9[2] == 0)) && (piVar9[3] == 0)) && (*piVar9 != 0))
          {
            iStack_30 = *piVar9 + (int)plVar7[1];
          }
          uStack_2c = *(undefined4 *)((int)plVar7 + 0xc);
          pauStack_14 = (undefined1 (*) [16])
                        (*(int *)(param1 + 0x1c) + *(int *)(param1 + 0x20) * 0x28);
          ppauStack_10 = &pauStack_14;
          if (*(int *)(param1 + 0x20) == *(int *)(param1 + 0x24)) {
            piStack_24 = piVar4;
            plStack_20 = plVar7;
            pdStack_c = &dStack_40;
            iStack_8 = param1 + 0x1c;
            unnamed_function_1160(&ppauStack_10);
          }
          else {
            *(ulonglong *)pauStack_14[2] = CONCAT44(uStack_1c,plVar7);
            auVar2._4_4_ = uStack_2c;
            auVar2._0_4_ = iStack_30;
            auVar2._8_4_ = 0;
            auVar2._12_4_ = piVar4;
            pauStack_14[1] = auVar2;
            auVar1._8_4_ = uStack_38;
            auVar1._0_8_ = dStack_40;
            auVar1._12_4_ = iStack_34;
            *pauStack_14 = auVar1;
            pauStack_14 = (undefined1 (*) [16])(pauStack_14[2] + 8);
          }
          *(int *)(param1 + 0x20) = ((int)pauStack_14 - *(int *)(param1 + 0x1c)) / 0x28;
          plVar7 = plVar7 + 3;
        } while (plVar7 != plVar8);
      }
    }
  }
  return param1 + 0x1c;
}



/* F2505   WASM index 2505  Address 0x8029a79e */

void unnamed_function_2505(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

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
            goto code_r0x8029aa8f;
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
  piVar1 = (int *)export::_Znwm(0x48);
  iVar5 = *(int *)*param4;
  piVar1[3] = 0;
  piVar1[4] = 0;
  *(undefined1 (*) [16])(piVar1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xd) = ZEXT816(0);
  piVar1[0x11] = 0;
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = iVar5;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8029a9f2;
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
code_r0x8029a9b6:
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
    if (uVar9 < uVar4) goto code_r0x8029a9b6;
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
code_r0x8029a9f2:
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
code_r0x8029aa8f:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F2506   WASM index 2506  Address 0x8029aa9b */

undefined4 unnamed_function_2506(undefined4 param1,undefined4 param2,undefined4 param3)

{
  longlong lVar1;
  
  lVar1 = unnamed_function_2037(param1,param2,param3);
  if (lVar1 < 1) {
    lVar1 = 0;
  }
  return (int)lVar1;
}



/* F2507   WASM index 2507  Address 0x8029aab4 */

void unnamed_function_2507
               (undefined8 *param1,undefined4 param2,undefined4 param3,undefined4 param4,
               undefined4 param5,undefined4 param6)

{
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  unnamed_function_2036(param2,param3,param4,param5,param6,0,param1,0);
  return;
}



/* F2508   WASM index 2508  Address 0x8029aad9 */

void unnamed_function_2508(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e25f0;
  iVar3 = iRam001e25e8;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e25e8 = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e25e8;
  }
  iRam001e25e8 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2509   WASM index 2509  Address 0x8029ab56 */

void unnamed_function_2509(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iStack_c = 0x1743cc;
  uStack_10 = 0xd;
  unnamed_function_185(&pcStack_8,param2,auStack_18,param3);
  puStack_1c = (uint *)0x17b5dc;
  uStack_20 = 0x9d7;
  puVar5 = (undefined4 *)export::_Znwm(0x3c);
  puVar2 = puStack_1c;
  uVar1 = uStack_20;
  *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 1) = 1;
  *puVar5 = 0x17b3dc;
  param1[1] = puVar5;
  puVar11 = puVar5 + 3;
  *param1 = puVar11;
  uVar6 = uStack_28;
  if (*puStack_1c != 0) {
    uVar6 = (**(code **)((ulonglong)*puStack_1c * 4))(uStack_28);
  }
  iStack_44 = 0x17b5bc;
  uStack_48 = 0x9d8;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_8;
  puVar7[3] = uStack_24;
  puVar7[2] = uVar6;
  puVar7[1] = puVar5;
  *puVar7 = puVar11;
  puVar7[5] = puVar2;
  puVar7[4] = uVar1;
  uVar9 = puVar2[1];
  puStack_50 = puVar7;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)uVar1 * 4))(&uStack_40,puVar7 + 2,pcStack_8 + 4);
      uStack_68 = uStack_40;
      unnamed_function_258(puVar7,&uStack_68);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_50);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *puVar8 = CONCAT44(uStack_4c,puVar7);
      *(undefined4 *)(puVar8 + 1) = uStack_48;
      *(int *)((int)puVar8 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcVar3 + 0x1c) = (int)puVar8 - *(int *)(pcVar3 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar10 = puVar2;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(uVar6);
  }
  puVar5[1] = puVar5[1] + 1;
  iVar4 = 0x17b5cc;
  iStack_54 = 0x17b5cc;
  uStack_58 = 0x9d9;
  puVar7 = (undefined4 *)export::_Znwm(8);
  puVar7[1] = puVar5;
  *puVar7 = puVar11;
  puStack_60 = puVar7;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)(pcStack_8 + 0xc),*(undefined4 *)(pcStack_8 + 0x10));
      }
      else {
        iStack_38 = *(int *)(pcStack_8 + 0x14);
        uStack_40 = *(undefined8 *)(pcStack_8 + 0xc);
      }
      unnamed_function_275(puVar7,&uStack_40);
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_60);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar8 + 0xc) = 0x17b5cc;
      *puVar8 = CONCAT44(uStack_5c,puVar7);
      *(undefined4 *)(puVar8 + 1) = 0x9d9;
      iStack_54 = 0x1743cc;
      uStack_58 = 0;
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcStack_8 + 0x28) = (int)puVar8 - *(int *)(pcStack_8 + 0x24) >> 4;
    iVar4 = iStack_54;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_60);
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))(uStack_28);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  return;
}



/* F2510   WASM index 2510  Address 0x8029af61 */

void unnamed_function_2510(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_2512(param1,param3);
  return;
}



/* F2511   WASM index 2511  Address 0x8029af6b */

void unnamed_function_2511(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_190(auStack_8,param2);
  unnamed_function_2512(param1,auStack_8);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2512   WASM index 2512  Address 0x8029afe9 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_2512(int *param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  double dVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined8 *param1_00;
  undefined4 *puVar7;
  int iVar8;
  undefined8 **ppuVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined8 *param2_00;
  uint uVar22;
  int param3;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [12];
  int iStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  int *piStack_48;
  undefined8 **appuStack_44 [4];
  undefined8 **ppuStack_34;
  undefined8 uStack_30;
  undefined8 *puStack_28;
  int iStack_24;
  undefined8 *puStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined8 ***pppuStack_8;
  int *piStack_4;
  
  ppuVar9 = (undefined8 **)*param2;
  if (ppuVar9 == (undefined8 **)0x0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    if (cRam001e25fc == '\0') {
      _uRam001e25e8 = ZEXT816(0);
      uRam001e25f8 = 0x3f800000;
      unnamed_function_14685(0x9d6);
      cRam001e25fc = '\x01';
      ppuVar9 = (undefined8 **)*param2;
    }
    uVar15 = uRam001e25e8._4_4_;
    if ((uRam001e25e8._4_4_ != 0) && (uRam001e25f4 != 0)) {
      ppuStack_10 = ppuVar9;
      uVar6 = export::_ZNSt3__213__hash_memoryEPKvm(&ppuStack_10,4);
      uVar20 = uVar6 & uVar15 - 1;
      uVar22 = popcnt(uVar15);
      if ((1 < uVar22) && (uVar20 = uVar6, uVar15 <= uVar6)) {
        uVar20 = uVar6 % uVar15;
      }
      piVar11 = *(int **)((int)uRam001e25e8 + uVar20 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        do {
          uVar18 = piVar11[1];
          if (uVar6 == uVar18) {
            if ((undefined8 **)piVar11[2] == ppuVar9) {
              *param1 = 0;
              if (piVar11[4] != 0) {
                piVar14 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar11[4]);
                param1[1] = (int)piVar14;
                if (piVar14 != (int *)0x0) {
                  iVar10 = piVar11[3];
                  *param1 = iVar10;
                  if (iVar10 != 0) {
                    return;
                  }
                  iVar10 = piVar14[1];
                  piVar14[1] = iVar10 + -1;
                  if (iVar10 == 0) {
                    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
                    iVar10 = piVar14[2];
                    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                    }
                  }
                }
              }
              break;
            }
          }
          else {
            if (uVar22 < 2) {
              uVar18 = uVar18 & uVar15 - 1;
            }
            else if (uVar15 <= uVar18) {
              uVar18 = uVar18 % uVar15;
            }
            if (uVar18 != uVar20) break;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
    }
    param1_00 = (undefined8 *)export::_Znwm(0x50);
    memory_fill(0,0x50,0,param1_00);
    *(undefined4 *)(param1_00 + 6) = 0x3f800000;
    *(undefined1 (*) [16])(param1_00 + 7) = ZEXT816(0);
    *(undefined4 *)(param1_00 + 9) = 0;
    iVar10 = *param2;
    piVar11 = (int *)param2[1];
    if (piVar11 == (int *)0x0) {
      *param1 = (int)param1_00;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = param1_00;
      puVar7[4] = 0;
      puVar7[3] = iVar10;
      *puVar7 = 0x17b534;
      *(undefined8 *)(puVar7 + 1) = 0;
      param1[1] = (int)puVar7;
    }
    else {
      *param1 = (int)param1_00;
      piVar11[1] = piVar11[1] + 1;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      piVar11[1] = piVar11[1] + 1;
      puVar7[4] = piVar11;
      puVar7[3] = iVar10;
      *puVar7 = 0x17b534;
      *(undefined8 *)(puVar7 + 1) = 0;
      piVar11[1] = piVar11[1] + 1;
      puVar7[5] = param1_00;
      iVar10 = piVar11[1];
      piVar11[1] = iVar10 + -1;
      if (iVar10 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar10 = piVar11[2];
        if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      param1[1] = (int)puVar7;
      iVar10 = piVar11[1];
      piVar11[1] = iVar10 + -1;
      if (iVar10 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar10 = piVar11[2];
        if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
    puVar19 = (undefined8 *)*param2;
    if (param1_00 != puVar19) {
      iVar10 = (int)*(char *)((int)puVar19 + 0xb);
      if (*(char *)((int)param1_00 + 0xb) < '\0') {
        puVar21 = *(undefined8 **)puVar19;
        if (-1 < iVar10) {
          puVar21 = puVar19;
        }
        iVar13 = *(int *)((int)puVar19 + 4);
        if (-1 < iVar10) {
          iVar13 = iVar10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,puVar21,iVar13);
      }
      else if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar19 + 1);
        *param1_00 = *puVar19;
      }
    }
    iVar10 = *param2;
    piVar11 = (int *)(iVar10 + 0xc);
    puVar19 = (undefined8 *)export::_Znwm(0x80);
    *(undefined4 *)puVar19 = 0x17a6e8;
    *(undefined8 *)((int)puVar19 + 4) = 0;
    ppuVar9 = (undefined8 **)((int)puVar19 + 0xc);
    memory_fill(0,0x74,0,ppuVar9);
    *(undefined1 (*) [16])((int)puVar19 + 0x14) = ZEXT816(0);
    puVar19[5] = 0;
    *(undefined1 (*) [16])(puVar19 + 6) = ZEXT816(0);
    puVar19[8] = 0x3f80000000000000;
    *(undefined1 (*) [16])(puVar19 + 0xd) = ZEXT816(0);
    puVar19[9] = 0;
    *(undefined1 (*) [16])(puVar19 + 10) = ZEXT816(0);
    *(undefined8 *)((int)puVar19 + 0x5d) = 0;
    *(undefined4 *)((int)puVar19 + 0x24) = 0x3f800000;
    *(undefined4 *)(puVar19 + 0xf) = 0x3f800000;
    puVar7 = (undefined4 *)*piVar11;
    *(undefined4 *)((int)puVar19 + 0xc) = puVar7[2];
    *(undefined1 *)(puVar19 + 2) = *(undefined1 *)(puVar7 + 3);
    uVar12 = *puVar7;
    iVar13 = puVar7[1];
    ppuStack_10 = ppuVar9;
    puStack_c = puVar19;
    if (iVar13 == 0) {
      *(undefined4 *)(puVar19 + 0xb) = 0;
      *(undefined4 *)((int)puVar19 + 0x54) = uVar12;
    }
    else {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      *(undefined4 *)((int)puVar19 + 0x54) = uVar12;
      piVar14 = *(int **)(puVar19 + 0xb);
      *(int *)(puVar19 + 0xb) = iVar13;
      if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar13 = piVar14[2];
        if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
    }
    iVar13 = *piVar11;
    iVar10 = *(int *)(iVar10 + 0x10);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    *(int *)((int)puVar19 + 0x5c) = iVar13;
    piVar14 = *(int **)(puVar19 + 0xc);
    *(int *)(puVar19 + 0xc) = iVar10;
    if ((piVar14 != (int *)0x0) && (iVar10 = piVar14[1], piVar14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar10 = piVar14[2];
      if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    iVar10 = *piVar11;
    piVar14 = *(int **)(iVar10 + 0x10);
    if (piVar14 != (int *)(iVar10 + 0x14)) {
      do {
        piStack_48 = piVar14 + 4;
        appuStack_44[0] = ppuStack_10 + 2;
        unnamed_function_2505(&iStack_78,appuStack_44,piStack_48,&piStack_48);
        *(int **)(iStack_78 + 0x44) = piVar14 + 5;
        piVar5 = piVar14;
        piVar4 = (int *)piVar14[1];
        if ((int *)piVar14[1] == (int *)0x0) {
          do {
            piVar14 = (int *)piVar5[2];
            bVar1 = piVar5 != (int *)*piVar14;
            piVar5 = piVar14;
          } while (bVar1);
        }
        else {
          do {
            piVar14 = piVar4;
            piVar4 = (int *)*piVar14;
          } while ((int *)*piVar14 != (int *)0x0);
        }
      } while (piVar14 != (int *)(iVar10 + 0x14));
      iVar10 = *piVar11;
      ppuVar9 = ppuStack_10;
    }
    *(undefined1 *)(ppuVar9 + 0x16) = 1;
    iVar13 = *(int *)(iVar10 + 0x4c);
    if (iVar13 != 0) {
      iVar16 = *(int *)(iVar10 + 0x48);
      iVar10 = 0;
      do {
        iStack_50 = 0;
        uStack_58 = 0;
        auStack_68 = SUB1612(ZEXT816(0),0);
        iStack_5c = 0;
        iStack_78 = 0;
        uStack_74 = 0;
        iStack_70 = 0;
        uStack_6c = 0;
        piVar11 = (int *)(iVar10 + iVar16);
        if (piVar11 == &iStack_78) {
          uStack_6c = SUB164(*(undefined1 (*) [16])(piVar11 + 3),0);
          auStack_68 = SUB1612(*(undefined1 (*) [16])(piVar11 + 3),4);
          iStack_5c = piVar11[7];
        }
        else {
          if (*(char *)((int)piVar11 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&iStack_78,*piVar11,piVar11[1]);
          }
          else {
            iStack_70 = piVar11[2];
            iStack_78 = (int)*(undefined8 *)piVar11;
            uStack_74 = (undefined4)((ulonglong)*(undefined8 *)piVar11 >> 0x20);
          }
          uStack_6c = SUB164(*(undefined1 (*) [16])(piVar11 + 3),0);
          auStack_68 = SUB1612(*(undefined1 (*) [16])(piVar11 + 3),4);
          iStack_5c = piVar11[7];
          piVar14 = piVar11 + 8;
          iVar8 = (int)*(char *)((int)piVar11 + 0x2b);
          if (iStack_50 < 0) {
            piVar5 = (int *)*piVar14;
            if (-1 < iVar8) {
              piVar5 = piVar14;
            }
            param3 = piVar11[9];
            if (-1 < iVar8) {
              param3 = iVar8;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_58,piVar5,param3);
          }
          else if (iVar8 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_58,*piVar14,piVar11[9]);
          }
          else {
            iStack_50 = piVar11[10];
            uStack_58 = *(undefined8 *)piVar14;
          }
        }
        if (ppuVar9[0x10] == ppuVar9[0x11]) {
          iVar8 = unnamed_function_2019(ppuVar9 + 0xf,&iStack_78);
        }
        else {
          puVar19 = (undefined8 *)((int)ppuVar9[0xf] + (int)ppuVar9[0x10] * 0x2c);
          if (iStack_70 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar19,iStack_78,uStack_74);
          }
          else {
            *(int *)(puVar19 + 1) = iStack_70;
            *puVar19 = CONCAT44(uStack_74,iStack_78);
          }
          *(int *)((int)puVar19 + 0x1c) = iStack_5c;
          auVar2._4_12_ = auStack_68;
          auVar2._0_4_ = uStack_6c;
          *(undefined1 (*) [16])((int)puVar19 + 0xc) = auVar2;
          if (iStack_50 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar19 + 4,(undefined4)uStack_58,uStack_58._4_4_);
            iVar8 = (int)puVar19 + 0x2c;
          }
          else {
            *(int *)(puVar19 + 5) = iStack_50;
            puVar19[4] = uStack_58;
            iVar8 = (int)puVar19 + 0x2c;
          }
        }
        ppuVar9[0x10] = (undefined8 *)((iVar8 - (int)ppuVar9[0xf]) / 0x2c);
        if (iStack_50 < 0) {
          unnamed_function_14769((undefined4)uStack_58);
        }
        if (iStack_70 < 0) {
          unnamed_function_14769(iStack_78);
        }
        iVar10 = iVar10 + 0x2c;
      } while (iVar13 * 0x2c != iVar10);
    }
    piVar11 = *(int **)(param1_00 + 2);
    *(ulonglong *)((int)param1_00 + 0xc) = CONCAT44(puStack_c,ppuStack_10);
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    unnamed_function_2226(&puStack_28,*param2 + 0x14);
    if (iStack_24 != 0) {
      iVar10 = iStack_24 * 0xc;
      piVar11 = (int *)((int)param1_00 + 0x14);
      puVar19 = puStack_28;
      do {
        iVar13 = unnamed_function_172(*param2 + 0x14,puVar19);
        if (iVar13 != 0) {
          ppuStack_34 = *(undefined8 ***)(iVar13 + 0x18);
          uStack_30 = (double)*(longlong *)(iVar13 + 0x20);
          puVar21 = *(undefined8 **)(param1_00 + 3);
          puStack_18 = puVar19;
          puStack_14 = param1_00 + 4;
          unnamed_function_167(&ppuStack_10,&puStack_14,puVar19,&puStack_18);
          ppuStack_10[5] = puVar21;
          puVar21 = (undefined8 *)(*(int *)((int)param1_00 + 0x14) + *(int *)(param1_00 + 3) * 0x18)
          ;
          pppuStack_8 = &ppuStack_34;
          puStack_14 = puVar21;
          ppuStack_10 = &puStack_14;
          puStack_c = puVar19;
          piStack_4 = piVar11;
          if (*(int *)((int)param1_00 + 0x1c) == *(int *)(param1_00 + 3)) {
            iVar13 = *(int *)(param1_00 + 3);
            uVar15 = iVar13 + 1;
            if (0xaaaaaaa < uVar15) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar20 = *(uint *)((int)param1_00 + 0x1c) << 1;
            if (uVar20 <= uVar15) {
              uVar20 = uVar15;
            }
            uVar15 = 0xaaaaaaa;
            if (*(uint *)((int)param1_00 + 0x1c) < 0x5555555) {
              uVar15 = uVar20;
            }
            if (uVar15 == 0) {
              iVar16 = 0;
            }
            else {
              if (0xaaaaaaa < uVar15) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar16 = export::_Znwm(uVar15 * 0x18);
            }
            puVar21 = (undefined8 *)(iVar16 + iVar13 * 0x18);
            if (*(char *)((int)puVar19 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar21,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
              iVar13 = *(int *)(param1_00 + 3);
              dVar3 = uStack_30;
            }
            else {
              *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar19 + 1);
              *puVar21 = *puVar19;
              dVar3 = uStack_30;
            }
            uStack_30._4_4_ = (undefined4)((ulonglong)dVar3 >> 0x20);
            uStack_30._0_4_ = SUB84(dVar3,0);
            *(undefined4 *)((int)puVar21 + 0x14) = uStack_30._4_4_;
            *(ulonglong *)((int)puVar21 + 0xc) = CONCAT44((undefined4)uStack_30,ppuStack_34);
            iVar16 = *piVar11;
            if (iVar13 * 0x18 != 0) {
              memory_copy(0,0,iVar13 * 0x18,iVar16,puVar21 + iVar13 * -3);
            }
            *(uint *)((int)param1_00 + 0x1c) = uVar15;
            *(int *)(param1_00 + 3) = (iVar13 * 0x18 + 0x18) / 0x18;
            *piVar11 = (int)(puVar21 + iVar13 * -3);
            if (iVar16 != 0) {
              uStack_30 = dVar3;
              unnamed_function_14769(iVar16);
              dVar3 = uStack_30;
            }
            *ppuStack_10 = puVar21 + 3;
          }
          else {
            if (*(char *)((int)puVar19 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar21,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
              dVar3 = uStack_30;
            }
            else {
              *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar19 + 1);
              *puVar21 = *puVar19;
              dVar3 = uStack_30;
            }
            uStack_30._4_4_ = (undefined4)((ulonglong)dVar3 >> 0x20);
            uStack_30._0_4_ = SUB84(dVar3,0);
            *(undefined4 *)((int)puVar21 + 0x14) = uStack_30._4_4_;
            *(ulonglong *)((int)puVar21 + 0xc) = CONCAT44((undefined4)uStack_30,ppuStack_34);
            puStack_14 = puStack_14 + 3;
          }
          *(int *)(param1_00 + 3) = ((int)puStack_14 - *(int *)((int)param1_00 + 0x14)) / 0x18;
          uStack_30 = dVar3;
        }
        puVar19 = (undefined8 *)((int)puVar19 + 0xc);
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
    }
    puVar19 = puStack_28;
    if (puStack_28 != (undefined8 *)0x0) {
      if (iStack_24 != 0) {
        iVar10 = iStack_24 * 0xc;
        do {
          if (*(char *)((int)puVar19 + iVar10 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar19 + iVar10 + -0xc));
          }
          iVar10 = iVar10 + -0xc;
        } while (iVar10 != 0);
      }
      iStack_24 = ((int)puVar19 - (int)puStack_28) / 0xc;
      unnamed_function_14769(puStack_28);
      param1_00 = (undefined8 *)*param1;
    }
    iVar10 = *param2;
    param1_00[7] = (double)*(uint *)(iVar10 + 0x34);
    puVar19 = param1_00 + 8;
    puVar21 = (undefined8 *)(iVar10 + 0x38);
    if (puVar19 != puVar21) {
      iVar13 = (int)*(char *)(iVar10 + 0x43);
      if (*(char *)((int)param1_00 + 0x4b) < '\0') {
        param2_00 = *(undefined8 **)(iVar10 + 0x38);
        if (-1 < iVar13) {
          param2_00 = puVar21;
        }
        iVar10 = *(int *)(iVar10 + 0x3c);
        if (-1 < iVar13) {
          iVar10 = iVar13;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar19,param2_00,iVar10);
      }
      else if (iVar13 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar19,*(undefined4 *)(iVar10 + 0x38),*(undefined4 *)(iVar10 + 0x3c));
      }
      else {
        *(undefined4 *)(param1_00 + 9) = *(undefined4 *)(iVar10 + 0x40);
        *puVar19 = *puVar21;
      }
    }
    if ((0x200 < uRam001e25f4) && (puVar7 = puRam001e25f0, puRam001e25f0 != (undefined4 *)0x0)) {
      do {
        if ((puVar7[4] == 0) || (*(int *)(puVar7[4] + 4) == -1)) {
          puVar17 = (undefined4 *)*puVar7;
          unnamed_function_170(&ppuStack_10,&uRam001e25e8,puVar7);
          ppuVar9 = ppuStack_10;
          ppuStack_10 = (undefined8 **)0x0;
          puVar7 = puVar17;
          if (ppuVar9 != (undefined8 **)0x0) {
            if ((((char)pppuStack_8 == '\x01') &&
                (piVar11 = (int *)ppuVar9[4], piVar11 != (int *)0x0)) &&
               ((iVar10 = piVar11[2], iVar10 == 0 || (piVar11[2] = iVar10 + -1, iVar10 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
            unnamed_function_14769(ppuVar9);
          }
        }
        else {
          puVar7 = (undefined4 *)*puVar7;
        }
      } while (puVar7 != (undefined4 *)0x0);
      param1_00 = (undefined8 *)*param1;
    }
    puStack_14 = (undefined8 *)*param2;
    ppuStack_34 = &puStack_14;
    puStack_28 = &uRam001e25e8;
    unnamed_function_2109(&ppuStack_10,&puStack_28,ppuStack_34,&ppuStack_34);
    puVar19 = (undefined8 *)param1[1];
    if (puVar19 != (undefined8 *)0x0) {
      *(int *)(puVar19 + 1) = *(int *)(puVar19 + 1) + 1;
    }
    ppuStack_10[3] = param1_00;
    piVar11 = (int *)ppuStack_10[4];
    ppuStack_10[4] = puVar19;
    if ((piVar11 != (int *)0x0) &&
       ((iVar10 = piVar11[2], iVar10 == 0 || (piVar11[2] = iVar10 + -1, iVar10 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F2513   WASM index 2513  Address 0x8029be0d */

void unnamed_function_2513(undefined4 param1)

{
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_171(param1,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F2514   WASM index 2514  Address 0x8029be53 */

undefined4 unnamed_function_2514(int param1)

{
  undefined4 uVar1;
  
  if (*(int *)(param1 + 0x1c) != 0) {
    uVar1 = unnamed_function_331(*(int *)(param1 + 0x1c),*(undefined4 *)(param1 + 0x20));
    return uVar1;
  }
  return 0;
}



/* F2515   WASM index 2515  Address 0x8029be71 */

void unnamed_function_2515(undefined4 *param1,int param2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined4 *param1_00;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int param2_00;
  uint uVar14;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 auStack_30 [2];
  undefined8 *puStack_20;
  char *pcStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  piVar6 = (int *)0x0;
  piVar10 = *(int **)(param2 + 0x1c);
  if (piVar10 == (int *)0x0) {
    puVar8 = (undefined4 *)export::_Znwm(0x34);
    *puVar8 = 0x17439c;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 9) = ZEXT816(0);
    param1[1] = puVar8;
    *param1 = puVar8 + 3;
    unnamed_function_192(param1);
    return;
  }
  param2_00 = *(int *)(param2 + 0x20);
  iVar7 = unnamed_function_332(piVar10,param2_00);
  if (iVar7 == 0) {
    puVar8 = (undefined4 *)export::_Znwm(0x34);
    *puVar8 = 0x17439c;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 9) = ZEXT816(0);
    param1[1] = puVar8;
    *param1 = puVar8 + 3;
    unnamed_function_192(param1);
    return;
  }
  iVar7 = *piVar10;
  if ((iVar7 == 0) || (uVar11 = *(uint *)(iVar7 + 0xc), uVar11 == 0)) {
    uStack_38 = 0;
code_r0x8029c062:
    puStack_4 = (undefined4 *)export::_Znwm(0x34);
    *puStack_4 = 0x17439c;
    *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puStack_4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puStack_4 + 9) = ZEXT816(0);
    puStack_8 = puStack_4 + 3;
    unnamed_function_192(&puStack_8);
  }
  else {
    piVar10 = *(int **)(iVar7 + 0x10);
    if (piVar10 == (int *)0x0) {
      if (*(int *)(uVar11 + 4) != 0x31474646) {
        uStack_38 = 0;
        goto code_r0x8029c062;
      }
      uStack_38 = (ulonglong)uVar11;
    }
    else {
      piVar10[1] = piVar10[1] + 1;
      uVar12 = 0;
      if (*(int *)(uVar11 + 4) == 0x31474646) {
        piVar10[1] = piVar10[1] + 1;
        uVar12 = uVar11;
        piVar6 = piVar10;
      }
      uVar11 = uVar12;
      iVar7 = piVar10[1];
      piVar10[1] = iVar7 + -1;
      uStack_38 = CONCAT44(piVar6,uVar11);
      if (iVar7 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar7 = piVar10[2];
        if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (uVar11 == 0) goto code_r0x8029c062;
    }
    uVar12 = *(uint *)(uVar11 + 0x58);
    if (uVar12 != 0) {
      uVar13 = *(uint *)(param2_00 + 8);
      uVar5 = 0;
      do {
        uVar14 = uVar5 + uVar12 >> 1;
        uVar4 = uVar14;
        if (*(uint *)(*(int *)(uVar11 + 0x54) + uVar14 * 0x20) <= uVar13) {
          uVar4 = uVar12;
          uVar5 = uVar14 + 1;
        }
        uVar12 = uVar4;
      } while (uVar5 < uVar12);
      if (uVar5 != 0) {
        piVar10 = (int *)(*(int *)(uVar11 + 0x54) + (uVar5 - 1) * 0x20);
        if (uVar13 < (uint)(piVar10[1] + *piVar10)) {
          uVar1 = *(undefined8 *)(piVar10 + 6);
          puStack_20 = auStack_30;
          uStack_14 = 0x1df360;
          auStack_30[0] = uVar1;
          unnamed_function_333(&pcStack_1c,&uStack_14,puStack_20,&puStack_20);
          *(int *)(pcStack_1c + 0x10) = *(int *)(pcStack_1c + 0x10) + 1;
          puStack_4 = (undefined4 *)export::_Znwm(0x34);
          *puStack_4 = 0x17439c;
          *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(puStack_4 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(puStack_4 + 9) = ZEXT816(0);
          puStack_8 = puStack_4 + 3;
          unnamed_function_334(&pcStack_1c,&uStack_38,uVar5 - 1);
          puVar3 = puStack_4;
          puVar8 = puStack_8;
          if (puStack_4 != (undefined4 *)0x0) {
            puStack_4[1] = puStack_4[1] + 1;
          }
          puVar9 = (undefined8 *)export::_Znwm(8);
          *puVar9 = uVar1;
          iStack_3c = 0x17488c;
          uStack_40 = 0x8b;
          param1_00 = (undefined4 *)export::_Znwm(0x14);
          pcVar2 = pcStack_1c;
          *(undefined8 *)(param1_00 + 3) = 0x100000001;
          param1_00[2] = puVar9;
          param1_00[1] = puVar3;
          *param1_00 = puVar8;
          puStack_48 = param1_00;
          if (*pcStack_1c == '\x01') {
            if (pcStack_1c[1] == '\0') {
              unnamed_function_192(param1_00);
              unnamed_function_336(param1_00 + 2);
            }
          }
          else {
            if (*(int *)(pcStack_1c + 0x14) == *(int *)(pcStack_1c + 0x18)) {
              puVar9 = (undefined8 *)unnamed_function_180(pcStack_1c + 0x10,&puStack_48);
            }
            else {
              puVar9 = (undefined8 *)
                       (*(int *)(pcStack_1c + 0x10) + *(int *)(pcStack_1c + 0x14) * 0x10);
              *puVar9 = CONCAT44(uStack_44,param1_00);
              *(undefined4 *)(puVar9 + 1) = uStack_40;
              *(int *)((int)puVar9 + 0xc) = iStack_3c;
              if (*(int *)(iStack_3c + 4) != 0) {
                uStack_40 = 0;
                iStack_3c = 0x1743cc;
              }
              puVar9 = puVar9 + 2;
            }
            *(int *)(pcVar2 + 0x14) = (int)puVar9 - *(int *)(pcVar2 + 0x10) >> 4;
          }
          puVar3 = puStack_4;
          puVar8 = puStack_8;
          if (puStack_4 != (undefined4 *)0x0) {
            puStack_4[1] = puStack_4[1] + 1;
          }
          puVar9 = (undefined8 *)export::_Znwm(8);
          *puVar9 = uVar1;
          iVar7 = 0x17489c;
          iStack_4c = 0x17489c;
          uStack_50 = 0x8c;
          puStack_58 = (undefined4 *)export::_Znwm(0x14);
          *(undefined8 *)(puStack_58 + 3) = 0x100000001;
          puStack_58[2] = puVar9;
          puStack_58[1] = puVar3;
          *puStack_58 = puVar8;
          if (*pcStack_1c == '\x01') {
            if (pcStack_1c[1] == '\x01') {
              unnamed_function_337(&puStack_58,pcStack_1c + 4);
            }
          }
          else {
            if (*(int *)(pcStack_1c + 0x20) == *(int *)(pcStack_1c + 0x24)) {
              puVar9 = (undefined8 *)unnamed_function_180(pcStack_1c + 0x1c,&puStack_58);
            }
            else {
              puVar9 = (undefined8 *)
                       (*(int *)(pcStack_1c + 0x1c) + *(int *)(pcStack_1c + 0x20) * 0x10);
              *(undefined4 *)((int)puVar9 + 0xc) = 0x17489c;
              *puVar9 = CONCAT44(uStack_54,puStack_58);
              *(undefined4 *)(puVar9 + 1) = 0x8c;
              iStack_4c = 0x1743cc;
              uStack_50 = 0;
              puVar9 = puVar9 + 2;
            }
            *(int *)(pcStack_1c + 0x20) = (int)puVar9 - *(int *)(pcStack_1c + 0x1c) >> 4;
            iVar7 = iStack_4c;
          }
          if (*(uint *)(iVar7 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_58);
          }
          if (*(uint *)(iStack_3c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
          }
          if ((piStack_18 != (int *)0x0) &&
             (iVar7 = piStack_18[1], piStack_18[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
            iVar7 = piStack_18[2];
            if ((iVar7 == 0) || (piStack_18[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
            }
          }
          goto code_r0x8029c52a;
        }
      }
    }
    puStack_4 = (undefined4 *)export::_Znwm(0x34);
    *puStack_4 = 0x17439c;
    *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puStack_4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puStack_4 + 9) = ZEXT816(0);
    puStack_8 = puStack_4 + 3;
    unnamed_function_192(&puStack_8);
  }
code_r0x8029c52a:
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uStack_10 = CONCAT44(puStack_4,puStack_8);
  unnamed_function_2516(param1,&uStack_10);
  return;
}



/* F2516   WASM index 2516  Address 0x8029c59c */

void unnamed_function_2516(undefined4 *param1,undefined4 *param2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  pcVar5 = (char *)*param2;
  cVar1 = *pcVar5;
  if ((cVar1 == '\x01') && (pcVar5[1] == '\0')) {
    *param1 = pcVar5;
    uVar6 = param2[1];
    param2[1] = 0;
    param1[1] = uVar6;
  }
  else {
    puVar3 = (undefined4 *)export::_Znwm(0x34);
    *(undefined8 *)(puVar3 + 3) = 0;
    *puVar3 = 0x17439c;
    *(undefined8 *)(puVar3 + 1) = 1;
    *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
    param1[1] = puVar3;
    puVar8 = puVar3 + 3;
    *param1 = puVar8;
    iStack_4 = 0x17b548;
    uStack_8 = 0x9da;
    puStack_10 = (undefined4 *)export::_Znwm(8);
    puStack_10[1] = puVar3;
    *puStack_10 = puVar8;
    if (cVar1 == '\0') {
      if (*(int *)(pcVar5 + 0x14) == *(int *)(pcVar5 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcVar5 + 0x10,&puStack_10);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcVar5 + 0x10) + *(int *)(pcVar5 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x17b548;
        *puVar4 = CONCAT44(uStack_c,puStack_10);
        *(undefined4 *)(puVar4 + 1) = 0x9da;
        iStack_4 = 0x1743cc;
        uStack_8 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar5 + 0x14) = (int)puVar4 - *(int *)(pcVar5 + 0x10) >> 4;
    }
    else if (pcVar5[1] == '\0') {
      unnamed_function_192(puStack_10);
    }
    puVar3[1] = puVar3[1] + 1;
    iVar2 = 0x17b558;
    iStack_14 = 0x17b558;
    uStack_18 = 0x9db;
    puStack_20 = (undefined4 *)export::_Znwm(8);
    puStack_20[1] = puVar3;
    *puStack_20 = puVar8;
    if (*pcVar5 == '\x01') {
      if (pcVar5[1] == '\x01') {
        unnamed_function_192(puStack_20);
      }
    }
    else {
      if (*(int *)(pcVar5 + 0x20) == *(int *)(pcVar5 + 0x24)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcVar5 + 0x1c,&puStack_20);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcVar5 + 0x1c) + *(int *)(pcVar5 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x17b558;
        *puVar4 = CONCAT44(uStack_1c,puStack_20);
        *(undefined4 *)(puVar4 + 1) = 0x9db;
        iStack_14 = 0x1743cc;
        uStack_18 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar5 + 0x20) = (int)puVar4 - *(int *)(pcVar5 + 0x1c) >> 4;
      iVar2 = iStack_14;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_20);
    }
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
    }
  }
  piVar7 = (int *)param2[1];
  if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar2 = piVar7[2];
    if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F2517   WASM index 2517  Address 0x8029c85e */

void unnamed_function_2517(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x14) != 0) {
    param1_00 = unnamed_function_2138(*(int *)(param1 + 0x14));
    unnamed_function_14769(param1_00);
  }
  piVar1 = *(int **)(param1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2518   WASM index 2518  Address 0x8029c8ca */

void unnamed_function_2518(int param1)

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
  unnamed_function_2145(param1 + 0x10);
  return;
}



/* F2519   WASM index 2519  Address 0x8029c92d */

void unnamed_function_2519(int param1)

{
  unnamed_function_2145(param1 + 0x10);
  return;
}



/* F2520   WASM index 2520  Address 0x8029c93a */

void unnamed_function_2520(int param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  if (*(int *)(param1 + 0xb8) != 0) {
    *(undefined4 *)(param1 + 0xbc) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xb8));
  }
  iVar1 = *(int *)(param1 + 0x74);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x78) != 0) {
      iVar2 = *(int *)(param1 + 0x78) * 0xc;
      do {
        param1_00 = *(int *)(iVar2 + iVar1 + -0xc);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar2 + iVar1 + -8) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x74);
    }
    *(int *)(param1 + 0x78) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 0x68) != 0) {
    *(undefined4 *)(param1 + 0x6c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x68));
  }
  if (*(int *)(param1 + 0x5c) != 0) {
    *(undefined4 *)(param1 + 0x60) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x5c));
  }
  if (*(int *)(param1 + 0x50) != 0) {
    *(undefined4 *)(param1 + 0x54) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x50));
  }
  if (*(int *)(param1 + 0x44) != 0) {
    *(undefined4 *)(param1 + 0x48) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x44));
  }
  if (*(int *)(param1 + 0x38) != 0) {
    *(undefined4 *)(param1 + 0x3c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x38));
  }
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  if (*(int *)(param1 + 0x20) != 0) {
    *(undefined4 *)(param1 + 0x24) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x20));
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  return;
}



/* F2521   WASM index 2521  Address 0x8029cab2 */

undefined4 unnamed_function_2521(void)

{
  if (cRam001e2628 == '\0') {
    unnamed_function_14685(0x9f1);
    cRam001e2628 = '\x01';
  }
  return 0x1e2600;
}



/* F2522   WASM index 2522  Address 0x8029cad6 */

void unnamed_function_2522(undefined4 param1)

{
  unnamed_function_2145(0x1e2600);
  return;
}



/* F2523   WASM index 2523  Address 0x8029cae3 */

double unnamed_function_2523(int param1,uint param2)

{
  char cVar1;
  int *piVar2;
  double dVar3;
  
  dVar3 = 0.0;
  cVar1 = *(char *)(param1 + 0x24);
  if (cVar1 == '\x05') {
    piVar2 = *(int **)(param1 + 0x20);
    if ((piVar2 != (int *)0x0) && (param2 < (uint)piVar2[1])) {
      return *(double *)(*piVar2 + param2 * 0x28);
    }
  }
  else {
    if (cVar1 == '\x06') {
      return (double)*(byte *)(**(int **)(param1 + 0x18) + param2);
    }
    if (cVar1 == '\a') {
      return (double)*(ushort *)(**(int **)(param1 + 0x18) + param2 * 2);
    }
    if (cVar1 == '\b') {
      return (double)*(int *)(**(int **)(param1 + 0x18) + param2 * 4);
    }
    if (cVar1 == '\t') {
      return (double)*(uint *)(**(int **)(param1 + 0x18) + param2 * 4);
    }
    if (cVar1 == '\n') {
      dVar3 = (double)*(float *)(**(int **)(param1 + 0x18) + param2 * 4);
    }
  }
  return dVar3;
}



/* F2524   WASM index 2524  Address 0x8029cb91 */

undefined4 unnamed_function_2524(int param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*(char *)(param1 + 0x24) != '\x04') {
    return param1;
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x1786ec;
  }
  if (piVar1[1] == 0) {
    return param1;
  }
  iVar2 = piVar1[1] * 0x30;
  piVar1 = (int *)*piVar1;
  piVar5 = piVar1;
  iVar6 = iVar2;
  do {
    piVar3 = (int *)*piVar5;
    iVar7 = (int)*(char *)((int)piVar3 + 0xb);
    iVar8 = piVar3[1];
    if (-1 < iVar7) {
      iVar8 = iVar7;
    }
    if (iVar8 == 5) {
      piVar4 = (int *)*piVar3;
      if (-1 < iVar7) {
        piVar4 = piVar3;
      }
      if (*piVar4 == 0x61727241 && (char)piVar4[1] == 'y') {
        do {
          piVar5 = (int *)*piVar1;
          iVar8 = (int)*(char *)((int)piVar5 + 0xb);
          iVar6 = piVar5[1];
          if (-1 < iVar8) {
            iVar6 = iVar8;
          }
          if (iVar6 == 5) {
            piVar3 = (int *)*piVar5;
            if (-1 < iVar8) {
              piVar3 = piVar5;
            }
            if (*piVar3 == 0x61727241 && (char)piVar3[1] == 'y') {
              return piVar1 + 2;
            }
          }
          piVar1 = piVar1 + 0xc;
          iVar2 = iVar2 + -0x30;
          if (iVar2 == 0) {
            if (cRam001e2628 != '\0') {
              return 0x1e2600;
            }
            unnamed_function_14685(0x9f1);
            cRam001e2628 = 1;
            return 0x1e2600;
          }
        } while( true );
      }
    }
    piVar5 = piVar5 + 0xc;
    iVar6 = iVar6 + -0x30;
    if (iVar6 == 0) {
      return param1;
    }
  } while( true );
}



/* F2525   WASM index 2525  Address 0x8029ccb5 */

void unnamed_function_2525(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e262c;
  if (iRam001e262c != 0) {
    if (iRam001e2630 != 0) {
      iVar2 = iRam001e2630 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001e2630 = (iVar1 - iRam001e262c) / 0xc;
    unnamed_function_14769(iRam001e262c);
  }
  return;
}



/* F2526   WASM index 2526  Address 0x8029cd39 */

void unnamed_function_2526(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e2638;
  if (iRam001e2638 != 0) {
    if (iRam001e263c != 0) {
      iVar2 = iRam001e263c * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001e263c = (iVar1 - iRam001e2638) / 0xc;
    unnamed_function_14769(iRam001e2638);
  }
  return;
}



/* F2527   WASM index 2527  Address 0x8029cdbd */

void unnamed_function_2527(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e2644;
  if (iRam001e2644 != 0) {
    if (iRam001e2648 != 0) {
      iVar2 = iRam001e2648 << 4;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x10));
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
    }
    iRam001e2648 = iVar1 - iRam001e2644 >> 4;
    unnamed_function_14769(iRam001e2644);
  }
  return;
}



/* F2528   WASM index 2528  Address 0x8029ce41 */

void unnamed_function_2528(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e2650;
  if (iRam001e2650 != 0) {
    if (iRam001e2654 != 0) {
      iVar2 = iRam001e2654 << 4;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x10));
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
    }
    iRam001e2654 = iVar1 - iRam001e2650 >> 4;
    unnamed_function_14769(iRam001e2650);
  }
  return;
}



/* F2529   WASM index 2529  Address 0x8029cec5 */

void unnamed_function_2529(int *param1,int *param2)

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
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    iVar6 = iVar5 << 4;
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
          piVar1[3] = piVar1[3] + 1;
          return;
        }
      }
      piVar1 = piVar1 + 4;
      iVar6 = iVar6 + -0x10;
    } while (iVar6 != 0);
  }
  if (iVar3 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*param2,param2[1]);
    iVar5 = param1[1];
    piVar4 = (int *)*param1;
  }
  else {
    iStack_20 = param2[2];
    uStack_28 = *(undefined8 *)param2;
  }
  uStack_1c = 1;
  piStack_14 = piVar4 + iVar5 * 4;
  puStack_c = &uStack_28;
  ppiStack_10 = &piStack_14;
  piStack_8 = param1;
  if (param1[2] == iVar5) {
    unnamed_function_2530(&ppiStack_10);
    piVar4 = piStack_14;
  }
  else {
    piStack_14[2] = iStack_20;
    *(undefined8 *)piStack_14 = uStack_28;
    uStack_28 = 0;
    iStack_20 = 0;
    piStack_14[3] = 1;
    piVar4 = piStack_14 + 4;
  }
  param1[1] = (int)piVar4 - *param1 >> 4;
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  return;
}



/* F2530   WASM index 2530  Address 0x8029d066 */

void unnamed_function_2530(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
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
  puVar4 = (undefined8 *)param1[1];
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
  puVar6 = (undefined8 *)(iVar5 + iVar2 * 0x10);
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar4 + 1);
  *puVar6 = *puVar4;
  *(undefined4 *)(puVar4 + 1) = 0;
  *puVar4 = 0;
  *(undefined4 *)((int)puVar6 + 0xc) = *(undefined4 *)((int)puVar4 + 0xc);
  iVar5 = piVar1[1];
  iVar8 = iVar5 * 0x10;
  iVar2 = *piVar1;
  if (iVar8 != 0) {
    memory_copy(0,0,iVar8,iVar2,puVar6 + iVar5 * -2);
  }
  piVar1[1] = iVar8 + 0x10 >> 4;
  *piVar1 = (int)(puVar6 + iVar5 * -2);
  piVar1[2] = uVar3;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  *(undefined8 **)*param1 = puVar6 + 2;
  return;
}



/* F2531   WASM index 2531  Address 0x8029d167 */

void unnamed_function_2531(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2664;
  iVar3 = iRam001e265c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e265c = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e265c;
  }
  iRam001e265c = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2532   WASM index 2532  Address 0x8029d20a */

void unnamed_function_2532(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e2678;
  param1_01 = iRam001e2670;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e2670 = param1_01;
    if (*(uint *)(param1_00[6] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[6] + 4) * 4))(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e2670;
  }
  iRam001e2670 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F2533   WASM index 2533  Address 0x8029d26c */

void unnamed_function_2533(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e268c;
  iVar3 = iRam001e2684;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e2684 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e2684;
  }
  iRam001e2684 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2534   WASM index 2534  Address 0x8029d310 */

void unnamed_function_2534(int *param1,undefined8 *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 (*pauStack_44) [16];
  longlong lStack_40;
  char *pcStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  int iStack_18;
  
  piVar2 = (int *)export::_Znwm(0x218);
  *piVar2 = 0x18a5f4;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar4 = piVar2 + 4;
  auVar12._8_8_ = 0x3fe0000000000000;
  auVar12._0_8_ = 0x3fe0000000000000;
  *(undefined1 (*) [16])(piVar2 + 10) = auVar12;
  auVar13._8_8_ = 0x3fe0000000000000;
  auVar13._0_8_ = 0x3fe0000000000000;
  *(undefined1 (*) [16])(piVar2 + 6) = auVar13;
  piVar2[0x10] = 0;
  piVar2[0x11] = 0;
  piVar2[0xe] = 0;
  piVar2[0xf] = 0x3fe00000;
  piVar4[0] = 0;
  piVar4[1] = 0;
  *(undefined1 (*) [16])(piVar2 + 0x12) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0x16) = ZEXT816(0);
  memory_copy(0,0,0x49,param2,piVar2 + 0x1a);
  *(undefined8 *)(piVar2 + 0x2e) = param2[10];
  piVar2[0x30] = *(int *)(param2 + 0xb);
  puVar10 = *(uint **)((int)param2 + 0x5c);
  piVar2[0x31] = (int)puVar10;
  uVar5 = *puVar10;
  if (uVar5 != 0) {
    iVar8 = (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(param2 + 10));
    piVar2[0x2e] = iVar8;
  }
  *(undefined1 (*) [16])(piVar2 + 0x32) = ZEXT816(0);
  piVar2[0x36] = 0x3f800000;
  *(undefined1 (*) [16])(piVar2 + 0x37) = ZEXT816(0);
  piVar2[0x3d] = 0;
  piVar2[0x3e] = 0;
  *(undefined1 *)(piVar2 + 0x3c) = 0;
  piVar2[0x3b] = 0x3f800000;
  *(undefined1 (*) [16])(piVar2 + 0x3f) = ZEXT816(0);
  *(undefined1 *)(piVar2 + 0x60) = 0;
  *(undefined1 *)(piVar2 + 0x5a) = 0;
  *(undefined1 *)(piVar2 + 0x58) = 0;
  *(undefined1 *)(piVar2 + 0x45) = 0;
  piVar2[0x43] = 0;
  piVar2[0x44] = 0x3f800000;
  *(undefined1 *)(piVar2 + 0x52) = 0;
  *(undefined1 (*) [16])(piVar2 + 0x46) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0x4a) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0x4e) = ZEXT816(0);
  piVar2[0x6a] = 0;
  piVar2[0x6b] = 0;
  piVar2[0x6c] = 0;
  *(undefined1 (*) [16])(piVar2 + 0x62) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0x66) = ZEXT816(0);
  piVar2[0x76] = 0;
  *(undefined1 (*) [16])(piVar2 + 0x6e) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0x72) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0x78) = ZEXT816(0);
  *(undefined2 *)(piVar2 + 0x7c) = 0;
  piVar2[0x82] = 0;
  piVar2[0x83] = 0;
  *(undefined1 (*) [16])(piVar2 + 0x7e) = ZEXT816(0);
  *(undefined1 *)(piVar2 + 0x84) = 0;
  piVar2[0x85] = 0;
  piVar2[0x6d] = 0x3f800000;
  if (*(char *)(param2 + 1) == '\x01') {
    uVar11 = *param2;
  }
  else {
    uVar11 = 0x3fe0000000000000;
  }
  *(undefined8 *)(piVar2 + 6) = uVar11;
  if (*(char *)(param2 + 3) == '\x01') {
    uVar11 = param2[2];
  }
  else {
    uVar11 = 0x3fe0000000000000;
  }
  *(undefined8 *)(piVar2 + 8) = uVar11;
  if (*(char *)(param2 + 5) == '\x01') {
    uVar11 = param2[4];
  }
  else {
    uVar11 = 0x3fe0000000000000;
  }
  *(undefined8 *)(piVar2 + 10) = uVar11;
  piVar6 = (int *)(param2 + 6);
  if (*(char *)(param2 + 7) == '\0') {
    piVar6 = piVar2 + 10;
  }
  *(undefined8 *)(piVar2 + 0xc) = *(undefined8 *)piVar6;
  if (*(char *)(param2 + 9) == '\x01') {
    uVar11 = param2[8];
  }
  else {
    uVar11 = 0x3fe0000000000000;
  }
  *(undefined8 *)(piVar2 + 0xe) = uVar11;
  param1[1] = (int)piVar2;
  *param1 = (int)piVar4;
  piVar6 = (int *)piVar2[5];
  if (piVar6 == (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
    *piVar4 = (int)piVar4;
    piVar2[5] = (int)piVar2;
  }
  else {
    if (piVar6[1] != -1) goto code_r0x8029d752;
    piVar2[1] = piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
    *piVar4 = (int)piVar4;
    piVar2[5] = (int)piVar2;
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar8 = piVar2[1];
  piVar2[1] = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
code_r0x8029d752:
  puVar7 = (undefined4 *)*param1;
  import::h::audio_init();
  iVar8 = puVar7[1];
  if (iVar8 != 0) {
    uVar9 = *puVar7;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar8);
    if (piVar2 != (int *)0x0) {
      iStack_28 = 0;
      uStack_30 = 0;
      iStack_18 = 0x18a608;
      uStack_1c = 0x9f2;
      pauStack_44 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_44[1][6] = 0;
      auVar1._14_2_ = uRam00144366;
      auVar1._0_14_ = auRam00144358;
      *pauStack_44 = auVar1;
      *(ulonglong *)(*pauStack_44 + 0xe) = CONCAT62(uRam00144368,uRam00144366);
      lStack_40 = -0x7fffffdfffffffea;
      unnamed_function_3803(&pcStack_38,&pauStack_44,&uStack_30);
      piVar2[1] = piVar2[1] + 1;
      iVar8 = 0x18a618;
      iStack_4c = 0x18a618;
      uStack_50 = 0x9f3;
      puStack_58 = (undefined4 *)export::_Znwm(8);
      puStack_58[1] = piVar2;
      *puStack_58 = uVar9;
      if (*pcStack_38 == '\x01') {
        if (pcStack_38[1] == '\0') {
          unnamed_function_2536(&puStack_58,pcStack_38 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_38 + 0x58) == *(int *)(pcStack_38 + 0x5c)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x54,&puStack_58);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_38 + 0x54) + *(int *)(pcStack_38 + 0x58) * 0x10);
          *(undefined4 *)((int)puVar3 + 0xc) = 0x18a618;
          *puVar3 = CONCAT44(uStack_54,puStack_58);
          *(undefined4 *)(puVar3 + 1) = 0x9f3;
          iStack_4c = 0x1743cc;
          uStack_50 = 0;
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcStack_38 + 0x58) = (int)puVar3 - *(int *)(pcStack_38 + 0x54) >> 4;
        iVar8 = iStack_4c;
      }
      if (*(uint *)(iVar8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_58);
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar8 = piStack_34[2];
        if ((iVar8 == 0) || (piStack_34[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      if (lStack_40 < 0) {
        unnamed_function_14769(pauStack_44);
      }
      if (*(uint *)(iStack_18 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(uStack_24);
      }
      if (iStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
      iVar8 = piVar2[1];
      piVar2[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar8 = piVar2[2];
        if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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



/* F2535   WASM index 2535  Address 0x8029d9f1 */

uint unnamed_function_2535(undefined4 param1,undefined8 *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  undefined8 *param1_00;
  undefined1 auVar15 [16];
  int iVar16;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar14 = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_18 = *(undefined4 *)(param2 + 1);
    uStack_20 = *param2;
  }
  uVar13 = (uint)uStack_18._3_1_;
  uVar5 = uStack_20._4_4_;
  if (-1 < (int)uVar13) {
    uVar5 = uVar13;
  }
  if (uVar5 != 0) {
    pbVar6 = (byte *)uStack_20;
    if (-1 < (int)uVar13) {
      pbVar6 = (byte *)&uStack_20;
    }
    pbVar7 = pbVar6;
    if (0xf < uVar5) {
      uVar13 = uVar5 & 0xfffffff0;
      do {
        pauVar9 = (undefined1 (*) [16])(pbVar6 + uVar14);
        auVar12 = *pauVar9;
        auVar11[0] = auVar12[0] + 0xbf;
        auVar11[1] = auVar12[1] + 0xbf;
        auVar11[2] = auVar12[2] + 0xbf;
        auVar11[3] = auVar12[3] + 0xbf;
        auVar11[4] = auVar12[4] + 0xbf;
        auVar11[5] = auVar12[5] + 0xbf;
        auVar11[6] = auVar12[6] + 0xbf;
        auVar11[7] = auVar12[7] + 0xbf;
        auVar11[8] = auVar12[8] + 0xbf;
        auVar11[9] = auVar12[9] + 0xbf;
        auVar11[10] = auVar12[10] + 0xbf;
        auVar11[0xb] = auVar12[0xb] + 0xbf;
        auVar11[0xc] = auVar12[0xc] + 0xbf;
        auVar11[0xd] = auVar12[0xd] + 0xbf;
        auVar11[0xe] = auVar12[0xe] + 0xbf;
        auVar11[0xf] = auVar12[0xf] + 0xbf;
        auVar15._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar15._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar11 = i8x16_lt_u(auVar15,auVar11);
        if ((auVar11[0] & 1) != 0) {
          (*pauVar9)[0] = auVar12[0] | 0x20;
        }
        if ((auVar11[1] & 1) != 0) {
          (*pauVar9)[1] = auVar12[1] | 0x20;
        }
        if ((auVar11[2] & 1) != 0) {
          (*pauVar9)[2] = auVar12[2] | 0x20;
        }
        if ((auVar11[3] & 1) != 0) {
          (*pauVar9)[3] = auVar12[3] | 0x20;
        }
        if ((auVar11[4] & 1) != 0) {
          (*pauVar9)[4] = auVar12[4] | 0x20;
        }
        if ((auVar11[5] & 1) != 0) {
          (*pauVar9)[5] = auVar12[5] | 0x20;
        }
        if ((auVar11[6] & 1) != 0) {
          (*pauVar9)[6] = auVar12[6] | 0x20;
        }
        if ((auVar11[7] & 1) != 0) {
          (*pauVar9)[7] = auVar12[7] | 0x20;
        }
        if ((auVar11[8] & 1) != 0) {
          (*pauVar9)[8] = auVar12[8] | 0x20;
        }
        if ((auVar11[9] & 1) != 0) {
          (*pauVar9)[9] = auVar12[9] | 0x20;
        }
        if ((auVar11[10] & 1) != 0) {
          (*pauVar9)[10] = auVar12[10] | 0x20;
        }
        if ((auVar11[0xb] & 1) != 0) {
          (*pauVar9)[0xb] = auVar12[0xb] | 0x20;
        }
        if ((auVar11[0xc] & 1) != 0) {
          (*pauVar9)[0xc] = auVar12[0xc] | 0x20;
        }
        if ((auVar11[0xd] & 1) != 0) {
          (*pauVar9)[0xd] = auVar12[0xd] | 0x20;
        }
        if ((auVar11[0xe] & 1) != 0) {
          (*pauVar9)[0xe] = auVar12[0xe] | 0x20;
        }
        if ((auVar11[0xf] & 1) != 0) {
          (*pauVar9)[0xf] = auVar12[0xf] | 0x20;
        }
        uVar14 = uVar14 + 0x10;
      } while (uVar13 != uVar14);
      pbVar7 = pbVar6 + uVar13;
      if (uVar5 == uVar13) goto code_r0x8029dc9f;
    }
    do {
      if ((byte)(*pbVar7 + 0xbf) < 0x1a) {
        *pbVar7 = *pbVar7 | 0x20;
      }
      pbVar7 = pbVar7 + 1;
    } while (pbVar7 != pbVar6 + uVar5);
  }
code_r0x8029dc9f:
  uVar2 = uStack_18;
  uVar1 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_8._3_1_ = (char)((uint)uVar2 >> 0x18);
  iVar16 = (int)uStack_8._3_1_;
  puVar8 = (undefined8 *)uVar1;
  if (-1 < iVar16) {
    puVar8 = &uStack_10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
  iVar10 = uStack_10._4_4_;
  if (-1 < iVar16) {
    iVar10 = iVar16;
  }
  pauVar9 = (undefined1 (*) [16])((int)puVar8 + iVar10);
  param1_00 = puVar8;
  uStack_8 = uVar2;
  uStack_10 = uVar1;
  while ((pauVar3 = pauVar9, 0xf < iVar10 &&
         (pauVar4 = (undefined1 (*) [16])unnamed_function_14742(param1_00,0x6d,iVar10 + -0xf),
         pauVar4 != (undefined1 (*) [16])0x0))) {
    auVar12._8_8_ = 0x656761726f747361;
    auVar12._0_8_ = 0x746164636973756d;
    auVar12 = i8x16_eq(auVar12,*pauVar4);
    iVar10 = i8x16_all_true(auVar12);
    pauVar3 = pauVar4;
    if (iVar10 != 0) break;
    param1_00 = (undefined8 *)(*pauVar4 + 1);
    iVar10 = (int)pauVar9 - (int)param1_00;
  }
  if ((iVar16 < 0) && (unnamed_function_14769((undefined8 *)uVar1), uStack_18 < 0)) {
    unnamed_function_14769((byte *)uStack_20);
  }
  return (uint)(pauVar9 != pauVar3 && (int)pauVar3 - (int)puVar8 != -1);
}



/* F2536   WASM index 2536  Address 0x8029dd88 */

void unnamed_function_2536(undefined4 *param1,char *param2)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 *apuStack_90 [4];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*param2 != '\x02') {
    unnamed_function_7048(2,0x14487b,0);
    return;
  }
  piVar3 = (int *)*param1;
  uStack_10 = 0;
  uStack_8 = 0;
  iVar4 = (int)param2[0xf];
  iStack_3c = *(int *)(param2 + 8);
  if (-1 < iVar4) {
    iStack_3c = iVar4;
  }
  pcStack_40 = *(char **)(param2 + 4);
  if (-1 < iVar4) {
    pcStack_40 = param2 + 4;
  }
  uStack_70 = CONCAT44(iStack_3c,pcStack_40);
  unnamed_function_7018(auStack_38,&uStack_70,&uStack_10);
  iVar4 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar4 = (int)uStack_8._3_1_;
  }
  if (iVar4 == 0) {
    uStack_44 = 10;
    uStack_48 = 0x136245;
    uStack_78 = 0xa00136245;
    pcVar1 = (char *)unnamed_function_7014(auStack_38,&uStack_78);
    if (*pcVar1 == '\x04') {
      uStack_4c = 0xc;
      uStack_50 = 0x136238;
      uStack_80 = 0xc00136238;
      pcVar1 = (char *)unnamed_function_7014(auStack_38,&uStack_80);
      if (*pcVar1 == '\x04') {
        uStack_54 = 10;
        uStack_58 = 0x136245;
        uStack_98 = 0xa00136245;
        uVar2 = unnamed_function_7014(auStack_38,&uStack_98);
        unnamed_function_2609(uVar2,*piVar3 + 0x108);
        uStack_5c = 0xc;
        uStack_60 = 0x136238;
        uStack_a0 = 0xc00136238;
        uVar2 = unnamed_function_7014(auStack_38,&uStack_a0);
        unnamed_function_2609(uVar2,*piVar3 + 0x114);
        iVar4 = *piVar3;
        *(undefined1 *)(iVar4 + 0x104) = 1;
        uStack_68 = 0xfff0000000000000;
        unnamed_function_1055(iVar4 + 0x120,*(undefined4 *)(iVar4 + 0x10c),&uStack_68);
        uStack_68 = 0xfff0000000000000;
        unnamed_function_1055(*piVar3 + 300,*(undefined4 *)(*piVar3 + 0x118),&uStack_68);
        goto code_r0x8029df7b;
      }
    }
  }
  apuStack_90[0] = (undefined8 *)uStack_10;
  if (-1 < uStack_8) {
    apuStack_90[0] = &uStack_10;
  }
  unnamed_function_7048(2,0x136a2f,apuStack_90);
code_r0x8029df7b:
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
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
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F2537   WASM index 2537  Address 0x8029e0a1 */

int unnamed_function_2537(int param1,int *param2,double param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *param2_00;
  int param3_00;
  int *param1_00;
  int iVar8;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 uStack_28;
  double dStack_20;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  piVar5 = *(int **)(param1 + 0xe4);
  iVar6 = *(int *)(param1 + 0xe8);
  if (iVar6 != 0) {
    iVar7 = iVar6 << 5;
    param2_00 = (int *)*param2;
    if (-1 < iVar4) {
      param2_00 = param2;
    }
    piVar2 = piVar5;
    param3_00 = param2[1];
    if (-1 < iVar4) {
      param3_00 = iVar4;
    }
    do {
      iVar8 = (int)*(char *)((int)piVar2 + 0xb);
      iVar3 = piVar2[1];
      if (-1 < iVar8) {
        iVar3 = iVar8;
      }
      if (param3_00 == iVar3) {
        param1_00 = (int *)*piVar2;
        if (-1 < iVar8) {
          param1_00 = piVar2;
        }
        iVar3 = unnamed_function_14743(param1_00,param2_00,param3_00);
        if (iVar3 == 0) {
          return (int)(piVar2 + 4);
        }
      }
      piVar2 = piVar2 + 8;
      iVar7 = iVar7 + -0x20;
    } while (iVar7 != 0);
  }
  if (iVar4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*param2,param2[1]);
    iVar6 = *(int *)(param1 + 0xe8);
    piVar5 = *(int **)(param1 + 0xe4);
  }
  else {
    iStack_30 = param2[2];
    uStack_38 = *(undefined8 *)param2;
  }
  uStack_28 = 0;
  piStack_14 = piVar5 + iVar6 * 8;
  puStack_c = &uStack_38;
  ppiStack_10 = &piStack_14;
  dStack_20 = param3;
  iStack_8 = param1 + 0xe4;
  if (*(int *)(param1 + 0xec) == iVar6) {
    unnamed_function_994(&ppiStack_10);
    piVar5 = piStack_14;
  }
  else {
    piStack_14[2] = iStack_30;
    *(undefined8 *)piStack_14 = uStack_38;
    uStack_38 = 0;
    iStack_30 = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param3;
    *(undefined1 (*) [16])(piStack_14 + 4) = auVar1 << 0x40;
    piVar5 = piStack_14 + 8;
  }
  iVar6 = *(int *)(param1 + 0xe4);
  iVar4 = (int)piVar5 - iVar6 >> 5;
  *(int *)(param1 + 0xe8) = iVar4;
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
    iVar4 = *(int *)(param1 + 0xe8);
    iVar6 = *(int *)(param1 + 0xe4);
  }
  return iVar6 + iVar4 * 0x20 + -0x10;
}



/* F2538   WASM index 2538  Address 0x8029e270 */

void unnamed_function_2538(undefined4 *param1,int *param2,uint param3,double *param4)

{
  double dVar1;
  int iVar2;
  undefined4 *puVar3;
  uint param4_00;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  iVar2 = import::h::audio_ctx();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x17b638;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    uStack_c = 0;
    uStack_18 = 0;
    unnamed_function_258(param1,&uStack_18);
  }
  else {
    dVar1 = *param4;
    if (dVar1 == 2.0) {
      param4_00 = 0;
    }
    else if (dVar1 == 4.0) {
      param4_00 = 0;
    }
    else if (dVar1 == 5.0) {
      param4_00 = 1;
    }
    else if (param2 == (int *)0x0) {
      param4_00 = 0;
    }
    else if (param3 < 4) {
      param4_00 = 0;
    }
    else {
      iVar2 = *param2;
      if (iVar2 == 0x5367674f) {
        param4_00 = 1;
      }
      else if (iVar2 == 0x46464952) {
        param4_00 = 1;
      }
      else if (iVar2 == 0x43614c66) {
        param4_00 = 1;
      }
      else if (iVar2 == 0x4d524f46) {
        param4_00 = 1;
      }
      else if ((char)*param2 == -1) {
        param4_00 = (uint)(0xdf < *(byte *)((int)param2 + 1));
      }
      else if ((char)*param2 == 'I') {
        if ((*(char *)((int)param2 + 1) == 'D') && (*(char *)((int)param2 + 2) == '3')) {
          param4_00 = 1;
        }
        else {
          param4_00 = 0;
        }
      }
      else {
        param4_00 = 0;
      }
    }
    iStack_10 = iRam001dd85c;
    iRam001dd85c = iRam001dd85c + 1;
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x17b638;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    uStack_4 = 0x1e265c;
    unnamed_function_2539(&uStack_c,&uStack_4,&iStack_10,&iStack_10,param1);
    import::h::audio_decode(iStack_10,param2,param3,param4_00,param4[1],param4[2]);
  }
  return;
}



/* F2539   WASM index 2539  Address 0x8029e4ac */

void unnamed_function_2539(undefined4 *param1,int *param2,uint *param3,int *param4,int *param5)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  uVar8 = 0;
  uVar2 = *param3;
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1 & uVar2;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar8 = uVar2, uVar4 <= uVar2)) {
      uVar8 = uVar2 % uVar4;
    }
    puVar6 = *(undefined4 **)(*param1_00 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar6, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x8029e75c;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar10 = uVar10 & uVar4 - 1;
          }
          else if (uVar4 <= uVar10) {
            uVar10 = uVar10 % uVar4;
          }
          if (uVar10 != uVar8) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  piVar1 = (int *)export::_Znwm(0x14);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = *param4;
  piVar1[3] = *param5;
  iVar9 = param5[1];
  piVar1[4] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8029e6bf;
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
code_r0x8029e683:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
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
    if (uVar8 < uVar4) goto code_r0x8029e683;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar8 = uVar4 - 1 & uVar2;
  }
  else {
    uVar8 = uVar2;
    if (uVar4 <= uVar2) {
      uVar8 = uVar2 % uVar4;
    }
  }
code_r0x8029e6bf:
  iVar9 = *param1_00;
  puVar6 = (undefined4 *)(iVar9 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar1 = param1_00[2];
    param1_00[2] = (int)piVar1;
    *puVar6 = param1_00 + 2;
    if (*piVar1 != 0) {
      uVar8 = *(uint *)(*piVar1 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 % uVar4;
      }
      *(int **)(iVar9 + uVar8 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar7;
    *piVar7 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x8029e75c:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F2540   WASM index 2540  Address 0x8029e768 */

void unnamed_function_2540(int param1,double param2)

{
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  *(double *)(param1 + 0x48) = param2;
  unnamed_function_2541(param1,0);
  return;
}



/* F2541   WASM index 2541  Address 0x8029e790 */

void unnamed_function_2541(int param1,int *param2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar15 = *(double *)(param1 + 0x48);
  if ((dVar15 == 0.0) || ((*(byte *)(param1 + 0xe0) & 1) == 0)) {
    return;
  }
code_r0x8029e7c9:
  if (*(double *)(param1 + 0x50) <= dVar15) {
    return;
  }
  bVar2 = false;
  uStack_8 = 0;
  uStack_10 = 0;
  if (*(int *)(param1 + 0xe8) != 0) {
    iVar7 = *(int *)(param1 + 0xe8) << 5;
    puVar8 = *(undefined8 **)(param1 + 0xe4);
    dVar5 = INFINITY;
    bVar1 = false;
    do {
      if (param2 == (int *)0x0) {
code_r0x8029e86c:
        if ((((double)puVar8[2] != 0.0) && (dVar16 = (double)puVar8[3], dVar16 < dVar5)) &&
           (bVar1 = true, dVar5 = dVar16, puVar8 != &uStack_10)) {
          iVar17 = (int)*(char *)((int)puVar8 + 0xb);
          if (uStack_8 < 0) {
            puVar9 = *(undefined8 **)puVar8;
            if (-1 < iVar17) {
              puVar9 = puVar8;
            }
            iVar19 = *(int *)((int)puVar8 + 4);
            if (-1 < iVar17) {
              iVar19 = iVar17;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_10,puVar9,iVar19);
          }
          else if (iVar17 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_10,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
          }
          else {
            uStack_8 = *(int *)(puVar8 + 1);
            uStack_10 = *puVar8;
          }
        }
      }
      else {
        iVar19 = (int)*(char *)((int)puVar8 + 0xb);
        iVar17 = *(int *)((int)puVar8 + 4);
        if (-1 < iVar19) {
          iVar17 = iVar19;
        }
        iVar12 = (int)*(char *)((int)param2 + 0xb);
        iVar14 = param2[1];
        if (-1 < iVar12) {
          iVar14 = iVar12;
        }
        if (iVar17 != iVar14) goto code_r0x8029e86c;
        puVar9 = *(undefined8 **)puVar8;
        if (-1 < iVar19) {
          puVar9 = puVar8;
        }
        piVar10 = (int *)*param2;
        if (-1 < iVar12) {
          piVar10 = param2;
        }
        iVar17 = unnamed_function_14743(puVar9,piVar10,iVar17);
        if (iVar17 != 0) goto code_r0x8029e86c;
      }
      puVar8 = puVar8 + 4;
      iVar7 = iVar7 + -0x20;
    } while (iVar7 != 0);
    bVar2 = false;
    if (bVar1) {
      iVar17 = (int)uStack_8._3_1_;
      iVar7 = uStack_10._4_4_;
      if (-1 < iVar17) {
        iVar7 = iVar17;
      }
      puVar8 = (undefined8 *)uStack_10;
      if (-1 < iVar17) {
        puVar8 = &uStack_10;
      }
      piVar10 = *(int **)(param1 + 0xe4);
      do {
        iVar19 = (int)*(char *)((int)piVar10 + 0xb);
        iVar17 = piVar10[1];
        if (-1 < iVar19) {
          iVar17 = iVar19;
        }
        if (iVar7 == iVar17) {
          piVar11 = (int *)*piVar10;
          if (-1 < iVar19) {
            piVar11 = piVar10;
          }
          iVar17 = unnamed_function_14743(piVar11,puVar8,iVar7);
          if (iVar17 == 0) goto code_r0x8029e994;
        }
        piVar10 = piVar10 + 8;
      } while( true );
    }
  }
  goto code_r0x8029eb61;
code_r0x8029e994:
  *(double *)(param1 + 0x50) = *(double *)(param1 + 0x50) - *(double *)(piVar10 + 4);
  iVar7 = *(int *)(param1 + 0xe8);
  if (iVar7 != 0) {
    iVar17 = (int)uStack_8._3_1_;
    puVar8 = (undefined8 *)uStack_10;
    if (-1 < iVar17) {
      puVar8 = &uStack_10;
    }
    iVar19 = uStack_10._4_4_;
    if (-1 < iVar17) {
      iVar19 = iVar17;
    }
    iVar12 = *(int *)(param1 + 0xe4);
    iVar14 = 0;
    iVar17 = iVar7;
code_r0x8029e9e9:
    piVar10 = (int *)(iVar14 + iVar12);
    iVar18 = (int)*(char *)((int)piVar10 + 0xb);
    iVar6 = piVar10[1];
    if (-1 < iVar18) {
      iVar6 = iVar18;
    }
    if (iVar6 != iVar19) goto code_r0x8029eb35;
    piVar11 = (int *)*piVar10;
    if (-1 < iVar18) {
      piVar11 = piVar10;
    }
    iVar6 = unnamed_function_14743(piVar11,puVar8,iVar19);
    if (iVar6 != 0) goto code_r0x8029eb35;
    iVar19 = iVar12;
    piVar11 = piVar10;
    if (iVar17 != 1) {
      iVar17 = iVar14;
      do {
        puVar8 = (undefined8 *)(iVar17 + iVar12);
        if (*(char *)((int)puVar8 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar8);
        }
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar8 + 5);
        *puVar8 = puVar8[4];
        *(undefined1 *)(puVar8 + 4) = 0;
        *(undefined1 *)((int)puVar8 + 0x2b) = 0;
        *(undefined1 (*) [16])(puVar8 + 2) = *(undefined1 (*) [16])(puVar8 + 6);
        iVar17 = iVar17 + 0x20;
      } while (iVar7 * 0x20 + -0x20 != iVar17);
      iVar7 = *(int *)(param1 + 0xe8);
      iVar19 = *(int *)(param1 + 0xe4);
      piVar11 = (int *)(iVar17 + iVar12);
    }
    puVar13 = (undefined4 *)((int)piVar10 + (int)piVar11 + (-iVar14 - iVar12));
    if (puVar13 != (undefined4 *)(iVar19 + iVar7 * 0x20)) {
      puVar3 = (undefined4 *)(iVar7 * 0x20 + iVar19);
      do {
        puVar4 = puVar3 + -8;
        if (*(char *)((int)puVar3 + -0x15) < '\0') {
          unnamed_function_14769(*puVar4);
        }
        puVar3 = puVar4;
      } while (puVar4 != puVar13);
      iVar19 = *(int *)(param1 + 0xe4);
    }
    *(int *)(param1 + 0xe8) = (int)piVar11 - iVar19 >> 5;
  }
code_r0x8029eb48:
  bVar2 = true;
  iVar7 = unnamed_function_169(param1 + 0xb8,&uStack_10);
  if (iVar7 != 0) {
    unnamed_function_175(param1 + 0xb8,iVar7);
    bVar2 = true;
  }
code_r0x8029eb61:
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (!bVar2) {
    return;
  }
  goto code_r0x8029e7c9;
code_r0x8029eb35:
  iVar14 = iVar14 + 0x20;
  iVar17 = iVar17 + -1;
  if (iVar17 == 0) goto code_r0x8029eb48;
  goto code_r0x8029e9e9;
}



/* F2542   WASM index 2542  Address 0x8029eb8a */

void unnamed_function_2542
               (undefined8 *param1,undefined4 *param2,int param3,int *param4,undefined4 param5)

{
  char cVar1;
  undefined8 *puVar2;
  int ****ppppiVar3;
  undefined8 uVar4;
  uint *puVar5;
  char *pcVar6;
  int ****ppppiVar7;
  int iVar8;
  int *piVar9;
  int *****pppppiVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined2 uVar22;
  int *piVar23;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  uint uStack_54;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  int **ppiStack_3c;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  char *pcStack_24;
  int *piStack_20;
  int ****ppppiStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  if (param2[1] != 0) {
    uVar15 = *param2;
    piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar9 != (int *)0x0) {
      iVar11 = CONCAT22(*(char *)(param3 + 0xb) >> 7,(short)*(char *)(param3 + 0xb));
      piVar16 = (int *)(iVar11 + 1);
      if (piVar16 < (int *)0x7fffffef) {
        if (piVar16 < (int *)0xb) {
          uStack_14 = CONCAT13((char)piVar16,(undefined3)uStack_14);
          pppppiVar10 = &ppppiStack_1c;
        }
        else {
          pppppiVar10 = (int *****)export::_Znwm(((uint)piVar16 & 0x7ffffff0) + 0x10);
          uStack_14 = ((uint)piVar16 & 0x7ffffff0) + 0x80000010;
          ppppiStack_1c = (int ****)pppppiVar10;
          piStack_18 = piVar16;
        }
        if (iVar11 != 0) {
          memory_copy(0,0,iVar11,param3,pppppiVar10);
        }
        ((char *)((int)pppppiVar10 + iVar11))[0] = '#';
        ((char *)((int)pppppiVar10 + iVar11))[1] = '\0';
        cVar1 = *(char *)((int)param4 + 0xb);
        piVar16 = (int *)*param4;
        if (-1 < cVar1) {
          piVar16 = param4;
        }
        uVar17 = param4[1];
        if (-1 < cVar1) {
          uVar17 = CONCAT22(cVar1 >> 7,(short)cVar1);
        }
        iVar11 = (uStack_14 & 0x7fffffff) - 1;
        uVar20 = (undefined1)iVar11;
        uVar21 = (undefined1)((uint)iVar11 >> 8);
        uVar22 = (undefined2)((uint)iVar11 >> 0x10);
        piVar23 = (int *)(int)uStack_14._3_1_;
        if (-1 < (int)piVar23) {
          uVar20 = 10;
          uVar21 = 0;
          uVar22 = 0;
        }
        piVar18 = piStack_18;
        if (-1 < (int)piVar23) {
          piVar18 = piVar23;
        }
        if ((uint)(CONCAT22(uVar22,CONCAT11(uVar21,uVar20)) - (int)piVar18) < uVar17) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&ppppiStack_1c,CONCAT22(uVar22,CONCAT11(uVar21,uVar20)),
                     (int)piVar18 + (uVar17 - CONCAT22(uVar22,CONCAT11(uVar21,uVar20))),piVar18,
                     piVar18,0,uVar17,piVar16);
        }
        else if (uVar17 != 0) {
          pppppiVar10 = (int *****)ppppiStack_1c;
          if (-1 < (int)piVar23) {
            pppppiVar10 = &ppppiStack_1c;
          }
          if (uVar17 != 0) {
            memory_copy(0,0,uVar17,piVar16,(char *)((int)piVar18 + (int)pppppiVar10));
          }
          piVar18 = (int *)(uVar17 + (int)piVar18);
          piVar16 = piVar18;
          if (-1 < (int)uStack_14) {
            uStack_14 = CONCAT13((char)piVar18,(undefined3)uStack_14) & 0x7fffffff;
            piVar16 = piStack_18;
          }
          piStack_18 = piVar16;
          *(char *)((int)piVar18 + (int)pppppiVar10) = '\0';
        }
        uStack_8 = uStack_14;
        uStack_10 = CONCAT44(piStack_18,ppppiStack_1c);
        *(undefined1 *)(param2 + 0x38) = 1;
        dVar14 = import::h::now();
        iVar11 = unnamed_function_2537(param2,&uStack_10,0.0);
        *(double *)(iVar11 + 8) = dVar14;
        iVar11 = unnamed_function_169(param2 + 0x2e,&uStack_10);
        if (iVar11 == 0) {
          puVar12 = (undefined4 *)export::_Znwm(0x3c);
          *puVar12 = 0x17b638;
          *(undefined8 *)(puVar12 + 1) = 0;
          *(undefined1 (*) [16])(puVar12 + 3) = ZEXT216(0);
          *(undefined1 (*) [16])(puVar12 + 7) = ZEXT216(0);
          *(undefined1 (*) [16])(puVar12 + 0xb) = ZEXT216(0);
          *(undefined4 **)((int)param1 + 4) = puVar12;
          *(undefined4 **)param1 = puVar12 + 3;
          pcStack_24 = (char *)(param2 + 0x2e);
          unnamed_function_1614(&ppppiStack_1c,&pcStack_24,&uStack_10,&uStack_10,param1);
          unnamed_function_3586(&pcStack_24,param3,param5);
          piVar9[1] = piVar9[1] + 1;
          puStack_28 = (uint *)0x18a668;
          uStack_2c = 0x9f4;
          puStack_34 = (undefined4 *)export::_Znwm(8);
          puStack_34[1] = piVar9;
          *puStack_34 = uVar15;
          piVar16 = (int *)export::_Znwm(0x3c);
          puVar5 = puStack_28;
          uVar13 = uStack_2c;
          *(undefined1 (*) [16])(piVar16 + 0xb) = ZEXT216(0);
          *(undefined1 (*) [16])(piVar16 + 7) = ZEXT216(0);
          *(undefined1 (*) [16])(piVar16 + 3) = ZEXT216(0);
          piVar16[1] = 1;
          piVar16[2] = 0;
          *piVar16 = 0x17b638;
          pppppiVar10 = (int *****)(piVar16 + 3);
          puVar12 = puStack_34;
          ppppiStack_1c = (int ****)pppppiVar10;
          piStack_18 = piVar16;
          if (*puStack_28 != 0) {
            puVar12 = (undefined4 *)(**(code **)((ulonglong)*puStack_28 * 4))(puStack_34);
          }
          iVar11 = 0x18a648;
          iStack_84 = 0x18a648;
          uStack_88 = 0x9f6;
          puStack_90 = (undefined4 *)export::_Znwm(0x18);
          pcVar6 = pcStack_24;
          puStack_90[3] = uStack_30;
          puStack_90[2] = puVar12;
          puStack_90[1] = piVar16;
          *puStack_90 = pppppiVar10;
          puStack_90[5] = puVar5;
          puStack_90[4] = uVar13;
          uVar17 = puVar5[1];
          if (*pcStack_24 == '\x01') {
            if (pcStack_24[1] == '\0') {
              unnamed_function_2546(puStack_90,pcStack_24 + 4);
            }
          }
          else {
            if (*(int *)(pcStack_24 + 0x1c) == *(int *)(pcStack_24 + 0x20)) {
              uVar13 = unnamed_function_180(pcStack_24 + 0x18,&puStack_90);
              uVar20 = (undefined1)uVar13;
              uVar21 = (undefined1)((uint)uVar13 >> 8);
              uVar22 = (undefined2)((uint)uVar13 >> 0x10);
            }
            else {
              puVar2 = (undefined8 *)
                       (*(int *)(pcStack_24 + 0x18) + *(int *)(pcStack_24 + 0x1c) * 0x10);
              *puVar2 = CONCAT44(uStack_8c,puStack_90);
              *(undefined4 *)(puVar2 + 1) = uStack_88;
              *(int *)((int)puVar2 + 0xc) = iStack_84;
              if (*(int *)(iStack_84 + 4) != 0) {
                uStack_88 = 0;
                iStack_84 = 0x1743cc;
              }
              puVar2 = puVar2 + 2;
              uVar20 = SUB41(puVar2,0);
              uVar21 = (undefined1)((uint)puVar2 >> 8);
              uVar22 = (undefined2)((uint)puVar2 >> 0x10);
            }
            *(int *)(pcVar6 + 0x1c) =
                 CONCAT22(uVar22,CONCAT11(uVar21,uVar20)) - *(int *)(pcVar6 + 0x18) >> 4;
            iVar11 = iStack_84;
          }
          if (*(uint *)(iVar11 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(puStack_90);
          }
          puVar19 = (uint *)0x1743cc;
          if (uVar17 == 0) {
            puVar19 = puVar5;
          }
          if (puVar19[1] != 0) {
            (**(code **)((ulonglong)puVar19[1] * 4))(puVar12);
          }
          piVar16[1] = piVar16[1] + 1;
          iVar11 = 0x18a658;
          iStack_94 = 0x18a658;
          uStack_98 = 0x9f7;
          puVar12 = (undefined4 *)export::_Znwm(8);
          pcVar6 = pcStack_24;
          puVar12[1] = piVar16;
          *puVar12 = pppppiVar10;
          puStack_a0 = puVar12;
          if (*pcStack_24 == '\x01') {
            if (pcStack_24[1] == '\x01') {
              if (pcStack_24[0x17] < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_80,*(undefined4 *)(pcStack_24 + 0xc),
                           *(undefined4 *)(pcStack_24 + 0x10));
              }
              else {
                iStack_78 = *(int *)(pcStack_24 + 0x14);
                uStack_80 = *(undefined8 *)(pcStack_24 + 0xc);
              }
              unnamed_function_275(puVar12,&uStack_80);
              if (iStack_78 < 0) {
                unnamed_function_14769((undefined4)uStack_80);
              }
            }
          }
          else {
            if (*(int *)(pcStack_24 + 0x28) == *(int *)(pcStack_24 + 0x2c)) {
              uVar13 = unnamed_function_180(pcStack_24 + 0x24,&puStack_a0);
              uVar20 = (undefined1)uVar13;
              uVar21 = (undefined1)((uint)uVar13 >> 8);
              uVar22 = (undefined2)((uint)uVar13 >> 0x10);
            }
            else {
              puVar2 = (undefined8 *)
                       (*(int *)(pcStack_24 + 0x24) + *(int *)(pcStack_24 + 0x28) * 0x10);
              *(undefined4 *)((int)puVar2 + 0xc) = 0x18a658;
              *puVar2 = CONCAT44(uStack_9c,puVar12);
              *(undefined4 *)(puVar2 + 1) = 0x9f7;
              iStack_94 = 0x1743cc;
              uStack_98 = 0;
              puVar2 = puVar2 + 2;
              uVar20 = SUB41(puVar2,0);
              uVar21 = (undefined1)((uint)puVar2 >> 8);
              uVar22 = (undefined2)((uint)puVar2 >> 0x10);
            }
            *(int *)(pcVar6 + 0x28) =
                 CONCAT22(uVar22,CONCAT11(uVar21,uVar20)) - *(int *)(pcVar6 + 0x24) >> 4;
            iVar11 = iStack_94;
          }
          if (*(uint *)(iVar11 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(puStack_a0);
          }
          piVar9[1] = piVar9[1] + 1;
          uStack_64 = CONCAT44(piVar9,uVar15);
          if ((int)uStack_8 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_5c,(undefined4)uStack_10,uStack_10._4_4_);
          }
          else {
            uStack_54 = uStack_8;
            uStack_5c = uStack_10;
          }
          uVar15 = *(undefined4 *)param1;
          iVar11 = *(int *)((int)param1 + 4);
          uStack_50 = *param1;
          iVar8 = 0;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            iVar8 = iVar11;
          }
          ppiStack_3c = (int **)0x18a678;
          ppiStack_40 = (int **)0x9f5;
          puStack_48 = (undefined8 *)export::_Znwm(0x1c);
          ppppiVar7 = ppppiStack_1c;
          uVar17 = uStack_54;
          uVar4 = uStack_5c;
          uStack_54 = 0;
          *puStack_48 = uStack_64;
          uStack_5c = 0;
          puStack_48[1] = uVar4;
          *(uint *)(puStack_48 + 2) = uVar17;
          *(int *)(puStack_48 + 3) = iVar8;
          *(undefined4 *)((int)puStack_48 + 0x14) = uVar15;
          uStack_50 = 0;
          uStack_64 = 0;
          if (*(char *)ppppiStack_1c == '\x01') {
            if (*(char *)((int)ppppiStack_1c + 1) == '\0') {
              unnamed_function_2544(&puStack_48,ppppiStack_1c + 1);
            }
          }
          else {
            if (ppppiStack_1c[7] == ppppiStack_1c[8]) {
              uVar15 = unnamed_function_180(ppppiStack_1c + 6,&puStack_48);
              uVar20 = (undefined1)uVar15;
              uVar21 = (undefined1)((uint)uVar15 >> 8);
              uVar22 = (undefined2)((uint)uVar15 >> 0x10);
            }
            else {
              ppppiVar3 = (int ****)(ppppiStack_1c[6] + (int)ppppiStack_1c[7] * 4);
              *(ulonglong *)ppppiVar3 = CONCAT44(uStack_44,puStack_48);
              ppppiVar3[2] = (int ***)ppiStack_40;
              ppppiVar3[3] = (int ***)ppiStack_3c;
              if ((int **)ppiStack_3c[1] != (int **)0x0) {
                ppiStack_40 = (int **)0x0;
                ppiStack_3c = (int **)0x1743cc;
              }
              ppppiVar3 = ppppiVar3 + 4;
              uVar20 = SUB41(ppppiVar3,0);
              uVar21 = (undefined1)((uint)ppppiVar3 >> 8);
              uVar22 = (undefined2)((uint)ppppiVar3 >> 0x10);
            }
            ppppiVar7[7] = (int ***)(CONCAT22(uVar22,CONCAT11(uVar21,uVar20)) - (int)ppppiVar7[6] >>
                                    4);
          }
          if ((int **)ppiStack_3c[1] != (int **)0x0) {
            (**(code **)(ZEXT48(ppiStack_3c[1]) * 4))(puStack_48);
          }
          piVar16 = uStack_50._4_4_;
          if ((uStack_50._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
            iVar11 = piVar16[2];
            if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          if ((int)uStack_54 < 0) {
            unnamed_function_14769((undefined4)uStack_5c);
          }
          piVar16 = uStack_64._4_4_;
          if ((uStack_64._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_64._4_4_[1], uStack_64._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_64._4_4_ + 8) * 4))(uStack_64._4_4_);
            iVar11 = piVar16[2];
            if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          piVar16 = piStack_18;
          if ((piStack_18 != (int *)0x0) &&
             (iVar11 = piStack_18[1], piStack_18[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
            iVar11 = piVar16[2];
            if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          if (puStack_28[1] != 0) {
            (**(code **)((ulonglong)puStack_28[1] * 4))(puStack_34);
          }
          if ((piStack_20 != (int *)0x0) &&
             (iVar11 = piStack_20[1], piStack_20[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
            iVar11 = piStack_20[2];
            if ((iVar11 == 0) || (piStack_20[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
            }
          }
        }
        else {
          *(undefined4 *)param1 = *(undefined4 *)(iVar11 + 0x14);
          iVar11 = *(int *)(iVar11 + 0x18);
          *(int *)((int)param1 + 4) = iVar11;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        iVar11 = piVar9[1];
        piVar9[1] = iVar11 + -1;
        if (iVar11 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar11 = piVar9[2];
          if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        return;
      }
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F2543   WASM index 2543  Address 0x8029f54c */

void unnamed_function_2543(undefined4 *param1,undefined4 param2,int *param3)

{
  undefined4 *puVar1;
  int *piVar2;
  int param2_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  piVar2 = (int *)*param3;
  if ((piVar2 == (int *)0x0) || (piVar2[3] == 0)) {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x17b638;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_18 = 0;
    uStack_20 = 0;
    unnamed_function_258(param1,&uStack_20);
  }
  else {
    uStack_18 = *(undefined8 *)(piVar2 + 8);
    auStack_10 = *(undefined1 (*) [16])(piVar2 + 10);
    if ((int *)*piVar2 == (int *)0x0) {
      param2_00 = 0;
    }
    else {
      param2_00 = *(int *)*piVar2 + piVar2[2];
    }
    unnamed_function_2538(param1,param2_00,piVar2[3],&uStack_18);
  }
  return;
}



/* F2544   WASM index 2544  Address 0x8029f63e */

void unnamed_function_2544(int *param1,int *param2)

{
  int iVar1;
  double *pdVar2;
  double param3;
  int *piVar3;
  int param1_00;
  int *param2_00;
  double dVar4;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  piVar3 = (int *)*param1;
  if (*param2 == 0) {
    iStack_8 = 0;
  }
  else {
    param1_00 = *piVar3;
    param2_00 = piVar3 + 2;
    iVar1 = unnamed_function_172(param1_00 + 0xb8,param2_00);
    iStack_8 = *param2;
    if (iVar1 != 0) {
      dVar4 = *(double *)(iStack_8 + 0x10);
      *(double *)(param1_00 + 0x50) = dVar4 + *(double *)(param1_00 + 0x50);
      param3 = import::h::now();
      pdVar2 = (double *)unnamed_function_2537(param1_00,param2_00,param3);
      *pdVar2 = dVar4;
      unnamed_function_2541(param1_00,param2_00);
      iStack_8 = *param2;
    }
  }
  iStack_4 = param2[1];
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  uStack_10 = CONCAT44(iStack_4,iStack_8);
  unnamed_function_258(piVar3 + 5,&uStack_10);
  return;
}



/* F2545   WASM index 2545  Address 0x8029f6fe */

void unnamed_function_2545(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2546(*param1,param2);
  return;
}



/* F2546   WASM index 2546  Address 0x8029f70c */

void unnamed_function_2546(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18a628;
  uStack_20 = 0x9f8;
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
  iVar2 = 0x18a638;
  iStack_2c = 0x18a638;
  uStack_30 = 0x9f9;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18a638;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x9f9;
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



/* F2547   WASM index 2547  Address 0x8029fa19 */

void unnamed_function_2547
               (undefined4 *param1,undefined4 *param2,undefined8 *param3,undefined8 *param4,
               undefined8 *param5)

{
  int *piVar1;
  undefined8 uVar2;
  uint *puVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *param1_00;
  undefined4 uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 uStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  undefined8 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  bVar5 = false;
  if (param2[1] != 0) {
    uVar11 = *param2;
    piVar7 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar7 != (int *)0x0) {
      if (param5 == (undefined8 *)0x0) {
        iStack_8 = 0;
        uStack_10 = 0;
      }
      else {
        iVar14 = (int)*(char *)((int)param5 + 0xb);
        iVar6 = *(int *)((int)param5 + 4);
        if (-1 < iVar14) {
          iVar6 = iVar14;
        }
        bVar5 = iVar6 != 0;
        if (-1 < iVar14) {
          iStack_8 = *(int *)(param5 + 1);
          uStack_10 = *param5;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)param5,*(int *)((int)param5 + 4));
        }
      }
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      }
      else {
        iStack_18 = *(int *)(param3 + 1);
        uStack_20 = *param3;
      }
      unnamed_function_3572(&pcStack_28,param3);
      piVar7[1] = piVar7[1] + 1;
      uStack_74 = CONCAT44(piVar7,uVar11);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_6c,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      }
      else {
        iStack_64 = *(int *)(param3 + 1);
        uStack_6c = *param3;
      }
      if (*(char *)((int)param4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
      }
      else {
        iStack_58 = *(int *)(param4 + 1);
        uStack_60 = *param4;
      }
      uStack_54 = bVar5;
      if (iStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,(undefined4)uStack_10,uStack_10._4_4_);
      }
      else {
        iStack_48 = iStack_8;
        uStack_50 = uStack_10;
      }
      if (iStack_18 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_44,(undefined4)uStack_20,uStack_20._4_4_);
      }
      else {
        iStack_3c = iStack_18;
        uStack_44 = uStack_20;
      }
      puStack_2c = (uint *)0x18a7f4;
      uStack_30 = 0x9fa;
      puVar8 = (undefined8 *)export::_Znwm(0x3c);
      *puVar8 = uStack_74;
      uStack_74 = 0;
      if (iStack_64 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar8 + 1,(undefined4)uStack_6c,uStack_6c._4_4_);
      }
      else {
        *(int *)(puVar8 + 2) = iStack_64;
        puVar8[1] = uStack_6c;
      }
      if (iStack_58 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar8 + 0x14),(undefined4)uStack_60,uStack_60._4_4_);
      }
      else {
        *(int *)((int)puVar8 + 0x1c) = iStack_58;
        *(undefined8 *)((int)puVar8 + 0x14) = uStack_60;
      }
      iVar6 = iStack_48;
      uVar2 = uStack_50;
      *(undefined1 *)(puVar8 + 4) = uStack_54;
      uStack_50 = 0;
      *(undefined8 *)((int)puVar8 + 0x24) = uVar2;
      iStack_48 = 0;
      *(int *)((int)puVar8 + 0x2c) = iVar6;
      if (iStack_3c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar8 + 6,(undefined4)uStack_44,uStack_44._4_4_);
      }
      else {
        *(int *)(puVar8 + 7) = iStack_3c;
        puVar8[6] = uStack_44;
      }
      puStack_38 = puVar8;
      puVar9 = (undefined4 *)export::_Znwm(0x40);
      puVar3 = puStack_2c;
      uVar11 = uStack_30;
      puVar9[0xf] = 0;
      *(undefined1 (*) [16])(puVar9 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar9 + 7) = ZEXT816(0);
      *(undefined8 *)(puVar9 + 5) = 0;
      *(undefined8 *)(puVar9 + 3) = 0x100000000;
      *(undefined8 *)(puVar9 + 1) = 1;
      *puVar9 = 0x18a690;
      param1[1] = puVar9;
      puVar15 = puVar9 + 3;
      *param1 = puVar15;
      puVar8 = puStack_38;
      if (*puStack_2c != 0) {
        puVar8 = (undefined8 *)(**(code **)((ulonglong)*puStack_2c * 4))(puStack_38);
      }
      iVar6 = 0x18a6c4;
      iStack_94 = 0x18a6c4;
      uStack_98 = 0x9fc;
      puStack_a0 = (undefined4 *)export::_Znwm(0x18);
      pcVar4 = pcStack_28;
      puStack_a0[3] = uStack_34;
      puStack_a0[2] = puVar8;
      puStack_a0[1] = puVar9;
      *puStack_a0 = puVar15;
      puStack_a0[5] = puVar3;
      puStack_a0[4] = uVar11;
      uVar12 = puVar3[1];
      if (*pcStack_28 == '\x01') {
        if (pcStack_28[1] == '\0') {
          unnamed_function_2550(puStack_a0,pcStack_28 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_28 + 0x14) == *(int *)(pcStack_28 + 0x18)) {
          puVar10 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x10,&puStack_a0);
        }
        else {
          puVar10 = (undefined8 *)(*(int *)(pcStack_28 + 0x10) + *(int *)(pcStack_28 + 0x14) * 0x10)
          ;
          *puVar10 = CONCAT44(uStack_9c,puStack_a0);
          *(undefined4 *)(puVar10 + 1) = uStack_98;
          *(int *)((int)puVar10 + 0xc) = iStack_94;
          if (*(int *)(iStack_94 + 4) != 0) {
            uStack_98 = 0;
            iStack_94 = 0x1743cc;
          }
          puVar10 = puVar10 + 2;
        }
        *(int *)(pcVar4 + 0x14) = (int)puVar10 - *(int *)(pcVar4 + 0x10) >> 4;
        iVar6 = iStack_94;
      }
      if (*(uint *)(iVar6 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_a0);
      }
      puVar13 = (uint *)0x1743cc;
      if (uVar12 == 0) {
        puVar13 = puVar3;
      }
      if (puVar13[1] != 0) {
        (**(code **)((ulonglong)puVar13[1] * 4))(puVar8);
      }
      puVar9[1] = puVar9[1] + 1;
      iVar6 = 0x18a6d4;
      iStack_a4 = 0x18a6d4;
      uStack_a8 = 0x9fd;
      param1_00 = (undefined4 *)export::_Znwm(8);
      param1_00[1] = puVar9;
      *param1_00 = puVar15;
      puStack_b0 = param1_00;
      if (*pcStack_28 == '\x01') {
        if (pcStack_28[1] == '\x01') {
          if (pcStack_28[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_90,*(undefined4 *)(pcStack_28 + 4),*(undefined4 *)(pcStack_28 + 8));
          }
          else {
            iStack_88 = *(int *)(pcStack_28 + 0xc);
            uStack_90 = *(undefined8 *)(pcStack_28 + 4);
          }
          unnamed_function_255(param1_00,&uStack_90);
          if (iStack_88 < 0) {
            unnamed_function_14769((undefined4)uStack_90);
          }
        }
      }
      else {
        if (*(int *)(pcStack_28 + 0x20) == *(int *)(pcStack_28 + 0x24)) {
          puVar8 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x1c,&puStack_b0);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pcStack_28 + 0x1c) + *(int *)(pcStack_28 + 0x20) * 0x10);
          *(undefined4 *)((int)puVar8 + 0xc) = 0x18a6d4;
          *puVar8 = CONCAT44(uStack_ac,param1_00);
          *(undefined4 *)(puVar8 + 1) = 0x9fd;
          iStack_a4 = 0x1743cc;
          uStack_a8 = 0;
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcStack_28 + 0x20) = (int)puVar8 - *(int *)(pcStack_28 + 0x1c) >> 4;
        iVar6 = iStack_a4;
      }
      if (*(uint *)(iVar6 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_b0);
      }
      if (puStack_2c[1] != 0) {
        (**(code **)((ulonglong)puStack_2c[1] * 4))(puStack_38);
      }
      if (iStack_3c < 0) {
        unnamed_function_14769((undefined4)uStack_44);
      }
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
      if (iStack_64 < 0) {
        unnamed_function_14769((undefined4)uStack_6c);
      }
      piVar1 = uStack_74._4_4_;
      if ((uStack_74._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_74._4_4_[1], uStack_74._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_74._4_4_ + 8) * 4))(uStack_74._4_4_);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar6 = piStack_24[2];
        if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      iVar6 = piVar7[1];
      piVar7[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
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



/* F2548   WASM index 2548  Address 0x802a01e1 */

void unnamed_function_2548(undefined4 *param1,int *param2,char *param3)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *param1_00;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined8 uStack_70;
  int iStack_68;
  ulonglong uStack_60;
  undefined4 uStack_58;
  uint uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (*param3 == '\0') {
    puVar11 = (undefined4 *)export::_Znwm(0x40);
    *(undefined8 *)(puVar11 + 5) = 0;
    *(undefined8 *)(puVar11 + 3) = 0x100000000;
    *puVar11 = 0x18a690;
    *(undefined8 *)(puVar11 + 1) = 0;
    *(undefined1 (*) [16])(puVar11 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar11 + 0xb) = ZEXT816(0);
    puVar11[0xf] = 0;
    param1[1] = puVar11;
    *param1 = puVar11 + 3;
    piStack_50 = (int *)0x0;
    uStack_4c = 0;
    uStack_54 = CONCAT31(uStack_54._1_3_,1);
    uStack_58 = 0;
    uStack_60 = (ulonglong)uStack_54;
    unnamed_function_2612(param1,&uStack_60);
  }
  else {
    puVar11 = (undefined4 *)*param2;
    unnamed_function_3577(&pcStack_8,puVar11 + 2,puVar11 + 5);
    uStack_54 = *puVar11;
    piStack_50 = (int *)puVar11[1];
    if (piStack_50 != (int *)0x0) {
      *(int *)((int)piStack_50 + 4) = *(int *)((int)piStack_50 + 4) + 1;
    }
    if (*(char *)((int)puVar11 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_4c,puVar11[2],puVar11[3]);
    }
    else {
      iStack_44 = puVar11[4];
      uVar1 = *(undefined8 *)(puVar11 + 2);
      uStack_4c = (undefined4)uVar1;
      uStack_48 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    if (*(char *)((int)puVar11 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,puVar11[5],puVar11[6]);
    }
    else {
      iStack_38 = puVar11[7];
      uStack_40 = *(undefined8 *)(puVar11 + 5);
    }
    uStack_34 = *(undefined1 *)(puVar11 + 8);
    if (*(char *)((int)puVar11 + 0x2f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,puVar11[9],puVar11[10]);
    }
    else {
      iStack_28 = puVar11[0xb];
      uStack_30 = *(undefined8 *)(puVar11 + 9);
    }
    if (*(char *)((int)puVar11 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_24,puVar11[0xc],puVar11[0xd]);
    }
    else {
      iStack_1c = puVar11[0xe];
      uStack_24 = *(undefined8 *)(puVar11 + 0xc);
    }
    puStack_c = (uint *)0x18a7e4;
    uStack_10 = 0x9fb;
    puVar7 = (undefined8 *)export::_Znwm(0x3c);
    *puVar7 = CONCAT44(piStack_50,uStack_54);
    uStack_54 = 0;
    piStack_50 = (int *)0x0;
    if (iStack_44 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 1,uStack_4c,uStack_48);
    }
    else {
      *(int *)(puVar7 + 2) = iStack_44;
      puVar7[1] = CONCAT44(uStack_48,uStack_4c);
    }
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar7 + 0x14),(undefined4)uStack_40,uStack_40._4_4_);
    }
    else {
      *(int *)((int)puVar7 + 0x1c) = iStack_38;
      *(undefined8 *)((int)puVar7 + 0x14) = uStack_40;
    }
    iVar6 = iStack_28;
    uVar1 = uStack_30;
    *(undefined1 *)(puVar7 + 4) = uStack_34;
    uStack_30 = 0;
    *(undefined8 *)((int)puVar7 + 0x24) = uVar1;
    iStack_28 = 0;
    *(int *)((int)puVar7 + 0x2c) = iVar6;
    if (iStack_1c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 6,(undefined4)uStack_24,uStack_24._4_4_);
    }
    else {
      *(int *)(puVar7 + 7) = iStack_1c;
      puVar7[6] = uStack_24;
    }
    puStack_18 = puVar7;
    puVar11 = (undefined4 *)export::_Znwm(0x40);
    puVar4 = puStack_c;
    uVar3 = uStack_10;
    puVar11[0xf] = 0;
    *(undefined1 (*) [16])(puVar11 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar11 + 7) = ZEXT816(0);
    *(undefined8 *)(puVar11 + 5) = 0;
    *(undefined8 *)(puVar11 + 3) = 0x100000000;
    *(undefined8 *)(puVar11 + 1) = 1;
    *puVar11 = 0x18a690;
    param1[1] = puVar11;
    puVar12 = puVar11 + 3;
    *param1 = puVar12;
    puVar7 = puStack_18;
    if (*puStack_c != 0) {
      puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
    }
    iVar6 = 0x18a704;
    iStack_74 = 0x18a704;
    uStack_78 = 0xa2e;
    puStack_80 = (undefined4 *)export::_Znwm(0x18);
    pcVar5 = pcStack_8;
    puStack_80[3] = uStack_14;
    puStack_80[2] = puVar7;
    puStack_80[1] = puVar11;
    *puStack_80 = puVar12;
    puStack_80[5] = puVar4;
    puStack_80[4] = uVar3;
    uVar9 = puVar4[1];
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_2615(puStack_80,pcStack_8 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x48) == *(int *)(pcStack_8 + 0x4c)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x44,&puStack_80);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x44) + *(int *)(pcStack_8 + 0x48) * 0x10);
        *puVar8 = CONCAT44(uStack_7c,puStack_80);
        *(undefined4 *)(puVar8 + 1) = uStack_78;
        *(int *)((int)puVar8 + 0xc) = iStack_74;
        if (*(int *)(iStack_74 + 4) != 0) {
          uStack_78 = 0;
          iStack_74 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar5 + 0x48) = (int)puVar8 - *(int *)(pcVar5 + 0x44) >> 4;
      iVar6 = iStack_74;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_80);
    }
    puVar10 = (uint *)0x1743cc;
    if (uVar9 == 0) {
      puVar10 = puVar4;
    }
    if (puVar10[1] != 0) {
      (**(code **)((ulonglong)puVar10[1] * 4))(puVar7);
    }
    puVar11[1] = puVar11[1] + 1;
    iVar6 = 0x18a714;
    iStack_84 = 0x18a714;
    uStack_88 = 0xa2f;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = puVar11;
    *param1_00 = puVar12;
    puStack_90 = param1_00;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        if (pcStack_8[0x43] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_70,*(undefined4 *)(pcStack_8 + 0x38),*(undefined4 *)(pcStack_8 + 0x3c))
          ;
        }
        else {
          iStack_68 = *(int *)(pcStack_8 + 0x40);
          uStack_70 = *(undefined8 *)(pcStack_8 + 0x38);
        }
        unnamed_function_255(param1_00,&uStack_70);
        if (iStack_68 < 0) {
          unnamed_function_14769((undefined4)uStack_70);
        }
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x54) == *(int *)(pcStack_8 + 0x58)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x50,&puStack_90);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x50) + *(int *)(pcStack_8 + 0x54) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x18a714;
        *puVar7 = CONCAT44(uStack_8c,param1_00);
        *(undefined4 *)(puVar7 + 1) = 0xa2f;
        iStack_84 = 0x1743cc;
        uStack_88 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_8 + 0x54) = (int)puVar7 - *(int *)(pcStack_8 + 0x50) >> 4;
      iVar6 = iStack_84;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_90);
    }
    if (puStack_c[1] != 0) {
      (**(code **)((ulonglong)puStack_c[1] * 4))(puStack_18);
    }
    if (iStack_1c < 0) {
      unnamed_function_14769((undefined4)uStack_24);
    }
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if (iStack_44 < 0) {
      unnamed_function_14769(uStack_4c);
    }
    piVar2 = piStack_50;
    if ((piStack_50 != (int *)0x0) &&
       (iVar6 = piStack_50[1], piStack_50[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_50 + 8) * 4))(piStack_50);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F2549   WASM index 2549  Address 0x802a0942 */

void unnamed_function_2549(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2550(*param1,param2);
  return;
}



/* F2550   WASM index 2550  Address 0x802a0950 */

void unnamed_function_2550(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_48;
  int iStack_40;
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
  iStack_1c = 0x18a6a4;
  uStack_20 = 0x9fe;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      uStack_10 = CONCAT71(uStack_10._1_7_,pcStack_18[4]);
      uStack_10 = CONCAT44(*(undefined4 *)(pcStack_18 + 8),(undefined4)uStack_10);
      iStack_40 = *(int *)(pcStack_18 + 0xc);
      if (iStack_40 != 0) {
        *(int *)(iStack_40 + 4) = *(int *)(iStack_40 + 4) + 1;
      }
      uStack_48 = uStack_10;
      iStack_8 = iStack_40;
      unnamed_function_2612(puStack_28,&uStack_48);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x20) = (int)puVar3 - *(int *)(pcVar1 + 0x1c) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18a6b4;
  iStack_2c = 0x18a6b4;
  uStack_30 = 0x9ff;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x10),*(undefined4 *)(pcStack_18 + 0x14))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x18);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x10);
      }
      unnamed_function_255(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x2c) == *(int *)(pcStack_18 + 0x30)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x28,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x28) + *(int *)(pcStack_18 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18a6b4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x9ff;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x2c) = (int)puVar3 - *(int *)(pcStack_18 + 0x28) >> 4;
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



/* F2551   WASM index 2551  Address 0x802a0c76 */

void unnamed_function_2551
               (undefined8 *param1,int *param2,int *param3,int *param4,undefined8 *param5)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined8 uVar3;
  uint *puVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 in_register_20000014;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined4 *param1_00;
  double dVar11;
  undefined1 uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint param7;
  int iVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined8 uStack_120;
  int iStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  longlong lStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  uint uStack_cc;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int iStack_b0;
  int *piStack_ac;
  int iStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  undefined8 uStack_94;
  uint uStack_8c;
  undefined1 uStack_88;
  undefined8 uStack_84;
  int iStack_7c;
  undefined1 (*pauStack_78) [16];
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint *puStack_6c;
  int *apiStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  if (param2[1] == 0) {
code_r0x802a200f:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  iVar13 = *param2;
  piVar7 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
  if (piVar7 == (int *)0x0) goto code_r0x802a200f;
  piVar14 = (int *)*param3;
  iVar19 = (int)*(char *)((int)piVar14 + 0xb);
  iVar20 = piVar14[1];
  if (-1 < iVar19) {
    iVar20 = iVar19;
  }
  uVar15 = iVar20 + 1;
  if (0x7fffffee < uVar15) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar16 = (int *)*piVar14;
  if (uVar15 < 0xb) {
    uStack_20 = CONCAT13((char)uVar15,(undefined3)uStack_20);
    puVar8 = &uStack_28;
  }
  else {
    puVar8 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
    uStack_20 = (uVar15 & 0x7ffffff0) + 0x80000010;
    uStack_28 = CONCAT44(uVar15,puVar8);
  }
  if (iVar20 != 0) {
    if (-1 < iVar19) {
      piVar16 = piVar14;
    }
    memory_copy(0,0,iVar20,piVar16,puVar8);
  }
  *(undefined2 *)((int)puVar8 + iVar20) = 0x23;
  uVar15 = (uint)*(char *)((int)param4 + 0xb);
  piVar14 = (int *)*param4;
  if (-1 < (int)uVar15) {
    piVar14 = param4;
  }
  param7 = param4[1];
  if (-1 < (int)uVar15) {
    param7 = uVar15;
  }
  iVar20 = (uStack_20 & 0x7fffffff) - 1;
  iVar19 = (int)uStack_20._3_1_;
  if (-1 < iVar19) {
    iVar20 = 10;
  }
  iVar17 = (int)uStack_28._4_4_;
  if (-1 < iVar19) {
    iVar17 = iVar19;
  }
  if ((uint)(iVar20 - iVar17) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar20,(param7 + iVar17) - iVar20,iVar17,iVar17,0,param7,piVar14);
  }
  else if (param7 != 0) {
    puVar8 = (undefined8 *)uStack_28;
    if (-1 < iVar19) {
      puVar8 = &uStack_28;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,piVar14,iVar17 + (int)puVar8);
    }
    iVar17 = param7 + iVar17;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar17,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar17,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar8) = 0;
  }
  uStack_30 = uStack_20;
  uStack_38 = uStack_28;
  *(undefined1 *)(param2 + 0x38) = 1;
  dVar11 = import::h::now();
  uVar22 = 0;
  iVar20 = unnamed_function_2537(param2,&uStack_38,0.0);
  *(double *)(iVar20 + 8) = dVar11;
  iVar20 = unnamed_function_169(param2 + 0x2e,&uStack_38);
  if (iVar20 != 0) {
    *(undefined4 *)param1 = *(undefined4 *)(iVar20 + 0x14);
    iVar13 = *(int *)(iVar20 + 0x18);
    *(int *)((int)param1 + 4) = iVar13;
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    goto code_r0x802a1f9f;
  }
  puVar9 = (undefined4 *)export::_Znwm(0x3c);
  *puVar9 = 0x17b638;
  *(undefined8 *)(puVar9 + 1) = 0;
  *(undefined1 (*) [16])(puVar9 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar9 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar9 + 0xb) = ZEXT816(0);
  *(undefined4 **)((int)param1 + 4) = puVar9;
  *(undefined4 **)param1 = puVar9 + 3;
  uStack_48 = CONCAT44(uStack_48._4_4_,param2 + 0x2e);
  unnamed_function_1614(&uStack_28,&uStack_48,&uStack_38,&uStack_38,param1);
  if (param5 == (undefined8 *)0x0) {
code_r0x802a0f84:
    iStack_40 = 0;
    uStack_48 = 0;
    uVar12 = 0;
  }
  else {
    iVar19 = (int)*(char *)((int)param5 + 0xb);
    iVar20 = *(int *)((int)param5 + 4);
    if (-1 < iVar19) {
      iVar20 = iVar19;
    }
    if (iVar20 == 0) goto code_r0x802a0f84;
    if (-1 < iVar19) {
      iStack_40 = *(int *)(param5 + 1);
      uStack_48 = *param5;
      uVar12 = 1;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,*(undefined4 *)param5,*(int *)((int)param5 + 4));
      uVar12 = 1;
    }
  }
  iVar19 = *param3;
  iVar20 = unnamed_function_172(iVar19 + 0x20,param4);
  if (iVar20 == 0) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)(*(int *)(iVar19 + 0x14) + *(int *)(iVar20 + 0x14) * 0x18 + 0xc);
  }
  piVar16 = (int *)export::_Znwm(0x3c);
  *piVar16 = 0x17b638;
  piVar16[1] = 0;
  piVar16[2] = 0;
  *(undefined1 (*) [16])(piVar16 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar16 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar16 + 0xb) = ZEXT816(0);
  if (piVar14 == (int *)0x0) {
    uStack_50._4_4_ = (int *)export::_Znwm(0x3c);
    *(undefined1 (*) [16])(uStack_50._4_4_ + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(uStack_50._4_4_ + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(uStack_50._4_4_ + 3) = ZEXT816(0);
    *uStack_50._4_4_ = 0x17b638;
    uStack_50._4_4_[1] = 0;
    uStack_50._4_4_[2] = 0;
    uStack_28 = 0;
    uStack_50._0_4_ = uStack_50._4_4_ + 3;
    uStack_110 = 0;
    unnamed_function_258(&uStack_50,&uStack_110);
    piVar6 = uStack_50._4_4_;
    piVar14 = (int *)uStack_50;
    iVar20 = piVar16[1];
    piVar16[1] = iVar20 + -1;
    uStack_50 = 0;
    if (iVar20 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar20 = piVar16[2];
      if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar20 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar20 = piVar16[2];
      if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
  }
  else {
    uStack_50._4_4_ = (int *)export::_Znwm(0x68);
    *uStack_50._4_4_ = 0x1792e4;
    uStack_50._4_4_[1] = 0;
    uStack_50._4_4_[2] = 0;
    uStack_50._0_4_ = uStack_50._4_4_ + 4;
    memory_fill(0,0x58,0,(int *)uStack_50);
    if ((*piVar14 == 0) || (*(char *)(*(int *)(iVar13 + 0xb4) + 8) != '\0')) {
      if ((*(int *)(*param3 + 0xc) == 0) ||
         (iVar20 = unnamed_function_1653(*(int *)(*param3 + 0xc),*(double *)(piVar14 + 1)),
         iVar20 == 0)) {
        uStack_1c = 0;
        uStack_18 = SUB168(ZEXT816(0),4);
        uStack_10 = 0;
        puVar9 = (undefined4 *)export::_Znwm(0x68);
        *puVar9 = 0x1792e4;
        *(undefined8 *)(puVar9 + 1) = 0;
        memory_fill(0,0x58,0,puVar9 + 4);
        uStack_20 = 0;
        uStack_c = 0;
        uStack_4 = uStack_4 & 0xffffff00;
        uStack_58 = CONCAT44(puVar9,puVar9 + 4);
        uStack_28 = 0;
        uStack_108 = 0;
        uStack_f8 = uStack_18;
        lStack_100 = (ulonglong)uStack_1c << 0x20;
        auStack_f0._4_8_ = 0;
        auStack_f0._0_4_ = uStack_10;
        auStack_f0._12_4_ = uStack_4;
        unnamed_function_1796(&uStack_58,&uStack_108);
        bVar2 = true;
      }
      else {
        unnamed_function_2515(&uStack_28,iVar20);
        iVar19 = *param3;
        piVar14 = (int *)param3[1];
        if (piVar14 != (int *)0x0) {
          piVar14[1] = piVar14[1] + 1;
        }
        iStack_5c = 0x18a804;
        uStack_60 = 0xa00;
        apiStack_68[0] = (int *)export::_Znwm(0xc);
        apiStack_68[0][1] = (int)piVar14;
        *apiStack_68[0] = iVar19;
        if (piVar14 == (int *)0x0) {
          apiStack_68[0][2] = iVar20;
        }
        else {
          piVar14[1] = piVar14[1] + 1;
          apiStack_68[0][2] = iVar20;
          iVar20 = piVar14[1];
          piVar14[1] = iVar20 + -1;
          if (iVar20 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
            iVar20 = piVar14[2];
            if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
        }
        unnamed_function_2493(&uStack_58,&uStack_28,apiStack_68);
        bVar2 = false;
      }
      piVar14 = uStack_50._4_4_;
      uStack_50 = uStack_58;
      uStack_58 = 0;
      if (piVar14 != (int *)0x0) {
        iVar20 = piVar14[1];
        piVar14[1] = iVar20 + -1;
        if (iVar20 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar20 = piVar14[2];
          if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = uStack_58._4_4_;
        if ((uStack_58._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
          iVar20 = piVar14[2];
          if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
      if (!bVar2) {
        if (*(uint *)(iStack_5c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(apiStack_68[0]);
        }
        piVar14 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar20 = piVar14[2];
          if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
    }
    else {
      (**(code **)((ulonglong)*(uint *)(iVar13 + 0xb0) * 4))
                (&uStack_28,CONCAT44(in_register_20000014,iVar13 + 0xa8),CONCAT44(uVar22,param3),
                 piVar14);
      uVar3 = uStack_28;
      piVar14 = uStack_50._4_4_;
      uStack_28 = 0;
      uStack_50 = uVar3;
      if (piVar14 != (int *)0x0) {
        iVar20 = piVar14[1];
        piVar14[1] = iVar20 + -1;
        if (iVar20 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar20 = piVar14[2];
          if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar20 = piVar14[2];
          if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
    }
    piVar7[1] = piVar7[1] + 1;
    iStack_a8 = *param3;
    piStack_a4 = (int *)param3[1];
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[1] = piStack_a4[1] + 1;
    }
    iStack_b0 = iVar13;
    piStack_ac = piVar7;
    if (*(char *)((int)param4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a0,*param4,param4[1]);
    }
    else {
      iStack_98 = param4[2];
      uStack_a0 = *(undefined8 *)param4;
    }
    if ((int)uStack_30 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_94,(undefined4)uStack_38,uStack_38._4_4_);
    }
    else {
      uStack_8c = uStack_30;
      uStack_94 = uStack_38;
    }
    uStack_88 = uVar12;
    if (iStack_40 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_84,(undefined4)uStack_48,uStack_48._4_4_);
    }
    else {
      iStack_7c = iStack_40;
      uStack_84 = uStack_48;
    }
    puStack_6c = (uint *)0x18a854;
    uStack_70 = 0xa01;
    pauStack_78 = (undefined1 (*) [16])export::_Znwm(0x38);
    auVar1._4_4_ = piStack_ac;
    auVar1._0_4_ = iStack_b0;
    auVar1._8_4_ = iStack_a8;
    auVar1._12_4_ = piStack_a4;
    *pauStack_78 = auVar1;
    iStack_b0 = 0;
    piStack_ac = (int *)0x0;
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[1] = piStack_a4[1] + 1;
    }
    if (iStack_98 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauStack_78 + 1,(undefined4)uStack_a0,uStack_a0._4_4_);
    }
    else {
      *(int *)(pauStack_78[1] + 8) = iStack_98;
      *(undefined8 *)pauStack_78[1] = uStack_a0;
    }
    iVar20 = iStack_7c;
    uVar3 = uStack_84;
    pauStack_78[2][8] = uStack_88;
    *(uint *)(pauStack_78[2] + 4) = uStack_8c;
    *(undefined8 *)(pauStack_78[1] + 0xc) = uStack_94;
    uStack_94 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    *(undefined8 *)(pauStack_78[2] + 0xc) = uVar3;
    iStack_7c = 0;
    *(int *)(pauStack_78[3] + 4) = iVar20;
    puVar9 = (undefined4 *)export::_Znwm(0x3c);
    puVar4 = puStack_6c;
    uVar22 = uStack_70;
    *(undefined1 (*) [16])(puVar9 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar9 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar9 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar9 + 1) = 1;
    *puVar9 = 0x17b638;
    puVar21 = puVar9 + 3;
    uStack_58 = CONCAT44(puVar9,puVar21);
    pauVar10 = pauStack_78;
    if (*puStack_6c != 0) {
      pauVar10 = (undefined1 (*) [16])(**(code **)((ulonglong)*puStack_6c * 4))(pauStack_78);
    }
    iVar20 = 0x18a834;
    iStack_124 = 0x18a834;
    uStack_128 = 0xa03;
    puStack_130 = (undefined4 *)export::_Znwm(0x18);
    puStack_130[3] = uStack_74;
    puStack_130[2] = pauVar10;
    puStack_130[1] = puVar9;
    *puStack_130 = puVar21;
    puStack_130[5] = puVar4;
    puStack_130[4] = uVar22;
    uVar15 = puVar4[1];
    pcVar5 = (char *)(int *)uStack_50;
    if (*(char *)(int *)uStack_50 == '\x01') {
      if (*(char *)((int)(int *)uStack_50 + 1) == '\0') {
        unnamed_function_2555(puStack_130,(char *)((int)(int *)uStack_50 + 8));
      }
    }
    else {
      if (*(int *)((int)(int *)uStack_50 + 0x40) == *(int *)((int)(int *)uStack_50 + 0x44)) {
        puVar8 = (undefined8 *)
                 unnamed_function_180((char *)((int)(int *)uStack_50 + 0x3c),&puStack_130);
      }
      else {
        puVar8 = (undefined8 *)
                 (*(int *)((int)(int *)uStack_50 + 0x3c) +
                 *(int *)((int)(int *)uStack_50 + 0x40) * 0x10);
        *puVar8 = CONCAT44(uStack_12c,puStack_130);
        *(undefined4 *)(puVar8 + 1) = uStack_128;
        *(int *)((int)puVar8 + 0xc) = iStack_124;
        if (*(int *)(iStack_124 + 4) != 0) {
          uStack_128 = 0;
          iStack_124 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar5 + 0x40) = (int)puVar8 - *(int *)(pcVar5 + 0x3c) >> 4;
      iVar20 = iStack_124;
    }
    if (*(uint *)(iVar20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(puStack_130);
    }
    puVar18 = (uint *)0x1743cc;
    if (uVar15 == 0) {
      puVar18 = puVar4;
    }
    if (puVar18[1] != 0) {
      (**(code **)((ulonglong)puVar18[1] * 4))(pauVar10);
    }
    puVar9[1] = puVar9[1] + 1;
    iVar20 = 0x18a844;
    iStack_134 = 0x18a844;
    uStack_138 = 0xa04;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = puVar9;
    *param1_00 = puVar21;
    pcVar5 = (char *)(int *)uStack_50;
    puStack_140 = param1_00;
    if (*(char *)(int *)uStack_50 == '\x01') {
      if (*(char *)((int)(int *)uStack_50 + 1) == '\x01') {
        if (*(char *)((int)(int *)uStack_50 + 0x3b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_120,*(undefined4 *)((int)(int *)uStack_50 + 0x30),
                     *(undefined4 *)((int)(int *)uStack_50 + 0x34));
        }
        else {
          iStack_118 = *(int *)((int)(int *)uStack_50 + 0x38);
          uStack_120 = *(undefined8 *)((int)(int *)uStack_50 + 0x30);
        }
        unnamed_function_275(param1_00,&uStack_120);
        if (iStack_118 < 0) {
          unnamed_function_14769((undefined4)uStack_120);
        }
      }
    }
    else {
      if (*(int *)((int)(int *)uStack_50 + 0x4c) == *(int *)((int)(int *)uStack_50 + 0x50)) {
        puVar8 = (undefined8 *)
                 unnamed_function_180((int *)((int)(int *)uStack_50 + 0x48),&puStack_140);
      }
      else {
        puVar8 = (undefined8 *)
                 (*(int *)((int)(int *)uStack_50 + 0x48) +
                 *(int *)((int)(int *)uStack_50 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x18a844;
        *puVar8 = CONCAT44(uStack_13c,param1_00);
        *(undefined4 *)(puVar8 + 1) = 0xa04;
        iStack_134 = 0x1743cc;
        uStack_138 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar5 + 0x4c) = (int)puVar8 - *(int *)(pcVar5 + 0x48) >> 4;
      iVar20 = iStack_134;
    }
    if (*(uint *)(iVar20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(puStack_140);
    }
    iVar20 = piVar16[1];
    piVar16[1] = iVar20 + -1;
    piVar6 = uStack_58._4_4_;
    piVar14 = (int *)uStack_58;
    uStack_58 = 0;
    if (iVar20 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar20 = piVar16[2];
      if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar20 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar20 = piVar16[2];
      if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    if (puStack_6c[1] != 0) {
      (**(code **)((ulonglong)puStack_6c[1] * 4))(pauStack_78);
    }
    if (iStack_7c < 0) {
      unnamed_function_14769((undefined4)uStack_84);
    }
    if ((int)uStack_8c < 0) {
      unnamed_function_14769((undefined4)uStack_94);
    }
    if (iStack_98 < 0) {
      unnamed_function_14769((undefined4)uStack_a0);
    }
    piVar16 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar20 = piStack_a4[1], piStack_a4[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar20 = piVar16[2];
      if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar20 = piStack_ac[1], piStack_ac[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar20 = piVar16[2];
      if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar20 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar20 = piVar16[2];
      if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
  }
  piVar7[1] = piVar7[1] + 1;
  uStack_dc = CONCAT44(piVar7,iVar13);
  if ((int)uStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d4,(undefined4)uStack_38,uStack_38._4_4_);
  }
  else {
    uStack_cc = uStack_30;
    uStack_d4 = uStack_38;
  }
  uVar22 = *(undefined4 *)param1;
  iVar20 = *(int *)((int)param1 + 4);
  uStack_c8 = *param1;
  iVar13 = 0;
  if (iVar20 != 0) {
    *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
    iVar13 = iVar20;
  }
  iStack_b4 = 0x18a864;
  uStack_b8 = 0xa02;
  puStack_c0 = (undefined8 *)export::_Znwm(0x1c);
  uVar15 = uStack_cc;
  uVar3 = uStack_d4;
  uStack_cc = 0;
  *puStack_c0 = uStack_dc;
  uStack_d4 = 0;
  puStack_c0[1] = uVar3;
  *(uint *)(puStack_c0 + 2) = uVar15;
  *(int *)(puStack_c0 + 3) = iVar13;
  *(undefined4 *)((int)puStack_c0 + 0x14) = uVar22;
  uStack_c8 = 0;
  uStack_dc = 0;
  if ((char)*piVar14 == '\x01') {
    if (*(char *)((int)piVar14 + 1) == '\0') {
      unnamed_function_2544(&puStack_c0,piVar14 + 1);
    }
  }
  else {
    if (piVar14[7] == piVar14[8]) {
      puVar8 = (undefined8 *)unnamed_function_180(piVar14 + 6,&puStack_c0);
    }
    else {
      puVar8 = (undefined8 *)(piVar14[6] + piVar14[7] * 0x10);
      *puVar8 = CONCAT44(uStack_bc,puStack_c0);
      *(undefined4 *)(puVar8 + 1) = uStack_b8;
      *(int *)((int)puVar8 + 0xc) = iStack_b4;
      if (*(int *)(iStack_b4 + 4) != 0) {
        uStack_b8 = 0;
        iStack_b4 = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    piVar14[7] = (int)puVar8 - piVar14[6] >> 4;
  }
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(puStack_c0);
  }
  piVar14 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((int)uStack_cc < 0) {
    unnamed_function_14769((undefined4)uStack_d4);
  }
  piVar14 = uStack_dc._4_4_;
  if ((uStack_dc._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_dc._4_4_[1], uStack_dc._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_dc._4_4_ + 8) * 4))(uStack_dc._4_4_);
    iVar13 = piVar14[2];
    if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar13 = piVar6[2];
    if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
code_r0x802a1f9f:
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  iVar13 = piVar7[1];
  piVar7[1] = iVar13 + -1;
  if (iVar13 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F2552   WASM index 2552  Address 0x802a201b */

void unnamed_function_2552(undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar4 = 0;
  puVar1 = (undefined4 *)*param2;
  uVar2 = *puVar1;
  iVar3 = puVar1[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined8 *)(param1 + 6) = 0;
  *(undefined8 *)((int)param1 + 0x1d) = 0;
  param1[1] = iVar3;
  *param1 = uVar2;
  puVar5 = (undefined8 *)puVar1[2];
  param1[2] = puVar5;
  if (puVar5 == (undefined8 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar4 = *puVar5;
    uVar2 = *(undefined4 *)((int)puVar5 + 0xc);
  }
  *(undefined1 *)(param1 + 9) = 1;
  param1[6] = uVar2;
  *(undefined8 *)(param1 + 4) = uVar4;
  return;
}



/* F2553   WASM index 2553  Address 0x802a209e */

void unnamed_function_2553(undefined4 *param1,int *param2,int *param3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  double dVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  longlong *plVar12;
  int *piVar13;
  longlong *plVar14;
  double dVar15;
  undefined1 *param3_00;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  longlong lStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  int iStack_208;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined8 uStack_1f8;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined1 auStack_1e8 [16];
  int iStack_1d8;
  int iStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  ulonglong uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [8];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_198;
  undefined8 uStack_190;
  longlong lStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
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
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined8 uStack_14;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  if (((((char)param3[9] != '\x01') || (iVar9 = param3[2], iVar9 == 0)) ||
      (*(int *)(iVar9 + 0xc) != 0x53)) ||
     ((*param3 == 0 || (iVar10 = *(int *)(*param3 + 0xc), iVar10 == 0)))) {
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x17b638;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    uStack_40 = 0;
    uStack_3f = 0;
    uStack_198 = 0;
    unnamed_function_258(param1,&uStack_198);
    return;
  }
  piVar11 = (int *)*param2;
  iVar9 = unnamed_function_2466(iVar10,iVar9);
  if (iVar9 == 0) {
    uStack_8 = 0;
  }
  else {
    unnamed_function_2497(&uStack_8,iVar9,param3[2],(uint)*(byte *)(*(int *)(*param3 + 0xc) + 4));
    if ((int)uStack_8 != 0) {
      if (*(char *)((int)uStack_8 + 0x24) == '\x04') {
        piVar4 = *(int **)((int)uStack_8 + 0x1c);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x1786ec;
        }
        if (piVar4[1] != 0) {
          iVar9 = piVar4[1] * 0x30;
          piVar4 = (int *)*piVar4;
          do {
            plVar14 = (longlong *)*piVar4;
            iVar18 = (int)*(char *)((int)plVar14 + 0xb);
            iVar10 = *(int *)((int)plVar14 + 4);
            if (-1 < iVar18) {
              iVar10 = iVar18;
            }
            if (iVar10 == 10) {
              plVar12 = *(longlong **)plVar14;
              if (-1 < iVar18) {
                plVar12 = plVar14;
              }
              if (*plVar12 == 0x6164206f69647561 && (short)plVar12[1] == 0x6174) {
                piVar4 = piVar4 + 2;
                goto code_r0x802a22f2;
              }
            }
            piVar4 = piVar4 + 0xc;
            iVar9 = iVar9 + -0x30;
          } while (iVar9 != 0);
        }
      }
      piVar4 = (int *)unnamed_function_2521();
code_r0x802a22f2:
      iVar9 = unnamed_function_2524(piVar4);
      if ((*(byte *)(iVar9 + 0x24) < 5) || (iVar10 = unnamed_function_2628(iVar9), iVar10 == 0)) {
        lStack_188 = 0;
        uStack_40 = 0;
        uStack_3f = 0;
        puVar3 = (undefined4 *)export::_Znwm(0x3c);
        *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
        *puVar3 = 0x17b638;
        *(undefined8 *)(puVar3 + 1) = 0;
        param1[1] = puVar3;
        *param1 = puVar3 + 3;
        uStack_1a8 = lStack_188;
        uStack_1b0 = lStack_188;
        unnamed_function_258(param1,auStack_1b8 + 8);
      }
      else {
        uVar2 = 0;
        uVar1 = 0;
        uStack_c = 0;
        uStack_14 = 0;
        if (*(char *)(iVar9 + 0x24) == '\x06') {
          puVar3 = *(undefined4 **)(iVar9 + 0x18);
          if (puVar3 == (undefined4 *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar1 = puVar3[2] & 0x7fffffff;
            uVar5 = *puVar3;
          }
        }
        else {
          uVar5 = unnamed_function_2628(iVar9);
          unnamed_function_377(&uStack_14,uVar5);
          if (uStack_14._4_4_ != 0) {
            uVar1 = 0;
            do {
              uVar8 = 0;
              dVar7 = unnamed_function_2523(iVar9,uVar1);
              if ((ulonglong)((longlong)dVar7 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar7) {
                  dVar7 = FLOOR(dVar7);
                }
                else {
                  dVar7 = CEIL(dVar7);
                }
                dVar15 = dVar7 * 2.3283064365386963e-10;
                if (0.0 <= dVar15) {
                  dVar15 = FLOOR(dVar15);
                }
                else {
                  dVar15 = CEIL(dVar15);
                }
                dVar15 = (double)((ulonglong)ABS(dVar7 - dVar15 * 4294967296.0) |
                                 (ulonglong)dVar7 & 0x8000000000000000);
                dVar7 = dVar15 + 4294967296.0;
                if (0.0 <= dVar15) {
                  dVar7 = dVar15;
                }
                uVar8 = (undefined1)(int)dVar7;
              }
              *(undefined1 *)((int)uStack_14 + uVar1) = uVar8;
              uVar1 = uVar1 + 1;
              uVar2 = uStack_14._4_4_;
            } while (uVar1 < uStack_14._4_4_);
          }
          uVar1 = uVar2;
          uVar5 = (int)uStack_14;
        }
        if ((char)piVar11[10] == '\x01') {
          uStack_28 = 0;
          uStack_38 = 0;
          uStack_30 = 0;
          uStack_40 = 5;
          puStack_1c = (undefined4 *)export::_Znwm(0x18);
          puStack_1c[5] = 0;
          *puStack_1c = 0x174360;
          *(undefined1 (*) [16])(puStack_1c + 1) = ZEXT816(0);
          puStack_20 = puStack_1c + 3;
          uStack_44 = 6;
          uStack_48 = 0x144557;
          puVar6 = (undefined8 *)piVar11[2];
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_80,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
          }
          else {
            iStack_78 = *(int *)(puVar6 + 1);
            uStack_80 = *puVar6;
          }
          uStack_68 = 0;
          uStack_70 = 3;
          puStack_5c = (undefined4 *)export::_Znwm(0x18);
          *puStack_5c = 0x174328;
          *(undefined8 *)(puStack_5c + 1) = 0;
          puStack_5c[5] = iStack_78;
          *(undefined8 *)(puStack_5c + 3) = uStack_80;
          auStack_108 = ZEXT816(0);
          puStack_60 = puStack_5c + 3;
          uStack_80 = 0;
          iStack_78 = 0;
          auStack_120._1_7_ = uStack_6f;
          auStack_120[0] = uStack_70;
          auStack_120._8_8_ = uStack_68;
          uStack_f8 = CONCAT44(uStack_44,uStack_48);
          uStack_110 = CONCAT44(puStack_5c,puStack_60);
          auStack_58 = auStack_108;
          unnamed_function_7016(&uStack_40,&uStack_f8,auStack_120);
          if (iStack_78 < 0) {
            unnamed_function_14769((undefined4)uStack_80);
          }
          uStack_84 = 3;
          uStack_88 = 0x12eab4;
          if (*(char *)((int)piVar11 + 0x1b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_c0,piVar11[4],piVar11[5]);
          }
          else {
            iStack_b8 = piVar11[6];
            uStack_c0 = *(undefined8 *)(piVar11 + 4);
          }
          uStack_a8 = 0;
          uStack_b0 = 3;
          puStack_9c = (undefined4 *)export::_Znwm(0x18);
          *puStack_9c = 0x174328;
          *(undefined8 *)(puStack_9c + 1) = 0;
          puStack_9c[5] = iStack_b8;
          *(undefined8 *)(puStack_9c + 3) = uStack_c0;
          auStack_138 = ZEXT816(0);
          puStack_a0 = puStack_9c + 3;
          uStack_c0 = 0;
          iStack_b8 = 0;
          auStack_150._1_7_ = uStack_af;
          auStack_150[0] = uStack_b0;
          auStack_150._8_8_ = uStack_a8;
          uStack_128 = CONCAT44(uStack_84,uStack_88);
          uStack_140 = CONCAT44(puStack_9c,puStack_a0);
          auStack_98 = auStack_138;
          unnamed_function_7016(&uStack_40,&uStack_128,auStack_150);
          if (iStack_b8 < 0) {
            unnamed_function_14769((undefined4)uStack_c0);
          }
          uStack_c4 = 4;
          uStack_c8 = 0x13937c;
          iVar9 = (int)uStack_8;
          uStack_d8 = 0;
          auStack_e8 = ZEXT816(0);
          uStack_f0 = 5;
          puStack_cc = (undefined4 *)export::_Znwm(0x18);
          puStack_cc[5] = 0;
          *puStack_cc = 0x174360;
          *(undefined1 (*) [16])(puStack_cc + 1) = ZEXT816(0);
          puStack_d0 = puStack_cc + 3;
          piVar4 = *(int **)(iVar9 + 0x1c);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x1786ec;
          }
          if (piVar4[1] != 0) {
            iVar9 = piVar4[1] * 0x30;
            puVar3 = (undefined4 *)*piVar4;
            do {
              if (*(char *)(puVar3 + 0xb) == '\x01') {
                uStack_1c0 = 0;
                auStack_258 = ZEXT816(0);
                uStack_1d0 = 2;
                uStack_1c8 = *(ulonglong *)(puVar3 + 2);
                piVar4 = (int *)*puVar3;
                iVar18 = (int)*(char *)((int)piVar4 + 0xb);
                iVar10 = piVar4[1];
                if (-1 < iVar18) {
                  iVar10 = iVar18;
                }
                piVar13 = (int *)*piVar4;
                if (-1 < iVar18) {
                  piVar13 = piVar4;
                }
                uStack_1a8 = CONCAT44(iVar10,piVar13);
                uStack_270 = CONCAT71(uStack_1cf,2);
                auStack_268._8_8_ = 0;
                auStack_268._0_8_ = uStack_1c8;
                lStack_248 = uStack_1a8;
                _auStack_1b8 = auStack_258;
                unnamed_function_7016(&uStack_f0,&lStack_248,&uStack_270);
              }
              else if (*(char *)(puVar3 + 0xb) == '\x02') {
                piVar4 = (int *)*puVar3;
                iVar10 = (int)*(char *)((int)piVar4 + 0xb);
                iStack_1d4 = piVar4[1];
                if (-1 < iVar10) {
                  iStack_1d4 = iVar10;
                }
                iStack_1d8 = *piVar4;
                if (-1 < iVar10) {
                  iStack_1d8 = (int)piVar4;
                }
                puVar6 = (undefined8 *)puVar3[7];
                if (puVar6 == (undefined8 *)0x0) {
                  puVar6 = (undefined8 *)0x1786f8;
                }
                if (*(char *)((int)puVar6 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_210,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
                }
                else {
                  iStack_208 = *(int *)(puVar6 + 1);
                  uStack_210 = *puVar6;
                }
                uStack_1f8 = 0;
                uStack_200 = 3;
                puStack_1ec = (undefined4 *)export::_Znwm(0x18);
                *puStack_1ec = 0x174328;
                *(undefined8 *)(puStack_1ec + 1) = 0;
                auStack_228 = ZEXT816(0);
                puStack_1ec[5] = iStack_208;
                *(undefined8 *)(puStack_1ec + 3) = uStack_210;
                puStack_1f0 = puStack_1ec + 3;
                uStack_210 = 0;
                iStack_208 = 0;
                uStack_218 = CONCAT44(iStack_1d4,iStack_1d8);
                auStack_238._8_4_ = puStack_1f0;
                auStack_238._0_8_ = uStack_1f8;
                auStack_238._12_4_ = puStack_1ec;
                uStack_240 = CONCAT71(uStack_1ff,uStack_200);
                auStack_1e8 = auStack_228;
                unnamed_function_7016(&uStack_f0,&uStack_218,&uStack_240);
                if (iStack_208 < 0) {
                  unnamed_function_14769((undefined4)uStack_210);
                }
              }
              puVar3 = puVar3 + 0xc;
              iVar9 = iVar9 + -0x30;
            } while (iVar9 != 0);
          }
          uStack_158 = CONCAT44(uStack_c4,uStack_c8);
          uStack_180 = CONCAT71(uStack_ef,uStack_f0);
          auStack_178 = auStack_e8;
          auStack_168._8_4_ = puStack_d0;
          auStack_168._0_8_ = uStack_d8;
          auStack_168._12_4_ = puStack_cc;
          unnamed_function_7016(&uStack_40,&uStack_158,&uStack_180);
          unnamed_function_7024(auStack_1b8 + 0xc,&uStack_40);
          piVar13 = piVar11 + 0xb;
          iVar9 = (int)*(char *)((int)piVar11 + 0x37);
          piVar4 = (int *)*piVar13;
          if (-1 < iVar9) {
            piVar4 = piVar13;
          }
          iVar10 = piVar11[0xc];
          if (-1 < iVar9) {
            iVar10 = iVar9;
          }
          iVar9 = (int)uStack_1a8._7_1_;
          param3_00 = uStack_1b0._4_4_;
          if (-1 < iVar9) {
            param3_00 = auStack_1b8 + 0xc;
          }
          iVar18 = (int)uStack_1a8;
          if (-1 < iVar9) {
            iVar18 = iVar9;
          }
          import::h::audio_vault_put(piVar4,iVar10,param3_00,iVar18,uVar5,uVar1);
          if (uStack_1a8 < 0) {
            unnamed_function_14769(uStack_1b0._4_4_);
          }
          uStack_1b0._0_4_ = piVar13;
          uStack_1a8 = CONCAT44(*piVar11 + 0xf0,(int)uStack_1a8);
          unnamed_function_374(auStack_1b8 + 0xc,(int)&uStack_1a8 + 4,piVar13,auStack_1b8 + 8);
          unnamed_function_625((int)uStack_1b0._4_4_ + 0x14,piVar11 + 7);
          unnamed_function_517(&uStack_40);
        }
        iVar9 = (int)uStack_8;
        uStack_40 = 0;
        uStack_3f = 0;
        uStack_38 = 0;
        if (*(char *)((int)uStack_8 + 0x24) == '\x04') {
          piVar11 = *(int **)((int)uStack_8 + 0x1c);
          if (piVar11 == (int *)0x0) {
            piVar11 = (int *)0x1786ec;
          }
          if (piVar11[1] != 0) {
            iVar10 = piVar11[1] * 0x30;
            puVar3 = (undefined4 *)*piVar11;
            do {
              plVar14 = (longlong *)*puVar3;
              iVar17 = (int)*(char *)((int)plVar14 + 0xb);
              iVar18 = *(int *)((int)plVar14 + 4);
              if (-1 < iVar17) {
                iVar18 = iVar17;
              }
              if (iVar18 == 8) {
                plVar12 = *(longlong **)plVar14;
                if (-1 < iVar17) {
                  plVar12 = plVar14;
                }
                if (*plVar12 == 0x74616d726f465f6d) {
                  uVar16 = (undefined4)*(undefined8 *)(puVar3 + 2);
                  uVar19 = (undefined4)((ulonglong)*(undefined8 *)(puVar3 + 2) >> 0x20);
                  if (*(char *)(puVar3 + 0xb) != '\x01') {
                    uVar16 = 0;
                    uVar19 = 0;
                  }
                  uStack_40 = (undefined1)uVar16;
                  uStack_3f = (undefined7)(CONCAT44(uVar19,uVar16) >> 8);
                  goto code_r0x802a2c66;
                }
              }
              puVar3 = puVar3 + 0xc;
              iVar10 = iVar10 + -0x30;
            } while (iVar10 != 0);
          }
        }
        puVar6 = (undefined8 *)unnamed_function_2521();
        uVar16 = (undefined4)*puVar6;
        uVar19 = (undefined4)((ulonglong)*puVar6 >> 0x20);
        if (*(char *)((int)puVar6 + 0x24) != '\x01') {
          uVar16 = 0;
          uVar19 = 0;
        }
        uStack_40 = (undefined1)uVar16;
        uStack_3f = (undefined7)(CONCAT44(uVar19,uVar16) >> 8);
        if (*(char *)(iVar9 + 0x24) == '\x04') {
code_r0x802a2c66:
          piVar11 = *(int **)(iVar9 + 0x1c);
          if (piVar11 == (int *)0x0) {
            piVar11 = (int *)0x1786ec;
          }
          if (piVar11[1] != 0) {
            iVar10 = piVar11[1] * 0x30;
            piVar11 = (int *)*piVar11;
            do {
              plVar14 = (longlong *)*piVar11;
              iVar17 = (int)*(char *)((int)plVar14 + 0xb);
              iVar18 = *(int *)((int)plVar14 + 4);
              if (-1 < iVar17) {
                iVar18 = iVar17;
              }
              if (iVar18 == 0xb) {
                plVar12 = *(longlong **)plVar14;
                if (-1 < iVar17) {
                  plVar12 = plVar14;
                }
                if (*plVar12 == 0x6575716572465f6d &&
                    *(longlong *)((int)plVar12 + 3) == 0x79636e6575716572) {
                  uVar16 = (undefined4)*(undefined8 *)(piVar11 + 2);
                  uVar19 = (undefined4)((ulonglong)*(undefined8 *)(piVar11 + 2) >> 0x20);
                  if ((char)piVar11[0xb] != '\x01') {
                    uVar16 = 0;
                    uVar19 = 0;
                  }
                  uStack_38 = CONCAT44(uVar19,uVar16);
                  goto code_r0x802a2d42;
                }
              }
              piVar11 = piVar11 + 0xc;
              iVar10 = iVar10 + -0x30;
            } while (iVar10 != 0);
          }
        }
        puVar6 = (undefined8 *)unnamed_function_2521();
        uVar16 = (undefined4)*puVar6;
        uVar19 = (undefined4)((ulonglong)*puVar6 >> 0x20);
        if (*(char *)((int)puVar6 + 0x24) != '\x01') {
          uVar16 = 0;
          uVar19 = 0;
        }
        uStack_38 = CONCAT44(uVar19,uVar16);
        if (*(char *)(iVar9 + 0x24) == '\x04') {
code_r0x802a2d42:
          piVar11 = *(int **)(iVar9 + 0x1c);
          if (piVar11 == (int *)0x0) {
            piVar11 = (int *)0x1786ec;
          }
          if (piVar11[1] != 0) {
            iVar9 = piVar11[1] * 0x30;
            puVar3 = (undefined4 *)*piVar11;
            do {
              plVar14 = (longlong *)*puVar3;
              iVar18 = (int)*(char *)((int)plVar14 + 0xb);
              iVar10 = *(int *)((int)plVar14 + 4);
              if (-1 < iVar18) {
                iVar10 = iVar18;
              }
              if (iVar10 == 8) {
                plVar12 = *(longlong **)plVar14;
                if (-1 < iVar18) {
                  plVar12 = plVar14;
                }
                if (*plVar12 == 0x6874676e654c5f6d) {
                  puVar6 = (undefined8 *)(puVar3 + 2);
                  goto code_r0x802a2dc3;
                }
              }
              puVar3 = puVar3 + 0xc;
              iVar9 = iVar9 + -0x30;
            } while (iVar9 != 0);
          }
        }
        puVar6 = (undefined8 *)unnamed_function_2521();
code_r0x802a2dc3:
        uStack_30 = *puVar6;
        if (*(char *)((int)puVar6 + 0x24) != '\x01') {
          uStack_30 = 0;
        }
        unnamed_function_2538(param1,uVar5,uVar1,&uStack_40);
        iVar9 = (int)uStack_14;
        if ((int)uStack_14 != 0) {
          uStack_14 = uStack_14 & 0xffffffff;
          unnamed_function_14769(iVar9);
        }
      }
      goto code_r0x802a2e08;
    }
  }
  puVar3 = (undefined4 *)export::_Znwm(0x3c);
  *puVar3 = 0x17b638;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  param1[1] = puVar3;
  *param1 = puVar3 + 3;
  uStack_40 = 0;
  uStack_3f = 0;
  uStack_190 = 0;
  unnamed_function_258(param1,&uStack_190);
code_r0x802a2e08:
  piVar11 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F2554   WASM index 2554  Address 0x802a2e66 */

void unnamed_function_2554(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2555(*param1,param2);
  return;
}



/* F2555   WASM index 2555  Address 0x802a2e74 */

void unnamed_function_2555(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18a814;
  uStack_20 = 0xa05;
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
  iVar2 = 0x18a824;
  iStack_2c = 0x18a824;
  uStack_30 = 0xa06;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18a824;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa06;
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



/* F2556   WASM index 2556  Address 0x802a3181 */

void unnamed_function_2556
               (undefined4 *param1,undefined4 *param2,undefined8 *param3,undefined8 *param4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *param1_00;
  undefined8 *puVar7;
  double dVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int param2_00;
  int *param1_01;
  uint uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  int iStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  if (param2[1] == 0) {
code_r0x802a3916:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = *param2;
  piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
  if (piVar2 == (int *)0x0) goto code_r0x802a3916;
  iVar3 = unnamed_function_169(param2 + 0x3c,param3);
  if (iVar3 != 0) {
    iVar4 = unnamed_function_169(param2 + 0x2e,iVar3 + 0x14);
    if (iVar4 != 0) {
      if ((*(char *)(param2 + 0x38) == '\x01') && (param2[0x3a] != 0)) {
        iVar10 = param2[0x3a] << 5;
        piVar11 = (int *)param2[0x39];
        iVar15 = (int)*(char *)(iVar3 + 0x1f);
        param2_00 = *(int *)(iVar3 + 0x14);
        if (-1 < iVar15) {
          param2_00 = iVar3 + 0x14;
        }
        iVar3 = *(int *)(iVar3 + 0x18);
        if (-1 < iVar15) {
          iVar3 = iVar15;
        }
        do {
          iVar16 = (int)*(char *)((int)piVar11 + 0xb);
          iVar15 = piVar11[1];
          if (-1 < iVar16) {
            iVar15 = iVar16;
          }
          if (iVar3 == iVar15) {
            param1_01 = (int *)*piVar11;
            if (-1 < iVar16) {
              param1_01 = piVar11;
            }
            iVar15 = unnamed_function_14743(param1_01,param2_00,iVar3);
            if (iVar15 == 0) {
              dVar8 = import::h::now();
              *(double *)(piVar11 + 6) = dVar8;
              break;
            }
          }
          piVar11 = piVar11 + 8;
          iVar10 = iVar10 + -0x20;
        } while (iVar10 != 0);
      }
      *param1 = *(undefined4 *)(iVar4 + 0x14);
      iVar3 = *(int *)(iVar4 + 0x18);
      param1[1] = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      goto code_r0x802a38c2;
    }
  }
  piStack_14 = (int *)export::_Znwm(0x3c);
  *piStack_14 = 0x17b654;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined1 (*) [16])(piStack_14 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_14 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_14 + 0xb) = ZEXT816(0);
  piStack_18 = piStack_14 + 3;
  iStack_10 = iRam001dd860;
  uStack_4 = 0x1e2684;
  iRam001dd860 = iRam001dd860 + 1;
  unnamed_function_2539(auStack_c,&uStack_4,&iStack_10,&iStack_10,&piStack_18);
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  puVar7 = *(undefined8 **)param3;
  if (-1 < iVar3) {
    puVar7 = param3;
  }
  iVar4 = *(int *)((int)param3 + 4);
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  import::h::audio_vault_get(iStack_10,puVar7,iVar4);
  piVar2[1] = piVar2[1] + 1;
  uStack_4c = CONCAT44(piVar2,uVar9);
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_44,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_3c = *(int *)(param3 + 1);
    uStack_44 = *param3;
  }
  uStack_38 = *param4;
  uStack_30 = *(undefined4 *)(param4 + 1);
  puStack_2c = *(uint **)((int)param4 + 0xc);
  if (*puStack_2c != 0) {
    uVar9 = (**(code **)((ulonglong)*puStack_2c * 4))((int)uStack_38);
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar9);
  }
  puStack_1c = (uint *)0x18a8c4;
  uStack_20 = 0xa08;
  puStack_28 = (undefined8 *)export::_Znwm(0x24);
  *puStack_28 = uStack_4c;
  uStack_4c = 0;
  if (iStack_3c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_28 + 1,(undefined4)uStack_44,uStack_44._4_4_);
  }
  else {
    *(int *)(puStack_28 + 2) = iStack_3c;
    puStack_28[1] = uStack_44;
  }
  *(undefined8 *)((int)puStack_28 + 0x14) = uStack_38;
  *(undefined4 *)((int)puStack_28 + 0x1c) = uStack_30;
  *(uint **)(puStack_28 + 4) = puStack_2c;
  if (puStack_2c[1] != 0) {
    uStack_30 = 0;
    puStack_2c = (uint *)0x1743cc;
  }
  puVar5 = (undefined4 *)export::_Znwm(0x3c);
  puVar1 = puStack_1c;
  uVar9 = uStack_20;
  *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 1) = 1;
  *puVar5 = 0x17b638;
  param1[1] = puVar5;
  puVar14 = puVar5 + 3;
  *param1 = puVar14;
  puVar7 = puStack_28;
  if (*puStack_1c != 0) {
    puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_1c * 4))(puStack_28);
  }
  iVar3 = 0x18a8a4;
  iStack_64 = 0x18a8a4;
  uStack_68 = 0xa09;
  puStack_70 = (undefined4 *)export::_Znwm(0x18);
  piVar11 = piStack_18;
  puStack_70[3] = uStack_24;
  puStack_70[2] = puVar7;
  puStack_70[1] = puVar5;
  *puStack_70 = puVar14;
  puStack_70[5] = puVar1;
  puStack_70[4] = uVar9;
  uVar12 = puVar1[1];
  if ((char)*piStack_18 == '\x01') {
    if (*(char *)((int)piStack_18 + 1) == '\0') {
      unnamed_function_2559(puStack_70,piStack_18 + 1);
    }
  }
  else {
    if (piStack_18[7] == piStack_18[8]) {
      puVar6 = (undefined8 *)unnamed_function_180(piStack_18 + 6,&puStack_70);
    }
    else {
      puVar6 = (undefined8 *)(piStack_18[6] + piStack_18[7] * 0x10);
      *puVar6 = CONCAT44(uStack_6c,puStack_70);
      *(undefined4 *)(puVar6 + 1) = uStack_68;
      *(int *)((int)puVar6 + 0xc) = iStack_64;
      if (*(int *)(iStack_64 + 4) != 0) {
        uStack_68 = 0;
        iStack_64 = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    piVar11[7] = (int)puVar6 - piVar11[6] >> 4;
    iVar3 = iStack_64;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_70);
  }
  puVar13 = (uint *)0x1743cc;
  if (uVar12 == 0) {
    puVar13 = puVar1;
  }
  if (puVar13[1] != 0) {
    (**(code **)((ulonglong)puVar13[1] * 4))(puVar7);
  }
  puVar5[1] = puVar5[1] + 1;
  iVar3 = 0x18a8b4;
  iStack_74 = 0x18a8b4;
  uStack_78 = 0xa0a;
  param1_00 = (undefined4 *)export::_Znwm(8);
  piVar11 = piStack_18;
  param1_00[1] = puVar5;
  *param1_00 = puVar14;
  puStack_80 = param1_00;
  if ((char)*piStack_18 == '\x01') {
    if (*(char *)((int)piStack_18 + 1) == '\x01') {
      if (*(char *)((int)piStack_18 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,piStack_18[3],piStack_18[4]);
      }
      else {
        iStack_58 = piStack_18[5];
        uStack_60 = *(undefined8 *)(piStack_18 + 3);
      }
      unnamed_function_275(param1_00,&uStack_60);
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
    }
  }
  else {
    if (piStack_18[10] == piStack_18[0xb]) {
      puVar7 = (undefined8 *)unnamed_function_180(piStack_18 + 9,&puStack_80);
    }
    else {
      puVar7 = (undefined8 *)(piStack_18[9] + piStack_18[10] * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x18a8b4;
      *puVar7 = CONCAT44(uStack_7c,param1_00);
      *(undefined4 *)(puVar7 + 1) = 0xa0a;
      iStack_74 = 0x1743cc;
      uStack_78 = 0;
      puVar7 = puVar7 + 2;
    }
    piVar11[10] = (int)puVar7 - piVar11[9] >> 4;
    iVar3 = iStack_74;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_80);
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))(puStack_28);
  }
  if (puStack_2c[1] != 0) {
    (**(code **)((ulonglong)puStack_2c[1] * 4))((undefined4)uStack_38);
  }
  if (iStack_3c < 0) {
    unnamed_function_14769((undefined4)uStack_44);
  }
  piVar11 = uStack_4c._4_4_;
  if ((uStack_4c._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_4c._4_4_[1], uStack_4c._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_4c._4_4_ + 8) * 4))(uStack_4c._4_4_);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
code_r0x802a38c2:
  iVar3 = piVar2[1];
  piVar2[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F2557   WASM index 2557  Address 0x802a391d */

/* WARNING: Removing unreachable block (ram,0x802a40c4) */
/* WARNING: Removing unreachable block (ram,0x802a40d7) */
/* WARNING: Removing unreachable block (ram,0x802a40ef) */
/* WARNING: Removing unreachable block (ram,0x802a40fb) */
/* WARNING: Removing unreachable block (ram,0x802a40ed) */
/* WARNING: Removing unreachable block (ram,0x802a40fe) */
/* WARNING: Removing unreachable block (ram,0x802a40d5) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_2557(undefined8 *param1,int *param2,int *param3)

{
  char cVar1;
  undefined4 uVar2;
  char ******ppppppcVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char *******pppppppcVar8;
  undefined4 *puVar9;
  double dVar10;
  int *piVar11;
  char *pcVar12;
  uint uVar13;
  char *param8;
  int iVar14;
  undefined4 *param1_00;
  undefined4 uVar15;
  int *piVar16;
  int *piVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined2 uVar20;
  int iVar21;
  int *piVar22;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  char *****pppppcStack_58;
  char *****pppppcStack_54;
  char *******pppppppcStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  undefined4 *apuStack_34 [3];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  piVar11 = (int *)*param2;
  pcVar12 = (char *)*param3;
  if ((((pcVar12 == (char *)0x0) || (*pcVar12 != '\x01')) || (*(int *)(pcVar12 + 0x1c) == 0)) ||
     (*(int *)(*(int *)(pcVar12 + 0x1c) + 4) == 0)) {
    (**(code **)((ulonglong)(uint)piVar11[7] * 4))(param1,piVar11 + 5);
    return;
  }
  iVar21 = CONCAT22(pcVar12[0xf] >> 7,(short)pcVar12[0xf]);
  uVar13 = iVar21 + 1;
  if (0x7fffffee < uVar13) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar13 < 0xb) {
    uStack_18 = CONCAT13((char)uVar13,(undefined3)uStack_18);
    puVar7 = &uStack_20;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
    uStack_18 = (uVar13 & 0x7ffffff0) + 0x80000010;
    uStack_20 = CONCAT44(uVar13,puVar7);
  }
  if (iVar21 != 0) {
    memory_copy(0,0,iVar21,pcVar12 + 4,puVar7);
  }
  *(undefined2 *)(iVar21 + (int)puVar7) = 0x23;
  cVar1 = pcVar12[0x1b];
  param8 = *(char **)(pcVar12 + 0x10);
  if (-1 < cVar1) {
    param8 = pcVar12 + 0x10;
  }
  uVar13 = *(uint *)(pcVar12 + 0x14);
  if (-1 < cVar1) {
    uVar13 = CONCAT22(cVar1 >> 7,(short)cVar1);
  }
  iVar21 = (uStack_18 & 0x7fffffff) - 1;
  uVar18 = (undefined1)iVar21;
  uVar19 = (undefined1)((uint)iVar21 >> 8);
  uVar20 = (undefined2)((uint)iVar21 >> 0x10);
  iVar21 = (int)uStack_18._3_1_;
  if (-1 < iVar21) {
    uVar18 = 10;
    uVar19 = 0;
    uVar20 = 0;
  }
  iVar14 = uStack_20._4_4_;
  if (-1 < iVar21) {
    iVar14 = iVar21;
  }
  if ((uint)(CONCAT22(uVar20,CONCAT11(uVar19,uVar18)) - iVar14) < uVar13) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,CONCAT22(uVar20,CONCAT11(uVar19,uVar18)),
               (iVar14 + uVar13) - CONCAT22(uVar20,CONCAT11(uVar19,uVar18)),iVar14,iVar14,0,uVar13,
               param8);
  }
  else if (uVar13 != 0) {
    puVar7 = (undefined8 *)uStack_20;
    if (-1 < iVar21) {
      puVar7 = &uStack_20;
    }
    if (uVar13 != 0) {
      memory_copy(0,0,uVar13,param8,(int)puVar7 + iVar14);
    }
    iVar14 = iVar14 + uVar13;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar14,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar14,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar7 + iVar14) = 0;
  }
  uVar13 = uStack_18;
  uVar6 = uStack_20._4_4_;
  uVar15 = (undefined8 *)uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_10 = piVar11 + 2;
  iStack_4 = *piVar11 + 0xf0;
  unnamed_function_374(aiStack_c,&iStack_4,piStack_10,&piStack_10);
  if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(aiStack_c[0] + 0x14));
  }
  *(uint *)(aiStack_c[0] + 0x1c) = uVar13;
  *(undefined4 *)(aiStack_c[0] + 0x18) = uVar6;
  *(undefined4 *)(aiStack_c[0] + 0x14) = uVar15;
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  iVar21 = *param3;
  iVar14 = *(int *)(iVar21 + 0x20);
  uStack_28 = *(undefined8 *)(iVar21 + 0x1c);
  param1_00 = (undefined4 *)*piVar11;
  iVar5 = iVar21;
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    iVar5 = *param3;
  }
  uStack_20 = uStack_28;
  if (param1_00[1] != 0) {
    uVar15 = *param1_00;
    piVar11 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1_00[1]);
    if (piVar11 != (int *)0x0) {
      iVar14 = CONCAT22(*(char *)(iVar21 + 0xf) >> 7,(short)*(char *)(iVar21 + 0xf));
      piVar16 = (int *)(iVar14 + 1);
      if ((int *)0x7fffffee < piVar16) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (piVar16 < (int *)0xb) {
        uStack_44 = CONCAT13((char)piVar16,(undefined3)uStack_44);
        pppppppcVar8 = (char *******)&pppppppcStack_4c;
      }
      else {
        pppppppcVar8 = (char *******)export::_Znwm(((uint)piVar16 & 0x7ffffff0) + 0x10);
        uStack_44 = ((uint)piVar16 & 0x7ffffff0) + 0x80000010;
        pppppppcStack_4c = pppppppcVar8;
        piStack_48 = piVar16;
      }
      if (iVar14 != 0) {
        memory_copy(0,0,iVar14,iVar21 + 4,pppppppcVar8);
      }
      ((char *)((int)pppppppcVar8 + iVar14))[0] = '#';
      ((char *)((int)pppppppcVar8 + iVar14))[1] = '\0';
      cVar1 = *(char *)(iVar21 + 0x1b);
      piVar16 = (int *)*(int *)(iVar21 + 0x10);
      if (-1 < cVar1) {
        piVar16 = (int *)(iVar21 + 0x10);
      }
      uVar13 = *(uint *)(iVar21 + 0x14);
      if (-1 < cVar1) {
        uVar13 = CONCAT22(cVar1 >> 7,(short)cVar1);
      }
      iVar21 = (uStack_44 & 0x7fffffff) - 1;
      uVar18 = (undefined1)iVar21;
      uVar19 = (undefined1)((uint)iVar21 >> 8);
      uVar20 = (undefined2)((uint)iVar21 >> 0x10);
      piVar22 = (int *)(int)uStack_44._3_1_;
      if (-1 < (int)piVar22) {
        uVar18 = 10;
        uVar19 = 0;
        uVar20 = 0;
      }
      piVar17 = piStack_48;
      if (-1 < (int)piVar22) {
        piVar17 = piVar22;
      }
      if ((uint)(CONCAT22(uVar20,CONCAT11(uVar19,uVar18)) - (int)piVar17) < uVar13) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pppppppcStack_4c,CONCAT22(uVar20,CONCAT11(uVar19,uVar18)),
                   (int)piVar17 + (uVar13 - CONCAT22(uVar20,CONCAT11(uVar19,uVar18))),piVar17,
                   piVar17,0,uVar13,piVar16);
      }
      else if (uVar13 != 0) {
        pppppppcVar8 = pppppppcStack_4c;
        if (-1 < (int)piVar22) {
          pppppppcVar8 = (char *******)&pppppppcStack_4c;
        }
        if (uVar13 != 0) {
          memory_copy(0,0,uVar13,piVar16,(char *)((int)pppppppcVar8 + (int)piVar17));
        }
        piVar17 = (int *)((int)piVar17 + uVar13);
        piVar16 = piVar17;
        if (-1 < (int)uStack_44) {
          uStack_44 = CONCAT13((char)piVar17,(undefined3)uStack_44) & 0x7fffffff;
          piVar16 = piStack_48;
        }
        piStack_48 = piVar16;
        *(char *)((int)pppppppcVar8 + (int)piVar17) = '\0';
      }
      uStack_38 = uStack_44;
      uStack_40 = CONCAT44(piStack_48,pppppppcStack_4c);
      *(undefined1 *)(param1_00 + 0x38) = 1;
      dVar10 = import::h::now();
      iVar21 = unnamed_function_2537(param1_00,&uStack_40,0.0);
      *(double *)(iVar21 + 8) = dVar10;
      iVar21 = unnamed_function_169(param1_00 + 0x2e,&uStack_40);
      if (iVar21 == 0) {
        puVar9 = (undefined4 *)export::_Znwm(0x3c);
        *puVar9 = 0x17b638;
        *(undefined8 *)(puVar9 + 1) = 0;
        *(undefined1 (*) [16])(puVar9 + 3) = ZEXT216(0);
        *(undefined1 (*) [16])(puVar9 + 7) = ZEXT216(0);
        *(undefined1 (*) [16])(puVar9 + 0xb) = ZEXT216(0);
        *(undefined4 **)((int)param1 + 4) = puVar9;
        *(undefined4 **)param1 = puVar9 + 3;
        apuStack_34[0] = param1_00 + 0x2e;
        unnamed_function_1614(&pppppppcStack_4c,apuStack_34,&uStack_40,&uStack_40,param1);
        if ((undefined4 *)uStack_28 == (undefined4 *)0x0) {
          uVar6 = 0;
          uVar20 = 0;
          uVar18 = 0;
          uVar19 = 0;
        }
        else {
          uVar6 = ((undefined4 *)uStack_28)[1];
          uVar2 = *(undefined4 *)uStack_28;
          uVar18 = (undefined1)uVar2;
          uVar19 = (undefined1)((uint)uVar2 >> 8);
          uVar20 = (undefined2)((uint)uVar2 >> 0x10);
        }
        unnamed_function_2538
                  (&pppppppcStack_4c,CONCAT22(uVar20,CONCAT11(uVar19,uVar18)),uVar6,iVar5 + 0x28);
        piVar11[1] = piVar11[1] + 1;
        uStack_7c = CONCAT44(piVar11,uVar15);
        if ((int)uStack_38 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_74,(undefined4)uStack_40,uStack_40._4_4_);
        }
        else {
          uStack_6c = uStack_38;
          uStack_74 = uStack_40;
        }
        uVar15 = *(undefined4 *)param1;
        iVar21 = *(int *)((int)param1 + 4);
        uStack_68 = *param1;
        iVar14 = 0;
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
          iVar14 = iVar21;
        }
        pppppcStack_54 = (char *****)0x18a874;
        pppppcStack_58 = (char *****)0xa07;
        puStack_60 = (undefined8 *)export::_Znwm(0x1c);
        pppppppcVar8 = pppppppcStack_4c;
        uVar13 = uStack_6c;
        uVar4 = uStack_74;
        uStack_6c = 0;
        *puStack_60 = uStack_7c;
        uStack_74 = 0;
        puStack_60[1] = uVar4;
        *(uint *)(puStack_60 + 2) = uVar13;
        *(int *)(puStack_60 + 3) = iVar14;
        *(undefined4 *)((int)puStack_60 + 0x14) = uVar15;
        uStack_68 = 0;
        if (*(char *)pppppppcStack_4c == '\x01') {
          if (*(char *)((int)pppppppcStack_4c + 1) == '\0') {
            unnamed_function_2544(&puStack_60,pppppppcStack_4c + 1);
          }
        }
        else {
          if (pppppppcStack_4c[7] == pppppppcStack_4c[8]) {
            uVar15 = unnamed_function_180(pppppppcStack_4c + 6,&puStack_60);
            uVar18 = (undefined1)uVar15;
            uVar19 = (undefined1)((uint)uVar15 >> 8);
            uVar20 = (undefined2)((uint)uVar15 >> 0x10);
          }
          else {
            ppppppcVar3 = pppppppcStack_4c[6] + (int)pppppppcStack_4c[7] * 4;
            *(ulonglong *)ppppppcVar3 = CONCAT44(uStack_5c,puStack_60);
            ppppppcVar3[2] = pppppcStack_58;
            ppppppcVar3[3] = pppppcStack_54;
            if (pppppcStack_54[1] != (char ****)0x0) {
              pppppcStack_58 = (char *****)0x0;
              pppppcStack_54 = (char *****)0x1743cc;
            }
            ppppppcVar3 = ppppppcVar3 + 4;
            uVar18 = SUB41(ppppppcVar3,0);
            uVar19 = (undefined1)((uint)ppppppcVar3 >> 8);
            uVar20 = (undefined2)((uint)ppppppcVar3 >> 0x10);
          }
          pppppppcVar8[7] =
               (char ******)(CONCAT22(uVar20,CONCAT11(uVar19,uVar18)) - (int)pppppppcVar8[6] >> 4);
        }
        if (pppppcStack_54[1] != (char ****)0x0) {
          (**(code **)(ZEXT48(pppppcStack_54[1]) * 4))(puStack_60);
        }
        piVar16 = uStack_68._4_4_;
        if ((uStack_68._4_4_ != (int *)0x0) &&
           (iVar21 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
          iVar21 = piVar16[2];
          if ((iVar21 == 0) || (piVar16[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        if ((int)uStack_6c < 0) {
          unnamed_function_14769((undefined4)uStack_74);
        }
        piVar16 = piStack_48;
        if ((piStack_48 != (int *)0x0) &&
           (iVar21 = piStack_48[1], piStack_48[1] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(piStack_48);
          iVar21 = piVar16[2];
          if ((iVar21 == 0) || (piVar16[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
      }
      else {
        *(undefined4 *)param1 = *(undefined4 *)(iVar21 + 0x14);
        iVar21 = *(int *)(iVar21 + 0x18);
        *(int *)((int)param1 + 4) = iVar21;
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        }
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
      iVar21 = piVar11[1];
      piVar11[1] = iVar21 + -1;
      if (iVar21 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar21 = piVar11[2];
        if ((iVar21 == 0) || (piVar11[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = uStack_28._4_4_;
      if (uStack_28._4_4_ == (int *)0x0) {
        return;
      }
      iVar21 = uStack_28._4_4_[1];
      uStack_28._4_4_[1] = iVar21 + -1;
      if (iVar21 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar21 = piVar11[2];
      if ((iVar21 != 0) && (piVar11[2] = iVar21 + -1, iVar21 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F2558   WASM index 2558  Address 0x802a424f */

void unnamed_function_2558(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2559(*param1,param2);
  return;
}



/* F2559   WASM index 2559  Address 0x802a425d */

void unnamed_function_2559(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18a884;
  uStack_20 = 0xa0b;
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
  iVar2 = 0x18a894;
  iStack_2c = 0x18a894;
  uStack_30 = 0xa0c;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18a894;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa0c;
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



/* F2560   WASM index 2560  Address 0x802a4569 */

void unnamed_function_2560(undefined4 param1)

{
  unnamed_function_154(0x1e2698);
  return;
}



/* F2561   WASM index 2561  Address 0x802a4575 */

void unnamed_function_2561(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uStack_68;
  int aiStack_60 [2];
  undefined8 uStack_58;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar7 = *param1;
  puVar8 = (undefined4 *)*param2;
  if ((puVar8 == (undefined4 *)0x0) || (puVar8[1] == 0)) {
    aiStack_60[0] = *(int *)(iVar7 + 0x10);
    if (-1 < *(char *)(iVar7 + 0x1b)) {
      aiStack_60[0] = iVar7 + 0x10;
    }
    unnamed_function_7048(2,0x145f27,aiStack_60);
    iVar5 = unnamed_function_169(0x1e2698,iVar7 + 0x10);
    if (iVar5 != 0) {
      unnamed_function_175(0x1e2698,iVar5);
    }
    uStack_68 = 0;
    uStack_20 = 0;
    unnamed_function_258(iVar7 + 8,&uStack_68);
  }
  else {
    auStack_18 = ZEXT816(0);
    uStack_20 = 0x4014000000000000;
    unnamed_function_2538(&pcStack_28,*puVar8,puVar8[1],&uStack_20);
    uStack_4c._0_4_ = *(undefined4 *)(iVar7 + 8);
    uStack_4c._4_4_ = *(int **)(iVar7 + 0xc);
    if (uStack_4c._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_4c._4_4_ + 4) = *(int *)((int)uStack_4c._4_4_ + 4) + 1;
    }
    if (*(char *)(iVar7 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_44,*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
    }
    else {
      iStack_3c = *(undefined4 *)(iVar7 + 0x18);
      uStack_44 = *(undefined8 *)(iVar7 + 0x10);
    }
    iVar7 = (int)uStack_4c._4_4_;
    uVar1 = (undefined4)uStack_4c;
    iVar4 = 0x18a914;
    iStack_2c = 0x18a914;
    uStack_30 = 0xa0f;
    puVar8 = (undefined4 *)export::_Znwm(0x14);
    iVar5 = iStack_3c;
    uVar3 = uStack_44;
    uStack_44 = 0;
    *(undefined8 *)(puVar8 + 2) = uVar3;
    iStack_3c = 0;
    puVar8[4] = iVar5;
    puVar8[1] = iVar7;
    *puVar8 = uVar1;
    uStack_4c = 0;
    puStack_38 = puVar8;
    if (*pcStack_28 == '\x01') {
      if (pcStack_28[1] == '\0') {
        if ((*(int *)(pcStack_28 + 4) == 0) &&
           (iVar7 = unnamed_function_169(0x1e2698,puVar8 + 2), iVar7 != 0)) {
          unnamed_function_175(0x1e2698,iVar7);
        }
        uStack_8 = *(undefined4 *)(pcStack_28 + 4);
        iStack_4 = *(int *)(pcStack_28 + 8);
        uStack_58 = *(undefined8 *)(pcStack_28 + 4);
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        unnamed_function_258(puVar8,&uStack_58);
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x1c) == *(int *)(pcStack_28 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x18,&puStack_38);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_28 + 0x18) + *(int *)(pcStack_28 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x18a914;
        *puVar6 = CONCAT44(uStack_34,puVar8);
        *(undefined4 *)(puVar6 + 1) = 0xa0f;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_28 + 0x1c) = (int)puVar6 - *(int *)(pcStack_28 + 0x18) >> 4;
      iVar4 = iStack_2c;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_38);
    }
    if (iStack_3c < 0) {
      unnamed_function_14769((undefined4)uStack_44);
    }
    piVar2 = uStack_4c._4_4_;
    if ((uStack_4c._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_4c._4_4_[1], uStack_4c._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_4c._4_4_ + 8) * 4))(uStack_4c._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar7 = piStack_24[2];
      if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
  }
  return;
}



/* F2562   WASM index 2562  Address 0x802a48f9 */

void unnamed_function_2562(int *param1,undefined8 *param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 *param2_00;
  uint uVar7;
  undefined8 *puVar8;
  
  cVar1 = *(char *)((int)param2 + 0xb);
  bVar2 = -1 < cVar1;
  param2_00 = *(undefined8 **)param2;
  iVar5 = unnamed_function_14745(param3);
  if (iVar5 != 0) {
    uVar7 = *(uint *)((int)param2 + 4);
    if (bVar2) {
      uVar7 = (int)cVar1;
    }
    if (uVar7 != 0) {
      puVar8 = param2_00;
      if (bVar2) {
        puVar8 = param2;
      }
      uVar4 = 0;
      pcVar3 = (char *)(uVar7 + (int)puVar8);
      do {
        iVar6 = unnamed_function_14742(param3,(int)pcVar3[-1],iVar5);
        if (iVar6 != 0) {
          if (uVar4 != uVar7) {
            if (uVar7 <= (uVar4 ^ 0xffffffff) + uVar7) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            if (uVar4 < 0x7fffffef) {
              if (uVar4 < 0xb) {
                *(char *)((int)param1 + 0xb) = (char)uVar4;
              }
              else {
                iVar5 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
                param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
                param1[1] = uVar4;
                *param1 = iVar5;
                param1 = (int *)iVar5;
              }
              if (uVar4 != 0) {
                memory_copy(0,0,uVar4,pcVar3,param1);
              }
              *(undefined1 *)((int)param1 + uVar4) = 0;
              return;
            }
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          break;
        }
        uVar4 = uVar4 + 1;
        pcVar3 = pcVar3 + -1;
      } while (uVar4 != uVar7);
    }
  }
  if (bVar2) {
    param1[2] = *(int *)(param2 + 1);
    *(undefined8 *)param1 = *param2;
    return;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1,param2_00,*(undefined4 *)((int)param2 + 4));
  return;
}



/* F2563   WASM index 2563  Address 0x802a4a23 */

void unnamed_function_2563(int *param1,undefined8 *param2)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  uVar4 = *(uint *)((int)param2 + 4);
  if (bVar1) {
    uVar4 = (int)*(char *)((int)param2 + 0xb);
  }
  if (3 < uVar4) {
    puVar3 = *(undefined8 **)param2;
    if (bVar1) {
      puVar3 = param2;
    }
    uVar4 = uVar4 - 4;
    if (((*(int *)((int)puVar3 + uVar4) == 0x67676f2e) ||
        (*(int *)(uVar4 + (int)puVar3) == 0x7661772e)) ||
       (*(int *)(uVar4 + (int)puVar3) == 0x33706d2e)) {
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
        if (uVar4 != 0) {
          memory_copy(0,0,uVar4,puVar3,param1);
        }
        *(undefined1 *)((int)param1 + uVar4) = 0;
        return;
      }
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
  }
  if (bVar1) {
    param1[2] = *(int *)(param2 + 1);
    *(undefined8 *)param1 = *param2;
    return;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1,*(undefined8 **)param2,*(uint *)((int)param2 + 4));
  return;
}



/* F2564   WASM index 2564  Address 0x802a4b25 */

void unnamed_function_2564(undefined4 param1,int *param2)

{
  int *param2_00;
  
  param2_00 = (int *)*param2;
  if ((char)param2_00[2] != '\x01') {
    *(undefined4 *)(*param2_00 + 0x38) = 0;
    unnamed_function_2634(param1,param2_00);
    return;
  }
  unnamed_function_2633(param1,param2_00);
  return;
}



/* F2565   WASM index 2565  Address 0x802a4b52 */

undefined4
unnamed_function_2565
          (int *param1,int *param2,double param3,double param4,uint param5,double param6,int *param7
          )

{
  bool bVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  byte *pbVar6;
  int iVar7;
  double *pdVar8;
  byte *param1_00;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *param2_00;
  double dVar12;
  
  iVar9 = 0;
  if (param1[1] != 0) {
    do {
      pbVar6 = (byte *)(*param1 + iVar9 * 0x30);
      if (((pbVar6[0x28] == param5) && ((*pbVar6 & 1) != 0)) &&
         (iVar7 = *(int *)(pbVar6 + 8), iVar7 != 0)) {
        pdVar8 = *(double **)(pbVar6 + 4);
        bVar1 = false;
        pdVar2 = pdVar8;
        iVar3 = iVar7 + -1;
        iVar4 = 0;
        dVar5 = pdVar8[(iVar7 + -1) * 2 + 1];
        do {
          dVar12 = pdVar2[1];
          if ((param4 < dVar5 != param4 < dVar12) &&
             (param3 < *pdVar2 + ((param4 - dVar12) * (pdVar8[iVar3 * 2] - *pdVar2)) /
                                 (dVar5 - dVar12))) {
            bVar1 = (bool)(bVar1 ^ 1);
          }
          pdVar2 = pdVar2 + 2;
          iVar10 = iVar4 + 1;
          iVar3 = iVar4;
          iVar4 = iVar10;
          dVar5 = dVar12;
        } while (iVar7 != iVar10);
        if (bVar1) {
          if (param6 <= *(double *)(*param2 + iVar9 * 8) + *(double *)(pbVar6 + 0x20)) {
            return 0;
          }
          *param7 = iVar9;
          param1_00 = (byte *)(param7 + 1);
          pbVar11 = pbVar6 + 0x14;
          if (param1_00 != pbVar11) {
            iVar9 = (int)(char)pbVar6[0x1f];
            if (*(char *)((int)param7 + 0xf) < '\0') {
              param2_00 = *(byte **)(pbVar6 + 0x14);
              if (-1 < iVar9) {
                param2_00 = pbVar11;
              }
              iVar7 = *(int *)(pbVar6 + 0x18);
              if (-1 < iVar9) {
                iVar7 = iVar9;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (param1_00,param2_00,iVar7);
            }
            else if (iVar9 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (param1_00,*(undefined4 *)(pbVar6 + 0x14),*(undefined4 *)(pbVar6 + 0x18));
            }
            else {
              param7[3] = *(int *)(pbVar6 + 0x1c);
              *(undefined8 *)param1_00 = *(undefined8 *)pbVar11;
            }
          }
          *(byte *)(param7 + 4) = pbVar6[0x10];
          return 1;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != param1[1]);
  }
  return 0;
}



/* F2566   WASM index 2566  Address 0x802a4cde */

void unnamed_function_2566(int param1,double param2)

{
  double param3;
  
  param3 = param2;
  if (1.0 <= param2) {
    param3 = 1.0;
  }
  if (param3 <= 0.0) {
    param3 = 0.0;
  }
  if (0xffdfffffffffffff < (ulonglong)((longlong)param2 << 1)) {
    param3 = 0.0;
  }
  *(double *)(param1 + 0x10) = param3;
  *(double *)(param1 + 8) = param3;
  if ((*(char *)(param1 + 0x150) == '\x01') && (*(int *)(param1 + 0x144) != 0)) {
    import::h::audio_gain(*(int *)(param1 + 0x144),1,param3,0.0);
  }
  if ((*(char *)(param1 + 0x170) == '\x01') && (*(int *)(param1 + 0x164) != 0)) {
    import::h::audio_gain(*(int *)(param1 + 0x164),1,param3,0.0);
  }
  return;
}



/* F2567   WASM index 2567  Address 0x802a4d91 */

void unnamed_function_2567(int param1,double param2)

{
  double param3;
  
  param3 = param2;
  if (1.0 <= param2) {
    param3 = 1.0;
  }
  if (param3 <= 0.0) {
    param3 = 0.0;
  }
  if (0xffdfffffffffffff < (ulonglong)((longlong)param2 << 1)) {
    param3 = 0.0;
  }
  *(double *)(param1 + 0x10) = param3;
  if ((*(char *)(param1 + 0x170) == '\x01') && (*(int *)(param1 + 0x164) != 0)) {
    import::h::audio_gain(*(int *)(param1 + 0x164),1,param3,0.0);
  }
  return;
}



/* F2568   WASM index 2568  Address 0x802a4e11 */

void unnamed_function_2568(int param1,double param2)

{
  double dVar1;
  
  dVar1 = param2;
  if (1.0 <= param2) {
    dVar1 = 1.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  if (0xffdfffffffffffff < (ulonglong)((longlong)param2 << 1)) {
    dVar1 = 0.0;
  }
  *(double *)(param1 + 0x28) = dVar1;
  return;
}



/* F2569_Audio_level_update   WASM index 2569  Address 0x802a4e66 */

void unnamed_function_2569(int param1,double param2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int param1_00;
  double param3;
  
  param3 = param2;
  if (1.0 <= param2) {
    param3 = 1.0;
  }
  if (param3 <= 0.0) {
    param3 = 0.0;
  }
  if (0xffdfffffffffffff < (ulonglong)((longlong)param2 << 1)) {
    param3 = 0.0;
  }
  *(double *)(param1 + 0x20) = param3;
  *(double *)(param1 + 0x18) = param3;
  if (*(int *)(param1 + 0x17c) != 0) {
    iVar1 = *(int *)(param1 + 0x178);
    iVar2 = iVar1 + *(int *)(param1 + 0x17c) * 0x14;
    do {
      pcVar3 = *(char **)(iVar1 + 0xc);
      if ((*pcVar3 == '\x01') && (*(int *)(pcVar3 + 8) != 0)) {
        iVar4 = *(int *)(pcVar3 + 8) << 3;
        piVar5 = *(int **)(pcVar3 + 4);
        do {
          if ((*(char *)(*piVar5 + 0x34) == '\x01') &&
             (param1_00 = *(int *)(*piVar5 + 0x30), param1_00 != 0)) {
            import::h::audio_gain(param1_00,1,param3,0.0);
          }
          piVar5 = piVar5 + 2;
          iVar4 = iVar4 + -8;
        } while (iVar4 != 0);
      }
      iVar1 = iVar1 + 0x14;
    } while (iVar1 != iVar2);
  }
  return;
}



/* F2570_Audio_stop_and_release   WASM index 2570  Address 0x802a4f59 */

void unnamed_function_2570(undefined4 *param1)

{
  import::h::audio_stop(*param1,0.0);
  import::h::audio_release(*param1);
  return;
}



/* F2571   WASM index 2571  Address 0x802a4f74 */

void unnamed_function_2571
               (int *param1,undefined4 param2,char *param3,undefined4 param4,undefined4 param5,
               double param6)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 *param1_00;
  undefined8 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 auVar14 [4];
  byte *pbVar15;
  undefined1 (*pauVar16) [16];
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined4 *apuStack_cc [2];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  int *piStack_b8;
  char cStack_b1;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 ***pppuStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  double dStack_28;
  int iStack_20;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  if (param1[1] == 0) {
code_r0x802a5f4f:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  iVar10 = *param1;
  piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
  if (piVar4 == (int *)0x0) goto code_r0x802a5f4f;
  iVar5 = import::h::audio_ctx();
  if (iVar5 == 0) goto code_r0x802a5efb;
  *(undefined1 *)(param1 + 0x80) = 1;
  iVar5 = param1[0x81];
  bVar1 = -1 < param3[0xb];
  uVar19 = *(uint *)(param3 + 4);
  if (bVar1) {
    uVar19 = (int)param3[0xb];
  }
  if (6 < uVar19) {
    pcVar11 = *(char **)param3;
    if (bVar1) {
      pcVar11 = param3;
    }
    pcVar13 = pcVar11;
    do {
      for (; pcVar12 = pcVar13 + 6, *pcVar12 == ':'; pcVar13 = pcVar13 + -1) {
        if (((((pcVar13[5] == 'm') && (pcVar13[4] == 'o')) && (pcVar13[3] == 't')) &&
            ((pcVar13[2] == 's' && (pcVar13[1] == 'u')))) && (*pcVar13 == 'c')) {
          if ((pcVar13 != pcVar11 + 7) && (pcVar13 == pcVar11)) {
            uVar19 = uVar19 - 7;
            if (0x7fffffee < uVar19) goto code_r0x802a5c5d;
            if (uVar19 < 0xb) {
              uStack_58 = CONCAT13((char)uVar19,(undefined3)uStack_58);
              puVar9 = &uStack_60;
            }
            else {
              puVar9 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
              uStack_58 = (uVar19 & 0x7ffffff0) + 0x80000010;
              uStack_60 = CONCAT44(uVar19,puVar9);
            }
            if (uVar19 != 0) {
              memory_copy(0,0,uVar19,pcVar11 + 7,puVar9);
            }
            *(undefined1 *)((int)puVar9 + uVar19) = 0;
            iVar7 = unnamed_function_169(0x1e2698,&uStack_60);
            if (iVar7 == 0) {
              if (param1[1] == 0) goto code_r0x802a5c62;
              auVar14 = (undefined1  [4])*param1;
              piVar6 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
              if (piVar6 == (int *)0x0) goto code_r0x802a5c62;
              piStack_4 = (int *)export::_Znwm(0x3c);
              *piStack_4 = 0x17b638;
              piStack_4[1] = 0;
              piStack_4[2] = 0;
              *(undefined1 (*) [16])(piStack_4 + 3) = ZEXT816(0);
              *(undefined1 (*) [16])(piStack_4 + 7) = ZEXT816(0);
              *(undefined1 (*) [16])(piStack_4 + 0xb) = ZEXT816(0);
              piStack_8 = piStack_4 + 3;
              pcStack_bc = (char *)0x1e2698;
              ppppuVar8 = &pppuStack_6c;
              unnamed_function_1614(ppppuVar8,&pcStack_bc,&uStack_60,&uStack_60,&piStack_8);
              iVar18 = (int)uStack_58._3_1_;
              iVar7 = uStack_60._4_4_;
              if (-1 < iVar18) {
                iVar7 = iVar18;
              }
              uVar19 = iVar7 + 6;
              if (0x7fffffee < uVar19) goto code_r0x802a5c5d;
              puVar9 = (undefined8 *)uStack_60;
              if (uVar19 < 0xb) {
                uStack_64 = CONCAT13((char)uVar19,(undefined3)uStack_64);
              }
              else {
                ppppuVar8 = (undefined4 ****)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
                uStack_64 = (uVar19 & 0x7ffffff0) + 0x80000010;
                pppuStack_6c = ppppuVar8;
                uStack_68 = uVar19;
              }
              *(undefined2 *)(ppppuVar8 + 1) = uRam00167305;
              *ppppuVar8 = pppuRam00167301;
              if (iVar7 != 0) {
                if (-1 < iVar18) {
                  puVar9 = &uStack_60;
                }
                memory_copy(0,0,iVar7,puVar9,(int)ppppuVar8 + 6);
              }
              *(undefined1 *)((int)ppppuVar8 + 6 + iVar7) = 0;
              unnamed_function_4481(&pcStack_bc,&pppuStack_6c);
              auStack_9c = (undefined1  [4])piVar6;
              piVar6[1] = piVar6[1] + 1;
              auStack_a0 = auVar14;
              uStack_98._0_4_ = piStack_8;
              uStack_98._4_4_ = piStack_4;
              if (piStack_4 != (int *)0x0) {
                piStack_4[1] = piStack_4[1] + 1;
              }
              if (uStack_58 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_90,(undefined8 *)uStack_60,uStack_60._4_4_);
                auVar14 = auStack_a0;
              }
              else {
                iStack_88 = uStack_58;
                uStack_90 = uStack_60;
              }
              iStack_74 = 0x18a924;
              uStack_78 = 0xa0d;
              piStack_80 = (int *)export::_Znwm(0x1c);
              iVar7 = iStack_88;
              uVar2 = uStack_90;
              pcVar11 = pcStack_bc;
              uStack_90 = 0;
              *(undefined8 *)(piStack_80 + 4) = uVar2;
              iStack_88 = 0;
              piStack_80[6] = iVar7;
              *piStack_80 = (int)auVar14;
              piStack_80[1] = (int)auStack_9c;
              *(undefined8 *)(piStack_80 + 2) = uStack_98;
              _auStack_a0 = ZEXT816(0);
              if (*pcStack_bc == '\x01') {
                if (pcStack_bc[1] == '\0') {
                  unnamed_function_2561(&piStack_80,pcStack_bc + 4);
                }
              }
              else {
                if (*(int *)(pcStack_bc + 0x1c) == *(int *)(pcStack_bc + 0x20)) {
                  puVar9 = (undefined8 *)unnamed_function_180(pcStack_bc + 0x18,&piStack_80);
                }
                else {
                  puVar9 = (undefined8 *)
                           (*(int *)(pcStack_bc + 0x18) + *(int *)(pcStack_bc + 0x1c) * 0x10);
                  *puVar9 = CONCAT44(uStack_7c,piStack_80);
                  *(undefined4 *)(puVar9 + 1) = uStack_78;
                  *(int *)((int)puVar9 + 0xc) = iStack_74;
                  if (*(int *)(iStack_74 + 4) != 0) {
                    uStack_78 = 0;
                    iStack_74 = 0x1743cc;
                  }
                  puVar9 = puVar9 + 2;
                }
                *(int *)(pcVar11 + 0x1c) = (int)puVar9 - *(int *)(pcVar11 + 0x18) >> 4;
              }
              if (*(uint *)(iStack_74 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(piStack_80);
              }
              if (iStack_88 < 0) {
                unnamed_function_14769((undefined4)uStack_90);
              }
              piVar20 = uStack_98._4_4_;
              if ((uStack_98._4_4_ != (int *)0x0) &&
                 (iVar7 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
                iVar7 = piVar20[2];
                if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              auVar14 = auStack_9c;
              if ((auStack_9c != (undefined1  [4])0x0) &&
                 (iVar7 = *(int *)((int)auStack_9c + 4), *(int *)((int)auStack_9c + 4) = iVar7 + -1,
                 iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9c + 8) * 4))(auStack_9c);
                iVar7 = *(int *)((int)auVar14 + 8);
                if ((iVar7 == 0) || (*(int *)((int)auVar14 + 8) = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auVar14 + 0x10) * 4))(auVar14);
                }
              }
              if ((piStack_b8 != (int *)0x0) &&
                 (iVar7 = piStack_b8[1], piStack_b8[1] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_b8 + 8) * 4))(piStack_b8);
                iVar7 = piStack_b8[2];
                if ((iVar7 == 0) || (piStack_b8[2] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_b8 + 0x10) * 4))(piStack_b8);
                }
              }
              if ((int)uStack_64 < 0) {
                unnamed_function_14769(pppuStack_6c);
              }
              iVar7 = piVar6[1];
              piVar6[1] = iVar7 + -1;
              if (iVar7 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                iVar7 = piVar6[2];
                if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                }
              }
            }
            else {
              piStack_8 = *(int **)(iVar7 + 0x14);
              piStack_4 = *(int **)(iVar7 + 0x18);
              if (piStack_4 != (int *)0x0) {
                piStack_4[1] = piStack_4[1] + 1;
              }
            }
            if (uStack_58 < 0) {
              unnamed_function_14769((undefined8 *)uStack_60);
            }
            goto code_r0x802a5c52;
          }
          goto code_r0x802a562b;
        }
        if (pcVar12 == pcVar11 + 6) goto code_r0x802a562b;
      }
      pcVar13 = pcVar13 + -1;
    } while (pcVar12 != pcVar11 + 6);
  }
code_r0x802a562b:
  if (bVar1) {
    uStack_a8 = *(int *)(param3 + 8);
    uStack_b0 = *(undefined8 *)param3;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_b0,*(char **)param3,*(uint *)(param3 + 4));
  }
  uVar23 = (uint)uStack_a8._3_1_;
  uVar19 = uStack_b0._4_4_;
  if (-1 < (int)uVar23) {
    uVar19 = uVar23;
  }
  if (uVar19 != 0) {
    pbVar15 = (byte *)uStack_b0;
    if (-1 < (int)uVar23) {
      pbVar15 = (byte *)&uStack_b0;
    }
    pbVar17 = pbVar15;
    if (0xf < uVar19) {
      uVar24 = uVar19 & 0xfffffff0;
      uVar23 = 0;
      do {
        pauVar16 = (undefined1 (*) [16])(pbVar15 + uVar23);
        auVar21 = *pauVar16;
        auVar22[0] = auVar21[0] + 0xbf;
        auVar22[1] = auVar21[1] + 0xbf;
        auVar22[2] = auVar21[2] + 0xbf;
        auVar22[3] = auVar21[3] + 0xbf;
        auVar22[4] = auVar21[4] + 0xbf;
        auVar22[5] = auVar21[5] + 0xbf;
        auVar22[6] = auVar21[6] + 0xbf;
        auVar22[7] = auVar21[7] + 0xbf;
        auVar22[8] = auVar21[8] + 0xbf;
        auVar22[9] = auVar21[9] + 0xbf;
        auVar22[10] = auVar21[10] + 0xbf;
        auVar22[0xb] = auVar21[0xb] + 0xbf;
        auVar22[0xc] = auVar21[0xc] + 0xbf;
        auVar22[0xd] = auVar21[0xd] + 0xbf;
        auVar22[0xe] = auVar21[0xe] + 0xbf;
        auVar22[0xf] = auVar21[0xf] + 0xbf;
        auVar25._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar25._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar22 = i8x16_lt_u(auVar25,auVar22);
        if ((auVar22[0] & 1) != 0) {
          (*pauVar16)[0] = auVar21[0] | 0x20;
        }
        if ((auVar22[1] & 1) != 0) {
          (*pauVar16)[1] = auVar21[1] | 0x20;
        }
        if ((auVar22[2] & 1) != 0) {
          (*pauVar16)[2] = auVar21[2] | 0x20;
        }
        if ((auVar22[3] & 1) != 0) {
          (*pauVar16)[3] = auVar21[3] | 0x20;
        }
        if ((auVar22[4] & 1) != 0) {
          (*pauVar16)[4] = auVar21[4] | 0x20;
        }
        if ((auVar22[5] & 1) != 0) {
          (*pauVar16)[5] = auVar21[5] | 0x20;
        }
        if ((auVar22[6] & 1) != 0) {
          (*pauVar16)[6] = auVar21[6] | 0x20;
        }
        if ((auVar22[7] & 1) != 0) {
          (*pauVar16)[7] = auVar21[7] | 0x20;
        }
        if ((auVar22[8] & 1) != 0) {
          (*pauVar16)[8] = auVar21[8] | 0x20;
        }
        if ((auVar22[9] & 1) != 0) {
          (*pauVar16)[9] = auVar21[9] | 0x20;
        }
        if ((auVar22[10] & 1) != 0) {
          (*pauVar16)[10] = auVar21[10] | 0x20;
        }
        if ((auVar22[0xb] & 1) != 0) {
          (*pauVar16)[0xb] = auVar21[0xb] | 0x20;
        }
        if ((auVar22[0xc] & 1) != 0) {
          (*pauVar16)[0xc] = auVar21[0xc] | 0x20;
        }
        if ((auVar22[0xd] & 1) != 0) {
          (*pauVar16)[0xd] = auVar21[0xd] | 0x20;
        }
        if ((auVar22[0xe] & 1) != 0) {
          (*pauVar16)[0xe] = auVar21[0xe] | 0x20;
        }
        if ((auVar22[0xf] & 1) != 0) {
          (*pauVar16)[0xf] = auVar21[0xf] | 0x20;
        }
        uVar23 = uVar23 + 0x10;
      } while (uVar24 != uVar23);
      pbVar17 = pbVar15 + uVar24;
      if (uVar19 == uVar24) goto code_r0x802a58c6;
    }
    do {
      if ((byte)(*pbVar17 + 0xbf) < 0x1a) {
        *pbVar17 = *pbVar17 | 0x20;
      }
      pbVar17 = pbVar17 + 1;
    } while (pbVar17 != pbVar15 + uVar19);
  }
code_r0x802a58c6:
  uStack_58 = uStack_a8;
  uStack_60 = uStack_b0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  piVar6 = (int *)export::_Znwm(0x5c);
  *piVar6 = 0x18a93c;
  piVar6[1] = 0;
  piVar6[2] = 0;
  memory_fill(0,0x50,0,piVar6 + 3);
  if (param1[1] != 0) {
    iVar18 = *param1;
    iVar7 = export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
    if (iVar7 != 0) {
      piVar6[4] = iVar7;
      piVar6[3] = iVar18;
      iVar18 = (int)uStack_58._3_1_;
      iVar7 = uStack_60._4_4_;
      if (-1 < iVar18) {
        iVar7 = iVar18;
      }
      uVar19 = iVar7 + 4;
      if (uVar19 < 0x7fffffef) {
        puVar9 = (undefined8 *)uStack_60;
        if (uVar19 < 0xb) {
          uStack_64 = CONCAT13((char)uVar19,(undefined3)uStack_64);
          ppppuVar8 = &pppuStack_6c;
        }
        else {
          ppppuVar8 = (undefined4 ****)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
          uStack_64 = (uVar19 & 0x7ffffff0) + 0x80000010;
          pppuStack_6c = ppppuVar8;
          uStack_68 = uVar19;
        }
        *ppppuVar8 = (undefined4 ***)0x2f6d6762;
        if (iVar7 != 0) {
          if (-1 < iVar18) {
            puVar9 = &uStack_60;
          }
          memory_copy(0,0,iVar7,puVar9,ppppuVar8 + 1);
        }
        *(undefined1 *)((int)(ppppuVar8 + 1) + iVar7) = 0;
        *(ulonglong *)(piVar6 + 5) = CONCAT44(uStack_68,pppuStack_6c);
        piVar6[7] = uStack_64;
        unnamed_function_2562(&pcStack_bc,&uStack_60,0x1487d2);
        unnamed_function_2563(&pppuStack_6c,&pcStack_bc);
        *(ulonglong *)(piVar6 + 8) = CONCAT44(uStack_68,pppuStack_6c);
        piVar6[10] = uStack_64;
        pppuStack_6c = (undefined4 ***)((uint)pppuStack_6c & 0xffffff00);
        uStack_64 = uStack_64 & 0xffffff;
        if (cStack_b1 < '\0') {
          unnamed_function_14769(pcStack_bc);
        }
        iVar18 = (int)uStack_58._3_1_;
        iVar7 = uStack_60._4_4_;
        if (-1 < iVar18) {
          iVar7 = iVar18;
        }
        uVar19 = iVar7 + 4;
        if (uVar19 < 0x7fffffef) {
          puVar9 = (undefined8 *)uStack_60;
          if (uVar19 < 0xb) {
            uStack_64 = CONCAT13((char)uVar19,(undefined3)uStack_64);
            ppppuVar8 = &pppuStack_6c;
          }
          else {
            ppppuVar8 = (undefined4 ****)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
            uStack_64 = (uVar19 & 0x7ffffff0) + 0x80000010;
            pppuStack_6c = ppppuVar8;
            uStack_68 = uVar19;
          }
          *ppppuVar8 = (undefined4 ***)0x3a6d6762;
          if (iVar7 != 0) {
            if (-1 < iVar18) {
              puVar9 = &uStack_60;
            }
            memory_copy(0,0,iVar7,puVar9,ppppuVar8 + 1);
          }
          *(undefined1 *)((int)(ppppuVar8 + 1) + iVar7) = 0;
          *(ulonglong *)(piVar6 + 0xb) = CONCAT44(uStack_68,pppuStack_6c);
          piVar6[0xd] = uStack_64;
          iVar7 = (int)param3[0xb];
          pcVar11 = *(char **)param3;
          if (-1 < iVar7) {
            pcVar11 = param3;
          }
          iVar18 = *(int *)(param3 + 4);
          if (-1 < iVar7) {
            iVar18 = iVar7;
          }
          iVar7 = unnamed_function_14742(pcVar11,0x5e,iVar18);
          piVar6[1] = piVar6[1] + 1;
          uStack_c0 = 0x18aa0c;
          uStack_c4 = 0xa0e;
          param1_00 = (undefined4 *)export::_Znwm(0xc);
          *(bool *)(param1_00 + 2) = iVar7 != 0 && iVar7 - (int)pcVar11 != -1;
          param1_00[1] = piVar6;
          *param1_00 = piVar6 + 3;
          apuStack_cc[0] = param1_00;
          unnamed_function_2556(&piStack_8,param1,piVar6 + 0xb,apuStack_cc);
          piVar20 = (int *)param1_00[1];
          if ((piVar20 != (int *)0x0) && (iVar7 = piVar20[1], piVar20[1] = iVar7 + -1, iVar7 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
            iVar7 = piVar20[2];
            if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
            }
          }
          unnamed_function_14769(param1_00);
          iVar7 = piVar6[1];
          piVar6[1] = iVar7 + -1;
          if (iVar7 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          if (uStack_58 < 0) {
            unnamed_function_14769((undefined8 *)uStack_60);
          }
code_r0x802a5c52:
          piVar4[1] = piVar4[1] + 1;
          uStack_40 = (undefined1)param2;
          uStack_48._0_4_ = iVar10;
          uStack_48._4_4_ = piVar4;
          if (param3[0xb] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_3c,*(undefined4 *)param3,*(undefined4 *)(param3 + 4));
          }
          else {
            iStack_34 = *(int *)(param3 + 8);
            uStack_3c = *(undefined8 *)param3;
          }
          uVar3 = uStack_40;
          iVar10 = (int)uStack_48;
          uStack_2c = CONCAT31(uStack_2c._1_3_,(undefined1)param5);
          iStack_c = 0x18aa2c;
          uStack_10 = 0xa10;
          uStack_30 = param4;
          dStack_28 = param6;
          iStack_20 = iVar5;
          piStack_18 = (int *)export::_Znwm(0x30);
          *piStack_18 = iVar10;
          *(undefined1 *)(piStack_18 + 2) = uVar3;
          piStack_18[1] = (int)uStack_48._4_4_;
          uStack_48 = 0;
          if (iStack_34 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piStack_18 + 3,(undefined4)uStack_3c,uStack_3c._4_4_);
          }
          else {
            piStack_18[5] = iStack_34;
            *(undefined8 *)(piStack_18 + 3) = uStack_3c;
          }
          piVar6 = piStack_8;
          piStack_18[10] = iStack_20;
          auVar21._4_4_ = uStack_2c;
          auVar21._0_4_ = uStack_30;
          auVar21._8_8_ = dStack_28;
          *(undefined1 (*) [16])(piStack_18 + 6) = auVar21;
          if ((char)*piStack_8 == '\x01') {
            if (*(char *)((int)piStack_8 + 1) == '\0') {
              unnamed_function_2572(&piStack_18,piStack_8 + 1);
            }
          }
          else {
            if (piStack_8[7] == piStack_8[8]) {
              puVar9 = (undefined8 *)unnamed_function_180(piStack_8 + 6,&piStack_18);
            }
            else {
              puVar9 = (undefined8 *)(piStack_8[6] + piStack_8[7] * 0x10);
              *puVar9 = CONCAT44(uStack_14,piStack_18);
              *(undefined4 *)(puVar9 + 1) = uStack_10;
              *(int *)((int)puVar9 + 0xc) = iStack_c;
              if (*(int *)(iStack_c + 4) != 0) {
                uStack_10 = 0;
                iStack_c = 0x1743cc;
              }
              puVar9 = puVar9 + 2;
            }
            piVar6[7] = (int)puVar9 - piVar6[6] >> 4;
          }
          if (*(uint *)(iStack_c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
          }
          if (iStack_34 < 0) {
            unnamed_function_14769((undefined4)uStack_3c);
          }
          piVar6 = uStack_48._4_4_;
          if ((uStack_48._4_4_ != (int *)0x0) &&
             (iVar10 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
            iVar10 = piVar6[2];
            if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar10 = piVar6[2];
            if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
code_r0x802a5efb:
          iVar10 = piVar4[1];
          piVar4[1] = iVar10 + -1;
          if (iVar10 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar10 = piVar4[2];
            if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          return;
        }
      }
code_r0x802a5c5d:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
  }
code_r0x802a5c62:
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F2572_Fade_and_start_audio   WASM index 2572  Address 0x802a5f56 */

void unnamed_function_2572(int *param1,int *param2)

{
  undefined8 ******param2_00;
  undefined8 uVar1;
  double dVar2;
  int *piVar3;
  undefined8 *****param1_00;
  undefined8 ******param1_01;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  undefined8 *param2_01;
  undefined1 (*pauVar9) [16];
  byte *pbVar10;
  uint uVar11;
  undefined1 unaff_s0o [16];
  undefined8 uVar19;
  undefined1 auVar18 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar28;
  undefined8 *param1_02;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 *****pppppuStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  uVar7 = 0;
  piVar3 = (int *)*param1;
  iVar20 = *piVar3;
  if (piVar3[10] != *(int *)(iVar20 + 0x204)) {
    return;
  }
  *(undefined1 *)(iVar20 + 0x200) = 0;
  if (*param2 == 0) {
    return;
  }
  iVar21 = 0x138;
  if ((char)piVar3[2] == '\0') {
    iVar21 = 0x158;
  }
  if (*(char *)(iVar20 + iVar21 + 0x18) == '\x01') {
    param1_00 = *(undefined8 ******)(iVar20 + iVar21 + 0xc);
    import::h::audio_gain(param1_00,0,0.0,0.5);
    iStack_c = 0x18aa1c;
    uStack_10 = (undefined8 *****)0xa11;
    pppppuStack_18 = param1_00;
    unnamed_function_6984(&pppppuStack_18,600.0);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(pppppuStack_18);
    }
  }
  iVar20 = iRam001dd864;
  iRam001dd864 = iRam001dd864 + 1;
  import::h::audio_start
            (iVar20,*(undefined4 *)*param2,(uint)*(byte *)(piVar3 + 7),0.0,0.0,0.0,0.0,0.0,0.0,0.0);
  import::h::audio_gain(iVar20,0,*(double *)(piVar3 + 8),1.0);
  dVar2 = import::h::now();
  uVar19 = unaff_s0o._8_8_;
  uStack_8._0_4_ = 0;
  uStack_8._4_4_ = (undefined8 *****)0x0;
  pppppuStack_18 = (undefined8 *****)0x0;
  iStack_14 = 0;
  uStack_10 = (undefined8 *****)0x0;
  iStack_c = 0;
  auVar17._0_8_ = *(double *)(*param2 + 8) + dVar2 / 1000.0;
  if (*(char *)((int)piVar3 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&pppppuStack_18,piVar3[3],piVar3[4]);
  }
  else {
    uStack_10 = (undefined8 *****)piVar3[5];
    uVar25 = *(undefined8 *)(piVar3 + 3);
    pppppuStack_18 = (undefined8 *****)uVar25;
    iStack_14 = (int)((ulonglong)uVar25 >> 0x20);
  }
  uStack_8._0_4_ = SUB84(auVar17._0_8_,0);
  uStack_8._4_4_ = (undefined8 *****)((ulonglong)auVar17._0_8_ >> 0x20);
  iStack_c = iVar20;
  iVar20 = 0x138;
  if ((char)piVar3[2] == '\0') {
    iVar20 = 0x158;
  }
  param1_01 = (undefined8 ******)(*piVar3 + iVar20);
  uStack_8 = auVar17._0_8_;
  dVar2 = auVar17._0_8_;
  if (*(char *)(param1_01 + 6) == '\x01') {
    if (&pppppuStack_18 != param1_01) {
      iVar20 = (int)uStack_10._3_1_;
      if (*(char *)((int)param1_01 + 0xb) < '\0') {
        iVar21 = iStack_14;
        param2_00 = (undefined8 ******)pppppuStack_18;
        if (-1 < iVar20) {
          iVar21 = iVar20;
          param2_00 = &pppppuStack_18;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_01,param2_00,iVar21);
        dVar2 = uStack_8;
      }
      else if (iVar20 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_01,pppppuStack_18,iStack_14);
        dVar2 = uStack_8;
      }
      else {
        param1_01[2] = uStack_10;
        *(ulonglong *)param1_01 = CONCAT44(iStack_14,pppppuStack_18);
      }
    }
    uStack_8._4_4_ = (undefined8 *****)((ulonglong)dVar2 >> 0x20);
    uStack_8._0_4_ = SUB84(dVar2,0);
    param1_01[5] = uStack_8._4_4_;
    *(ulonglong *)(param1_01 + 3) = CONCAT44((undefined4)uStack_8,iStack_c);
  }
  else {
    if ((int)uStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_01,pppppuStack_18,iStack_14);
      dVar2 = uStack_8;
    }
    else {
      param1_01[2] = uStack_10;
      *(ulonglong *)param1_01 = CONCAT44(iStack_14,pppppuStack_18);
    }
    uStack_8._4_4_ = (undefined8 *****)((ulonglong)dVar2 >> 0x20);
    uStack_8._0_4_ = SUB84(dVar2,0);
    param1_01[5] = uStack_8._4_4_;
    *(ulonglong *)(param1_01 + 3) = CONCAT44((undefined4)uStack_8,iStack_c);
    *(undefined1 *)(param1_01 + 6) = 1;
  }
  iVar21 = *piVar3;
  iVar4 = 0x120;
  iVar20 = piVar3[2];
  if ((char)iVar20 == '\0') {
    iVar4 = 300;
  }
  if (*(char *)((int)piVar3 + 0x17) < '\0') {
    uStack_8 = dVar2;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,piVar3[3],piVar3[4]);
    dVar2 = uStack_8;
  }
  else {
    uStack_30 = piVar3[5];
    uStack_38 = *(undefined8 *)(piVar3 + 3);
  }
  piVar5 = (int *)(iVar4 + iVar21);
  uVar22 = (uint)uStack_30._3_1_;
  uVar11 = uStack_38._4_4_;
  if (-1 < (int)uVar22) {
    uVar11 = uVar22;
  }
  if (uVar11 != 0) {
    pbVar6 = (byte *)uStack_38;
    if (-1 < (int)uVar22) {
      pbVar6 = (byte *)&uStack_38;
    }
    pbVar10 = pbVar6;
    if (0xf < uVar11) {
      uVar22 = uVar11 & 0xfffffff0;
      do {
        pauVar9 = (undefined1 (*) [16])(pbVar6 + uVar7);
        auVar12 = *pauVar9;
        auVar14[0] = auVar12[0] + 0xbf;
        auVar14[1] = auVar12[1] + 0xbf;
        auVar14[2] = auVar12[2] + 0xbf;
        auVar14[3] = auVar12[3] + 0xbf;
        auVar14[4] = auVar12[4] + 0xbf;
        auVar14[5] = auVar12[5] + 0xbf;
        auVar14[6] = auVar12[6] + 0xbf;
        auVar14[7] = auVar12[7] + 0xbf;
        auVar14[8] = auVar12[8] + 0xbf;
        auVar14[9] = auVar12[9] + 0xbf;
        auVar14[10] = auVar12[10] + 0xbf;
        auVar14[0xb] = auVar12[0xb] + 0xbf;
        auVar14[0xc] = auVar12[0xc] + 0xbf;
        auVar14[0xd] = auVar12[0xd] + 0xbf;
        auVar14[0xe] = auVar12[0xe] + 0xbf;
        auVar14[0xf] = auVar12[0xf] + 0xbf;
        auVar26._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar26._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar14 = i8x16_lt_u(auVar26,auVar14);
        uVar19 = auVar14._8_8_;
        if ((auVar14[0] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[0] = auVar12[0] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[1] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[1] = auVar12[1] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[2] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[2] = auVar12[2] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[3] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[3] = auVar12[3] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[4] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[4] = auVar12[4] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[5] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[5] = auVar12[5] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[6] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[6] = auVar12[6] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[7] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[7] = auVar12[7] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[8] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[8] = auVar12[8] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[9] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[9] = auVar12[9] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[10] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[10] = auVar12[10] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[0xb] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[0xb] = auVar12[0xb] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[0xc] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[0xc] = auVar12[0xc] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[0xd] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[0xd] = auVar12[0xd] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[0xe] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[0xe] = auVar12[0xe] | 0x20;
          dVar2 = uStack_8;
        }
        if ((auVar14[0xf] & 1) != 0) {
          uStack_8 = dVar2;
          (*pauVar9)[0xf] = auVar12[0xf] | 0x20;
          dVar2 = uStack_8;
        }
        uVar7 = uVar7 + 0x10;
      } while (uVar22 != uVar7);
      pbVar10 = pbVar6 + uVar22;
      if (uVar11 == uVar22) goto code_r0x802a64c5;
    }
    do {
      if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
        uStack_8 = dVar2;
        *pbVar10 = *pbVar10 | 0x20;
        dVar2 = uStack_8;
      }
      pbVar10 = pbVar10 + 1;
    } while (pbVar10 != pbVar6 + uVar11);
  }
code_r0x802a64c5:
  iVar4 = uStack_30;
  uVar25 = uStack_38;
  auVar12._8_8_ = uVar19;
  auVar12._0_8_ = uStack_38;
  auVar18 = auVar12._4_12_;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_20 = iVar4;
  iVar28 = uStack_20;
  uStack_28 = uVar25;
  uVar19 = uStack_28;
  uVar7 = piVar5[1];
  uStack_20._3_1_ = (char)((uint)iVar4 >> 0x18);
  if (uVar7 != 0) {
    iVar23 = 0x108;
    if ((char)iVar20 == '\0') {
      iVar23 = 0x114;
    }
    piVar8 = (int *)(iVar21 + iVar23);
    uStack_28._4_4_ = (int)((ulonglong)uVar25 >> 0x20);
    iVar21 = (int)uStack_20._3_1_;
    iVar20 = uStack_28._4_4_;
    if (-1 < iVar21) {
      iVar20 = iVar21;
    }
    uStack_28._0_4_ = (undefined8 *)uVar25;
    param2_01 = (undefined8 *)uStack_28;
    if (-1 < iVar21) {
      param2_01 = &uStack_28;
    }
    uVar11 = 0;
    uStack_28 = uVar19;
    uStack_20 = iVar28;
    do {
      uVar19 = auVar18._4_8_;
      if (piVar3[6] == uVar11) {
        *(double *)(*piVar5 + uVar11 * 8) = auVar17._0_8_;
      }
      else if (uVar11 < (uint)piVar8[1]) {
        iVar21 = *piVar8 + uVar11 * 0x30;
        if (*(char *)(iVar21 + 0x1f) < '\0') {
          uStack_8 = dVar2;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_58,*(undefined4 *)(iVar21 + 0x14),*(undefined4 *)(iVar21 + 0x18));
          dVar2 = uStack_8;
        }
        else {
          uStack_50 = *(int *)(iVar21 + 0x1c);
          uStack_58 = *(undefined8 *)(iVar21 + 0x14);
        }
        uVar22 = (uint)uStack_50._3_1_;
        uVar7 = uStack_58._4_4_;
        if (-1 < (int)uVar22) {
          uVar7 = uVar22;
        }
        if (uVar7 != 0) {
          pbVar6 = (byte *)uStack_58;
          if (-1 < (int)uVar22) {
            pbVar6 = (byte *)&uStack_58;
          }
          pbVar10 = pbVar6;
          if (0xf < uVar7) {
            uVar24 = uVar7 & 0xfffffff0;
            uVar22 = 0;
            do {
              pauVar9 = (undefined1 (*) [16])(pbVar6 + uVar22);
              auVar12 = *pauVar9;
              auVar13[0] = auVar12[0] + 0xbf;
              auVar13[1] = auVar12[1] + 0xbf;
              auVar13[2] = auVar12[2] + 0xbf;
              auVar13[3] = auVar12[3] + 0xbf;
              auVar13[4] = auVar12[4] + 0xbf;
              auVar13[5] = auVar12[5] + 0xbf;
              auVar13[6] = auVar12[6] + 0xbf;
              auVar13[7] = auVar12[7] + 0xbf;
              auVar13[8] = auVar12[8] + 0xbf;
              auVar13[9] = auVar12[9] + 0xbf;
              auVar13[10] = auVar12[10] + 0xbf;
              auVar13[0xb] = auVar12[0xb] + 0xbf;
              auVar13[0xc] = auVar12[0xc] + 0xbf;
              auVar13[0xd] = auVar12[0xd] + 0xbf;
              auVar13[0xe] = auVar12[0xe] + 0xbf;
              auVar13[0xf] = auVar12[0xf] + 0xbf;
              auVar27._8_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar27._0_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar14 = i8x16_lt_u(auVar27,auVar13);
              uVar19 = auVar14._8_8_;
              if ((auVar14[0] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[0] = auVar12[0] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[1] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[1] = auVar12[1] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[2] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[2] = auVar12[2] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[3] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[3] = auVar12[3] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[4] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[4] = auVar12[4] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[5] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[5] = auVar12[5] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[6] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[6] = auVar12[6] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[7] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[7] = auVar12[7] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[8] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[8] = auVar12[8] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[9] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[9] = auVar12[9] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[10] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[10] = auVar12[10] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[0xb] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[0xb] = auVar12[0xb] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[0xc] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[0xc] = auVar12[0xc] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[0xd] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[0xd] = auVar12[0xd] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[0xe] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[0xe] = auVar12[0xe] | 0x20;
                dVar2 = uStack_8;
              }
              if ((auVar14[0xf] & 1) != 0) {
                uStack_8 = dVar2;
                (*pauVar9)[0xf] = auVar12[0xf] | 0x20;
                dVar2 = uStack_8;
              }
              uVar22 = uVar22 + 0x10;
            } while (uVar24 != uVar22);
            pbVar10 = pbVar6 + uVar24;
            if (uVar7 == uVar24) goto code_r0x802a680c;
          }
          do {
            if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
              uStack_8 = dVar2;
              *pbVar10 = *pbVar10 | 0x20;
              dVar2 = uStack_8;
            }
            pbVar10 = pbVar10 + 1;
          } while (pbVar10 != pbVar6 + uVar7);
        }
code_r0x802a680c:
        iVar21 = uStack_50;
        uVar25 = uStack_58;
        uStack_40 = uStack_50;
        uStack_48 = uStack_58;
        uStack_58 = 0;
        uStack_50 = 0;
        auVar15._8_8_ = uVar19;
        auVar15._0_8_ = 0xfff0000000000000;
        uVar1 = 0xfff0000000000000;
        auVar16._4_12_ = auVar15._4_12_;
        uStack_48._4_4_ = (int)((ulonglong)uVar25 >> 0x20);
        uStack_40._3_1_ = (char)((uint)iVar21 >> 0x18);
        iVar28 = (int)uStack_40._3_1_;
        if (-1 < iVar28) {
          uStack_48._4_4_ = iVar28;
        }
        auVar16._0_4_ = CONCAT31(0,iVar20 == uStack_48._4_4_);
        uStack_48 = uVar25;
        uStack_40 = iVar21;
        if (auVar16._0_4_ != 0) {
          auVar16._8_8_ = uVar19;
          auVar16._0_8_ = 0xfff0000000000000;
          uStack_48._0_4_ = (undefined8 *)uVar25;
          param1_02 = (undefined8 *)uStack_48;
          if (-1 < iVar28) {
            param1_02 = &uStack_48;
          }
          uStack_8 = dVar2;
          iVar21 = unnamed_function_14743(param1_02,param2_01,iVar20);
          if (iVar21 == 0) {
            auVar17._8_8_ = uVar19;
            auVar16 = auVar17;
          }
          uVar1 = auVar16._0_8_;
          dVar2 = uStack_8;
        }
        auVar18 = auVar16._4_12_;
        *(undefined8 *)(*piVar5 + uVar11 * 8) = uVar1;
        if (iVar28 < 0) {
          uStack_8 = dVar2;
          unnamed_function_14769((undefined8 *)uStack_48);
          dVar2 = uStack_8;
        }
        if (uStack_50 < 0) {
          uStack_8 = dVar2;
          unnamed_function_14769((byte *)uStack_58);
          dVar2 = uStack_8;
        }
        uVar7 = piVar5[1];
      }
      else {
        *(undefined8 *)(*piVar5 + uVar11 * 8) = 0xfff0000000000000;
      }
      uVar11 = uVar11 + 1;
      iVar28 = uStack_20;
    } while (uVar11 < uVar7);
  }
  uStack_20 = iVar28;
  if (iVar4 < 0) {
    uStack_8 = dVar2;
    unnamed_function_14769((undefined8 *)uStack_28);
    dVar2 = uStack_8;
  }
  if ((int)uStack_10 < 0) {
    uStack_8 = dVar2;
    unnamed_function_14769(pppppuStack_18);
  }
  return;
}



/* F2573   WASM index 2573  Address 0x802a6932 */

uint unnamed_function_2573(undefined8 *param1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 (*pauVar7) [16];
  byte *pbVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  uint uVar15;
  undefined8 *param1_00;
  undefined1 auVar16 [16];
  int iVar17;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar15 = 0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    uStack_18 = *(undefined4 *)(param1 + 1);
    uStack_20 = *param1;
  }
  uVar14 = (uint)uStack_18._3_1_;
  uVar5 = uStack_20._4_4_;
  if (-1 < (int)uVar14) {
    uVar5 = uVar14;
  }
  if (uVar5 != 0) {
    pbVar6 = (byte *)uStack_20;
    if (-1 < (int)uVar14) {
      pbVar6 = (byte *)&uStack_20;
    }
    pbVar8 = pbVar6;
    if (0xf < uVar5) {
      uVar14 = uVar5 & 0xfffffff0;
      do {
        pauVar7 = (undefined1 (*) [16])(pbVar6 + uVar15);
        auVar12 = *pauVar7;
        auVar13[0] = auVar12[0] + 0xbf;
        auVar13[1] = auVar12[1] + 0xbf;
        auVar13[2] = auVar12[2] + 0xbf;
        auVar13[3] = auVar12[3] + 0xbf;
        auVar13[4] = auVar12[4] + 0xbf;
        auVar13[5] = auVar12[5] + 0xbf;
        auVar13[6] = auVar12[6] + 0xbf;
        auVar13[7] = auVar12[7] + 0xbf;
        auVar13[8] = auVar12[8] + 0xbf;
        auVar13[9] = auVar12[9] + 0xbf;
        auVar13[10] = auVar12[10] + 0xbf;
        auVar13[0xb] = auVar12[0xb] + 0xbf;
        auVar13[0xc] = auVar12[0xc] + 0xbf;
        auVar13[0xd] = auVar12[0xd] + 0xbf;
        auVar13[0xe] = auVar12[0xe] + 0xbf;
        auVar13[0xf] = auVar12[0xf] + 0xbf;
        auVar16._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar16._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar13 = i8x16_lt_u(auVar16,auVar13);
        if ((auVar13[0] & 1) != 0) {
          (*pauVar7)[0] = auVar12[0] | 0x20;
        }
        if ((auVar13[1] & 1) != 0) {
          (*pauVar7)[1] = auVar12[1] | 0x20;
        }
        if ((auVar13[2] & 1) != 0) {
          (*pauVar7)[2] = auVar12[2] | 0x20;
        }
        if ((auVar13[3] & 1) != 0) {
          (*pauVar7)[3] = auVar12[3] | 0x20;
        }
        if ((auVar13[4] & 1) != 0) {
          (*pauVar7)[4] = auVar12[4] | 0x20;
        }
        if ((auVar13[5] & 1) != 0) {
          (*pauVar7)[5] = auVar12[5] | 0x20;
        }
        if ((auVar13[6] & 1) != 0) {
          (*pauVar7)[6] = auVar12[6] | 0x20;
        }
        if ((auVar13[7] & 1) != 0) {
          (*pauVar7)[7] = auVar12[7] | 0x20;
        }
        if ((auVar13[8] & 1) != 0) {
          (*pauVar7)[8] = auVar12[8] | 0x20;
        }
        if ((auVar13[9] & 1) != 0) {
          (*pauVar7)[9] = auVar12[9] | 0x20;
        }
        if ((auVar13[10] & 1) != 0) {
          (*pauVar7)[10] = auVar12[10] | 0x20;
        }
        if ((auVar13[0xb] & 1) != 0) {
          (*pauVar7)[0xb] = auVar12[0xb] | 0x20;
        }
        if ((auVar13[0xc] & 1) != 0) {
          (*pauVar7)[0xc] = auVar12[0xc] | 0x20;
        }
        if ((auVar13[0xd] & 1) != 0) {
          (*pauVar7)[0xd] = auVar12[0xd] | 0x20;
        }
        if ((auVar13[0xe] & 1) != 0) {
          (*pauVar7)[0xe] = auVar12[0xe] | 0x20;
        }
        if ((auVar13[0xf] & 1) != 0) {
          (*pauVar7)[0xf] = auVar12[0xf] | 0x20;
        }
        uVar15 = uVar15 + 0x10;
      } while (uVar14 != uVar15);
      pbVar8 = pbVar6 + uVar14;
      if (uVar5 == uVar14) goto code_r0x802a6be0;
    }
    do {
      if ((byte)(*pbVar8 + 0xbf) < 0x1a) {
        *pbVar8 = *pbVar8 | 0x20;
      }
      pbVar8 = pbVar8 + 1;
    } while (pbVar8 != pbVar6 + uVar5);
  }
code_r0x802a6be0:
  uVar2 = uStack_18;
  uVar1 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_8._3_1_ = (char)((uint)uVar2 >> 0x18);
  iVar17 = (int)uStack_8._3_1_;
  puVar9 = (undefined8 *)uVar1;
  if (-1 < iVar17) {
    puVar9 = &uStack_10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
  iVar11 = uStack_10._4_4_;
  if (-1 < iVar17) {
    iVar11 = iVar17;
  }
  piVar10 = (int *)((int)puVar9 + iVar11);
  param1_00 = puVar9;
  uStack_8 = uVar2;
  uStack_10 = uVar1;
  while (((piVar3 = piVar10, 3 < iVar11 &&
          (piVar4 = (int *)unnamed_function_14742(param1_00,0x6e,iVar11 + -3), piVar4 != (int *)0x0)
          ) && (piVar3 = piVar4, *piVar4 != 0x656e6f6e))) {
    param1_00 = (undefined8 *)((int)piVar4 + 1);
    iVar11 = (int)piVar10 - (int)param1_00;
  }
  if ((iVar17 < 0) && (unnamed_function_14769((undefined8 *)uVar1), uStack_18 < 0)) {
    unnamed_function_14769((byte *)uStack_20);
  }
  return (uint)(piVar3 != piVar10 && (int)piVar3 - (int)puVar9 != -1);
}



/* F2574   WASM index 2574  Address 0x802a6cb9 */

/* WARNING: Removing unreachable block (ram,0x802a72ea) */
/* WARNING: Removing unreachable block (ram,0x802a6d5a) */
/* WARNING: Removing unreachable block (ram,0x802a75e6) */
/* WARNING: Removing unreachable block (ram,0x802a75f9) */
/* WARNING: Removing unreachable block (ram,0x802a7611) */
/* WARNING: Removing unreachable block (ram,0x802a761d) */
/* WARNING: Removing unreachable block (ram,0x802a760f) */
/* WARNING: Removing unreachable block (ram,0x802a7620) */
/* WARNING: Removing unreachable block (ram,0x802a75f7) */

void unnamed_function_2574(int param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  int ****ppppiVar5;
  int *piVar6;
  undefined8 *puVar7;
  int ****ppppiVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  uint param1_00;
  int iVar12;
  int *piVar13;
  int *param1_01;
  int ****ppppiVar14;
  int iVar15;
  uint uVar16;
  int *****pppppiVar17;
  int ***pppiVar18;
  undefined8 *puVar19;
  uint uVar20;
  int ***pppiVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int ***pppiStack_60;
  undefined8 uStack_5c;
  int ***pppiStack_54;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int ***pppiStack_34;
  int ***pppiStack_30;
  int ****ppppiStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_2457(&uStack_10,param2);
  uVar11 = ((uint)uStack_8 & 0x7fffffff) - 1;
  uVar22 = (uint)uStack_8._3_1_;
  bVar1 = -1 < (int)uVar22;
  if (bVar1) {
    uVar11 = 10;
  }
  uVar20 = (uint)uStack_10._4_4_;
  if (bVar1) {
    uVar20 = uVar22;
  }
  if (uVar11 == uVar20) {
    if (0x7fffffed < (int)uVar11) goto code_r0x802a7703;
    uVar16 = uVar11 + 1;
    uVar20 = uVar16;
    if (uVar16 <= uVar11 << 1) {
      uVar20 = uVar11 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar11 < 0x3fffffe8) {
      param1_00 = (uVar20 & 0x7ffffff0) + 0x10;
    }
    iVar12 = export::_Znwm(param1_00);
    if (uVar11 != 0) {
      puVar7 = (undefined8 *)(char *)uStack_10;
      if (-1 < (int)uVar22) {
        puVar7 = &uStack_10;
      }
      memory_copy(0,0,uVar11,puVar7,iVar12);
    }
    *(undefined1 *)(uVar16 + iVar12) = 0;
    *(undefined1 *)(uVar11 + iVar12) = 0x5f;
    if ((int)uVar22 < 0) {
      unnamed_function_14769((char *)uStack_10);
    }
    uStack_10 = CONCAT44(uVar16,iVar12);
    uStack_8 = (int ****)(param1_00 | 0x80000000);
  }
  else {
    puVar7 = (undefined8 *)(char *)uStack_10;
    if (bVar1) {
      puVar7 = &uStack_10;
    }
    *(undefined1 *)((int)puVar7 + uVar20) = 0x5f;
    iVar12 = uVar20 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar12,(char *)uStack_10);
    }
    else {
      uStack_8 = (int ****)(CONCAT13((char)iVar12,(undefined3)uStack_8) & 0x7fffffff);
    }
    *(undefined1 *)(iVar12 + (int)puVar7) = 0;
  }
  uStack_38 = uStack_8;
  uStack_40 = uStack_10;
  uStack_10 = 0;
  uStack_8 = (int ****)0x0;
  unnamed_function_2457(&ppppiStack_2c,param3);
  pppppiVar17 = (int *****)ppppiStack_2c;
  if (-1 < cStack_21) {
    uStack_28 = (int)cStack_21;
    pppppiVar17 = &ppppiStack_2c;
  }
  iVar12 = ((uint)uStack_38 & 0x7fffffff) - 1;
  iVar25 = (int)uStack_38._3_1_;
  if (-1 < iVar25) {
    iVar12 = 10;
  }
  iVar24 = uStack_40._4_4_;
  if (-1 < iVar25) {
    iVar24 = iVar25;
  }
  if ((uint)(iVar12 - iVar24) < uStack_28) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar12,(uStack_28 + iVar24) - iVar12,iVar24,iVar24,0,uStack_28,pppppiVar17
              );
  }
  else if (uStack_28 != 0) {
    puVar7 = (undefined8 *)uStack_40;
    if (-1 < iVar25) {
      puVar7 = &uStack_40;
    }
    if (uStack_28 != 0) {
      memory_copy(0,0,uStack_28,pppppiVar17,iVar24 + (int)puVar7);
    }
    iVar24 = uStack_28 + iVar24;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar24,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = (int ****)(CONCAT13((char)iVar24,(undefined3)uStack_38) & 0x7fffffff);
    }
    *(undefined1 *)(iVar24 + (int)puVar7) = 0;
  }
  uStack_18 = uStack_38;
  uStack_20 = uStack_40;
  uStack_40 = 0;
  uStack_38 = (int ****)0x0;
  if ((cStack_21 < '\0') && (unnamed_function_14769(ppppiStack_2c), (int)uStack_38 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((char *)uStack_10);
  }
  piVar13 = *(int **)(param1 + 0x178);
  iVar25 = (int)uStack_18._3_1_;
  iVar12 = *(int *)(param1 + 0x17c);
  if (iVar12 != 0) {
    iVar15 = iVar12 * 0x14;
    iVar24 = uStack_20._4_4_;
    if (-1 < iVar25) {
      iVar24 = iVar25;
    }
    puVar7 = (undefined8 *)uStack_20;
    piVar6 = piVar13;
    puVar9 = (undefined8 *)uStack_20;
    if (-1 < iVar25) {
      puVar9 = &uStack_20;
    }
    do {
      iVar23 = (int)*(char *)((int)piVar6 + 0xb);
      iVar10 = piVar6[1];
      if (-1 < iVar23) {
        iVar10 = iVar23;
      }
      if (iVar24 == iVar10) {
        param1_01 = (int *)*piVar6;
        if (-1 < iVar23) {
          param1_01 = piVar6;
        }
        iVar10 = unnamed_function_14743(param1_01,puVar9,iVar24);
        if (iVar10 == 0) goto code_r0x802a76e6;
      }
      piVar6 = piVar6 + 5;
      iVar15 = iVar15 + -0x14;
    } while (iVar15 != 0);
  }
  ppppiVar8 = (int ****)export::_Znwm(0x1c);
  *ppppiVar8 = (int ***)0x18aa44;
  ppppiVar8[1] = (int ***)0x0;
  ppppiVar8[2] = (int ***)0x0;
  *(undefined1 (*) [16])(ppppiVar8 + 3) = ZEXT816(0);
  ppppiVar14 = ppppiVar8 + 3;
  if (iVar25 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,(undefined8 *)uStack_20,uStack_20._4_4_);
    iVar12 = *(int *)(param1 + 0x17c);
    piVar13 = *(int **)(param1 + 0x178);
  }
  else {
    uStack_38 = uStack_18;
    uStack_40 = uStack_20;
  }
  ppppiVar8[1] = (int ***)((int)ppppiVar8[1] + 1);
  ppppiStack_2c = (int ****)(piVar13 + iVar12 * 5);
  uStack_10 = CONCAT44(&uStack_40,&ppppiStack_2c);
  uStack_8 = (int ****)(param1 + 0x178);
  if (iVar12 == *(int *)(param1 + 0x180)) {
    pppiStack_34 = (int ***)ppppiVar14;
    pppiStack_30 = (int ***)ppppiVar8;
    unnamed_function_572(&uStack_10);
    pppppiVar17 = (int *****)ppppiStack_2c;
  }
  else {
    ((int *****)ppppiStack_2c)[2] = uStack_38;
    *(undefined8 *)ppppiStack_2c = uStack_40;
    uStack_38 = (int ****)0x0;
    uStack_40 = 0;
    ((int *****)ppppiStack_2c)[3] = ppppiVar14;
    ((int *****)ppppiStack_2c)[4] = ppppiVar8;
    pppiStack_34 = (int ***)0x0;
    pppiStack_30 = (int ***)0x0;
    pppppiVar17 = (int *****)ppppiStack_2c + 5;
  }
  pppiVar21 = pppiStack_30;
  *(int *)(param1 + 0x17c) = ((int)pppppiVar17 - *(int *)(param1 + 0x178)) / 0x14;
  if (((int ****)pppiStack_30 != (int ****)0x0) &&
     (pppiVar18 = (int ***)pppiStack_30[1], pppiStack_30[1] = (int **)((int)pppiVar18 + -1),
     pppiVar18 == (int ***)0x0)) {
    (**(code **)(ZEXT48((*pppiStack_30)[2]) * 4))(pppiStack_30);
    pppiVar18 = (int ***)pppiVar21[2];
    if ((pppiVar18 == (int ***)0x0) ||
       (pppiVar21[2] = (int **)((int)pppiVar18 + -1), pppiVar18 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*pppiVar21)[4]) * 4))(pppiVar21);
    }
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  iVar12 = uStack_20._4_4_;
  iVar24 = uStack_20._4_4_;
  if (-1 < iVar25) {
    iVar24 = iVar25;
  }
  uVar11 = iVar24 + 0xe;
  if (uVar11 < 0x7fffffef) {
    puVar7 = (undefined8 *)uStack_20;
    if (uVar11 < 0xb) {
      uStack_8 = (int ****)CONCAT13((char)uVar11,(undefined3)uStack_8);
      puVar9 = &uStack_10;
    }
    else {
      puVar9 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
      uStack_8 = (int ****)((uVar11 & 0x7ffffff0) + 0x80000010);
      uStack_10 = CONCAT44(uVar11,puVar9);
    }
    *(ulonglong *)((int)puVar9 + 6) = CONCAT62(uRam00148652,uRam00148650);
    *puVar9 = CONCAT26(uRam00148650,uRam0014864a);
    ppppiVar5 = uStack_8;
    if (iVar24 != 0) {
      puVar19 = puVar7;
      if (-1 < iVar25) {
        puVar19 = &uStack_20;
      }
      memory_copy(0,0,iVar24,puVar19,(int)puVar9 + 0xe);
    }
    *(undefined1 *)((int)puVar9 + 0xe + iVar24) = 0;
    uVar11 = ((uint)uStack_8 & 0x7fffffff) - 1;
    iVar24 = (int)uStack_8._3_1_;
    if (-1 < iVar24) {
      uVar11 = 10;
    }
    iVar15 = (int)uStack_10._4_4_;
    if (-1 < iVar24) {
      iVar15 = iVar24;
    }
    if (uVar11 - iVar15 < 0xd) {
      uVar22 = iVar15 + 0xd;
      if (0x7fffffee < uVar22) goto code_r0x802a7703;
      uVar20 = uVar22;
      if (uVar22 <= uVar11 << 1) {
        uVar20 = uVar11 << 1;
      }
      uVar16 = 0x7ffffff0;
      if (uVar11 < 0x3fffffe8) {
        uVar16 = (uVar20 & 0x7ffffff0) + 0x10;
      }
      iVar10 = export::_Znwm(uVar16);
      if (iVar15 != 0) {
        puVar9 = (undefined8 *)(char *)uStack_10;
        if (-1 < iVar24) {
          puVar9 = &uStack_10;
        }
        memory_copy(0,0,iVar15,puVar9,iVar10);
      }
      *(ulonglong *)(iVar15 + iVar10 + 5) = CONCAT53(uRam00144451,uRam0014444e);
      *(ulonglong *)(iVar15 + iVar10) = CONCAT35(uRam0014444e,uRam00144449);
      *(undefined1 *)(uVar22 + iVar10) = 0;
      if (iVar24 < 0) {
        unnamed_function_14769((char *)uStack_10);
      }
      uStack_10 = CONCAT44(uVar22,iVar10);
      uStack_8 = (int ****)(uVar16 | 0x80000000);
    }
    else {
      puVar9 = (undefined8 *)(char *)uStack_10;
      if (-1 < iVar24) {
        puVar9 = &uStack_10;
      }
      *(ulonglong *)((int)puVar9 + iVar15 + 5) = CONCAT53(uRam00144451,uRam0014444e);
      *(ulonglong *)((int)puVar9 + iVar15) = CONCAT35(uRam0014444e,uRam00144449);
      iVar15 = iVar15 + 0xd;
      if ((int)ppppiVar5 < 0) {
        uStack_10 = CONCAT44(iVar15,(char *)uStack_10);
      }
      else {
        uStack_8 = (int ****)(CONCAT13((char)iVar15,(undefined3)uStack_8) & 0x7fffffff);
      }
      *(undefined1 *)(iVar15 + (int)puVar9) = 0;
    }
    uStack_38 = uStack_8;
    uStack_40 = uStack_10;
    unnamed_function_2509(&uStack_10,&uStack_40,0);
    ppppiVar8[1] = (int ***)((int)ppppiVar8[1] + 1);
    uStack_70 = CONCAT44(ppppiVar8,ppppiVar14);
    if (iVar25 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,puVar7,iVar12);
    }
    else {
      pppiStack_60 = (int ***)uStack_18;
      uStack_68 = uStack_20;
    }
    if ((int)uStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_5c,(undefined8 *)uStack_40,uStack_40._4_4_);
    }
    else {
      pppiStack_54 = (int ***)uStack_38;
      uStack_5c = uStack_40;
    }
    iVar12 = 0x18aa74;
    iStack_44 = 0x18aa74;
    uStack_48 = 0xa12;
    puStack_50 = (undefined8 *)export::_Znwm(0x20);
    pppiVar18 = pppiStack_54;
    uVar3 = uStack_5c;
    pppiVar21 = pppiStack_60;
    uVar2 = uStack_68;
    uStack_68 = 0;
    puStack_50[1] = uVar2;
    pppiStack_60 = (int ***)0x0;
    *(int ****)(puStack_50 + 2) = pppiVar21;
    uStack_5c = 0;
    *(undefined8 *)((int)puStack_50 + 0x14) = uVar3;
    pppiStack_54 = (int ***)0x0;
    *(int ****)((int)puStack_50 + 0x1c) = pppiVar18;
    *puStack_50 = uStack_70;
    pcVar4 = (char *)uStack_10;
    if (*(char *)uStack_10 == '\x01') {
      if (((char *)uStack_10)[1] == '\0') {
        unnamed_function_2575(&puStack_50,(char *)uStack_10 + 4);
      }
    }
    else {
      if (*(int *)((char *)uStack_10 + 0x1c) == *(int *)((char *)uStack_10 + 0x20)) {
        puVar9 = (undefined8 *)unnamed_function_180((char *)uStack_10 + 0x18,&puStack_50);
      }
      else {
        puVar9 = (undefined8 *)
                 (*(int *)((char *)uStack_10 + 0x18) + *(int *)((char *)uStack_10 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar9 + 0xc) = 0x18aa74;
        *puVar9 = CONCAT44(uStack_4c,puStack_50);
        *(undefined4 *)(puVar9 + 1) = 0xa12;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar4 + 0x1c) = (int)puVar9 - *(int *)(pcVar4 + 0x18) >> 4;
      iVar12 = iStack_44;
    }
    if (*(uint *)(iVar12 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(puStack_50);
    }
    if ((int)pppiStack_54 < 0) {
      unnamed_function_14769((undefined4)uStack_5c);
    }
    if ((int)pppiStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    piVar13 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar12 = piVar13[2];
      if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined8 *)uStack_40);
    }
    pppiVar21 = ppppiVar8[1];
    ppppiVar8[1] = (int ***)((int)pppiVar21 + -1);
    if (pppiVar21 == (int ***)0x0) {
      (**(code **)(ZEXT48((*ppppiVar8)[2]) * 4))(ppppiVar8);
      pppiVar21 = ppppiVar8[2];
      if ((pppiVar21 == (int ***)0x0) ||
         (ppppiVar8[2] = (int ***)((int)pppiVar21 + -1), pppiVar21 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar8)[4]) * 4))(ppppiVar8);
      }
    }
code_r0x802a76e6:
    if (iVar25 < 0) {
      unnamed_function_14769(puVar7);
    }
    return;
  }
code_r0x802a7703:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2575   WASM index 2575  Address 0x802a770a */

/* WARNING: Removing unreachable block (ram,0x802a795c) */

void unnamed_function_2575(undefined4 *param1,int *param2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  longlong *plVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  char cVar17;
  undefined1 uVar18;
  char cVar19;
  undefined1 uVar20;
  short sVar21;
  undefined2 uVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  int *piStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar5 = (undefined8 *)*param2;
  if ((puVar5 == (undefined8 *)0x0) || (*(int *)((int)puVar5 + 0xc) == 0)) {
    return;
  }
  piVar6 = (int *)*param1;
  iVar12 = CONCAT22(*(char *)((int)piVar6 + 0x13) >> 7,(short)*(char *)((int)piVar6 + 0x13));
  uVar7 = iVar12 + 0xe;
  if (uVar7 < 0x7fffffef) {
    if (uVar7 < 0xb) {
      uStack_8 = CONCAT13((char)uVar7,(undefined3)uStack_8);
      puVar2 = &uStack_10;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_10 = CONCAT44(uVar7,puVar2);
    }
    *(ulonglong *)((int)puVar2 + 6) = CONCAT62(uRam00148652,uRam00148650);
    *puVar2 = CONCAT26(uRam00148650,uRam0014864a);
    if (iVar12 != 0) {
      memory_copy(0,0,iVar12,piVar6 + 2,(int)puVar2 + 0xe);
    }
    *(undefined1 *)((int)puVar2 + 0xe + iVar12) = 0;
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)puVar5);
    }
    *(uint *)(puVar5 + 1) = uStack_8;
    *puVar5 = uStack_10;
    iVar12 = CONCAT22(*(char *)((int)piVar6 + 0x13) >> 7,(short)*(char *)((int)piVar6 + 0x13));
    uVar7 = iVar12 + 0xe;
    if (uVar7 < 0x7fffffef) {
      iVar8 = *param2;
      if (uVar7 < 0xb) {
        uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
        puVar5 = &uStack_20;
      }
      else {
        puVar5 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_18 = (uVar7 & 0x7ffffff0) + 0x80000010;
        uStack_20 = CONCAT44(uVar7,puVar5);
      }
      *(ulonglong *)((int)puVar5 + 6) = CONCAT62(uRam00148763,uRam00148761);
      *puVar5 = CONCAT26(uRam00148761,uRam0014875b);
      uVar7 = uStack_18;
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,piVar6 + 2,(int)puVar5 + 0xe);
      }
      *(undefined1 *)((int)puVar5 + 0xe + iVar12) = 0;
      uVar9 = (uStack_18 & 0x7fffffff) - 1;
      sVar21 = (short)((ulonglong)uStack_20 >> 0x30);
      cVar19 = (char)((ulonglong)uStack_20 >> 0x28);
      cVar17 = (char)((ulonglong)uStack_20 >> 0x20);
      if (-1 < (int)uStack_18) {
        uVar9 = 10;
        cVar19 = uStack_18._3_1_ >> 7;
        sVar21 = (short)(uStack_18._3_1_ >> 7);
        cVar17 = uStack_18._3_1_;
      }
      iVar12 = CONCAT22(sVar21,CONCAT11(cVar19,cVar17));
      if (uVar9 - CONCAT22(sVar21,CONCAT11(cVar19,cVar17)) < 6) {
        uVar10 = iVar12 + 6;
        if (0x7fffffee < uVar10) goto code_r0x802a8394;
        uVar18 = (undefined1)uVar10;
        uVar20 = (undefined1)(uVar10 >> 8);
        uVar22 = (undefined2)(uVar10 >> 0x10);
        uVar24 = uVar9 << 1;
        if (uVar10 <= uVar24) {
          uVar18 = (undefined1)uVar24;
          uVar20 = (undefined1)(uVar24 >> 8);
          uVar22 = (undefined2)(uVar24 >> 0x10);
        }
        uVar24 = 0x7ffffff0;
        if (uVar9 < 0x3fffffe8) {
          uVar24 = (CONCAT22(uVar22,CONCAT11(uVar20,uVar18)) & 0x7ffffff0) + 0x10;
        }
        iVar14 = export::_Znwm(uVar24);
        if (iVar12 != 0) {
          uVar18 = (undefined1)uStack_20;
          uVar20 = (undefined1)((ulonglong)uStack_20 >> 8);
          uVar22 = (undefined2)((ulonglong)uStack_20 >> 0x10);
          if (-1 < (int)uVar7) {
            uVar18 = SUB41(&uStack_20,0);
            uVar20 = (undefined1)((uint)&uStack_20 >> 8);
            uVar22 = (undefined2)((uint)&uStack_20 >> 0x10);
          }
          memory_copy(0,0,iVar12,CONCAT22(uVar22,CONCAT11(uVar20,uVar18)),iVar14);
        }
        *(undefined2 *)((undefined4 *)(iVar12 + iVar14) + 1) = uRam001333c3;
        *(undefined4 *)(iVar12 + iVar14) = uRam001333bf;
        *(undefined1 *)(uVar10 + iVar14) = 0;
        if ((int)uVar7 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
        uStack_20 = CONCAT44(uVar10,iVar14);
        uStack_18 = uVar24 | 0x80000000;
      }
      else {
        puVar5 = (undefined8 *)uStack_20;
        if (-1 < (int)uStack_18) {
          puVar5 = &uStack_20;
        }
        puVar11 = (undefined4 *)((int)puVar5 + CONCAT22(sVar21,CONCAT11(cVar19,cVar17)));
        *(undefined2 *)(puVar11 + 1) = uRam001333c3;
        *puVar11 = uRam001333bf;
        iVar12 = iVar12 + 6;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar12,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar12,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar12 + (int)puVar5) = 0;
      }
      uStack_8 = uStack_18;
      uStack_10 = uStack_20;
      iVar12 = unnamed_function_172(iVar8 + 0x20,&uStack_10);
      if (iVar12 == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(iVar8 + 0x14) + *(int *)(iVar12 + 0x14) * 0x18 + 0xc;
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((int)uStack_10);
      }
      if (iVar12 == 0) {
        return;
      }
      iVar12 = unnamed_function_1653(*(undefined4 *)(*param2 + 0xc),*(double *)(iVar12 + 4));
      if ((iVar12 == 0) ||
         (iVar8 = unnamed_function_2466(*(undefined4 *)(*param2 + 0xc),iVar12), iVar8 == 0)) {
        uStack_20 = 0;
      }
      else {
        unnamed_function_2497(&uStack_20,iVar8,iVar12,(uint)*(byte *)(*(int *)(*param2 + 0xc) + 4));
        if ((undefined8 *)uStack_20 != (undefined8 *)0x0) {
          if (*(char *)((int)(undefined8 *)uStack_20 + 0x24) == '\x04') {
            piVar3 = *(int **)((int)(undefined8 *)uStack_20 + 0x1c);
            if (piVar3 == (int *)0x0) {
              piVar3 = (int *)0x1786ec;
            }
            if (piVar3[1] != 0) {
              iVar12 = piVar3[1] * 0x30;
              piVar3 = (int *)*piVar3;
              do {
                plVar13 = (longlong *)*piVar3;
                if ((CONCAT22(*(char *)((int)plVar13 + 0xb) >> 7,
                              (short)*(char *)((int)plVar13 + 0xb)) == 0xc) &&
                   (*plVar13 == 0x41646e756f537645 && (int)plVar13[1] == 0x79617272)) {
                  piVar3 = piVar3 + 2;
                  goto code_r0x802a7b7f;
                }
                piVar3 = piVar3 + 0xc;
                iVar12 = iVar12 + -0x30;
              } while (iVar12 != 0);
            }
          }
          piVar3 = (int *)unnamed_function_2521();
code_r0x802a7b7f:
          iVar12 = unnamed_function_2524(piVar3);
          if (*(char *)(iVar12 + 0x24) == '\x05') {
            iVar14 = *piVar6;
            iVar15 = *(int *)(iVar14 + 4);
            iVar8 = iVar15;
            if (*(int *)(iVar14 + 8) != 0) {
              iVar8 = *(int *)(iVar14 + 8) << 3;
              do {
                piVar3 = *(int **)(iVar8 + iVar15 + -4);
                if ((piVar3 != (int *)0x0) &&
                   (iVar25 = piVar3[1], piVar3[1] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar25 = piVar3[2];
                  if ((iVar25 == 0) || (piVar3[2] = iVar25 + -1, iVar25 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                iVar8 = iVar8 + -8;
              } while (iVar8 != 0);
              iVar8 = *(int *)(iVar14 + 4);
            }
            *(int *)(iVar14 + 8) = iVar15 - iVar8 >> 3;
            piVar3 = *(int **)(iVar12 + 0x20);
            if (piVar3 == (int *)0x0) {
              piVar3 = (int *)0x17aed4;
            }
            if (piVar3[1] != 0) {
              iVar12 = *piVar3;
              iVar8 = iVar12 + piVar3[1] * 0x28;
              piVar3 = piVar6 + 5;
              do {
                piStack_24 = (int *)export::_Znwm(0x48);
                piStack_24[4] = 0;
                piStack_24[5] = 0;
                *(undefined1 (*) [16])(piStack_24 + 6) = ZEXT216(0);
                *(undefined1 (*) [16])(piStack_24 + 10) = ZEXT216(0);
                *(undefined1 (*) [16])(piStack_24 + 0xe) = ZEXT216(0);
                *piStack_24 = 0x18aa60;
                piStack_24[1] = 0;
                piStack_24[2] = 0;
                piStack_28 = piStack_24 + 4;
                if (*(char *)(iVar12 + 0x24) == '\x04') {
                  piVar4 = *(int **)(iVar12 + 0x1c);
                  if (piVar4 == (int *)0x0) {
                    piVar4 = (int *)0x1786ec;
                  }
                  if (piVar4[1] != 0) {
                    iVar14 = piVar4[1] * 0x30;
                    piVar4 = (int *)*piVar4;
                    do {
                      cVar17 = *(char *)(*piVar4 + 0xb);
                      if ((CONCAT22(cVar17 >> 7,(short)cVar17) == 8) &&
                         (*(longlong *)*piVar4 == 0x6e6f697469736f50)) {
                        piVar4 = piVar4 + 2;
                        goto code_r0x802a7d71;
                      }
                      piVar4 = piVar4 + 0xc;
                      iVar14 = iVar14 + -0x30;
                    } while (iVar14 != 0);
                  }
                }
                piVar4 = (int *)unnamed_function_2521();
code_r0x802a7d71:
                if ((char)piVar4[9] == '\x04') {
                  puVar11 = (undefined4 *)piVar4[7];
                  puVar16 = puVar11;
                  if (puVar11 == (undefined4 *)0x0) {
                    puVar16 = (undefined4 *)0x1786ec;
                  }
                  if (puVar16[1] != 0) {
                    iVar14 = puVar16[1] * 0x30;
                    puVar16 = (undefined4 *)*puVar16;
                    do {
                      cVar17 = ((char *)*puVar16)[0xb];
                      if ((CONCAT22(cVar17 >> 7,(short)cVar17) == 1) && (*(char *)*puVar16 == 'x'))
                      {
                        uVar1 = *(undefined8 *)(puVar16 + 2);
                        uVar18 = (undefined1)uVar1;
                        uVar20 = (undefined1)((ulonglong)uVar1 >> 8);
                        uVar22 = (undefined2)((ulonglong)uVar1 >> 0x10);
                        uVar23 = (undefined4)((ulonglong)uVar1 >> 0x20);
                        if (*(char *)(puVar16 + 0xb) != '\x01') {
                          uVar18 = 0;
                          uVar20 = 0;
                          uVar22 = 0;
                          uVar23 = 0;
                        }
                        *(ulonglong *)piStack_28 =
                             CONCAT44(uVar23,CONCAT22(uVar22,CONCAT11(uVar20,uVar18)));
                        goto code_r0x802a7e4a;
                      }
                      puVar16 = puVar16 + 0xc;
                      iVar14 = iVar14 + -0x30;
                    } while (iVar14 != 0);
                  }
                }
                puVar5 = (undefined8 *)unnamed_function_2521();
                uVar1 = *puVar5;
                uVar18 = (undefined1)uVar1;
                uVar20 = (undefined1)((ulonglong)uVar1 >> 8);
                uVar22 = (undefined2)((ulonglong)uVar1 >> 0x10);
                uVar23 = (undefined4)((ulonglong)uVar1 >> 0x20);
                if (*(char *)((int)puVar5 + 0x24) != '\x01') {
                  uVar18 = 0;
                  uVar20 = 0;
                  uVar22 = 0;
                  uVar23 = 0;
                }
                *(ulonglong *)piStack_28 = CONCAT44(uVar23,CONCAT22(uVar22,CONCAT11(uVar20,uVar18)))
                ;
                if ((char)piVar4[9] == '\x04') {
                  puVar11 = (undefined4 *)piVar4[7];
code_r0x802a7e4a:
                  puVar16 = puVar11;
                  if (puVar11 == (undefined4 *)0x0) {
                    puVar16 = (undefined4 *)0x1786ec;
                  }
                  if (puVar16[1] != 0) {
                    iVar14 = puVar16[1] * 0x30;
                    puVar16 = (undefined4 *)*puVar16;
                    do {
                      cVar17 = ((char *)*puVar16)[0xb];
                      if ((CONCAT22(cVar17 >> 7,(short)cVar17) == 1) && (*(char *)*puVar16 == 'y'))
                      {
                        uVar1 = *(undefined8 *)(puVar16 + 2);
                        uVar18 = (undefined1)uVar1;
                        uVar20 = (undefined1)((ulonglong)uVar1 >> 8);
                        uVar22 = (undefined2)((ulonglong)uVar1 >> 0x10);
                        uVar23 = (undefined4)((ulonglong)uVar1 >> 0x20);
                        if (*(char *)(puVar16 + 0xb) != '\x01') {
                          uVar18 = 0;
                          uVar20 = 0;
                          uVar22 = 0;
                          uVar23 = 0;
                        }
                        *(ulonglong *)(piStack_28 + 2) =
                             CONCAT44(uVar23,CONCAT22(uVar22,CONCAT11(uVar20,uVar18)));
                        goto code_r0x802a7f0f;
                      }
                      puVar16 = puVar16 + 0xc;
                      iVar14 = iVar14 + -0x30;
                    } while (iVar14 != 0);
                  }
                }
                puVar5 = (undefined8 *)unnamed_function_2521();
                uVar1 = *puVar5;
                uVar18 = (undefined1)uVar1;
                uVar20 = (undefined1)((ulonglong)uVar1 >> 8);
                uVar22 = (undefined2)((ulonglong)uVar1 >> 0x10);
                uVar23 = (undefined4)((ulonglong)uVar1 >> 0x20);
                if (*(char *)((int)puVar5 + 0x24) != '\x01') {
                  uVar18 = 0;
                  uVar20 = 0;
                  uVar22 = 0;
                  uVar23 = 0;
                }
                *(ulonglong *)(piStack_28 + 2) =
                     CONCAT44(uVar23,CONCAT22(uVar22,CONCAT11(uVar20,uVar18)));
                if ((char)piVar4[9] == '\x04') {
                  puVar11 = (undefined4 *)piVar4[7];
code_r0x802a7f0f:
                  if (puVar11 == (undefined4 *)0x0) {
                    puVar11 = (undefined4 *)0x1786ec;
                  }
                  if (puVar11[1] != 0) {
                    iVar14 = puVar11[1] * 0x30;
                    puVar11 = (undefined4 *)*puVar11;
                    do {
                      cVar17 = ((char *)*puVar11)[0xb];
                      if ((CONCAT22(cVar17 >> 7,(short)cVar17) == 1) && (*(char *)*puVar11 == 'z'))
                      {
                        puVar5 = (undefined8 *)(puVar11 + 2);
                        goto code_r0x802a7f8e;
                      }
                      puVar11 = puVar11 + 0xc;
                      iVar14 = iVar14 + -0x30;
                    } while (iVar14 != 0);
                  }
                }
                puVar5 = (undefined8 *)unnamed_function_2521();
code_r0x802a7f8e:
                uVar1 = *puVar5;
                uVar18 = (undefined1)uVar1;
                uVar20 = (undefined1)((ulonglong)uVar1 >> 8);
                uVar22 = (undefined2)((ulonglong)uVar1 >> 0x10);
                uVar23 = (undefined4)((ulonglong)uVar1 >> 0x20);
                if (*(char *)((int)puVar5 + 0x24) != '\x01') {
                  uVar18 = 0;
                  uVar20 = 0;
                  uVar22 = 0;
                  uVar23 = 0;
                }
                *(ulonglong *)(piStack_28 + 4) =
                     CONCAT44(uVar23,CONCAT22(uVar22,CONCAT11(uVar20,uVar18)));
                if (*(char *)(iVar12 + 0x24) == '\x04') {
                  piVar4 = *(int **)(iVar12 + 0x1c);
                  if (piVar4 == (int *)0x0) {
                    piVar4 = (int *)0x1786ec;
                  }
                  if (piVar4[1] != 0) {
                    iVar14 = piVar4[1] * 0x30;
                    piVar4 = (int *)*piVar4;
                    do {
                      cVar17 = *(char *)(*piVar4 + 0xb);
                      if ((CONCAT22(cVar17 >> 7,(short)cVar17) == 8) &&
                         (*(longlong *)*piVar4 == 0x656d614e656c6946)) {
                        piVar4 = piVar4 + 2;
                        goto code_r0x802a803d;
                      }
                      piVar4 = piVar4 + 0xc;
                      iVar14 = iVar14 + -0x30;
                    } while (iVar14 != 0);
                  }
                }
                piVar4 = (int *)unnamed_function_2521();
code_r0x802a803d:
                if ((char)piVar4[9] == '\x02') {
                  if (*(char *)(iVar12 + 0x24) == '\x04') {
                    piVar4 = *(int **)(iVar12 + 0x1c);
                    if (piVar4 == (int *)0x0) {
                      piVar4 = (int *)0x1786ec;
                    }
                    if (piVar4[1] != 0) {
                      iVar14 = piVar4[1] * 0x30;
                      piVar4 = (int *)*piVar4;
                      do {
                        cVar17 = *(char *)(*piVar4 + 0xb);
                        if ((CONCAT22(cVar17 >> 7,(short)cVar17) == 8) &&
                           (*(longlong *)*piVar4 == 0x656d614e656c6946)) {
                          piVar4 = piVar4 + 2;
                          goto code_r0x802a80d6;
                        }
                        piVar4 = piVar4 + 0xc;
                        iVar14 = iVar14 + -0x30;
                      } while (iVar14 != 0);
                    }
                  }
                  piVar4 = (int *)unnamed_function_2521();
code_r0x802a80d6:
                  puVar5 = (undefined8 *)piVar4[5];
                  if (puVar5 == (undefined8 *)0x0) {
                    puVar5 = (undefined8 *)0x1786f8;
                  }
                  if (*(char *)((int)puVar5 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
                  }
                  else {
                    uStack_8 = *(uint *)(puVar5 + 1);
                    uStack_10 = *puVar5;
                  }
                }
                else {
                  uStack_8 = 0;
                  uStack_10 = 0;
                }
                piVar4 = piStack_28 + 6;
                if (piVar4 == (int *)&uStack_10) {
code_r0x802a818f:
                  if ((int)uStack_8 < 0) {
                    unnamed_function_14769((int)uStack_10);
                  }
                }
                else {
                  iVar14 = (int)uStack_8._3_1_;
                  if (*(char *)((int)piStack_28 + 0x23) < '\0') {
                    uVar18 = (undefined1)uStack_10;
                    uVar20 = (undefined1)((ulonglong)uStack_10 >> 8);
                    uVar22 = (undefined2)((ulonglong)uStack_10 >> 0x10);
                    iVar15 = uStack_10._4_4_;
                    if (-1 < iVar14) {
                      uVar18 = SUB41(&uStack_10,0);
                      uVar20 = (undefined1)((uint)&uStack_10 >> 8);
                      uVar22 = (undefined2)((uint)&uStack_10 >> 0x10);
                      iVar15 = iVar14;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (piVar4,CONCAT22(uVar22,CONCAT11(uVar20,uVar18)),iVar15);
                    goto code_r0x802a818f;
                  }
                  if (iVar14 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (piVar4,(int)uStack_10,uStack_10._4_4_);
                    goto code_r0x802a818f;
                  }
                  piStack_28[8] = uStack_8;
                  *(undefined8 *)piVar4 = uStack_10;
                }
                piVar4 = piStack_28 + 9;
                if (piVar4 != piVar3) {
                  iVar14 = (int)*(char *)((int)piVar6 + 0x1f);
                  if (*(char *)((int)piStack_28 + 0x2f) < '\0') {
                    iVar15 = piVar6[5];
                    uVar18 = (undefined1)iVar15;
                    uVar20 = (undefined1)((uint)iVar15 >> 8);
                    uVar22 = (short)((uint)iVar15 >> 0x10);
                    if (-1 < iVar14) {
                      uVar18 = SUB41(piVar3,0);
                      uVar20 = (undefined1)((uint)piVar3 >> 8);
                      uVar22 = (short)((uint)piVar3 >> 0x10);
                    }
                    iVar15 = piVar6[6];
                    if (-1 < iVar14) {
                      iVar15 = iVar14;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (piVar4,CONCAT22(uVar22,CONCAT11(uVar20,uVar18)),iVar15);
                  }
                  else if (iVar14 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (piVar4,piVar6[5],piVar6[6]);
                  }
                  else {
                    piStack_28[0xb] = piVar6[7];
                    *(undefined8 *)piVar4 = *(undefined8 *)piVar3;
                  }
                }
                iVar14 = *piVar6;
                puStack_14 = (undefined4 *)(*(int *)(iVar14 + 4) + *(int *)(iVar14 + 8) * 8);
                uStack_8 = iVar14 + 4;
                uStack_10 = CONCAT44(&piStack_28,&puStack_14);
                if (*(int *)(iVar14 + 8) == *(int *)(iVar14 + 0xc)) {
                  unnamed_function_509(&uStack_10);
                  uVar18 = SUB41(puStack_14,0);
                  uVar20 = (undefined1)((uint)puStack_14 >> 8);
                  uVar22 = (undefined2)((uint)puStack_14 >> 0x10);
                }
                else {
                  *puStack_14 = piStack_28;
                  puStack_14[1] = piStack_24;
                  if (piStack_24 != (int *)0x0) {
                    piStack_24[1] = piStack_24[1] + 1;
                  }
                  puVar11 = puStack_14 + 2;
                  uVar18 = SUB41(puVar11,0);
                  uVar20 = (undefined1)((uint)puVar11 >> 8);
                  uVar22 = (undefined2)((uint)puVar11 >> 0x10);
                }
                piVar4 = piStack_24;
                *(int *)(iVar14 + 8) =
                     CONCAT22(uVar22,CONCAT11(uVar20,uVar18)) - *(int *)(iVar14 + 4) >> 3;
                if ((piStack_24 != (int *)0x0) &&
                   (iVar14 = piStack_24[1], piStack_24[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
                  iVar14 = piVar4[2];
                  if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                  }
                }
                iVar12 = iVar12 + 0x28;
              } while (iVar12 != iVar8);
            }
            *(undefined1 *)*piVar6 = 1;
          }
        }
      }
      piVar6 = uStack_20._4_4_;
      if (uStack_20._4_4_ == (int *)0x0) {
        return;
      }
      iVar12 = uStack_20._4_4_[1];
      uStack_20._4_4_[1] = iVar12 + -1;
      if (iVar12 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar12 = piVar6[2];
      if ((iVar12 != 0) && (piVar6[2] = iVar12 + -1, iVar12 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      return;
    }
  }
code_r0x802a8394:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2576   WASM index 2576  Address 0x802a839b */

void unnamed_function_2576(int param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ****param8;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int *param1_00;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  unnamed_function_2457(&uStack_30,param2);
  iVar4 = (uStack_28 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  iVar5 = uStack_30._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_28._3_1_;
  }
  if (iVar4 == iVar5) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar4,1,iVar4,iVar4,0,1,0x1487a9);
  }
  else {
    puVar6 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar6 = &uStack_30;
    }
    *(undefined1 *)((int)puVar6 + iVar5) = 0x5f;
    iVar5 = iVar5 + 1;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar5,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar5,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar6) = 0;
  }
  uStack_8 = uStack_28;
  uStack_10 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  unnamed_function_2457(&pppuStack_3c,param3);
  param8 = (undefined4 ****)pppuStack_3c;
  if (-1 < cStack_31) {
    uStack_38 = (int)cStack_31;
    param8 = &pppuStack_3c;
  }
  iVar4 = (uStack_8 & 0x7fffffff) - 1;
  iVar5 = (int)uStack_8._3_1_;
  if (-1 < iVar5) {
    iVar4 = 10;
  }
  iVar11 = uStack_10._4_4_;
  if (-1 < iVar5) {
    iVar11 = iVar5;
  }
  if ((uint)(iVar4 - iVar11) < uStack_38) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar4,(uStack_38 + iVar11) - iVar4,iVar11,iVar11,0,uStack_38,param8);
  }
  else if (uStack_38 != 0) {
    puVar6 = (undefined8 *)uStack_10;
    if (-1 < iVar5) {
      puVar6 = &uStack_10;
    }
    if (uStack_38 != 0) {
      memory_copy(0,0,uStack_38,param8,iVar11 + (int)puVar6);
    }
    iVar11 = uStack_38 + iVar11;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar11,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar11,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar6) = 0;
  }
  uStack_18 = uStack_8;
  uStack_20 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_31 < '\0') && (unnamed_function_14769(pppuStack_3c), (int)uStack_8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  uVar2 = uStack_18;
  iVar4 = *(int *)(param1 + 0x17c);
  if (iVar4 != 0) {
    iVar11 = (int)uStack_18._3_1_;
    iVar5 = uStack_20._4_4_;
    if (-1 < iVar11) {
      iVar5 = iVar11;
    }
    puVar6 = (undefined8 *)uStack_20;
    if (-1 < iVar11) {
      puVar6 = &uStack_20;
    }
    param1_00 = (int *)(param1 + 0x178);
    iVar7 = *param1_00;
    iVar11 = 0;
    do {
      piVar8 = (int *)(iVar11 + iVar7);
      iVar12 = (int)*(char *)((int)piVar8 + 0xb);
      iVar3 = piVar8[1];
      if (-1 < iVar12) {
        iVar3 = iVar12;
      }
      if (iVar3 == iVar5) {
        piVar10 = (int *)*piVar8;
        if (-1 < iVar12) {
          piVar10 = piVar8;
        }
        iVar3 = unnamed_function_14743(piVar10,puVar6,iVar5);
        if (iVar3 == 0) {
          pcVar9 = (char *)piVar8[3];
          piVar8 = (int *)piVar8[4];
          if (piVar8 != (int *)0x0) {
            piVar8[1] = piVar8[1] + 1;
          }
          if ((*pcVar9 == '\x01') && (*(int *)(pcVar9 + 8) != 0)) {
            iVar4 = *(int *)(pcVar9 + 8) << 3;
            piVar10 = *(int **)(pcVar9 + 4);
            do {
              iVar5 = *piVar10;
              if (*(char *)(iVar5 + 0x34) == '\x01') {
                *(undefined1 *)(iVar5 + 0x34) = 0;
                iVar7 = *(int *)(iVar5 + 0x30);
                *(undefined4 *)(iVar5 + 0x30) = 0;
                *(int *)(param1 + 0x184) = *(int *)(param1 + 0x184) + -1;
                if (iVar7 != 0) {
                  import::h::audio_gain(iVar7,0,0.0,0.15);
                  iStack_4 = 0x18aa84;
                  uStack_8 = 0xa13;
                  uStack_10 = CONCAT44(uStack_10._4_4_,iVar7);
                  unnamed_function_6984(&uStack_10,200.0);
                  if (*(uint *)(iStack_4 + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined8 *)uStack_10);
                  }
                }
              }
              piVar10 = piVar10 + 2;
              iVar4 = iVar4 + -8;
            } while (iVar4 != 0);
          }
          unnamed_function_702(param1_00,*param1_00 + iVar11);
          if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar4 = piVar8[2];
            if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          break;
        }
      }
      iVar11 = iVar11 + 0x14;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((int)uVar2 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  return;
}



/* F2577   WASM index 2577  Address 0x802a87be */

void unnamed_function_2577(undefined4 *param1,undefined4 *param2,char *param3)

{
  undefined8 uVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if (*param3 == '\0') {
    iVar9 = *(int *)(param3 + 8);
    uVar1 = *(undefined8 *)(param3 + 4);
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    puVar6 = (undefined4 *)export::_Znwm(0x3c);
    *puVar6 = 0x17b638;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
    param1[1] = puVar6;
    *param1 = puVar6 + 3;
    uStack_60 = uVar1;
    uStack_48 = uVar1;
    unnamed_function_258(param1,&uStack_60);
  }
  else {
    puVar7 = (undefined8 *)*param2;
    puVar6 = (undefined4 *)export::_Znwm(0x3c);
    *puVar6 = 0x17b638;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
    param1[1] = puVar6;
    puVar8 = puVar6 + 3;
    *param1 = puVar8;
    unnamed_function_2637(&pcStack_10,puVar7 + 1);
    iVar9 = *(int *)((int)puVar7 + 4);
    uStack_48 = *puVar7;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    if (*(char *)((int)puVar7 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)(puVar7 + 1),*(undefined4 *)((int)puVar7 + 0xc));
    }
    else {
      iStack_38 = *(int *)(puVar7 + 2);
      uStack_40 = puVar7[1];
    }
    if (*(char *)((int)puVar7 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_34,*(undefined4 *)((int)puVar7 + 0x14),*(undefined4 *)(puVar7 + 3));
    }
    else {
      iStack_2c = *(undefined4 *)((int)puVar7 + 0x1c);
      uStack_34 = *(undefined8 *)((int)puVar7 + 0x14);
    }
    puVar6[1] = puVar6[1] + 1;
    iStack_14 = 0x18aaa4;
    uStack_18 = 0xa15;
    puStack_20 = (undefined8 *)export::_Znwm(0x28);
    pcVar5 = pcStack_10;
    iVar4 = iStack_2c;
    uVar3 = uStack_34;
    iVar9 = iStack_38;
    uVar1 = uStack_40;
    *(undefined4 **)(puStack_20 + 4) = puVar8;
    *(undefined4 **)((int)puStack_20 + 0x24) = puVar6;
    *puStack_20 = uStack_48;
    uStack_40 = 0;
    puStack_20[1] = uVar1;
    iStack_38 = 0;
    *(int *)(puStack_20 + 2) = iVar9;
    uStack_34 = 0;
    *(undefined8 *)((int)puStack_20 + 0x14) = uVar3;
    iStack_2c = 0;
    *(int *)((int)puStack_20 + 0x1c) = iVar4;
    uStack_28 = 0;
    uStack_48 = 0;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        unnamed_function_2645(&puStack_20,pcStack_10 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_20);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
        *puVar7 = CONCAT44(uStack_1c,puStack_20);
        *(undefined4 *)(puVar7 + 1) = uStack_18;
        *(int *)((int)puVar7 + 0xc) = iStack_14;
        if (*(int *)(iStack_14 + 4) != 0) {
          uStack_18 = 0;
          iStack_14 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar5 + 0x1c) = (int)puVar7 - *(int *)(pcVar5 + 0x18) >> 4;
    }
    puVar6[1] = puVar6[1] + 1;
    iVar9 = 0x18aab4;
    iStack_4c = 0x18aab4;
    uStack_50 = 0xa16;
    puStack_58 = (undefined4 *)export::_Znwm(8);
    puStack_58[1] = puVar6;
    *puStack_58 = puVar8;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\x01') {
        uStack_68 = 0;
        uStack_8 = 0;
        unnamed_function_258(puStack_58,&uStack_68);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&puStack_58);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x18aab4;
        *puVar7 = CONCAT44(uStack_54,puStack_58);
        *(undefined4 *)(puVar7 + 1) = 0xa16;
        iStack_4c = 0x1743cc;
        uStack_50 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_10 + 0x28) = (int)puVar7 - *(int *)(pcStack_10 + 0x24) >> 4;
      iVar9 = iStack_4c;
    }
    if (*(uint *)(iVar9 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(puStack_58);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    piVar2 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (iStack_2c < 0) {
      unnamed_function_14769((undefined4)uStack_34);
    }
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    piVar2 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar9 = piStack_c[2];
      if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  return;
}



/* F2578   WASM index 2578  Address 0x802a8d53 */

void unnamed_function_2578(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  *puVar2 = 0x17b638;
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
  iVar1 = 0x18a8f4;
  iStack_14 = 0x18a8f4;
  uStack_18 = 0xa17;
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
      unnamed_function_2580(puStack_20,pcVar9 + 4);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x20) == *(int *)(pcVar9 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x1c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x1c) + *(int *)(pcVar9 + 0x20) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x20) = (int)puVar3 - *(int *)(pcVar9 + 0x1c) >> 4;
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
  iVar1 = 0x18a904;
  iStack_24 = 0x18a904;
  uStack_28 = 0xa18;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 0x10),*(undefined4 *)(pcVar9 + 0x14));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0x18);
        uStack_10 = *(undefined8 *)(pcVar9 + 0x10);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x2c) == *(int *)(pcVar9 + 0x30)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x28,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x28) + *(int *)(pcVar9 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18a904;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa18;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x2c) = (int)puVar3 - *(int *)(pcVar9 + 0x28) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2579   WASM index 2579  Address 0x802a907a */

void unnamed_function_2579(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2580(*param1,param2);
  return;
}



/* F2580   WASM index 2580  Address 0x802a9088 */

void unnamed_function_2580(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18a8d4;
  uStack_20 = 0xa19;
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
  iVar2 = 0x18a8e4;
  iStack_2c = 0x18a8e4;
  uStack_30 = 0xa1a;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18a8e4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa1a;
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



/* F2581   WASM index 2581  Address 0x802a9395 */

void unnamed_function_2581(int *param1,int *param2)

{
  int param1_00;
  int *piVar1;
  double *pdVar2;
  
  param1_00 = iRam001dd864;
  piVar1 = (int *)*param1;
  pdVar2 = (double *)piVar1[2];
  if ((undefined4 *)*param2 != (undefined4 *)0x0) {
    if (*(char *)((int)pdVar2 + 0x34) != '\0') {
      iRam001dd864 = iRam001dd864 + 1;
      import::h::audio_start
                (param1_00,*(undefined4 *)*param2,3,0.0,-*pdVar2,pdVar2[1],pdVar2[2],0.4,0.0,0.0);
      import::h::audio_gain(param1_00,0,*(double *)(*piVar1 + 0x20),0.15);
      *(int *)(piVar1[2] + 0x30) = param1_00;
    }
    return;
  }
  *(undefined1 *)((int)pdVar2 + 0x34) = 0;
  *(int *)(*piVar1 + 0x184) = *(int *)(*piVar1 + 0x184) + -1;
  return;
}



/* F2582   WASM index 2582  Address 0x802a944a */

/* WARNING: Removing unreachable block (ram,0x802aa0f3) */
/* WARNING: Removing unreachable block (ram,0x802aa242) */

void unnamed_function_2582(undefined4 *param1,int *param2,undefined8 *param3,int *param4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined4 ****ppppuVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  longlong *plVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  undefined8 *param1_00;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint param1_01;
  int *piVar20;
  int *piVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  uint uVar24;
  int iVar25;
  undefined1 auVar26 [16];
  uint uVar27;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 *apuStack_88 [2];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  char *pcStack_58;
  int *piStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined8 uStack_40;
  undefined4 ***pppuStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int *piStack_8;
  int iStack_4;
  
  uVar16 = 0;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    uStack_20 = *(int *)(param3 + 1);
    uStack_28 = *param3;
  }
  uVar24 = (uint)uStack_20._3_1_;
  uVar17 = uStack_28._4_4_;
  if (-1 < (int)uVar24) {
    uVar17 = uVar24;
  }
  if (uVar17 != 0) {
    pbVar10 = (byte *)uStack_28;
    if (-1 < (int)uVar24) {
      pbVar10 = (byte *)&uStack_28;
    }
    pbVar11 = pbVar10;
    if (0xf < uVar17) {
      uVar24 = uVar17 & 0xfffffff0;
      do {
        pauVar3 = (undefined1 (*) [16])(pbVar10 + uVar16);
        auVar22 = *pauVar3;
        auVar23[0] = auVar22[0] + 0xbf;
        auVar23[1] = auVar22[1] + 0xbf;
        auVar23[2] = auVar22[2] + 0xbf;
        auVar23[3] = auVar22[3] + 0xbf;
        auVar23[4] = auVar22[4] + 0xbf;
        auVar23[5] = auVar22[5] + 0xbf;
        auVar23[6] = auVar22[6] + 0xbf;
        auVar23[7] = auVar22[7] + 0xbf;
        auVar23[8] = auVar22[8] + 0xbf;
        auVar23[9] = auVar22[9] + 0xbf;
        auVar23[10] = auVar22[10] + 0xbf;
        auVar23[0xb] = auVar22[0xb] + 0xbf;
        auVar23[0xc] = auVar22[0xc] + 0xbf;
        auVar23[0xd] = auVar22[0xd] + 0xbf;
        auVar23[0xe] = auVar22[0xe] + 0xbf;
        auVar23[0xf] = auVar22[0xf] + 0xbf;
        auVar26._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar26._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar23 = i8x16_lt_u(auVar26,auVar23);
        if ((auVar23[0] & 1) != 0) {
          (*pauVar3)[0] = auVar22[0] | 0x20;
        }
        if ((auVar23[1] & 1) != 0) {
          (*pauVar3)[1] = auVar22[1] | 0x20;
        }
        if ((auVar23[2] & 1) != 0) {
          (*pauVar3)[2] = auVar22[2] | 0x20;
        }
        if ((auVar23[3] & 1) != 0) {
          (*pauVar3)[3] = auVar22[3] | 0x20;
        }
        if ((auVar23[4] & 1) != 0) {
          (*pauVar3)[4] = auVar22[4] | 0x20;
        }
        if ((auVar23[5] & 1) != 0) {
          (*pauVar3)[5] = auVar22[5] | 0x20;
        }
        if ((auVar23[6] & 1) != 0) {
          (*pauVar3)[6] = auVar22[6] | 0x20;
        }
        if ((auVar23[7] & 1) != 0) {
          (*pauVar3)[7] = auVar22[7] | 0x20;
        }
        if ((auVar23[8] & 1) != 0) {
          (*pauVar3)[8] = auVar22[8] | 0x20;
        }
        if ((auVar23[9] & 1) != 0) {
          (*pauVar3)[9] = auVar22[9] | 0x20;
        }
        if ((auVar23[10] & 1) != 0) {
          (*pauVar3)[10] = auVar22[10] | 0x20;
        }
        if ((auVar23[0xb] & 1) != 0) {
          (*pauVar3)[0xb] = auVar22[0xb] | 0x20;
        }
        if ((auVar23[0xc] & 1) != 0) {
          (*pauVar3)[0xc] = auVar22[0xc] | 0x20;
        }
        if ((auVar23[0xd] & 1) != 0) {
          (*pauVar3)[0xd] = auVar22[0xd] | 0x20;
        }
        if ((auVar23[0xe] & 1) != 0) {
          (*pauVar3)[0xe] = auVar22[0xe] | 0x20;
        }
        if ((auVar23[0xf] & 1) != 0) {
          (*pauVar3)[0xf] = auVar22[0xf] | 0x20;
        }
        uVar16 = uVar16 + 0x10;
      } while (uVar24 != uVar16);
      pbVar11 = pbVar10 + uVar24;
      if (uVar17 == uVar24) goto code_r0x802a9703;
    }
    do {
      if ((byte)(*pbVar11 + 0xbf) < 0x1a) {
        *pbVar11 = *pbVar11 | 0x20;
      }
      pbVar11 = pbVar11 + 1;
    } while (pbVar11 != pbVar10 + uVar17);
  }
code_r0x802a9703:
  iVar4 = uStack_20;
  uVar2 = uStack_28;
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  if ((iVar4 < 0) && (uStack_18._4_4_ = (int)((ulonglong)uVar2 >> 0x20), uStack_18._4_4_ == 0x16)) {
    plVar12 = (longlong *)uVar2;
    if ((*plVar12 == 0x5e6465626d656666 && *(longlong *)((int)plVar12 + 6) == 0x7473776f6e735e64) &&
        (plVar12[1] == 0x70657473776f6e73 && *(longlong *)((int)plVar12 + 0xe) == 0x7661772e31307065
        )) {
      pauVar3 = (undefined1 (*) [16])0x130545;
      iVar4 = 0x17b600;
    }
    else if ((*plVar12 == 0x5e6465626d656666 &&
             *(longlong *)((int)plVar12 + 6) == 0x7473776f6e735e64) &&
             (plVar12[1] == 0x70657473776f6e73 &&
             *(longlong *)((int)plVar12 + 0xe) == 0x7661772e32307065)) {
      pauVar3 = (undefined1 (*) [16])0x1304d4;
      iVar4 = 0x17b60c;
    }
    else if ((*plVar12 == 0x5e6465626d656666 &&
             *(longlong *)((int)plVar12 + 6) == 0x7473776f6e735e64) &&
             (plVar12[1] == 0x70657473776f6e73 &&
             *(longlong *)((int)plVar12 + 0xe) == 0x7661772e33307065)) {
      pauVar3 = (undefined1 (*) [16])0x1304a2;
      iVar4 = 0x17b618;
    }
    else {
      if ((*plVar12 != 0x5e6465626d656666 || *(longlong *)((int)plVar12 + 6) != 0x7473776f6e735e64)
          || (plVar12[1] != 0x70657473776f6e73 ||
             *(longlong *)((int)plVar12 + 0xe) != 0x7661772e34307065)) goto code_r0x802a98d0;
      pauVar3 = (undefined1 (*) [16])0x130470;
      iVar4 = 0x17b624;
    }
    pppuStack_34 = (undefined4 ***)export::_Znwm(0x20);
    *(undefined2 *)((undefined4 ****)pppuStack_34 + 1) = 0x2364;
    *pppuStack_34 = (undefined4 ***)0x65626d65;
    *(undefined1 *)((undefined4 ****)pppuStack_34 + 7) = 0;
    *(undefined1 (*) [16])((int)pppuStack_34 + 6) = *pauVar3;
    *(undefined8 *)((undefined4 ****)pppuStack_34 + 5) = *(undefined8 *)(*pauVar3 + 0xe);
    uStack_30 = -0x7fffffdfffffffe4;
    iVar14 = unnamed_function_169(param2 + 0x2e,&pppuStack_34);
    if (iVar14 == 0) {
      puVar9 = (undefined4 *)export::_Znwm(0x3c);
      *puVar9 = 0x17b638;
      *(undefined8 *)(puVar9 + 1) = 0;
      *(undefined1 (*) [16])(puVar9 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar9 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar9 + 0xb) = ZEXT816(0);
      param1[1] = puVar9;
      *param1 = puVar9 + 3;
      piStack_8 = param2 + 0x2e;
      unnamed_function_1614(auStack_50,&piStack_8,&pppuStack_34,&pppuStack_34,param1);
      uStack_40 = 0;
      _auStack_50 = ZEXT816(0);
      unnamed_function_2538
                (&pcStack_58,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),auStack_50);
      uVar13 = *param1;
      iVar4 = param1[1];
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar14 = 0x18aae4;
      iStack_5c = 0x18aae4;
      uStack_60 = 0xa1e;
      puStack_68 = (undefined4 *)export::_Znwm(8);
      puStack_68[1] = iVar4;
      *puStack_68 = uVar13;
      if (*pcStack_58 == '\x01') {
        if (pcStack_58[1] == '\0') {
          piStack_8 = *(int **)(pcStack_58 + 4);
          iStack_4 = *(int *)(pcStack_58 + 8);
          uStack_98 = *(undefined8 *)(pcStack_58 + 4);
          if (iStack_4 != 0) {
            *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
          }
          unnamed_function_258(puStack_68,&uStack_98);
        }
      }
      else {
        if (*(int *)(pcStack_58 + 0x1c) == *(int *)(pcStack_58 + 0x20)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x18,&puStack_68);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_58 + 0x18) + *(int *)(pcStack_58 + 0x1c) * 0x10);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x18aae4;
          *puVar6 = CONCAT44(uStack_64,puStack_68);
          *(undefined4 *)(puVar6 + 1) = 0xa1e;
          iStack_5c = 0x1743cc;
          uStack_60 = 0;
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcStack_58 + 0x1c) = (int)puVar6 - *(int *)(pcStack_58 + 0x18) >> 4;
        iVar14 = iStack_5c;
      }
      if (*(uint *)(iVar14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_68);
      }
      if ((piStack_54 != (int *)0x0) &&
         (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar4 = piStack_54[2];
        if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
        }
      }
    }
    else {
      *param1 = *(undefined4 *)(iVar14 + 0x14);
      iVar4 = *(int *)(iVar14 + 0x18);
      param1[1] = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
    }
    if (uStack_30 < 0) {
      unnamed_function_14769(pppuStack_34);
    }
  }
  else {
code_r0x802a98d0:
    iVar4 = unnamed_function_169(param2 + 0x33,&uStack_18);
    if (iVar4 == 0) {
      piVar7 = (int *)export::_Znwm(0x5c);
      *piVar7 = 0x18a93c;
      piVar7[1] = 0;
      piVar7[2] = 0;
      memory_fill(0,0x50,0,piVar7 + 3);
      if (param2[1] != 0) {
        iVar14 = *param2;
        iVar4 = export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
        if (iVar4 != 0) {
          piVar7[3] = iVar14;
          piVar15 = (int *)piVar7[4];
          piVar7[4] = iVar4;
          if ((piVar15 != (int *)0x0) && (iVar4 = piVar15[1], piVar15[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar4 = piVar15[2];
            if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          puVar6 = (undefined8 *)uStack_18;
          iVar4 = (int)uStack_10._3_1_;
          param1_00 = (undefined8 *)uStack_18;
          if (-1 < iVar4) {
            param1_00 = &uStack_18;
          }
          iVar14 = uStack_18._4_4_;
          iVar25 = uStack_18._4_4_;
          if (-1 < iVar4) {
            iVar25 = iVar4;
          }
          iVar8 = unnamed_function_14742(param1_00,0x2f,iVar25);
          if (iVar8 - (int)param1_00 == -1) {
            iVar8 = 0;
          }
          if (iVar8 == 0) {
            uVar16 = iVar25 + 6;
            if (0x7fffffee < uVar16) goto code_r0x802aa4d2;
            if (uVar16 < 0xb) {
              auStack_4c[7] = (char)uVar16;
              puVar9 = (undefined4 *)auStack_50;
            }
            else {
              puVar9 = (undefined4 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
              auStack_4c._4_4_ = (uVar16 & 0x7ffffff0) + 0x80000010;
              auStack_4c._0_4_ = uVar16;
              auStack_50 = (undefined1  [4])puVar9;
            }
            *(undefined2 *)(puVar9 + 1) = uRam001672c0;
            *puVar9 = uRam001672bc;
            if (iVar25 != 0) {
              memory_copy(0,0,iVar25,param1_00,(int)puVar9 + 6);
            }
            *(undefined1 *)((int)puVar9 + 6 + iVar25) = 0;
          }
          else if (iVar4 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (auStack_50,puVar6,iVar14);
          }
          else {
            auStack_4c._4_4_ = uStack_10;
            _auStack_50 = uStack_18;
          }
          if (*(char *)((int)piVar7 + 0x1f) < '\0') {
            unnamed_function_14769(piVar7[5]);
          }
          piVar7[7] = auStack_4c._4_4_;
          *(undefined8 *)(piVar7 + 5) = _auStack_50;
          unnamed_function_2562(&pppuStack_34,&uStack_18,0x167308);
          unnamed_function_2563(auStack_50,&pppuStack_34);
          if (*(char *)((int)piVar7 + 0x2b) < '\0') {
            unnamed_function_14769(piVar7[8]);
          }
          piVar7[10] = auStack_4c._4_4_;
          *(undefined8 *)(piVar7 + 8) = _auStack_50;
          auStack_4c[7] = 0;
          auVar22[0xf] = 0;
          auVar22._0_15_ = stack0xffffffb1;
          _auStack_50 = auVar22 << 8;
          if (uStack_30 < 0) {
            unnamed_function_14769(pppuStack_34);
          }
          if (param4 == (int *)0x0) {
            unnamed_function_674
                      (piVar7 + 0xe,iRam001e262c,iRam001e262c + iRam001e2630 * 0xc,iRam001e2630);
            bVar1 = false;
            iVar4 = 0;
          }
          else {
            piVar15 = piVar7 + 0xe;
            iVar4 = param4[1];
            bVar1 = iVar4 != 0;
            if (iVar4 == 0) {
              unnamed_function_674
                        (piVar15,iRam001e262c,iRam001e262c + iRam001e2630 * 0xc,iRam001e2630);
              iVar4 = param4[1];
            }
            else {
              if (param4 != piVar15) {
                unnamed_function_674(piVar15,*param4,*param4 + iVar4 * 0xc,iVar4);
              }
              unnamed_function_1404
                        (piVar15,piVar7[0xe] + piVar7[0xf] * 0xc,iRam001e262c,
                         iRam001e262c + iRam001e2630 * 0xc,iRam001e2630);
              iVar4 = param4[1];
            }
          }
          piVar7[0x12] = iVar4;
          iVar14 = (int)*(char *)((int)piVar7 + 0x1f);
          iVar4 = piVar7[6];
          if (-1 < iVar14) {
            iVar4 = iVar14;
          }
          uVar16 = iVar4 + 4;
          if (0x7fffffee < uVar16) {
code_r0x802aa4d2:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          piVar15 = (int *)piVar7[5];
          if (uVar16 < 0xb) {
            auStack_4c[7] = (char)uVar16;
            puVar9 = (undefined4 *)auStack_50;
          }
          else {
            puVar9 = (undefined4 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
            auStack_4c._4_4_ = (uVar16 & 0x7ffffff0) + 0x80000010;
            auStack_4c._0_4_ = uVar16;
            auStack_50 = (undefined1  [4])puVar9;
          }
          *puVar9 = 0x3a786673;
          if (iVar4 != 0) {
            if (-1 < iVar14) {
              piVar15 = piVar7 + 5;
            }
            memory_copy(0,0,iVar4,piVar15,puVar9 + 1);
          }
          *(undefined1 *)((int)(puVar9 + 1) + iVar4) = 0;
          if (*(char *)((int)piVar7 + 0x37) < '\0') {
            unnamed_function_14769(piVar7[0xb]);
          }
          piVar15 = piVar7 + 0xb;
          piVar7[0xd] = auStack_4c._4_4_;
          *(undefined8 *)piVar15 = _auStack_50;
          if (bVar1) {
            uVar17 = piVar7[0xd];
            uVar24 = (uVar17 & 0x7fffffff) - 1;
            bVar1 = -1 < *(char *)((int)piVar7 + 0x37);
            uVar16 = uVar24;
            if (bVar1) {
              uVar16 = 10;
            }
            uVar18 = piVar7[0xc];
            if (bVar1) {
              uVar18 = (int)*(char *)((int)piVar7 + 0x37);
            }
            if (uVar16 == uVar18) {
              if (0x7fffffed < (int)uVar16) goto code_r0x802aa4d2;
              uVar18 = uVar16 + 1;
              if (-1 < (int)uVar17) {
                uVar24 = 10;
              }
              uVar27 = uVar18;
              if (uVar18 <= uVar24 << 1) {
                uVar27 = uVar24 << 1;
              }
              uVar19 = 0x7ffffff0;
              if (uVar24 < 0x3fffffe8) {
                uVar19 = (uVar27 & 0x7ffffff0) + 0x10;
              }
              iVar4 = export::_Znwm(uVar19);
              piVar20 = (int *)*piVar15;
              if (uVar16 != 0) {
                piVar21 = piVar20;
                if (-1 < (int)uVar17) {
                  piVar21 = piVar15;
                }
                memory_copy(0,0,uVar16,piVar21,iVar4);
              }
              *(undefined1 *)(iVar4 + uVar18) = 0;
              *(undefined1 *)(uVar16 + iVar4) = 0x7c;
              if ((int)uVar17 < 0) {
                unnamed_function_14769(piVar20);
              }
              piVar7[0xc] = uVar18;
              piVar7[0xb] = iVar4;
              piVar7[0xd] = uVar19 | 0x80000000;
            }
            else {
              piVar20 = (int *)piVar7[0xb];
              if (bVar1) {
                piVar20 = piVar15;
              }
              *(undefined1 *)((int)piVar20 + uVar18) = 0x7c;
              iVar4 = uVar18 + 1;
              if (*(char *)((int)piVar7 + 0x37) < '\0') {
                piVar7[0xc] = iVar4;
              }
              else {
                *(byte *)((int)piVar7 + 0x37) = (byte)iVar4 & 0x7f;
              }
              *(undefined1 *)(iVar4 + (int)piVar20) = 0;
            }
            if (param4[1] != 0) {
              iVar4 = 0;
              uVar16 = 0;
              do {
                uVar17 = piVar7[0xc];
                uVar24 = piVar7[0xd];
                uVar18 = (uint)*(char *)((int)piVar7 + 0x37);
                if (uVar16 != 0) {
                  uVar19 = (uVar24 & 0x7fffffff) - 1;
                  uVar27 = uVar19;
                  if (-1 < (int)uVar18) {
                    uVar27 = 10;
                    uVar17 = uVar18;
                  }
                  if (uVar27 == uVar17) {
                    if (0x7fffffed < (int)uVar27) goto code_r0x802aa4d2;
                    uVar17 = uVar27 + 1;
                    if (-1 < (int)uVar24) {
                      uVar19 = 10;
                    }
                    uVar18 = uVar17;
                    if (uVar17 <= uVar19 << 1) {
                      uVar18 = uVar19 << 1;
                    }
                    param1_01 = 0x7ffffff0;
                    if (uVar19 < 0x3fffffe8) {
                      param1_01 = (uVar18 & 0x7ffffff0) + 0x10;
                    }
                    iVar14 = export::_Znwm(param1_01);
                    piVar20 = (int *)*piVar15;
                    if (uVar27 != 0) {
                      piVar21 = piVar20;
                      if (-1 < (int)uVar24) {
                        piVar21 = piVar15;
                      }
                      memory_copy(0,0,uVar27,piVar21,iVar14);
                    }
                    *(undefined1 *)(uVar17 + iVar14) = 0;
                    *(undefined1 *)(uVar27 + iVar14) = 0x2c;
                    if ((int)uVar24 < 0) {
                      unnamed_function_14769(piVar20);
                    }
                    piVar7[0xc] = uVar17;
                    piVar7[0xb] = iVar14;
                    uVar24 = param1_01 | 0x80000000;
                    piVar7[0xd] = uVar24;
                    uVar18 = uVar24 >> 0x18;
                  }
                  else {
                    piVar20 = (int *)piVar7[0xb];
                    if (-1 < (int)uVar18) {
                      piVar20 = piVar15;
                    }
                    *(undefined1 *)((int)piVar20 + uVar17) = 0x2c;
                    iVar14 = uVar17 + 1;
                    if (*(char *)((int)piVar7 + 0x37) < '\0') {
                      piVar7[0xc] = iVar14;
                    }
                    else {
                      *(byte *)((int)piVar7 + 0x37) = (byte)iVar14 & 0x7f;
                    }
                    *(undefined1 *)(iVar14 + (int)piVar20) = 0;
                    uVar17 = piVar7[0xc];
                    uVar24 = piVar7[0xd];
                    uVar18 = (uint)*(byte *)((int)piVar7 + 0x37);
                  }
                }
                piVar21 = (int *)(*param4 + iVar4);
                uVar27 = (uint)*(char *)((int)piVar21 + 0xb);
                piVar20 = (int *)*piVar21;
                if (-1 < (int)uVar27) {
                  piVar20 = piVar21;
                }
                uVar19 = piVar21[1];
                if (-1 < (int)uVar27) {
                  uVar19 = uVar27;
                }
                iVar14 = (uVar24 & 0x7fffffff) - 1;
                bVar1 = -1 < (char)uVar18;
                if (bVar1) {
                  iVar14 = 10;
                }
                if (bVar1) {
                  uVar17 = uVar18 & 0xff;
                }
                if (iVar14 - uVar17 < uVar19) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (piVar15,iVar14,(uVar17 + uVar19) - iVar14,uVar17,uVar17,0,uVar19,
                             piVar20);
                }
                else if (uVar19 != 0) {
                  piVar21 = (int *)piVar7[0xb];
                  if (bVar1) {
                    piVar21 = piVar15;
                  }
                  if (uVar19 != 0) {
                    memory_copy(0,0,uVar19,piVar20,uVar17 + (int)piVar21);
                  }
                  iVar14 = uVar17 + uVar19;
                  if (*(char *)((int)piVar7 + 0x37) < '\0') {
                    piVar7[0xc] = iVar14;
                  }
                  else {
                    *(byte *)((int)piVar7 + 0x37) = (byte)iVar14 & 0x7f;
                  }
                  *(undefined1 *)(iVar14 + (int)piVar21) = 0;
                }
                iVar4 = iVar4 + 0xc;
                uVar16 = uVar16 + 1;
              } while (uVar16 < (uint)param4[1]);
            }
          }
          piVar7[0x11] = 0;
          piVar7[1] = piVar7[1] + 1;
          uStack_7c = 0x18acb4;
          uStack_80 = 0xa1d;
          puVar9 = (undefined4 *)export::_Znwm(8);
          puVar9[1] = piVar7;
          *puVar9 = piVar7 + 3;
          apuStack_88[0] = puVar9;
          unnamed_function_2556(param1,param2,piVar15,apuStack_88);
          piVar15 = (int *)puVar9[1];
          if ((piVar15 != (int *)0x0) && (iVar4 = piVar15[1], piVar15[1] = iVar4 + -1, iVar4 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar4 = piVar15[2];
            if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          unnamed_function_14769(puVar9);
          iVar4 = piVar7[1];
          piVar7[1] = iVar4 + -1;
          if (iVar4 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar4 = piVar7[2];
            if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          goto code_r0x802aa7db;
        }
      }
      unnamed_function_546();
      do {
        halt_trap();
      } while( true );
    }
    iVar25 = (int)uStack_10._3_1_;
    iVar14 = uStack_18._4_4_;
    if (-1 < iVar25) {
      iVar14 = iVar25;
    }
    uVar16 = iVar14 + 5;
    if (0x7fffffee < uVar16) goto code_r0x802aa4d2;
    puVar6 = (undefined8 *)uStack_18;
    if (uVar16 < 0xb) {
      uStack_30 = CONCAT17((char)uVar16,(undefined7)uStack_30);
      ppppuVar5 = &pppuStack_34;
    }
    else {
      ppppuVar5 = (undefined4 ****)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_30 = CONCAT44((uVar16 & 0x7ffffff0) + 0x80000010,uVar16);
      pppuStack_34 = ppppuVar5;
    }
    *(undefined1 *)(ppppuVar5 + 1) = uRam0016d55a;
    *ppppuVar5 = pppuRam0016d556;
    if (iVar14 != 0) {
      if (-1 < iVar25) {
        puVar6 = &uStack_18;
      }
      memory_copy(0,0,iVar14,puVar6,(int)ppppuVar5 + 5);
    }
    *(undefined1 *)((int)ppppuVar5 + 5 + iVar14) = 0;
    iVar14 = unnamed_function_169(param2 + 0x2e,&pppuStack_34);
    if (iVar14 == 0) {
      puVar9 = (undefined4 *)export::_Znwm(0x3c);
      *puVar9 = 0x17b638;
      *(undefined8 *)(puVar9 + 1) = 0;
      *(undefined1 (*) [16])(puVar9 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar9 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar9 + 0xb) = ZEXT816(0);
      param1[1] = puVar9;
      *param1 = puVar9 + 3;
      piStack_8 = param2 + 0x2e;
      unnamed_function_1614(auStack_50,&piStack_8,&pppuStack_34,&pppuStack_34,param1);
      uStack_40 = 0;
      _auStack_50 = ZEXT816(0);
      unnamed_function_2538
                (&pcStack_58,**(undefined4 **)(iVar4 + 0x14),(*(undefined4 **)(iVar4 + 0x14))[1],
                 auStack_50);
      uVar13 = *param1;
      iVar4 = param1[1];
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar14 = 0x18aaf4;
      iStack_6c = 0x18aaf4;
      uStack_70 = 0xa1c;
      puStack_78 = (undefined4 *)export::_Znwm(8);
      puStack_78[1] = iVar4;
      *puStack_78 = uVar13;
      if (*pcStack_58 == '\x01') {
        if (pcStack_58[1] == '\0') {
          piStack_8 = *(int **)(pcStack_58 + 4);
          iStack_4 = *(int *)(pcStack_58 + 8);
          uStack_90 = *(undefined8 *)(pcStack_58 + 4);
          if (iStack_4 != 0) {
            *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
          }
          unnamed_function_258(puStack_78,&uStack_90);
        }
      }
      else {
        if (*(int *)(pcStack_58 + 0x1c) == *(int *)(pcStack_58 + 0x20)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x18,&puStack_78);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_58 + 0x18) + *(int *)(pcStack_58 + 0x1c) * 0x10);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x18aaf4;
          *puVar6 = CONCAT44(uStack_74,puStack_78);
          *(undefined4 *)(puVar6 + 1) = 0xa1c;
          iStack_6c = 0x1743cc;
          uStack_70 = 0;
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcStack_58 + 0x1c) = (int)puVar6 - *(int *)(pcStack_58 + 0x18) >> 4;
        iVar14 = iStack_6c;
      }
      if (*(uint *)(iVar14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_78);
      }
      if ((piStack_54 != (int *)0x0) &&
         (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar4 = piStack_54[2];
        if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
        }
      }
    }
    else {
      *param1 = *(undefined4 *)(iVar14 + 0x14);
      iVar4 = *(int *)(iVar14 + 0x18);
      param1[1] = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
    }
    if (uStack_30 < 0) {
      unnamed_function_14769(pppuStack_34);
    }
  }
code_r0x802aa7db:
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
  return;
}



/* F2583   WASM index 2583  Address 0x802aa801 */

void unnamed_function_2583(undefined4 param1,undefined4 *param2)

{
  unnamed_function_2647(param1,*param2);
  return;
}



/* F2584   WASM index 2584  Address 0x802aa80f */

void unnamed_function_2584(undefined8 *param1,undefined8 *param2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 ******ppppppuVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  char cVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined4 auStack_44 [2];
  char cStack_39;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  do {
    uVar19 = (uint)*(char *)((int)param1 + 0xb);
    uVar16 = *(uint *)((int)param1 + 4);
    if (-1 < (int)uVar19) {
      uVar16 = uVar19;
    }
    if ((int)uVar16 < 6) {
      return;
    }
    puVar10 = *(undefined8 **)param1;
    if (-1 < (int)uVar19) {
      puVar10 = param1;
    }
    piVar15 = (int *)((int)puVar10 + uVar16);
    uVar19 = uVar16;
    puVar7 = puVar10;
    while( true ) {
      piVar5 = (int *)unnamed_function_14742(puVar7,0x28,uVar19 - 5);
      if (piVar5 == (int *)0x0) {
        return;
      }
      if (*piVar5 == 0x4e415228 && (short)piVar5[1] == 0x3a44) break;
      puVar7 = (undefined8 *)((int)piVar5 + 1);
      uVar19 = (int)piVar15 - (int)puVar7;
      if ((int)uVar19 < 6) {
        return;
      }
    }
    if (piVar5 == piVar15) {
      return;
    }
    uVar19 = uVar16;
    puVar7 = puVar10;
    if ((int)piVar5 - (int)puVar10 == -1) {
      return;
    }
    do {
      piVar5 = (int *)unnamed_function_14742(puVar7,0x28,uVar19 - 5);
      if (piVar5 == (int *)0x0) break;
      if (*piVar5 == 0x4e415228 && (short)piVar5[1] == 0x3a44) {
        if (piVar5 != piVar15) {
          uVar19 = (int)piVar5 - (int)puVar10;
          goto code_r0x802aa944;
        }
        break;
      }
      puVar7 = (undefined8 *)((int)piVar5 + 1);
      uVar19 = (int)piVar15 - (int)puVar7;
    } while (5 < (int)uVar19);
    uVar19 = 0xffffffff;
code_r0x802aa944:
    uVar17 = uVar16;
    if (uVar19 <= uVar16) {
      uVar17 = uVar19;
    }
    if (0x7fffffee < uVar17) {
code_r0x802aafbe:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar17 < 0xb) {
      uStack_4 = CONCAT13((char)uVar17,(undefined3)uStack_4);
      ppppppuVar6 = &pppppuStack_c;
    }
    else {
      ppppppuVar6 = (undefined4 ******)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar17 & 0x7ffffff0) + 0x80000010;
      pppppuStack_c = ppppppuVar6;
      uStack_8 = uVar17;
    }
    if (uVar17 != 0) {
      memory_copy(0,0,uVar17,puVar10,ppppppuVar6);
    }
    *(undefined1 *)(uVar17 + (int)ppppppuVar6) = 0;
    if (uVar16 < uVar19) {
code_r0x802aafc3:
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar16 = uVar16 - uVar19;
    if (0x7fffffee < uVar16) goto code_r0x802aafbe;
    if (uVar16 < 0xb) {
      uStack_10 = CONCAT13((char)uVar16,(undefined3)uStack_10);
      puVar7 = &uStack_18;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_10 = (uVar16 & 0x7ffffff0) + 0x80000010;
      uStack_18 = CONCAT44(uVar16,puVar7);
    }
    if (uVar16 != 0) {
      memory_copy(0,0,uVar16,(int)puVar10 + uVar19,puVar7);
    }
    bVar2 = false;
    *(undefined1 *)(uVar16 + (int)puVar7) = 0;
    puVar10 = (undefined8 *)uStack_18;
    cVar14 = uStack_10._3_1_;
    uVar16 = (uint)uStack_10._3_1_;
    puVar7 = (undefined8 *)uStack_18;
    if (-1 < (int)uVar16) {
      puVar7 = &uStack_18;
    }
    uVar19 = uStack_18._4_4_;
    if (-1 < (int)uVar16) {
      uVar19 = uVar16;
    }
    iVar8 = unnamed_function_14742(puVar7,0x29,uVar19);
    if ((iVar8 != 0) && (uVar17 = iVar8 - (int)puVar7, bVar2 = false, uVar17 != 0xffffffff)) {
      if (uVar17 < 6) {
        uStack_20 = 0;
        uStack_28 = 0;
      }
      else {
        if (uVar19 < 6) goto code_r0x802aafc3;
        uVar21 = uVar19 - 6;
        if (uVar17 - 6 <= uVar19 - 6) {
          uVar21 = uVar17 - 6;
        }
        if (0x7fffffee < uVar21) goto code_r0x802aafbe;
        if (uVar21 < 0xb) {
          uStack_20 = CONCAT13((char)uVar21,(undefined3)uStack_20);
          puVar9 = &uStack_28;
        }
        else {
          puVar9 = (undefined8 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
          uStack_20 = (uVar21 & 0x7ffffff0) + 0x80000010;
          uStack_28 = CONCAT44(uVar21,puVar9);
        }
        if (uVar21 != 0) {
          puVar20 = puVar10;
          if (-1 < (int)uVar16) {
            puVar20 = &uStack_18;
          }
          memory_copy(0,0,uVar21,(int)puVar20 + 6,puVar9);
        }
        *(undefined1 *)((int)puVar9 + uVar21) = 0;
      }
      if (uVar19 <= uVar17) goto code_r0x802aafc3;
      uVar19 = uVar19 - (uVar17 + 1);
      if (0x7fffffee < uVar19) goto code_r0x802aafbe;
      if (uVar19 < 0xb) {
        uStack_30 = CONCAT13((char)uVar19,(undefined3)uStack_30);
        puVar9 = &uStack_38;
      }
      else {
        puVar9 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
        uStack_30 = (uVar19 & 0x7ffffff0) + 0x80000010;
        uStack_38 = CONCAT44(uVar19,puVar9);
      }
      if (uVar19 != 0) {
        memory_copy(0,0,uVar19,uVar17 + 1 + (int)puVar7,puVar9);
      }
      *(undefined1 *)((int)puVar9 + uVar19) = 0;
      if ((int)uVar16 < 0) {
        unnamed_function_14769(puVar10);
      }
      uStack_10 = uStack_30;
      uStack_18 = uStack_38;
      cVar14 = uStack_20._3_1_;
      uVar16 = (uint)uStack_20._3_1_;
      puVar10 = (undefined8 *)uStack_28;
      if (-1 < (int)uVar16) {
        puVar10 = &uStack_28;
      }
      uVar19 = uStack_28._4_4_;
      uVar17 = uStack_28._4_4_;
      if (-1 < (int)uVar16) {
        uVar17 = uVar16;
      }
      iVar8 = unnamed_function_14742(puVar10,0x2d,uVar17);
      uVar21 = iVar8 - (int)puVar10;
      bVar2 = iVar8 != 0 && uVar21 != 0xffffffff;
      if (bVar2) {
        if (uVar21 <= uVar17) {
          uVar17 = uVar21;
        }
        if (0x7fffffee < uVar17) goto code_r0x802aafbe;
        if (uVar17 < 0xb) {
          uStack_30 = CONCAT13((char)uVar17,(undefined3)uStack_30);
          puVar7 = &uStack_38;
        }
        else {
          puVar7 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
          uStack_30 = (uVar17 & 0x7ffffff0) + 0x80000010;
          uStack_38 = CONCAT44(uVar17,puVar7);
        }
        if (uVar17 != 0) {
          memory_copy(0,0,uVar17,puVar10,puVar7);
        }
        *(undefined1 *)((int)puVar7 + uVar17) = 0;
        dVar11 = unnamed_function_2585(&uStack_38);
        if ((int)uStack_30 < 0) {
          unnamed_function_14769((undefined8 *)uStack_38);
          uVar16 = uStack_20 >> 0x18;
          uVar19 = uStack_28._4_4_;
        }
        bVar1 = -1 < (char)uVar16;
        if (bVar1) {
          uVar19 = uVar16;
        }
        if (uVar19 <= uVar21) goto code_r0x802aafc3;
        uVar19 = uVar19 - (uVar21 + 1);
        if (0x7fffffee < uVar19) goto code_r0x802aafbe;
        puVar10 = (undefined8 *)uStack_28;
        if (uVar19 < 0xb) {
          uStack_30 = CONCAT13((char)uVar19,(undefined3)uStack_30);
          puVar7 = &uStack_38;
        }
        else {
          puVar7 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
          uStack_30 = (uVar19 & 0x7ffffff0) + 0x80000010;
          uStack_38 = CONCAT44(uVar19,puVar7);
        }
        if (uVar19 != 0) {
          if (bVar1) {
            puVar10 = &uStack_28;
          }
          memory_copy(0,0,uVar19,(int)puVar10 + uVar21 + 1,puVar7);
        }
        *(undefined1 *)(uVar19 + (int)puVar7) = 0;
        dVar12 = unnamed_function_2585(&uStack_38);
        if ((int)uStack_30 < 0) {
          unnamed_function_14769((undefined8 *)uStack_38);
        }
        dVar13 = unnamed_function_2003();
        unnamed_function_3044(auStack_44,dVar11 + FLOOR(((dVar12 - dVar11) + 1.0) * dVar13));
        uVar16 = uStack_8;
        ppppppuVar6 = (undefined4 ******)pppppuStack_c;
        if (-1 < uStack_4._3_1_) {
          uVar16 = (int)uStack_4._3_1_;
          ppppppuVar6 = &pppppuStack_c;
        }
        puVar10 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (auStack_44,0,ppppppuVar6,uVar16);
        uVar16 = *(uint *)(puVar10 + 1);
        uVar22 = *puVar10;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        uVar19 = (uint)uStack_10._3_1_;
        puVar10 = (undefined8 *)uStack_18;
        if (-1 < (int)uVar19) {
          puVar10 = &uStack_18;
        }
        uVar17 = uStack_18._4_4_;
        if (-1 < (int)uVar19) {
          uVar17 = uVar19;
        }
        iVar8 = (uVar16 & 0x7fffffff) - 1;
        uStack_30._3_1_ = (char)(uVar16 >> 0x18);
        bVar1 = -1 < uStack_30._3_1_;
        if (bVar1) {
          iVar8 = 10;
        }
        uStack_38._4_4_ = (int)((ulonglong)uVar22 >> 0x20);
        iVar18 = uStack_38._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_30._3_1_;
        }
        uStack_38 = uVar22;
        uStack_30 = uVar16;
        if ((uint)(iVar8 - iVar18) < uVar17) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_38,iVar8,(uVar17 + iVar18) - iVar8,iVar18,iVar18,0,uVar17,puVar10);
        }
        else if (uVar17 != 0) {
          uStack_38._0_4_ = (undefined8 *)uVar22;
          puVar7 = (undefined8 *)uStack_38;
          if (bVar1) {
            puVar7 = &uStack_38;
          }
          if (uVar17 != 0) {
            memory_copy(0,0,uVar17,puVar10,iVar18 + (int)puVar7);
          }
          iVar18 = uVar17 + iVar18;
          if ((int)uVar16 < 0) {
            uStack_38 = CONCAT44(iVar18,(undefined8 *)uStack_38);
          }
          else {
            uStack_30._0_3_ = (undefined3)uVar16;
            uStack_30 = CONCAT13((char)iVar18,(undefined3)uStack_30) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar7) = 0;
        }
        uVar16 = uStack_30;
        uVar4 = uStack_38._4_4_;
        uVar3 = (undefined8 *)uStack_38;
        uStack_38 = 0;
        uStack_30 = 0;
        if (*(char *)((int)param1 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param1);
          *(uint *)(param1 + 1) = uVar16;
          *(undefined4 *)((int)param1 + 4) = uVar4;
          *(undefined4 *)param1 = uVar3;
          if ((int)uStack_30 < 0) {
            unnamed_function_14769((undefined8 *)uStack_38);
          }
        }
        else {
          *(uint *)(param1 + 1) = uVar16;
          *(undefined4 *)((int)param1 + 4) = uVar4;
          *(undefined4 *)param1 = uVar3;
        }
        if (cStack_39 < '\0') {
          unnamed_function_14769(auStack_44[0]);
        }
        cVar14 = uStack_20._3_1_;
      }
      if (cVar14 < '\0') {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
      cVar14 = uStack_10._3_1_;
    }
    if (cVar14 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppppuStack_c);
    }
    if (!bVar2) {
      return;
    }
  } while( true );
}



/* F2585   WASM index 2585  Address 0x802aafca */

double unnamed_function_2585(undefined4 *param1)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar9 = 0;
  dVar6 = 0.0;
  uVar11 = (uint)*(char *)((int)param1 + 0xb);
  uVar8 = param1[1];
  if (-1 < (int)uVar11) {
    uVar8 = uVar11;
  }
  if (uVar8 == 0) {
    bVar2 = false;
code_r0x802ab065:
    if (uVar9 < uVar8) {
      uVar10 = uVar9;
      puVar3 = (undefined4 *)*param1;
      if (-1 < (int)uVar11) {
        puVar3 = param1;
      }
      do {
        uVar11 = uVar10;
        if ((*(char *)(uVar11 + (int)puVar3) < '0') ||
           (iVar5 = (int)*(char *)(uVar11 + (int)puVar3), 0x39 < iVar5)) break;
        dVar6 = dVar6 * 10.0 + (double)(iVar5 + -0x30);
        uVar10 = uVar11 + 1;
        uVar11 = uVar8;
      } while (uVar8 != uVar10);
      if (uVar11 != uVar9) {
        dVar7 = -dVar6;
        if (!bVar2) {
          dVar7 = dVar6;
        }
        return dVar7;
      }
    }
  }
  else {
    puVar3 = (undefined4 *)*param1;
    if (-1 < (int)uVar11) {
      puVar3 = param1;
    }
    do {
      pcVar4 = (char *)(uVar9 + (int)puVar3);
      if (((((*pcVar4 != ' ') && (cVar1 = *pcVar4, cVar1 != '\t')) && (cVar1 != '\n')) &&
          ((cVar1 == '\v' || ((cVar1 != '\f' && (cVar1 != '\r')))))) && (cVar1 != '\v')) {
        if ((*pcVar4 == '+') || (*pcVar4 == '-')) {
          uVar9 = uVar9 + 1;
          bVar2 = *pcVar4 == '-';
        }
        else {
          bVar2 = false;
        }
        goto code_r0x802ab065;
      }
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
  }
  return NAN;
}



/* F2586   WASM index 2586  Address 0x802ab0e4 */

void unnamed_function_2586(undefined4 param1,undefined8 *param2,undefined4 param3)

{
  uint uVar1;
  byte *pbVar2;
  undefined1 (*pauVar3) [16];
  byte *pbVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uVar9 = 0;
  iVar7 = (int)*(char *)((int)param2 + 0xb);
  iVar10 = *(int *)((int)param2 + 4);
  if (-1 < iVar7) {
    iVar10 = iVar7;
  }
  if (iVar10 == 0) {
    return;
  }
  if (-1 < iVar7) {
    uStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(int *)((int)param2 + 4));
  }
  uVar8 = (uint)uStack_20._3_1_;
  uVar1 = uStack_28._4_4_;
  if (-1 < (int)uVar8) {
    uVar1 = uVar8;
  }
  if (uVar1 != 0) {
    pbVar2 = (byte *)uStack_28;
    if (-1 < (int)uVar8) {
      pbVar2 = (byte *)&uStack_28;
    }
    pbVar4 = pbVar2;
    if (0xf < uVar1) {
      uVar8 = uVar1 & 0xfffffff0;
      do {
        pauVar3 = (undefined1 (*) [16])(pbVar2 + uVar9);
        auVar5 = *pauVar3;
        auVar6[0] = auVar5[0] + 0xbf;
        auVar6[1] = auVar5[1] + 0xbf;
        auVar6[2] = auVar5[2] + 0xbf;
        auVar6[3] = auVar5[3] + 0xbf;
        auVar6[4] = auVar5[4] + 0xbf;
        auVar6[5] = auVar5[5] + 0xbf;
        auVar6[6] = auVar5[6] + 0xbf;
        auVar6[7] = auVar5[7] + 0xbf;
        auVar6[8] = auVar5[8] + 0xbf;
        auVar6[9] = auVar5[9] + 0xbf;
        auVar6[10] = auVar5[10] + 0xbf;
        auVar6[0xb] = auVar5[0xb] + 0xbf;
        auVar6[0xc] = auVar5[0xc] + 0xbf;
        auVar6[0xd] = auVar5[0xd] + 0xbf;
        auVar6[0xe] = auVar5[0xe] + 0xbf;
        auVar6[0xf] = auVar5[0xf] + 0xbf;
        auVar11._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar11._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar6 = i8x16_lt_u(auVar11,auVar6);
        if ((auVar6[0] & 1) != 0) {
          (*pauVar3)[0] = auVar5[0] | 0x20;
        }
        if ((auVar6[1] & 1) != 0) {
          (*pauVar3)[1] = auVar5[1] | 0x20;
        }
        if ((auVar6[2] & 1) != 0) {
          (*pauVar3)[2] = auVar5[2] | 0x20;
        }
        if ((auVar6[3] & 1) != 0) {
          (*pauVar3)[3] = auVar5[3] | 0x20;
        }
        if ((auVar6[4] & 1) != 0) {
          (*pauVar3)[4] = auVar5[4] | 0x20;
        }
        if ((auVar6[5] & 1) != 0) {
          (*pauVar3)[5] = auVar5[5] | 0x20;
        }
        if ((auVar6[6] & 1) != 0) {
          (*pauVar3)[6] = auVar5[6] | 0x20;
        }
        if ((auVar6[7] & 1) != 0) {
          (*pauVar3)[7] = auVar5[7] | 0x20;
        }
        if ((auVar6[8] & 1) != 0) {
          (*pauVar3)[8] = auVar5[8] | 0x20;
        }
        if ((auVar6[9] & 1) != 0) {
          (*pauVar3)[9] = auVar5[9] | 0x20;
        }
        if ((auVar6[10] & 1) != 0) {
          (*pauVar3)[10] = auVar5[10] | 0x20;
        }
        if ((auVar6[0xb] & 1) != 0) {
          (*pauVar3)[0xb] = auVar5[0xb] | 0x20;
        }
        if ((auVar6[0xc] & 1) != 0) {
          (*pauVar3)[0xc] = auVar5[0xc] | 0x20;
        }
        if ((auVar6[0xd] & 1) != 0) {
          (*pauVar3)[0xd] = auVar5[0xd] | 0x20;
        }
        if ((auVar6[0xe] & 1) != 0) {
          (*pauVar3)[0xe] = auVar5[0xe] | 0x20;
        }
        if ((auVar6[0xf] & 1) != 0) {
          (*pauVar3)[0xf] = auVar5[0xf] | 0x20;
        }
        uVar9 = uVar9 + 0x10;
      } while (uVar8 != uVar9);
      pbVar4 = pbVar2 + uVar8;
      if (uVar1 == uVar8) goto code_r0x802ab3a9;
    }
    do {
      if ((byte)(*pbVar4 + 0xbf) < 0x1a) {
        *pbVar4 = *pbVar4 | 0x20;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar4 != pbVar2 + uVar1);
  }
code_r0x802ab3a9:
  iStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  unnamed_function_2582(auStack_8,param1,&uStack_18,param3);
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piStack_4[2];
    if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (uStack_20 < 0) {
    unnamed_function_14769((byte *)uStack_28);
  }
  return;
}



/* F2587   WASM index 2587  Address 0x802ab46d */

void unnamed_function_2587
               (undefined4 *param1,undefined4 param2,undefined8 *param3,undefined4 param4)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 param2_00;
  undefined8 *puVar7;
  byte *pbVar8;
  undefined1 (*pauVar9) [16];
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined1 auVar19 [16];
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  char *pcStack_8;
  int *piStack_4;
  
  uVar17 = 0;
  iVar15 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = *(int *)((int)param3 + 4);
  if (-1 < iVar15) {
    iVar3 = iVar15;
  }
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)export::_Znwm(0x34);
    *puVar4 = 0x1746f0;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    unnamed_function_322(param1,0);
    return;
  }
  if (-1 < iVar15) {
    uStack_20 = *(int *)(param3 + 1);
    uStack_28 = *param3;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param3,*(int *)((int)param3 + 4));
  }
  uVar16 = (uint)uStack_20._3_1_;
  uVar11 = uStack_28._4_4_;
  if (-1 < (int)uVar16) {
    uVar11 = uVar16;
  }
  if (uVar11 != 0) {
    pbVar8 = (byte *)uStack_28;
    if (-1 < (int)uVar16) {
      pbVar8 = (byte *)&uStack_28;
    }
    pbVar10 = pbVar8;
    if (0xf < uVar11) {
      uVar16 = uVar11 & 0xfffffff0;
      do {
        pauVar9 = (undefined1 (*) [16])(pbVar8 + uVar17);
        auVar13 = *pauVar9;
        auVar14[0] = auVar13[0] + 0xbf;
        auVar14[1] = auVar13[1] + 0xbf;
        auVar14[2] = auVar13[2] + 0xbf;
        auVar14[3] = auVar13[3] + 0xbf;
        auVar14[4] = auVar13[4] + 0xbf;
        auVar14[5] = auVar13[5] + 0xbf;
        auVar14[6] = auVar13[6] + 0xbf;
        auVar14[7] = auVar13[7] + 0xbf;
        auVar14[8] = auVar13[8] + 0xbf;
        auVar14[9] = auVar13[9] + 0xbf;
        auVar14[10] = auVar13[10] + 0xbf;
        auVar14[0xb] = auVar13[0xb] + 0xbf;
        auVar14[0xc] = auVar13[0xc] + 0xbf;
        auVar14[0xd] = auVar13[0xd] + 0xbf;
        auVar14[0xe] = auVar13[0xe] + 0xbf;
        auVar14[0xf] = auVar13[0xf] + 0xbf;
        auVar19._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar19._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar14 = i8x16_lt_u(auVar19,auVar14);
        if ((auVar14[0] & 1) != 0) {
          (*pauVar9)[0] = auVar13[0] | 0x20;
        }
        if ((auVar14[1] & 1) != 0) {
          (*pauVar9)[1] = auVar13[1] | 0x20;
        }
        if ((auVar14[2] & 1) != 0) {
          (*pauVar9)[2] = auVar13[2] | 0x20;
        }
        if ((auVar14[3] & 1) != 0) {
          (*pauVar9)[3] = auVar13[3] | 0x20;
        }
        if ((auVar14[4] & 1) != 0) {
          (*pauVar9)[4] = auVar13[4] | 0x20;
        }
        if ((auVar14[5] & 1) != 0) {
          (*pauVar9)[5] = auVar13[5] | 0x20;
        }
        if ((auVar14[6] & 1) != 0) {
          (*pauVar9)[6] = auVar13[6] | 0x20;
        }
        if ((auVar14[7] & 1) != 0) {
          (*pauVar9)[7] = auVar13[7] | 0x20;
        }
        if ((auVar14[8] & 1) != 0) {
          (*pauVar9)[8] = auVar13[8] | 0x20;
        }
        if ((auVar14[9] & 1) != 0) {
          (*pauVar9)[9] = auVar13[9] | 0x20;
        }
        if ((auVar14[10] & 1) != 0) {
          (*pauVar9)[10] = auVar13[10] | 0x20;
        }
        if ((auVar14[0xb] & 1) != 0) {
          (*pauVar9)[0xb] = auVar13[0xb] | 0x20;
        }
        if ((auVar14[0xc] & 1) != 0) {
          (*pauVar9)[0xc] = auVar13[0xc] | 0x20;
        }
        if ((auVar14[0xd] & 1) != 0) {
          (*pauVar9)[0xd] = auVar13[0xd] | 0x20;
        }
        if ((auVar14[0xe] & 1) != 0) {
          (*pauVar9)[0xe] = auVar13[0xe] | 0x20;
        }
        if ((auVar14[0xf] & 1) != 0) {
          (*pauVar9)[0xf] = auVar13[0xf] | 0x20;
        }
        uVar17 = uVar17 + 0x10;
      } while (uVar16 != uVar17);
      pbVar10 = pbVar8 + uVar16;
      if (uVar11 == uVar16) goto code_r0x802ab7a6;
    }
    do {
      if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
        *pbVar10 = *pbVar10 | 0x20;
      }
      pbVar10 = pbVar10 + 1;
    } while (pbVar10 != pbVar8 + uVar11);
  }
code_r0x802ab7a6:
  iStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  unnamed_function_2582(&pcStack_8,param2,&uStack_18,param4);
  puStack_2c = (uint *)0x18ace4;
  uStack_30 = 0xa1f;
  puVar4 = (undefined4 *)export::_Znwm(0x34);
  puVar1 = puStack_2c;
  uVar17 = uStack_30;
  *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 3) = 0;
  *(undefined8 *)(puVar4 + 1) = 1;
  *puVar4 = 0x1746f0;
  param1[1] = puVar4;
  puVar18 = puVar4 + 3;
  *param1 = puVar18;
  uVar5 = uStack_38;
  if (*puStack_2c != 0) {
    uVar5 = (**(code **)((ulonglong)*puStack_2c * 4))(uStack_38);
  }
  iVar3 = 0x18acc4;
  iStack_54 = 0x18acc4;
  uStack_58 = 0xa20;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  pcVar2 = pcStack_8;
  puVar6[3] = uStack_34;
  puVar6[2] = uVar5;
  puVar6[1] = puVar4;
  *puVar6 = puVar18;
  puVar6[5] = puVar1;
  puVar6[4] = uVar17;
  uVar11 = puVar1[1];
  puStack_60 = puVar6;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      param2_00 = (**(code **)((ulonglong)uVar17 * 4))(puVar6 + 2,pcStack_8 + 4);
      unnamed_function_322(puVar6,param2_00);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_60);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *puVar7 = CONCAT44(uStack_5c,puVar6);
      *(undefined4 *)(puVar7 + 1) = uStack_58;
      *(int *)((int)puVar7 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar7 - *(int *)(pcVar2 + 0x18) >> 4;
    iVar3 = iStack_54;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_60);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar11 == 0) {
    puVar12 = puVar1;
  }
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(uVar5);
  }
  puVar4[1] = puVar4[1] + 1;
  iVar3 = 0x18acd4;
  iStack_64 = 0x18acd4;
  uStack_68 = 0xa21;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = puVar4;
  *puVar6 = puVar18;
  puStack_70 = puVar6;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(pcStack_8 + 0xc),*(undefined4 *)(pcStack_8 + 0x10));
      }
      else {
        iStack_48 = *(int *)(pcStack_8 + 0x14);
        uStack_50 = *(undefined8 *)(pcStack_8 + 0xc);
      }
      unnamed_function_193(puVar6,&uStack_50);
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_70);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x18acd4;
      *puVar7 = CONCAT44(uStack_6c,puVar6);
      *(undefined4 *)(puVar7 + 1) = 0xa21;
      iStack_64 = 0x1743cc;
      uStack_68 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_8 + 0x28) = (int)puVar7 - *(int *)(pcStack_8 + 0x24) >> 4;
    iVar3 = iStack_64;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_70);
  }
  if (puStack_2c[1] != 0) {
    (**(code **)((ulonglong)puStack_2c[1] * 4))(uStack_38);
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (uStack_20 < 0) {
    unnamed_function_14769((byte *)uStack_28);
  }
  return;
}



/* F2588   WASM index 2588  Address 0x802abbb2 */

uint unnamed_function_2588(undefined4 param1,int *param2)

{
  return (uint)(*param2 != 0);
}



/* F2589_Deferred_loop_start   WASM index 2589  Address 0x802abbbe */

void unnamed_function_2589(undefined4 *param1,int *param2)

{
  int param1_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  param1_00 = iRam001dd864;
  piVar2 = (int *)*param1;
  piVar3 = (int *)*piVar2;
  if ((char)piVar3[4] == '\0') {
    puVar4 = (undefined4 *)*param2;
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined1 *)(piVar3 + 4) = 1;
      return;
    }
    iVar1 = iRam001dd864 + 1;
    *piVar3 = iRam001dd864;
    iRam001dd864 = iVar1;
    import::h::audio_start(param1_00,*puVar4,1,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
    import::h::audio_gain
              (*(undefined4 *)*piVar2,0,*(double *)((undefined4 *)*piVar2 + 2),
               *(double *)(piVar2 + 2));
  }
  return;
}



/* F2590_Loop_gain_update   WASM index 2590  Address 0x802abc67 */

void unnamed_function_2590(int *param1,double param2,double param3)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if ((piVar1 != (int *)0x0) && ((char)piVar1[4] == '\0')) {
    *(double *)(piVar1 + 2) = param2;
    if (*piVar1 != 0) {
      import::h::audio_gain(*piVar1,0,param2,param3);
    }
  }
  return;
}



/* F2591   WASM index 2591  Address 0x802abc9a */

void unnamed_function_2591(undefined4 *param1)

{
  int *piVar1;
  int param1_00;
  int aiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar1 = (int *)*param1;
  if ((piVar1 != (int *)0x0) && ((char)piVar1[4] == '\0')) {
    *(undefined1 *)(piVar1 + 4) = 1;
    param1_00 = *piVar1;
    *piVar1 = 0;
    if (param1_00 != 0) {
      import::h::audio_gain(param1_00,0,0.0,0.15);
      iStack_4 = 0x18ad20;
      uStack_8 = 0xa23;
      aiStack_10[0] = param1_00;
      unnamed_function_6984(aiStack_10,210.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(aiStack_10[0]);
      }
    }
  }
  return;
}



/* F2592   WASM index 2592  Address 0x802abd35 */

void unnamed_function_2592
               (undefined4 *param1,undefined8 *param2,double param3,double param4,double param5,
               char *param6)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *param1_00;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined4 uVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  double dVar24;
  undefined8 uVar25;
  double dVar26;
  double dVar27;
  double *pdVar28;
  undefined4 *puVar29;
  int iVar30;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined8 uStack_170;
  int iStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  char cStack_149;
  undefined4 uStack_128;
  char cStack_11d;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_110;
  int iStack_104;
  undefined4 uStack_fc;
  char cStack_f1;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  undefined1 uStack_c0;
  undefined8 *puStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  char cStack_81;
  undefined4 uStack_60;
  char cStack_55;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_48;
  int iStack_3c;
  undefined4 uStack_34;
  char cStack_29;
  undefined8 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  undefined8 uStack_14;
  char cStack_9;
  undefined8 uStack_8;
  
  iVar30 = 0;
  iVar8 = import::h::audio_state();
  if (iVar8 != 2) {
    return;
  }
  iVar8 = *(int *)((int)param2 + 4);
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar8 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar8 == 0) {
    return;
  }
  if (cRam001e1e18 == '\x01') {
    if (cRam001e1e19 == '\0') {
      dVar24 = import::h::now();
      bVar1 = dVar24 < dRam001e1e20;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return;
  }
  if (param1[1] == 0) {
code_r0x802aca37:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  uVar14 = *param1;
  piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
  if (piVar9 == (int *)0x0) goto code_r0x802aca37;
  iVar8 = *(int *)(param6 + 8);
  if (-1 < param6[0xf]) {
    iVar8 = (int)param6[0xf];
  }
  if (*param6 == '\0') {
    dVar24 = import::h::audio_time();
    iVar23 = param1[99];
    if (0 < iVar23) {
      iVar22 = iVar23 * -8;
      iVar15 = param1[0x62];
      iVar7 = iVar23;
      do {
        puVar12 = (undefined8 *)(iVar15 + (iVar7 + -1) * 8);
        if ((*(double **)puVar12)[1] <= dVar24) {
          if (iVar23 != iVar7) {
            iVar16 = iVar22 + iVar23 * 8;
            iVar17 = iVar15 + iVar23 * 8;
            do {
              puVar13 = puVar12 + 1;
              uVar25 = *puVar13;
              *puVar13 = 0;
              piVar18 = *(int **)((int)puVar12 + 4);
              *puVar12 = uVar25;
              if ((piVar18 != (int *)0x0) &&
                 (iVar23 = piVar18[1], piVar18[1] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
                iVar23 = piVar18[2];
                if ((iVar23 == 0) || (piVar18[2] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              iVar16 = iVar16 + -8;
              puVar12 = puVar13;
            } while (iVar16 != 0);
            iVar23 = param1[99];
            iVar15 = param1[0x62];
            puVar12 = (undefined8 *)(iVar17 + -8);
          }
          puVar13 = (undefined8 *)(iVar15 + iVar23 * 8);
          if (puVar13 != puVar12) {
            do {
              piVar18 = *(int **)((int)puVar13 + -4);
              if ((piVar18 != (int *)0x0) &&
                 (iVar23 = piVar18[1], piVar18[1] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
                iVar23 = piVar18[2];
                if ((iVar23 == 0) || (piVar18[2] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              puVar13 = puVar13 + -1;
            } while (puVar13 != puVar12);
            iVar15 = param1[0x62];
          }
          iVar23 = (int)puVar12 - iVar15 >> 3;
          param1[99] = iVar23;
        }
        else if (**(double **)puVar12 <= dVar24) {
          iVar30 = iVar30 + 1;
        }
        iVar22 = iVar22 + 8;
        bVar1 = 1 < iVar7;
        iVar7 = iVar7 + -1;
      } while (bVar1);
    }
    iVar23 = 0x12;
    if (iVar8 == 0) {
      iVar23 = 0xc;
    }
    if (iVar23 < iVar30) goto code_r0x802ac9e4;
    iVar23 = 0x1e8;
    if (*(char *)((int)param1 + 0x1e1) == '\0') {
      iVar23 = 0x30;
    }
    pdVar28 = (double *)((int)param1 + iVar23);
    iVar23 = 0x12;
    if (5 < iVar30) {
      iVar23 = 0x10;
    }
    iVar22 = 0x28;
    if (5 < iVar30) {
      iVar22 = 0x1e;
    }
    if (*(char *)((int)param1 + 0x1e1) == '\0') {
      iVar23 = iVar22;
    }
    if ((double)(uint)(iVar23 * iVar23) <=
        (param5 - pdVar28[2]) * (param5 - pdVar28[2]) +
        (param3 - *pdVar28) * (param3 - *pdVar28) + (param4 - pdVar28[1]) * (param4 - pdVar28[1]))
    goto code_r0x802ac9e4;
  }
  iVar30 = 0x28;
  if (iVar8 == 0) {
    iVar30 = 0x18;
  }
  pdVar28 = (double *)(param6 + 0x18);
  if (param6[0x10] == '\0') {
    pdVar28 = (double *)((int)param1 + iVar30);
  }
  dVar24 = *pdVar28;
  uVar19 = param1[0x81];
  uVar25 = *(undefined8 *)(param6 + 0x28);
  dVar26 = *(double *)(param6 + 0x20);
  unnamed_function_2584(&uStack_14,param2);
  unnamed_function_2582(&uStack_8,param1,&uStack_14,param6 + 0x3c);
  if (cStack_9 < '\0') {
    unnamed_function_14769((undefined4)uStack_14);
  }
  dVar27 = dVar24 * dVar26;
  if (dVar26 <= 0.0) {
    dVar27 = dVar24;
  }
  iVar30 = *(int *)(param6 + 0x34);
  if (-1 < param6[0x3b]) {
    iVar30 = (int)param6[0x3b];
  }
  if (iVar30 != 0) {
    piVar9[1] = piVar9[1] + 1;
    uStack_a8 = CONCAT44(piVar9,uVar14);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_98 = *(int *)(param2 + 1);
      uStack_a0 = *param2;
    }
    uVar10 = unnamed_function_2593(auStack_90,param6);
    puStack_18 = (uint *)0x18ad70;
    uStack_1c = 0xa24;
    puVar12 = (undefined8 *)export::_Znwm(0x80);
    *puVar12 = uStack_a8;
    uStack_a8 = 0;
    if (iStack_98 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar12 + 1,(undefined4)uStack_a0,uStack_a0._4_4_);
    }
    else {
      *(int *)(puVar12 + 2) = iStack_98;
      puVar12[1] = uStack_a0;
    }
    unnamed_function_2593(puVar12 + 3,uVar10);
    puStack_24 = puVar12;
    puVar11 = (undefined4 *)export::_Znwm(0x3c);
    puVar5 = puStack_18;
    uVar10 = uStack_1c;
    *(undefined1 (*) [16])(puVar11 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar11 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar11 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar11 + 1) = 1;
    *puVar11 = 0x17b638;
    puVar29 = puVar11 + 3;
    uStack_14 = CONCAT44(puVar11,puVar29);
    puVar12 = puStack_24;
    if (*puStack_18 != 0) {
      puVar12 = (undefined8 *)(**(code **)((ulonglong)*puStack_18 * 4))(puStack_24);
    }
    iVar30 = 0x18ad50;
    iStack_174 = 0x18ad50;
    uStack_178 = 0xa26;
    puStack_180 = (undefined4 *)export::_Znwm(0x18);
    puStack_180[3] = uStack_20;
    puStack_180[2] = puVar12;
    puStack_180[1] = puVar11;
    *puStack_180 = puVar29;
    puStack_180[5] = puVar5;
    puStack_180[4] = uVar10;
    uVar20 = puVar5[1];
    pcVar6 = (char *)uStack_8;
    if (*(char *)uStack_8 == '\x01') {
      if (((char *)uStack_8)[1] == '\0') {
        unnamed_function_2597(puStack_180,(char *)uStack_8 + 4);
      }
    }
    else {
      if (*(int *)((char *)uStack_8 + 0x1c) == *(int *)((char *)uStack_8 + 0x20)) {
        puVar13 = (undefined8 *)unnamed_function_180((char *)uStack_8 + 0x18,&puStack_180);
      }
      else {
        puVar13 = (undefined8 *)
                  (*(int *)((char *)uStack_8 + 0x18) + *(int *)((char *)uStack_8 + 0x1c) * 0x10);
        *puVar13 = CONCAT44(uStack_17c,puStack_180);
        *(undefined4 *)(puVar13 + 1) = uStack_178;
        *(int *)((int)puVar13 + 0xc) = iStack_174;
        if (*(int *)(iStack_174 + 4) != 0) {
          uStack_178 = 0;
          iStack_174 = 0x1743cc;
        }
        puVar13 = puVar13 + 2;
      }
      *(int *)(pcVar6 + 0x1c) = (int)puVar13 - *(int *)(pcVar6 + 0x18) >> 4;
      iVar30 = iStack_174;
    }
    if (*(uint *)(iVar30 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar30 + 4) * 4))(puStack_180);
    }
    puVar21 = (uint *)0x1743cc;
    if (uVar20 == 0) {
      puVar21 = puVar5;
    }
    if (puVar21[1] != 0) {
      (**(code **)((ulonglong)puVar21[1] * 4))(puVar12);
    }
    puVar11[1] = puVar11[1] + 1;
    iVar30 = 0x18ad60;
    iStack_184 = 0x18ad60;
    uStack_188 = 0xa27;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = puVar11;
    *param1_00 = puVar29;
    pcVar6 = (char *)uStack_8;
    puStack_190 = param1_00;
    if (*(char *)uStack_8 == '\x01') {
      if (((char *)uStack_8)[1] == '\x01') {
        if (((char *)uStack_8)[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_170,*(undefined4 *)((char *)uStack_8 + 0xc),
                     *(undefined4 *)((char *)uStack_8 + 0x10));
        }
        else {
          iStack_168 = *(int *)((char *)uStack_8 + 0x14);
          uStack_170 = *(undefined8 *)((char *)uStack_8 + 0xc);
        }
        unnamed_function_275(param1_00,&uStack_170);
        if (iStack_168 < 0) {
          unnamed_function_14769((undefined4)uStack_170);
        }
      }
    }
    else {
      if (*(int *)((char *)uStack_8 + 0x28) == *(int *)((char *)uStack_8 + 0x2c)) {
        puVar12 = (undefined8 *)unnamed_function_180((char *)uStack_8 + 0x24,&puStack_190);
      }
      else {
        puVar12 = (undefined8 *)
                  (*(int *)((char *)uStack_8 + 0x24) + *(int *)((char *)uStack_8 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar12 + 0xc) = 0x18ad60;
        *puVar12 = CONCAT44(uStack_18c,param1_00);
        *(undefined4 *)(puVar12 + 1) = 0xa27;
        iStack_184 = 0x1743cc;
        uStack_188 = 0;
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcVar6 + 0x28) = (int)puVar12 - *(int *)(pcVar6 + 0x24) >> 4;
      iVar30 = iStack_184;
    }
    if (*(uint *)(iVar30 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar30 + 4) * 4))(puStack_190);
    }
    piVar18 = uStack_8._4_4_;
    uStack_8 = uStack_14;
    uStack_14 = 0;
    if ((piVar18 != (int *)0x0) && (iVar30 = piVar18[1], piVar18[1] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar30 = piVar18[2];
      if ((iVar30 == 0) || (piVar18[2] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = uStack_14._4_4_;
    if ((uStack_14._4_4_ != (int *)0x0) &&
       (iVar30 = uStack_14._4_4_[1], uStack_14._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_14._4_4_ + 8) * 4))(uStack_14._4_4_);
      iVar30 = piVar18[2];
      if ((iVar30 == 0) || (piVar18[2] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if (puStack_18[1] != 0) {
      (**(code **)((ulonglong)puStack_18[1] * 4))(puStack_24);
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(uStack_48);
    }
    iVar30 = iStack_54;
    if (iStack_54 != 0) {
      if (iStack_50 != 0) {
        iVar23 = iStack_50 * 0xc;
        do {
          iVar22 = iVar30 + iVar23;
          if (*(char *)(iVar22 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar22 + -0xc));
          }
          iVar23 = iVar23 + -0xc;
        } while (iVar23 != 0);
      }
      iStack_50 = (iVar30 - iStack_54) / 0xc;
      unnamed_function_14769(iStack_54);
    }
    if (cStack_55 < '\0') {
      unnamed_function_14769(uStack_60);
    }
    if (cStack_81 < '\0') {
      unnamed_function_14769(uStack_8c);
    }
    if (iStack_98 < 0) {
      unnamed_function_14769((undefined4)uStack_a0);
    }
    piVar18 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar30 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar30 = piVar18[2];
      if ((iVar30 == 0) || (piVar18[2] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
  }
  piVar9[1] = piVar9[1] + 1;
  uStack_160 = CONCAT44(piVar9,uVar14);
  uVar14 = unnamed_function_2593(auStack_158,param6);
  iStack_ac = 0x18ade4;
  uStack_b0 = 0xa25;
  dStack_f0 = dVar27;
  uStack_e8 = uVar25;
  uStack_e0 = uVar19;
  dStack_d8 = param3;
  dStack_d0 = param4;
  dStack_c8 = param5;
  uStack_c0 = iVar8 != 0;
  puVar12 = (undefined8 *)export::_Znwm(0xa8);
  *puVar12 = uStack_160;
  uStack_160 = 0;
  unnamed_function_2593(puVar12 + 1,uVar14);
  *(undefined1 *)(puVar12 + 0x14) = uStack_c0;
  auVar4._8_8_ = dStack_c8;
  auVar4._0_8_ = dStack_d0;
  *(undefined1 (*) [16])(puVar12 + 0x12) = auVar4;
  auVar3._4_4_ = uStack_dc;
  auVar3._0_4_ = uStack_e0;
  auVar3._8_8_ = dStack_d8;
  *(undefined1 (*) [16])(puVar12 + 0x10) = auVar3;
  auVar2._8_8_ = uStack_e8;
  auVar2._0_8_ = dStack_f0;
  *(undefined1 (*) [16])(puVar12 + 0xe) = auVar2;
  pcVar6 = (char *)uStack_8;
  puStack_b8 = puVar12;
  if (*(char *)uStack_8 == '\x01') {
    if (((char *)uStack_8)[1] == '\0') {
      (**(code **)((ulonglong)uStack_b0 * 4))(&puStack_b8,(char *)uStack_8 + 4);
    }
  }
  else {
    if (*(int *)((char *)uStack_8 + 0x1c) == *(int *)((char *)uStack_8 + 0x20)) {
      puVar13 = (undefined8 *)unnamed_function_180((char *)uStack_8 + 0x18,&puStack_b8);
    }
    else {
      puVar13 = (undefined8 *)
                (*(int *)((char *)uStack_8 + 0x18) + *(int *)((char *)uStack_8 + 0x1c) * 0x10);
      *puVar13 = CONCAT44(uStack_b4,puVar12);
      *(uint *)(puVar13 + 1) = uStack_b0;
      *(int *)((int)puVar13 + 0xc) = iStack_ac;
      if (*(int *)(iStack_ac + 4) != 0) {
        uStack_b0 = 0;
        iStack_ac = 0x1743cc;
      }
      puVar13 = puVar13 + 2;
    }
    *(int *)(pcVar6 + 0x1c) = (int)puVar13 - *(int *)(pcVar6 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_ac + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(puStack_b8);
  }
  if (cStack_f1 < '\0') {
    unnamed_function_14769(uStack_fc);
  }
  if (*(uint *)(iStack_104 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(uStack_110);
  }
  iVar30 = iStack_11c;
  if (iStack_11c != 0) {
    if (iStack_118 != 0) {
      iVar8 = iStack_118 * 0xc;
      do {
        iVar23 = iVar30 + iVar8;
        if (*(char *)(iVar23 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar23 + -0xc));
        }
        iVar8 = iVar8 + -0xc;
      } while (iVar8 != 0);
    }
    iStack_118 = (iVar30 - iStack_11c) / 0xc;
    unnamed_function_14769(iStack_11c);
  }
  if (cStack_11d < '\0') {
    unnamed_function_14769(uStack_128);
  }
  if (cStack_149 < '\0') {
    unnamed_function_14769(uStack_154);
  }
  piVar18 = uStack_160._4_4_;
  if ((uStack_160._4_4_ != (int *)0x0) &&
     (iVar30 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uStack_160._4_4_);
    iVar30 = piVar18[2];
    if ((iVar30 == 0) || (piVar18[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  piVar18 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar30 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar30 = piVar18[2];
    if ((iVar30 == 0) || (piVar18[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
code_r0x802ac9e4:
  iVar30 = piVar9[1];
  piVar9[1] = iVar30 + -1;
  if (iVar30 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar30 = piVar9[2];
    if ((iVar30 == 0) || (piVar9[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F2593   WASM index 2593  Address 0x802aca3e */

undefined1 * unnamed_function_2593(undefined1 *param1,undefined1 *param2)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int param1_01;
  int iVar4;
  uint *puVar5;
  
  *param1 = *param2;
  if ((char)param2[0xf] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 4,*(undefined4 *)(param2 + 4),*(undefined4 *)(param2 + 8));
  }
  else {
    *(undefined4 *)(param1 + 0xc) = *(undefined4 *)(param2 + 0xc);
    *(undefined8 *)(param1 + 4) = *(undefined8 *)(param2 + 4);
  }
  *(undefined1 (*) [16])(param1 + 0x20) = *(undefined1 (*) [16])(param2 + 0x20);
  *(undefined1 (*) [16])(param1 + 0x10) = *(undefined1 (*) [16])(param2 + 0x10);
  if ((char)param2[0x3b] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0x30,*(undefined4 *)(param2 + 0x30),*(undefined4 *)(param2 + 0x34));
  }
  else {
    *(undefined4 *)(param1 + 0x38) = *(undefined4 *)(param2 + 0x38);
    *(undefined8 *)(param1 + 0x30) = *(undefined8 *)(param2 + 0x30);
  }
  *(undefined8 *)(param1 + 0x3c) = 0;
  *(undefined4 *)(param1 + 0x44) = 0;
  uVar2 = *(uint *)(param2 + 0x40);
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar3 = *(undefined8 **)(param2 + 0x3c);
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    *(uint *)(param1 + 0x44) = uVar2;
    *(undefined4 *)(param1 + 0x40) = 0;
    *(undefined8 **)(param1 + 0x3c) = param1_00;
    iVar4 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar3 + 1);
        *param1_00 = *puVar3;
      }
      iVar4 = iVar4 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    *(int *)(param1 + 0x40) = -(*(int *)(param1 + 0x3c) + iVar4) / 0xc;
  }
  *(undefined8 *)(param1 + 0x48) = *(undefined8 *)(param2 + 0x48);
  *(undefined4 *)(param1 + 0x50) = *(undefined4 *)(param2 + 0x50);
  puVar5 = *(uint **)(param2 + 0x54);
  *(uint **)(param1 + 0x54) = puVar5;
  uVar2 = *puVar5;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2 + 0x48));
    *(undefined4 *)(param1 + 0x48) = uVar1;
  }
  param1[0x58] = param2[0x58];
  if (-1 < (char)param2[0x67]) {
    *(undefined4 *)(param1 + 100) = *(undefined4 *)(param2 + 100);
    *(undefined8 *)(param1 + 0x5c) = *(undefined8 *)(param2 + 0x5c);
    return param1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1 + 0x5c,*(undefined4 *)(param2 + 0x5c),*(undefined4 *)(param2 + 0x60));
  return param1;
}



/* F2594   WASM index 2594  Address 0x802acc2f */

void unnamed_function_2594(undefined4 *param1,int *param2,int *param3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 param2_00;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined8 uStack_18;
  int iStack_c;
  int iStack_8;
  char cStack_1;
  
  iVar1 = *param3;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)*param2;
    puStack_1c = (undefined4 *)puVar3[0x12];
    if (-1 < *(char *)((int)puVar3 + 0x53)) {
      puStack_1c = puVar3 + 0x12;
    }
    puStack_20 = (undefined4 *)puVar3[2];
    if (-1 < *(char *)((int)puVar3 + 0x13)) {
      puStack_20 = puVar3 + 2;
    }
    unnamed_function_7048(2,0x13674f,&puStack_20);
    param2_00 = *puVar3;
    unnamed_function_2584(&iStack_c,puVar3 + 0x12);
    unnamed_function_2582(param1,param2_00,&iStack_c,puVar3 + 0x15);
    if (cStack_1 < '\0') {
      unnamed_function_14769(iStack_c);
    }
  }
  else {
    iVar2 = param3[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puVar3 = (undefined4 *)export::_Znwm(0x3c);
    *puVar3 = 0x17b638;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
    param1[1] = puVar3;
    *param1 = puVar3 + 3;
    uStack_18 = CONCAT44(iVar2,iVar1);
    iStack_c = iVar1;
    iStack_8 = iVar2;
    unnamed_function_258(param1,&uStack_18);
  }
  return;
}



/* F2595_Spatial_sound_start   WASM index 2595  Address 0x802acd82 */

/* WARNING: Removing unreachable block (ram,0x802addc8) */
/* WARNING: Removing unreachable block (ram,0x802addd7) */
/* WARNING: Removing unreachable block (ram,0x802addeb) */
/* WARNING: Removing unreachable block (ram,0x802adde9) */
/* WARNING: Removing unreachable block (ram,0x802ade09) */
/* WARNING: Removing unreachable block (ram,0x802ade07) */
/* WARNING: Removing unreachable block (ram,0x802ade17) */
/* WARNING: Removing unreachable block (ram,0x802ade25) */
/* WARNING: Removing unreachable block (ram,0x802ade2e) */
/* WARNING: Removing unreachable block (ram,0x802ade3d) */
/* WARNING: Removing unreachable block (ram,0x802ade3b) */
/* WARNING: Removing unreachable block (ram,0x802ade4b) */
/* WARNING: Removing unreachable block (ram,0x802ade5a) */
/* WARNING: Removing unreachable block (ram,0x802ade58) */
/* WARNING: Removing unreachable block (ram,0x802ade65) */
/* WARNING: Removing unreachable block (ram,0x802ade75) */
/* WARNING: Removing unreachable block (ram,0x802ade23) */
/* WARNING: Removing unreachable block (ram,0x802ade79) */
/* WARNING: Removing unreachable block (ram,0x802addd5) */
/* WARNING: Removing unreachable block (ram,0x802ade81) */
/* WARNING: Removing unreachable block (ram,0x802adb3f) */
/* WARNING: Removing unreachable block (ram,0x802adb49) */
/* WARNING: Removing unreachable block (ram,0x802adb7c) */
/* WARNING: Removing unreachable block (ram,0x802adbd1) */
/* WARNING: Removing unreachable block (ram,0x802adbcf) */
/* WARNING: Removing unreachable block (ram,0x802adbdf) */
/* WARNING: Removing unreachable block (ram,0x802adbfa) */
/* WARNING: Removing unreachable block (ram,0x802adbf7) */
/* WARNING: Removing unreachable block (ram,0x802adb47) */
/* WARNING: Removing unreachable block (ram,0x802adc13) */

void unnamed_function_2595(undefined4 *param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [8];
  double dVar4;
  undefined4 in_register_20000014;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  double dVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  int *param2_00;
  int *param1_00;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  int *piVar22;
  double param7;
  double param6;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  int iVar27;
  undefined8 *puVar28;
  uint uVar29;
  uint uVar30;
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  double dVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  undefined1 (*pauVar38) [16];
  int iVar39;
  undefined4 uVar40;
  double dVar41;
  undefined8 uStack_7c;
  int iStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 *puStack_64;
  undefined8 **ppuStack_60;
  undefined8 *puStack_5c;
  int iStack_58;
  undefined1 auStack_48 [8];
  double dStack_40;
  double dStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *apiStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 *puStack_4;
  
  iVar5 = 0;
  iVar37 = 0;
  iVar15 = 0;
  iVar18 = 0;
  if (*param2 != 0) {
    piVar10 = (int *)*param1;
    iVar27 = *piVar10;
    if (piVar10[0x20] == *(int *)(iVar27 + 0x204)) {
      param7 = *(double *)(piVar10 + 0x26);
      param6 = *(double *)(piVar10 + 0x24);
      dVar23 = *(double *)(piVar10 + 0x22);
      if (*(char *)(piVar10[0x17] + 8) == '\0') {
        dStack_38 = 0.0;
        _auStack_48 = ZEXT816(0);
        iVar27 = (**(code **)((ulonglong)(uint)piVar10[0x16] * 4))
                           (piVar10 + 0x14,CONCAT44(in_register_20000014,auStack_48));
        auVar3 = auStack_48;
        if (iVar27 == 0) {
          auVar3 = (undefined1  [8])dVar23;
        }
        dVar23 = (double)auVar3;
        dVar24 = dStack_38;
        dVar25 = dStack_40;
        if (iVar27 == 0) {
          dVar24 = param7;
          dVar25 = param6;
        }
        param6 = dVar25;
        param7 = dVar24;
        iVar27 = *piVar10;
      }
      iStack_8 = iRam001dd864;
      dVar24 = *(double *)(piVar10 + 0x1c);
      dVar25 = param7 - *(double *)(iVar27 + 0x40);
      dVar33 = dVar23 - *(double *)(iVar27 + 0x30);
      dVar41 = param6 - *(double *)(iVar27 + 0x38);
      dVar25 = SQRT(dVar25 * dVar25 + dVar33 * dVar33 + dVar41 * dVar41);
      if (dVar25 < 3.0) {
        dVar33 = 1.0;
        if (1.0 <= dVar25) {
          dVar33 = dVar25;
        }
        dVar24 = dVar24 / ((dVar33 + -1.0) * 0.1 + 1.0);
      }
      dVar33 = *(double *)(piVar10 + 0x1e);
      if (dVar33 == 0.0) {
        dVar33 = 1.0;
      }
      dVar33 = *(double *)(*param2 + 8) / dVar33;
      iRam001dd864 = iRam001dd864 + 1;
      dVar41 = import::h::audio_time();
      if ((char)piVar10[0x28] == '\0') {
        dVar26 = dVar41 + dVar33;
      }
      else {
        piVar6 = piVar10 + 3;
        iVar27 = *piVar10;
        if ((char)piVar10[0x18] == '\x01') {
          unnamed_function_2601(iVar27,piVar6);
        }
        else {
          if (*(int *)(iVar27 + 0x1ac) == 0) {
            iVar5 = 0;
          }
          else {
            iVar39 = *(int *)(iVar27 + 0x1ac) * 0x18;
            piVar8 = *(int **)(iVar27 + 0x1a8);
            iVar27 = (int)*(char *)((int)piVar10 + 0x17);
            piVar13 = (int *)*piVar6;
            if (-1 < iVar27) {
              piVar13 = piVar6;
            }
            iVar35 = piVar10[4];
            if (-1 < iVar27) {
              iVar35 = iVar27;
            }
            do {
              iVar20 = (int)*(char *)((int)piVar8 + 0xb);
              iVar27 = piVar8[1];
              if (-1 < iVar20) {
                iVar27 = iVar20;
              }
              if (iVar35 == iVar27) {
                piVar22 = (int *)*piVar8;
                if (-1 < iVar20) {
                  piVar22 = piVar8;
                }
                iVar27 = unnamed_function_14743(piVar22,piVar13,iVar35);
                if (iVar27 == 0) {
                  piVar13 = piVar8 + 4;
                  if (*piVar13 != 0) {
                    dVar26 = import::h::audio_time();
                    iVar27 = *piVar13;
                    if (0 < iVar27) {
                      iVar20 = iVar27 * 0x28;
                      piVar8 = piVar8 + 3;
                      iVar35 = *piVar8;
                      iVar39 = iVar27;
                      do {
                        iVar34 = (iVar39 + -1) * 0x28;
                        puVar7 = (undefined4 *)(iVar35 + iVar34);
                        if (*(double *)(puVar7 + 4) <= dVar26) {
                          if (iVar27 * 0x28 != iVar34 + 0x28) {
                            iVar34 = iVar27 * 0x28 + iVar37;
                            iVar27 = iVar35 + iVar15;
                            iVar35 = iVar37 - iVar35;
                            do {
                              pauVar31 = (undefined1 (*) [16])(iVar27 + iVar20);
                              *(undefined8 *)(pauVar31[-2] + 8) = *(undefined8 *)pauVar31[1];
                              *(undefined1 (*) [16])(pauVar31[-3] + 8) = *pauVar31;
                              *(undefined4 *)(pauVar31[-1] + 8) = 0;
                              piVar22 = (int *)(pauVar31[-1] + 0xc);
                              iVar11 = *piVar22;
                              *piVar22 = 0x1743cc;
                              if (*(uint *)(iVar11 + 4) != 0) {
                                (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))
                                          (*(undefined4 *)pauVar31[-1]);
                              }
                              *(undefined8 *)pauVar31[-1] = *(undefined8 *)(pauVar31[1] + 8);
                              uVar40 = *(undefined4 *)pauVar31[2];
                              *(undefined4 *)pauVar31[2] = 0;
                              *(undefined4 *)(pauVar31[-1] + 8) = uVar40;
                              iVar11 = *(int *)(pauVar31[2] + 4);
                              *(int *)(pauVar31[2] + 4) = 0x1743cc;
                              *piVar22 = iVar11;
                              iVar27 = iVar27 + 0x28;
                              iVar35 = iVar35 + -0x28;
                              iVar34 = iVar34 + -0x28;
                            } while (iVar20 != iVar34);
                            puVar7 = (undefined4 *)((iVar20 - iVar35) + -0x28);
                            iVar35 = *piVar8;
                            iVar27 = *piVar13;
                          }
                          puVar21 = (undefined4 *)(iVar35 + iVar27 * 0x28);
                          if (puVar21 != puVar7) {
                            puVar21 = puVar21 + -4;
                            do {
                              if (*(uint *)(puVar21[3] + 4) != 0) {
                                (**(code **)((ulonglong)*(uint *)(puVar21[3] + 4) * 4))(*puVar21);
                              }
                              puVar12 = puVar21 + -6;
                              puVar21 = puVar21 + -10;
                            } while (puVar7 != puVar12);
                            iVar35 = *piVar8;
                          }
                          iVar27 = ((int)puVar7 - iVar35) / 0x28;
                          *piVar13 = iVar27;
                        }
                        else if (dVar26 + 0.02 < *(double *)(puVar7 + 2)) {
                          iVar5 = iVar5 + 1;
                        }
                        iVar15 = iVar15 + -0x28;
                        iVar37 = iVar37 + 0x28;
                        bVar1 = 1 < iVar39;
                        iVar39 = iVar39 + -1;
                      } while (bVar1);
                    }
                  }
                  goto code_r0x802ad1b1;
                }
              }
              piVar8 = piVar8 + 6;
              iVar39 = iVar39 + -0x18;
            } while (iVar39 != 0);
            iVar5 = 0;
          }
code_r0x802ad1b1:
          if (1 < iVar5) {
            return;
          }
          iVar5 = unnamed_function_169(*piVar10 + 0x194,piVar6);
          if (iVar5 == 0) {
            dVar26 = 0.0;
          }
          else {
            dVar26 = *(double *)(iVar5 + 0x18);
          }
          if (dVar26 <= dVar41) {
            dVar26 = dVar41;
          }
          iVar5 = piVar10[0x1a];
          if (-1 < *(char *)((int)piVar10 + 0x6f)) {
            iVar5 = (int)*(char *)((int)piVar10 + 0x6f);
          }
          dVar41 = dVar26;
          if (iVar5 != 0) {
            dVar41 = 0.0;
            iVar5 = *(int *)(*piVar10 + 0x1ac);
            if (iVar5 != 0) {
              iVar5 = iVar5 * 0x18;
              piVar8 = *(int **)(*piVar10 + 0x1a8);
              iVar37 = (int)*(char *)((int)piVar10 + 0x6f);
              piVar13 = (int *)piVar10[0x19];
              if (-1 < iVar37) {
                piVar13 = piVar10 + 0x19;
              }
              iVar15 = piVar10[0x1a];
              if (-1 < iVar37) {
                iVar15 = iVar37;
              }
              do {
                iVar27 = (int)*(char *)((int)piVar8 + 0xb);
                iVar37 = piVar8[1];
                if (-1 < iVar27) {
                  iVar37 = iVar27;
                }
                if (iVar15 == iVar37) {
                  piVar22 = (int *)*piVar8;
                  if (-1 < iVar27) {
                    piVar22 = piVar8;
                  }
                  iVar37 = unnamed_function_14743(piVar22,piVar13,iVar15);
                  if (iVar37 == 0) {
                    if ((piVar8[4] != 0) && (iVar5 = import::h::audio_state(), iVar5 != 0)) {
                      dVar9 = import::h::audio_time();
                      if (piVar8[4] != 0) {
                        iVar15 = piVar8[3];
                        dVar9 = dVar9 + 0.02;
                        iVar37 = piVar8[4] * 0x28;
                        uVar16 = iVar37 - 0x28;
                        uVar29 = uVar16 / 0x28 + 1 & 3;
                        iVar5 = iVar15;
                        if (uVar29 != 0) {
                          iVar27 = uVar29 * 0x28;
                          dVar4 = dVar41;
                          do {
                            dVar41 = dVar4;
                            if ((*(double *)(iVar5 + 8) <= dVar9) &&
                               (dVar41 = *(double *)(iVar5 + 0x10),
                               *(double *)(iVar5 + 0x10) <= dVar4)) {
                              dVar41 = dVar4;
                            }
                            iVar5 = iVar5 + 0x28;
                            iVar27 = iVar27 + -0x28;
                            dVar4 = dVar41;
                          } while (iVar27 != 0);
                        }
                        if (0x77 < uVar16) {
                          do {
                            dVar4 = dVar41;
                            if ((*(double *)(iVar5 + 8) <= dVar9) &&
                               (dVar4 = *(double *)(iVar5 + 0x10),
                               *(double *)(iVar5 + 0x10) <= dVar41)) {
                              dVar4 = dVar41;
                            }
                            dVar41 = dVar4;
                            if ((*(double *)(iVar5 + 0x30) <= dVar9) &&
                               (dVar41 = *(double *)(iVar5 + 0x38),
                               *(double *)(iVar5 + 0x38) <= dVar4)) {
                              dVar41 = dVar4;
                            }
                            dVar4 = dVar41;
                            if ((*(double *)(iVar5 + 0x58) <= dVar9) &&
                               (dVar4 = *(double *)(iVar5 + 0x60),
                               *(double *)(iVar5 + 0x60) <= dVar41)) {
                              dVar4 = dVar41;
                            }
                            dVar41 = dVar4;
                            if ((*(double *)(iVar5 + 0x80) <= dVar9) &&
                               (dVar41 = *(double *)(iVar5 + 0x88),
                               *(double *)(iVar5 + 0x88) <= dVar4)) {
                              dVar41 = dVar4;
                            }
                            iVar5 = iVar5 + 0xa0;
                          } while (iVar5 != iVar15 + iVar37);
                        }
                      }
                    }
                    break;
                  }
                }
                piVar8 = piVar8 + 6;
                iVar5 = iVar5 + -0x18;
              } while (iVar5 != 0);
            }
            if (dVar41 <= dVar26) {
              dVar41 = dVar26;
            }
          }
        }
        apiStack_18[0] = (int *)(*piVar10 + 0x194);
        piStack_20 = piVar6;
        unnamed_function_165(auStack_48,apiStack_18,piVar6,&piStack_20);
        dVar26 = dVar33 + dVar41;
        *(double *)(auStack_48._0_4_ + 0x18) = dVar26;
      }
      piVar6 = (int *)export::_Znwm(0x20);
      *piVar6 = 0x18ad88;
      piVar6[1] = 0;
      piVar6[2] = 0;
      *(undefined1 (*) [16])(piVar6 + 3) = ZEXT816(0);
      piVar6[7] = 0;
      puVar7 = (undefined4 *)export::_Znwm(0x20);
      *(undefined1 (*) [16])(puVar7 + 4) = ZEXT816(0);
      *puVar7 = 0x18ada4;
      *(undefined8 *)(puVar7 + 1) = 0;
      piVar6[5] = (int)puVar7;
      *(double *)(puVar7 + 4) = dVar41;
      *(double *)(puVar7 + 6) = dVar26;
      piVar6[4] = (int)(puVar7 + 4);
      iVar5 = *piVar10;
      apiStack_18[0] = (int *)(*(int *)(iVar5 + 0x188) + *(int *)(iVar5 + 0x18c) * 8);
      dStack_40._0_4_ = iVar5 + 0x188;
      auStack_48._4_4_ = piVar6 + 4;
      auStack_48._0_4_ = apiStack_18;
      if (*(int *)(iVar5 + 400) == *(int *)(iVar5 + 0x18c)) {
        unnamed_function_509(auStack_48);
      }
      else {
        apiStack_18[0][1] = (int)puVar7;
        *apiStack_18[0] = (int)(puVar7 + 4);
        puVar7[1] = puVar7[1] + 1;
        apiStack_18[0] = apiStack_18[0] + 2;
      }
      iVar37 = iStack_8;
      *(int *)(iVar5 + 0x18c) = (int)apiStack_18[0] - *(int *)(iVar5 + 0x188) >> 3;
      iVar5 = *piVar10;
      piVar13 = (int *)piVar10[1];
      if (piVar13 != (int *)0x0) {
        piVar13[2] = piVar13[2] + 2;
      }
      piVar6[1] = piVar6[1] + 1;
      piStack_20 = &iStack_8;
      apiStack_18[0] = (int *)0x1e2670;
      unnamed_function_2675(auStack_48,apiStack_18,piStack_20,&piStack_20);
      uVar40 = auStack_48._0_4_;
      if (piVar13 != (int *)0x0) {
        piVar13[2] = piVar13[2] + 1;
      }
      piVar6[1] = piVar6[1] + 1;
      piVar8 = (int *)export::_Znwm(0x14);
      piVar8[3] = (int)piVar6;
      piVar22 = piVar6 + 3;
      piVar8[2] = (int)piVar22;
      piVar8[1] = (int)piVar13;
      *piVar8 = iVar5;
      piVar8[4] = iVar37;
      *(undefined4 *)(uVar40 + 0x14) = 0xa28;
      uVar14 = *(undefined4 *)(uVar40 + 0xc);
      *(int **)(uVar40 + 0xc) = piVar8;
      iVar15 = *(int *)(uVar40 + 0x18);
      *(undefined4 *)(uVar40 + 0x18) = 0x18adb8;
      uVar16 = *(uint *)(iVar15 + 4);
      if (uVar16 != 0) {
        (**(code **)((ulonglong)uVar16 * 4))(uVar14);
      }
      if (piVar13 != (int *)0x0) {
        piVar13[2] = piVar13[2] + 1;
      }
      piVar6[1] = piVar6[1] + 1;
      iStack_c = 0x18adb8;
      uStack_10 = 0xa28;
      apiStack_18[0] = (int *)export::_Znwm(0x14);
      apiStack_18[0][4] = iVar37;
      apiStack_18[0][3] = (int)piVar6;
      apiStack_18[0][2] = (int)piVar22;
      apiStack_18[0][1] = (int)piVar13;
      *apiStack_18[0] = iVar5;
      dVar9 = import::h::audio_time();
      unnamed_function_6984(apiStack_18,(dVar33 + (dVar41 - dVar9) + 1.0) * 1000.0);
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apiStack_18[0]);
      }
      puVar17 = (uint *)piVar10[0x17];
      if ((char)puVar17[2] == '\0') {
        piVar8 = (int *)export::_Znwm(0x40);
        *(undefined1 (*) [16])(piVar8 + 0xc) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar8 + 4) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar8 + 8) = ZEXT816(0);
        piVar8[1] = 0;
        piVar8[2] = 0;
        *(undefined1 *)(piVar8 + 0xe) = 0;
        piVar8[6] = 0x8c9;
        *piVar8 = 0x18add0;
        iVar27 = 0x1743cc;
        piVar8[7] = 0x1743cc;
        piStack_20 = piVar8 + 4;
        iVar39 = piVar10[0x16];
        iVar35 = piVar10[0x15];
        iVar15 = piVar10[0x14];
        piStack_1c = piVar8;
        if (*puVar17 != 0) {
          iVar15 = (**(code **)((ulonglong)*puVar17 * 4))(iVar15);
          iVar18 = piVar8[4];
          iVar27 = piVar8[7];
        }
        piVar8[5] = iVar35;
        piVar8[4] = iVar15;
        piVar8[6] = iVar39;
        piVar8[7] = (int)puVar17;
        if (*(uint *)(iVar27 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar27 + 4) * 4))(iVar18);
        }
        *(bool *)(piStack_20 + 5) = dVar25 >= 3.0;
        piStack_20[4] = iStack_8;
        *(double *)(piStack_20 + 8) = dVar26;
        *(undefined8 *)(piStack_20 + 6) = *(undefined8 *)(piVar10 + 0x1c);
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
        }
        piVar6[6] = (int)piStack_20;
        piVar8 = (int *)piVar6[7];
        piVar6[7] = (int)piStack_1c;
        if ((piVar8 != (int *)0x0) && (iVar15 = piVar8[1], piVar8[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar15 = piVar8[2];
          if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        iVar15 = *piVar10;
        puStack_4 = (undefined4 *)(*(int *)(iVar15 + 0x1b4) + *(int *)(iVar15 + 0x1b8) * 8);
        dStack_40._0_4_ = iVar15 + 0x1b4;
        auStack_48._4_4_ = &piStack_20;
        auStack_48._0_4_ = &puStack_4;
        if (*(int *)(iVar15 + 0x1b8) == *(int *)(iVar15 + 0x1bc)) {
          unnamed_function_509(auStack_48);
          puVar7 = puStack_4;
        }
        else {
          *puStack_4 = piStack_20;
          puStack_4[1] = piStack_1c;
          if (piStack_1c != (int *)0x0) {
            piStack_1c[1] = piStack_1c[1] + 1;
          }
          puVar7 = puStack_4 + 2;
        }
        piVar8 = piStack_1c;
        *(int *)(iVar15 + 0x1b8) = (int)puVar7 - *(int *)(iVar15 + 0x1b4) >> 3;
        if ((piStack_1c != (int *)0x0) &&
           (iVar15 = piStack_1c[1], piStack_1c[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar15 = piVar8[2];
          if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
      iVar15 = iStack_8;
      if ((char)piVar10[0x28] == '\x01') {
        if (piVar13 != (int *)0x0) {
          piVar13[2] = piVar13[2] + 1;
        }
        piVar6[1] = piVar6[1] + 1;
        piVar8 = (int *)export::_Znwm(0x14);
        piVar8[4] = iVar37;
        piVar8[3] = (int)piVar6;
        piVar8[2] = (int)piVar22;
        piVar8[1] = (int)piVar13;
        *piVar8 = iVar5;
        iStack_24 = 0x18adb8;
        uStack_28 = 0xa28;
        iVar18 = *piVar10;
        auStack_48._0_4_ = iVar15;
        dStack_40 = dVar41;
        dStack_38 = dVar26;
        piStack_30 = (int *)export::_Znwm(0x14);
        piStack_30[1] = (int)piVar13;
        *piStack_30 = iVar5;
        if (piVar13 != (int *)0x0) {
          piVar13[2] = piVar13[2] + 1;
        }
        piStack_30[3] = (int)piVar6;
        piStack_30[2] = (int)piVar22;
        piStack_30[4] = iVar37;
        piVar6[1] = piVar6[1] + 1;
        iVar5 = 0;
        iVar37 = 0;
        piVar22 = piVar10 + 3;
        if (*(int *)(iVar18 + 0x1ac) != 0) {
          iVar15 = *(int *)(iVar18 + 0x1ac) * 0x18;
          piVar19 = *(int **)(iVar18 + 0x1a8);
          iVar27 = (int)*(char *)((int)piVar10 + 0x17);
          param2_00 = (int *)*piVar22;
          if (-1 < iVar27) {
            param2_00 = piVar22;
          }
          iVar39 = piVar10[4];
          if (-1 < iVar27) {
            iVar39 = iVar27;
          }
          do {
            iVar35 = (int)*(char *)((int)piVar19 + 0xb);
            iVar27 = piVar19[1];
            if (-1 < iVar35) {
              iVar27 = iVar35;
            }
            if (iVar39 == iVar27) {
              param1_00 = (int *)*piVar19;
              if (-1 < iVar35) {
                param1_00 = piVar19;
              }
              iVar27 = unnamed_function_14743(param1_00,param2_00,iVar39);
              if (iVar27 == 0) {
                piVar19 = piVar19 + 3;
                goto code_r0x802adeb2;
              }
            }
            piVar19 = piVar19 + 6;
            iVar15 = iVar15 + -0x18;
          } while (iVar15 != 0);
        }
        if (*(char *)((int)piVar10 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_7c,*piVar22,piVar10[4]);
        }
        else {
          iStack_74 = piVar10[5];
          uStack_7c = *(undefined8 *)piVar22;
        }
        uStack_68 = 0;
        uStack_70 = 0;
        puStack_64 = (undefined8 *)(*(int *)(iVar18 + 0x1a8) + *(int *)(iVar18 + 0x1ac) * 0x18);
        iStack_58 = iVar18 + 0x1a8;
        ppuStack_60 = &puStack_64;
        puStack_5c = &uStack_7c;
        if (*(int *)(iVar18 + 0x1ac) == *(int *)(iVar18 + 0x1b0)) {
          unnamed_function_685(&ppuStack_60);
          puVar28 = puStack_64;
        }
        else {
          *(int *)(puStack_64 + 1) = iStack_74;
          *puStack_64 = uStack_7c;
          uStack_7c = 0;
          iStack_74 = 0;
          uStack_70 = 0;
          *(undefined8 *)((int)puStack_64 + 0xc) = 0;
          uStack_68 = 0;
          *(undefined4 *)((int)puStack_64 + 0x14) = 0;
          puVar28 = puStack_64 + 3;
        }
        *(int *)(iVar18 + 0x1ac) = ((int)puVar28 - *(int *)(iVar18 + 0x1a8)) / 0x18;
        puVar7 = (undefined4 *)uStack_70;
        if ((undefined4 *)uStack_70 != (undefined4 *)0x0) {
          uVar16 = uStack_70._4_4_;
          puVar21 = (undefined4 *)uStack_70;
          if (uStack_70._4_4_ != 0) {
            puVar12 = (undefined4 *)uStack_70 + uStack_70._4_4_ * 10;
            puVar21 = puVar12;
            if ((uStack_70 & 0x100000000) != 0) {
              puVar21 = puVar12 + -10;
              if (*(uint *)(puVar12[-1] + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(puVar12[-1] + 4) * 4))(puVar12[-4]);
              }
            }
            if ((uVar16 & 0x1fffffff) != 1) {
              puVar21 = puVar21 + -0xe;
              do {
                if (*(uint *)(puVar21[0xd] + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(puVar21[0xd] + 4) * 4))(puVar21[10]);
                }
                if (*(uint *)(puVar21[3] + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(puVar21[3] + 4) * 4))(*puVar21);
                }
                puVar12 = puVar21 + -6;
                puVar21 = puVar21 + -0x14;
              } while (puVar12 != puVar7);
            }
            puVar21 = (undefined4 *)uStack_70;
          }
          uStack_70 = CONCAT44(((int)puVar7 - (int)puVar21) / 0x28,(undefined4 *)uStack_70);
          unnamed_function_14769(puVar21);
        }
        if (iStack_74 < 0) {
          unnamed_function_14769((undefined4)uStack_7c);
        }
        piVar19 = (int *)(*(int *)(iVar18 + 0x1a8) + *(int *)(iVar18 + 0x1ac) * 0x18 + -0xc);
code_r0x802adeb2:
        dVar33 = import::h::audio_time();
        iVar18 = *piVar19;
        iVar15 = piVar19[1];
        if (0 < iVar15) {
          iVar39 = iVar15 * 0x28;
          iVar27 = iVar15;
          do {
            iVar35 = (iVar27 + -1) * 0x28;
            puVar7 = (undefined4 *)(iVar18 + iVar35);
            if (*(double *)(puVar7 + 4) <= dVar33) {
              if (iVar15 * 0x28 != iVar35 + 0x28) {
                iVar35 = iVar5 + iVar15 * 0x28;
                iVar15 = iVar18 + iVar37;
                iVar18 = iVar5 - iVar18;
                do {
                  pauVar31 = (undefined1 (*) [16])(iVar15 + iVar39);
                  *(undefined8 *)(pauVar31[-2] + 8) = *(undefined8 *)pauVar31[1];
                  *(undefined1 (*) [16])(pauVar31[-3] + 8) = *pauVar31;
                  *(undefined4 *)(pauVar31[-1] + 8) = 0;
                  piVar22 = (int *)(pauVar31[-1] + 0xc);
                  iVar20 = *piVar22;
                  *piVar22 = 0x1743cc;
                  if (*(uint *)(iVar20 + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(*(undefined4 *)pauVar31[-1])
                    ;
                  }
                  *(undefined8 *)pauVar31[-1] = *(undefined8 *)(pauVar31[1] + 8);
                  uVar40 = *(undefined4 *)pauVar31[2];
                  *(undefined4 *)pauVar31[2] = 0;
                  *(undefined4 *)(pauVar31[-1] + 8) = uVar40;
                  iVar20 = *(int *)(pauVar31[2] + 4);
                  *(int *)(pauVar31[2] + 4) = 0x1743cc;
                  *piVar22 = iVar20;
                  iVar15 = iVar15 + 0x28;
                  iVar18 = iVar18 + -0x28;
                  iVar35 = iVar35 + -0x28;
                } while (iVar39 != iVar35);
                puVar7 = (undefined4 *)((iVar39 - iVar18) + -0x28);
                iVar18 = *piVar19;
                iVar15 = piVar19[1];
              }
              puVar21 = (undefined4 *)(iVar18 + iVar15 * 0x28);
              if (puVar21 != puVar7) {
                puVar21 = puVar21 + -4;
                do {
                  if (*(uint *)(puVar21[3] + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(puVar21[3] + 4) * 4))(*puVar21);
                  }
                  puVar12 = puVar21 + -6;
                  puVar21 = puVar21 + -10;
                } while (puVar12 != puVar7);
                iVar18 = *piVar19;
              }
              iVar15 = ((int)puVar7 - iVar18) / 0x28;
              piVar19[1] = iVar15;
            }
            iVar37 = iVar37 + -0x28;
            iVar5 = iVar5 + 0x28;
            bVar1 = 1 < iVar27;
            iVar27 = iVar27 + -1;
          } while (bVar1);
        }
        if (piVar19[2] == iVar15) {
          uVar16 = piVar19[1];
          uVar29 = uVar16 + 1;
          if (0x6666666 < uVar29) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar36 = piVar19[2] << 1;
          if (uVar36 <= uVar29) {
            uVar36 = uVar29;
          }
          uVar30 = 0x6666666;
          if ((uint)piVar19[2] < 0x3333333) {
            uVar30 = uVar36;
          }
          if (0x6666666 < uVar30) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar5 = export::_Znwm(uVar30 * 0x28);
          iVar37 = uVar16 * 0x28;
          pauVar31 = (undefined1 (*) [16])(iVar5 + iVar37);
          *pauVar31 = _auStack_48;
          auVar2._8_4_ = piStack_30;
          auVar2._0_8_ = dStack_38;
          auVar2._12_4_ = uStack_2c;
          pauVar31[1] = auVar2;
          *(undefined4 *)pauVar31[2] = uStack_28;
          *(int *)(pauVar31[2] + 4) = iStack_24;
          if (*(int *)(iStack_24 + 4) != 0) {
            uStack_28 = 0;
            iStack_24 = 0x1743cc;
          }
          iVar15 = *piVar19;
          if (uVar16 != 0) {
            iVar27 = iVar15 + iVar37;
            iVar18 = 0;
            do {
              pauVar32 = (undefined1 (*) [16])(iVar18 + iVar5);
              pauVar38 = (undefined1 (*) [16])(iVar15 + iVar18);
              *(undefined8 *)pauVar32[1] = *(undefined8 *)pauVar38[1];
              *pauVar32 = *pauVar38;
              *(undefined8 *)(pauVar32[1] + 8) = *(undefined8 *)(pauVar38[1] + 8);
              *(undefined4 *)pauVar32[2] = *(undefined4 *)pauVar38[2];
              iVar39 = *(int *)(pauVar38[2] + 4);
              *(int *)(pauVar32[2] + 4) = iVar39;
              if (*(int *)(iVar39 + 4) != 0) {
                *(undefined4 *)pauVar38[2] = 0;
                *(int *)(pauVar38[2] + 4) = 0x1743cc;
              }
              iVar18 = iVar18 + 0x28;
            } while (iVar37 != iVar18);
            if ((uVar16 & 1) != 0) {
              uVar36 = *(uint *)(*(int *)(iVar15 + 0x24) + 4);
              if (uVar36 != 0) {
                (**(code **)((ulonglong)uVar36 * 4))(*(undefined4 *)(iVar15 + 0x18));
              }
              iVar15 = iVar15 + 0x28;
            }
            if ((uVar16 & 0x1fffffff) != 1) {
              do {
                uVar16 = *(uint *)(*(int *)(iVar15 + 0x24) + 4);
                if (uVar16 != 0) {
                  (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(iVar15 + 0x18));
                }
                uVar16 = *(uint *)(*(int *)(iVar15 + 0x4c) + 4);
                if (uVar16 != 0) {
                  (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(iVar15 + 0x40));
                }
                iVar15 = iVar15 + 0x50;
              } while (iVar15 != iVar27);
            }
            iVar15 = *piVar19;
          }
          piVar19[1] = uVar29;
          *piVar19 = iVar5;
          piVar19[2] = uVar30;
          if (iVar15 != 0) {
            unnamed_function_14769(iVar15);
          }
        }
        else {
          pauVar31 = (undefined1 (*) [16])(iVar18 + iVar15 * 0x28);
          *(double *)pauVar31[1] = dStack_38;
          *pauVar31 = _auStack_48;
          *(ulonglong *)(pauVar31[1] + 8) = CONCAT44(uStack_2c,piStack_30);
          *(undefined4 *)pauVar31[2] = uStack_28;
          *(int *)(pauVar31[2] + 4) = iStack_24;
          if (*(int *)(iStack_24 + 4) != 0) {
            uStack_28 = 0;
            iStack_24 = 0x1743cc;
          }
        }
        piVar19[1] = ((int)pauVar31 + (0x28 - *piVar19)) / 0x28;
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
        }
        iVar5 = piVar6[1];
        piVar6[1] = iVar5 + -1;
        if (iVar5 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar5 = piVar6[2];
          if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar22 = (int *)piVar8[1];
        if ((piVar22 != (int *)0x0) &&
           ((iVar5 = piVar22[2], iVar5 == 0 || (piVar22[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
        unnamed_function_14769(piVar8);
      }
      uVar40 = 0;
      if (3.0 <= dVar25) {
        uVar40 = 2;
      }
      import::h::audio_start
                (iStack_8,*(undefined4 *)*param2,uVar40,dVar24,-dVar23,param6,param7,0.1,
                 *(double *)(piVar10 + 0x1e),dVar41);
      iVar5 = piVar6[1];
      piVar6[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (piVar13 != (int *)0x0) {
        iVar5 = piVar13[2];
        if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
        iVar5 = piVar13[2];
        if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar5 = piVar6[1];
      piVar6[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar5 = piVar6[2];
        if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
  }
  return;
}



/* F2596   WASM index 2596  Address 0x802ae4a2 */

void unnamed_function_2596(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2597(*param1,param2);
  return;
}



/* F2597   WASM index 2597  Address 0x802ae4b0 */

void unnamed_function_2597(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18ad30;
  uStack_20 = 0xa29;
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
  iVar2 = 0x18ad40;
  iStack_2c = 0x18ad40;
  uStack_30 = 0xa2a;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ad40;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa2a;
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



/* F2598   WASM index 2598  Address 0x802ae7bd */

void unnamed_function_2598(int param1,undefined4 param2)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  double dVar4;
  int *param1_00;
  int param1_01;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  double dVar22;
  undefined8 *puVar23;
  int iVar24;
  uint uVar25;
  undefined8 uStack_18;
  int iStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  uVar18 = 0;
  unnamed_function_2599(param1,param2);
  dVar4 = import::h::audio_time();
  if (*(int *)(param1 + 0x1ac) != 0) {
    param1_00 = (int *)(param1 + 0x1a8);
    param1_01 = param1 + 0x194;
    do {
      iVar5 = uVar18 * 0x18;
      iVar6 = iVar5 + *param1_00;
      iVar7 = *(int *)(iVar6 + 0x10);
      if (0 < iVar7) {
        iVar8 = iVar7 * 0x28;
        iVar9 = *(int *)(iVar6 + 0xc);
        iVar16 = 0;
        iVar17 = 0;
        iVar3 = iVar7;
        do {
          iVar24 = (iVar3 + -1) * 0x28;
          puVar20 = (undefined4 *)(iVar9 + iVar24);
          if (*(double *)(puVar20 + 4) <= dVar4) {
            if (iVar7 * 0x28 != iVar24 + 0x28) {
              iVar24 = iVar17 + iVar7 * 0x28;
              iVar7 = iVar9 + iVar16;
              iVar9 = iVar17 - iVar9;
              do {
                pauVar10 = (undefined1 (*) [16])(iVar7 + iVar8);
                *(undefined8 *)(pauVar10[-2] + 8) = *(undefined8 *)pauVar10[1];
                *(undefined1 (*) [16])(pauVar10[-3] + 8) = *pauVar10;
                *(undefined4 *)(pauVar10[-1] + 8) = 0;
                piVar11 = (int *)(pauVar10[-1] + 0xc);
                iVar12 = *piVar11;
                *piVar11 = 0x1743cc;
                if (*(uint *)(iVar12 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(*(undefined4 *)pauVar10[-1]);
                }
                *(undefined8 *)pauVar10[-1] = *(undefined8 *)(pauVar10[1] + 8);
                uVar13 = *(undefined4 *)pauVar10[2];
                *(undefined4 *)pauVar10[2] = 0;
                *(undefined4 *)(pauVar10[-1] + 8) = uVar13;
                iVar12 = *(int *)(pauVar10[2] + 4);
                *(int *)(pauVar10[2] + 4) = 0x1743cc;
                *piVar11 = iVar12;
                iVar7 = iVar7 + 0x28;
                iVar9 = iVar9 + -0x28;
                iVar24 = iVar24 + -0x28;
              } while (iVar8 != iVar24);
              puVar20 = (undefined4 *)((iVar8 - iVar9) + -0x28);
              iVar9 = *(int *)(iVar6 + 0xc);
              iVar7 = *(int *)(iVar6 + 0x10);
            }
            puVar14 = (undefined4 *)(iVar9 + iVar7 * 0x28);
            if (puVar14 != puVar20) {
              puVar14 = puVar14 + -4;
              do {
                if (*(uint *)(puVar14[3] + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(puVar14[3] + 4) * 4))(*puVar14);
                }
                puVar15 = puVar14 + -6;
                puVar14 = puVar14 + -10;
              } while (puVar15 != puVar20);
              iVar9 = *(int *)(iVar6 + 0xc);
            }
            iVar7 = ((int)puVar20 - iVar9) / 0x28;
            *(int *)(iVar6 + 0x10) = iVar7;
          }
          iVar16 = iVar16 + -0x28;
          iVar17 = iVar17 + 0x28;
          bVar1 = 1 < iVar3;
          iVar3 = iVar3 + -1;
        } while (bVar1);
      }
      if (iVar7 == 0) {
        iVar7 = *param1_00;
        puVar19 = (undefined8 *)(iVar7 + iVar5);
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_18,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
          iVar7 = *param1_00;
        }
        else {
          iStack_10 = *(int *)(puVar19 + 1);
          uStack_18 = *puVar19;
        }
        puVar19 = (undefined8 *)(iVar7 + iVar5);
        iVar6 = *(int *)(param1 + 0x1ac) * 0x18;
        if (iVar6 != iVar5 + 0x18) {
          puVar19 = (undefined8 *)(iVar7 + iVar5);
          puVar2 = puVar19;
          do {
            if (*(char *)((int)puVar2 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar2);
              *(undefined4 *)(puVar2 + 1) = 0;
              *puVar2 = 0;
            }
            puVar23 = puVar2 + 3;
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar2 + 4);
            *puVar2 = *puVar23;
            *(undefined1 *)((int)puVar2 + 0x23) = 0;
            *(undefined1 *)puVar23 = 0;
            puVar20 = *(undefined4 **)((int)puVar2 + 0xc);
            if (puVar20 != (undefined4 *)0x0) {
              uVar25 = *(uint *)(puVar2 + 2);
              puVar14 = puVar20;
              if (uVar25 != 0) {
                puVar15 = puVar20 + uVar25 * 10;
                puVar14 = puVar15;
                if ((uVar25 & 1) != 0) {
                  puVar14 = puVar15 + -10;
                  if (*(uint *)(puVar15[-1] + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(puVar15[-1] + 4) * 4))(puVar15[-4]);
                  }
                }
                if ((uVar25 & 0x1fffffff) != 1) {
                  puVar14 = puVar14 + -0xe;
                  do {
                    if (*(uint *)(puVar14[0xd] + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(puVar14[0xd] + 4) * 4))(puVar14[10]);
                    }
                    if (*(uint *)(puVar14[3] + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(puVar14[3] + 4) * 4))(*puVar14);
                    }
                    puVar15 = puVar14 + -6;
                    puVar14 = puVar14 + -0x14;
                  } while (puVar15 != puVar20);
                }
                puVar14 = *(undefined4 **)((int)puVar2 + 0xc);
              }
              *(int *)(puVar2 + 2) = ((int)puVar20 - (int)puVar14) / 0x28;
              unnamed_function_14769(puVar14);
              *(undefined4 *)((int)puVar2 + 0x14) = 0;
              *(undefined8 *)((int)puVar2 + 0xc) = 0;
            }
            *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)((int)puVar2 + 0x2c);
            *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)((int)puVar2 + 0x24);
            *(undefined4 *)((int)puVar2 + 0x2c) = 0;
            *(undefined8 *)((int)puVar2 + 0x24) = 0;
            puVar19 = puVar19 + 3;
            puVar21 = puVar2 + 6;
            puVar2 = puVar23;
          } while (puVar21 != (undefined8 *)(iVar7 + iVar6));
        }
        unnamed_function_2600(param1_00,puVar19);
        iVar7 = unnamed_function_169(param1_01,&uStack_18);
        if (iVar7 == 0) {
          dVar22 = 0.0;
        }
        else {
          dVar22 = *(double *)(iVar7 + 0x18);
        }
        if ((dVar22 <= dVar4) && (iVar7 = unnamed_function_169(param1_01,&uStack_18), iVar7 != 0)) {
          unnamed_function_170(aiStack_c,param1_01,iVar7);
          iVar7 = aiStack_c[0];
          aiStack_c[0] = 0;
          if (iVar7 != 0) {
            if ((cStack_4 == '\x01') && (*(char *)(iVar7 + 0x13) < '\0')) {
              unnamed_function_14769(*(undefined4 *)(iVar7 + 8));
            }
            unnamed_function_14769(iVar7);
          }
        }
        if (iStack_10 < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
      }
      else {
        uVar18 = uVar18 + 1;
      }
    } while (uVar18 < *(uint *)(param1 + 0x1ac));
  }
  return;
}



/* F2599   WASM index 2599  Address 0x802aec5a */

void unnamed_function_2599(int param1,int *param2)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined4 *puVar16;
  double dVar17;
  undefined1 auVar18 [16];
  int iVar19;
  int iVar20;
  undefined4 uStack_40;
  double dStack_38;
  undefined8 uStack_28;
  uint uStack_20;
  uint *puStack_1c;
  int *piStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar13 = 0;
  iVar12 = 0;
  if (*(int *)(param1 + 0x1ac) == 0) {
    return;
  }
  iVar3 = *(int *)(param1 + 0x1ac) * 0x18;
  piVar4 = *(int **)(param1 + 0x1a8);
  iVar19 = (int)*(char *)((int)param2 + 0xb);
  piVar5 = (int *)*param2;
  if (-1 < iVar19) {
    piVar5 = param2;
  }
  iVar14 = param2[1];
  if (-1 < iVar19) {
    iVar14 = iVar19;
  }
  do {
    iVar20 = (int)*(char *)((int)piVar4 + 0xb);
    iVar19 = piVar4[1];
    if (-1 < iVar20) {
      iVar19 = iVar20;
    }
    if (iVar14 == iVar19) {
      piVar6 = (int *)*piVar4;
      if (-1 < iVar20) {
        piVar6 = piVar4;
      }
      iVar19 = unnamed_function_14743(piVar6,piVar5,iVar14);
      if (iVar19 == 0) {
        piVar5 = piVar4 + 4;
        if (*piVar5 == 0) {
          return;
        }
        dVar2 = import::h::audio_time();
        iVar3 = *piVar5;
        if (iVar3 < 1) {
          return;
        }
        iVar19 = iVar3 * 0x28;
        piVar4 = piVar4 + 3;
        break;
      }
    }
    piVar4 = piVar4 + 6;
    iVar3 = iVar3 + -0x18;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
code_r0x802aed3e:
  iVar14 = (iVar3 + -1) * 0x28;
  pauVar15 = (undefined1 (*) [16])(iVar14 + *piVar4);
  dVar17 = *(double *)pauVar15[1];
  auVar18 = *pauVar15;
  uStack_28 = *(undefined8 *)(pauVar15[1] + 8);
  uStack_20 = *(uint *)pauVar15[2];
  puStack_1c = *(uint **)(pauVar15[2] + 4);
  if (*puStack_1c != 0) {
    uVar10 = (**(code **)((ulonglong)*puStack_1c * 4))(*(undefined4 *)(pauVar15[1] + 8));
    uStack_28 = CONCAT44(uStack_28._4_4_,uVar10);
  }
  if (dVar17 <= dVar2) {
    iVar20 = *piVar4;
    iVar8 = *piVar5;
    if (iVar8 * 0x28 == iVar14 + 0x28) {
      puVar11 = (undefined4 *)(iVar20 + iVar14);
    }
    else {
      iVar9 = iVar8 * 0x28 + iVar13;
      iVar8 = iVar20 + iVar12;
      iVar14 = iVar13 - iVar20;
      do {
        pauVar15 = (undefined1 (*) [16])(iVar8 + iVar19);
        *(undefined8 *)(pauVar15[-2] + 8) = *(undefined8 *)pauVar15[1];
        *(undefined1 (*) [16])(pauVar15[-3] + 8) = *pauVar15;
        *(undefined4 *)(pauVar15[-1] + 8) = 0;
        piVar6 = (int *)(pauVar15[-1] + 0xc);
        iVar20 = *piVar6;
        *piVar6 = 0x1743cc;
        if (*(uint *)(iVar20 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(*(undefined4 *)pauVar15[-1]);
        }
        *(undefined8 *)pauVar15[-1] = *(undefined8 *)(pauVar15[1] + 8);
        uVar10 = *(undefined4 *)pauVar15[2];
        *(undefined4 *)pauVar15[2] = 0;
        *(undefined4 *)(pauVar15[-1] + 8) = uVar10;
        iVar20 = *(int *)(pauVar15[2] + 4);
        *(int *)(pauVar15[2] + 4) = 0x1743cc;
        *piVar6 = iVar20;
        iVar8 = iVar8 + 0x28;
        iVar14 = iVar14 + -0x28;
        iVar9 = iVar9 + -0x28;
      } while (iVar19 != iVar9);
      iVar8 = *piVar5;
      iVar20 = *piVar4;
      puVar11 = (undefined4 *)((iVar19 - iVar14) + -0x28);
    }
    puVar16 = (undefined4 *)(iVar20 + iVar8 * 0x28);
    if (puVar11 != puVar16) {
      puVar16 = puVar16 + -4;
      do {
        if (*(uint *)(puVar16[3] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar16[3] + 4) * 4))(*puVar16);
        }
        puVar7 = puVar16 + -6;
        puVar16 = puVar16 + -10;
      } while (puVar11 != puVar7);
code_r0x802af0d6:
      iVar20 = *piVar4;
    }
code_r0x802af0de:
    *piVar5 = ((int)puVar11 - iVar20) / 0x28;
  }
  else {
    dStack_38 = auVar18._8_8_;
    if (dVar2 + 0.02 < dStack_38) {
      uStack_40 = auVar18._0_4_;
      import::h::audio_stop(uStack_40,0.0);
      (**(code **)((ulonglong)uStack_20 * 4))(&uStack_28);
      iVar20 = unnamed_function_169(param1 + 0x194,param2);
      if (iVar20 == 0) {
        dVar17 = 0.0;
      }
      else {
        dVar17 = *(double *)(iVar20 + 0x18);
      }
      if (dStack_38 < dVar17) {
        piStack_10 = param2;
        iStack_4 = param1 + 0x194;
        unnamed_function_165(aiStack_c,&iStack_4,param2,&piStack_10);
        *(double *)(aiStack_c[0] + 0x18) = dStack_38;
      }
      iVar20 = *piVar4;
      iVar8 = *piVar5;
      if (iVar8 * 0x28 == iVar14 + 0x28) {
        puVar11 = (undefined4 *)(iVar20 + iVar14);
      }
      else {
        iVar9 = iVar8 * 0x28 + iVar13;
        iVar8 = iVar20 + iVar12;
        iVar14 = iVar13 - iVar20;
        do {
          pauVar15 = (undefined1 (*) [16])(iVar8 + iVar19);
          *(undefined8 *)(pauVar15[-2] + 8) = *(undefined8 *)pauVar15[1];
          *(undefined1 (*) [16])(pauVar15[-3] + 8) = *pauVar15;
          *(undefined4 *)(pauVar15[-1] + 8) = 0;
          piVar6 = (int *)(pauVar15[-1] + 0xc);
          iVar20 = *piVar6;
          *piVar6 = 0x1743cc;
          if (*(uint *)(iVar20 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(*(undefined4 *)pauVar15[-1]);
          }
          *(undefined8 *)pauVar15[-1] = *(undefined8 *)(pauVar15[1] + 8);
          uVar10 = *(undefined4 *)pauVar15[2];
          *(undefined4 *)pauVar15[2] = 0;
          *(undefined4 *)(pauVar15[-1] + 8) = uVar10;
          iVar20 = *(int *)(pauVar15[2] + 4);
          *(int *)(pauVar15[2] + 4) = 0x1743cc;
          *piVar6 = iVar20;
          iVar8 = iVar8 + 0x28;
          iVar14 = iVar14 + -0x28;
          iVar9 = iVar9 + -0x28;
        } while (iVar19 != iVar9);
        iVar8 = *piVar5;
        iVar20 = *piVar4;
        puVar11 = (undefined4 *)((iVar19 - iVar14) + -0x28);
      }
      puVar16 = (undefined4 *)(iVar20 + iVar8 * 0x28);
      if (puVar11 != puVar16) {
        puVar16 = puVar16 + -4;
        do {
          if (*(uint *)(puVar16[3] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar16[3] + 4) * 4))(*puVar16);
          }
          puVar7 = puVar16 + -6;
          puVar16 = puVar16 + -10;
        } while (puVar11 != puVar7);
        goto code_r0x802af0d6;
      }
      goto code_r0x802af0de;
    }
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))((undefined4)uStack_28);
  }
  iVar12 = iVar12 + -0x28;
  iVar13 = iVar13 + 0x28;
  bVar1 = iVar3 < 2;
  iVar3 = iVar3 + -1;
  if (bVar1) {
    return;
  }
  goto code_r0x802aed3e;
}


