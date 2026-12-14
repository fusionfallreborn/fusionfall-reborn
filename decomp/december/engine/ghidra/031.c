
/* F3100   WASM index 3100  Address 0x8031da51 */

void unnamed_function_3100(int *param1,undefined8 *param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_169(0x1e2d6c,param1_00 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1e2d6c,param2_00);
  }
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



/* F3101   WASM index 3101  Address 0x8031dadc */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_3101(char *param1,undefined8 *param2)

{
  char cVar1;
  uint uVar2;
  double dVar3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  char *pcVar6;
  double dVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 *******pppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar5 = 0;
  dVar7 = 0.0;
  if (*param1 == '\x03') {
    pcVar13 = *(char **)(param1 + 0x10);
    uVar14 = (uint)pcVar13[0xb];
    uVar8 = *(uint *)(pcVar13 + 4);
    if (-1 < (int)uVar14) {
      uVar8 = uVar14;
    }
    if (uVar8 != 0) {
      pcVar6 = *(char **)pcVar13;
      if (-1 < (int)uVar14) {
        pcVar6 = pcVar13;
      }
      if (*pcVar6 == '@') {
        iVar12 = 0;
        do {
          if ((pcVar6 + iVar12 + uVar8)[-1] == '#') {
            iVar9 = iVar12 + uVar8;
            if (iVar9 == 0) {
              return 0;
            }
            if (uVar8 <= iVar9 - 1U) goto code_r0x8031de48;
            uVar14 = -iVar12;
            if (0x7fffffee < uVar14) goto code_r0x8031de4d;
            if (uVar14 < 0xb) {
              uStack_4 = CONCAT13((char)uVar14,(undefined3)uStack_4);
              pppppppuVar4 = &pppppppuStack_c;
            }
            else {
              pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
              uStack_4 = (uVar14 & 0x7ffffff0) + 0x80000010;
              uStack_8 = uVar14;
              pppppppuStack_c = pppppppuVar4;
            }
            if (uVar14 != 0) {
              memory_copy(0,0,uVar14,pcVar6 + iVar12 + uVar8,pppppppuVar4);
            }
            uVar14 = 0;
            *(undefined1 *)(iVar5 + (int)pppppppuVar4) = 0;
            dVar3 = 1.0;
            uVar10 = (uint)uStack_4._3_1_;
            uVar8 = uStack_8;
            if (-1 < (int)uVar10) {
              uVar8 = uVar10;
            }
            if (uVar8 == 0) goto code_r0x8031dcb7;
            pppppppuVar4 = pppppppuStack_c;
            if (-1 < (int)uVar10) {
              pppppppuVar4 = &pppppppuStack_c;
            }
            goto code_r0x8031dc47;
          }
          iVar5 = iVar5 + 1;
          iVar12 = iVar12 + -1;
        } while (uVar8 + iVar12 != 0);
      }
    }
  }
  return 0;
code_r0x8031dc47:
  pcVar6 = (char *)(uVar14 + (int)pppppppuVar4);
  if (((((*pcVar6 == ' ') || (cVar1 = *pcVar6, cVar1 == '\t')) || (cVar1 == '\n')) ||
      ((cVar1 != '\v' && ((cVar1 == '\f' || (cVar1 == '\r')))))) || (cVar1 == '\v')) {
    uVar14 = uVar14 + 1;
    if (uVar8 == uVar14) goto code_r0x8031dd29;
    goto code_r0x8031dc47;
  }
  cVar1 = *pcVar6;
  if (cVar1 == '+' || cVar1 == '-') {
    dVar3 = -1.0;
    if (cVar1 != '-') {
      dVar3 = 1.0;
    }
    uVar14 = uVar14 + 1;
  }
code_r0x8031dcb7:
  if (uVar14 < uVar8) {
    uVar11 = uVar14;
    pppppppuVar4 = pppppppuStack_c;
    if (-1 < (int)uVar10) {
      pppppppuVar4 = &pppppppuStack_c;
    }
    do {
      uVar2 = uVar11;
      if ((*(char *)(uVar2 + (int)pppppppuVar4) < '0') ||
         (iVar5 = (int)*(char *)(uVar2 + (int)pppppppuVar4), 0x39 < iVar5)) break;
      dVar7 = dVar7 * 10.0 + (double)(iVar5 + -0x30);
      uVar11 = uVar2 + 1;
      uVar2 = uVar8;
    } while (uVar8 != uVar11);
    if (uVar14 != uVar2) {
      dVar3 = dVar3 * dVar7;
      goto code_r0x8031dd33;
    }
  }
code_r0x8031dd29:
  dVar3 = NAN;
code_r0x8031dd33:
  if ((int)uVar10 < 0) {
    unnamed_function_14769(pppppppuStack_c);
  }
  if (dVar3 <= 0.0) {
    return 0;
  }
  iVar12 = (int)pcVar13[0xb];
  iVar5 = *(int *)(pcVar13 + 4);
  if (-1 < iVar12) {
    iVar5 = iVar12;
  }
  if (iVar5 == 0) {
code_r0x8031de48:
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar8 = iVar5 - 1U;
  if (iVar9 - 2U <= iVar5 - 1U) {
    uVar8 = iVar9 - 2U;
  }
  if (uVar8 < 0x7fffffef) {
    pcVar6 = *(char **)pcVar13;
    if (uVar8 < 0xb) {
      uStack_4 = CONCAT13((char)uVar8,(undefined3)uStack_4);
      pppppppuVar4 = &pppppppuStack_c;
    }
    else {
      pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_c = pppppppuVar4;
      uStack_8 = uVar8;
    }
    if (uVar8 != 0) {
      if (-1 < iVar12) {
        pcVar6 = pcVar13;
      }
      memory_copy(0,0,uVar8,pcVar6 + 1,pppppppuVar4);
    }
    *(undefined1 *)(uVar8 + (int)pppppppuVar4) = 0;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param2);
    }
    *(int *)(param2 + 1) = uStack_4;
    *param2 = CONCAT44(uStack_8,pppppppuStack_c);
    param2[2] = dVar3;
    return 1;
  }
code_r0x8031de4d:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F3102   WASM index 3102  Address 0x8031de54 */

void unnamed_function_3102(undefined4 param1,undefined4 param2,char *param3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_40;
  undefined8 *apuStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_8;
  
  iStack_10 = 0;
  uStack_18 = 0;
  uStack_8 = 0;
  iVar3 = unnamed_function_3101(param3,&uStack_18);
  if (iVar3 == 0) {
    if (*param3 == '\x03') {
      puVar4 = *(undefined8 **)(param3 + 0x10);
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        iStack_20 = *(int *)(puVar4 + 1);
        uStack_28 = *puVar4;
      }
    }
    else {
      iVar3 = unnamed_function_7010(param3);
      if (iVar3 == 0) {
        iStack_20 = 0;
        uStack_28 = 0;
      }
      else {
        unnamed_function_3778(&uStack_28,param3);
      }
    }
    unnamed_function_3097(param1,param2,&uStack_28);
    if (iStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
  }
  else {
    unnamed_function_2470(&uStack_28,&uStack_18,0);
    if (iStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,(undefined4)uStack_18,uStack_18._4_4_);
    }
    else {
      iStack_48 = iStack_10;
      uStack_50 = uStack_18;
    }
    uVar2 = uStack_8;
    uStack_40 = uStack_8;
    iStack_2c = 0x18c6d8;
    uStack_30 = 0xdf3;
    apuStack_38[0] = (undefined8 *)export::_Znwm(0x18);
    apuStack_38[0][2] = uVar2;
    *(int *)(apuStack_38[0] + 1) = iStack_48;
    *apuStack_38[0] = uStack_50;
    uStack_50 = 0;
    iStack_48 = 0;
    unnamed_function_3104(param1,&uStack_28,apuStack_38);
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apuStack_38[0]);
    }
    if (iStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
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
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F3103   WASM index 3103  Address 0x8031e063 */

void unnamed_function_3103(undefined4 *param1,int *param2,int *param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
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
    puStack_20 = (undefined8 *)unnamed_function_1653(iVar3,*(double *)(*param2 + 0x10));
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
      unnamed_function_3985(param1,&uStack_28,0);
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



/* F3104   WASM index 3104  Address 0x8031e2cc */

void unnamed_function_3104(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  iVar1 = 0x18c6b8;
  iStack_14 = 0x18c6b8;
  uStack_18 = 0xdf4;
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
      unnamed_function_3106(puStack_20,pcVar9 + 4);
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
  iVar1 = 0x18c6c8;
  iStack_24 = 0x18c6c8;
  uStack_28 = 0xdf5;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18c6c8;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xdf5;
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



/* F3105   WASM index 3105  Address 0x8031e5f3 */

void unnamed_function_3105(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3106(*param1,param2);
  return;
}



/* F3106   WASM index 3106  Address 0x8031e601 */

void unnamed_function_3106(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18c698;
  uStack_20 = 0xdf6;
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
  iVar2 = 0x18c6a8;
  iStack_2c = 0x18c6a8;
  uStack_30 = 0xdf7;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18c6a8;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xdf7;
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



/* F3107   WASM index 3107  Address 0x8031e90e */

void unnamed_function_3107(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e2d94;
  if (iRam001e2d94 != 0) {
    if (iRam001e2d98 != 0) {
      iVar2 = iRam001e2d98 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001e2d98 = (iVar1 - iRam001e2d94) / 0xc;
    unnamed_function_14769(iRam001e2d94);
  }
  return;
}



/* F3108   WASM index 3108  Address 0x8031e992 */

void unnamed_function_3108(int *param1,int param2)

{
  int *piVar1;
  int *param1_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param2 == 0) {
    param1[0] = 0;
    param1[1] = 0;
    return;
  }
  piVar1 = *(int **)(param2 + 0x1b4);
  if (piVar1 != (int *)0x0) {
    do {
      while( true ) {
        uVar4 = (uint)*(char *)((int)piVar1 + 0x1b);
        param1_00 = (int *)piVar1[4];
        if (-1 < (int)uVar4) {
          param1_00 = piVar1 + 4;
        }
        uVar5 = piVar1[5];
        if (-1 < (int)uVar4) {
          uVar5 = uVar4;
        }
        uVar4 = uVar5;
        if (4 < uVar5) {
          uVar4 = 5;
        }
        iVar3 = unnamed_function_14743(param1_00,0x138f68,uVar4);
        if (iVar3 != 0) break;
        if (uVar5 == 5) {
          if (((piVar1 != (int *)(param2 + 0x1b4)) && ((*(byte *)(param2 + 8) & 0xfe) == 2)) &&
             (iVar3 = piVar1[7], iVar3 != 0)) {
            iVar2 = *(int *)(iVar3 + 0x8c);
            piVar1 = *(int **)(iVar3 + 0x90);
            if (piVar1 != (int *)0x0) {
              piVar1[1] = piVar1[1] + 1;
            }
            if (iVar2 != 0) {
              iVar3 = *(int *)(iVar2 + 0x154);
              if (*(int *)(iVar2 + 0x154) == 0) {
                iVar3 = iVar2;
              }
              if ((*(int *)(iVar3 + 0x20) != 1) || (*(int *)(iVar3 + 0x24) != 1)) {
                param1[1] = (int)piVar1;
                *param1 = iVar2;
                return;
              }
            }
            param1[0] = 0;
            param1[1] = 0;
            if (piVar1 == (int *)0x0) {
              return;
            }
            iVar3 = piVar1[1];
            piVar1[1] = iVar3 + -1;
            if (iVar3 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
            iVar3 = piVar1[2];
            if ((iVar3 != 0) && (piVar1[2] = iVar3 + -1, iVar3 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            return;
          }
          goto code_r0x8031eaf7;
        }
        if (4 >= uVar5) goto code_r0x8031eaec;
code_r0x8031ea13:
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) goto code_r0x8031eaf7;
      }
      if (0 < iVar3) goto code_r0x8031ea13;
code_r0x8031eaec:
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x0);
  }
code_r0x8031eaf7:
  *param1 = *(int *)(param2 + 0x128);
  iVar3 = *(int *)(param2 + 300);
  param1[1] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return;
}



/* F3109   WASM index 3109  Address 0x8031eb25 */

void unnamed_function_3109(int param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puStack_14;
  ulonglong uStack_10;
  int iStack_8;
  int *piStack_4;
  
  piVar1 = *(int **)(param1 + 0x1b4);
  if (piVar1 != (int *)0x0) {
    do {
      while( true ) {
        uVar5 = (uint)*(char *)((int)piVar1 + 0x1b);
        piVar4 = (int *)piVar1[4];
        if (-1 < (int)uVar5) {
          piVar4 = piVar1 + 4;
        }
        uVar6 = piVar1[5];
        if (-1 < (int)uVar5) {
          uVar6 = uVar5;
        }
        uVar5 = uVar6;
        if (4 < uVar6) {
          uVar5 = 5;
        }
        iVar3 = unnamed_function_14743(piVar4,0x138f68,uVar5);
        if (iVar3 != 0) break;
        if (uVar6 == 5) {
          if (((piVar1 != (int *)(param1 + 0x1b4)) && ((*(byte *)(param1 + 8) & 0xfe) == 2)) &&
             (iVar3 = piVar1[7], iVar3 != 0)) {
            iVar2 = *param2;
            if (iVar2 == 0) {
              puStack_14 = (undefined4 *)export::_Znwm(4);
              *puStack_14 = 0xffffffff;
              uStack_10 = 0x400000004;
              unnamed_function_6946(&iStack_8,&puStack_14,1,1,0x3ff,0x3f1);
              if (puStack_14 != (undefined4 *)0x0) {
                uStack_10 = uStack_10 & 0xffffffff00000000;
                unnamed_function_14769(puStack_14);
              }
              *(int *)(iStack_8 + 0xfc) = *(int *)(iStack_8 + 0xfc) + 1;
              iVar3 = *(int *)(iStack_8 + 0x154);
              if (*(int *)(iStack_8 + 0x154) == 0) {
                iVar3 = iStack_8;
              }
              if (*(char *)(iVar3 + 0x174) == '\0') {
                *(int *)(iVar3 + 0x15c) = *(int *)(iVar3 + 0x15c) + 1;
              }
              iVar3 = piVar1[7];
              if (piStack_4 != (int *)0x0) {
                piStack_4[1] = piStack_4[1] + 1;
              }
              *(int *)(iVar3 + 0x8c) = iStack_8;
              piVar1 = *(int **)(iVar3 + 0x90);
              *(int **)(iVar3 + 0x90) = piStack_4;
              if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
                iVar3 = piVar1[2];
                if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              if ((piStack_4 != (int *)0x0) &&
                 (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar3 = piStack_4[2];
                if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
                }
              }
              piVar1 = (int *)param2[1];
            }
            else {
              piVar1 = (int *)param2[1];
              if (piVar1 != (int *)0x0) {
                piVar1[1] = piVar1[1] + 1;
              }
              *(int *)(iVar3 + 0x8c) = iVar2;
              piVar4 = *(int **)(iVar3 + 0x90);
              *(int **)(iVar3 + 0x90) = piVar1;
              if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar3 = piVar4[2];
                if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
            }
            goto code_r0x8031ee53;
          }
          goto code_r0x8031edcf;
        }
        if (4 >= uVar6) goto code_r0x8031edc4;
code_r0x8031eba1:
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) goto code_r0x8031edcf;
      }
      if (0 < iVar3) goto code_r0x8031eba1;
code_r0x8031edc4:
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x0);
  }
code_r0x8031edcf:
  iVar3 = *param2;
  piVar1 = (int *)param2[1];
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  *(int *)(param1 + 0x128) = iVar3;
  piVar4 = *(int **)(param1 + 300);
  *(int **)(param1 + 300) = piVar1;
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
code_r0x8031ee53:
  *(int *)(param1 + 0xd0) = *(int *)(param1 + 0xd0) + 1;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3110   WASM index 3110  Address 0x8031eebc */

void unnamed_function_3110(undefined4 param1,double param2,double param3,double param4)

{
  int iVar1;
  double *pdStack_14;
  int iStack_10;
  int *piStack_c;
  double *pdStack_8;
  int *piStack_4;
  
  unnamed_function_2443(&pdStack_14,param1);
  if (((pdStack_14 != (double *)0x0) || (iStack_10 != 0)) || (pdStack_8 != (double *)0x0)) {
    if (pdStack_14 == (double *)0x0) {
      if (iStack_10 == 0) {
        if (pdStack_8 != (double *)0x0) {
          pdStack_8[2] = param4;
          pdStack_8[1] = param3;
          *pdStack_8 = param2;
        }
      }
      else {
        *(double *)(iStack_10 + 0x18) = param4;
        *(double *)(iStack_10 + 0x10) = param3;
        *(double *)(iStack_10 + 8) = param2;
      }
    }
    else {
      pdStack_14[2] = param4;
      pdStack_14[1] = param3;
      *pdStack_14 = param2;
    }
  }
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
  return;
}



/* F3111   WASM index 3111  Address 0x8031f00b */

/* WARNING: Removing unreachable block (ram,0x8031f117) */
/* WARNING: Removing unreachable block (ram,0x8031f12a) */
/* WARNING: Removing unreachable block (ram,0x8031f142) */
/* WARNING: Removing unreachable block (ram,0x8031f14e) */
/* WARNING: Removing unreachable block (ram,0x8031f140) */
/* WARNING: Removing unreachable block (ram,0x8031f151) */
/* WARNING: Removing unreachable block (ram,0x8031f128) */
/* WARNING: Removing unreachable block (ram,0x8031f1a0) */

void unnamed_function_3111(int *param1,longlong *param2,int *param3,int param4,char *param5)

{
  undefined1 auVar1 [16];
  undefined4 *****pppppuVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *param1_00;
  byte *pbVar7;
  undefined4 ****ppppuVar8;
  undefined4 ****ppppuVar9;
  undefined4 ***pppuVar10;
  longlong *param1_01;
  undefined1 uVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  uint uVar15;
  uint uVar16;
  double dVar17;
  undefined8 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined2 uStack_97;
  char cStack_95;
  undefined8 **ppuStack_90;
  int aiStack_8c [2];
  undefined4 ****ppppuStack_84;
  undefined4 ****ppppuStack_80;
  int *piStack_7c;
  undefined1 uStack_78;
  undefined2 uStack_77;
  char cStack_75;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined2 uStack_57;
  undefined4 uStack_55;
  uint uStack_51;
  char cStack_4d;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined4 ****ppppuStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  param1[0] = 0;
  param1[1] = 0;
  uVar5 = 2;
  if (param4 == 0) {
    uVar5 = 0;
  }
  iVar4 = CONCAT22(*(char *)((int)param2 + 0xb) >> 7,(short)*(char *)((int)param2 + 0xb));
  if (iVar4 == 4) {
    if ((int)*param2 == 0x6d657469) {
      _auStack_40 = ZEXT616((uint6)auStack_40._2_6_) << 0x10;
      uStack_58 = 0;
      uStack_57 = 0;
      ppppuStack_80 = (undefined4 ****)*param3;
      piStack_7c = (int *)param3[1];
      if (piStack_7c != (int *)0x0) {
        piStack_7c[1] = piStack_7c[1] + 1;
      }
      uStack_60 = 0x3ff0000000000000;
      uStack_68 = 0x3ff0000000000000;
      uStack_70 = 0x3ff0000000000000;
      uStack_78 = 1;
      cStack_4d = '\a';
      uStack_51 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_51._0_1_ = 0;
      uStack_55 = CONCAT31(uRam0013b297,uRam0013b293._3_1_);
      uStack_4c = 1;
      uStack_48 = 0x3fe0000000000000;
      uStack_4a = 1;
      unnamed_function_2720(&uStack_c,&ppppuStack_80);
      piVar6 = (int *)param1[1];
      *(undefined8 *)param1 = uStack_c;
      uStack_c = 0;
      if (piVar6 != (int *)0x0) {
        iVar4 = piVar6[1];
        piVar6[1] = iVar4 + -1;
        if (iVar4 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = uStack_c._4_4_;
        if ((uStack_c._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
          iVar4 = piVar6[2];
          if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      iVar4 = *param1;
      piVar6 = *(int **)(iVar4 + 0x1b4);
      if (piVar6 != (int *)0x0) {
        do {
          while( true ) {
            uVar15 = (uint)*(char *)((int)piVar6 + 0x1b);
            param1_00 = (int *)piVar6[4];
            if (-1 < (int)uVar15) {
              param1_00 = piVar6 + 4;
            }
            uVar16 = piVar6[5];
            if (-1 < (int)uVar15) {
              uVar16 = uVar15;
            }
            uVar15 = uVar16;
            if (7 < uVar16) {
              uVar15 = 8;
            }
            iVar3 = unnamed_function_14743(param1_00,0x139708,uVar15);
            if (iVar3 != 0) break;
            if (uVar16 == 8) {
              if (((piVar6 != (int *)(iVar4 + 0x1b4)) &&
                  (pbVar7 = (byte *)piVar6[7], pbVar7 != (byte *)0x0)) &&
                 (pbVar7[8] = 0, pbVar7[9] = 0, pbVar7[10] = 0, pbVar7[0xb] = 0, pbVar7[0xc] = 0,
                 pbVar7[0xd] = 0, pbVar7[0xe] = 0xf0, pbVar7[0xf] = 0x3f, (*pbVar7 & 0xfe) == 2)) {
                pbVar7[0x88] = 1;
                pbVar7[0x89] = 0;
                pbVar7[0x8a] = 0;
                pbVar7[0x8b] = 0;
              }
              goto code_r0x8031f384;
            }
            if (7 < uVar16) goto code_r0x8031f334;
code_r0x8031f379:
            piVar6 = (int *)piVar6[1];
            if (piVar6 == (int *)0x0) goto code_r0x8031f384;
          }
          if (iVar3 < 1) goto code_r0x8031f379;
code_r0x8031f334:
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
code_r0x8031f384:
      *(undefined4 *)(iVar4 + 0x18) = uVar5;
      if (cStack_4d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_55,CONCAT21(uStack_57,uStack_58)));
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
      goto code_r0x8031fbbe;
    }
    if ((int)*param2 == 0x72696168) {
      ppppuStack_80 = (undefined4 ****)*param3;
      piStack_7c = (int *)param3[1];
      if (piStack_7c != (int *)0x0) {
        piStack_7c[1] = piStack_7c[1] + 1;
      }
      uStack_51 = 0;
      uStack_58 = (undefined1)uRam0013b283;
      uStack_57 = (undefined2)((uint)uRam0013b283 >> 8);
      uStack_55 = CONCAT31(uRam0013b287,uRam0013b283._3_1_);
      uStack_60 = 0x3ff0000000000000;
      uStack_68 = 0x3ff0000000000000;
      uStack_70 = 0x3ff0000000000000;
      uStack_78 = 1;
      uStack_48 = 0x3fe0000000000000;
      cStack_4d = '\a';
      uStack_4c = 1;
      uStack_4a = 1;
      uStack_38 = 0;
      if (*param5 == '\0') {
        auStack_40._0_2_ = 1;
        uStack_38._0_1_ = 0;
        uStack_38._1_1_ = 0;
        uStack_38._2_2_ = 0;
        uStack_38._4_4_ = 0;
      }
      else {
        auStack_40._0_2_ = CONCAT11(param5[1],1);
        uStack_38._4_4_ = 0;
        dVar17 = *(double *)(param5 + 8);
        if (0.0 < dVar17) {
          uStack_38._0_1_ = SUB81(dVar17,0);
          uStack_38._1_1_ = (undefined1)((ulonglong)dVar17 >> 8);
          uStack_38._2_2_ = (undefined2)((ulonglong)dVar17 >> 0x10);
          uStack_38._4_4_ = (undefined4)((ulonglong)dVar17 >> 0x20);
        }
        else {
          uStack_38._0_1_ = 0;
          uStack_38._1_1_ = 0;
          uStack_38._2_2_ = 0;
        }
      }
      unnamed_function_2720(&uStack_c,&ppppuStack_80);
      param1[1] = (int)uStack_c._4_4_;
      *param1 = (int)uStack_c;
      *(undefined4 *)((int)uStack_c + 0x18) = uVar5;
      if (cStack_4d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_55,CONCAT21(uStack_57,uStack_58)));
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
      goto code_r0x8031fbbe;
    }
    if ((int)*param2 == 0x74696d65) {
      unnamed_function_6778(&ppppuStack_80);
      *(undefined1 *)((int)ppppuStack_80 + 0xa6) = 1;
      bVar12 = 2;
      if (param4 == 0) {
        bVar12 = 0;
      }
      ppppuStack_80[6] = (undefined4 ****)(uint)bVar12;
      *(undefined1 *)((int)ppppuStack_80 + 0xa1) = 0;
      *(undefined1 *)((int)ppppuStack_80 + 0x72) = 0;
      *(undefined1 *)(ppppuStack_80 + 8) = 1;
      ppppuVar8 = (undefined4 ****)*param3;
      if (ppppuVar8 != (undefined4 ****)0x0) {
        ppppuVar9 = (undefined4 ****)param3[1];
        if (ppppuVar9 != (undefined4 ****)0x0) {
          ppppuVar9[1] = (undefined4 ***)((int)ppppuVar9[1] + 1);
        }
        ppppuStack_80[0x4a] = ppppuVar8;
        ppppuVar8 = (undefined4 ****)ppppuStack_80[0x4b];
        ppppuStack_80[0x4b] = ppppuVar9;
        if ((ppppuVar8 != (undefined4 ****)0x0) &&
           (pppuVar10 = ppppuVar8[1], ppppuVar8[1] = (undefined4 ***)((int)pppuVar10 + -1),
           pppuVar10 == (undefined4 ***)0x0)) {
          (**(code **)(ZEXT48((*ppppuVar8)[2]) * 4))(ppppuVar8);
          pppuVar10 = ppppuVar8[2];
          if ((pppuVar10 == (undefined4 ***)0x0) ||
             (ppppuVar8[2] = (undefined4 ***)((int)pppuVar10 + -1), pppuVar10 == (undefined4 ***)0x0
             )) {
            (**(code **)(ZEXT48((*ppppuVar8)[4]) * 4))(ppppuVar8);
          }
        }
      }
      ppppuStack_80[0x7b] = (undefined4 ****)0xc19;
      ppppuStack_80[0x12] = (undefined4 ****)0x66;
      auVar1._8_8_ = 0x64000000c9;
      auVar1._0_8_ = 0xc900000005;
      *(undefined1 (*) [16])(ppppuStack_80 + 0xc) = auVar1;
      (ppppuStack_80 + 0x48)[0] = (undefined4 ****)0x0;
      (ppppuStack_80 + 0x48)[1] = (undefined4 ****)0x3ff00000;
      (ppppuStack_80 + 0x46)[0] = (undefined4 ****)0x0;
      (ppppuStack_80 + 0x46)[1] = (undefined4 ****)0x3ff00000;
      (ppppuStack_80 + 0x44)[0] = (undefined4 ****)0x0;
      (ppppuStack_80 + 0x44)[1] = (undefined4 ****)0x3ff00000;
      (ppppuStack_80 + 0x10)[0] = (undefined4 ****)0xc9;
      (ppppuStack_80 + 0x10)[1] = (undefined4 ****)0xc9;
      ppppuVar8 = (undefined4 ****)ppppuStack_80[0x7c];
      ppppuStack_80[0x7c] = (undefined4 ****)0x18bb34;
      if (ppppuVar8[1] != (undefined4 ***)0x0) {
        (**(code **)(ZEXT48(ppppuVar8[1]) * 4))(ppppuStack_80[0x79]);
      }
      ppppuStack_80[0x7f] = (undefined4 ****)0xc1a;
      ppppuVar8 = (undefined4 ****)ppppuStack_80[0x80];
      ppppuStack_80[0x80] = (undefined4 ****)0x18bb44;
      if (ppppuVar8[1] != (undefined4 ***)0x0) {
        (**(code **)(ZEXT48(ppppuVar8[1]) * 4))(ppppuStack_80[0x7d]);
      }
      ppppuVar8 = ppppuStack_80;
      puStack_a0 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_a0 + 0xd) = 0;
      *puStack_a0 = CONCAT35(uRam00137f33,uRam00137f2e);
      *(ulonglong *)((int)puStack_a0 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
      uStack_9c = 0xd;
      uStack_98 = 0x10;
      uStack_97 = 0;
      cStack_95 = -0x80;
      ppppuStack_84 = ppppuVar8 + 0x35;
      ppuStack_90 = &puStack_a0;
      unnamed_function_605(aiStack_8c,&ppppuStack_84,&puStack_a0,&ppuStack_90);
      *(undefined8 *)(aiStack_8c[0] + 0x18) = 0x3ff0000000000000;
      if (cStack_95 < '\0') {
        unnamed_function_14769(puStack_a0);
      }
      uStack_98 = 0;
      puStack_a0 = (undefined8 *)0x66456666;
      uStack_9c = 0x74636566;
      cStack_95 = '\b';
      ppppuStack_84 = ppppuStack_80 + 0x35;
      ppuStack_90 = &puStack_a0;
      unnamed_function_605(aiStack_8c,&ppppuStack_84,&puStack_a0,&ppuStack_90);
      *(undefined8 *)(aiStack_8c[0] + 0x18) = 0x3ff0000000000000;
      if (cStack_95 < '\0') {
        unnamed_function_14769(puStack_a0);
      }
      *(ulonglong *)param1 = CONCAT44(piStack_7c,ppppuStack_80);
      goto code_r0x8031fbbe;
    }
  }
  else if (iVar4 == 5) {
    if ((int)*param2 == 0x696c6e75 && *(char *)((int)param2 + 4) == 't') {
      if (cRam001e2dd8 == '\0') {
        unnamed_function_3112();
        unnamed_function_14685(0xdf8);
        cRam001e2dd8 = '\x01';
      }
      iVar3 = 6;
      iVar4 = 0xe;
      if (param4 == 0) {
        iVar4 = 6;
        cStack_75 = '\x06';
        pppppuVar2 = &ppppuStack_80;
      }
      else {
        ppppuStack_80 = (undefined4 ****)export::_Znwm(0x10);
        piStack_7c = (int *)0xe;
        uStack_78 = 0x10;
        uStack_77 = 0;
        cStack_75 = -0x80;
        iVar3 = 0xe;
        pppppuVar2 = (undefined4 *****)ppppuStack_80;
      }
      if (iVar4 != 0) {
        uVar11 = 8;
        uVar13 = 0xb;
        uVar14 = 0x14;
        if (param4 == 0) {
          uVar11 = 0x77;
          uVar13 = 0xc4;
          uVar14 = 0x13;
        }
        memory_copy(0,0,iVar4,CONCAT22(uVar14,CONCAT11(uVar13,uVar11)),pppppuVar2);
      }
      *(undefined1 *)((int)pppppuVar2 + iVar3) = 0;
      unnamed_function_2846(&uStack_c,0x1e2db0,&ppppuStack_80,0,param3);
      *(undefined8 *)param1 = uStack_c;
      uStack_c = 0;
      if (cStack_75 < '\0') {
        unnamed_function_14769(ppppuStack_80);
      }
      goto code_r0x8031fbbe;
    }
  }
  else if (iVar4 != 6) {
    if (iVar4 == 7) {
      if ((int)*param2 == 0x626d616c && *(int *)((int)param2 + 3) == 0x74726562) {
        unnamed_function_6780(&ppppuStack_80);
        unnamed_function_536(param1,&ppppuStack_80);
        unnamed_function_523(&ppppuStack_80);
        iVar4 = *param1;
        *(undefined8 *)(iVar4 + 0x120) = 0x3ff0000000000000;
        *(undefined8 *)(iVar4 + 0x118) = 0x3ff0000000000000;
        *(undefined8 *)(iVar4 + 0x110) = 0x3ff0000000000000;
        *(undefined1 *)(iVar4 + 0xa6) = 1;
        *(undefined4 *)(iVar4 + 0x18) = uVar5;
        unnamed_function_619(iVar4 + 0x128,param3);
        goto code_r0x8031fbbe;
      }
    }
    else if ((iVar4 == 8) && (*param2 == 0x6576697469646461)) {
      if (cRam001e2dd8 == '\0') {
        unnamed_function_3112();
        unnamed_function_14685(0xdf8);
        cRam001e2dd8 = '\x01';
      }
      uVar15 = 0x13;
      if (param4 == 0) {
        uVar15 = 0xb;
      }
      ppppuStack_80 = (undefined4 ****)export::_Znwm((uVar15 & 0x10) + 0x10);
      iVar4 = (uVar15 & 0x10) + 0x80000010;
      uStack_78 = (undefined1)iVar4;
      uStack_77 = 0;
      cStack_75 = (char)((uint)iVar4 >> 0x18);
      if (uVar15 != 0) {
        uVar11 = 0x17;
        uVar13 = 0xb;
        if (param4 == 0) {
          uVar11 = 0x94;
          uVar13 = 0x34;
        }
        memory_copy(0,0,uVar15,CONCAT22(0x14,CONCAT11(uVar13,uVar11)),ppppuStack_80);
      }
      *(undefined1 *)(uVar15 + (int)ppppuStack_80) = 0;
      piStack_7c = (int *)uVar15;
      unnamed_function_2856(&uStack_c,0x1e2db0,&ppppuStack_80,0,param3);
      *(undefined8 *)param1 = uStack_c;
      uStack_c = 0;
      if (cStack_75 < '\0') {
        unnamed_function_14769(ppppuStack_80);
      }
      goto code_r0x8031fbbe;
    }
  }
  uStack_78 = 0;
  ppppuStack_80 = (undefined4 ****)0x0;
  piStack_7c = (int *)0x0;
  uStack_58 = 0;
  uStack_60 = 0x3ff0000000000000;
  uStack_68 = 0x3ff0000000000000;
  uStack_70 = 0x3ff0000000000000;
  uStack_51 = uStack_51 & 0xff;
  cStack_4d = '\0';
  uStack_4c = 0;
  uStack_4a = 0;
  uStack_49 = 0;
  uStack_48 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_2e = 1;
  uStack_20 = 1;
  _auStack_40 = SUB1611(ZEXT216(0),0);
  uStack_38._3_1_ = 1;
  uStack_38._4_4_ = uVar5;
  if (*param3 != 0) {
    unnamed_function_619(&ppppuStack_80,param3);
  }
  iVar4 = unnamed_function_677(param2,0x13092e);
  if (iVar4 != 0) {
    uStack_28 = 0x3fe0000000000000;
  }
  iVar4 = unnamed_function_677(param2,0x131e50);
  if (iVar4 != 0) {
    uStack_2e = 0;
    uStack_30 = 0x101;
  }
  unnamed_function_2719(&uStack_c,&ppppuStack_80);
  unnamed_function_536(param1,&uStack_c);
  unnamed_function_523(&uStack_c);
  unnamed_function_523(&ppppuStack_80);
code_r0x8031fbbe:
  uStack_78 = 0;
  ppppuStack_80 = (undefined4 ****)0x68536666;
  piStack_7c = (int *)0x72656461;
  cStack_75 = '\b';
  iStack_4 = *param1 + 0xe8;
  ppppuStack_10 = &ppppuStack_80;
  unnamed_function_684(&uStack_c,&iStack_4,&ppppuStack_80,&ppppuStack_10);
  param1_01 = (longlong *)((int)uStack_c + 0x14);
  if (param1_01 != param2) {
    iVar4 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)uStack_c + 0x1f) < '\0') {
      iVar3 = (int)*param2;
      uVar11 = (undefined1)iVar3;
      uVar13 = (undefined1)((uint)iVar3 >> 8);
      uVar14 = (undefined2)((uint)iVar3 >> 0x10);
      if (-1 < iVar4) {
        uVar11 = SUB41(param2,0);
        uVar13 = (undefined1)((uint)param2 >> 8);
        uVar14 = (undefined2)((uint)param2 >> 0x10);
      }
      iVar3 = *(int *)((int)param2 + 4);
      if (-1 < iVar4) {
        iVar3 = iVar4;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,CONCAT22(uVar14,CONCAT11(uVar13,uVar11)),iVar3);
    }
    else if (iVar4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_01,(int)*param2,*(int *)((int)param2 + 4));
    }
    else {
      *(int *)((int)uStack_c + 0x1c) = (int)param2[1];
      *param1_01 = *param2;
    }
  }
  if (cStack_75 < '\0') {
    unnamed_function_14769(ppppuStack_80);
  }
  return;
}



/* F3112   WASM index 3112  Address 0x8031fca5 */

void unnamed_function_3112(void)

{
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [14];
  undefined2 uStack_5a;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [14];
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [14];
  undefined2 uStack_a;
  undefined4 uStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  uStack_8 = 0;
  uStack_3 = 0;
  auStack_18 = SUB1614(ZEXT816(0),0);
  uStack_a = 0;
  auStack_28 = ZEXT816(0);
  uStack_4 = 5;
  uStack_30 = 0;
  uStack_2b = 0;
  auStack_40 = SUB1614(ZEXT816(0),0);
  uStack_32 = 0;
  auStack_50 = ZEXT816(0);
  uStack_2c = 4;
  unnamed_function_3135(auStack_40 + 0xc,0x134879,auStack_28);
  uRam001e2dd0 = 0;
  uRam001e2dd5 = 0;
  auRam001e2db0 = ZEXT816(0);
  auRam001e2dc0 = SUB1614(ZEXT816(0),0);
  uRam001e2dce = 0;
  uRam001e2dd4 = 4;
  uStack_58 = 0;
  uStack_53 = 0;
  auStack_68 = SUB1614(ZEXT816(0),0);
  uStack_5a = 0;
  auStack_78 = ZEXT816(0);
  uStack_54 = 2;
  unnamed_function_3135(0x1e2dcc,0x135c23,auStack_50);
  unnamed_function_3135(0x1e2dcc,0x143d0b,auStack_78);
  unnamed_function_2145(auStack_78);
  unnamed_function_2145(auStack_50);
  unnamed_function_2145(auStack_28);
  return;
}



/* F3113   WASM index 3113  Address 0x8031fe10 */

void unnamed_function_3113(undefined4 param1)

{
  unnamed_function_2145(0x1e2db0);
  return;
}



/* F3114   WASM index 3114  Address 0x8031fe1d */

void unnamed_function_3114(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e2ddc;
  if (iRam001e2ddc != 0) {
    if (iRam001e2de0 != 0) {
      iVar2 = iRam001e2ddc + -0x34;
      iVar3 = iRam001e2de0 * 0x38;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) &&
           ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
        iVar3 = iVar3 + -0x38;
      } while (iVar3 != 0);
    }
    iRam001e2de0 = (iVar1 - iRam001e2ddc) / 0x38;
    unnamed_function_14769(iRam001e2ddc);
  }
  return;
}



/* F3115   WASM index 3115  Address 0x8031feb4 */

void unnamed_function_3115
               (undefined4 *param1,undefined8 *param2,undefined1 (*param3) [16],
               undefined1 (*param4) [16])

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 param3_00;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined8 uStack_160;
  int iStack_158;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  int iStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined1 auStack_e8 [16];
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  uint *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *pcStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  char *pcStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*param3)[0] == '\x05') {
    uStack_4 = 6;
    uStack_8 = 0x138052;
    uStack_128 = 0x600138052;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_128);
    if (*pcVar4 == '\x03') {
      uStack_c = 6;
      uStack_10 = 0x138052;
      uStack_130 = 0x600138052;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_130);
      piVar11 = (int *)0x1c0b90;
      if (*pcVar4 == '\x03') {
        piVar11 = *(int **)(pcVar4 + 0x10);
      }
      iVar18 = (int)*(char *)((int)piVar11 + 0xb);
      iVar3 = piVar11[1];
      if (-1 < iVar18) {
        iVar3 = iVar18;
      }
      if (iVar3 == 4) {
        piVar13 = (int *)*piVar11;
        if (-1 < iVar18) {
          piVar13 = piVar11;
        }
        if (*piVar13 == 0x776f6c66) {
          auStack_b0 = *param3;
          uVar10 = *(undefined4 *)param3[1];
          piVar11 = *(int **)(param3[1] + 4);
          if (piVar11 != (int *)0x0) {
            piVar11[1] = piVar11[1] + 1;
          }
          uVar12 = *(undefined4 *)(param3[1] + 8);
          piVar13 = *(int **)(param3[1] + 0xc);
          if (piVar13 != (int *)0x0) {
            piVar13[1] = piVar13[1] + 1;
          }
          uVar14 = *(undefined4 *)param3[2];
          piVar15 = *(int **)(param3[2] + 4);
          if (piVar15 != (int *)0x0) {
            piVar15[1] = piVar15[1] + 1;
          }
          puVar6 = (undefined4 *)export::_Znwm(0x3c);
          *puVar6 = 0x1779b8;
          *(undefined8 *)(puVar6 + 1) = 0;
          *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
          param1[1] = puVar6;
          puVar19 = puVar6 + 3;
          *param1 = puVar19;
          uStack_14 = 7;
          uStack_18 = 0x1427cf;
          uStack_148 = 0x7001427cf;
          param3_00 = unnamed_function_7014(param3,&uStack_148);
          unnamed_function_3102(&pcStack_84,param2,param3_00);
          if (*(char *)((int)param2 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_68,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
          }
          else {
            iStack_60 = *(int *)(param2 + 1);
            uStack_68 = *param2;
          }
          auStack_58 = auStack_b0;
          auStack_48._4_4_ = piVar11;
          auStack_48._0_4_ = uVar10;
          if (piVar11 != (int *)0x0) {
            piVar11[1] = piVar11[1] + 1;
          }
          uStack_40._0_4_ = uVar12;
          uStack_40._4_4_ = piVar13;
          if (piVar13 != (int *)0x0) {
            piVar13[1] = piVar13[1] + 1;
          }
          auStack_38._4_4_ = piVar15;
          auStack_38._0_4_ = uVar14;
          if (piVar15 != (int *)0x0) {
            piVar15[1] = piVar15[1] + 1;
          }
          puVar6[1] = puVar6[1] + 1;
          uStack_30._0_4_ = puVar19;
          uStack_30._4_4_ = puVar6;
          iStack_1c = 0x18c708;
          uStack_20 = 0xdfa;
          puStack_28 = (undefined8 *)export::_Znwm(0x40);
          if (iStack_60 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puStack_28,(undefined4)uStack_68,uStack_68._4_4_);
          }
          else {
            *(int *)(puStack_28 + 1) = iStack_60;
            *puStack_28 = uStack_68;
          }
          pcVar4 = pcStack_84;
          *(undefined1 (*) [16])(puStack_28 + 2) = auStack_58;
          *(undefined1 (*) [16])(puStack_28 + 4) = _auStack_48;
          *(undefined4 **)((int)puStack_28 + 0x3c) = uStack_30._4_4_;
          *(undefined4 **)(puStack_28 + 7) = (undefined4 *)uStack_30;
          puStack_28[6] = auStack_38;
          _auStack_48 = ZEXT816(0);
          _auStack_38 = ZEXT816(0);
          if (*pcStack_84 == '\x01') {
            if (pcStack_84[1] == '\0') {
              (**(code **)((ulonglong)uStack_20 * 4))(&puStack_28,pcStack_84 + 4);
            }
          }
          else {
            if (*(int *)(pcStack_84 + 0x1c) == *(int *)(pcStack_84 + 0x20)) {
              puVar9 = (undefined8 *)unnamed_function_180(pcStack_84 + 0x18,&puStack_28);
            }
            else {
              puVar9 = (undefined8 *)
                       (*(int *)(pcStack_84 + 0x18) + *(int *)(pcStack_84 + 0x1c) * 0x10);
              *puVar9 = CONCAT44(uStack_24,puStack_28);
              *(uint *)(puVar9 + 1) = uStack_20;
              *(int *)((int)puVar9 + 0xc) = iStack_1c;
              if (*(int *)(iStack_1c + 4) != 0) {
                uStack_20 = 0;
                iStack_1c = 0x1743cc;
              }
              puVar9 = puVar9 + 2;
            }
            *(int *)(pcVar4 + 0x1c) = (int)puVar9 - *(int *)(pcVar4 + 0x18) >> 4;
          }
          puVar6[1] = puVar6[1] + 1;
          iStack_6c = 0x18c718;
          uStack_70 = 0xdfb;
          puStack_78 = (undefined4 *)export::_Znwm(8);
          puStack_78[1] = puVar6;
          *puStack_78 = puVar19;
          if (*pcStack_84 == '\x01') {
            if (pcStack_84[1] == '\x01') {
              unnamed_function_329(&puStack_78,pcStack_84 + 0xc);
            }
          }
          else {
            if (*(int *)(pcStack_84 + 0x28) == *(int *)(pcStack_84 + 0x2c)) {
              puVar9 = (undefined8 *)unnamed_function_180(pcStack_84 + 0x24,&puStack_78);
            }
            else {
              puVar9 = (undefined8 *)
                       (*(int *)(pcStack_84 + 0x24) + *(int *)(pcStack_84 + 0x28) * 0x10);
              *(undefined4 *)((int)puVar9 + 0xc) = 0x18c718;
              *puVar9 = CONCAT44(uStack_74,puStack_78);
              *(undefined4 *)(puVar9 + 1) = 0xdfb;
              iStack_6c = 0x1743cc;
              uStack_70 = 0;
              puVar9 = puVar9 + 2;
            }
            *(int *)(pcStack_84 + 0x28) = (int)puVar9 - *(int *)(pcStack_84 + 0x24) >> 4;
          }
          if (*(uint *)(iStack_6c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
          }
          if (*(uint *)(iStack_1c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
          }
          unnamed_function_3117(&uStack_68);
          if ((piStack_80 != (int *)0x0) &&
             (iVar3 = piStack_80[1], piStack_80[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_80 + 8) * 4))(piStack_80);
            iVar3 = piStack_80[2];
            if ((iVar3 == 0) || (piStack_80[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_80 + 0x10) * 4))(piStack_80);
            }
          }
          if ((piVar15 != (int *)0x0) && (iVar3 = piVar15[1], piVar15[1] = iVar3 + -1, iVar3 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar3 = piVar15[2];
            if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          if ((piVar13 != (int *)0x0) && (iVar3 = piVar13[1], piVar13[1] = iVar3 + -1, iVar3 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar3 = piVar13[2];
            if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          if (piVar11 == (int *)0x0) {
            return;
          }
          iVar3 = piVar11[1];
          piVar11[1] = iVar3 + -1;
          if (iVar3 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
          iVar3 = piVar11[2];
          if ((iVar3 != 0) && (piVar11[2] = iVar3 + -1, iVar3 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          return;
        }
      }
    }
    if ((*param3)[0] == '\x05') {
      uStack_b4 = 6;
      uStack_b8 = 0x138052;
      uStack_138 = 0x600138052;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_138);
      auStack_b0 = *pauVar5;
      iVar3 = *(int *)(pauVar5[1] + 4);
      auStack_a0 = *(undefined1 (*) [8])pauVar5[1];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uStack_98 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_94 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_94 != (int *)0x0) {
        *(int *)((int)piStack_94 + 4) = *(int *)((int)piStack_94 + 4) + 1;
      }
      uStack_90._0_4_ = *(undefined4 *)pauVar5[2];
      uStack_90._4_4_ = *(int **)(pauVar5[2] + 4);
      if (uStack_90._4_4_ != (int *)0x0) {
        uStack_90._4_4_[1] = uStack_90._4_4_[1] + 1;
      }
      goto code_r0x80320632;
    }
  }
  uStack_90._0_4_ = 0;
  uStack_90._4_4_ = (int *)0x0;
  _auStack_a0 = ZEXT816(0);
  auStack_b0 = ZEXT816(0);
code_r0x80320632:
  unnamed_function_3118(&pcStack_84,auStack_b0);
  piVar11 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar10 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar10 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar10 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  if ((*param3)[0] == '\x05') {
    uStack_c4 = 7;
    uStack_c8 = 0x1427cf;
    uStack_140 = 0x7001427cf;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_140);
    auStack_b0 = *pauVar5;
    iVar3 = *(int *)(pauVar5[1] + 4);
    auStack_a0 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_98 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_94 = *(int **)(pauVar5[1] + 0xc);
    if (piStack_94 != (int *)0x0) {
      *(int *)((int)piStack_94 + 4) = *(int *)((int)piStack_94 + 4) + 1;
    }
    iVar3 = *(int *)(pauVar5[2] + 4);
    uStack_90 = *(undefined8 *)pauVar5[2];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  else {
    uStack_90 = 0;
    _auStack_a0 = ZEXT816(0);
    auStack_b0 = ZEXT816(0);
  }
  unnamed_function_3102(&pcStack_c0,param2,auStack_b0);
  if (uStack_7c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,pcStack_84,piStack_80);
  }
  else {
    iStack_118 = uStack_7c;
    uStack_120 = CONCAT44(piStack_80,pcStack_84);
  }
  auStack_110 = *param3;
  uStack_100 = *(undefined4 *)param3[1];
  piStack_fc = *(int **)(param3[1] + 4);
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  uStack_f8 = *(undefined4 *)(param3[1] + 8);
  piStack_f4 = *(int **)(param3[1] + 0xc);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  uStack_f0 = *(undefined4 *)param3[2];
  piStack_ec = *(int **)(param3[2] + 4);
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  puStack_cc = (uint *)0x18c748;
  uStack_d0 = 0xdfc;
  auStack_e8 = *param4;
  puStack_d8 = (undefined8 *)export::_Znwm(0x48);
  *(int *)(puStack_d8 + 1) = iStack_118;
  *puStack_d8 = uStack_120;
  *(undefined1 (*) [16])(puStack_d8 + 2) = auStack_110;
  *(undefined4 *)(puStack_d8 + 4) = uStack_100;
  *(int **)((int)puStack_d8 + 0x24) = piStack_fc;
  uStack_120 = 0;
  iStack_118 = 0;
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  *(undefined4 *)(puStack_d8 + 5) = uStack_f8;
  *(int **)((int)puStack_d8 + 0x2c) = piStack_f4;
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  *(undefined4 *)(puStack_d8 + 6) = uStack_f0;
  *(int **)((int)puStack_d8 + 0x34) = piStack_ec;
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  *(undefined1 (*) [16])(puStack_d8 + 7) = auStack_e8;
  puVar6 = (undefined4 *)export::_Znwm(0x3c);
  puVar2 = puStack_cc;
  uVar1 = uStack_d0;
  *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar6 + 1) = 1;
  *puVar6 = 0x1779b8;
  param1[1] = puVar6;
  puVar19 = puVar6 + 3;
  *param1 = puVar19;
  puVar9 = puStack_d8;
  if (*puStack_cc != 0) {
    puVar9 = (undefined8 *)(**(code **)((ulonglong)*puStack_cc * 4))(puStack_d8);
  }
  iStack_164 = 0x18c728;
  uStack_168 = 0xdff;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  pcVar4 = pcStack_c0;
  puVar7[3] = uStack_d4;
  puVar7[2] = puVar9;
  puVar7[1] = puVar6;
  *puVar7 = puVar19;
  puVar7[5] = puVar2;
  puVar7[4] = uVar1;
  uVar16 = puVar2[1];
  puStack_170 = puVar7;
  if (*pcStack_c0 == '\x01') {
    if (pcStack_c0[1] == '\0') {
      (**(code **)((ulonglong)uVar1 * 4))(&uStack_160,puVar7 + 2,pcStack_c0 + 4);
      uStack_188 = uStack_160;
      unnamed_function_258(puVar7,&uStack_188);
    }
  }
  else {
    if (*(int *)(pcStack_c0 + 0x1c) == *(int *)(pcStack_c0 + 0x20)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_c0 + 0x18,&puStack_170);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_c0 + 0x18) + *(int *)(pcStack_c0 + 0x1c) * 0x10);
      *puVar8 = CONCAT44(uStack_16c,puVar7);
      *(undefined4 *)(puVar8 + 1) = uStack_168;
      *(int *)((int)puVar8 + 0xc) = iStack_164;
      if (*(int *)(iStack_164 + 4) != 0) {
        uStack_168 = 0;
        iStack_164 = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcVar4 + 0x1c) = (int)puVar8 - *(int *)(pcVar4 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_164 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_164 + 4) * 4))(puStack_170);
  }
  puVar17 = (uint *)0x1743cc;
  if (uVar16 == 0) {
    puVar17 = puVar2;
  }
  if (puVar17[1] != 0) {
    (**(code **)((ulonglong)puVar17[1] * 4))(puVar9);
  }
  puVar6[1] = puVar6[1] + 1;
  iVar3 = 0x18c738;
  iStack_174 = 0x18c738;
  uStack_178 = 0xe00;
  puVar7 = (undefined4 *)export::_Znwm(8);
  puVar7[1] = puVar6;
  *puVar7 = puVar19;
  puStack_180 = puVar7;
  if (*pcStack_c0 == '\x01') {
    if (pcStack_c0[1] == '\x01') {
      if (pcStack_c0[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_160,*(undefined4 *)(pcStack_c0 + 0xc),*(undefined4 *)(pcStack_c0 + 0x10))
        ;
      }
      else {
        iStack_158 = *(int *)(pcStack_c0 + 0x14);
        uStack_160 = *(undefined8 *)(pcStack_c0 + 0xc);
      }
      unnamed_function_275(puVar7,&uStack_160);
      if (iStack_158 < 0) {
        unnamed_function_14769((undefined4)uStack_160);
      }
    }
  }
  else {
    if (*(int *)(pcStack_c0 + 0x28) == *(int *)(pcStack_c0 + 0x2c)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_c0 + 0x24,&puStack_180);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_c0 + 0x24) + *(int *)(pcStack_c0 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x18c738;
      *puVar9 = CONCAT44(uStack_17c,puVar7);
      *(undefined4 *)(puVar9 + 1) = 0xe00;
      iStack_174 = 0x1743cc;
      uStack_178 = 0;
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_c0 + 0x28) = (int)puVar9 - *(int *)(pcStack_c0 + 0x24) >> 4;
    iVar3 = iStack_174;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_180);
  }
  if (puStack_cc[1] != 0) {
    (**(code **)((ulonglong)puStack_cc[1] * 4))(puStack_d8);
  }
  piVar11 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar3 = piStack_f4[1], piStack_f4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar3 = piStack_fc[1], piStack_fc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (iStack_118 < 0) {
    unnamed_function_14769((undefined4)uStack_120);
  }
  if ((piStack_bc != (int *)0x0) && (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar3 = piStack_bc[2];
    if ((iVar3 == 0) || (piStack_bc[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
    }
  }
  piVar11 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar11[2];
    if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar10 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar10 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar10 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  if (uStack_7c._3_1_ < '\0') {
    unnamed_function_14769(pcStack_84);
  }
  return;
}



/* F3116   WASM index 3116  Address 0x80320fe7 */

void unnamed_function_3116(int *param1,undefined4 *param2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  ulonglong *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 (*pauStack_70) [16];
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar5 = *param1;
  uStack_54 = 4;
  uStack_58 = 0x12f9d2;
  uStack_88 = 0x40012f9d2;
  uVar2 = unnamed_function_7014(iVar5 + 0x10,&uStack_88);
  uStack_5c = 4;
  uStack_60 = 0x13c6c5;
  uStack_90 = 0x40013c6c5;
  uVar2 = unnamed_function_7014(uVar2,&uStack_90);
  unnamed_function_3102(&pcStack_50,iVar5,uVar2);
  auStack_80 = *(undefined1 (*) [16])(iVar5 + 0x10);
  uVar2 = *(undefined4 *)(iVar5 + 0x20);
  iVar6 = *(int *)(iVar5 + 0x24);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  uVar7 = *(undefined4 *)(iVar5 + 0x28);
  iVar8 = *(int *)(iVar5 + 0x2c);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar9 = *(undefined4 *)(iVar5 + 0x30);
  iVar10 = *(int *)(iVar5 + 0x34);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uVar11 = *(undefined4 *)(iVar5 + 0x38);
  iVar12 = *(int *)(iVar5 + 0x3c);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  uVar13 = *param2;
  iVar14 = param2[1];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  iStack_64 = 0x18c6e8;
  uStack_68 = 0xdfd;
  auStack_48 = auStack_80;
  uStack_18 = uVar13;
  iStack_14 = iVar14;
  pauStack_70 = (undefined1 (*) [16])export::_Znwm(0x38);
  *(int *)(pauStack_70[1] + 0xc) = iVar8;
  *(undefined4 *)(pauStack_70[1] + 8) = uVar7;
  *(int *)(pauStack_70[1] + 4) = iVar6;
  *(undefined4 *)pauStack_70[1] = uVar2;
  *(int *)(pauStack_70[2] + 0xc) = iVar12;
  *(undefined4 *)(pauStack_70[2] + 8) = uVar11;
  *(int *)(pauStack_70[2] + 4) = iVar10;
  *(undefined4 *)pauStack_70[2] = uVar9;
  *(int *)(pauStack_70[3] + 4) = iVar14;
  *(undefined4 *)pauStack_70[3] = uVar13;
  *pauStack_70 = auStack_80;
  auStack_38 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  unnamed_function_3138(auStack_48);
  pcVar1 = pcStack_50;
  if (*pcStack_50 == '\x01') {
    if (pcStack_50[1] == '\0') {
      (**(code **)((ulonglong)uStack_68 * 4))(&pauStack_70,pcStack_50 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_50 + 0x1c) == *(int *)(pcStack_50 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x18,&pauStack_70);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_50 + 0x18) + *(int *)(pcStack_50 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_6c,pauStack_70);
      *(uint *)(puVar3 + 1) = uStack_68;
      *(int *)((int)puVar3 + 0xc) = iStack_64;
      if (*(int *)(iStack_64 + 4) != 0) {
        uStack_68 = 0;
        iStack_64 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar2 = *(undefined4 *)(iVar5 + 0x38);
  iVar5 = *(int *)(iVar5 + 0x3c);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar6 = 0x18c6f8;
  auStack_48._8_4_ = 0xdfe;
  auStack_48._12_4_ = 0x18c6f8;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar2;
  auStack_48._0_4_ = param1_00;
  if (*pcStack_50 == '\x01') {
    if (pcStack_50[1] == '\x01') {
      if (pcStack_50[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_50 + 0xc),*(undefined4 *)(pcStack_50 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_50 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_50 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_50 + 0x28) == *(int *)(pcStack_50 + 0x2c)) {
      puVar4 = (ulonglong *)unnamed_function_180(pcStack_50 + 0x24,auStack_48);
    }
    else {
      puVar4 = (ulonglong *)(*(int *)(pcStack_50 + 0x24) + *(int *)(pcStack_50 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18c6f8;
      *puVar4 = auStack_48._0_8_;
      *(undefined4 *)(puVar4 + 1) = 0xdfe;
      auStack_48._8_4_ = 0;
      auStack_48._12_4_ = 0x1743cc;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_50 + 0x28) = (int)puVar4 - *(int *)(pcStack_50 + 0x24) >> 4;
    iVar6 = auStack_48._12_4_;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(auStack_48._0_4_);
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(pauStack_70);
  }
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piStack_4c[2];
    if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  return;
}



/* F3117   WASM index 3117  Address 0x8032144e */

undefined4 * unnamed_function_3117(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0xf];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F3118   WASM index 3118  Address 0x803215c3 */

void unnamed_function_3118(undefined8 *param1,char *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int param3;
  int iVar4;
  int *param1_00;
  int iVar5;
  int *piVar6;
  int *param2_00;
  int iVar7;
  
  if ((*param2 == '\x03') && (iRam001e2d98 != 0)) {
    iVar3 = iRam001e2d98 * 0xc;
    piVar1 = piRam001e2d94;
    do {
      param3 = piVar1[1];
      iVar5 = (int)*(char *)((int)piVar1 + 0xb);
      iVar2 = param3;
      if (-1 < iVar5) {
        iVar2 = iVar5;
      }
      piVar6 = (int *)0x1c0b90;
      if (*param2 == '\x03') {
        piVar6 = *(int **)(param2 + 0x10);
      }
      iVar7 = (int)*(char *)((int)piVar6 + 0xb);
      iVar4 = piVar6[1];
      if (-1 < iVar7) {
        iVar4 = iVar7;
      }
      if (iVar2 == iVar4) {
        iVar4 = *piVar1;
        param1_00 = (int *)iVar4;
        if (-1 < iVar5) {
          param1_00 = piVar1;
        }
        param2_00 = (int *)*piVar6;
        if (-1 < iVar7) {
          param2_00 = piVar6;
        }
        iVar2 = unnamed_function_14743(param1_00,param2_00,iVar2);
        if (iVar2 == 0) {
          if (-1 < iVar5) {
            *(int *)(param1 + 1) = piVar1[2];
            *param1 = *(undefined8 *)piVar1;
            return;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1,iVar4,param3);
          return;
        }
      }
      piVar1 = piVar1 + 3;
      iVar3 = iVar3 + -0xc;
    } while (iVar3 != 0);
  }
  *(undefined1 *)((int)param1 + 4) = 0;
  *(undefined4 *)param1 = 0x706f7270;
  *(undefined1 *)((int)param1 + 0xb) = 4;
  return;
}



/* F3119   WASM index 3119  Address 0x803216af */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_3119(ulonglong *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong *param2_00;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  int *piVar22;
  int *piVar23;
  ulonglong *puVar24;
  int iVar25;
  undefined8 **ppuVar26;
  uint uVar27;
  undefined8 uVar28;
  double param3_00;
  double dVar29;
  double param4;
  undefined8 uStack_158;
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
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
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
  int aiStack_70 [6];
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined2 uStack_4f;
  char cStack_4d;
  undefined4 uStack_4c;
  double dStack_48;
  double dStack_40;
  undefined8 uStack_38;
  double dStack_30;
  double dStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 **ppuStack_18;
  undefined8 *puStack_14;
  int **ppiStack_10;
  undefined8 *puStack_4;
  
  bVar1 = false;
  iVar17 = *param2;
  pcVar18 = (char *)(iVar17 + 0x10);
  if (*(char *)(iVar17 + 0x10) == '\x05') {
    uStack_74 = 10;
    uStack_78 = 0x145467;
    uStack_d0 = 0xa00145467;
    uVar14 = unnamed_function_7014(pcVar18,&uStack_d0);
    uVar14 = unnamed_function_7010(uVar14);
  }
  else {
    uVar14 = 0;
  }
  unnamed_function_3111(param1,iVar17,param3,uVar14,iVar17 + 0x38);
  if (*(char *)(iVar17 + 0x10) == '\x05') {
    uStack_7c = 5;
    uStack_80 = 0x137288;
    uStack_d8 = 0x500137288;
    pcVar13 = (char *)unnamed_function_7014(pcVar18,&uStack_d8);
    if (*pcVar13 == '\x04') {
      uStack_84 = 5;
      uStack_88 = 0x137288;
      uStack_e0 = 0x500137288;
      uVar14 = unnamed_function_7014(pcVar18,&uStack_e0);
      uVar15 = unnamed_function_7011(uVar14);
      if (2 < uVar15) {
        uStack_8c = 5;
        uStack_90 = 0x137288;
        uVar9 = *param1;
        uStack_e8 = 0x500137288;
        uVar14 = unnamed_function_7014(pcVar18,&uStack_e8);
        pcVar13 = (char *)unnamed_function_7012(uVar14,0);
        uStack_94 = 5;
        uStack_98 = 0x137288;
        dVar29 = *(double *)(pcVar13 + 8);
        cVar2 = *pcVar13;
        uStack_f0 = 0x500137288;
        uVar14 = unnamed_function_7014(pcVar18,&uStack_f0);
        pcVar13 = (char *)unnamed_function_7012(uVar14,1);
        uStack_9c = 5;
        uStack_a0 = 0x137288;
        param3_00 = *(double *)(pcVar13 + 8);
        uStack_f8 = 0x500137288;
        if (1 < (byte)(cVar2 - 1U)) {
          dVar29 = NAN;
        }
        if (1 < (byte)(*pcVar13 - 1U)) {
          param3_00 = NAN;
        }
        uVar14 = unnamed_function_7014(pcVar18,&uStack_f8);
        pcVar13 = (char *)unnamed_function_7012(uVar14,2);
        param4 = *(double *)(pcVar13 + 8);
        if (1 < (byte)(*pcVar13 - 1U)) {
          param4 = NAN;
        }
        unnamed_function_3110((int)uVar9,dVar29,param3_00,param4);
      }
    }
    if (*pcVar18 == '\x05') {
      uStack_a4 = 0xb;
      uStack_a8 = 0x131e50;
      uStack_100 = 0xb00131e50;
      uVar14 = unnamed_function_7014(pcVar18,&uStack_100);
      iVar17 = unnamed_function_7010(uVar14);
      if (iVar17 != 0) {
        uVar9 = *param1;
        *(undefined1 *)((int)uVar9 + 0x72) = 0;
        *(undefined1 *)((int)uVar9 + 0x20) = 1;
      }
      if (*pcVar18 == '\x05') {
        uStack_ac = 7;
        uStack_b0 = 0x12e523;
        uStack_108 = 0x70012e523;
        pcVar13 = (char *)unnamed_function_7014(pcVar18,&uStack_108);
        if (*pcVar13 == '\x02') {
          uStack_b4 = 7;
          uStack_b8 = 0x12e523;
          uStack_110 = 0x70012e523;
          pcVar13 = (char *)unnamed_function_7014(pcVar18,&uStack_110);
          uVar28 = *(undefined8 *)(pcVar13 + 8);
          if (1 < (byte)(*pcVar13 - 1U)) {
            uVar28 = 0;
          }
          *(undefined8 *)((int)*param1 + 0x28) = uVar28;
        }
        if (*pcVar18 == '\x05') {
          uStack_c0 = 0x142443;
          uStack_bc = 5;
          uStack_118 = 0x500142443;
          pcVar13 = (char *)unnamed_function_7014(pcVar18,&uStack_118);
          if (*pcVar13 == '\x05') {
            uStack_c4 = 5;
            uStack_c8 = 0x142443;
            uStack_120 = 0x500142443;
            uVar14 = unnamed_function_7014(pcVar18,&uStack_120);
            uStack_1c = 5;
            uStack_20 = 0x137288;
            uStack_128 = 0x500137288;
            pcVar13 = (char *)unnamed_function_7014(uVar14,&uStack_128);
            if (*pcVar13 == '\x04') {
              uVar15 = unnamed_function_7011(pcVar13);
              bVar1 = 2 < uVar15;
            }
            uVar9 = *param1;
            iVar17 = *(int *)((int)param1 + 4);
            uStack_58 = *param1;
            if (iVar17 != 0) {
              *(int *)(iVar17 + 8) = *(int *)(iVar17 + 8) + 1;
            }
            if (bVar1) {
              pcVar16 = (char *)unnamed_function_7012(pcVar13,0);
              uVar28 = *(undefined8 *)(pcVar16 + 8);
              if (1 < (byte)(*pcVar16 - 1U)) {
                uVar28 = 0x3ff0000000000000;
              }
              uStack_50 = (undefined1)uVar28;
              uStack_4f = (undefined2)((ulonglong)uVar28 >> 8);
              cStack_4d = (char)((ulonglong)uVar28 >> 0x18);
              uStack_4c = (undefined4)((ulonglong)uVar28 >> 0x20);
              pcVar16 = (char *)unnamed_function_7012(pcVar13,1);
              dStack_48 = *(double *)(pcVar16 + 8);
              if (1 < (byte)(*pcVar16 - 1U)) {
                dStack_48 = 1.0;
              }
              pcVar13 = (char *)unnamed_function_7012(pcVar13,2);
              dStack_40 = *(double *)(pcVar13 + 8);
              if (1 < (byte)(*pcVar13 - 1U)) {
                dStack_40 = 1.0;
              }
            }
            else {
              dStack_48 = 1.0;
              uStack_50 = 0;
              uStack_4f = 0;
              cStack_4d = '\0';
              uStack_4c = 0x3ff00000;
              dStack_40 = 1.0;
            }
            aiStack_70[5] = 3;
            aiStack_70[4] = 0x13a2b4;
            uStack_130 = 0x30013a2b4;
            pcVar13 = (char *)unnamed_function_7014(uVar14,&uStack_130);
            aiStack_70[3] = 3;
            aiStack_70[2] = 0x12f601;
            uStack_38 = *(undefined8 *)(pcVar13 + 8);
            uStack_138 = 0x30012f601;
            if (1 < (byte)(*pcVar13 - 1U)) {
              uStack_38 = 0x3fd3333333333333;
            }
            pcVar13 = (char *)unnamed_function_7014(uVar14,&uStack_138);
            aiStack_70[1] = 6;
            aiStack_70[0] = 0x145df5;
            dStack_30 = *(double *)(pcVar13 + 8);
            uStack_140 = 0x600145df5;
            if (1 < (byte)(*pcVar13 - 1U)) {
              dStack_30 = 1.0;
            }
            pcVar13 = (char *)unnamed_function_7014(uVar14,&uStack_140);
            dVar29 = *(double *)(pcVar13 + 8);
            if (1 < (byte)(*pcVar13 - 1U)) {
              dVar29 = 2.5;
            }
            dStack_28 = 0.1;
            if (0.1 <= dVar29) {
              dStack_28 = dVar29;
            }
            if (cRam001e2de8 == '\0') {
              unnamed_function_14685(0xdf9);
              cRam001e2de8 = '\x01';
            }
            uVar15 = uRam001e2de0;
            puStack_4 = piRam001e2ddc + uRam001e2de0 * 7;
            ppiStack_10 = &piRam001e2ddc;
            puStack_14 = &uStack_58;
            ppuStack_18 = &puStack_4;
            if (uRam001e2de0 == uRam001e2de4) {
              uVar19 = uRam001e2de0 + 1;
              if (0x4924924 < uVar19) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar27 = uRam001e2de4 << 1;
              if (uRam001e2de4 << 1 <= uVar19) {
                uVar27 = uVar19;
              }
              uVar19 = 0x4924924;
              if (uRam001e2de4 < 0x2492492) {
                uVar19 = uVar27;
              }
              if (0x4924924 < uVar19) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar17 = export::_Znwm(uVar19 * 0x38);
              puVar20 = (undefined4 *)(iVar17 + uVar15 * 0x38);
              *puVar20 = (ulonglong *)uStack_58;
              puVar20[1] = uStack_58._4_4_;
              if (uStack_58._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_58._4_4_ + 8) = *(int *)((int)uStack_58._4_4_ + 8) + 1;
                uVar15 = uRam001e2de0;
              }
              auVar8._8_8_ = dStack_28;
              auVar8._0_8_ = dStack_30;
              *(undefined1 (*) [16])(puVar20 + 10) = auVar8;
              auVar7._8_8_ = uStack_38;
              auVar7._0_8_ = dStack_40;
              *(undefined1 (*) [16])(puVar20 + 6) = auVar7;
              auVar6._1_2_ = uStack_4f;
              auVar6[0] = uStack_50;
              auVar6[3] = cStack_4d;
              auVar6._4_4_ = uStack_4c;
              auVar6._8_8_ = dStack_48;
              *(undefined1 (*) [16])(puVar20 + 2) = auVar6;
              puVar10 = piRam001e2ddc;
              puVar21 = (undefined8 *)(puVar20 + uVar15 * -0xe);
              if (uVar15 != 0) {
                iVar17 = uVar15 * 0x38;
                puVar11 = piRam001e2ddc;
                puVar12 = puVar21;
                if (((iVar17 - 0x38U) / 0x38 & 1) == 0) {
                  *puVar21 = *piRam001e2ddc;
                  *puVar10 = 0;
                  *(undefined1 (*) [16])(puVar21 + 5) = *(undefined1 (*) [16])(puVar10 + 5);
                  *(undefined1 (*) [16])(puVar21 + 3) = *(undefined1 (*) [16])(puVar10 + 3);
                  *(undefined1 (*) [16])(puVar21 + 1) = *(undefined1 (*) [16])(puVar10 + 1);
                  puVar11 = puVar10 + 7;
                  puVar12 = puVar21 + 7;
                }
                if (0x37 < iVar17 - 0x38U) {
                  do {
                    *puVar12 = *puVar11;
                    *puVar11 = 0;
                    *(undefined1 (*) [16])(puVar12 + 5) = *(undefined1 (*) [16])(puVar11 + 5);
                    *(undefined1 (*) [16])(puVar12 + 3) = *(undefined1 (*) [16])(puVar11 + 3);
                    *(undefined1 (*) [16])(puVar12 + 1) = *(undefined1 (*) [16])(puVar11 + 1);
                    *(undefined4 *)((int)puVar12 + 0x3c) = *(undefined4 *)((int)puVar11 + 0x3c);
                    *(undefined4 *)(puVar12 + 7) = *(undefined4 *)(puVar11 + 7);
                    *(undefined4 *)((int)puVar11 + 0x3c) = 0;
                    *(undefined4 *)(puVar11 + 7) = 0;
                    *(undefined1 (*) [16])(puVar12 + 8) = *(undefined1 (*) [16])(puVar11 + 8);
                    *(undefined1 (*) [16])(puVar12 + 10) = *(undefined1 (*) [16])(puVar11 + 10);
                    *(undefined1 (*) [16])(puVar12 + 0xc) = *(undefined1 (*) [16])(puVar11 + 0xc);
                    puVar12 = puVar12 + 0xe;
                    puVar11 = puVar11 + 0xe;
                  } while (puVar11 != puVar10 + uVar15 * 7);
                }
                piVar22 = (int *)((int)puVar10 + 4);
                do {
                  piVar23 = (int *)*piVar22;
                  if ((piVar23 != (int *)0x0) &&
                     ((iVar25 = piVar23[2], iVar25 == 0 || (piVar23[2] = iVar25 + -1, iVar25 == 0)))
                     ) {
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                  }
                  piVar22 = piVar22 + 0xe;
                  iVar17 = iVar17 + -0x38;
                } while (iVar17 != 0);
              }
              puVar10 = piRam001e2ddc;
              uRam001e2de0 = (int)(uVar15 * 0x38 + 0x38) / 0x38;
              bVar1 = piRam001e2ddc != (undefined8 *)0x0;
              piRam001e2ddc = puVar21;
              uRam001e2de4 = uVar19;
              if (bVar1) {
                unnamed_function_14769(puVar10);
              }
              *ppuStack_18 = (undefined8 *)(puVar20 + 0xe);
            }
            else {
              *(int *)((int)puStack_4 + 4) = iVar17;
              *(int *)puStack_4 = (int)uVar9;
              if (iVar17 != 0) {
                *(int *)(iVar17 + 8) = *(int *)(iVar17 + 8) + 1;
              }
              auVar5._8_8_ = dStack_28;
              auVar5._0_8_ = dStack_30;
              *(undefined1 (*) [16])(puStack_4 + 5) = auVar5;
              auVar4._8_8_ = uStack_38;
              auVar4._0_8_ = dStack_40;
              *(undefined1 (*) [16])(puStack_4 + 3) = auVar4;
              auVar3._1_2_ = uStack_4f;
              auVar3[0] = uStack_50;
              auVar3[3] = cStack_4d;
              auVar3._4_4_ = uStack_4c;
              auVar3._8_8_ = dStack_48;
              *(undefined1 (*) [16])(puStack_4 + 1) = auVar3;
              puStack_4 = puStack_4 + 7;
            }
            uRam001e2de0 = ((int)puStack_4 - (int)piRam001e2ddc) / 0x38;
            unnamed_function_3110
                      ((int)*param1,
                       (double)CONCAT44(uStack_4c,CONCAT13(cStack_4d,CONCAT21(uStack_4f,uStack_50)))
                       * dStack_30,dStack_30 * dStack_48,dStack_30 * dStack_40);
            if ((uStack_58._4_4_ != (int *)0x0) &&
               ((iVar17 = uStack_58._4_4_[2], iVar17 == 0 ||
                (uStack_58._4_4_[2] = iVar17 + -1, iVar17 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 0x10) * 4))(uStack_58._4_4_);
            }
          }
          if (*pcVar18 == '\x05') {
            uStack_1c = 4;
            uStack_20 = 0x1439bf;
            uStack_148 = 0x4001439bf;
            uVar14 = unnamed_function_7014(pcVar18,&uStack_148);
            iVar17 = unnamed_function_7010(uVar14);
            if (iVar17 != 0) {
              aiStack_70[5] = 4;
              aiStack_70[4] = 0x1439bf;
              uStack_150 = 0x4001439bf;
              pcVar13 = (char *)unnamed_function_7014(pcVar18,&uStack_150);
              if (*pcVar13 == '\x03') {
                aiStack_70[3] = 4;
                aiStack_70[2] = 0x1439bf;
                uStack_158 = 0x4001439bf;
                pcVar18 = (char *)unnamed_function_7014(pcVar18,&uStack_158);
                puVar24 = (ulonglong *)0x1c0b90;
                if (*pcVar18 == '\x03') {
                  puVar24 = *(ulonglong **)(pcVar18 + 0x10);
                }
                if (*(char *)((int)puVar24 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_58,(int)*puVar24,*(undefined4 *)((int)puVar24 + 4));
                }
                else {
                  uVar14 = (undefined4)puVar24[1];
                  uStack_50 = (undefined1)uVar14;
                  uStack_4f = (undefined2)((uint)uVar14 >> 8);
                  cStack_4d = (char)((uint)uVar14 >> 0x18);
                  uStack_58 = *puVar24;
                }
                goto code_r0x803220c6;
              }
            }
          }
        }
      }
    }
  }
  uStack_58 = uStack_58 & 0xffffffffffffff00;
  cStack_4d = '\0';
code_r0x803220c6:
  iVar17 = (int)*param1;
  puVar24 = (ulonglong *)(iVar17 + 0xc);
  if (puVar24 != &uStack_58) {
    iVar25 = (int)cStack_4d;
    if (*(char *)(iVar17 + 0x17) < '\0') {
      iVar17 = (int)uStack_58._4_4_;
      param2_00 = (ulonglong *)uStack_58;
      if (-1 < iVar25) {
        iVar17 = iVar25;
        param2_00 = &uStack_58;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar24,param2_00,iVar17);
    }
    else if (iVar25 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar24,(ulonglong *)uStack_58,uStack_58._4_4_);
    }
    else {
      *(uint *)(iVar17 + 0x14) = CONCAT13(cStack_4d,CONCAT21(uStack_4f,uStack_50));
      *puVar24 = uStack_58;
    }
  }
  if (cStack_4d < '\0') {
    unnamed_function_14769((ulonglong *)uStack_58);
  }
  uStack_50 = 0;
  uStack_58 = 0x656c646e75426666;
  cStack_4d = '\b';
  puStack_4 = &uStack_58;
  aiStack_70[0] = (int)*param1 + 0xe8;
  unnamed_function_684(&ppuStack_18,aiStack_70,puStack_4,&puStack_4);
  if (*(char *)((int)ppuStack_18 + 0x1f) < '\0') {
    ppuStack_18[6] = (undefined8 *)0x6;
    ppuVar26 = (undefined8 **)ppuStack_18[5];
  }
  else {
    *(undefined1 *)((int)ppuStack_18 + 0x1f) = 6;
    ppuVar26 = ppuStack_18 + 5;
  }
  *(undefined1 *)((int)ppuVar26 + 6) = 0;
  *(undefined2 *)(ppuVar26 + 1) = uRam0013b13d;
  *ppuVar26 = piRam0013b139;
  if (cStack_4d < '\0') {
    unnamed_function_14769((ulonglong *)uStack_58);
  }
  *(int *)((int)*param1 + 0xd0) = *(int *)((int)*param1 + 0xd0) + 1;
  return;
}



/* F3120   WASM index 3120  Address 0x80322245 */

void unnamed_function_3120(undefined4 *param1,undefined8 *param2,byte *param3)

{
  byte bVar1;
  ushort uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  undefined4 *puVar7;
  ulonglong *puVar8;
  undefined8 *param1_00;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  undefined8 ****ppppuVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined2 uVar18;
  longlong lVar19;
  ulonglong uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 auStack_ec [2];
  undefined4 uStack_e4;
  int iStack_e0;
  undefined8 ***pppuStack_dc;
  longlong lStack_d8;
  undefined1 auStack_d0 [4];
  int *piStack_cc;
  ulonglong uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_98;
  int iStack_90;
  undefined8 uStack_8c;
  int iStack_84;
  undefined8 uStack_80;
  ulonglong uStack_78;
  int iStack_70;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 ***pppuStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  int *piStack_24;
  int *piStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar6 = CONCAT22(*(char *)((int)param2 + 0xb) >> 7,(short)*(char *)((int)param2 + 0xb));
  piVar10 = (int *)(iVar6 + 1);
  if ((int *)0x7fffffee < piVar10) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (piVar10 < (int *)0xb) {
    uStack_30._0_4_ = CONCAT13((char)piVar10,(undefined3)uStack_30);
    ppppuVar5 = &pppuStack_38;
  }
  else {
    ppppuVar5 = (undefined4 ****)export::_Znwm(((uint)piVar10 & 0x7ffffff0) + 0x10);
    uStack_30 = CONCAT44(uStack_30._4_4_,((uint)piVar10 & 0x7ffffff0) + 0x80000010);
    pppuStack_38 = ppppuVar5;
    piStack_34 = piVar10;
  }
  if (iVar6 != 0) {
    memory_copy(0,0,iVar6,param2,ppppuVar5);
  }
  *(undefined2 *)((int)ppppuVar5 + iVar6) = 0x7c;
  bVar1 = param3[0xb];
  pbVar14 = *(byte **)param3;
  if (-1 < (char)bVar1) {
    pbVar14 = param3;
  }
  uVar11 = *(uint *)(param3 + 4);
  if (-1 < (char)bVar1) {
    uVar11 = CONCAT22((char)bVar1 >> 7,(short)(char)bVar1);
  }
  iVar6 = ((uint)uStack_30 & 0x7fffffff) - 1;
  uVar16 = (undefined1)iVar6;
  uVar17 = (undefined1)((uint)iVar6 >> 8);
  uVar18 = (undefined2)((uint)iVar6 >> 0x10);
  piVar10 = (int *)(int)uStack_30._3_1_;
  if (-1 < (int)piVar10) {
    uVar16 = 10;
    uVar17 = 0;
    uVar18 = 0;
  }
  piVar12 = piStack_34;
  if (-1 < (int)piVar10) {
    piVar12 = piVar10;
  }
  if ((uint)(CONCAT22(uVar18,CONCAT11(uVar17,uVar16)) - (int)piVar12) < uVar11) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_38,CONCAT22(uVar18,CONCAT11(uVar17,uVar16)),
               (int)piVar12 + (uVar11 - CONCAT22(uVar18,CONCAT11(uVar17,uVar16))),piVar12,piVar12,0,
               uVar11,pbVar14);
  }
  else if (uVar11 != 0) {
    ppppuVar5 = (undefined4 ****)pppuStack_38;
    if (-1 < (int)piVar10) {
      ppppuVar5 = &pppuStack_38;
    }
    if (uVar11 != 0) {
      memory_copy(0,0,uVar11,pbVar14,(int)piVar12 + (int)ppppuVar5);
    }
    piVar12 = (int *)(uVar11 + (int)piVar12);
    piVar10 = piVar12;
    if (-1 < uStack_30._3_1_) {
      uStack_30 = CONCAT44(uStack_30._4_4_,CONCAT13((char)piVar12,(undefined3)uStack_30)) &
                  0xffffffff7fffffff;
      piVar10 = piStack_34;
    }
    piStack_34 = piVar10;
    *(undefined1 *)((int)piVar12 + (int)ppppuVar5) = 0;
  }
  iStack_8 = (uint)uStack_30;
  uStack_10 = CONCAT44(piStack_34,pppuStack_38);
  iVar6 = unnamed_function_169(0x1e2d58,&uStack_10);
  if (iVar6 != 0) {
    *param1 = *(undefined4 *)(iVar6 + 0x14);
    iVar6 = *(int *)(iVar6 + 0x18);
    param1[1] = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    goto code_r0x80322dde;
  }
  piVar10 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar10 + 3) = 0;
  *piVar10 = 0x1745a4;
  piVar10[1] = 0;
  piVar10[2] = 0;
  puVar7 = (undefined4 *)export::_Znwm(0x3c);
  *puVar7 = 0x18c5e4;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 (*) [16])(puVar7 + 3) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar7 + 7) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT216(0);
  param1[1] = puVar7;
  *param1 = puVar7 + 3;
  piStack_40 = (int *)0x1e2d58;
  unnamed_function_1614(&pppuStack_38,&piStack_40,&uStack_10,&uStack_10,param1);
  pppuStack_38 = (undefined4 ***)*param1;
  piStack_34 = (int *)param1[1];
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  piVar12 = piVar10 + 3;
  if (iStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,(undefined4)uStack_10,uStack_10._4_4_);
  }
  else {
    iStack_28 = iStack_8;
    uStack_30 = uStack_10;
  }
  piVar10[1] = piVar10[1] + 1;
  piStack_24 = piVar12;
  piStack_20 = piVar10;
  if ((char)param3[0xb] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1c,*(undefined4 *)param3,*(undefined4 *)(param3 + 4));
  }
  else {
    iStack_14 = *(int *)(param3 + 8);
    uStack_1c = *(undefined8 *)param3;
  }
  uVar2 = (ushort)(char)param3[0xb];
  uVar11 = CONCAT22((char)param3[0xb] >> 7,uVar2);
  if (uVar11 == 0) {
    uStack_c8 = (ulonglong)(byte)uStack_c8;
    piStack_3c = (int *)export::_Znwm(0x68);
    *piStack_3c = 0x17430c;
    piStack_3c[1] = 0;
    piStack_3c[2] = 0;
    piStack_40 = piStack_3c + 4;
    memory_fill(0,0x58,0,piStack_40);
    uStack_c8 = uStack_c8 & 0xffffffffffffff00;
    auStack_c0 = ZEXT216(0);
    auStack_b0 = ZEXT216(0);
    auStack_110 = ZEXT216(0);
    auStack_100 = ZEXT216(0);
    uStack_118 = uStack_c8;
    unnamed_function_178(&piStack_40,&uStack_118);
  }
  else {
    uVar13 = uVar2 & 7;
    uVar4 = 0xcbf29ce484222325;
    pbVar14 = param3;
    if (uVar11 < 8) {
code_r0x80322748:
      do {
        uVar4 = (uVar4 ^ *pbVar14) * 0x100000001b3;
        pbVar14 = pbVar14 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    else {
      uVar11 = uVar11 & 0xfffffff8;
      do {
        lVar19 = ((ulonglong)pbVar14[5] ^
                 ((ulonglong)pbVar14[4] ^
                 ((ulonglong)pbVar14[3] ^
                 ((ulonglong)pbVar14[2] ^
                 ((ulonglong)pbVar14[1] ^ (uVar4 ^ *pbVar14) * 0x100000001b3) * 0x100000001b3) *
                 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3;
        uVar4 = ((ulonglong)pbVar14[7] ^
                CONCAT44((int)((ulonglong)lVar19 >> 0x20),
                         CONCAT22((short)((ulonglong)lVar19 >> 0x10),
                                  CONCAT11((char)((ulonglong)lVar19 >> 8),pbVar14[6] ^ (byte)lVar19)
                                 )) * 0x100000001b3) * 0x100000001b3;
        pbVar14 = pbVar14 + 8;
        uVar11 = uVar11 - 8;
      } while (uVar11 != 0);
      if ((uVar2 & 7) != 0) goto code_r0x80322748;
    }
    pppuStack_dc = (undefined8 ***)export::_Znwm(0x20);
    ((undefined8 ****)pppuStack_dc)[0] = (undefined8 ***)0x30303030;
    ((undefined8 ****)pppuStack_dc)[1] = (undefined8 ***)0x30303030;
    ((undefined8 ****)pppuStack_dc)[2] = (undefined8 ***)0x30303030;
    ((undefined8 ****)pppuStack_dc)[3] = (undefined8 ***)0x30303030;
    *(undefined1 *)((undefined8 ****)pppuStack_dc + 4) = 0;
    lStack_d8 = -0x7fffffdffffffff0;
    iVar6 = 0xe;
    do {
      ppppuVar15 = (undefined8 ****)pppuStack_dc;
      if (-1 < lStack_d8) {
        ppppuVar15 = &pppuStack_dc;
      }
      *(undefined1 *)((int)ppppuVar15 + iVar6 + 1) =
           *(undefined1 *)(((ushort)uVar4 & 0xf) + 0x140bb1);
      ppppuVar15 = (undefined8 ****)pppuStack_dc;
      if (-1 < lStack_d8) {
        ppppuVar15 = &pppuStack_dc;
      }
      *(undefined1 *)((int)ppppuVar15 + iVar6) =
           *(undefined1 *)(((uint)uVar4 >> 4 & 0xf) + 0x140bb1);
      uVar4 = uVar4 >> 8;
      iVar6 = iVar6 + -2;
    } while (iVar6 != -2);
    puVar8 = (ulonglong *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&pppuStack_dc,0,0x168e18,3);
    auStack_c0._0_4_ = (int)puVar8[1];
    uStack_c8 = *puVar8;
    *puVar8 = 0;
    *(undefined4 *)(puVar8 + 1) = 0;
    unnamed_function_4477(auStack_d0,&uStack_c8);
    iStack_e0 = 0x191300;
    uStack_e4 = 0x162b;
    unnamed_function_2900(&piStack_40,auStack_d0,auStack_ec);
    if (*(uint *)(iStack_e0 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_e0 + 4) * 4))(auStack_ec[0]);
    }
    if ((piStack_cc != (int *)0x0) &&
       (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar6 = piStack_cc[2];
      if ((iVar6 == 0) || (piStack_cc[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
      }
    }
    if (auStack_c0[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_c8);
    }
    if (lStack_d8 < 0) {
      unnamed_function_14769(pppuStack_dc);
    }
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_90 = *(int *)(param2 + 1);
    uStack_98 = *param2;
  }
  if ((char)param3[0xb] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_8c,*(undefined4 *)param3,*(undefined4 *)(param3 + 4));
  }
  else {
    iStack_84 = *(int *)(param3 + 8);
    uStack_8c = *(undefined8 *)param3;
  }
  uStack_80 = CONCAT44(piStack_34,pppuStack_38);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  if (iStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_78,(uint)uStack_30,uStack_30._4_4_);
  }
  else {
    iStack_70 = iStack_28;
    uStack_78 = uStack_30;
  }
  uStack_6c = CONCAT44(piStack_20,piStack_24);
  if (piStack_20 != (int *)0x0) {
    piStack_20[1] = piStack_20[1] + 1;
  }
  if (iStack_14 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_64,(undefined4)uStack_1c,uStack_1c._4_4_);
  }
  else {
    iStack_5c = iStack_14;
    uStack_64 = uStack_1c;
  }
  piVar10[1] = piVar10[1] + 1;
  uStack_58 = CONCAT44(piVar10,piVar12);
  iStack_44 = 0x18c890;
  uStack_48 = 0xe01;
  param1_00 = (undefined8 *)export::_Znwm(0x48);
  if (iStack_90 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_98,uStack_98._4_4_);
  }
  else {
    *(int *)(param1_00 + 1) = iStack_90;
    *param1_00 = uStack_98;
  }
  if (iStack_84 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),(undefined4)uStack_8c,uStack_8c._4_4_);
  }
  else {
    *(int *)((int)param1_00 + 0x14) = iStack_84;
    *(undefined8 *)((int)param1_00 + 0xc) = uStack_8c;
  }
  iVar6 = iStack_70;
  uVar4 = uStack_78;
  param1_00[3] = uStack_80;
  *(undefined8 *)((int)param1_00 + 0x2c) = uStack_6c;
  uStack_78 = 0;
  param1_00[4] = uVar4;
  iStack_70 = 0;
  *(int *)(param1_00 + 5) = iVar6;
  uStack_80 = 0;
  uStack_6c = 0;
  if (iStack_5c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x34),(undefined4)uStack_64,uStack_64._4_4_);
  }
  else {
    *(int *)((int)param1_00 + 0x3c) = iStack_5c;
    *(undefined8 *)((int)param1_00 + 0x34) = uStack_64;
  }
  piVar12 = piStack_40;
  param1_00[8] = uStack_58;
  uStack_58 = 0;
  puStack_50 = param1_00;
  if ((char)*piStack_40 == '\x01') {
    if (*(char *)((int)piStack_40 + 1) == '\0') {
      (**(code **)((ulonglong)uStack_48 * 4))(&puStack_50,piStack_40 + 2);
    }
  }
  else {
    if (piStack_40[0x10] == piStack_40[0x11]) {
      uVar9 = unnamed_function_180(piStack_40 + 0xf,&puStack_50);
      uVar16 = (undefined1)uVar9;
      uVar17 = (undefined1)((uint)uVar9 >> 8);
      uVar18 = (undefined2)((uint)uVar9 >> 0x10);
    }
    else {
      puVar3 = (undefined8 *)(piStack_40[0xf] + piStack_40[0x10] * 0x10);
      *puVar3 = CONCAT44(uStack_4c,param1_00);
      *(uint *)(puVar3 + 1) = uStack_48;
      *(int *)((int)puVar3 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
      uVar16 = SUB41(puVar3,0);
      uVar17 = (undefined1)((uint)puVar3 >> 8);
      uVar18 = (undefined2)((uint)puVar3 >> 0x10);
    }
    piVar12[0x10] = CONCAT22(uVar18,CONCAT11(uVar17,uVar16)) - piVar12[0xf] >> 4;
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
  }
  unnamed_function_3122(&uStack_98);
  piVar12 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (iStack_14 < 0) {
    unnamed_function_14769((undefined4)uStack_1c);
  }
  piVar12 = piStack_20;
  if ((piStack_20 != (int *)0x0) && (iVar6 = piStack_20[1], piStack_20[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((uint)uStack_30);
  }
  piVar12 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  iVar6 = piVar10[1];
  piVar10[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
code_r0x80322dde:
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3121   WASM index 3121  Address 0x80322e0b */

void unnamed_function_3121(undefined4 *param1,char *param2)

{
  ulonglong uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  ulonglong *puVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  undefined1 auVar18 [16];
  int iVar19;
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int iStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  int iStack_1e8;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  int *apiStack_1c0 [2];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined8 uStack_194;
  ulonglong uStack_18c;
  int iStack_184;
  ulonglong uStack_180;
  undefined8 uStack_178;
  int iStack_170;
  undefined8 uStack_16c;
  ulonglong *puStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  int iStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  ulonglong uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  ulonglong uStack_e8;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined8 uStack_d4;
  int iStack_cc;
  ulonglong *puStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int *piStack_b4;
  int *piStack_b0;
  undefined8 uStack_ac;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar15 = 0;
  uVar12 = 0;
  piVar11 = (int *)*param1;
  if (*param2 == '\x05') {
    uStack_2c = 4;
    uStack_30 = 0x148186;
    uStack_1a8 = 0x400148186;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1a8);
    auStack_28 = *pauVar5;
    iVar2 = *(int *)(pauVar5[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_c = *(int **)(pauVar5[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar2 = *(int *)(pauVar5[2] + 4);
    uStack_8 = *(ulonglong *)pauVar5[2];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*param2 != '\x05') goto code_r0x80322fdd;
    uStack_5c = 4;
    uStack_60 = 0x13d5b4;
    uStack_1b0 = 0x40013d5b4;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1b0);
    auStack_58 = *pauVar5;
    iVar2 = *(int *)(pauVar5[1] + 4);
    auStack_48 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_3c = *(int **)(pauVar5[1] + 0xc);
    if (piStack_3c != (int *)0x0) {
      *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
    }
    iVar2 = *(int *)(pauVar5[2] + 4);
    uStack_38 = *(undefined8 *)pauVar5[2];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
code_r0x80322fdd:
    uStack_38 = 0;
    _auStack_48 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
  }
  iVar2 = unnamed_function_7010(auStack_58);
  if (iVar2 != 0) {
    uStack_64 = 5;
    uStack_68 = 0x1341df;
    uStack_1b8 = 0x5001341df;
    pcVar3 = (char *)unnamed_function_7014(auStack_58,&uStack_1b8);
    if (*pcVar3 == '\x04') {
      if (auStack_28[0] == '\x05') {
        uStack_94 = 9;
        uStack_98 = 0x13522a;
        uStack_1d0 = 0x90013522a;
        uVar7 = unnamed_function_7014(auStack_28,&uStack_1d0);
        iVar2 = unnamed_function_7010(uVar7);
        if (iVar2 == 0) goto code_r0x803233a7;
        uStack_9c = 9;
        uStack_a0 = 0x13522a;
        uStack_1d8 = 0x90013522a;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_1d8);
        auVar18 = *pauVar5;
        uStack_90 = auVar18[0];
        uStack_8f = auVar18._1_7_;
        uStack_88 = auVar18._8_8_;
        uStack_80 = *(undefined4 *)pauVar5[1];
        piStack_7c = *(int **)(pauVar5[1] + 4);
        if (piStack_7c != (int *)0x0) {
          piStack_7c[1] = piStack_7c[1] + 1;
        }
        iVar2 = *(int *)(pauVar5[1] + 0xc);
        _auStack_78 = *(undefined8 *)(pauVar5[1] + 8);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        auStack_74._4_4_ = *(undefined4 *)pauVar5[2];
        auStack_74._8_4_ = *(undefined4 *)(pauVar5[2] + 4);
        if (auStack_74._8_4_ != 0) {
          *(int *)(auStack_74._8_4_ + 4) = *(int *)(auStack_74._8_4_ + 4) + 1;
        }
      }
      else {
code_r0x803233a7:
        _auStack_78 = ZEXT816(0);
        uStack_88 = 0;
        uStack_80 = 0;
        piStack_7c = (int *)0x0;
        uStack_90 = 4;
        puVar6 = (undefined4 *)export::_Znwm(0x18);
        puVar6[5] = 0;
        *puVar6 = 0x1743b8;
        *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
        auStack_74._0_4_ = puVar6;
        auStack_78 = (undefined1  [4])(puVar6 + 3);
      }
      iStack_a4 = 0;
      uStack_ac = 0;
      iVar2 = unnamed_function_7011(&uStack_90);
      if (iVar2 != 0) {
        uVar16 = 0;
        do {
          uVar7 = unnamed_function_7012(&uStack_90,uVar16);
          uStack_148 = 0;
          uStack_150 = uStack_150 & 0xffffffffffff0000;
          unnamed_function_3115(&uStack_1a0,piVar11,uVar7,&uStack_150);
          if (uStack_ac._4_4_ == iStack_a4) {
            puVar10 = (ulonglong *)unnamed_function_346(&uStack_ac,&uStack_1a0);
          }
          else {
            puVar10 = (ulonglong *)((int)uStack_ac + uStack_ac._4_4_ * 8);
            *puVar10 = uStack_1a0;
            uStack_1a0 = 0;
            puVar10 = puVar10 + 1;
          }
          uStack_ac = CONCAT44((int)puVar10 - (int)uStack_ac >> 3,(int)uStack_ac);
          piVar13 = uStack_1a0._4_4_;
          if ((uStack_1a0._4_4_ != (int *)0x0) &&
             (iVar2 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
            iVar2 = piVar13[2];
            if ((iVar2 == 0) || (piVar13[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          uVar8 = unnamed_function_7011(&uStack_90);
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar8);
      }
      piVar13 = (int *)export::_Znwm(0x40);
      *piVar13 = 0x18c760;
      piVar13[1] = 0;
      piVar13[2] = 0;
      *(undefined1 (*) [16])(piVar13 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar13 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar13 + 0xb) = ZEXT816(0);
      piVar13[0xf] = 0;
      piVar17 = piVar13 + 3;
      iVar2 = uStack_ac._4_4_;
      piStack_b4 = piVar17;
      piStack_b0 = piVar13;
      if (uStack_ac._4_4_ == 0) {
        uStack_1f4 = 0;
        uStack_1fc = 0;
        unnamed_function_1802(&piStack_b4,&uStack_1fc);
        iVar15 = (int)uStack_1fc;
        if ((int)uStack_1fc != 0) {
          iVar2 = (int)uStack_1fc;
          if (uStack_1fc._4_4_ != 0) {
            iVar14 = (int)uStack_1fc + -4;
            iVar2 = uStack_1fc._4_4_ << 3;
            do {
              piVar13 = *(int **)(iVar2 + iVar14);
              if ((piVar13 != (int *)0x0) &&
                 (iVar19 = piVar13[1], piVar13[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
                iVar19 = piVar13[2];
                if ((iVar19 == 0) || (piVar13[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                }
              }
              iVar2 = iVar2 + -8;
            } while (iVar2 != 0);
            iVar2 = (int)uStack_1fc;
          }
          uStack_1fc = CONCAT44(iVar15 - iVar2 >> 3,(int)uStack_1fc);
          unnamed_function_14769(iVar2);
        }
      }
      else {
        piVar9 = (int *)export::_Znwm(0x1c);
        *piVar9 = 0x18c77c;
        piVar9[1] = 0;
        piVar9[2] = 0;
        *(undefined1 (*) [16])(piVar9 + 3) = ZEXT816(0);
        unnamed_function_675(piVar9 + 3,iVar2);
        piVar9[6] = uStack_ac._4_4_;
        if (uStack_ac._4_4_ != 0) {
          do {
            piVar13[1] = piVar13[1] + 1;
            piVar9[1] = piVar9[1] + 1;
            iStack_204 = 0x18c790;
            uStack_208 = 0xe11;
            iVar2 = (int)uStack_ac;
            puStack_210 = (undefined4 *)export::_Znwm(0x14);
            puStack_210[4] = uVar12;
            puStack_210[3] = piVar9;
            puStack_210[2] = piVar9 + 3;
            puStack_210[1] = piVar13;
            *puStack_210 = piVar17;
            pcVar3 = *(char **)(iVar2 + iVar15);
            if (*pcVar3 == '\x01') {
              if (pcVar3[1] == '\0') {
                unnamed_function_1804(puStack_210,pcVar3 + 4);
              }
            }
            else {
              if (*(int *)(pcVar3 + 0x1c) == *(int *)(pcVar3 + 0x20)) {
                puVar4 = (undefined8 *)unnamed_function_180(pcVar3 + 0x18,&puStack_210);
              }
              else {
                puVar4 = (undefined8 *)(*(int *)(pcVar3 + 0x18) + *(int *)(pcVar3 + 0x1c) * 0x10);
                *puVar4 = CONCAT44(uStack_20c,puStack_210);
                *(undefined4 *)(puVar4 + 1) = uStack_208;
                *(int *)((int)puVar4 + 0xc) = iStack_204;
                if (*(int *)(iStack_204 + 4) != 0) {
                  uStack_208 = 0;
                  iStack_204 = 0x1743cc;
                }
                puVar4 = puVar4 + 2;
              }
              *(int *)(pcVar3 + 0x1c) = (int)puVar4 - *(int *)(pcVar3 + 0x18) >> 4;
            }
            if (*(uint *)(iStack_204 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_204 + 4) * 4))(puStack_210);
            }
            piVar13[1] = piVar13[1] + 1;
            iStack_214 = 0x18c7a0;
            uStack_218 = 0xe12;
            iVar2 = (int)uStack_ac;
            puVar6 = (undefined4 *)export::_Znwm(8);
            puVar6[1] = piVar13;
            *puVar6 = piVar17;
            pcVar3 = *(char **)(iVar2 + iVar15);
            puStack_220 = puVar6;
            if (*pcVar3 == '\x01') {
              if (pcVar3[1] == '\x01') {
                if (pcVar3[0x17] < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_1f0,*(undefined4 *)(pcVar3 + 0xc),
                             *(undefined4 *)(pcVar3 + 0x10));
                }
                else {
                  iStack_1e8 = *(int *)(pcVar3 + 0x14);
                  uStack_1f0 = *(undefined8 *)(pcVar3 + 0xc);
                }
                unnamed_function_255(puVar6,&uStack_1f0);
                if (iStack_1e8 < 0) {
                  unnamed_function_14769((undefined4)uStack_1f0);
                }
              }
            }
            else {
              if (*(int *)(pcVar3 + 0x28) == *(int *)(pcVar3 + 0x2c)) {
                puVar4 = (undefined8 *)unnamed_function_180(pcVar3 + 0x24,&puStack_220);
              }
              else {
                puVar4 = (undefined8 *)(*(int *)(pcVar3 + 0x24) + *(int *)(pcVar3 + 0x28) * 0x10);
                *puVar4 = CONCAT44(uStack_21c,puVar6);
                *(undefined4 *)(puVar4 + 1) = uStack_218;
                *(int *)((int)puVar4 + 0xc) = iStack_214;
                if (*(int *)(iStack_214 + 4) != 0) {
                  uStack_218 = 0;
                  iStack_214 = 0x1743cc;
                }
                puVar4 = puVar4 + 2;
              }
              *(int *)(pcVar3 + 0x28) = (int)puVar4 - *(int *)(pcVar3 + 0x24) >> 4;
            }
            if (*(uint *)(iStack_214 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_214 + 4) * 4))(puStack_220);
            }
            iVar15 = iVar15 + 8;
            uVar12 = uVar12 + 1;
          } while (uVar12 < uStack_ac._4_4_);
        }
        iVar15 = piVar9[1];
        piVar9[1] = iVar15 + -1;
        if (iVar15 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      if (*(char *)((int)piVar11 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_150,piVar11[3],piVar11[4]);
      }
      else {
        uStack_148 = CONCAT44(uStack_148._4_4_,piVar11[5]);
        uStack_150 = *(ulonglong *)(piVar11 + 3);
      }
      auStack_140 = auStack_28;
      if (auStack_18._4_4_ != 0) {
        *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
      }
      auStack_130 = _auStack_18;
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      uStack_120 = uStack_8;
      if (uStack_8._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
      }
      auStack_118 = auStack_58;
      if (auStack_48._4_4_ != 0) {
        *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
      }
      auStack_108 = _auStack_48;
      if (piStack_3c != (int *)0x0) {
        *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
      }
      if (uStack_38._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
      }
      auStack_f8._8_4_ = piVar11[6];
      auStack_f8._0_8_ = uStack_38;
      auStack_f8._12_4_ = piVar11[7];
      if (auStack_f8._12_4_ != 0) {
        *(int *)(auStack_f8._12_4_ + 4) = *(int *)(auStack_f8._12_4_ + 4) + 1;
      }
      if (*(char *)((int)piVar11 + 0x2b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e8,piVar11[8],piVar11[9]);
      }
      else {
        iStack_e0 = piVar11[10];
        uStack_e8 = *(ulonglong *)(piVar11 + 8);
      }
      iStack_dc = piVar11[0xb];
      iStack_d8 = piVar11[0xc];
      if (iStack_d8 != 0) {
        *(int *)(iStack_d8 + 4) = *(int *)(iStack_d8 + 4) + 1;
      }
      if (*(char *)((int)piVar11 + 0x3f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_d4,piVar11[0xd],piVar11[0xe]);
      }
      else {
        iStack_cc = piVar11[0xf];
        uStack_d4 = *(ulonglong *)(piVar11 + 0xd);
      }
      iStack_bc = 0x18c870;
      uStack_c0 = 0xe02;
      puVar10 = (ulonglong *)export::_Znwm(0x88);
      if (uStack_148._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar10,(undefined4)uStack_150,uStack_150._4_4_);
      }
      else {
        *(undefined4 *)(puVar10 + 1) = (undefined4)uStack_148;
        *puVar10 = uStack_150;
      }
      *(undefined1 (*) [16])(puVar10 + 4) = auStack_130;
      puVar10[6] = uStack_120;
      *(undefined1 (*) [16])(puVar10 + 9) = auStack_108;
      *(undefined1 (*) [16])(puVar10 + 0xb) = auStack_f8;
      *(undefined1 (*) [16])(puVar10 + 2) = auStack_140;
      *(undefined1 (*) [16])(puVar10 + 7) = auStack_118;
      puVar10[0xd] = uStack_e8;
      *(int *)(puVar10 + 0xe) = iStack_e0;
      uStack_e8 = 0;
      auStack_130 = ZEXT816(0);
      uStack_120 = 0;
      auStack_108 = ZEXT816(0);
      auStack_f8 = ZEXT816(0);
      iStack_e0 = 0;
      *(int *)((int)puVar10 + 0x74) = iStack_dc;
      *(int *)(puVar10 + 0xf) = iStack_d8;
      iStack_dc = 0;
      iStack_d8 = 0;
      if (iStack_cc < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((ulonglong *)((int)puVar10 + 0x7c),(undefined4)uStack_d4,uStack_d4._4_4_);
      }
      else {
        *(int *)((int)puVar10 + 0x84) = iStack_cc;
        *(ulonglong *)((int)puVar10 + 0x7c) = uStack_d4;
      }
      piVar13 = piStack_b4;
      puStack_c8 = puVar10;
      if ((char)*piStack_b4 == '\x01') {
        if (*(char *)((int)piStack_b4 + 1) == '\0') {
          (**(code **)((ulonglong)uStack_c0 * 4))(&puStack_c8,piStack_b4 + 1);
        }
      }
      else {
        if (piStack_b4[8] == piStack_b4[9]) {
          puVar4 = (undefined8 *)unnamed_function_180(piStack_b4 + 7,&puStack_c8);
        }
        else {
          puVar4 = (undefined8 *)(piStack_b4[7] + piStack_b4[8] * 0x10);
          *puVar4 = CONCAT44(uStack_c4,puVar10);
          *(uint *)(puVar4 + 1) = uStack_c0;
          *(int *)((int)puVar4 + 0xc) = iStack_bc;
          if (*(int *)(iStack_bc + 4) != 0) {
            uStack_c0 = 0;
            iStack_bc = 0x1743cc;
          }
          puVar4 = puVar4 + 2;
        }
        piVar13[8] = (int)puVar4 - piVar13[7] >> 4;
      }
      if (*(char *)((int)piVar11 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1a0,piVar11[3],piVar11[4]);
      }
      else {
        uStack_198 = piVar11[5];
        uStack_1a0 = *(ulonglong *)(piVar11 + 3);
      }
      iVar15 = piVar11[7];
      uStack_194 = *(undefined8 *)(piVar11 + 6);
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      if (*(char *)((int)piVar11 + 0x2b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18c,piVar11[8],piVar11[9]);
      }
      else {
        iStack_184 = piVar11[10];
        uStack_18c = *(ulonglong *)(piVar11 + 8);
      }
      iVar15 = piVar11[0xc];
      uStack_180 = *(ulonglong *)(piVar11 + 0xb);
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      if (*(char *)((int)piVar11 + 0x3f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_178,piVar11[0xd],piVar11[0xe]);
      }
      else {
        iStack_170 = piVar11[0xf];
        uStack_178 = *(ulonglong *)(piVar11 + 0xd);
      }
      iVar15 = piVar11[0x11];
      uStack_16c = *(undefined8 *)(piVar11 + 0x10);
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      iStack_154 = 0x18c880;
      uStack_158 = 0xe03;
      puVar10 = (ulonglong *)export::_Znwm(0x3c);
      if ((int)uStack_198 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar10,(undefined8 *)uStack_1a0,uStack_1a0._4_4_);
      }
      else {
        *(uint *)(puVar10 + 1) = uStack_198;
        *puVar10 = uStack_1a0;
      }
      iVar15 = iStack_184;
      uVar1 = uStack_18c;
      *(undefined8 *)((int)puVar10 + 0xc) = uStack_194;
      puVar10[4] = uStack_180;
      uStack_18c = 0;
      *(ulonglong *)((int)puVar10 + 0x14) = uVar1;
      iStack_184 = 0;
      *(int *)((int)puVar10 + 0x1c) = iVar15;
      uStack_194 = 0;
      uStack_180 = 0;
      if (iStack_170 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar10 + 5,(undefined4)uStack_178,uStack_178._4_4_);
      }
      else {
        *(int *)(puVar10 + 6) = iStack_170;
        puVar10[5] = uStack_178;
      }
      piVar11 = piStack_b4;
      *(undefined8 *)((int)puVar10 + 0x34) = uStack_16c;
      uStack_16c = 0;
      puStack_160 = puVar10;
      if ((char)*piStack_b4 == '\x01') {
        if (*(char *)((int)piStack_b4 + 1) == '\x01') {
          (**(code **)((ulonglong)uStack_158 * 4))(&puStack_160,piStack_b4 + 4);
        }
      }
      else {
        if (piStack_b4[0xb] == piStack_b4[0xc]) {
          puVar4 = (undefined8 *)unnamed_function_180(piStack_b4 + 10,&puStack_160);
        }
        else {
          puVar4 = (undefined8 *)(piStack_b4[10] + piStack_b4[0xb] * 0x10);
          *puVar4 = CONCAT44(uStack_15c,puVar10);
          *(uint *)(puVar4 + 1) = uStack_158;
          *(int *)((int)puVar4 + 0xc) = iStack_154;
          if (*(int *)(iStack_154 + 4) != 0) {
            uStack_158 = 0;
            iStack_154 = 0x1743cc;
          }
          puVar4 = puVar4 + 2;
        }
        piVar11[0xb] = (int)puVar4 - piVar11[10] >> 4;
      }
      if (*(uint *)(iStack_154 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_154 + 4) * 4))(puStack_160);
      }
      unnamed_function_3147(&uStack_1a0);
      if (*(uint *)(iStack_bc + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(puStack_c8);
      }
      unnamed_function_3148(&uStack_150);
      piVar11 = piStack_b0;
      if ((piStack_b0 != (int *)0x0) &&
         (iVar15 = piStack_b0[1], piStack_b0[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b0 + 8) * 4))(piStack_b0);
        iVar15 = piVar11[2];
        if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      iVar15 = (int)uStack_ac;
      if ((int)uStack_ac != 0) {
        iVar2 = (int)uStack_ac;
        if (uStack_ac._4_4_ != 0) {
          iVar14 = (int)uStack_ac + -4;
          iVar2 = uStack_ac._4_4_ << 3;
          do {
            piVar11 = *(int **)(iVar2 + iVar14);
            if ((piVar11 != (int *)0x0) &&
               (iVar19 = piVar11[1], piVar11[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
              iVar19 = piVar11[2];
              if ((iVar19 == 0) || (piVar11[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
            iVar2 = iVar2 + -8;
          } while (iVar2 != 0);
          iVar2 = (int)uStack_ac;
        }
        uStack_ac = CONCAT44(iVar15 - iVar2 >> 3,(int)uStack_ac);
        unnamed_function_14769(iVar2);
      }
      uVar7 = auStack_74._8_4_;
      if (((int *)auStack_74._8_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_74._8_4_ + 4), *(int *)(auStack_74._8_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._8_4_ + 8) * 4))(auStack_74._8_4_);
        iVar15 = *(int *)(uVar7 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_74._0_4_;
      if (((int *)auStack_74._0_4_ != (int *)0x0) &&
         (iVar15 = *(int *)(auStack_74._0_4_ + 4), *(int *)(auStack_74._0_4_ + 4) = iVar15 + -1,
         iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._0_4_ + 8) * 4))(auStack_74._0_4_);
        iVar15 = *(int *)(uVar7 + 8);
        if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar11 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar15 = piStack_7c[1], piStack_7c[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar15 = piVar11[2];
        if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      goto code_r0x80324337;
    }
  }
  iVar2 = (int)*(char *)((int)piVar11 + 0xb);
  iVar15 = piVar11[1];
  if (-1 < iVar2) {
    iVar15 = iVar2;
  }
  uVar12 = iVar15 + 1;
  if (0x7fffffee < uVar12) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar13 = (int *)*piVar11;
  if (uVar12 < 0xb) {
    uStack_198 = CONCAT13((char)uVar12,(undefined3)uStack_198);
    puVar4 = &uStack_1a0;
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
    uStack_198 = (uVar12 & 0x7ffffff0) + 0x80000010;
    uStack_1a0 = CONCAT44(uVar12,puVar4);
  }
  if (iVar15 != 0) {
    if (-1 < iVar2) {
      piVar13 = piVar11;
    }
    memory_copy(0,0,iVar15,piVar13,puVar4);
  }
  *(undefined2 *)((int)puVar4 + iVar15) = 0x7c;
  uVar12 = (uint)*(char *)((int)piVar11 + 0x17);
  piVar13 = (int *)piVar11[3];
  if (-1 < (int)uVar12) {
    piVar13 = piVar11 + 3;
  }
  uVar16 = piVar11[4];
  if (-1 < (int)uVar12) {
    uVar16 = uVar12;
  }
  iVar15 = (uStack_198 & 0x7fffffff) - 1;
  iVar2 = (int)uStack_198._3_1_;
  if (-1 < iVar2) {
    iVar15 = 10;
  }
  iVar14 = (int)uStack_1a0._4_4_;
  if (-1 < iVar2) {
    iVar14 = iVar2;
  }
  if ((uint)(iVar15 - iVar14) < uVar16) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_1a0,iVar15,(uVar16 + iVar14) - iVar15,iVar14,iVar14,0,uVar16,piVar13);
  }
  else if (uVar16 != 0) {
    puVar4 = (undefined8 *)uStack_1a0;
    if (-1 < iVar2) {
      puVar4 = &uStack_1a0;
    }
    if (uVar16 != 0) {
      memory_copy(0,0,uVar16,piVar13,iVar14 + (int)puVar4);
    }
    iVar14 = uVar16 + iVar14;
    if ((int)uStack_198 < 0) {
      uStack_1a0 = CONCAT44(iVar14,(undefined8 *)uStack_1a0);
    }
    else {
      uStack_198 = CONCAT13((char)iVar14,(undefined3)uStack_198) & 0x7fffffff;
    }
    *(undefined1 *)(iVar14 + (int)puVar4) = 0;
  }
  uStack_148 = CONCAT44(uStack_148._4_4_,uStack_198);
  uStack_150 = uStack_1a0;
  uStack_1a0 = 0;
  uStack_198 = 0;
  iVar15 = unnamed_function_169(0x1e2d58,&uStack_150);
  if (iVar15 != 0) {
    unnamed_function_175(0x1e2d58,iVar15);
  }
  if (uStack_148._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_150);
  }
  if ((int)uStack_198 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1a0);
  }
  if (*(char *)piVar11[0xb] == '\x01') {
    iVar15 = unnamed_function_169(0x1e2d58,piVar11 + 8);
    if (iVar15 != 0) {
      unnamed_function_175(0x1e2d58,iVar15);
    }
    apiStack_1c0[0] = (int *)piVar11[0xd];
    if (-1 < *(char *)((int)piVar11 + 0x3f)) {
      apiStack_1c0[0] = piVar11 + 0xd;
    }
    unnamed_function_7048(2,0x13679a,apiStack_1c0);
  }
  uStack_1c8 = 0;
  uStack_150 = 0;
  unnamed_function_258(piVar11 + 6,&uStack_1c8);
code_r0x80324337:
  piVar11 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar15 = piVar11[2];
    if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar15 = piStack_3c[1], piStack_3c[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar15 = piVar11[2];
    if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar7 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar15 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar15 + -1,
     iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar15 = *(int *)(uVar7 + 8);
    if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  piVar11 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar15 = piVar11[2];
    if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar15 = piVar11[2];
    if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar7 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar15 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar15 + -1,
     iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar15 = *(int *)(uVar7 + 8);
    if ((iVar15 == 0) || (*(int *)(uVar7 + 8) = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  return;
}



/* F3122   WASM index 3122  Address 0x80324544 */

undefined4 * unnamed_function_3122(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x11];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x3f) < '\0') {
    unnamed_function_14769(param1[0xd]);
  }
  piVar1 = (int *)param1[0xc];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    unnamed_function_14769(param1[8]);
  }
  piVar1 = (int *)param1[7];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F3123   WASM index 3123  Address 0x803246af */

/* WARNING: Removing unreachable block (ram,0x80324c9f) */
/* WARNING: Removing unreachable block (ram,0x80324cb2) */
/* WARNING: Removing unreachable block (ram,0x80324cca) */
/* WARNING: Removing unreachable block (ram,0x80324cd6) */
/* WARNING: Removing unreachable block (ram,0x80324cc8) */
/* WARNING: Removing unreachable block (ram,0x80324cd9) */
/* WARNING: Removing unreachable block (ram,0x80324cb0) */
/* WARNING: Removing unreachable block (ram,0x80324cf4) */
/* WARNING: Removing unreachable block (ram,0x80324d07) */
/* WARNING: Removing unreachable block (ram,0x80324d1f) */
/* WARNING: Removing unreachable block (ram,0x80324d2b) */
/* WARNING: Removing unreachable block (ram,0x80324d1d) */
/* WARNING: Removing unreachable block (ram,0x80324d2e) */
/* WARNING: Removing unreachable block (ram,0x80324d05) */

void unnamed_function_3123(undefined4 *param1,undefined8 *param2,undefined8 *param3,uint *param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  uint param4_00;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  
  uVar12 = 0;
  piVar6 = (int *)export::_Znwm(0x3f0);
  *piVar6 = 0x18c8a8;
  piVar6[1] = 0;
  piVar6[2] = 0;
  iVar11 = *(int *)((int)param2 + 4);
  uVar3 = *param2;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  iVar11 = *(int *)((int)param3 + 4);
  uVar4 = *param3;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  param4_00 = *param4;
  piVar9 = piVar6 + 4;
  piVar6[5] = 0;
  piVar6[6] = 0;
  *piVar9 = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar6[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar6 + 9);
  *(undefined1 (*) [16])(piVar6 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar6 + 0x20) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar6 + 0x1c) = auVar2;
  piVar6[0x28] = 0;
  piVar6[0x29] = 0;
  memory_copy(0,0,0x80,0x198078,piVar6 + 0x2a);
  memory_copy(0,0,0x80,0x198078,piVar6 + 0x4a);
  piVar6[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar6 + 0x6c);
  piVar6[0x84] = 1;
  piVar6[0x82] = 0;
  piVar6[0x83] = 0;
  piVar6[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar6 + 0x85) = ZEXT816(0);
  piVar6[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x8a) = ZEXT816(0);
  piVar6[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x8f) = ZEXT816(0);
  piVar6[0x9b] = 0x1743cc;
  piVar6[0x9a] = 0x173;
  piVar6[0x97] = 0x1743cc;
  piVar6[0x96] = 0x173;
  piVar6[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x198078,piVar6 + 0x9c);
  memory_copy(0,0,0x48,0x1980f8,piVar6 + 0xbc);
  piVar6[0xd3] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar6 + 0xd2) = 0;
  piVar6[0xd6] = 0;
  piVar6[0xd7] = 0;
  piVar6[0xd4] = 0;
  piVar6[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0xd8) = ZEXT816(0);
  piVar6[0xe9] = 0;
  piVar6[0xea] = 0;
  *(undefined8 *)(piVar6 + 0xe4) = uVar3;
  piVar6[0xe3] = 0x1743cc;
  piVar6[0xe2] = 0x174;
  piVar6[0xde] = 0;
  piVar6[0xdf] = 0;
  piVar6[0xdc] = 0;
  piVar6[0xdd] = 0x3ff00000;
  *(undefined8 *)((int)piVar6 + 0x3a9) = 0;
  puVar7 = (undefined8 *)export::_Znwm(8);
  piVar6[0xe6] = (int)puVar7;
  *puVar7 = uVar4;
  piVar6[0xe7] = 1;
  piVar6[0xe8] = 1;
  piVar6[0xf4] = 0;
  piVar6[0xf5] = 0;
  *piVar9 = 0x19816c;
  *(undefined1 (*) [16])(piVar6 + 0xf6) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar6 + 0xed) = ZEXT816(0);
  *(undefined8 *)((int)piVar6 + 0x3c1) = 0;
  piVar6[0xfa] = 0;
  piVar6[0xfb] = -0x40100000;
  *(undefined1 *)(piVar6 + 8) = 5;
  puVar8 = (undefined4 *)export::_Znwm(0x90);
  *puVar8 = 0x175164;
  *(undefined8 *)(puVar8 + 1) = 0;
  iVar11 = unnamed_function_686(puVar8 + 4,0,0x10,param4_00,0);
  piVar6[0xed] = iVar11;
  piVar10 = (int *)piVar6[0xee];
  piVar6[0xee] = (int)puVar8;
  if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar6[0xf1] = param4_00;
  iVar11 = piVar6[0xed];
  *(undefined4 *)(iVar11 + 0x20) = 1;
  if (0 < (int)param4_00) {
    puVar8 = *(undefined4 **)(iVar11 + 4);
    if (param4_00 != 1) {
      puVar5 = puVar8;
      do {
        *puVar5 = 0x3f800000;
        *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
        puVar5[5] = 0x3f800000;
        *(undefined1 (*) [16])(puVar5 + 6) = ZEXT816(0);
        puVar5[10] = 0x3f800000;
        *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
        *(undefined8 *)(puVar5 + 0xf) = 0x3f8000003f800000;
        *(undefined1 (*) [16])(puVar5 + 0x11) = ZEXT816(0);
        puVar5[0x15] = 0x3f800000;
        *(undefined1 (*) [16])(puVar5 + 0x16) = ZEXT816(0);
        puVar5[0x1a] = 0x3f800000;
        *(undefined1 (*) [16])(puVar5 + 0x1b) = ZEXT816(0);
        puVar5[0x1f] = 0x3f800000;
        puVar5 = puVar5 + 0x20;
        uVar12 = uVar12 + 2;
      } while ((param4_00 & 0x7ffffffe) != uVar12);
      if ((param4_00 & 1) == 0) goto code_r0x80324c95;
    }
    puVar8 = puVar8 + uVar12 * 0x10;
    *puVar8 = 0x3f800000;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    puVar8[5] = 0x3f800000;
    *(undefined1 (*) [16])(puVar8 + 6) = ZEXT816(0);
    puVar8[10] = 0x3f800000;
    *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
    puVar8[0xf] = 0x3f800000;
  }
code_r0x80324c95:
  param1[1] = piVar6;
  *param1 = piVar9;
  piVar10 = (int *)piVar6[6];
  if (piVar10 == (int *)0x0) {
    piVar6[5] = (int)piVar9;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
  }
  else {
    if (piVar10[1] != -1) {
      return;
    }
    piVar6[5] = (int)piVar9;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar11 = piVar6[1];
  piVar6[1] = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F3124   WASM index 3124  Address 0x80324e32 */

void unnamed_function_3124
               (undefined4 *param1,undefined4 param2,int *param3,undefined1 (*param4) [16])

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint *puVar3;
  undefined1 auVar4 [4];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  int *piVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  undefined8 *puVar23;
  undefined8 *param2_00;
  undefined4 *puVar24;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int *piStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  uint *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  char *pcStack_2c;
  int *piStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_1c;
  char *pcStack_14;
  undefined1 auStack_10 [16];
  
  iVar22 = 0;
  if (*param3 == 0) {
code_r0x80324e5b:
    iVar14 = param3[1];
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    puVar7 = (undefined4 *)export::_Znwm(0x3c);
    *puVar7 = 0x1779b8;
    *(undefined8 *)(puVar7 + 1) = 0;
    *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
    param1[1] = puVar7;
    *param1 = puVar7 + 3;
    auStack_54._0_4_ = iVar14;
    auStack_58 = (undefined1  [4])iVar22;
    uStack_d8 = _auStack_58;
    unnamed_function_258(param1,&uStack_d8);
    return;
  }
  iVar14 = unnamed_function_7010(param4);
  auVar1 = _auStack_58;
  iVar22 = *param3;
  if (iVar14 == 0) goto code_r0x80324e5b;
  auStack_54[4] = 0;
  _auStack_58 = 0x7265646168536666;
  auVar5 = _auStack_58;
  auStack_54._8_4_ = auVar1._12_4_;
  _auStack_58 = auVar5._0_11_;
  auStack_54[7] = 8;
  iVar22 = unnamed_function_169(iVar22 + 0xe8,auStack_58);
  if (auStack_54[7] < '\0') {
    unnamed_function_14769(auStack_58);
  }
  if (iVar22 != 0) {
    iVar17 = (int)*(char *)(iVar22 + 0x1f);
    iVar14 = *(int *)(iVar22 + 0x18);
    if (-1 < iVar17) {
      iVar14 = iVar17;
    }
    if (iVar14 == 7) {
      piVar9 = *(int **)(iVar22 + 0x14);
      if (-1 < iVar17) {
        piVar9 = (int *)(iVar22 + 0x14);
      }
      if (*piVar9 == 0x61576666 && *(int *)((int)piVar9 + 3) == 0x72657461) {
        uStack_5c = 5;
        uStack_60 = 0x137cb7;
        uStack_98 = 0x500137cb7;
        uVar11 = unnamed_function_7014(param4,&uStack_98);
        iVar22 = unnamed_function_7010(uVar11);
        if (iVar22 == 0) {
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          _auStack_48 = ZEXT816(0);
          _auStack_58 = ZEXT816(0);
        }
        else {
          uStack_64 = 5;
          uStack_68 = 0x137cb7;
          uStack_a0 = 0x500137cb7;
          pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param4,&uStack_a0);
          _auStack_58 = *pauVar8;
          iVar22 = *(int *)(pauVar8[1] + 4);
          auStack_48 = *(undefined1 (*) [8])pauVar8[1];
          if (iVar22 != 0) {
            *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
          }
          uStack_40 = *(undefined4 *)(pauVar8[1] + 8);
          piStack_3c = *(int **)(pauVar8[1] + 0xc);
          if (piStack_3c != (int *)0x0) {
            *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
          }
          uStack_38 = *(undefined4 *)pauVar8[2];
          piStack_34 = *(int **)(pauVar8[2] + 4);
          if (piStack_34 != (int *)0x0) {
            piStack_34[1] = piStack_34[1] + 1;
          }
        }
        unnamed_function_4091(&pcStack_2c,param3,auStack_58);
        piVar9 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar22 = piStack_34[1], piStack_34[1] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar22 = piVar9[2];
          if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar22 = piStack_3c[1], piStack_3c[1] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar22 = piVar9[2];
          if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        uVar11 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar22 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar22 + -1,
           iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar22 = *(int *)(uVar11 + 8);
          if ((iVar22 == 0) || (*(int *)(uVar11 + 8) = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
          }
        }
        auStack_54._6_2_ = 0xa00;
        auStack_54._4_2_ = uRam00145369;
        _auStack_58 = uRam00145361;
        puStack_20 = auStack_58;
        pcStack_14 = pcStack_2c + 0xd4;
        unnamed_function_605(&uStack_1c,&pcStack_14,puStack_20,&puStack_20);
        *(undefined8 *)((int)uStack_1c + 0x18) = 0x3ff0000000000000;
        if (auStack_54[7] < '\0') {
          unnamed_function_14769(auStack_58);
        }
        iVar22 = *param3;
        auStack_54._6_2_ = 0xa00;
        auStack_54._4_2_ = uRam00143c20;
        _auStack_58 = uRam00143c18;
        puStack_20 = auStack_58;
        pcStack_14 = pcStack_2c + 0xe8;
        unnamed_function_684(&uStack_1c,&pcStack_14,puStack_20,&puStack_20);
        puVar13 = (undefined8 *)((int)uStack_1c + 0x14);
        puVar23 = (undefined8 *)(iVar22 + 0xc);
        if (puVar13 != puVar23) {
          iVar14 = (int)*(char *)(iVar22 + 0x17);
          if (*(char *)((int)uStack_1c + 0x1f) < '\0') {
            param2_00 = *(undefined8 **)(iVar22 + 0xc);
            if (-1 < iVar14) {
              param2_00 = puVar23;
            }
            iVar22 = *(int *)(iVar22 + 0x10);
            if (-1 < iVar14) {
              iVar22 = iVar14;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (puVar13,param2_00,iVar22);
          }
          else if (iVar14 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar13,*(undefined4 *)(iVar22 + 0xc),*(undefined4 *)(iVar22 + 0x10));
          }
          else {
            *(undefined4 *)((int)uStack_1c + 0x1c) = *(undefined4 *)(iVar22 + 0x14);
            *puVar13 = *puVar23;
          }
        }
        if (auStack_54[7] < '\0') {
          unnamed_function_14769(auStack_58);
        }
        piVar9 = piStack_28;
        if (piStack_28 != (int *)0x0) {
          piStack_28[1] = piStack_28[1] + 1;
        }
        puVar7 = (undefined4 *)export::_Znwm(0x3c);
        *puVar7 = 0x1779b8;
        *(undefined8 *)(puVar7 + 1) = 0;
        *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
        param1[1] = puVar7;
        *param1 = puVar7 + 3;
        auStack_54._0_4_ = piVar9;
        auStack_58 = (undefined1  [4])pcStack_2c;
        uStack_a8 = _auStack_58;
        unnamed_function_258(param1,&uStack_a8);
        if (piStack_28 == (int *)0x0) {
          return;
        }
        iVar22 = piStack_28[1];
        piStack_28[1] = iVar22 + -1;
        if (iVar22 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
        iVar22 = piStack_28[2];
        if ((iVar22 != 0) && (piStack_28[2] = iVar22 + -1, iVar22 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
        return;
      }
    }
  }
  piVar9 = (int *)export::_Znwm(0x40);
  piVar9[0xf] = 0;
  *(undefined1 (*) [16])(piVar9 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar9 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar9 + 3) = ZEXT816(0);
  *piVar9 = 0x18c600;
  piVar9[1] = 0;
  piVar9[2] = 0;
  uStack_6c = 7;
  uStack_70 = 0x1427cf;
  uStack_b0 = 0x7001427cf;
  pcVar10 = (char *)unnamed_function_7014(param4,&uStack_b0);
  if (*pcVar10 == '\x03') {
    iVar22 = 0x1c0b90;
    if (*pcVar10 == '\x03') {
      iVar22 = *(int *)(pcVar10 + 0x10);
    }
    iVar14 = *(int *)(iVar22 + 4);
    if (-1 < *(char *)(iVar22 + 0xb)) {
      iVar14 = (int)*(char *)(iVar22 + 0xb);
    }
    if (iVar14 == 0) {
      puVar7 = (undefined4 *)export::_Znwm(0x40);
      puVar7[0xf] = 0;
      *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
      *puVar7 = 0x18c600;
      *(undefined8 *)(puVar7 + 1) = 0;
      auStack_54._0_8_ = 0;
      auStack_58[0] = 1;
      uStack_1c = CONCAT44(puVar7,puVar7 + 3);
      uStack_c8 = 0;
      uStack_d0 = _auStack_58;
      unnamed_function_2612(&uStack_1c,&uStack_d0);
      uVar6 = uStack_1c;
      iVar22 = piVar9[1];
      piVar9[1] = iVar22 + -1;
      uStack_1c = 0;
      _auStack_58 = uVar6;
      if (iVar22 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar22 = piVar9[2];
        if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = uStack_1c._4_4_;
      if ((uStack_1c._4_4_ != (int *)0x0) &&
         (iVar22 = uStack_1c._4_4_[1], uStack_1c._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 8) * 4))(uStack_1c._4_4_);
        iVar22 = piVar9[2];
        if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      goto code_r0x80325c80;
    }
  }
  iVar22 = unnamed_function_7010(pcVar10);
  if (iVar22 == 0) {
    puVar7 = (undefined4 *)export::_Znwm(0x40);
    puVar7[0xf] = 0;
    *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
    *puVar7 = 0x18c600;
    *(undefined8 *)(puVar7 + 1) = 0;
    auStack_54._0_8_ = 0;
    auVar1[0xf] = 0;
    auVar1._0_15_ = stack0xffffffa9;
    _auStack_58 = auVar1 << 8;
    uStack_1c = CONCAT44(puVar7,puVar7 + 3);
    uStack_b8 = 0;
    uStack_c0 = _auStack_58;
    unnamed_function_2612(&uStack_1c,&uStack_c0);
    uVar6 = uStack_1c;
    iVar22 = piVar9[1];
    piVar9[1] = iVar22 + -1;
    uStack_1c = 0;
    _auStack_58 = uVar6;
    if (iVar22 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar22 = piVar9[2];
      if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = uStack_1c._4_4_;
    if ((uStack_1c._4_4_ != (int *)0x0) &&
       (iVar22 = uStack_1c._4_4_[1], uStack_1c._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 8) * 4))(uStack_1c._4_4_);
      iVar22 = piVar9[2];
      if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  else {
    unnamed_function_3102(&pcStack_2c,param2,pcVar10);
    puStack_74 = (uint *)0x18c8dc;
    uStack_78 = 0xe04;
    puVar7 = (undefined4 *)export::_Znwm(0x40);
    puVar3 = puStack_74;
    uVar2 = uStack_78;
    puVar7[0xf] = 0;
    *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar7 + 1) = 1;
    *puVar7 = 0x18c600;
    puVar24 = puVar7 + 3;
    uStack_1c = CONCAT44(puVar7,puVar24);
    uVar11 = uStack_80;
    if (*puStack_74 != 0) {
      uVar11 = (**(code **)((ulonglong)*puStack_74 * 4))(uStack_80);
    }
    iStack_f4 = 0x18c8bc;
    uStack_f8 = 0xe06;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    pcVar10 = pcStack_2c;
    puVar12[3] = uStack_7c;
    puVar12[2] = uVar11;
    puVar12[1] = puVar7;
    *puVar12 = puVar24;
    puVar12[5] = puVar3;
    puVar12[4] = uVar2;
    uVar21 = puVar3[1];
    puStack_100 = puVar12;
    if (*pcStack_2c == '\x01') {
      if (pcStack_2c[1] == '\0') {
        (**(code **)((ulonglong)uVar2 * 4))(&uStack_f0,puVar12 + 2,pcStack_2c + 4);
        uStack_118 = CONCAT44(uStack_118._4_4_,iStack_e8);
        uStack_120 = uStack_f0;
        unnamed_function_2612(puVar12,&uStack_120);
      }
    }
    else {
      if (*(int *)(pcStack_2c + 0x1c) == *(int *)(pcStack_2c + 0x20)) {
        puVar13 = (undefined8 *)unnamed_function_180(pcStack_2c + 0x18,&puStack_100);
      }
      else {
        puVar13 = (undefined8 *)(*(int *)(pcStack_2c + 0x18) + *(int *)(pcStack_2c + 0x1c) * 0x10);
        *puVar13 = CONCAT44(uStack_fc,puVar12);
        *(undefined4 *)(puVar13 + 1) = uStack_f8;
        *(int *)((int)puVar13 + 0xc) = iStack_f4;
        if (*(int *)(iStack_f4 + 4) != 0) {
          uStack_f8 = 0;
          iStack_f4 = 0x1743cc;
        }
        puVar13 = puVar13 + 2;
      }
      *(int *)(pcVar10 + 0x1c) = (int)puVar13 - *(int *)(pcVar10 + 0x18) >> 4;
    }
    if (*(uint *)(iStack_f4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(puStack_100);
    }
    puVar15 = (uint *)0x1743cc;
    if (uVar21 == 0) {
      puVar15 = puVar3;
    }
    if (puVar15[1] != 0) {
      (**(code **)((ulonglong)puVar15[1] * 4))(uVar11);
    }
    puVar7[1] = puVar7[1] + 1;
    iVar22 = 0x18c8cc;
    iStack_104 = 0x18c8cc;
    uStack_108 = 0xe07;
    puVar12 = (undefined4 *)export::_Znwm(8);
    puVar12[1] = puVar7;
    *puVar12 = puVar24;
    puStack_110 = puVar12;
    if (*pcStack_2c == '\x01') {
      if (pcStack_2c[1] == '\x01') {
        if (pcStack_2c[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_f0,*(undefined4 *)(pcStack_2c + 0xc),*(undefined4 *)(pcStack_2c + 0x10)
                    );
        }
        else {
          iStack_e8 = *(int *)(pcStack_2c + 0x14);
          uStack_f0 = *(undefined8 *)(pcStack_2c + 0xc);
        }
        unnamed_function_255(puVar12,&uStack_f0);
        if (iStack_e8 < 0) {
          unnamed_function_14769((undefined4)uStack_f0);
        }
      }
    }
    else {
      if (*(int *)(pcStack_2c + 0x28) == *(int *)(pcStack_2c + 0x2c)) {
        puVar13 = (undefined8 *)unnamed_function_180(pcStack_2c + 0x24,&puStack_110);
      }
      else {
        puVar13 = (undefined8 *)(*(int *)(pcStack_2c + 0x24) + *(int *)(pcStack_2c + 0x28) * 0x10);
        *(undefined4 *)((int)puVar13 + 0xc) = 0x18c8cc;
        *puVar13 = CONCAT44(uStack_10c,puVar12);
        *(undefined4 *)(puVar13 + 1) = 0xe07;
        iStack_104 = 0x1743cc;
        uStack_108 = 0;
        puVar13 = puVar13 + 2;
      }
      *(int *)(pcStack_2c + 0x28) = (int)puVar13 - *(int *)(pcStack_2c + 0x24) >> 4;
      iVar22 = iStack_104;
    }
    if (*(uint *)(iVar22 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar22 + 4) * 4))(puStack_110);
    }
    iVar22 = piVar9[1];
    piVar9[1] = iVar22 + -1;
    _auStack_58 = uStack_1c;
    uStack_1c = 0;
    if (iVar22 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar22 = piVar9[2];
      if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = uStack_1c._4_4_;
    if ((uStack_1c._4_4_ != (int *)0x0) &&
       (iVar22 = uStack_1c._4_4_[1], uStack_1c._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1c._4_4_ + 8) * 4))(uStack_1c._4_4_);
      iVar22 = piVar9[2];
      if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (puStack_74[1] != 0) {
      (**(code **)((ulonglong)puStack_74[1] * 4))(uStack_80);
    }
    if ((piStack_28 != (int *)0x0) &&
       (iVar22 = piStack_28[1], piStack_28[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
      iVar22 = piStack_28[2];
      if ((iVar22 == 0) || (piStack_28[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
      }
    }
  }
code_r0x80325c80:
  iVar22 = *param3;
  piVar9 = (int *)param3[1];
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  auStack_10 = *param4;
  iVar14 = *(int *)param4[1];
  piVar16 = *(int **)(param4[1] + 4);
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  iVar17 = *(int *)(param4[1] + 8);
  piVar18 = *(int **)(param4[1] + 0xc);
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  iVar19 = *(int *)param4[2];
  piVar20 = *(int **)(param4[2] + 4);
  if (piVar20 != (int *)0x0) {
    piVar20[1] = piVar20[1] + 1;
  }
  puStack_84 = (uint *)0x18c90c;
  uStack_88 = 0xe05;
  piStack_90 = (int *)export::_Znwm(0x30);
  piStack_90[1] = (int)piVar9;
  *piStack_90 = iVar22;
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  *(undefined1 (*) [16])(piStack_90 + 2) = auStack_10;
  piStack_90[7] = (int)piVar16;
  piStack_90[6] = iVar14;
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  piStack_90[9] = (int)piVar18;
  piStack_90[8] = iVar17;
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  piStack_90[0xb] = (int)piVar20;
  piStack_90[10] = iVar19;
  if ((piVar20 != (int *)0x0) && (piVar20[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar22 = piVar20[2];
    if ((iVar22 == 0) || (piVar20[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if ((piVar18 != (int *)0x0) && (iVar22 = piVar18[1], piVar18[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar22 = piVar18[2];
    if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  if ((piVar16 != (int *)0x0) && (iVar22 = piVar16[1], piVar16[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar22 = piVar16[2];
    if ((iVar22 == 0) || (piVar16[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar22 = piVar9[1], piVar9[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar22 = piVar9[2];
    if ((iVar22 == 0) || (piVar9[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  puVar7 = (undefined4 *)export::_Znwm(0x3c);
  puVar3 = puStack_84;
  uVar2 = uStack_88;
  *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar7 + 1) = 1;
  *puVar7 = 0x1779b8;
  param1[1] = puVar7;
  puVar24 = puVar7 + 3;
  *param1 = puVar24;
  piVar9 = piStack_90;
  if (*puStack_84 != 0) {
    piVar9 = (int *)(**(code **)((ulonglong)*puStack_84 * 4))(piStack_90);
  }
  iStack_f4 = 0x18c8ec;
  uStack_f8 = 0xe08;
  puVar12 = (undefined4 *)export::_Znwm(0x18);
  puVar12[3] = uStack_8c;
  puVar12[2] = piVar9;
  puVar12[1] = puVar7;
  *puVar12 = puVar24;
  puVar12[5] = puVar3;
  puVar12[4] = uVar2;
  uVar21 = puVar3[1];
  auVar4 = auStack_58;
  puStack_100 = puVar12;
  if (*(char *)auStack_58 == '\x01') {
    if (*(char *)((int)auStack_58 + 1) == '\0') {
      (**(code **)((ulonglong)uVar2 * 4))(&uStack_f0,puVar12 + 2,(char *)((int)auStack_58 + 4));
      uStack_118 = uStack_f0;
      unnamed_function_258(puVar12,&uStack_118);
    }
  }
  else {
    if (*(int *)((int)auStack_58 + 0x20) == *(int *)((int)auStack_58 + 0x24)) {
      puVar13 = (undefined8 *)unnamed_function_180((char *)((int)auStack_58 + 0x1c),&puStack_100);
    }
    else {
      puVar13 = (undefined8 *)
                (*(int *)((int)auStack_58 + 0x1c) + *(int *)((int)auStack_58 + 0x20) * 0x10);
      *puVar13 = CONCAT44(uStack_fc,puVar12);
      *(undefined4 *)(puVar13 + 1) = uStack_f8;
      *(int *)((int)puVar13 + 0xc) = iStack_f4;
      if (*(int *)(iStack_f4 + 4) != 0) {
        uStack_f8 = 0;
        iStack_f4 = 0x1743cc;
      }
      puVar13 = puVar13 + 2;
    }
    *(int *)((int)auVar4 + 0x20) = (int)puVar13 - *(int *)((int)auVar4 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_f4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(puStack_100);
  }
  puVar15 = (uint *)0x1743cc;
  if (uVar21 == 0) {
    puVar15 = puVar3;
  }
  if (puVar15[1] != 0) {
    (**(code **)((ulonglong)puVar15[1] * 4))(piVar9);
  }
  puVar7[1] = puVar7[1] + 1;
  iVar22 = 0x18c8fc;
  iStack_104 = 0x18c8fc;
  uStack_108 = 0xe09;
  puVar12 = (undefined4 *)export::_Znwm(8);
  puVar12[1] = puVar7;
  *puVar12 = puVar24;
  auVar4 = auStack_58;
  puStack_110 = puVar12;
  if (*(char *)auStack_58 == '\x01') {
    if (*(char *)((int)auStack_58 + 1) == '\x01') {
      if (*(char *)((int)auStack_58 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_f0,*(undefined4 *)((int)auStack_58 + 0x10),
                   *(undefined4 *)((int)auStack_58 + 0x14));
      }
      else {
        iStack_e8 = *(int *)((int)auStack_58 + 0x18);
        uStack_f0 = *(undefined8 *)((int)auStack_58 + 0x10);
      }
      unnamed_function_275(puVar12,&uStack_f0);
      if (iStack_e8 < 0) {
        unnamed_function_14769((undefined4)uStack_f0);
      }
    }
  }
  else {
    if (*(int *)((int)auStack_58 + 0x2c) == *(int *)((int)auStack_58 + 0x30)) {
      puVar13 = (undefined8 *)unnamed_function_180((int *)((int)auStack_58 + 0x28),&puStack_110);
    }
    else {
      puVar13 = (undefined8 *)
                (*(int *)((int)auStack_58 + 0x28) + *(int *)((int)auStack_58 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar13 + 0xc) = 0x18c8fc;
      *puVar13 = CONCAT44(uStack_10c,puVar12);
      *(undefined4 *)(puVar13 + 1) = 0xe09;
      iStack_104 = 0x1743cc;
      uStack_108 = 0;
      puVar13 = puVar13 + 2;
    }
    *(int *)((int)auVar4 + 0x2c) = (int)puVar13 - *(int *)((int)auVar4 + 0x28) >> 4;
    iVar22 = iStack_104;
  }
  if (*(uint *)(iVar22 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar22 + 4) * 4))(puStack_110);
  }
  if (puStack_84[1] != 0) {
    (**(code **)((ulonglong)puStack_84[1] * 4))(piStack_90);
  }
  uVar11 = auStack_54._0_4_;
  if ((int *)auStack_54._0_4_ == (int *)0x0) {
    return;
  }
  iVar22 = *(int *)(auStack_54._0_4_ + 4);
  *(int *)(auStack_54._0_4_ + 4) = iVar22 + -1;
  if (iVar22 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(auStack_54._0_4_);
  iVar22 = *(int *)(uVar11 + 8);
  if ((iVar22 != 0) && (*(int *)(uVar11 + 8) = iVar22 + -1, iVar22 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
  return;
}



/* F3125   WASM index 3125  Address 0x80326296 */

void unnamed_function_3125(undefined1 *param1,undefined4 param2,undefined4 *param3)

{
  int iVar1;
  
  *param1 = 1;
  *(undefined4 *)(param1 + 4) = *param3;
  iVar1 = param3[1];
  *(int *)(param1 + 8) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F3126   WASM index 3126  Address 0x803262c9 */

void unnamed_function_3126(int *param1,int *param2,char *param3)

{
  undefined4 uVar1;
  int iVar2;
  int *param2_00;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  int *param1_00;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  byte bVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  double dVar15;
  undefined8 uVar16;
  double param3_00;
  double param4;
  double dStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  double *pdStack_134;
  int iStack_130;
  int *piStack_12c;
  double *pdStack_128;
  int *piStack_124;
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
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 **ppuStack_98;
  undefined4 uStack_94;
  int aiStack_90 [2];
  char cStack_88;
  undefined1 uStack_87;
  undefined2 uStack_86;
  int iStack_84;
  double dStack_80;
  undefined1 auStack_78 [48];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 *puStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  char cStack_2d;
  undefined8 **ppuStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar6 = (int *)*param2;
  if (*param3 == '\0') {
    unnamed_function_3108(&uStack_10,*piVar6);
  }
  else {
    uStack_10 = *(undefined4 *)(param3 + 4);
    piStack_c = *(int **)(param3 + 8);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
  }
  param1[0] = 0;
  param1[1] = 0;
  uStack_14 = 6;
  uStack_18 = 0x138052;
  uStack_b8 = 0x600138052;
  param1_00 = piVar6 + 2;
  uVar1 = unnamed_function_7014(param1_00,&uStack_b8);
  iVar2 = unnamed_function_7010(uVar1);
  if (iVar2 == 0) {
    unnamed_function_2848(&cStack_88,piVar6);
    param1[1] = iStack_84;
    iVar2 = CONCAT22(uStack_86,CONCAT11(uStack_87,cStack_88));
    *param1 = iVar2;
    param2_00 = (int *)unnamed_function_1970(&cStack_88,*piVar6 + 0xd4);
    uStack_2e = 0;
    cStack_2d = '\n';
    puStack_38 = (undefined8 *)uRam00145361;
    iStack_34 = (int)((ulonglong)uRam00145361 >> 0x20);
    uStack_30 = (undefined1)uRam00145369;
    uStack_2f = (undefined1)((ushort)uRam00145369 >> 8);
    ppuStack_28 = &puStack_38;
    piStack_20 = param2_00;
    unnamed_function_605(&uStack_8,&piStack_20,ppuStack_28,&ppuStack_28);
    *(undefined8 *)((int)uStack_8 + 0x18) = 0x3ff0000000000000;
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    iVar8 = *piVar6;
    uStack_2e = 0;
    cStack_2d = '\n';
    puStack_38 = (undefined8 *)uRam00143c18;
    iStack_34 = (int)((ulonglong)uRam00143c18 >> 0x20);
    uStack_30 = (undefined1)uRam00143c20;
    uStack_2f = (undefined1)((ushort)uRam00143c20 >> 8);
    ppuStack_28 = &puStack_38;
    piVar6 = param2_00 + 5;
    piStack_20 = piVar6;
    unnamed_function_684(&uStack_8,&piStack_20,ppuStack_28,&ppuStack_28);
    puVar9 = (undefined8 *)((int)uStack_8 + 0x14);
    puVar13 = (undefined8 *)(iVar8 + 0xc);
    if (puVar9 != puVar13) {
      iVar10 = (int)*(char *)(iVar8 + 0x17);
      if (*(char *)((int)uStack_8 + 0x1f) < '\0') {
        puVar12 = *(undefined8 **)(iVar8 + 0xc);
        if (-1 < iVar10) {
          puVar12 = puVar13;
        }
        iVar8 = *(int *)(iVar8 + 0x10);
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar9,puVar12,iVar8);
      }
      else if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar9,*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x10));
      }
      else {
        *(undefined4 *)((int)uStack_8 + 0x1c) = *(undefined4 *)(iVar8 + 0x14);
        *puVar9 = *puVar13;
      }
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    unnamed_function_3160(iVar2 + 0xd4,param2_00);
    unnamed_function_1130(iVar2 + 0xe8,piVar6);
    unnamed_function_3161(iVar2 + 0xfc,param2_00 + 10);
    if (*param3 == '\x01') {
      puStack_38 = *(undefined8 **)(param3 + 4);
      iStack_34 = *(int *)(param3 + 8);
      uStack_c0 = *(undefined8 *)(param3 + 4);
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      unnamed_function_3109(iVar2,&uStack_c0);
    }
    uStack_8 = 0xa00145467;
    uStack_c8 = 0xa00145467;
    iVar8 = unnamed_function_7015(param1_00,&uStack_c8);
    if (iVar8 != 0) {
      uStack_1c = 10;
      piStack_20 = (int *)0x145467;
      uStack_d0 = 0xa00145467;
      uVar14 = 2;
      uVar1 = unnamed_function_7014(param1_00,&uStack_d0);
      iVar8 = unnamed_function_7010(uVar1);
      if (iVar8 == 0) {
        uVar14 = 0;
      }
      *(undefined4 *)(iVar2 + 0x18) = uVar14;
    }
    unnamed_function_154(param2_00 + 10);
    unnamed_function_317(piVar6);
    piVar6 = (int *)param2_00[2];
    while (piVar6 != (int *)0x0) {
      iVar8 = *piVar6;
      if (*(char *)((int)piVar6 + 0x13) < '\0') {
        unnamed_function_14769(piVar6[2]);
      }
      unnamed_function_14769(piVar6);
      piVar6 = (int *)iVar8;
    }
    iVar8 = *param2_00;
    *param2_00 = 0;
    if (iVar8 != 0) {
      unnamed_function_14769(iVar8);
    }
  }
  else {
    uStack_1c = 10;
    piStack_20 = (int *)0x145467;
    uStack_d8 = 0xa00145467;
    iVar2 = unnamed_function_7015(param1_00,&uStack_d8);
    if (iVar2 == 0) {
      uVar4 = (uint)(*(int *)(*piVar6 + 0x18) == 2);
    }
    else {
      uStack_24 = 10;
      ppuStack_28 = (undefined8 **)0x145467;
      uStack_e0 = 0xa00145467;
      uVar1 = unnamed_function_7014(param1_00,&uStack_e0);
      uVar4 = unnamed_function_7010(uVar1);
    }
    uStack_3c = 6;
    uStack_40 = 0x138052;
    uStack_e8 = 0x600138052;
    uVar1 = unnamed_function_7014(param1_00,&uStack_e8);
    unnamed_function_3118(&puStack_38,uVar1);
    dStack_80 = 0.0;
    cStack_88 = '\0';
    uStack_87 = 0;
    unnamed_function_3111(&uStack_8,&puStack_38,&uStack_10,uVar4,&cStack_88);
    param1[1] = uStack_8._4_4_;
    iVar2 = (int)uStack_8;
    *param1 = (int)uStack_8;
    uStack_8 = 0;
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    dStack_80 = 0.0;
    cStack_88 = '\0';
    auStack_78._0_16_ = ZEXT816(0);
    unnamed_function_2443(&pdStack_134,*piVar6);
    if (((pdStack_134 != (double *)0x0) || (iStack_130 != 0)) || (pdStack_128 != (double *)0x0)) {
      if (pdStack_134 == (double *)0x0) {
        if (iStack_130 == 0) {
          if (pdStack_128 == (double *)0x0) {
            uStack_140 = 0;
            dStack_150 = 0.0;
            uStack_148 = 0;
          }
          else {
            dStack_150 = *pdStack_128;
            uStack_148 = SUB168(*(undefined1 (*) [16])(pdStack_128 + 1),0);
            uStack_140 = SUB168(*(undefined1 (*) [16])(pdStack_128 + 1),8);
          }
        }
        else {
          dStack_150 = *(double *)(iStack_130 + 8);
          uStack_148 = SUB168(*(undefined1 (*) [16])(iStack_130 + 0x10),0);
          uStack_140 = SUB168(*(undefined1 (*) [16])(iStack_130 + 0x10),8);
        }
      }
      else {
        dStack_150 = *pdStack_134;
        uStack_148 = SUB168(*(undefined1 (*) [16])(pdStack_134 + 1),0);
        uStack_140 = SUB168(*(undefined1 (*) [16])(pdStack_134 + 1),8);
      }
      cStack_88 = '\x01';
      dStack_80 = dStack_150;
      auStack_78._8_8_ = uStack_140;
      auStack_78._0_8_ = uStack_148;
    }
    if ((piStack_124 != (int *)0x0) &&
       (iVar8 = piStack_124[1], piStack_124[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar8 = piStack_124[2];
      if ((iVar8 == 0) || (piStack_124[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(piStack_124);
      }
    }
    if ((piStack_12c != (int *)0x0) &&
       (iVar8 = piStack_12c[1], piStack_12c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar8 = piStack_12c[2];
      if ((iVar8 == 0) || (piStack_12c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(piStack_12c);
      }
    }
    if (cStack_88 == '\x01') {
      uStack_44 = 5;
      uStack_48 = 0x137288;
      uStack_f0 = 0x500137288;
      uVar1 = unnamed_function_7014(param1_00,&uStack_f0);
      iVar8 = unnamed_function_7010(uVar1);
      if (iVar8 == 0) {
        unnamed_function_3110(iVar2,dStack_80,(double)auStack_78._0_8_,(double)auStack_78._8_8_);
      }
    }
    iVar8 = *piVar6;
    if (iVar2 != iVar8) {
      puVar9 = (undefined8 *)(iVar2 + 0xc);
      iVar10 = (int)*(char *)(iVar8 + 0x17);
      if (*(char *)(iVar2 + 0x17) < '\0') {
        puVar13 = *(undefined8 **)(iVar8 + 0xc);
        if (-1 < iVar10) {
          puVar13 = (undefined8 *)(iVar8 + 0xc);
        }
        iVar8 = *(int *)(iVar8 + 0x10);
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar9,puVar13,iVar8);
      }
      else if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar9,*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x10));
      }
      else {
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
        *puVar9 = *(undefined8 *)(iVar8 + 0xc);
      }
    }
    uStack_2e = 0;
    cStack_2d = '\n';
    puStack_38 = (undefined8 *)uRam00145361;
    iStack_34 = (int)((ulonglong)uRam00145361 >> 0x20);
    uStack_30 = (undefined1)uRam00145369;
    uStack_2f = (undefined1)((ushort)uRam00145369 >> 8);
    ppuStack_98 = &puStack_38;
    aiStack_90[0] = iVar2 + 0xd4;
    unnamed_function_605(&uStack_8,aiStack_90,ppuStack_98,&ppuStack_98);
    *(undefined8 *)((int)uStack_8 + 0x18) = 0x3ff0000000000000;
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    iVar8 = *piVar6;
    uStack_2e = 0;
    cStack_2d = '\n';
    puStack_38 = (undefined8 *)uRam00143c18;
    iStack_34 = (int)((ulonglong)uRam00143c18 >> 0x20);
    uStack_30 = (undefined1)uRam00143c20;
    uStack_2f = (undefined1)((ushort)uRam00143c20 >> 8);
    ppuStack_98 = &puStack_38;
    iVar10 = iVar2 + 0xe8;
    aiStack_90[0] = iVar10;
    unnamed_function_684(&uStack_8,aiStack_90,ppuStack_98,&ppuStack_98);
    puVar9 = (undefined8 *)((int)uStack_8 + 0x14);
    puVar13 = (undefined8 *)(iVar8 + 0xc);
    if (puVar9 != puVar13) {
      iVar7 = (int)*(char *)(iVar8 + 0x17);
      if (*(char *)((int)uStack_8 + 0x1f) < '\0') {
        puVar12 = *(undefined8 **)(iVar8 + 0xc);
        if (-1 < iVar7) {
          puVar12 = puVar13;
        }
        iVar8 = *(int *)(iVar8 + 0x10);
        if (-1 < iVar7) {
          iVar8 = iVar7;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar9,puVar12,iVar8);
      }
      else if (iVar7 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar9,*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x10));
      }
      else {
        *(undefined4 *)((int)uStack_8 + 0x1c) = *(undefined4 *)(iVar8 + 0x14);
        *puVar9 = *puVar13;
      }
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    uStack_30 = 0;
    puStack_38 = (undefined8 *)0x75426666;
    iStack_34 = 0x656c646e;
    cStack_2d = '\b';
    iVar8 = unnamed_function_169(*piVar6 + 0xe8,&puStack_38);
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    if (iVar8 == 0) {
      uStack_30 = 0;
      puStack_38 = (undefined8 *)0x75426666;
      iStack_34 = 0x656c646e;
      cStack_2d = '\b';
      iVar8 = unnamed_function_169(iVar10,&puStack_38);
      if (iVar8 != 0) {
        unnamed_function_1882(iVar10,iVar8);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
    }
    else {
      uStack_30 = 0;
      puStack_38 = (undefined8 *)0x75426666;
      iStack_34 = 0x656c646e;
      cStack_2d = '\b';
      ppuStack_98 = &puStack_38;
      aiStack_90[0] = iVar10;
      unnamed_function_684(&uStack_8,aiStack_90,ppuStack_98,&ppuStack_98);
      if ((int)uStack_8 != iVar8) {
        puVar9 = (undefined8 *)((int)uStack_8 + 0x14);
        iVar10 = (int)*(char *)(iVar8 + 0x1f);
        if (*(char *)((int)uStack_8 + 0x1f) < '\0') {
          puVar13 = *(undefined8 **)(iVar8 + 0x14);
          if (-1 < iVar10) {
            puVar13 = (undefined8 *)(iVar8 + 0x14);
          }
          iVar8 = *(int *)(iVar8 + 0x18);
          if (-1 < iVar10) {
            iVar8 = iVar10;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar9,puVar13,iVar8);
        }
        else if (iVar10 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar9,*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 0x18));
        }
        else {
          *(undefined4 *)((int)uStack_8 + 0x1c) = *(undefined4 *)(iVar8 + 0x1c);
          *puVar9 = *(undefined8 *)(iVar8 + 0x14);
        }
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
    }
    iVar8 = *piVar6;
    puStack_38 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_38 + 0xd) = 0;
    *puStack_38 = CONCAT35(uRam00137f33,uRam00137f2e);
    *(ulonglong *)((int)puStack_38 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
    iStack_34 = 0xd;
    uStack_30 = 0x10;
    uStack_2f = 0;
    uStack_2e = 0;
    cStack_2d = -0x80;
    iVar8 = unnamed_function_172(iVar8 + 0xd4,&puStack_38);
    if (iVar8 == 0) {
      dVar15 = 0.0;
    }
    else {
      dVar15 = *(double *)(iVar8 + 0x18);
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(puStack_38);
    }
    if (dVar15 != 0.0) {
      puStack_38 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_38 + 0xd) = 0;
      *puStack_38 = CONCAT35(uRam00137f33,uRam00137f2e);
      *(ulonglong *)((int)puStack_38 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
      iStack_34 = 0xd;
      uStack_30 = 0x10;
      uStack_2f = 0;
      uStack_2e = 0;
      cStack_2d = -0x80;
      ppuStack_98 = &puStack_38;
      aiStack_90[0] = iVar2 + 0xd4;
      unnamed_function_605(&uStack_8,aiStack_90,ppuStack_98,&ppuStack_98);
      *(double *)((int)uStack_8 + 0x18) = dVar15;
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
    }
  }
  iStack_84 = 5;
  cStack_88 = -0x78;
  uStack_87 = 0x72;
  uStack_86 = 0x13;
  uStack_f8 = 0x500137288;
  pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_f8);
  if ((*pcVar3 == '\x04') && (uVar4 = unnamed_function_7011(pcVar3), 2 < uVar4)) {
    pcVar5 = (char *)unnamed_function_7012(pcVar3,0);
    dVar15 = *(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      dVar15 = NAN;
    }
    pcVar5 = (char *)unnamed_function_7012(pcVar3,1);
    param3_00 = *(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      param3_00 = NAN;
    }
    pcVar3 = (char *)unnamed_function_7012(pcVar3,2);
    param4 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      param4 = NAN;
    }
    unnamed_function_3110(iVar2,dVar15,param3_00,param4);
  }
  aiStack_90[1] = 0xb;
  aiStack_90[0] = 0x131e50;
  uStack_100 = 0xb00131e50;
  iVar8 = unnamed_function_7015(param1_00,&uStack_100);
  if (iVar8 != 0) {
    uStack_94 = 0xb;
    ppuStack_98 = (undefined8 **)0x131e50;
    uStack_108 = 0xb00131e50;
    uVar1 = unnamed_function_7014(param1_00,&uStack_108);
    iVar8 = unnamed_function_7010(uVar1);
    if (iVar8 == 0) {
      bVar11 = *(byte *)(iVar2 + 0x20);
    }
    else {
      bVar11 = 1;
    }
    *(byte *)(iVar2 + 0x20) = bVar11 & 1;
    uStack_9c = 0xb;
    uStack_a0 = 0x131e50;
    uStack_110 = 0xb00131e50;
    uVar1 = unnamed_function_7014(param1_00,&uStack_110);
    iVar8 = unnamed_function_7010(uVar1);
    if (iVar8 != 0) {
      *(undefined1 *)(iVar2 + 0x72) = 0;
    }
  }
  uStack_a4 = 7;
  uStack_a8 = 0x12e523;
  uStack_118 = 0x70012e523;
  pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_118);
  if (*pcVar3 == '\x02') {
    uStack_ac = 7;
    uStack_b0 = 0x12e523;
    uStack_120 = 0x70012e523;
    pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_120);
    uVar16 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar16 = 0;
    }
    *(undefined8 *)(iVar2 + 0x28) = uVar16;
  }
  piVar6 = piStack_c;
  *(int *)(iVar2 + 0xd0) = *(int *)(iVar2 + 0xd0) + 1;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F3127   WASM index 3127  Address 0x8032703a */

void unnamed_function_3127(undefined1 (*param1) [16],char *param2,int *param3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int *piVar6;
  int *param1_00;
  double dVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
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
  
  uVar10 = 0;
  if (*param2 == '\x04') {
    iVar1 = unnamed_function_7011(param2);
    if (iVar1 != 0) {
      do {
        uVar2 = unnamed_function_7012(param2,uVar10);
        iVar1 = unnamed_function_7010(uVar2);
        if (iVar1 != 0) {
          uVar2 = unnamed_function_7012(param2,uVar10);
          uStack_4 = 3;
          uStack_8 = 0x133c07;
          uStack_30 = 0x300133c07;
          uVar2 = unnamed_function_7014(uVar2,&uStack_30);
          iVar1 = unnamed_function_7010(uVar2);
          if (iVar1 != 0) {
            uVar2 = unnamed_function_7012(param2,uVar10);
            uStack_10 = 0x133c07;
            uStack_c = 3;
            uStack_38 = 0x300133c07;
            pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_38);
            if (*pcVar3 == '\x03') {
              uVar2 = unnamed_function_7012(param2,uVar10);
              uStack_14 = 3;
              uStack_18 = 0x133c07;
              uStack_40 = 0x300133c07;
              pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_40);
              piVar6 = (int *)0x1c0b90;
              if (*pcVar3 == '\x03') {
                piVar6 = *(int **)(pcVar3 + 0x10);
              }
              iVar8 = (int)*(char *)((int)piVar6 + 0xb);
              iVar1 = piVar6[1];
              if (-1 < iVar8) {
                iVar1 = iVar8;
              }
              iVar11 = (int)*(char *)((int)param3 + 0xb);
              iVar9 = param3[1];
              if (-1 < iVar11) {
                iVar9 = iVar11;
              }
              if (iVar1 == iVar9) {
                param1_00 = (int *)*piVar6;
                if (-1 < iVar8) {
                  param1_00 = piVar6;
                }
                piVar6 = (int *)*param3;
                if (-1 < iVar11) {
                  piVar6 = param3;
                }
                iVar1 = unnamed_function_14743(param1_00,piVar6,iVar1);
                if (iVar1 == 0) {
                  pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param2,uVar10);
                  *param1 = *pauVar4;
                  *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
                  iVar1 = *(int *)(pauVar4[1] + 4);
                  *(int *)(param1[1] + 4) = iVar1;
                  if (iVar1 != 0) {
                    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
                  }
                  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
                  iVar1 = *(int *)(pauVar4[1] + 0xc);
                  *(int *)(param1[1] + 0xc) = iVar1;
                  if (iVar1 != 0) {
                    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
                  }
                  *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
                  iVar1 = *(int *)(pauVar4[2] + 4);
                  *(int *)(param1[2] + 4) = iVar1;
                  if (iVar1 == 0) {
                    return;
                  }
                  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
                  return;
                }
              }
            }
          }
        }
        uVar5 = unnamed_function_7011(param2);
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar5);
    }
    iVar1 = unnamed_function_7011(param2);
    if (iVar1 != 0) {
      uVar10 = 0;
      do {
        uVar2 = unnamed_function_7012(param2,uVar10);
        iVar1 = unnamed_function_7010(uVar2);
        if (iVar1 != 0) {
          uVar2 = unnamed_function_7012(param2,uVar10);
          uStack_1c = 5;
          uStack_20 = 0x12f51d;
          uStack_48 = 0x50012f51d;
          pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_48);
          if (*pcVar3 == '\x02') {
            uVar2 = unnamed_function_7012(param2,uVar10);
            uStack_24 = 5;
            uStack_28 = 0x12f51d;
            uStack_50 = 0x50012f51d;
            pcVar3 = (char *)unnamed_function_7014(uVar2,&uStack_50);
            dVar7 = *(double *)(pcVar3 + 8);
            if (1 < (byte)(*pcVar3 - 1U)) {
              dVar7 = 0.0;
            }
            if (dVar7 == 0.0) {
              pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param2,uVar10);
              *param1 = *pauVar4;
              *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
              iVar1 = *(int *)(pauVar4[1] + 4);
              *(int *)(param1[1] + 4) = iVar1;
              if (iVar1 != 0) {
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              }
              *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
              iVar1 = *(int *)(pauVar4[1] + 0xc);
              *(int *)(param1[1] + 0xc) = iVar1;
              if (iVar1 != 0) {
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              }
              *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
              iVar1 = *(int *)(pauVar4[2] + 4);
              *(int *)(param1[2] + 4) = iVar1;
              if (iVar1 == 0) {
                return;
              }
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              return;
            }
          }
        }
        uVar5 = unnamed_function_7011(param2);
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar5);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F3128   WASM index 3128  Address 0x803273b0 */

void unnamed_function_3128(undefined8 *param1,int param2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined8 *puStack_10;
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_5;
  
  if (param2 != 0) {
    uStack_6 = 0;
    cStack_5 = '\n';
    puStack_10 = (undefined8 *)uRam0013b16c;
    uStack_c = (undefined2)((ulonglong)uRam0013b16c >> 0x20);
    uStack_a = (undefined1)((ulonglong)uRam0013b16c >> 0x30);
    uStack_9 = (undefined1)((ulonglong)uRam0013b16c >> 0x38);
    uStack_8 = uRam0013b174;
    iVar8 = unnamed_function_172(param2 + 0xe8,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    if (iVar8 != 0) {
      iVar7 = (int)*(char *)(iVar8 + 0x1f);
      iVar4 = *(int *)(iVar8 + 0x18);
      if (-1 < iVar7) {
        iVar4 = iVar7;
      }
      if (iVar4 != 0) {
        if (-1 >= iVar7) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1,*(undefined4 *)(iVar8 + 0x14),*(int *)(iVar8 + 0x18));
          return;
        }
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(iVar8 + 0x1c);
        *param1 = *(undefined8 *)(iVar8 + 0x14);
        return;
      }
    }
  }
  unnamed_function_3108(&iStack_18,param2);
  piVar1 = (int *)0x0;
  if (iStack_18 != 0) {
    cStack_5 = '\x06';
    uStack_a = 0;
    puStack_10 = puRam0014818b;
    uStack_c = uRam0014818f;
    iVar8 = unnamed_function_169(iStack_18 + 0x130,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    if ((iVar8 != 0) && (iVar4 = *(int *)(iVar8 + 0x14), iVar4 != 0)) {
      piVar1 = *(int **)(iVar8 + 0x18);
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
      iVar8 = unnamed_function_7010(iVar4);
      if (iVar8 != 0) {
        uStack_1c = 6;
        uStack_20 = 0x133bda;
        uStack_40 = 0x600133bda;
        pcVar2 = (char *)unnamed_function_7014(iVar4,&uStack_40);
        if (*pcVar2 == '\x03') {
          uStack_24 = 6;
          uStack_28 = 0x133bda;
          uStack_48 = 0x600133bda;
          pcVar2 = (char *)unnamed_function_7014(iVar4,&uStack_48);
          piVar5 = (int *)0x1c0b90;
          if (*pcVar2 == '\x03') {
            piVar5 = *(int **)(pcVar2 + 0x10);
          }
          iVar7 = (int)*(char *)((int)piVar5 + 0xb);
          iVar8 = piVar5[1];
          if (-1 < iVar7) {
            iVar8 = iVar7;
          }
          if (iVar8 == 4) {
            piVar6 = (int *)*piVar5;
            if (-1 < iVar7) {
              piVar6 = piVar5;
            }
            if (*piVar6 == 0x656c6966) {
              *(undefined1 *)param1 = 0;
              *(undefined1 *)((int)param1 + 0xb) = 0;
              goto code_r0x803276d0;
            }
          }
        }
      }
      iVar8 = unnamed_function_7010(iVar4);
      if (iVar8 != 0) {
        uStack_2c = 4;
        uStack_30 = 0x1439bf;
        uStack_50 = 0x4001439bf;
        uVar3 = unnamed_function_7014(iVar4,&uStack_50);
        iVar8 = unnamed_function_7010(uVar3);
        if (iVar8 != 0) {
          uStack_34 = 4;
          uStack_38 = 0x1439bf;
          uStack_58 = 0x4001439bf;
          uVar3 = unnamed_function_7014(iVar4,&uStack_58);
          unnamed_function_3778(param1,uVar3);
          goto code_r0x803276d0;
        }
      }
    }
    puStack_10 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_10 + 0xc) = 0;
    *puStack_10 = uRam00144188;
    *(undefined4 *)(puStack_10 + 1) = uRam00144190;
    uStack_c = 0xc;
    uStack_a = 0;
    uStack_9 = 0;
    uStack_8 = 0x10;
    uStack_6 = 0;
    cStack_5 = -0x80;
    iVar8 = unnamed_function_169(iStack_18 + 0x11c,&puStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769(puStack_10);
    }
    if (iVar8 != 0) {
      iVar7 = (int)*(char *)(iVar8 + 0x1f);
      iVar4 = *(int *)(iVar8 + 0x18);
      if (-1 < iVar7) {
        iVar4 = iVar7;
      }
      if (iVar4 != 0) {
        if (-1 < iVar7) {
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(iVar8 + 0x1c);
          *param1 = *(undefined8 *)(iVar8 + 0x14);
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1,*(undefined4 *)(iVar8 + 0x14),*(int *)(iVar8 + 0x18));
        }
        goto code_r0x803276d0;
      }
    }
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)((int)param1 + 0xb) = 0;
code_r0x803276d0:
  if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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



/* F3129   WASM index 3129  Address 0x8032777c */

void unnamed_function_3129(undefined4 *param1,undefined4 param2,int param3,undefined4 param4)

{
  undefined1 auVar1 [16];
  undefined1 param1_00 [4];
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 auStack_54 [2];
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 *apuStack_44 [2];
  undefined4 uStack_3c;
  int iStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  
  if ((param3 == 0) || (iVar3 = unnamed_function_7010(param4), iVar3 == 0)) {
    puVar4 = (undefined4 *)export::_Znwm(0x34);
    *puVar4 = 0x1746f0;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    unnamed_function_322(param1,0);
  }
  else {
    uStack_2c = 0;
    uStack_34 = 0;
    iStack_38 = 0x18c94c;
    uStack_3c = 0xe0a;
    apuStack_44[0] = (undefined4 *)export::_Znwm(0xc);
    apuStack_44[0][2] = param2;
    *apuStack_44[0] = param4;
    apuStack_44[0][1] = &uStack_34;
    _auStack_18 = ZEXT816(0);
    uStack_8 = 0x3f800000;
    iStack_1c = 0x18c614;
    uStack_20 = 0xe0b;
    ppuStack_24 = apuStack_44;
    puStack_28 = auStack_18;
    unnamed_function_6816(param3,&puStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
    }
    piVar7 = (int *)auStack_14._4_4_;
    while (piVar7 != (int *)0x0) {
      iVar3 = *piVar7;
      unnamed_function_14769(piVar7);
      piVar7 = (int *)iVar3;
    }
    param1_00 = auStack_18;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = auStack_14;
    _auStack_18 = auVar1 << 0x20;
    if (param1_00 != (undefined1  [4])0x0) {
      unnamed_function_14769(param1_00);
    }
    if (*(uint *)(iStack_38 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_38 + 4) * 4))(apuStack_44[0]);
    }
    if (uStack_34._4_4_ == 0) {
      puVar4 = (undefined4 *)export::_Znwm(0x34);
      *puVar4 = 0x1746f0;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
      param1[1] = puVar4;
      *param1 = puVar4 + 3;
      unnamed_function_322(param1,0);
    }
    else {
      unnamed_function_6982(auStack_18,&uStack_34);
      iStack_48 = 0x18c97c;
      uStack_4c = 0xe0c;
      unnamed_function_3132(param1,auStack_18,auStack_54);
      if (*(uint *)(iStack_48 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_48 + 4) * 4))(auStack_54[0]);
      }
      uVar2 = auStack_14._0_4_;
      if (((int *)auStack_14._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
    }
    iVar3 = (int)uStack_34;
    if ((int)uStack_34 != 0) {
      iVar6 = (int)uStack_34;
      if (uStack_34._4_4_ != 0) {
        iVar5 = (int)uStack_34 + -4;
        iVar6 = uStack_34._4_4_ << 3;
        do {
          piVar7 = *(int **)(iVar6 + iVar5);
          if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          iVar6 = iVar6 + -8;
        } while (iVar6 != 0);
        iVar6 = (int)uStack_34;
      }
      uStack_34 = CONCAT44(iVar3 - iVar6 >> 3,(int)uStack_34);
      unnamed_function_14769(iVar6);
    }
  }
  return;
}



/* F3130   WASM index 3130  Address 0x80327ad3 */

void unnamed_function_3130(undefined4 *param1,undefined4 *param2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 param2_00;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined8 uStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 ***pppuStack_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined4 ***pppuStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar10 = (int *)param2[1];
  puVar11 = (undefined4 *)*param1;
  param2[1] = 0;
  uVar12 = *param2;
  *param2 = 0;
  unnamed_function_3128(&pppuStack_44,uVar12);
  iVar16 = (int)uStack_3c._3_1_;
  iVar6 = iStack_40;
  if (-1 < iVar16) {
    iVar6 = iVar16;
  }
  if (iVar6 == 0) {
    uStack_50 = 0;
    _auStack_60 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
  }
  else if (*(char *)*puVar11 == '\x05') {
    pppuStack_78 = pppuStack_44;
    if (-1 < iVar16) {
      pppuStack_78 = &pppuStack_44;
    }
    uStack_98 = CONCAT44(iVar6,pppuStack_78);
    iStack_74 = iVar6;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014((char *)*puVar11,&uStack_98);
    auStack_70 = *pauVar5;
    iVar6 = *(int *)(pauVar5[1] + 4);
    auStack_60 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    uStack_58 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_54 = *(int **)(pauVar5[1] + 0xc);
    if (piStack_54 != (int *)0x0) {
      *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
    }
    iVar6 = *(int *)(pauVar5[2] + 4);
    uStack_50 = *(undefined8 *)pauVar5[2];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  else {
    uStack_50 = 0;
    _auStack_60 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
  }
  iVar6 = unnamed_function_7010(auStack_70);
  if (iVar6 != 0) {
    piVar13 = (int *)puVar11[1];
    param2_00 = puVar11[2];
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    unnamed_function_3778(&uStack_8c,auStack_70);
    unnamed_function_3097(&pcStack_8,param2_00,&uStack_8c);
    uStack_38 = CONCAT44(piVar10,uVar12);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    if (uStack_84 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,uStack_8c,uStack_88);
    }
    else {
      iStack_28 = uStack_84;
      uStack_30 = CONCAT44(uStack_88,uStack_8c);
    }
    if (uStack_3c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_24,pppuStack_44,iStack_40);
    }
    else {
      iStack_1c = uStack_3c;
      uStack_24 = CONCAT44(iStack_40,pppuStack_44);
    }
    puStack_c = (uint *)0x18c93c;
    uStack_10 = 0xe0d;
    puVar7 = (undefined8 *)export::_Znwm(0x20);
    *puVar7 = uStack_38;
    uStack_38 = 0;
    if (iStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 1,(undefined4)uStack_30,uStack_30._4_4_);
    }
    else {
      *(int *)(puVar7 + 2) = iStack_28;
      puVar7[1] = uStack_30;
    }
    if (iStack_1c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar7 + 0x14),(undefined4)uStack_24,uStack_24._4_4_);
    }
    else {
      *(int *)((int)puVar7 + 0x1c) = iStack_1c;
      *(undefined8 *)((int)puVar7 + 0x14) = uStack_24;
    }
    puStack_18 = puVar7;
    puVar11 = (undefined4 *)export::_Znwm(0x34);
    puVar3 = puStack_c;
    uVar2 = uStack_10;
    *(undefined1 (*) [16])(puVar11 + 9) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar11 + 5) = ZEXT816(0);
    *(undefined8 *)(puVar11 + 3) = 0;
    *(undefined8 *)(puVar11 + 1) = 1;
    *puVar11 = 0x17439c;
    puVar17 = puVar11 + 3;
    uStack_80 = CONCAT44(puVar11,puVar17);
    puVar7 = puStack_18;
    if (*puStack_c != 0) {
      puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
    }
    iVar6 = 0x18c91c;
    iStack_b4 = 0x18c91c;
    uStack_b8 = 0xe13;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    pcVar4 = pcStack_8;
    puVar8[3] = uStack_14;
    puVar8[2] = puVar7;
    puVar8[1] = puVar11;
    *puVar8 = puVar17;
    puVar8[5] = puVar3;
    puVar8[4] = uVar2;
    uVar14 = puVar3[1];
    puStack_c0 = puVar8;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        (**(code **)((ulonglong)uVar2 * 4))(puVar8 + 2,pcStack_8 + 4);
        unnamed_function_192(puVar8);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_c0);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar9 = CONCAT44(uStack_bc,puVar8);
        *(undefined4 *)(puVar9 + 1) = uStack_b8;
        *(int *)((int)puVar9 + 0xc) = iStack_b4;
        if (*(int *)(iStack_b4 + 4) != 0) {
          uStack_b8 = 0;
          iStack_b4 = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar4 + 0x1c) = (int)puVar9 - *(int *)(pcVar4 + 0x18) >> 4;
      iVar6 = iStack_b4;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_c0);
    }
    puVar15 = (uint *)0x1743cc;
    if (uVar14 == 0) {
      puVar15 = puVar3;
    }
    if (puVar15[1] != 0) {
      (**(code **)((ulonglong)puVar15[1] * 4))(puVar7);
    }
    puVar11[1] = puVar11[1] + 1;
    iVar6 = 0x18c92c;
    iStack_c4 = 0x18c92c;
    uStack_c8 = 0xe14;
    puVar8 = (undefined4 *)export::_Znwm(8);
    puVar8[1] = puVar11;
    *puVar8 = puVar17;
    puStack_d0 = puVar8;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        if (pcStack_8[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_b0,*(undefined4 *)(pcStack_8 + 0xc),*(undefined4 *)(pcStack_8 + 0x10));
        }
        else {
          iStack_a8 = *(int *)(pcStack_8 + 0x14);
          uStack_b0 = *(undefined8 *)(pcStack_8 + 0xc);
        }
        unnamed_function_193(puVar8,&uStack_b0);
        if (iStack_a8 < 0) {
          unnamed_function_14769((undefined4)uStack_b0);
        }
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_d0);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x18c92c;
        *puVar7 = CONCAT44(uStack_cc,puVar8);
        *(undefined4 *)(puVar7 + 1) = 0xe14;
        iStack_c4 = 0x1743cc;
        uStack_c8 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar7 - *(int *)(pcStack_8 + 0x24) >> 4;
      iVar6 = iStack_c4;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_d0);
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
    piVar1 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (piVar13[1] == piVar13[2]) {
      puVar7 = (undefined8 *)unnamed_function_346(piVar13,&uStack_80);
    }
    else {
      puVar7 = (undefined8 *)(*piVar13 + piVar13[1] * 8);
      *puVar7 = uStack_80;
      uStack_80 = 0;
      puVar7 = puVar7 + 1;
    }
    piVar13[1] = (int)puVar7 - *piVar13 >> 3;
    piVar13 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar6 = piVar13[2];
      if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if (uStack_84._3_1_ < '\0') {
      unnamed_function_14769(uStack_8c);
    }
  }
  piVar13 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar6 = piVar13[2];
    if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar6 = piVar13[2];
    if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  uVar12 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
    iVar6 = *(int *)(uVar12 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar12 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
    }
  }
  if (uStack_3c._3_1_ < '\0') {
    unnamed_function_14769(pppuStack_44);
  }
  if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F3131   WASM index 3131  Address 0x8032848a */

void unnamed_function_3131(int *param1,int param2)

{
  int *piVar1;
  int *piVar2;
  uint *param3;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (*(int *)(param2 + 0x38c) != 0)) {
    piVar1 = *(int **)(param2 + 0x388);
    piVar2 = piVar1 + *(int *)(param2 + 0x38c) * 2;
    do {
      if (*piVar1 != 0) {
        param3 = (uint *)(*piVar1 + 4);
        piStack_c = (int *)*param1;
        uVar3 = piStack_c[1];
        if ((uVar3 != 0) && (piStack_c[3] != 0)) {
          uVar7 = *param3;
          uVar8 = uVar7 & uVar3 - 1;
          uVar9 = popcnt(uVar3);
          if ((1 < uVar9) && (uVar8 = uVar7, uVar3 <= uVar7)) {
            uVar8 = uVar7 % uVar3;
          }
          piVar4 = *(int **)(*piStack_c + uVar8 * 4);
          if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
            do {
              uVar5 = piVar4[1];
              if (uVar5 == uVar7) {
                if (piVar4[2] == uVar7) goto code_r0x8032863e;
              }
              else {
                if (1 < uVar9) {
                  if (uVar3 <= uVar5) {
                    uVar5 = uVar5 % uVar3;
                  }
                }
                else {
                  uVar5 = uVar5 & uVar3 - 1;
                }
                if (uVar5 != uVar8) break;
              }
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
          }
        }
        unnamed_function_345(&iStack_8,&piStack_c,param3,param3);
        iStack_8 = *piVar1;
        iVar6 = param1[1];
        piStack_4 = (int *)piVar1[1];
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        (**(code **)((ulonglong)*(uint *)(iVar6 + 8) * 4))(iVar6,&iStack_8);
        piVar4 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
code_r0x8032863e:
      piVar1 = piVar1 + 2;
    } while (piVar1 != piVar2);
  }
  return;
}



/* F3132   WASM index 3132  Address 0x80328656 */

void unnamed_function_3132(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = 0;
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x1746f0;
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
  iVar1 = 0x18c95c;
  iStack_14 = 0x18c95c;
  uStack_18 = 0xe0e;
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
      uVar7 = (**(code **)((ulonglong)uVar5 * 4))(puVar3 + 2,pcVar10 + 2);
      unnamed_function_322(puVar3,uVar7);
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
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18c96c;
  iStack_24 = 0x18c96c;
  uStack_28 = 0xe0f;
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
      unnamed_function_193(puVar3,&uStack_10);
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
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18c96c;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xe0f;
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



/* F3133   WASM index 3133  Address 0x80328976 */

void unnamed_function_3133(undefined4 param1)

{
  if (iRam001e2da0 != 0) {
    uRam001e2da4 = 0;
    unnamed_function_14769(iRam001e2da0);
  }
  return;
}



/* F3134   WASM index 3134  Address 0x8032899f */

/* WARNING: Removing unreachable block (ram,0x803296df) */
/* WARNING: Removing unreachable block (ram,0x803296f2) */
/* WARNING: Removing unreachable block (ram,0x8032970a) */
/* WARNING: Removing unreachable block (ram,0x80329716) */
/* WARNING: Removing unreachable block (ram,0x80329708) */
/* WARNING: Removing unreachable block (ram,0x80329719) */
/* WARNING: Removing unreachable block (ram,0x803296f0) */
/* WARNING: Removing unreachable block (ram,0x80328ead) */
/* WARNING: Removing unreachable block (ram,0x8032917d) */
/* WARNING: Removing unreachable block (ram,0x80329190) */
/* WARNING: Removing unreachable block (ram,0x803291a8) */
/* WARNING: Removing unreachable block (ram,0x803291b4) */
/* WARNING: Removing unreachable block (ram,0x803291a6) */
/* WARNING: Removing unreachable block (ram,0x803291b7) */
/* WARNING: Removing unreachable block (ram,0x8032918e) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_3134(undefined4 *param1,int param2)

{
  bool bVar1;
  undefined8 *******param2_00;
  ulonglong *param2_01;
  ulonglong uVar2;
  undefined4 ******ppppppuVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 auVar7 [16];
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *param1_00;
  undefined1 (*pauVar10) [16];
  undefined4 *******pppppppuVar11;
  undefined8 *puVar12;
  undefined8 *****pppppuVar13;
  undefined8 ******ppppppuVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined8 ****ppppuVar18;
  uint uVar19;
  int param1_01;
  uint uVar20;
  uint uVar21;
  uint param1_02;
  int *piVar22;
  int *param1_03;
  byte *pbVar23;
  ulonglong *puVar24;
  undefined8 *******pppppppuVar25;
  uint uVar26;
  undefined8 *****pppppuVar27;
  undefined8 ****ppppuVar28;
  undefined8 ****ppppuVar29;
  undefined8 ******ppppppuVar30;
  undefined4 uVar31;
  int iVar32;
  int *piVar33;
  undefined8 uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  undefined8 *puVar38;
  undefined8 *****pppppuVar39;
  undefined8 ***pppuVar40;
  undefined4 *puVar41;
  int iVar42;
  undefined8 uVar43;
  uint uVar44;
  int iVar45;
  int *piVar46;
  int iVar47;
  undefined4 *******pppppppuStack_1e0;
  int *piStack_1dc;
  undefined1 auStack_1d8 [12];
  int *piStack_1cc;
  undefined1 uStack_1c8;
  undefined1 uStack_1a8;
  undefined1 uStack_1a0;
  undefined1 uStack_198;
  undefined1 uStack_190;
  undefined1 uStack_188;
  undefined1 uStack_180;
  undefined1 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_148;
  undefined1 uStack_140;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined8 uStack_11c;
  char cStack_111;
  undefined4 *******pppppppuStack_110;
  undefined2 uStack_10c;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  undefined1 uStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  char cStack_105;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined8 uStack_d8;
  undefined2 uStack_d0;
  undefined8 uStack_c8;
  undefined4 *******pppppppuStack_bc;
  int *piStack_b8;
  undefined8 *puStack_b0;
  int aiStack_ac [2];
  undefined4 *******apppppppuStack_a4 [3];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 *******pppppppuStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined8 *******pppppppuStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 *******pppppppuStack_50;
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 *******pppppppuStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int *piStack_10;
  undefined8 *******pppppppuStack_8;
  undefined8 *******pppppppuStack_4;
  
  bVar1 = false;
  uVar26 = 0;
  if (5 < (byte)(*(char *)(param2 + 0x10) - 3U)) {
    return;
  }
  uVar16 = *(uint *)(param2 + 0x38c);
  if (uVar16 == 0) {
    return;
  }
  if (0x1fffffff < uVar16) {
code_r0x8032ac93:
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar17 = (undefined4 *)*param1;
  ppppuVar18 = *(undefined8 *****)(param2 + 0x388);
  param1_00 = (undefined4 *)export::_Znwm(uVar16 * 8);
  uVar19 = uVar16 * 8 - 8;
  puVar8 = param1_00;
  ppppuVar29 = ppppuVar18;
  if ((uVar19 & 8) == 0) {
    *param1_00 = *ppppuVar18;
    pppuVar40 = ppppuVar18[1];
    param1_00[1] = pppuVar40;
    if (pppuVar40 != (undefined8 ***)0x0) {
      pppuVar40[1] = (undefined8 **)((int)pppuVar40[1] + 1);
    }
    puVar8 = param1_00 + 2;
    ppppuVar29 = ppppuVar18 + 2;
  }
  puVar9 = param1_00;
  if (uVar19 != 0) {
    do {
      puVar9 = puVar8;
      *puVar9 = *ppppuVar29;
      pppuVar40 = ppppuVar29[1];
      puVar9[1] = pppuVar40;
      if (pppuVar40 != (undefined8 ***)0x0) {
        pppuVar40[1] = (undefined8 **)((int)pppuVar40[1] + 1);
      }
      puVar9[2] = ppppuVar29[2];
      pppuVar40 = ppppuVar29[3];
      puVar9[3] = pppuVar40;
      if (pppuVar40 != (undefined8 ***)0x0) {
        pppuVar40[1] = (undefined8 **)((int)pppuVar40[1] + 1);
      }
      puVar8 = puVar9 + 4;
      ppppuVar29 = ppppuVar29 + 4;
    } while (ppppuVar29 != ppppuVar18 + uVar16 * 2);
    puVar9 = puVar9 + 2;
  }
  param1_01 = (int)puVar8 - (int)param1_00;
  if (*(int *)(param2 + 0x38c) != 0) {
    uVar20 = param1_01 >> 3;
code_r0x80328aec:
    piVar33 = (int *)(uVar26 * 8 + *(int *)(param2 + 0x388));
    iVar42 = *piVar33;
    piVar33 = (int *)piVar33[1];
    if (piVar33 != (int *)0x0) {
      piVar33[1] = piVar33[1] + 1;
    }
    iStack_14 = iVar42;
    piStack_10 = piVar33;
    if (iVar42 != 0) {
      unnamed_function_3128(&pppppppuStack_20,iVar42);
      iVar45 = (int)uStack_18._3_1_;
      iVar32 = iStack_1c;
      if (-1 < iVar45) {
        iVar32 = iVar45;
      }
      if ((iVar32 == 0) || (*(char *)*puVar17 != '\x05')) {
        uStack_28 = 0;
        _auStack_38 = ZEXT816(0);
        auStack_48 = ZEXT816(0);
code_r0x80328caa:
        iVar32 = unnamed_function_7010(auStack_48);
        if (iVar32 == 0) {
          uStack_60 = uStack_60 & 0xffffffffffffff00;
          uStack_58 = uStack_58 & 0xffffff;
        }
        else {
          unnamed_function_3778(&uStack_60,auStack_48);
        }
      }
      else {
        pppppppuStack_50 = pppppppuStack_20;
        if (-1 < iVar45) {
          pppppppuStack_50 = (undefined8 *******)&pppppppuStack_20;
        }
        uStack_98 = CONCAT44(iVar32,pppppppuStack_50);
        iStack_4c = iVar32;
        pauVar10 = (undefined1 (*) [16])unnamed_function_7014((char *)*puVar17,&uStack_98);
        auStack_48 = *pauVar10;
        iVar32 = *(int *)(pauVar10[1] + 4);
        auStack_38 = *(undefined1 (*) [8])pauVar10[1];
        if (iVar32 != 0) {
          *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
        }
        uStack_30 = *(undefined4 *)(pauVar10[1] + 8);
        piStack_2c = *(int **)(pauVar10[1] + 0xc);
        auVar7 = _auStack_38;
        if (piStack_2c != (int *)0x0) {
          *(int *)((int)piStack_2c + 4) = *(int *)((int)piStack_2c + 4) + 1;
        }
        iVar32 = *(int *)(pauVar10[2] + 4);
        uStack_28 = *(undefined8 *)pauVar10[2];
        if (iVar32 != 0) {
          *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
        }
        if (auStack_48[0] != '\x03') goto code_r0x80328caa;
        _auStack_38 = auVar7;
        if (*(char *)(auStack_38._0_4_ + 0xb) < '\0') {
          uVar31 = *(undefined4 *)auStack_38._0_4_;
          puVar8 = (undefined4 *)(auStack_38._0_4_ + 4);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_60,uVar31,*puVar8);
        }
        else {
          uStack_58 = (uint)*(ulonglong *)(auStack_38._0_4_ + 8);
          uStack_60 = *(ulonglong *)auStack_38._0_4_;
        }
      }
      ppppuVar18 = (undefined8 ****)(int)uStack_58._3_1_;
      ppppuVar29 = uStack_60._4_4_;
      if (-1 < (int)ppppuVar18) {
        ppppuVar29 = ppppuVar18;
      }
      if ((ppppuVar29 != (undefined8 ****)0x0) && (iRam001e2da4 != 0)) {
        iVar32 = iRam001e2da4 << 3;
        puVar8 = puRam001e2da0;
        puVar12 = (ulonglong *)uStack_60;
        if (-1 < (int)ppppuVar18) {
          puVar12 = &uStack_60;
        }
        do {
          uVar31 = *puVar8;
          ppppuVar18 = (undefined8 ****)unnamed_function_14745(uVar31);
          if (ppppuVar18 == ppppuVar29) {
            if (ppppuVar29 == (undefined8 ****)0xffffffff) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            iVar45 = unnamed_function_14743(puVar12,uVar31,ppppuVar29);
            if (iVar45 == 0) {
              pppppppuStack_70 = (undefined8 *******)export::_Znwm(0x10);
              *(undefined1 *)(pppppppuStack_70 + 3) = 0;
              uVar43 = uRam0013b15f;
              *(undefined8 *)pppppppuStack_70 = uRam0013b15f;
              ppppppuVar14 = ppppppuRam0013b167;
              pppppppuStack_70[2] = ppppppuRam0013b167;
              iStack_6c = 0xc;
              uStack_68 = 0x80000010;
              iVar32 = unnamed_function_169(iVar42 + 0xe8,&pppppppuStack_70);
              if ((int)uStack_68 < 0) {
                unnamed_function_14769(pppppppuStack_70);
              }
              if (iVar32 != 0) {
                iVar47 = (int)*(char *)(iVar32 + 0x1f);
                iVar45 = *(int *)(iVar32 + 0x18);
                if (-1 < iVar47) {
                  iVar45 = iVar47;
                }
                ppppuVar29 = (undefined8 ****)(uint)(uStack_18._3_1_ < 0);
                iVar35 = iStack_1c;
                if (ppppuVar29 == (undefined8 ****)0x0) {
                  iVar35 = (int)uStack_18._3_1_;
                }
                if (iVar45 == iVar35) {
                  iVar35 = *(int *)(iVar32 + 0x14);
                  if (-1 < iVar47) {
                    iVar35 = iVar32 + 0x14;
                  }
                  pppppppuVar25 = pppppppuStack_20;
                  if (ppppuVar29 == (undefined8 ****)0x0) {
                    pppppppuVar25 = (undefined8 *******)&pppppppuStack_20;
                  }
                  iVar32 = unnamed_function_14743(iVar35,pppppppuVar25,iVar45);
                  if (iVar32 == 0) break;
                }
              }
              export::_ZNSt3__29to_stringEm(&uStack_90,*(undefined4 *)(iVar42 + 4));
              uVar21 = (uStack_88 & 0x7fffffff) - 1;
              uVar44 = (uint)uStack_88._3_1_;
              bVar1 = -1 < (int)uVar44;
              if (bVar1) {
                uVar21 = 10;
              }
              uVar36 = uStack_90._4_4_;
              if (bVar1) {
                uVar36 = uVar44;
              }
              if (uVar21 == uVar36) {
                if (0x7fffffed < (int)uVar21) {
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar37 = uVar21 + 1;
                uVar36 = uVar37;
                if (uVar37 <= uVar21 << 1) {
                  uVar36 = uVar21 << 1;
                }
                param1_02 = 0x7ffffff0;
                if (uVar21 < 0x3fffffe8) {
                  param1_02 = (uVar36 & 0x7ffffff0) + 0x10;
                }
                iVar42 = export::_Znwm(param1_02);
                if (uVar21 != 0) {
                  puVar12 = (undefined8 *)uStack_90;
                  if (bVar1) {
                    puVar12 = &uStack_90;
                  }
                  memory_copy(0,0,uVar21,puVar12,iVar42);
                }
                *(undefined1 *)(iVar42 + uVar37) = 0;
                *(undefined1 *)(uVar21 + iVar42) = 0x7c;
                if ((int)uVar44 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_90);
                }
                uStack_90 = CONCAT44(uVar37,iVar42);
                uStack_88 = param1_02 | 0x80000000;
              }
              else {
                puVar12 = (undefined8 *)uStack_90;
                if (bVar1) {
                  puVar12 = &uStack_90;
                }
                *(undefined1 *)((int)puVar12 + uVar36) = 0x7c;
                iVar42 = uVar36 + 1;
                if ((int)uStack_88 < 0) {
                  uStack_90 = CONCAT44(iVar42,(undefined8 *)uStack_90);
                }
                else {
                  uStack_88 = CONCAT13((char)iVar42,(undefined3)uStack_88) & 0x7fffffff;
                }
                *(undefined1 *)(iVar42 + (int)puVar12) = 0;
              }
              uVar21 = uStack_88;
              uStack_78 = uStack_88;
              pppppppuStack_80 = (undefined8 *******)uStack_90;
              iStack_7c = (int)(uStack_90 >> 0x20);
              uStack_90 = 0;
              uStack_88 = 0;
              uVar44 = (uint)uStack_58._3_1_;
              puVar12 = (ulonglong *)uStack_60;
              if (-1 < (int)uVar44) {
                puVar12 = &uStack_60;
              }
              uVar36 = (uint)uStack_60._4_4_;
              if (-1 < (int)uVar44) {
                uVar36 = uVar44;
              }
              iVar42 = (uVar21 & 0x7fffffff) - 1;
              uStack_78._3_1_ = (char)(uVar21 >> 0x18);
              iVar45 = (int)uStack_78._3_1_;
              iVar32 = iStack_7c;
              if (-1 < iVar45) {
                iVar42 = 10;
                iVar32 = iVar45;
              }
              uStack_78 = uVar21;
              if ((uint)(iVar42 - iVar32) < uVar36) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&pppppppuStack_80,iVar42,(uVar36 + iVar32) - iVar42,iVar32,iVar32,0,
                           uVar36,puVar12);
              }
              else if (uVar36 != 0) {
                pppppppuVar25 = pppppppuStack_80;
                if (-1 < iVar45) {
                  pppppppuVar25 = (undefined8 *******)&pppppppuStack_80;
                }
                if (uVar36 != 0) {
                  memory_copy(0,0,uVar36,puVar12,iVar32 + (int)pppppppuVar25);
                }
                iVar32 = uVar36 + iVar32;
                iVar42 = iVar32;
                if (-1 < (int)uVar21) {
                  uStack_78._0_3_ = (undefined3)uVar21;
                  uStack_78 = CONCAT13((char)iVar32,(undefined3)uStack_78) & 0x7fffffff;
                  iVar42 = iStack_7c;
                }
                iStack_7c = iVar42;
                *(undefined1 *)(iVar32 + (int)pppppppuVar25) = 0;
              }
              uStack_68 = uStack_78;
              pppppppuStack_70 = pppppppuStack_80;
              iStack_6c = iStack_7c;
              pppppppuStack_80 = (undefined8 *******)0x0;
              iStack_7c = 0;
              uStack_78 = 0;
              if ((int)uStack_88 < 0) {
                unnamed_function_14769((undefined8 *)uStack_90);
              }
              iVar42 = unnamed_function_172(puVar17[1],&pppppppuStack_70);
              if (iVar42 != 0) goto code_r0x8032a332;
              bVar1 = false;
              unnamed_function_3108(&pppppppuStack_bc,iStack_14);
              uVar6 = uStack_109;
              uVar5 = uStack_10a;
              uVar4 = uStack_10c;
              if (iStack_14 == 0) {
                uVar31 = 0;
              }
              else {
                uVar31 = 2;
                bVar1 = *(int *)(iStack_14 + 0x18) == 2;
                if (!bVar1) {
                  uVar31 = 0;
                }
              }
              iVar32 = (int)uStack_58._3_1_;
              iVar42 = (int)uStack_60._4_4_;
              if (-1 < iVar32) {
                iVar42 = iVar32;
              }
              uStack_10a = (undefined1)((uint)piStack_b8 >> 0x10);
              uStack_109 = (undefined1)((uint)piStack_b8 >> 0x18);
              uStack_10c = SUB42(piStack_b8,0);
              if (iVar42 == 5) {
                puVar24 = (ulonglong *)uStack_60;
                if (-1 < iVar32) {
                  puVar24 = &uStack_60;
                }
                if ((int)*puVar24 == 0x696c6e75 && *(char *)((int)puVar24 + 4) == 't') {
                  uStack_10c = uVar4;
                  uStack_10a = uVar5;
                  uStack_109 = uVar6;
                  if (cRam001e2dd8 == '\0') {
                    unnamed_function_3112();
                    unnamed_function_14685(0xdf8);
                    cRam001e2dd8 = '\x01';
                  }
                  iVar32 = 6;
                  iVar42 = 0xe;
                  if (bVar1) {
                    pppppppuVar11 = (undefined4 *******)export::_Znwm(0x10);
                    uStack_10c = 0xe;
                    uStack_10a = 0;
                    uStack_109 = 0;
                    uStack_108 = 0x10;
                    uStack_107 = 0;
                    uStack_106 = 0;
                    cStack_105 = -0x80;
                    iVar32 = 0xe;
                    pppppppuStack_110 = pppppppuVar11;
                  }
                  else {
                    iVar42 = 6;
                    cStack_105 = '\x06';
                    pppppppuVar11 = &pppppppuStack_110;
                  }
                  if (iVar42 != 0) {
                    uVar31 = 0x140b08;
                    if (!bVar1) {
                      uVar31 = 0x13c477;
                    }
                    memory_copy(0,0,iVar42,uVar31,pppppppuVar11);
                  }
                  *(undefined1 *)((int)pppppppuVar11 + iVar32) = 0;
                  unnamed_function_2846(&uStack_11c,0x1e2db0,&pppppppuStack_110,0,&pppppppuStack_bc)
                  ;
                  iVar42 = (int)uStack_11c;
                  uStack_90 = uStack_11c;
                  uStack_11c = 0;
                  if (cStack_105 < '\0') {
                    unnamed_function_14769(pppppppuStack_110);
                  }
                  goto code_r0x80329a41;
                }
              }
              else if (iVar42 == 6) {
                puVar24 = (ulonglong *)uStack_60;
                if (-1 < iVar32) {
                  puVar24 = &uStack_60;
                }
                if ((int)*puVar24 == 0x69737566 && *(short *)((int)puVar24 + 4) == 0x6e6f) {
                  if (piStack_b8 != (int *)0x0) {
                    piStack_b8[1] = piStack_b8[1] + 1;
                  }
                  pppppppuStack_110 = pppppppuStack_bc;
                  uStack_108 = (undefined1)uVar31;
                  uStack_107 = 0;
                  uStack_106 = 0;
                  cStack_105 = '\0';
                  uStack_130 = 0;
                  uStack_140 = 0;
                  uStack_148 = 0;
                  uStack_160 = 0;
                  uStack_168 = 0;
                  uStack_180 = 0;
                  uStack_188 = 0;
                  uStack_190 = 0;
                  uStack_198 = 0;
                  uStack_1a0 = 0;
                  uStack_1a8 = 0;
                  _auStack_1d8 = ZEXT816(0);
                  uStack_1c8 = 0;
                  piStack_1dc = piStack_b8;
                  if (piStack_b8 != (int *)0x0) {
                    piStack_b8[1] = piStack_b8[1] + 1;
                  }
                  pppppppuStack_1e0 = pppppppuStack_bc;
                  uStack_128 = 1;
                  uStack_12c = uVar31;
                  unnamed_function_7422(&uStack_11c,&pppppppuStack_1e0);
                  piVar46 = piStack_1cc;
                  if ((piStack_1cc != (int *)0x0) &&
                     (iVar42 = piStack_1cc[1], piStack_1cc[1] = iVar42 + -1, iVar42 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
                    iVar42 = piVar46[2];
                    if ((iVar42 == 0) || (piVar46[2] = iVar42 + -1, iVar42 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
                    }
                  }
                  uVar31 = auStack_1d8._4_4_;
                  if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
                     (iVar42 = *(int *)(auStack_1d8._4_4_ + 4),
                     *(int *)(auStack_1d8._4_4_ + 4) = iVar42 + -1, iVar42 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))
                              (auStack_1d8._4_4_);
                    iVar42 = *(int *)(uVar31 + 8);
                    if ((iVar42 == 0) || (*(int *)(uVar31 + 8) = iVar42 + -1, iVar42 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
                    }
                  }
                  if ((piStack_1dc != (int *)0x0) &&
                     (iVar42 = piStack_1dc[1], piStack_1dc[1] = iVar42 + -1, iVar42 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
                    iVar42 = piStack_1dc[2];
                    if ((iVar42 == 0) || (piStack_1dc[2] = iVar42 + -1, iVar42 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 0x10) * 4))(piStack_1dc);
                    }
                  }
                  iVar42 = (int)uStack_11c;
                  uStack_90 = uStack_11c;
                  piVar46 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
                  if ((piVar46 != (int *)0x0) &&
                     (iVar32 = piVar46[1], piVar46[1] = iVar32 + -1, iVar32 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(piVar46);
                    iVar32 = piVar46[2];
                    if ((iVar32 == 0) || (piVar46[2] = iVar32 + -1, iVar32 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
                    }
                  }
                  goto code_r0x80329a41;
                }
              }
              else if ((iVar42 != 7) && (iVar42 == 8)) {
                puVar24 = (ulonglong *)uStack_60;
                if (-1 < iVar32) {
                  puVar24 = &uStack_60;
                }
                if (*puVar24 == 0x6576697469646461) {
                  uStack_10c = uVar4;
                  uStack_10a = uVar5;
                  uStack_109 = uVar6;
                  if (cRam001e2dd8 == '\0') {
                    unnamed_function_3112();
                    unnamed_function_14685(0xdf8);
                    cRam001e2dd8 = '\x01';
                  }
                  uVar21 = 0x13;
                  if (!bVar1) {
                    uVar21 = 0xb;
                  }
                  pppppppuStack_110 = (undefined4 *******)export::_Znwm((uVar21 & 0x10) + 0x10);
                  iVar42 = (uVar21 & 0x10) + 0x80000010;
                  uStack_108 = (undefined1)iVar42;
                  uStack_107 = 0;
                  uStack_106 = 0;
                  cStack_105 = (char)((uint)iVar42 >> 0x18);
                  uStack_10c = (undefined2)uVar21;
                  uStack_10a = 0;
                  uStack_109 = 0;
                  if (uVar21 != 0) {
                    uVar31 = 0x140b17;
                    if (!bVar1) {
                      uVar31 = 0x143494;
                    }
                    memory_copy(0,0,uVar21,uVar31,pppppppuStack_110);
                  }
                  *(undefined1 *)(uVar21 + (int)pppppppuStack_110) = 0;
                  unnamed_function_2856(&uStack_11c,0x1e2db0,&pppppppuStack_110,0,&pppppppuStack_bc)
                  ;
                  iVar42 = (int)uStack_11c;
                  uStack_90 = uStack_11c;
                  uStack_11c = 0;
                  if (cStack_105 < '\0') {
                    unnamed_function_14769(pppppppuStack_110);
                  }
                  goto code_r0x80329a41;
                }
              }
              if (iVar32 < 0) {
                if (uStack_60._4_4_ == (undefined8 ****)0xb) {
                  bVar1 = *(ulonglong *)uStack_60 == 0x726170736e617274 &&
                          *(longlong *)((int)(ulonglong *)uStack_60 + 3) == 0x746e65726170736e;
                }
                else {
                  bVar1 = false;
                }
              }
              else {
                bVar1 = false;
              }
              uStack_c8 = 0;
              uStack_d0 = 0;
              uStack_d8 = 0;
              uStack_e8 = 0;
              uStack_e4 = 0;
              iStack_e0 = 0;
              uStack_dc = 0;
              uStack_db = 0;
              uStack_da = 0;
              if (piStack_b8 != (int *)0x0) {
                piStack_b8[1] = piStack_b8[1] + 1;
              }
              pppppppuStack_110 = pppppppuStack_bc;
              uStack_f0 = 0x3ff0000000000000;
              uStack_f8 = 0x3ff0000000000000;
              uStack_100 = 0x3ff0000000000000;
              uStack_108 = 1;
              iVar42 = 0;
              iVar45 = 0;
              iVar47 = (int)uStack_58._3_1_;
              iVar32 = (int)uStack_60._4_4_;
              puVar24 = (ulonglong *)uStack_60;
              if (-1 < iVar47) {
                iVar32 = iVar47;
                puVar24 = &uStack_60;
              }
              if (iVar32 == 3) {
                if ((short)*puVar24 != 0x7965 || *(char *)((int)puVar24 + 2) != 'e')
                goto code_r0x80329866;
                iVar42 = 0x18c650;
code_r0x80329860:
                iVar42 = *(int *)(iVar42 + 4);
              }
              else {
                iVar42 = iVar45;
                if (iVar32 == 4) {
                  if ((int)*puVar24 == 0x6e6f6f74) {
                    iVar42 = 0x18c630;
                  }
                  else if ((int)*puVar24 == 0x6e696b73) {
                    iVar42 = 0x18c640;
                  }
                  else if ((int)*puVar24 == 0x72696168) {
                    iVar42 = 0x18c648;
                  }
                  else {
                    if ((int)*puVar24 != 0x6f6e616e) goto code_r0x80329866;
                    iVar42 = 0x18c658;
                  }
                  goto code_r0x80329860;
                }
                if (iVar32 == 5) {
                  if ((int)*puVar24 == 0x746f6c63 && *(char *)((int)puVar24 + 4) == 'h') {
                    iVar42 = 0x18c638;
                    goto code_r0x80329860;
                  }
                }
                else if (((iVar47 < 0) && (iVar32 == 0xb)) &&
                        (iVar32 = unnamed_function_14743
                                            ((ulonglong *)uStack_60,0x131e50,uStack_60._4_4_),
                        iVar32 == 0)) {
                  iVar42 = 0x18c660;
                  goto code_r0x80329860;
                }
              }
code_r0x80329866:
              if (iVar42 == 0) {
                iVar42 = 0x13b29b;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                        (&uStack_e8,iVar42);
              uStack_d8 = 0x3f847ae147ae147b;
              if (!bVar1) {
                uStack_d8 = 0x3fe0000000000000;
              }
              uStack_da = 1;
              uStack_dc = 1;
              uStack_db = bVar1;
              unnamed_function_2720(&uStack_11c,&pppppppuStack_110);
              iVar42 = (int)uStack_11c;
              uStack_90 = uStack_11c;
              if (bVar1) {
                *(undefined1 *)((int)uStack_11c + 0x72) = 0;
                goto code_r0x803299cc;
              }
              if (pppppppuStack_bc == (undefined4 *******)0x0) goto code_r0x803299cc;
              iVar45 = (int)uStack_58._3_1_;
              iVar32 = (int)uStack_60._4_4_;
              if (-1 < iVar45) {
                iVar32 = iVar45;
              }
              if (iVar32 != 4) goto code_r0x803299cc;
              puVar24 = (ulonglong *)uStack_60;
              if (-1 < iVar45) {
                puVar24 = &uStack_60;
              }
              if (((int)*puVar24 != 0x6e6f6f74) ||
                 (piVar46 = *(int **)((int)uStack_11c + 0x1b4), piVar46 == (int *)0x0))
              goto code_r0x803299cc;
              piVar22 = (int *)((int)uStack_11c + 0x1b4);
              goto code_r0x8032992a;
            }
          }
          puVar8 = puVar8 + 2;
          iVar32 = iVar32 + -8;
        } while (iVar32 != 0);
      }
      goto code_r0x8032a417;
    }
    goto code_r0x8032a54d;
  }
code_r0x8032ac20:
  do {
    piVar33 = *(int **)((int)param1_00 + param1_01 + -4);
    if ((piVar33 != (int *)0x0) && (iVar42 = piVar33[1], piVar33[1] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(piVar33);
      iVar42 = piVar33[2];
      if ((iVar42 == 0) || (piVar33[2] = iVar42 + -1, iVar42 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
      }
    }
    param1_01 = param1_01 + -8;
  } while (param1_01 != 0);
  unnamed_function_14769(param1_00);
  return;
code_r0x8032992a:
  do {
    uVar21 = (uint)*(char *)((int)piVar46 + 0x1b);
    param1_03 = (int *)piVar46[4];
    if (-1 < (int)uVar21) {
      param1_03 = piVar46 + 4;
    }
    uVar44 = piVar46[5];
    if (-1 < (int)uVar21) {
      uVar44 = uVar21;
    }
    uVar21 = uVar44;
    if (7 < uVar44) {
      uVar21 = 8;
    }
    iVar32 = unnamed_function_14743(param1_03,0x139708,uVar21);
    if (iVar32 == 0) {
      if (uVar44 == 8) {
        if (((piVar46 != piVar22) && (pbVar23 = (byte *)piVar46[7], pbVar23 != (byte *)0x0)) &&
           (pbVar23[8] = 0, pbVar23[9] = 0, pbVar23[10] = 0, pbVar23[0xb] = 0, pbVar23[0xc] = 0,
           pbVar23[0xd] = 0, pbVar23[0xe] = 0xf0, pbVar23[0xf] = 0x3f, (*pbVar23 & 0xfe) == 2)) {
          pbVar23[0x88] = 1;
          pbVar23[0x89] = 0;
          pbVar23[0x8a] = 0;
          pbVar23[0x8b] = 0;
        }
        break;
      }
      if (7 < uVar44) goto code_r0x8032997b;
code_r0x803299c0:
      piVar46 = (int *)piVar46[1];
      if (piVar46 == (int *)0x0) break;
      goto code_r0x8032992a;
    }
    if (iVar32 < 1) goto code_r0x803299c0;
code_r0x8032997b:
    piVar46 = (int *)*piVar46;
  } while (piVar46 != (int *)0x0);
code_r0x803299cc:
  *(undefined4 *)(iVar42 + 0x18) = uVar31;
  if (iStack_e0 < 0) {
    unnamed_function_14769(uStack_e8);
  }
  piVar46 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
  if ((piVar46 != (int *)0x0) && (iVar32 = piVar46[1], piVar46[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(piVar46);
    iVar32 = piVar46[2];
    if ((iVar32 == 0) || (piVar46[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
    }
  }
code_r0x80329a41:
  if (iStack_14 == 0) {
    pppppppuStack_110 = (undefined4 *******)((uint)pppppppuStack_110 & 0xffffff00);
    cStack_105 = '\0';
  }
  else if (*(char *)(iStack_14 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pppppppuStack_110,*(undefined4 *)(iStack_14 + 0xc),*(undefined4 *)(iStack_14 + 0x10)
              );
  }
  else {
    uVar31 = *(undefined4 *)(iStack_14 + 0x14);
    uStack_108 = (undefined1)uVar31;
    uStack_107 = (undefined1)((uint)uVar31 >> 8);
    uStack_106 = (undefined1)((uint)uVar31 >> 0x10);
    cStack_105 = (char)((uint)uVar31 >> 0x18);
    uVar34 = *(undefined8 *)(iStack_14 + 0xc);
    pppppppuStack_110 = (undefined4 *******)uVar34;
    uStack_10c = (undefined2)((ulonglong)uVar34 >> 0x20);
    uStack_10a = (undefined1)((ulonglong)uVar34 >> 0x30);
    uStack_109 = (undefined1)((ulonglong)uVar34 >> 0x38);
  }
  if (*(char *)(iVar42 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar42 + 0xc));
  }
  *(uint *)(iVar42 + 0x14) =
       CONCAT13(cStack_105,CONCAT12(uStack_106,CONCAT11(uStack_107,uStack_108)));
  *(ulonglong *)(iVar42 + 0xc) =
       CONCAT17(uStack_109,CONCAT16(uStack_10a,CONCAT24(uStack_10c,pppppppuStack_110)));
  if (iStack_14 != 0) {
    uStack_106 = 0;
    cStack_105 = '\n';
    pppppppuStack_110 = (undefined4 *******)uRam0013b16c;
    uStack_10c = (undefined2)((ulonglong)uRam0013b16c >> 0x20);
    uStack_10a = (undefined1)((ulonglong)uRam0013b16c >> 0x30);
    uStack_109 = (undefined1)((ulonglong)uRam0013b16c >> 0x38);
    uStack_108 = (undefined1)uRam0013b174;
    uStack_107 = (undefined1)((ushort)uRam0013b174 >> 8);
    iVar32 = unnamed_function_169(iStack_14 + 0xe8,&pppppppuStack_110);
    if (cStack_105 < '\0') {
      unnamed_function_14769(pppppppuStack_110);
    }
    if (iVar32 != 0) {
      iVar45 = *(int *)(iVar32 + 0x18);
      if (-1 < *(char *)(iVar32 + 0x1f)) {
        iVar45 = (int)*(char *)(iVar32 + 0x1f);
      }
      if (iVar45 != 0) {
        uStack_106 = 0;
        cStack_105 = '\n';
        pppppppuStack_110 = (undefined4 *******)uRam0013b16c;
        uStack_10c = (undefined2)((ulonglong)uRam0013b16c >> 0x20);
        uStack_10a = (undefined1)((ulonglong)uRam0013b16c >> 0x30);
        uStack_109 = (undefined1)((ulonglong)uRam0013b16c >> 0x38);
        uStack_108 = (undefined1)uRam0013b174;
        uStack_107 = (undefined1)((ushort)uRam0013b174 >> 8);
        apppppppuStack_a4[0] = &pppppppuStack_110;
        aiStack_ac[0] = iVar42 + 0xe8;
        unnamed_function_684(&uStack_11c,aiStack_ac,apppppppuStack_a4[0],apppppppuStack_a4);
        if ((int)uStack_11c != iVar32) {
          puVar12 = (undefined8 *)((int)uStack_11c + 0x14);
          iVar45 = (int)*(char *)(iVar32 + 0x1f);
          if (*(char *)((int)uStack_11c + 0x1f) < '\0') {
            puVar38 = *(undefined8 **)(iVar32 + 0x14);
            if (-1 < iVar45) {
              puVar38 = (undefined8 *)(iVar32 + 0x14);
            }
            iVar32 = *(int *)(iVar32 + 0x18);
            if (-1 < iVar45) {
              iVar32 = iVar45;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (puVar12,puVar38,iVar32);
          }
          else if (iVar45 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar12,*(undefined4 *)(iVar32 + 0x14),*(undefined4 *)(iVar32 + 0x18));
          }
          else {
            *(undefined4 *)((int)uStack_11c + 0x1c) = *(undefined4 *)(iVar32 + 0x1c);
            *puVar12 = *(undefined8 *)(iVar32 + 0x14);
          }
        }
        if (cStack_105 < '\0') {
          unnamed_function_14769(pppppppuStack_110);
        }
        cStack_105 = '\t';
        uStack_107 = 0;
        pppppppuStack_110 = (undefined4 *******)uRam00136313;
        uStack_10c = (undefined2)((ulonglong)uRam00136313 >> 0x20);
        uStack_10a = (undefined1)((ulonglong)uRam00136313 >> 0x30);
        uStack_109 = (undefined1)((ulonglong)uRam00136313 >> 0x38);
        uStack_108 = uRam0013631b;
        iVar32 = unnamed_function_169(iStack_14 + 0xfc,&pppppppuStack_110);
        if (cStack_105 < '\0') {
          unnamed_function_14769(pppppppuStack_110);
        }
        if (iVar32 == 0) {
          uVar31 = 0;
          iVar32 = 0;
        }
        else {
          uVar31 = *(undefined4 *)(iVar32 + 0x14);
          iVar32 = *(int *)(iVar32 + 0x18);
          if (iVar32 == 0) {
            iVar32 = 0;
          }
          else {
            *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
          }
        }
        cStack_105 = '\t';
        uStack_107 = 0;
        pppppppuStack_110 = (undefined4 *******)uRam00136313;
        uStack_10c = (undefined2)((ulonglong)uRam00136313 >> 0x20);
        uStack_10a = (undefined1)((ulonglong)uRam00136313 >> 0x30);
        uStack_109 = (undefined1)((ulonglong)uRam00136313 >> 0x38);
        uStack_108 = uRam0013631b;
        apppppppuStack_a4[0] = &pppppppuStack_110;
        aiStack_ac[0] = iVar42 + 0xfc;
        unnamed_function_569(&uStack_11c,aiStack_ac,apppppppuStack_a4[0],apppppppuStack_a4);
        *(undefined4 *)((int)uStack_11c + 0x14) = uVar31;
        piVar46 = *(int **)((int)uStack_11c + 0x18);
        *(int *)((int)uStack_11c + 0x18) = iVar32;
        if ((piVar46 != (int *)0x0) && (iVar32 = piVar46[1], piVar46[1] = iVar32 + -1, iVar32 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(piVar46);
          iVar32 = piVar46[2];
          if ((iVar32 == 0) || (piVar46[2] = iVar32 + -1, iVar32 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
          }
        }
        if (cStack_105 < '\0') {
          unnamed_function_14769(pppppppuStack_110);
        }
      }
    }
    cStack_105 = '\x06';
    uStack_10a = 0;
    pppppppuStack_110 = (undefined4 *******)ppppppuRam001316b5;
    uStack_10c = uRam001316b9;
    iVar32 = unnamed_function_169(iStack_14 + 0xe8,&pppppppuStack_110);
    if (cStack_105 < '\0') {
      unnamed_function_14769(pppppppuStack_110);
    }
    if (iVar32 != 0) {
      iVar45 = *(int *)(iVar32 + 0x18);
      if (-1 < *(char *)(iVar32 + 0x1f)) {
        iVar45 = (int)*(char *)(iVar32 + 0x1f);
      }
      if (iVar45 != 0) {
        cStack_105 = '\x06';
        uStack_10a = 0;
        pppppppuStack_110 = (undefined4 *******)ppppppuRam001316b5;
        uStack_10c = uRam001316b9;
        apppppppuStack_a4[0] = &pppppppuStack_110;
        aiStack_ac[0] = iVar42 + 0xe8;
        unnamed_function_684(&uStack_11c,aiStack_ac,apppppppuStack_a4[0],apppppppuStack_a4);
        if ((int)uStack_11c != iVar32) {
          puVar12 = (undefined8 *)((int)uStack_11c + 0x14);
          iVar45 = (int)*(char *)(iVar32 + 0x1f);
          if (*(char *)((int)uStack_11c + 0x1f) < '\0') {
            puVar38 = *(undefined8 **)(iVar32 + 0x14);
            if (-1 < iVar45) {
              puVar38 = (undefined8 *)(iVar32 + 0x14);
            }
            iVar32 = *(int *)(iVar32 + 0x18);
            if (-1 < iVar45) {
              iVar32 = iVar45;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (puVar12,puVar38,iVar32);
          }
          else if (iVar45 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar12,*(undefined4 *)(iVar32 + 0x14),*(undefined4 *)(iVar32 + 0x18));
          }
          else {
            *(undefined4 *)((int)uStack_11c + 0x1c) = *(undefined4 *)(iVar32 + 0x1c);
            *puVar12 = *(undefined8 *)(iVar32 + 0x14);
          }
        }
        if (cStack_105 < '\0') {
          unnamed_function_14769(pppppppuStack_110);
        }
        goto code_r0x8032a02b;
      }
    }
    cStack_105 = '\x06';
    bVar1 = false;
    uStack_10a = 0;
    pppppppuStack_110 = (undefined4 *******)ppppppuRam001316b5;
    uStack_10c = uRam001316b9;
    iVar32 = unnamed_function_172(iStack_14 + 0xd4,&pppppppuStack_110);
    if (iVar32 != 0) {
      bVar1 = *(double *)(iVar32 + 0x18) != 0.0;
    }
    if (cStack_105 < '\0') {
      unnamed_function_14769(pppppppuStack_110);
    }
    uVar4 = uRam001316b9;
    ppppppuVar3 = ppppppuRam001316b5;
    if (bVar1) {
      cStack_105 = '\x06';
      uStack_10a = 0;
      pppppppuStack_110 = (undefined4 *******)ppppppuRam001316b5;
      uStack_10c = uRam001316b9;
      iVar32 = unnamed_function_172(iStack_14 + 0xd4,&pppppppuStack_110);
      if (iVar32 == 0) {
        uVar34 = 0;
      }
      else {
        uVar34 = *(undefined8 *)(iVar32 + 0x18);
      }
      cStack_111 = '\x06';
      uVar2 = uStack_11c >> 0x30;
      uStack_11c._0_6_ = CONCAT24(uVar4,ppppppuVar3);
      uStack_11c = CONCAT26((short)uVar2,(undefined6)uStack_11c) & 0xff00ffffffffffff;
      puStack_b0 = &uStack_11c;
      apppppppuStack_a4[0] = (undefined4 *******)(iVar42 + 0xd4);
      unnamed_function_605(aiStack_ac,apppppppuStack_a4,puStack_b0,&puStack_b0);
      *(undefined8 *)(aiStack_ac[0] + 0x18) = uVar34;
      if (cStack_111 < '\0') {
        unnamed_function_14769((int)uStack_11c);
      }
      if (cStack_105 < '\0') {
        unnamed_function_14769(pppppppuStack_110);
      }
    }
  }
code_r0x8032a02b:
  uStack_108 = 0;
  pppppppuStack_110 = (undefined4 *******)0x68536666;
  uStack_10c = 0x6461;
  uStack_10a = 0x65;
  uStack_109 = 0x72;
  cStack_105 = '\b';
  apppppppuStack_a4[0] = &pppppppuStack_110;
  aiStack_ac[0] = iVar42 + 0xe8;
  unnamed_function_684(&uStack_11c,aiStack_ac,apppppppuStack_a4[0],apppppppuStack_a4);
  puVar24 = (ulonglong *)((int)uStack_11c + 0x14);
  if (puVar24 != &uStack_60) {
    iVar32 = (int)uStack_58._3_1_;
    if (*(char *)((int)uStack_11c + 0x1f) < '\0') {
      iVar45 = (int)uStack_60._4_4_;
      param2_01 = (ulonglong *)uStack_60;
      if (-1 < iVar32) {
        iVar45 = iVar32;
        param2_01 = &uStack_60;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar24,param2_01,iVar45);
    }
    else if (iVar32 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar24,(ulonglong *)uStack_60,uStack_60._4_4_);
    }
    else {
      *(uint *)((int)uStack_11c + 0x1c) = uStack_58;
      *puVar24 = uStack_60;
    }
  }
  if (cStack_105 < '\0') {
    unnamed_function_14769(pppppppuStack_110);
  }
  piVar46 = piStack_b8;
  *(int *)(iVar42 + 0xd0) = *(int *)(iVar42 + 0xd0) + 1;
  if ((piStack_b8 != (int *)0x0) &&
     (iVar42 = piStack_b8[1], piStack_b8[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b8 + 8) * 4))(piStack_b8);
    iVar42 = piVar46[2];
    if ((iVar42 == 0) || (piVar46[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
    }
  }
  pppppppuStack_4 = (undefined8 *******)puVar17[1];
  pppppppuStack_8 = (undefined8 *******)&pppppppuStack_70;
  unnamed_function_176(&pppppppuStack_80,&pppppppuStack_4,&pppppppuStack_70,&pppppppuStack_8);
  pppppuVar39 = (undefined8 *****)pppppppuStack_80[6];
  *(ulonglong *)(pppppppuStack_80 + 5) = uStack_90;
  if ((pppppuVar39 != (undefined8 *****)0x0) &&
     (ppppuVar29 = pppppuVar39[1], pppppuVar39[1] = (undefined8 ****)((int)ppppuVar29 + -1),
     ppppuVar29 == (undefined8 ****)0x0)) {
    (**(code **)(ZEXT48((*pppppuVar39)[2]) * 4))(pppppuVar39);
    ppppuVar29 = pppppuVar39[2];
    if ((ppppuVar29 == (undefined8 ****)0x0) ||
       (pppppuVar39[2] = (undefined8 ****)((int)ppppuVar29 + -1), ppppuVar29 == (undefined8 ****)0x0
       )) {
      (**(code **)(ZEXT48((*pppppuVar39)[4]) * 4))(pppppuVar39);
    }
  }
  pppppppuStack_4 = (undefined8 *******)&pppppppuStack_70;
  uStack_90 = CONCAT44(uStack_90._4_4_,puVar17[1]);
  unnamed_function_176(&pppppppuStack_80,&uStack_90,pppppppuStack_4,&pppppppuStack_4);
  pppppuVar39 = (undefined8 *****)pppppppuStack_80[5];
  pppppppuStack_80 = (undefined8 *******)export::_Znwm(0x10);
  *(undefined1 *)((undefined8 ******)pppppppuStack_80 + 3) = 0;
  *(undefined8 *)pppppppuStack_80 = uVar43;
  ((undefined8 ******)pppppppuStack_80)[2] = (undefined8 *****)ppppppuVar14;
  iStack_7c = 0xc;
  uStack_78 = -0x7ffffff0;
  pppppppuStack_4 = (undefined8 *******)(pppppuVar39 + 0x3a);
  pppppppuStack_8 = (undefined8 *******)&pppppppuStack_80;
  unnamed_function_684(&uStack_90,&pppppppuStack_4,&pppppppuStack_80,&pppppppuStack_8);
  pppppppuVar25 = (undefined8 *******)((int)(undefined8 *)uStack_90 + 0x14);
  if ((undefined8 ********)pppppppuVar25 != &pppppppuStack_20) {
    iVar42 = (int)uStack_18._3_1_;
    if (*(char *)((int)(undefined8 *)uStack_90 + 0x1f) < '\0') {
      iVar32 = iStack_1c;
      param2_00 = pppppppuStack_20;
      if (-1 < iVar42) {
        iVar32 = iVar42;
        param2_00 = (undefined8 *******)&pppppppuStack_20;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (pppppppuVar25,param2_00,iVar32);
    }
    else if (iVar42 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (pppppppuVar25,pppppppuStack_20,iStack_1c);
    }
    else {
      *(int *)((int)(undefined8 *)uStack_90 + 0x1c) = uStack_18;
      *(ulonglong *)pppppppuVar25 = CONCAT44(iStack_1c,pppppppuStack_20);
    }
  }
  if ((int)uStack_78 < 0) {
    unnamed_function_14769(pppppppuStack_80);
  }
code_r0x8032a332:
  pppppppuStack_4 = (undefined8 *******)&pppppppuStack_70;
  uStack_90 = CONCAT44(uStack_90._4_4_,puVar17[1]);
  unnamed_function_176(&pppppppuStack_80,&uStack_90,pppppppuStack_4,&pppppppuStack_4);
  pppppuVar39 = (undefined8 *****)pppppppuStack_80[5];
  pppppuVar13 = (undefined8 *****)pppppppuStack_80[6];
  if (pppppuVar13 != (undefined8 *****)0x0) {
    pppppuVar13[1] = (undefined8 ****)((int)pppppuVar13[1] + 1);
  }
  puVar8 = param1_00 + uVar26 * 2;
  *puVar8 = pppppuVar39;
  ppppuVar29 = (undefined8 ****)puVar8[1];
  puVar8[1] = pppppuVar13;
  if ((ppppuVar29 != (undefined8 ****)0x0) &&
     (pppuVar40 = ppppuVar29[1], ppppuVar29[1] = (undefined8 ***)((int)pppuVar40 + -1),
     pppuVar40 == (undefined8 ***)0x0)) {
    (**(code **)(ZEXT48((*ppppuVar29)[2]) * 4))(ppppuVar29);
    pppuVar40 = ppppuVar29[2];
    if ((pppuVar40 == (undefined8 ***)0x0) ||
       (ppppuVar29[2] = (undefined8 ***)((int)pppuVar40 + -1), pppuVar40 == (undefined8 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar29)[4]) * 4))(ppppuVar29);
    }
  }
  *(undefined1 *)puVar17[2] = 1;
  if ((int)uStack_68 < 0) {
    unnamed_function_14769(pppppppuStack_70);
  }
  bVar1 = true;
code_r0x8032a417:
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((ulonglong *)uStack_60);
  }
  piVar46 = uStack_28._4_4_;
  if (uStack_28._4_4_ != (int *)0x0) {
    ppppuVar29 = (undefined8 ****)uStack_28._4_4_[1];
    uStack_28._4_4_[1] = (int)ppppuVar29 + -1;
    if (ppppuVar29 == (undefined8 ****)0x0) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar42 = piVar46[2];
      if ((iVar42 == 0) || (piVar46[2] = iVar42 + -1, iVar42 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
      }
    }
  }
  piVar46 = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    ppppuVar29 = (undefined8 ****)piStack_2c[1];
    piStack_2c[1] = (int)ppppuVar29 + -1;
    if (ppppuVar29 == (undefined8 ****)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar42 = piVar46[2];
      if ((iVar42 == 0) || (piVar46[2] = iVar42 + -1, iVar42 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
      }
    }
  }
  uVar31 = auStack_38._4_4_;
  if ((int *)auStack_38._4_4_ != (int *)0x0) {
    ppppuVar29 = *(undefined8 *****)(auStack_38._4_4_ + 4);
    *(int *)(auStack_38._4_4_ + 4) = (int)ppppuVar29 + -1;
    if (ppppuVar29 == (undefined8 ****)0x0) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar42 = *(int *)(uVar31 + 8);
      if ((iVar42 == 0) || (*(int *)(uVar31 + 8) = iVar42 + -1, iVar42 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
      }
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769(pppppppuStack_20);
  }
code_r0x8032a54d:
  if ((piVar33 != (int *)0x0) && (iVar42 = piVar33[1], piVar33[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(piVar33);
    iVar42 = piVar33[2];
    if ((iVar42 == 0) || (piVar33[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
    }
  }
  uVar26 = uVar26 + 1;
  if (*(uint *)(param2 + 0x38c) <= uVar26) goto code_r0x8032a5ac;
  goto code_r0x80328aec;
code_r0x8032a5ac:
  if (bVar1) {
    puVar12 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar12 + 0xb) = 0;
    *puVar12 = CONCAT17((undefined1)uRam0013630e,uRam00136307);
    *(undefined4 *)((int)puVar12 + 7) = uRam0013630e;
    auStack_48._0_12_ = ZEXT812(0x800000100000000b) << 0x20;
    auStack_48._0_4_ = puVar12;
    piVar33 = (int *)(param2 + 0x22c);
    iVar42 = unnamed_function_172(piVar33,auStack_48);
    if (auStack_48[0xb] < '\0') {
      unnamed_function_14769(auStack_48._0_4_);
    }
    if (iVar42 == 0) {
      ppppuVar18 = *(undefined8 *****)(param2 + 0x388);
      if (uVar16 == 1) {
        ppppuVar28 = (undefined8 ****)*ppppuVar18;
        pppppuVar39 = (undefined8 *****)0x1;
        ppppuVar29 = (undefined8 ****)ppppuVar18[1];
        if (ppppuVar29 == (undefined8 ****)0x0) {
          ppppuVar29 = (undefined8 ****)0x0;
          pppppuVar13 = (undefined8 *****)export::_Znwm(8);
          pppppuVar13[1] = (undefined8 ****)0x0;
          *pppppuVar13 = ppppuVar28;
        }
        else {
          ppppuVar29[1] = (undefined8 ***)((int)ppppuVar29[1] + 1);
          pppppuVar13 = (undefined8 *****)export::_Znwm(8);
          pppppuVar13[1] = ppppuVar29;
          *pppppuVar13 = ppppuVar28;
          ppppuVar29[1] = (undefined8 ***)((int)ppppuVar29[1] + 1);
        }
        pppppuVar27 = (undefined8 *****)0x1;
      }
      else {
        pppppuVar39 = *(undefined8 ******)(param2 + 0x38c);
        if (pppppuVar39 == (undefined8 *****)0x0) {
          pppppuVar13 = (undefined8 *****)0x0;
          pppppuVar39 = (undefined8 *****)0x0;
          pppppuVar27 = (undefined8 *****)0x0;
        }
        else {
          if ((undefined8 *****)0x1fffffff < pppppuVar39) goto code_r0x8032ac93;
          pppppuVar13 = (undefined8 *****)export::_Znwm((int)pppppuVar39 * 8);
          uVar26 = (int)pppppuVar39 * 8 - 8;
          pppppuVar27 = pppppuVar13;
          ppppuVar29 = ppppuVar18;
          if ((uVar26 & 8) == 0) {
            *pppppuVar13 = (undefined8 ****)*ppppuVar18;
            ppppuVar29 = (undefined8 ****)ppppuVar18[1];
            pppppuVar13[1] = ppppuVar29;
            if (ppppuVar29 != (undefined8 ****)0x0) {
              ppppuVar29[1] = (undefined8 ***)((int)ppppuVar29[1] + 1);
            }
            pppppuVar27 = pppppuVar13 + 2;
            ppppuVar29 = ppppuVar18 + 2;
          }
          if (uVar26 != 0) {
            do {
              *pppppuVar27 = (undefined8 ****)*ppppuVar29;
              ppppuVar28 = (undefined8 ****)ppppuVar29[1];
              pppppuVar27[1] = ppppuVar28;
              if (ppppuVar28 != (undefined8 ****)0x0) {
                ppppuVar28[1] = (undefined8 ***)((int)ppppuVar28[1] + 1);
              }
              pppppuVar27[2] = (undefined8 ****)ppppuVar29[2];
              ppppuVar28 = (undefined8 ****)ppppuVar29[3];
              pppppuVar27[3] = ppppuVar28;
              if (ppppuVar28 != (undefined8 ****)0x0) {
                ppppuVar28[1] = (undefined8 ***)((int)ppppuVar28[1] + 1);
              }
              pppppuVar27 = pppppuVar27 + 4;
              ppppuVar29 = ppppuVar29 + 4;
            } while (ppppuVar29 != ppppuVar18 + (int)pppppuVar39 * 2);
          }
          pppppuVar27 = (undefined8 *****)((int)pppppuVar27 - (int)pppppuVar13 >> 3);
        }
      }
      ppppppuVar14 = (undefined8 ******)export::_Znwm(0x18);
      ppppppuVar14[5] = pppppuVar39;
      ppppppuVar14[4] = pppppuVar27;
      ppppppuVar14[3] = pppppuVar13;
      *ppppppuVar14 = (undefined8 *****)0x1753c4;
      ppppppuVar14[1] = (undefined8 *****)0x0;
      ppppppuVar14[2] = (undefined8 *****)0x0;
      puVar12 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar12 + 0xb) = 0;
      *puVar12 = CONCAT17((undefined1)uRam0013630e,uRam00136307);
      *(undefined4 *)((int)puVar12 + 7) = uRam0013630e;
      auStack_48._0_12_ = ZEXT812(0x800000100000000b) << 0x20;
      auStack_48._0_4_ = puVar12;
      pppppppuStack_70 = (undefined8 *******)auStack_48;
      uStack_60 = CONCAT44(uStack_60._4_4_,piVar33);
      unnamed_function_569(&pppppppuStack_20,&uStack_60,pppppppuStack_70,&pppppppuStack_70);
      pppppppuStack_20[5] = ppppppuVar14 + 3;
      ppppppuVar30 = pppppppuStack_20[6];
      pppppppuStack_20[6] = ppppppuVar14;
      if ((ppppppuVar30 != (undefined8 ******)0x0) &&
         (pppppuVar39 = ppppppuVar30[1], ppppppuVar30[1] = (undefined8 *****)((int)pppppuVar39 + -1)
         , pppppuVar39 == (undefined8 *****)0x0)) {
        (**(code **)(ZEXT48((*ppppppuVar30)[2]) * 4))(ppppppuVar30);
        pppppuVar39 = ppppppuVar30[2];
        if ((pppppuVar39 == (undefined8 *****)0x0) ||
           (ppppppuVar30[2] = (undefined8 *****)((int)pppppuVar39 + -1),
           pppppuVar39 == (undefined8 *****)0x0)) {
          (**(code **)(ZEXT48((*ppppppuVar30)[4]) * 4))(ppppppuVar30);
        }
      }
      if (auStack_48[0xb] < '\0') {
        unnamed_function_14769(auStack_48._0_4_);
      }
      if (((uVar16 == 1) && (ppppuVar29 != (undefined8 ****)0x0)) &&
         (pppuVar40 = ppppuVar29[1], ppppuVar29[1] = (undefined8 ***)((int)pppuVar40 + -1),
         pppuVar40 == (undefined8 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar29)[2]) * 4))(ppppuVar29);
        pppuVar40 = ppppuVar29[2];
        if ((pppuVar40 == (undefined8 ***)0x0) ||
           (ppppuVar29[2] = (undefined8 ***)((int)pppuVar40 + -1), pppuVar40 == (undefined8 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar29)[4]) * 4))(ppppuVar29);
        }
      }
      puVar12 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar12 + 0xf) = 0;
      *puVar12 = CONCAT17(uRam0012e82c,uRam0012e825);
      *(ulonglong *)((int)puVar12 + 7) = CONCAT71(uRam0012e82d,uRam0012e82c);
      auStack_48._0_12_ = ZEXT812(0x800000100000000f) << 0x20;
      auStack_48._0_4_ = puVar12;
      pppppppuStack_70 = (undefined8 *******)auStack_48;
      uStack_60 = CONCAT44(uStack_60._4_4_,param2 + 0x204);
      unnamed_function_605(&pppppppuStack_20,&uStack_60,pppppppuStack_70,&pppppppuStack_70);
      uVar43 = 0x3ff0000000000000;
      if (uVar16 == 1) {
        uVar43 = 0;
      }
      *(undefined8 *)(pppppppuStack_20 + 6) = uVar43;
      if (auStack_48[0xb] < '\0') {
        unnamed_function_14769(auStack_48._0_4_);
      }
    }
    if (uVar16 == 1) {
      uVar31 = *param1_00;
      piVar33 = (int *)param1_00[1];
      if (piVar33 == (int *)0x0) {
        piVar33 = (int *)0x0;
        puVar15 = (undefined4 *)export::_Znwm(8);
        puVar15[1] = 0;
        *puVar15 = uVar31;
      }
      else {
        piVar33[1] = piVar33[1] + 1;
        puVar15 = (undefined4 *)export::_Znwm(8);
        puVar15[1] = piVar33;
        *puVar15 = uVar31;
        piVar33[1] = piVar33[1] + 1;
      }
      uVar20 = 1;
      iVar42 = 1;
    }
    else {
      if (0x1fffffff < uVar20) goto code_r0x8032ac93;
      puVar15 = (undefined4 *)export::_Znwm(param1_01);
      puVar8 = puVar15;
      puVar17 = param1_00;
      if ((uVar19 & 8) == 0) {
        *puVar15 = *param1_00;
        iVar42 = param1_00[1];
        puVar15[1] = iVar42;
        if (iVar42 != 0) {
          *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        }
        puVar8 = puVar15 + 2;
        puVar17 = param1_00 + 2;
      }
      if (uVar19 != 0) {
        do {
          *puVar8 = *puVar17;
          iVar42 = puVar17[1];
          puVar8[1] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar41 = puVar17 + 2;
          puVar8[2] = *puVar41;
          iVar42 = puVar17[3];
          puVar8[3] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar17 = puVar17 + 4;
          puVar8 = puVar8 + 4;
        } while (puVar41 != puVar9);
      }
      iVar42 = (int)puVar8 - (int)puVar15 >> 3;
    }
    iVar32 = *(int *)(param2 + 0x388);
    if (iVar32 != 0) {
      iVar45 = iVar32;
      if (*(int *)(param2 + 0x38c) != 0) {
        iVar45 = *(int *)(param2 + 0x38c) << 3;
        do {
          piVar46 = *(int **)(iVar45 + iVar32 + -4);
          if ((piVar46 != (int *)0x0) &&
             (iVar47 = piVar46[1], piVar46[1] = iVar47 + -1, iVar47 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(piVar46);
            iVar47 = piVar46[2];
            if ((iVar47 == 0) || (piVar46[2] = iVar47 + -1, iVar47 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
            }
          }
          iVar45 = iVar45 + -8;
        } while (iVar45 != 0);
        iVar45 = *(int *)(param2 + 0x388);
      }
      *(int *)(param2 + 0x38c) = iVar32 - iVar45 >> 3;
      unnamed_function_14769(iVar45);
    }
    *(uint *)(param2 + 0x390) = uVar20;
    *(int *)(param2 + 0x38c) = iVar42;
    *(undefined4 **)(param2 + 0x388) = puVar15;
    if (((uVar16 == 1) && (piVar33 != (int *)0x0)) &&
       (iVar42 = piVar33[1], piVar33[1] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(piVar33);
      iVar42 = piVar33[2];
      if ((iVar42 == 0) || (piVar33[2] = iVar42 + -1, iVar42 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
      }
    }
  }
  goto code_r0x8032ac20;
}



/* F3135   WASM index 3135  Address 0x8032aca4 */

void unnamed_function_3135(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *param1_00;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = 0;
  piVar6 = (int *)*param1;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)export::_Znwm(0xc);
    piVar6[2] = 0;
    piVar6[0] = 0;
    piVar6[1] = 0;
    *param1 = piVar6;
    iVar2 = 0;
    bVar1 = false;
  }
  else {
    iVar7 = *piVar6;
    iVar2 = piVar6[1];
    bVar1 = iVar2 != piVar6[2];
  }
  if (bVar1) {
    uStack_4 = unnamed_function_14745(param2);
    uStack_10 = CONCAT44(uStack_4,param2);
    puVar9 = (undefined4 *)(iVar7 + iVar2 * 0x30);
    uStack_8 = param2;
    uVar5 = unnamed_function_6997(&uStack_10);
    *puVar9 = uVar5;
    unnamed_function_3022(puVar9 + 2,param3);
  }
  else {
    iVar7 = piVar6[1];
    uVar8 = iVar7 + 1;
    if (0x5555555 < uVar8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar11 = piVar6[2] << 1;
    if (uVar11 <= uVar8) {
      uVar11 = uVar8;
    }
    uVar8 = 0x5555555;
    if ((uint)piVar6[2] < 0x2aaaaaa) {
      uVar8 = uVar11;
    }
    if (uVar8 == 0) {
      iVar2 = 0;
    }
    else {
      if (0x5555555 < uVar8) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar2 = export::_Znwm(uVar8 * 0x30);
    }
    uStack_14 = unnamed_function_14745(param2);
    uStack_20 = CONCAT44(uStack_14,param2);
    puVar9 = (undefined4 *)(iVar2 + iVar7 * 0x30);
    uStack_18 = param2;
    uVar5 = unnamed_function_6997(&uStack_20);
    *puVar9 = uVar5;
    unnamed_function_3022(puVar9 + 2,param3);
    iVar7 = piVar6[1];
    param1_00 = (undefined4 *)*piVar6;
    if (iVar7 != 0) {
      puVar10 = param1_00 + iVar7 * 0xc;
      puVar3 = puVar9 + iVar7 * -0xc;
      puVar4 = param1_00;
      do {
        *puVar3 = *puVar4;
        *(undefined1 (*) [16])(puVar3 + 2) = *(undefined1 (*) [16])(puVar4 + 2);
        puVar3[6] = puVar4[6];
        *(undefined1 (*) [16])(puVar3 + 7) = *(undefined1 (*) [16])(puVar4 + 7);
        *(undefined1 *)((int)puVar3 + 0x2d) = 0;
        *(undefined1 *)(puVar3 + 0xb) = *(undefined1 *)(puVar4 + 0xb);
        *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
        puVar3 = puVar3 + 0xc;
        puVar4 = puVar4 + 0xc;
      } while (puVar4 != puVar10);
      do {
        iVar2 = unnamed_function_3136(param1_00);
        param1_00 = param1_00 + 0xc;
      } while ((undefined4 *)(iVar2 + 0x30) != puVar10);
      param1_00 = (undefined4 *)*piVar6;
    }
    *piVar6 = (int)(puVar9 + iVar7 * -0xc);
    piVar6[2] = uVar8;
    piVar6[1] = (iVar7 * 0x30 + 0x30) / 0x30;
    if (param1_00 != (undefined4 *)0x0) {
      unnamed_function_14769(param1_00);
    }
  }
  piVar6[1] = ((int)puVar9 + (0x30 - *piVar6)) / 0x30;
  return;
}



/* F3136   WASM index 3136  Address 0x8032af00 */

int unnamed_function_3136(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *param1_00;
  int iVar4;
  
  piVar2 = *(int **)(param1 + 0x28);
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      iVar4 = iVar3;
      if (piVar2[1] != 0) {
        iVar4 = piVar2[1] * 0x28 + iVar3;
        do {
          iVar4 = iVar4 + -0x28;
          iVar1 = unnamed_function_2145(iVar4);
        } while (iVar3 != iVar1);
        iVar4 = *piVar2;
      }
      piVar2[1] = (iVar3 - iVar4) / 0x28;
      unnamed_function_14769(iVar4);
    }
    unnamed_function_14769(piVar2);
  }
  piVar2 = *(int **)(param1 + 0x24);
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      iVar4 = iVar3;
      if (piVar2[1] != 0) {
        iVar4 = piVar2[1] * 0x30 + iVar3;
        do {
          iVar4 = iVar4 + -0x30;
          iVar1 = unnamed_function_3136(iVar4);
        } while (iVar3 != iVar1);
        iVar4 = *piVar2;
      }
      piVar2[1] = (iVar3 - iVar4) / 0x30;
      unnamed_function_14769(iVar4);
    }
    unnamed_function_14769(piVar2);
  }
  iVar3 = *(int *)(param1 + 0x20);
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(iVar3);
  }
  param1_00 = *(undefined4 **)(param1 + 0x1c);
  if (param1_00 != (undefined4 *)0x0) {
    if (*(char *)((int)param1_00 + 0xb) < '\0') {
      unnamed_function_14769(*param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return param1;
}



/* F3137   WASM index 3137  Address 0x8032b066 */

void unnamed_function_3137(int *param1,int *param2)

{
  char cVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 param2_00 [4];
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  undefined1 (*param1_00) [16];
  undefined1 (*param1_01) [16];
  uint uVar21;
  undefined1 (*pauVar22) [16];
  char *pcVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  undefined4 uVar31;
  float fVar32;
  undefined8 *puVar33;
  undefined1 param3 [4];
  undefined8 uStack_180;
  undefined2 uStack_178;
  short sStack_176;
  undefined8 *puStack_16c;
  int aiStack_168 [4];
  undefined1 auStack_158 [8];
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
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int *piStack_d4;
  undefined8 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  char cStack_c5;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 *puStack_bc;
  int *piStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [8];
  int iStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [2];
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  undefined8 **ppuStack_10;
  int **ppiStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar10 = 0;
  uVar11 = 0;
  uVar14 = 0;
  uVar15 = 0;
  iVar25 = *param1;
  uStack_dc = 4;
  uStack_e0 = 0x12f9d2;
  uStack_e8 = 0x40012f9d2;
  uVar16 = unnamed_function_7014(iVar25,&uStack_e8);
  iVar26 = *(int *)(iVar25 + 0x30);
  piVar27 = *(int **)(iVar25 + 0x34);
  if (piVar27 != (int *)0x0) {
    piVar27[1] = piVar27[1] + 1;
  }
  iVar28 = *param2;
  piVar29 = (int *)param2[1];
  if (piVar29 != (int *)0x0) {
    piVar29[1] = piVar29[1] + 1;
  }
  if (iVar26 != 0) {
    *(undefined8 *)(iVar26 + 0x3c) = 0x3e8000003e8;
    *(int *)(iVar26 + 0xfc) = *(int *)(iVar26 + 0xfc) + 1;
    iVar30 = *(int *)(iVar26 + 0x154);
    if (*(int *)(iVar26 + 0x154) == 0) {
      iVar30 = iVar26;
    }
    if (*(char *)(iVar30 + 0x174) == '\0') {
      *(int *)(iVar30 + 0x15c) = *(int *)(iVar30 + 0x15c) + 1;
    }
  }
  if (iVar28 != 0) {
    *(undefined8 *)(iVar28 + 0x3c) = 0x3e8000003e8;
    *(int *)(iVar28 + 0xfc) = *(int *)(iVar28 + 0xfc) + 1;
    iVar26 = *(int *)(iVar28 + 0x154);
    if (*(int *)(iVar28 + 0x154) == 0) {
      iVar26 = iVar28;
    }
    if (*(char *)(iVar26 + 0x174) == '\0') {
      *(int *)(iVar26 + 0x15c) = *(int *)(iVar26 + 0x15c) + 1;
    }
  }
  if ((piVar29 != (int *)0x0) && (iVar26 = piVar29[1], piVar29[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
    iVar26 = piVar29[2];
    if ((iVar26 == 0) || (piVar29[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  iStack_1c = 0;
  iStack_18 = 0;
  uVar31 = *(undefined4 *)(iVar25 + 0x30);
  iVar26 = *(int *)(iVar25 + 0x34);
  if (iVar26 != 0) {
    *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
  }
  piStack_20 = &iStack_1c;
  puVar17 = (undefined4 *)export::_Znwm(0xd0);
  *puVar17 = 0x175b6c;
  *(undefined8 *)(puVar17 + 1) = 0;
  memory_fill(0,0xc0,0,puVar17 + 4);
  puVar17[0x28] = iVar26;
  puVar17[0x27] = uVar31;
  *(undefined1 *)(puVar17 + 4) = 10;
  uStack_80._3_1_ = 3;
  auVar3 = _auStack_88;
  auStack_88[2] = uRam00138e2c;
  auStack_88._0_2_ = uRam00138e2a;
  _auStack_84 = auVar3._4_12_;
  auStack_88[3] = 0;
  puStack_bc = auStack_88;
  unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
  *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
  piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
  *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (uStack_80._3_1_ < '\0') {
    unnamed_function_14769(auStack_88);
  }
  iVar26 = *param2;
  iVar28 = param2[1];
  if (iVar28 != 0) {
    *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
  }
  puVar17 = (undefined4 *)export::_Znwm(0xd0);
  auVar4 = _auStack_88;
  *puVar17 = 0x175b6c;
  *(undefined8 *)(puVar17 + 1) = 0;
  memory_fill(0,0xc0,0,puVar17 + 4);
  puVar17[0x28] = iVar28;
  puVar17[0x27] = iVar26;
  *(undefined1 *)(puVar17 + 4) = 10;
  auVar3._11_5_ = 0;
  auVar3._0_11_ = stack0xffffff7d;
  _auStack_88 = auVar3 << 0x28;
  auStack_88 = (undefined1  [4])0x6b73616d;
  auVar3 = _auStack_88;
  uStack_7c = auVar4._12_4_;
  _auStack_88 = auVar3._0_11_;
  uStack_80._3_1_ = 4;
  puStack_bc = auStack_88;
  unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
  *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
  piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
  *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (uStack_80._3_1_ < '\0') {
    unnamed_function_14769(auStack_88);
  }
  aiStack_28[1] = 6;
  aiStack_28[0] = 0x13b9f5;
  uStack_f0 = 0x60013b9f5;
  pcVar18 = (char *)unnamed_function_7014(uVar16,&uStack_f0);
  puStack_30 = (undefined1 *)0x148003;
  uStack_2c = 4;
  uStack_f8 = 0x400148003;
  pcVar19 = (char *)unnamed_function_7014(uVar16,&uStack_f8);
  uVar13 = 0x3ff0000000000000;
  if (*pcVar18 == '\x04') {
    iVar26 = unnamed_function_7011(pcVar18);
    if (iVar26 == 0) {
      uVar14 = 0;
    }
    else {
      pcVar23 = (char *)unnamed_function_7012(pcVar18,0);
      if (*pcVar23 == '\x02') {
        pcVar23 = (char *)unnamed_function_7012(pcVar18,0);
        uVar14 = *(undefined8 *)(pcVar23 + 8);
        if (1 < (byte)(*pcVar23 - 1U)) {
          uVar14 = 0;
        }
      }
      else {
        uVar14 = 0;
      }
    }
    if (*pcVar18 == '\x04') {
      uVar20 = unnamed_function_7011(pcVar18);
      if ((1 < uVar20) && (pcVar23 = (char *)unnamed_function_7012(pcVar18,1), *pcVar23 == '\x02'))
      {
        pcVar23 = (char *)unnamed_function_7012(pcVar18,1);
        uVar15 = *(undefined8 *)(pcVar23 + 8);
        if (1 < (byte)(*pcVar23 - 1U)) {
          uVar15 = 0;
        }
      }
      if (*pcVar18 == '\x04') {
        uVar12 = 0x3ff0000000000000;
        uVar20 = unnamed_function_7011(pcVar18);
        if (uVar20 < 3) {
          uVar13 = 0x3ff0000000000000;
        }
        else {
          pcVar23 = (char *)unnamed_function_7012(pcVar18,2);
          if (*pcVar23 == '\x02') {
            pcVar23 = (char *)unnamed_function_7012(pcVar18,2);
            uVar13 = *(undefined8 *)(pcVar23 + 8);
            if (1 < (byte)(*pcVar23 - 1U)) {
              uVar13 = 0;
            }
          }
          else {
            uVar13 = 0x3ff0000000000000;
          }
        }
        if (((*pcVar18 == '\x04') && (uVar20 = unnamed_function_7011(pcVar18), 3 < uVar20)) &&
           (pcVar23 = (char *)unnamed_function_7012(pcVar18,3), *pcVar23 == '\x02')) {
          pcVar18 = (char *)unnamed_function_7012(pcVar18,3);
          uVar12 = *(undefined8 *)(pcVar18 + 8);
          if (1 < (byte)(*pcVar18 - 1U)) {
            uVar12 = 0;
          }
        }
      }
      else {
        uVar12 = 0x3ff0000000000000;
      }
    }
    else {
      uVar12 = 0x3ff0000000000000;
    }
  }
  else {
    uVar12 = 0x3ff0000000000000;
  }
  puVar17 = (undefined4 *)export::_Znwm(0xd0);
  *puVar17 = 0x175b6c;
  *(undefined8 *)(puVar17 + 1) = 0;
  memory_fill(0,0xc0,0,puVar17 + 4);
  *(undefined8 *)(puVar17 + 0xc) = uVar12;
  *(undefined8 *)(puVar17 + 10) = uVar13;
  *(undefined8 *)(puVar17 + 8) = uVar15;
  *(undefined8 *)(puVar17 + 6) = uVar14;
  *(undefined1 *)(puVar17 + 4) = 6;
  uStack_80._3_1_ = 6;
  auVar3 = _auStack_88;
  auStack_84._0_2_ = uRam0013b9f9;
  auStack_88 = (undefined1  [4])uRam0013b9f5;
  stack0xffffff7f = auVar3._7_9_;
  auStack_84[2] = 0;
  puStack_bc = auStack_88;
  unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
  *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
  piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
  *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (uStack_80._3_1_ < '\0') {
    unnamed_function_14769(auStack_88);
  }
  uVar15 = 0;
  uVar14 = 0x3ff0000000000000;
  if (*pcVar19 == '\x04') {
    iVar26 = unnamed_function_7011(pcVar19);
    if (iVar26 == 0) {
      uVar12 = 0;
    }
    else {
      pcVar18 = (char *)unnamed_function_7012(pcVar19,0);
      if (*pcVar18 == '\x02') {
        pcVar18 = (char *)unnamed_function_7012(pcVar19,0);
        uVar12 = *(undefined8 *)(pcVar18 + 8);
        if (1 < (byte)(*pcVar18 - 1U)) {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0;
      }
    }
    if (*pcVar19 == '\x04') {
      uVar20 = unnamed_function_7011(pcVar19);
      if ((1 < uVar20) && (pcVar18 = (char *)unnamed_function_7012(pcVar19,1), *pcVar18 == '\x02'))
      {
        pcVar18 = (char *)unnamed_function_7012(pcVar19,1);
        uVar15 = *(undefined8 *)(pcVar18 + 8);
        if (1 < (byte)(*pcVar18 - 1U)) {
          uVar15 = 0;
        }
      }
      if (*pcVar19 == '\x04') {
        uVar13 = 0x3ff0000000000000;
        uVar20 = unnamed_function_7011(pcVar19);
        if (uVar20 < 3) {
          uVar14 = 0x3ff0000000000000;
        }
        else {
          pcVar18 = (char *)unnamed_function_7012(pcVar19,2);
          if (*pcVar18 == '\x02') {
            pcVar18 = (char *)unnamed_function_7012(pcVar19,2);
            uVar14 = *(undefined8 *)(pcVar18 + 8);
            if (1 < (byte)(*pcVar18 - 1U)) {
              uVar14 = 0;
            }
          }
          else {
            uVar14 = 0x3ff0000000000000;
          }
        }
        if (((*pcVar19 == '\x04') && (uVar20 = unnamed_function_7011(pcVar19), 3 < uVar20)) &&
           (pcVar18 = (char *)unnamed_function_7012(pcVar19,3), *pcVar18 == '\x02')) {
          pcVar18 = (char *)unnamed_function_7012(pcVar19,3);
          uVar13 = *(undefined8 *)(pcVar18 + 8);
          if (1 < (byte)(*pcVar18 - 1U)) {
            uVar13 = 0;
          }
        }
      }
      else {
        uVar13 = 0x3ff0000000000000;
      }
    }
    else {
      uVar13 = 0x3ff0000000000000;
    }
  }
  else {
    uVar12 = 0;
    uVar13 = 0x3ff0000000000000;
  }
  puVar17 = (undefined4 *)export::_Znwm(0xd0);
  auVar3 = _auStack_88;
  *puVar17 = 0x175b6c;
  *(undefined8 *)(puVar17 + 1) = 0;
  memory_fill(0,0xc0,0,puVar17 + 4);
  *(undefined8 *)(puVar17 + 0xc) = uVar13;
  *(undefined8 *)(puVar17 + 10) = uVar14;
  *(undefined8 *)(puVar17 + 8) = uVar15;
  *(undefined8 *)(puVar17 + 6) = uVar12;
  *(undefined1 *)(puVar17 + 4) = 6;
  auVar4._11_5_ = 0;
  auVar4._0_11_ = stack0xffffff7d;
  _auStack_88 = auVar4 << 0x28;
  auStack_88 = (undefined1  [4])0x62727574;
  auVar4 = _auStack_88;
  uStack_7c = auVar3._12_4_;
  _auStack_88 = auVar4._0_11_;
  uStack_80._3_1_ = 4;
  puStack_bc = auStack_88;
  unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
  *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
  piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
  *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (uStack_80._3_1_ < '\0') {
    unnamed_function_14769(auStack_88);
  }
  uStack_34 = 5;
  uStack_38 = 0x1378d2;
  uStack_100 = 0x5001378d2;
  pcVar18 = (char *)unnamed_function_7014(uVar16,&uStack_100);
  uStack_3c = 9;
  uStack_40 = 0x1379c3;
  uVar15 = *(undefined8 *)(pcVar18 + 8);
  cVar1 = *pcVar18;
  uStack_108 = 0x9001379c3;
  pcVar18 = (char *)unnamed_function_7014(uVar16,&uStack_108);
  uVar14 = *(undefined8 *)(pcVar18 + 8);
  cVar2 = *pcVar18;
  puVar17 = (undefined4 *)export::_Znwm(0xd0);
  *puVar17 = 0x175b6c;
  *(undefined8 *)(puVar17 + 1) = 0;
  memory_fill(0,0xc0,0,puVar17 + 4);
  if (1 < (byte)(cVar1 - 1U)) {
    uVar15 = 0x3ff0000000000000;
  }
  *(undefined8 *)(puVar17 + 6) = uVar15;
  *(undefined1 *)(puVar17 + 4) = 4;
  if (1 < (byte)(cVar2 - 1U)) {
    uVar14 = 0;
  }
  *(undefined8 *)(puVar17 + 8) = uVar14;
  uStack_80._3_1_ = 5;
  auVar3 = _auStack_88;
  auStack_84[0] = uRam001378d6;
  auStack_88 = (undefined1  [4])uRam001378d2;
  stack0xffffff7e = auVar3._6_10_;
  auStack_84[1] = 0;
  puStack_bc = auStack_88;
  unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
  *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
  piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
  *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (uStack_80._3_1_ < '\0') {
    unnamed_function_14769(auStack_88);
  }
  uVar31 = unnamed_function_7522();
  sStack_176 = 0xa00;
  uStack_180 = uRam001436e1;
  uStack_178 = uRam001436e9;
  puStack_16c = &uStack_180;
  unnamed_function_945(aiStack_168,uVar31,&puStack_16c);
  puStack_bc = *(undefined1 **)(aiStack_168[0] + 0x1c);
  piStack_b8 = *(int **)(aiStack_168[0] + 0x20);
  if (piStack_b8 != (int *)0x0) {
    *(int *)((int)piStack_b8 + 4) = *(int *)((int)piStack_b8 + 4) + 1;
  }
  if (sStack_176 < 0) {
    unnamed_function_14769((undefined4)uStack_180);
  }
  auVar3 = _auStack_88;
  auVar5._11_5_ = 0;
  auVar5._0_11_ = stack0xffffff7d;
  _auStack_88 = auVar5 << 0x28;
  auStack_88 = (undefined1  [4])0x656d6974;
  auVar4 = _auStack_88;
  uStack_7c = auVar3._12_4_;
  _auStack_88 = auVar4._0_11_;
  uStack_80._3_1_ = 4;
  puStack_d0 = (undefined8 *)auStack_88;
  unnamed_function_945(auStack_b0,&piStack_20,&puStack_d0);
  piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
  *(ulonglong *)(auStack_b0._0_4_ + 0x1c) = CONCAT44(piStack_b8,puStack_bc);
  puStack_bc = (undefined1 *)0x0;
  piStack_b8 = (int *)0x0;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (uStack_80._3_1_ < '\0') {
    unnamed_function_14769(auStack_88);
  }
  piVar27 = piStack_b8;
  if ((piStack_b8 != (int *)0x0) &&
     (iVar26 = piStack_b8[1], piStack_b8[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b8 + 8) * 4))(piStack_b8);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  uStack_44 = 6;
  uStack_48 = 0x13d3b2;
  uStack_110 = 0x60013d3b2;
  pcVar18 = (char *)unnamed_function_7014(uVar16,&uStack_110);
  uStack_4c = 5;
  uStack_50 = 0x142596;
  uVar15 = *(undefined8 *)(pcVar18 + 8);
  cVar1 = *pcVar18;
  uStack_118 = 0x500142596;
  pcVar18 = (char *)unnamed_function_7014(uVar16,&uStack_118);
  uVar14 = *(undefined8 *)(pcVar18 + 8);
  cVar2 = *pcVar18;
  puVar17 = (undefined4 *)export::_Znwm(0xd0);
  auVar3 = _auStack_88;
  *puVar17 = 0x175b6c;
  *(undefined8 *)(puVar17 + 1) = 0;
  memory_fill(0,0xc0,0,puVar17 + 4);
  if (1 < (byte)(cVar1 - 1U)) {
    uVar15 = 0x4000000000000000;
  }
  *(undefined8 *)(puVar17 + 6) = uVar15;
  *(undefined1 *)(puVar17 + 4) = 4;
  if (1 < (byte)(cVar2 - 1U)) {
    uVar14 = 0;
  }
  *(undefined8 *)(puVar17 + 8) = uVar14;
  auVar6._11_5_ = 0;
  auVar6._0_11_ = stack0xffffff7d;
  _auStack_88 = auVar6 << 0x28;
  auStack_88 = (undefined1  [4])0x6566696c;
  auVar4 = _auStack_88;
  uStack_7c = auVar3._12_4_;
  _auStack_88 = auVar4._0_11_;
  uStack_80._3_1_ = 4;
  puStack_bc = auStack_88;
  unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
  *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
  piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
  *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (uStack_80._3_1_ < '\0') {
    unnamed_function_14769(auStack_88);
  }
  param1_00 = (undefined1 (*) [16])export::_Znwm(0x40);
  param1_00[3] = ZEXT816(0);
  param1_00[2] = ZEXT816(0);
  param1_00[1] = ZEXT816(0);
  *param1_00 = ZEXT816(0);
  param1_01 = (undefined1 (*) [16])export::_Znwm(0x20);
  param1_01[1] = ZEXT816(0);
  *param1_01 = ZEXT816(0);
  uStack_54 = 6;
  uStack_58 = 0x136f0b;
  uStack_120 = 0x600136f0b;
  pcVar18 = (char *)unnamed_function_7014(uVar16,&uStack_120);
  uStack_5c = 5;
  uStack_60 = 0x14848b;
  uStack_128 = 0x50014848b;
  pcVar19 = (char *)unnamed_function_7014(uVar16,&uStack_128);
  if (*pcVar18 == '\x04') {
    uVar20 = unnamed_function_7011(pcVar18);
    uVar10 = 4;
    if (uVar20 < 4) {
      uVar10 = uVar20;
    }
  }
  if (*pcVar19 == '\x04') {
    uVar20 = unnamed_function_7011(pcVar19);
    uVar11 = 4;
    if (uVar20 < 4) {
      uVar11 = uVar20;
    }
  }
  iVar26 = 0;
  uVar20 = 0;
  pauVar24 = param1_01;
  do {
    if (uVar10 == 0) {
      uStack_68 = 0;
      _auStack_78 = ZEXT816(0);
      _auStack_88 = ZEXT816(0);
      iVar28 = iVar26;
code_r0x8032c1fa:
      pfVar9 = (float *)(*param1_00 + iVar28);
      *pfVar9 = 0.0;
      fVar32 = 1.0;
code_r0x8032c256:
      pfVar9[1] = fVar32;
      if (auStack_88[0] == '\x04') {
        fVar32 = 1.0;
        uVar21 = unnamed_function_7011(auStack_88);
        if ((2 < uVar21) &&
           (pcVar23 = (char *)unnamed_function_7012(auStack_88,2), *pcVar23 == '\x02')) {
          pcVar23 = (char *)unnamed_function_7012(auStack_88,2);
          fVar32 = (float)*(double *)(pcVar23 + 8);
          if (1 < (byte)(*pcVar23 - 1U)) {
            fVar32 = 0.0;
          }
        }
        goto code_r0x8032c2c8;
      }
      pfVar9[2] = 1.0;
      fVar32 = 1.0;
    }
    else {
      uVar21 = uVar10 - 1;
      if (uVar20 <= uVar10 - 1) {
        uVar21 = uVar20;
      }
      pauVar22 = (undefined1 (*) [16])unnamed_function_7012(pcVar18,uVar21);
      _auStack_88 = *pauVar22;
      iVar28 = *(int *)(pauVar22[1] + 4);
      auStack_78 = *(undefined1 (*) [8])pauVar22[1];
      if (iVar28 != 0) {
        *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
      }
      uStack_70 = *(undefined4 *)(pauVar22[1] + 8);
      piStack_6c = *(int **)(pauVar22[1] + 0xc);
      if (piStack_6c != (int *)0x0) {
        *(int *)((int)piStack_6c + 4) = *(int *)((int)piStack_6c + 4) + 1;
      }
      iVar28 = *(int *)(pauVar22[2] + 4);
      uStack_68 = *(undefined8 *)pauVar22[2];
      if (iVar28 != 0) {
        *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
      }
      iVar28 = uVar20 * 0x10;
      if (auStack_88[0] != '\x04') goto code_r0x8032c1fa;
      fVar32 = 0.0;
      iVar28 = unnamed_function_7011(auStack_88);
      if ((iVar28 != 0) &&
         (pcVar23 = (char *)unnamed_function_7012(auStack_88,0), fVar32 = 0.0, *pcVar23 == '\x02'))
      {
        pcVar23 = (char *)unnamed_function_7012(auStack_88,0);
        fVar32 = (float)*(double *)(pcVar23 + 8);
        if (1 < (byte)(*pcVar23 - 1U)) {
          fVar32 = 0.0;
        }
      }
      pfVar9 = (float *)(*param1_00 + iVar26);
      *pfVar9 = fVar32;
      if (auStack_88[0] == '\x04') {
        fVar32 = 1.0;
        uVar21 = unnamed_function_7011(auStack_88);
        if ((1 < uVar21) &&
           (pcVar23 = (char *)unnamed_function_7012(auStack_88,1), fVar32 = 1.0, *pcVar23 == '\x02')
           ) {
          pcVar23 = (char *)unnamed_function_7012(auStack_88,1);
          fVar32 = (float)*(double *)(pcVar23 + 8);
          if (1 < (byte)(*pcVar23 - 1U)) {
            fVar32 = 0.0;
          }
        }
        goto code_r0x8032c256;
      }
      pfVar9[1] = 1.0;
      fVar32 = 1.0;
code_r0x8032c2c8:
      pfVar9[2] = fVar32;
      fVar32 = 1.0;
      if (auStack_88[0] == '\x04') {
        uVar21 = unnamed_function_7011(auStack_88);
        if ((3 < uVar21) &&
           (pcVar23 = (char *)unnamed_function_7012(auStack_88,3), fVar32 = 1.0, *pcVar23 == '\x02')
           ) {
          pcVar23 = (char *)unnamed_function_7012(auStack_88,3);
          fVar32 = (float)*(double *)(pcVar23 + 8);
          if (1 < (byte)(*pcVar23 - 1U)) {
            fVar32 = 0.0;
          }
        }
      }
    }
    pfVar9[3] = fVar32;
    if (uVar11 == 0) {
      uStack_90 = 0;
      _auStack_a0 = ZEXT816(0);
      _auStack_b0 = ZEXT816(0);
code_r0x8032c4be:
      *(undefined4 *)*pauVar24 = 0;
      fVar32 = 1.0;
    }
    else {
      uVar21 = uVar11 - 1;
      if (uVar20 <= uVar11 - 1) {
        uVar21 = uVar20;
      }
      pauVar22 = (undefined1 (*) [16])unnamed_function_7012(pcVar19,uVar21);
      _auStack_b0 = *pauVar22;
      iVar28 = *(int *)(pauVar22[1] + 4);
      auStack_a0 = *(undefined1 (*) [8])pauVar22[1];
      if (iVar28 != 0) {
        *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
      }
      uStack_98 = *(undefined4 *)(pauVar22[1] + 8);
      piStack_94 = *(int **)(pauVar22[1] + 0xc);
      if (piStack_94 != (int *)0x0) {
        *(int *)((int)piStack_94 + 4) = *(int *)((int)piStack_94 + 4) + 1;
      }
      iVar28 = *(int *)(pauVar22[2] + 4);
      uStack_90 = *(undefined8 *)pauVar22[2];
      if (iVar28 != 0) {
        *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
      }
      if (auStack_b0[0] != '\x04') goto code_r0x8032c4be;
      fVar32 = 0.0;
      iVar28 = unnamed_function_7011(auStack_b0);
      if ((iVar28 != 0) &&
         (pcVar23 = (char *)unnamed_function_7012(auStack_b0,0), fVar32 = 0.0, *pcVar23 == '\x02'))
      {
        pcVar23 = (char *)unnamed_function_7012(auStack_b0,0);
        fVar32 = (float)*(double *)(pcVar23 + 8);
        if (1 < (byte)(*pcVar23 - 1U)) {
          fVar32 = 0.0;
        }
      }
      *(float *)*pauVar24 = fVar32;
      fVar32 = 1.0;
      if (auStack_b0[0] == '\x04') {
        uVar21 = unnamed_function_7011(auStack_b0);
        fVar32 = 1.0;
        if ((1 < uVar21) &&
           (pcVar23 = (char *)unnamed_function_7012(auStack_b0,1), *pcVar23 == '\x02')) {
          pcVar23 = (char *)unnamed_function_7012(auStack_b0,1);
          fVar32 = (float)*(double *)(pcVar23 + 8);
          if (1 < (byte)(*pcVar23 - 1U)) {
            fVar32 = 0.0;
          }
        }
      }
    }
    *(float *)(*pauVar24 + 4) = fVar32;
    piVar27 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar28 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar28 = piVar27[2];
      if ((iVar28 == 0) || (piVar27[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    piVar27 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar28 = piStack_94[1], piStack_94[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar28 = piVar27[2];
      if ((iVar28 == 0) || (piVar27[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    uVar31 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar28 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar28 + -1,
       iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar28 = *(int *)(uVar31 + 8);
      if ((iVar28 == 0) || (*(int *)(uVar31 + 8) = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
      }
    }
    piVar27 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar28 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
      iVar28 = piVar27[2];
      if ((iVar28 == 0) || (piVar27[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    piVar27 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar28 = piStack_6c[1], piStack_6c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar28 = piVar27[2];
      if ((iVar28 == 0) || (piVar27[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    uVar31 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar28 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar28 + -1,
       iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar28 = *(int *)(uVar31 + 8);
      if ((iVar28 == 0) || (*(int *)(uVar31 + 8) = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
      }
    }
    pauVar24 = (undefined1 (*) [16])(*pauVar24 + 8);
    uVar20 = uVar20 + 1;
    iVar26 = iVar26 + 0x10;
    if (iVar26 == 0x40) {
      pauVar24 = (undefined1 (*) [16])export::_Znwm(0x40);
      pauVar24[3] = param1_00[3];
      pauVar24[2] = param1_00[2];
      pauVar24[1] = param1_00[1];
      *pauVar24 = *param1_00;
      puVar17 = (undefined4 *)export::_Znwm(0xd0);
      auVar3 = _auStack_88;
      *puVar17 = 0x175b6c;
      *(undefined8 *)(puVar17 + 1) = 0;
      memory_fill(0,0xc0,0,puVar17 + 4);
      *(undefined8 *)(puVar17 + 0x2a) = 0x1000000010;
      puVar17[0x29] = pauVar24;
      *(undefined1 *)(puVar17 + 4) = 0xf;
      auVar7._13_3_ = 0;
      auVar7._0_13_ = stack0xffffff7b;
      _auStack_88 = auVar7 << 0x18;
      auStack_88._0_2_ = 0x6b63;
      auVar4 = _auStack_88;
      uStack_7c = auVar3._12_4_;
      _auStack_88 = auVar4._0_11_;
      uStack_80._3_1_ = 2;
      puStack_bc = auStack_88;
      unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
      *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
      piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
      *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
      if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
        iVar26 = piVar27[2];
        if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
        }
      }
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769(auStack_88);
      }
      pauVar24 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar24[1] = param1_01[1];
      *pauVar24 = *param1_01;
      puVar17 = (undefined4 *)export::_Znwm(0xd0);
      auVar3 = _auStack_88;
      *puVar17 = 0x175b6c;
      *(undefined8 *)(puVar17 + 1) = 0;
      memory_fill(0,0xc0,0,puVar17 + 4);
      *(undefined8 *)(puVar17 + 0x2a) = 0x800000008;
      puVar17[0x29] = pauVar24;
      *(undefined1 *)(puVar17 + 4) = 0xd;
      auVar8._13_3_ = 0;
      auVar8._0_13_ = stack0xffffff7b;
      _auStack_88 = auVar8 << 0x18;
      auStack_88._0_2_ = 0x6b61;
      auVar4 = _auStack_88;
      uStack_7c = auVar3._12_4_;
      _auStack_88 = auVar4._0_11_;
      uStack_80._3_1_ = 2;
      puStack_bc = auStack_88;
      unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
      *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
      piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
      *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
      if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
        iVar26 = piVar27[2];
        if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
        }
      }
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769(auStack_88);
      }
      puVar17 = (undefined4 *)export::_Znwm(0xd0);
      *puVar17 = 0x175b6c;
      *(undefined8 *)(puVar17 + 1) = 0;
      memory_fill(0,0xc0,0,puVar17 + 4);
      *(undefined8 *)(puVar17 + 6) = 0;
      *(undefined1 *)(puVar17 + 4) = 7;
      *(undefined1 (*) [16])(puVar17 + 8) = ZEXT816(0);
      uStack_80._3_1_ = 7;
      auVar3 = _auStack_88;
      auStack_84._0_3_ = uRam00142138;
      auStack_88[3] = uRam00142134._3_1_;
      auStack_88._0_3_ = (undefined3)uRam00142134;
      _uStack_80 = auVar3._8_8_;
      auStack_84[3] = 0;
      puStack_bc = auStack_88;
      unnamed_function_945(auStack_b0,&piStack_20,&puStack_bc);
      *(undefined4 **)(auStack_b0._0_4_ + 0x1c) = puVar17 + 4;
      piVar27 = *(int **)(auStack_b0._0_4_ + 0x20);
      *(undefined4 **)(auStack_b0._0_4_ + 0x20) = puVar17;
      if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
        iVar26 = piVar27[2];
        if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
        }
      }
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769(auStack_88);
      }
      auVar3 = _auStack_b0;
      auStack_b0._4_4_ = iStack_1c;
      auStack_b0._0_4_ = piStack_20;
      uStack_a4 = auVar3._12_4_;
      iStack_a8 = iStack_18;
      if (iStack_18 == 0) {
        auStack_b0._0_4_ = auStack_b0 + 4;
      }
      else {
        *(undefined1 **)(iStack_1c + 8) = auStack_b0 + 4;
        iStack_1c = 0;
        iStack_18 = 0;
        piStack_20 = &iStack_1c;
      }
      iVar26 = export::_Znwm(0xd0);
      _auStack_88 = ZEXT812(0x800000d0000000cb) << 0x20;
      auStack_88 = (undefined1  [4])iVar26;
      memory_copy(0,0,0xcb,0x120ee8,iVar26);
      *(undefined1 *)(iVar26 + 0xcb) = 0;
      puStack_bc = (undefined1 *)export::_Znwm(0x4e0);
      piStack_b8 = (int *)0x4db;
      iStack_b4 = -0x7ffffb20;
      memory_copy(0,0,0x4db,0x123844,puStack_bc);
      puStack_bc[0x4db] = 0;
      unnamed_function_6783(&iStack_d8,auStack_b0,auStack_88,&puStack_bc);
      if (iStack_b4 < 0) {
        unnamed_function_14769(puStack_bc);
      }
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769(auStack_88);
      }
      puStack_d0 = (undefined8 *)auStack_b0;
      unnamed_function_947(&puStack_d0,auStack_b0._4_4_);
      *(undefined1 *)(iStack_d8 + 0x20) = 1;
      *(undefined2 *)(iStack_d8 + 0x71) = 1;
      uStack_c0 = 3;
      uStack_c4 = 0x1474ee;
      uStack_130 = 0x3001474ee;
      uVar16 = unnamed_function_7014(uVar16,&uStack_130);
      iVar26 = unnamed_function_7010(uVar16);
      if (iVar26 != 0) {
        *(undefined4 *)(iStack_d8 + 0x30) = 2;
      }
      *(undefined4 *)(iStack_d8 + 0x18) = 2;
      uStack_c6 = 0;
      cStack_c5 = '\n';
      puStack_d0 = (undefined8 *)uRam0012f7cf;
      uStack_cc = (undefined4)((ulonglong)uRam0012f7cf >> 0x20);
      uStack_c8 = (undefined1)uRam0012f7d7;
      uStack_c7 = (undefined1)((ushort)uRam0012f7d7 >> 8);
      ppuStack_10 = &puStack_d0;
      iStack_4 = iStack_d8 + 0xd4;
      unnamed_function_605(&ppiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
      ppiStack_c[6] = (int *)0x0;
      ppiStack_c[7] = (int *)0x3ff00000;
      if (cStack_c5 < '\0') {
        unnamed_function_14769(puStack_d0);
      }
      uStack_c8 = 0;
      puStack_d0 = (undefined8 *)0x66456666;
      uStack_cc = 0x74636566;
      cStack_c5 = '\b';
      ppuStack_10 = &puStack_d0;
      iStack_4 = iStack_d8 + 0xd4;
      unnamed_function_605(&ppiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
      ppiStack_c[6] = (int *)0x0;
      ppiStack_c[7] = (int *)0x3ff00000;
      if (cStack_c5 < '\0') {
        unnamed_function_14769(puStack_d0);
      }
      iVar26 = iStack_d8;
      puStack_d0 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_d0 + 0xd) = 0;
      *puStack_d0 = CONCAT35(uRam00137f33,uRam00137f2e);
      *(ulonglong *)((int)puStack_d0 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
      uStack_cc = 0xd;
      uStack_c8 = 0x10;
      uStack_c7 = 0;
      uStack_c6 = 0;
      cStack_c5 = -0x80;
      ppuStack_10 = &puStack_d0;
      iStack_4 = iVar26 + 0xd4;
      unnamed_function_605(&ppiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
      ppiStack_c[6] = (int *)0x0;
      ppiStack_c[7] = (int *)0x40000000;
      if (cStack_c5 < '\0') {
        unnamed_function_14769(puStack_d0);
      }
      unnamed_function_14769(param1_01);
      unnamed_function_14769(param1_00);
      ppiStack_c = &piStack_20;
      unnamed_function_947(&ppiStack_c,iStack_1c);
      uStack_cc = 4;
      puStack_d0 = (undefined8 *)0x1439bf;
      uStack_138 = 0x4001439bf;
      pcVar18 = (char *)unnamed_function_7014(iVar25,&uStack_138);
      auVar3 = _auStack_88;
      if (*pcVar18 == '\x03') {
        iStack_1c = 4;
        piStack_20 = (int *)0x1439bf;
        uStack_140 = 0x4001439bf;
        pcVar18 = (char *)unnamed_function_7014(iVar25,&uStack_140);
        puVar33 = (undefined8 *)0x1c0b90;
        if (*pcVar18 == '\x03') {
          puVar33 = *(undefined8 **)(pcVar18 + 0x10);
        }
        if (*(char *)((int)puVar33 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_88,*(undefined4 *)puVar33,*(undefined4 *)((int)puVar33 + 4));
        }
        else {
          uStack_80 = *(undefined4 *)(puVar33 + 1);
          _auStack_88 = *puVar33;
        }
      }
      else {
        _auStack_88 = auStack_88._1_11_ << 8;
        uStack_7c = auVar3._12_4_;
        uStack_80._3_1_ = 0;
      }
      piVar27 = (int *)(iStack_d8 + 0xc);
      if (piVar27 != (int *)auStack_88) {
        iVar26 = (int)uStack_80._3_1_;
        if (*(char *)(iStack_d8 + 0x17) < '\0') {
          param3 = auStack_84;
          param2_00 = auStack_88;
          if (-1 < iVar26) {
            param3 = (undefined1  [4])iVar26;
            param2_00 = (undefined1  [4])auStack_88;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar27,param2_00,param3);
        }
        else if (iVar26 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar27,auStack_88,auStack_84);
        }
        else {
          *(undefined4 *)(iStack_d8 + 0x14) = uStack_80;
          *(ulonglong *)piVar27 = _auStack_88;
        }
      }
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769(auStack_88);
      }
      auVar3 = _auStack_88;
      uStack_80._0_1_ = 0;
      _auStack_88 = 0x7265646168536666;
      auVar4 = _auStack_88;
      uStack_7c = auVar3._12_4_;
      _auStack_88 = auVar4._0_11_;
      uStack_80._3_1_ = 8;
      ppiStack_c = (int **)auStack_88;
      puStack_bc = (undefined1 *)(iStack_d8 + 0xe8);
      unnamed_function_684(auStack_b0,&puStack_bc,ppiStack_c,&ppiStack_c);
      if (*(char *)(auStack_b0._0_4_ + 0x1f) < '\0') {
        *(undefined4 *)(auStack_b0._0_4_ + 0x18) = 4;
        puVar17 = *(undefined4 **)(auStack_b0._0_4_ + 0x14);
      }
      else {
        *(undefined1 *)(auStack_b0._0_4_ + 0x1f) = 4;
        puVar17 = (undefined4 *)(auStack_b0._0_4_ + 0x14);
      }
      *(undefined1 *)(puVar17 + 1) = 0;
      *puVar17 = 0x776f6c66;
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769(auStack_88);
      }
      piStack_b8 = (int *)0x4;
      puStack_bc = (undefined1 *)0x12f9d2;
      uStack_148 = 0x40012f9d2;
      uVar16 = unnamed_function_7014(iVar25,&uStack_148);
      uStack_8 = 3;
      ppiStack_c = (int **)0x140f7f;
      uStack_150 = 0x300140f7f;
      uVar16 = unnamed_function_7014(uVar16,&uStack_150);
      iVar26 = unnamed_function_7010(uVar16);
      auVar3 = _auStack_88;
      if (iVar26 != 0) {
        uStack_80._3_1_ = 9;
        _auStack_88 = auVar3._0_9_;
        uStack_80._1_1_ = 0;
        uStack_80._0_1_ = uRam00140f97;
        _auStack_88 = uRam00140f8f;
        puStack_30 = auStack_88;
        aiStack_28[0] = iStack_d8 + 0xd4;
        unnamed_function_605(auStack_b0,aiStack_28,puStack_30,&puStack_30);
        *(undefined8 *)(auStack_b0._0_4_ + 0x18) = 0x3ff0000000000000;
        if (uStack_80._3_1_ < '\0') {
          unnamed_function_14769(auStack_88);
        }
      }
      auVar3 = _auStack_88;
      uStack_80._0_1_ = 0;
      _auStack_88 = 0x656c646e75426666;
      auVar4 = _auStack_88;
      uStack_7c = auVar3._12_4_;
      _auStack_88 = auVar4._0_11_;
      uStack_80._3_1_ = 8;
      puStack_30 = auStack_88;
      aiStack_28[0] = iStack_d8 + 0xe8;
      unnamed_function_684(auStack_b0,aiStack_28,puStack_30,&puStack_30);
      if (*(char *)(auStack_b0._0_4_ + 0x1f) < '\0') {
        *(undefined4 *)(auStack_b0._0_4_ + 0x18) = 6;
        puVar17 = *(undefined4 **)(auStack_b0._0_4_ + 0x14);
      }
      else {
        *(undefined1 *)(auStack_b0._0_4_ + 0x1f) = 6;
        puVar17 = (undefined4 *)(auStack_b0._0_4_ + 0x14);
      }
      *(undefined1 *)((int)puVar17 + 6) = 0;
      *(undefined2 *)(puVar17 + 1) = uRam0013b13d;
      *puVar17 = uRam0013b139;
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769(auStack_88);
      }
      auStack_b0._4_4_ = piStack_d4;
      auStack_b0._0_4_ = iStack_d8;
      if (piStack_d4 != (int *)0x0) {
        piStack_d4[1] = piStack_d4[1] + 1;
      }
      unnamed_function_258(iVar25 + 0x28,auStack_158);
      if ((piStack_d4 != (int *)0x0) &&
         (iVar25 = piStack_d4[1], piStack_d4[1] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
        iVar25 = piStack_d4[2];
        if ((iVar25 == 0) || (piStack_d4[2] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
        }
      }
      return;
    }
  } while( true );
}



/* F3138   WASM index 3138  Address 0x8032d247 */

int unnamed_function_3138(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F3139   WASM index 3139  Address 0x8032d3f8 */

undefined1 (*) [16] unnamed_function_3139(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x38);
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
  *(undefined4 *)(pauVar1[2] + 8) = *(undefined4 *)(param1[2] + 8);
  iVar2 = *(int *)(param1[2] + 0xc);
  *(int *)(pauVar1[2] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)pauVar1[3] = *(undefined4 *)param1[3];
  iVar2 = *(int *)(param1[3] + 4);
  *(int *)(pauVar1[3] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F3140   WASM index 3140  Address 0x8032d4d8 */

void unnamed_function_3140(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3138(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3141   WASM index 3141  Address 0x8032d4e9 */

undefined8 * unnamed_function_3141(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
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
  *(undefined1 (*) [16])(param1_00 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  iVar1 = *(int *)((int)param1 + 0x24);
  *(int *)((int)param1_00 + 0x24) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param1 + 5);
  iVar1 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)param1_00 + 0x2c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 6) = *(undefined4 *)(param1 + 6);
  iVar1 = *(int *)((int)param1 + 0x34);
  *(int *)((int)param1_00 + 0x34) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 7) = *(undefined4 *)(param1 + 7);
  iVar1 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)param1_00 + 0x3c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1_00;
}



/* F3142   WASM index 3142  Address 0x8032d5d7 */

void unnamed_function_3142(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3117(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3143   WASM index 3143  Address 0x8032d5e8 */

undefined8 * unnamed_function_3143(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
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
  *(undefined1 (*) [16])(param1_00 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  iVar1 = *(int *)((int)param1 + 0x24);
  *(int *)((int)param1_00 + 0x24) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param1 + 5);
  iVar1 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)param1_00 + 0x2c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 6) = *(undefined4 *)(param1 + 6);
  iVar1 = *(int *)((int)param1 + 0x34);
  *(int *)((int)param1_00 + 0x34) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1_00 + 7) = *(undefined1 (*) [16])(param1 + 7);
  return param1_00;
}



/* F3144   WASM index 3144  Address 0x8032d6bb */

void unnamed_function_3144(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F3145   WASM index 3145  Address 0x8032d7e3 */

/* WARNING: Removing unreachable block (ram,0x8032e6e5) */
/* WARNING: Removing unreachable block (ram,0x8032e6f8) */
/* WARNING: Removing unreachable block (ram,0x8032e710) */
/* WARNING: Removing unreachable block (ram,0x8032e71c) */
/* WARNING: Removing unreachable block (ram,0x8032e70e) */
/* WARNING: Removing unreachable block (ram,0x8032e71f) */
/* WARNING: Removing unreachable block (ram,0x8032e6f6) */
/* WARNING: Removing unreachable block (ram,0x8032e75a) */
/* WARNING: Removing unreachable block (ram,0x8032e76d) */
/* WARNING: Removing unreachable block (ram,0x8032e785) */
/* WARNING: Removing unreachable block (ram,0x8032e791) */
/* WARNING: Removing unreachable block (ram,0x8032e783) */
/* WARNING: Removing unreachable block (ram,0x8032e794) */
/* WARNING: Removing unreachable block (ram,0x8032e76b) */

void unnamed_function_3145(undefined4 *param1,int *param2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined4 uVar10;
  bool bVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined1 (*pauVar18) [16];
  char *pcVar19;
  char *pcVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  undefined1 *puVar30;
  undefined8 **ppuVar31;
  int *piVar32;
  uint uVar33;
  uint uVar34;
  int *piVar35;
  undefined8 *puVar36;
  undefined1 (*pauVar37) [16];
  int iVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  undefined8 uVar42;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  double dVar43;
  undefined1 auVar46 [16];
  int iVar47;
  double dVar48;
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
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined1 auStack_630 [16];
  undefined1 auStack_620 [16];
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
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
  undefined8 uStack_558;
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
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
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
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined8 *apuStack_3f4 [2];
  undefined1 uStack_3e9;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  int *piStack_3e0;
  int *piStack_3dc;
  int *piStack_3d8;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined1 auStack_3a0 [16];
  undefined4 uStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  undefined4 uStack_380;
  int iStack_37c;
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
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int *piStack_26c;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined2 uStack_1fc;
  undefined1 uStack_1fa;
  undefined1 uStack_1f9;
  undefined1 uStack_1f8;
  undefined2 uStack_1f7;
  char cStack_1f5;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  int iStack_1b0;
  undefined8 uStack_170;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  int iStack_158;
  undefined1 auStack_154 [16];
  undefined1 uStack_144;
  undefined1 auStack_140 [4];
  undefined8 uStack_13c;
  undefined1 auStack_134 [16];
  undefined1 uStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  uint uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int aiStack_a8 [3];
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int aiStack_84 [3];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  uint uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  ulonglong uStack_30;
  undefined8 uStack_28;
  int *apiStack_20 [4];
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  uVar41 = 0;
  piVar25 = (int *)*param1;
  piStack_c = (int *)export::_Znwm(0x210);
  *piStack_c = 0x18c7b8;
  piStack_c[1] = 0;
  piStack_c[2] = 0;
  piStack_10 = piStack_c + 4;
  memory_fill(0,0x200,0,piStack_10);
  memory_copy(0,0,0x80,0x18c7d0,piStack_c + 0x2a);
  piStack_c[0x58] = 0;
  piStack_c[0x56] = 0;
  piStack_c[0x57] = 0;
  *(undefined1 (*) [16])(piStack_c + 0x52) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_c + 0x4e) = ZEXT816(0);
  memory_copy(0,0,0x80,0x18c7d0,piStack_c + 0x5a);
  piStack_c[0x82] = 0;
  *(undefined1 (*) [16])(piStack_c + 0x7e) = ZEXT816(0);
  uStack_38 = 5;
  uStack_3c = 0x1341df;
  uStack_490 = 0x5001341df;
  piVar26 = piVar25 + 0xe;
  uVar13 = unnamed_function_7014(piVar26,&uStack_490);
  iVar14 = unnamed_function_7011(uVar13);
  if (iVar14 != 0) {
    do {
      uVar22 = unnamed_function_7012(uVar13,uVar41);
      piVar32 = (int *)export::_Znwm(0xf0);
      *piVar32 = 0x175754;
      piVar32[1] = 0;
      piVar32[2] = 0;
      memory_fill(0,0xa8,0,piVar32 + 0x12);
      iVar14 = iRam001e4880 + 1;
      auVar46._8_8_ = 0xfff0000000000000;
      auVar46._0_8_ = 0xfff0000000000000;
      iRam001e4880 = iVar14;
      *(undefined1 (*) [16])(piVar32 + 0x1c) = auVar46;
      auVar44._8_8_ = 0xfff0000000000000;
      auVar44._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piVar32 + 0x18) = auVar44;
      auVar45._8_8_ = 0x7ff0000000000000;
      auVar45._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piVar32 + 0x14) = auVar45;
      piVar32[4] = iVar14;
      *(undefined1 (*) [16])(piVar32 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar32 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar32 + 0xd) = ZEXT816(0);
      piVar32[0x20] = 0;
      piVar32[0x21] = 0;
      *(undefined2 *)(piVar32 + 0x12) = 0;
      piVar32[0x11] = -1;
      *(undefined1 (*) [16])(piVar32 + 0x22) = ZEXT816(0);
      piVar32[0x29] = 0x7fffffff;
      piVar32[0x2a] = -1;
      *(undefined1 *)(piVar32 + 0x28) = 0;
      piVar32[0x26] = 0;
      piVar32[0x27] = -0x40100000;
      piVar32[0x2f] = 0;
      piVar32[0x30] = 0x3f800000;
      *(undefined1 (*) [16])(piVar32 + 0x2b) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar32 + 0x36) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar32 + 0x31) = ZEXT816(0);
      piVar32[0x35] = 0x3f800000;
      piVar32[0x3a] = 0x3f800000;
      piVar15 = (int *)export::_Znwm(0xd8);
      *piVar15 = 0x17b5a8;
      piVar15[1] = 0;
      piVar15[2] = 0;
      memory_fill(0,200,0,piVar15 + 4);
      *(undefined8 *)((int)piVar15 + 0xbd) = 0;
      *(undefined1 (*) [16])(piVar15 + 0x2c) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 0x28) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 0x24) = ZEXT816(0);
      piVar15[0x22] = 0;
      piVar15[0x23] = 0;
      *(undefined1 *)((int)piVar15 + 0x82) = 1;
      uStack_40 = 9;
      uStack_44 = 0x134d68;
      uStack_498 = 0x900134d68;
      uVar23 = unnamed_function_7014(uVar22,&uStack_498);
      unnamed_function_3149(&uStack_200,uVar23);
      if (piVar15[8] != 0) {
        piVar15[9] = 0;
        unnamed_function_14769(piVar15[8]);
      }
      piVar15[8] = CONCAT13(uStack_200._3_1_,
                            CONCAT12(uStack_200._2_1_,
                                     CONCAT11(uStack_200._1_1_,(undefined1)uStack_200)));
      *(ulonglong *)(piVar15 + 9) =
           CONCAT17(cStack_1f5,
                    CONCAT25(uStack_1f7,
                             CONCAT14(uStack_1f8,
                                      CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc)))));
      uStack_48 = 7;
      uStack_4c = 0x135de0;
      uStack_4a0 = 0x700135de0;
      uVar23 = unnamed_function_7014(uVar22,&uStack_4a0);
      iVar14 = unnamed_function_7010(uVar23);
      if (iVar14 == 0) {
        if ((uint)piVar15[9] < 3) {
          uVar40 = piVar15[0x18];
        }
        else {
          uVar40 = piVar15[0x18];
          iVar14 = piVar15[0x17];
          uVar34 = 0;
          do {
            if (piVar15[0x19] == uVar40) {
              uVar27 = uVar40 + 1;
              if (0x3fffffff < uVar27) goto code_r0x8032e487;
              uVar33 = uVar40 << 1;
              if (uVar40 << 1 <= uVar27) {
                uVar33 = uVar27;
              }
              uVar28 = 0x3fffffff;
              if (uVar40 < 0x1fffffff) {
                uVar28 = uVar33;
              }
              if (uVar28 == 0) {
                iVar16 = 0;
              }
              else {
                if (0x3fffffff < uVar28) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar16 = export::_Znwm(uVar28 << 2);
              }
              iVar47 = uVar40 * 4;
              *(uint *)(iVar16 + iVar47) = uVar34;
              if (iVar47 != 0) {
                memory_copy(0,0,iVar47,iVar14,iVar16);
              }
              piVar15[0x19] = uVar28;
              piVar15[0x18] = uVar27;
              piVar15[0x17] = iVar16;
              if (iVar14 != 0) {
                unnamed_function_14769(iVar14);
              }
            }
            else {
              *(uint *)(iVar14 + uVar40 * 4) = uVar34;
              iVar16 = iVar14;
            }
            iVar14 = piVar15[0x17];
            uVar40 = (int)(((iVar16 + uVar40 * 4) - iVar14) + 4) >> 2;
            piVar15[0x18] = uVar40;
            uVar34 = uVar34 + 1;
          } while (uVar34 < (uint)piVar15[9] / 3);
        }
      }
      else {
        uStack_50 = 7;
        uStack_54 = 0x135de0;
        uStack_4a8 = 0x700135de0;
        pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_4a8);
        if (*pcVar19 == '\x03') {
          puVar21 = (undefined8 *)0x1c0b90;
          if (*pcVar19 == '\x03') {
            puVar21 = *(undefined8 **)(pcVar19 + 0x10);
          }
          if (*(char *)((int)puVar21 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (auStack_290,*(undefined4 *)puVar21,*(undefined4 *)((int)puVar21 + 4));
          }
          else {
            auStack_290._8_4_ = *(undefined4 *)(puVar21 + 1);
            auStack_290._0_8_ = *puVar21;
          }
        }
        else {
          auStack_290._8_4_ = 0;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = auStack_290._8_8_;
          auStack_290 = auVar8 << 0x40;
        }
        unnamed_function_3064(&uStack_200,auStack_290);
        if (auStack_290[0xb] < '\0') {
          unnamed_function_14769(auStack_290._0_4_);
        }
        uVar34 = CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc));
        if (uVar34 >> 2 == 0) {
          uVar40 = 0;
          iVar14 = CONCAT13(uStack_200._3_1_,
                            CONCAT12(uStack_200._2_1_,
                                     CONCAT11(uStack_200._1_1_,(undefined1)uStack_200)));
          iVar16 = 0;
        }
        else {
          uVar27 = uVar34 & 0xfffffffc;
          iVar16 = export::_Znwm(uVar27);
          if (uVar27 != 0) {
            memory_fill(0,uVar27,0,iVar16);
          }
          iVar14 = CONCAT13(uStack_200._3_1_,
                            CONCAT12(uStack_200._2_1_,
                                     CONCAT11(uStack_200._1_1_,(undefined1)uStack_200)));
          uVar40 = (int)uVar34 >> 2;
          if (uVar40 == 0) {
            uVar40 = 0;
          }
          else if (uVar27 != 0) {
            memory_copy(0,0,uVar27,iVar14,iVar16);
          }
        }
        if (iVar14 != 0) {
          uStack_1fc = 0;
          uStack_1fa = 0;
          uStack_1f9 = 0;
          unnamed_function_14769(iVar14);
        }
        if (piVar15[0x17] != 0) {
          piVar15[0x18] = 0;
          unnamed_function_14769(piVar15[0x17]);
        }
        piVar15[0x19] = uVar34 >> 2;
        piVar15[0x18] = uVar40;
        piVar15[0x17] = iVar16;
      }
      *(bool *)((int)piVar15 + 0x82) = uVar40 != 0;
      piVar12 = piVar15 + 5;
      if (piVar12 != piVar25) {
        iVar14 = (int)*(char *)((int)piVar25 + 0xb);
        if (*(char *)((int)piVar15 + 0x1f) < '\0') {
          piVar29 = (int *)*piVar25;
          if (-1 < iVar14) {
            piVar29 = piVar25;
          }
          iVar16 = piVar25[1];
          if (-1 < iVar14) {
            iVar16 = iVar14;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar12,piVar29,iVar16);
        }
        else if (iVar14 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar12,*piVar25,piVar25[1]);
        }
        else {
          piVar15[7] = piVar25[2];
          *(undefined8 *)piVar12 = *(undefined8 *)piVar25;
        }
      }
      *(undefined1 *)(piVar15 + 4) = 1;
      uStack_60 = 0;
      uStack_68 = 0;
      uStack_1f8 = 0;
      uStack_200._0_1_ = 0x70;
      uStack_200._1_1_ = 0x6f;
      uStack_200._2_1_ = 0x73;
      uStack_200._3_1_ = 0x69;
      uStack_1fc = 0x6974;
      uStack_1fa = 0x6f;
      uStack_1f9 = 0x6e;
      cStack_1f5 = '\b';
      uVar40 = piVar15[9];
      if (uVar40 != 0) {
        if (0x3fffffff < uVar40) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar14 = piVar15[8];
        iVar16 = uVar40 << 2;
        uVar23 = export::_Znwm(iVar16);
        if (iVar16 != 0) {
          memory_copy(0,0,iVar16,iVar14,uVar23);
        }
        uStack_68 = CONCAT44(uVar40,uVar23);
        uStack_60 = uVar40;
      }
      unnamed_function_6753(&uStack_5c,&uStack_68,3);
      uStack_4b0 = uStack_5c;
      piVar12 = piVar32 + 4;
      unnamed_function_6758(piVar12,&uStack_200,&uStack_4b0);
      iVar14 = (int)uStack_68;
      if ((int)uStack_68 != 0) {
        uStack_68 = uStack_68 & 0xffffffff;
        unnamed_function_14769(iVar14);
      }
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,
                            CONCAT12(uStack_200._2_1_,
                                     CONCAT11(uStack_200._1_1_,(undefined1)uStack_200))));
      }
      uStack_6c = 7;
      uStack_70 = 0x135218;
      uStack_4b8 = 0x700135218;
      uVar23 = unnamed_function_7014(uVar22,&uStack_4b8);
      iVar14 = unnamed_function_7010(uVar23);
      if (iVar14 != 0) {
        uStack_88 = 7;
        uStack_8c = 0x135218;
        cStack_1f5 = '\x06';
        uStack_1fa = 0;
        uStack_200._0_1_ = (undefined1)uRam0013c477;
        uStack_200._1_1_ = (undefined1)((uint)uRam0013c477 >> 8);
        uStack_200._2_1_ = (undefined1)((uint)uRam0013c477 >> 0x10);
        uStack_200._3_1_ = (undefined1)((uint)uRam0013c477 >> 0x18);
        uStack_1fc = uRam0013c47b;
        uStack_4c0 = 0x700135218;
        uVar23 = unnamed_function_7014(uVar22,&uStack_4c0);
        unnamed_function_3149(aiStack_84,uVar23);
        unnamed_function_6753(&uStack_78,aiStack_84,3);
        uStack_4c8 = uStack_78;
        unnamed_function_6758(piVar12,&uStack_200,&uStack_4c8);
        if (aiStack_84[0] != 0) {
          aiStack_84[1] = 0;
          unnamed_function_14769(aiStack_84[0]);
        }
        if (cStack_1f5 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_200._3_1_,
                              CONCAT12(uStack_200._2_1_,
                                       CONCAT11(uStack_200._1_1_,(undefined1)uStack_200))));
        }
      }
      uStack_90 = 2;
      uStack_94 = 0x130164;
      uStack_4d0 = 0x200130164;
      uVar23 = unnamed_function_7014(uVar22,&uStack_4d0);
      iVar14 = unnamed_function_7010(uVar23);
      if (iVar14 != 0) {
        uStack_ac = 2;
        uStack_b0 = 0x130164;
        uStack_200._2_1_ = 0;
        uStack_200._0_1_ = 0x75;
        uStack_200._1_1_ = 0x76;
        cStack_1f5 = '\x02';
        uStack_4d8 = 0x200130164;
        uVar23 = unnamed_function_7014(uVar22,&uStack_4d8);
        unnamed_function_3149(aiStack_a8,uVar23);
        unnamed_function_6753(&uStack_9c,aiStack_a8,2);
        uStack_4e0 = uStack_9c;
        unnamed_function_6758(piVar12,&uStack_200,&uStack_4e0);
        if (aiStack_a8[0] != 0) {
          aiStack_a8[1] = 0;
          unnamed_function_14769(aiStack_a8[0]);
        }
        if (cStack_1f5 < '\0') {
          unnamed_function_14769
                    (CONCAT13(uStack_200._3_1_,
                              CONCAT12(uStack_200._2_1_,
                                       CONCAT11(uStack_200._1_1_,(undefined1)uStack_200))));
        }
      }
      uStack_b4 = 7;
      uStack_b8 = 0x135de0;
      uStack_4e8 = 0x700135de0;
      uVar23 = unnamed_function_7014(uVar22,&uStack_4e8);
      iVar14 = unnamed_function_7010(uVar23);
      if (iVar14 != 0) {
        uStack_c4 = 0;
        uStack_cc = 0;
        uVar40 = piVar15[0x18];
        if (uVar40 != 0) {
          if (0x3fffffff < uVar40) {
code_r0x8032e487:
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          iVar14 = piVar15[0x17];
          iVar16 = uVar40 << 2;
          uVar23 = export::_Znwm(iVar16);
          if (iVar16 != 0) {
            memory_copy(0,0,iVar16,iVar14,uVar23);
          }
          uStack_cc = CONCAT44(uVar40,uVar23);
          uStack_c4 = uVar40;
        }
        unnamed_function_6755(&uStack_c0,&uStack_cc);
        piVar29 = (int *)piVar32[0xc];
        *(undefined8 *)(piVar32 + 0xb) = uStack_c0;
        if ((piVar29 != (int *)0x0) && (iVar14 = piVar29[1], piVar29[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
          iVar14 = piVar29[2];
          if ((iVar14 == 0) || (piVar29[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
          }
        }
        iVar14 = (int)uStack_cc;
        if ((int)uStack_cc != 0) {
          uStack_cc = uStack_cc & 0xffffffff;
          unnamed_function_14769(iVar14);
        }
      }
      uStack_d0 = 7;
      uStack_d4 = 0x135218;
      uStack_4f0 = 0x700135218;
      uVar23 = unnamed_function_7014(uVar22,&uStack_4f0);
      iVar14 = unnamed_function_7010(uVar23);
      if (iVar14 == 0) {
        unnamed_function_6763(piVar12);
      }
      unnamed_function_6760(piVar12);
      unnamed_function_6762(piVar12);
      uStack_1f8 = 0;
      uStack_200._0_1_ = 0x66;
      uStack_200._1_1_ = 0x66;
      uStack_200._2_1_ = 0x53;
      uStack_200._3_1_ = 0x68;
      uStack_1fc = 0x7261;
      uStack_1fa = 0x65;
      uStack_1f9 = 100;
      cStack_1f5 = '\b';
      apuStack_3f4[0] = (undefined8 *)&uStack_200;
      piStack_3e0 = piVar32 + 0x2c;
      unnamed_function_605(auStack_290,&piStack_3e0,apuStack_3f4[0],apuStack_3f4);
      *(undefined8 *)(auStack_290._0_4_ + 0x18) = 0x3ff0000000000000;
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,
                            CONCAT12(uStack_200._2_1_,
                                     CONCAT11(uStack_200._1_1_,(undefined1)uStack_200))));
      }
      uStack_d8 = 3;
      uStack_dc = 0x133c07;
      uStack_4f8 = 0x300133c07;
      uVar40 = 0;
      pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_4f8);
      cVar1 = *pcVar19;
      if (cVar1 == '\x01') {
        uVar40 = (uint)(*(double *)(pcVar19 + 8) != 0.0);
code_r0x8032e4e4:
        uVar34 = param2[1];
        if (uVar34 <= uVar40) goto code_r0x8032e526;
        piVar29 = (int *)(*param2 + uVar40 * 8);
        iVar14 = *piVar29;
        if (iVar14 == 0) goto code_r0x8032e52c;
        piVar29 = (int *)piVar29[1];
        if (piVar29 == (int *)0x0) {
          piVar29 = (int *)0x0;
        }
        else {
          piVar29[1] = piVar29[1] + 1;
        }
      }
      else {
        if (cVar1 != '\x02') {
          if ((cVar1 == '\x03') &&
             (dVar43 = unnamed_function_3066(pcVar19,0.0),
             (ulonglong)((longlong)dVar43 << 1) < 0xffe0000000000000)) goto code_r0x8032e496;
          goto code_r0x8032e4e4;
        }
        dVar43 = *(double *)(pcVar19 + 8);
        if (0xffdfffffffffffff < (ulonglong)((longlong)dVar43 << 1)) goto code_r0x8032e4e4;
code_r0x8032e496:
        if (0.0 <= dVar43) {
          dVar43 = FLOOR(dVar43);
        }
        else {
          dVar43 = CEIL(dVar43);
        }
        dVar48 = dVar43 * 2.3283064365386963e-10;
        if (0.0 <= dVar48) {
          dVar48 = FLOOR(dVar48);
        }
        else {
          dVar48 = CEIL(dVar48);
        }
        dVar48 = (double)((ulonglong)ABS(dVar43 - dVar48 * 4294967296.0) |
                         (ulonglong)dVar43 & 0x8000000000000000);
        dVar43 = dVar48 + 4294967296.0;
        if (0.0 <= dVar48) {
          dVar43 = dVar48;
        }
        uVar40 = (uint)dVar43;
        if (-1 < (int)uVar40) goto code_r0x8032e4e4;
        uVar34 = param2[1];
code_r0x8032e526:
        if (uVar34 != 0) {
code_r0x8032e52c:
          iVar14 = *(int *)*param2;
          if (iVar14 != 0) {
            piVar29 = (int *)((int *)*param2)[1];
            if (piVar29 == (int *)0x0) {
              piVar29 = (int *)0x0;
            }
            else {
              piVar29[1] = piVar29[1] + 1;
            }
            goto code_r0x8032e5a4;
          }
        }
        unnamed_function_6780(&uStack_200);
        piVar29 = (int *)CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc));
        iVar14 = CONCAT13(uStack_200._3_1_,
                          CONCAT12(uStack_200._2_1_,
                                   CONCAT11(uStack_200._1_1_,(undefined1)uStack_200)));
        *(undefined8 *)(iVar14 + 0x120) = 0x3fe999999999999a;
        *(undefined8 *)(iVar14 + 0x118) = 0x3fe999999999999a;
        *(undefined8 *)(iVar14 + 0x110) = 0x3fe999999999999a;
      }
code_r0x8032e5a4:
      memory_copy(0,0,0x80,0x18c7d0,&piStack_1f0);
      auStack_154 = ZEXT816(0);
      auStack_134 = ZEXT816(0);
      auStack_118 = ZEXT816(0);
      piVar32[1] = piVar32[1] + 1;
      uStack_1fc = SUB42(piVar32,0);
      uStack_1fa = (undefined1)((uint)piVar32 >> 0x10);
      uStack_1f9 = (undefined1)((uint)piVar32 >> 0x18);
      uStack_200._0_1_ = SUB41(piVar12,0);
      uStack_200._1_1_ = (undefined1)((uint)piVar12 >> 8);
      uStack_200._2_1_ = (undefined1)((uint)piVar12 >> 0x10);
      uStack_200._3_1_ = (undefined1)((uint)piVar12 >> 0x18);
      uStack_1f8 = (undefined1)iVar14;
      cStack_1f5 = (char)((uint)iVar14 >> 0x18);
      uStack_1f7 = (undefined2)((uint)iVar14 >> 8);
      if (piVar29 != (int *)0x0) {
        piVar29[1] = piVar29[1] + 1;
      }
      piVar15[1] = piVar15[1] + 1;
      uStack_f0 = 0;
      uStack_f4 = 0;
      iStack_f8 = 0;
      uStack_fc = 0;
      uStack_100 = 0;
      iStack_104 = 0;
      uStack_108 = 0;
      uStack_120 = 0;
      uStack_124 = 0;
      uStack_13c = 0;
      auStack_140[0] = 0;
      uStack_144 = 0;
      iStack_158 = -1;
      iStack_15c = 0;
      uStack_160 = 0;
      uStack_164 = 0;
      iStack_168 = 0;
      uStack_170 = 0;
      uStack_204 = 5;
      uStack_208 = 0x13c60e;
      uStack_500 = 0x50013c60e;
      piStack_1f4 = piVar29;
      piStack_ec = piVar15 + 4;
      piStack_e8 = piVar15;
      pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_500);
      if (*pcVar19 == '\x04') {
        uStack_20c = 5;
        uStack_210 = 0x13c60e;
        uStack_508 = 0x50013c60e;
        uVar23 = unnamed_function_7014(uVar22,&uStack_508);
        iVar14 = unnamed_function_7011(uVar23);
        if (iVar14 == 0x10) {
          uStack_294 = 5;
          uStack_298 = 0x13c60e;
          uStack_510 = 0x50013c60e;
          uVar23 = unnamed_function_7014(uVar22,&uStack_510);
          puVar21 = (undefined8 *)auStack_290;
          memory_copy(0,0,0x80,0x18c7d0,puVar21);
          iVar14 = 0;
          do {
            pcVar19 = (char *)unnamed_function_7012(uVar23,iVar14);
            uVar42 = *(undefined8 *)(pcVar19 + 8);
            if (1 < (byte)(*pcVar19 - 1U)) {
              uVar42 = 0x7ff8000000000000;
            }
            *puVar21 = uVar42;
            puVar21 = puVar21 + 1;
            iVar14 = iVar14 + 1;
          } while (iVar14 != 0x10);
          memory_copy(0,0,0x80,auStack_290,&piStack_1f0);
        }
      }
      bVar11 = true;
      do {
        bVar2 = bVar11;
        uStack_29c = 5;
        uStack_2a0 = 0x151dfb;
        if (!bVar2) {
          uStack_2a0 = 0x1531d7;
        }
        uStack_518 = CONCAT44(5,uStack_2a0);
        uVar23 = unnamed_function_7014(uVar22,&uStack_518);
        iVar14 = unnamed_function_7010(uVar23);
        if (iVar14 != 0) {
          uStack_2a4 = 5;
          uStack_2a8 = 0x12f51d;
          uStack_520 = 0x50012f51d;
          uVar17 = unnamed_function_7014(uVar23,&uStack_520);
          iVar14 = unnamed_function_7010(uVar17);
          if (iVar14 != 0) {
            uStack_2ac = 6;
            uStack_2b0 = 0x132d06;
            uStack_528 = 0x600132d06;
            uVar17 = unnamed_function_7014(uVar23,&uStack_528);
            iVar14 = unnamed_function_7010(uVar17);
            if (iVar14 != 0) {
              iVar14 = 0xc0;
              if (!bVar2) {
                iVar14 = 0xdc;
              }
              *(undefined1 *)((int)&uStack_200 + iVar14) = 1;
              uStack_2b4 = 5;
              uStack_2b8 = 0x12f51d;
              uStack_144 = 1;
              uStack_530 = 0x50012f51d;
              uVar17 = unnamed_function_7014(uVar23,&uStack_530);
              unnamed_function_3150(auStack_290,uVar17);
              iVar14 = 200;
              if (!bVar2) {
                iVar14 = 0xe4;
              }
              iVar16 = 0xc4;
              if (!bVar2) {
                iVar16 = 0xe0;
              }
              iVar47 = *(int *)((int)&uStack_200 + iVar16);
              if (iVar47 != 0) {
                *(undefined4 *)((int)&uStack_200 + iVar14) = 0;
                iVar39 = 0xcc;
                if (!bVar2) {
                  iVar39 = 0xe8;
                }
                unnamed_function_14769(iVar47);
                *(undefined4 *)((int)&uStack_200 + iVar39) = 0;
                *(undefined4 *)((int)&uStack_200 + iVar14) = 0;
              }
              puVar24 = (undefined4 *)auStack_134;
              if (!bVar2) {
                puVar24 = (undefined4 *)auStack_118;
              }
              *puVar24 = auStack_290._8_4_;
              *(int *)((int)&uStack_200 + iVar16) = auStack_290._0_4_;
              *(undefined4 *)((int)&uStack_200 + iVar14) = auStack_290._4_4_;
              uStack_2bc = 6;
              uStack_2c0 = 0x132d06;
              uStack_538 = 0x600132d06;
              uVar23 = unnamed_function_7014(uVar23,&uStack_538);
              unnamed_function_3149(auStack_290,uVar23);
              iVar14 = 0xd4;
              if (!bVar2) {
                iVar14 = 0xf0;
              }
              iVar16 = 0xd0;
              if (!bVar2) {
                iVar16 = 0xec;
              }
              iVar47 = *(int *)((int)&uStack_200 + iVar16);
              if (iVar47 != 0) {
                *(undefined4 *)((int)&uStack_200 + iVar14) = 0;
                iVar39 = 0xd8;
                if (!bVar2) {
                  iVar39 = 0xf4;
                }
                unnamed_function_14769(iVar47);
                *(undefined4 *)((int)&uStack_200 + iVar39) = 0;
                *(undefined4 *)((int)&uStack_200 + iVar14) = 0;
              }
              puVar30 = auStack_134;
              if (!bVar2) {
                puVar30 = auStack_118;
              }
              *(undefined4 *)(puVar30 + 0xc) = auStack_290._8_4_;
              *(int *)((int)&uStack_200 + iVar16) = auStack_290._0_4_;
              *(undefined4 *)((int)&uStack_200 + iVar14) = auStack_290._4_4_;
            }
          }
        }
        bVar11 = false;
      } while (bVar2);
      uStack_2c4 = 5;
      uStack_2c8 = 0x131ad8;
      uStack_540 = 0x500131ad8;
      uVar23 = unnamed_function_7014(uVar22,&uStack_540);
      iVar14 = unnamed_function_7010(uVar23);
      if (iVar14 != 0) {
        uStack_2cc = 5;
        uStack_2d0 = 0x12f51d;
        uStack_548 = 0x50012f51d;
        uVar17 = unnamed_function_7014(uVar23,&uStack_548);
        iVar14 = unnamed_function_7010(uVar17);
        if (iVar14 != 0) {
          uStack_2d4 = 6;
          uStack_2d8 = 0x132d06;
          uStack_550 = 0x600132d06;
          uVar17 = unnamed_function_7014(uVar23,&uStack_550);
          iVar14 = unnamed_function_7010(uVar17);
          if (iVar14 != 0) {
            uStack_2dc = 5;
            uStack_2e0 = 0x12f51d;
            uStack_108 = 1;
            uStack_558 = 0x50012f51d;
            uVar17 = unnamed_function_7014(uVar23,&uStack_558);
            unnamed_function_3150(auStack_290,uVar17);
            if (iStack_104 != 0) {
              uStack_100 = 0;
              unnamed_function_14769(iStack_104);
            }
            uStack_2e4 = 6;
            uStack_2e8 = 0x132d06;
            iStack_104 = auStack_290._0_4_;
            uStack_100 = auStack_290._4_4_;
            uStack_fc = auStack_290._8_4_;
            uStack_560 = 0x600132d06;
            uVar23 = unnamed_function_7014(uVar23,&uStack_560);
            unnamed_function_3149(auStack_290,uVar23);
            if (iStack_f8 != 0) {
              uStack_f4 = 0;
              unnamed_function_14769(iStack_f8);
            }
            iStack_f8 = auStack_290._0_4_;
            uStack_f4 = auStack_290._4_4_;
            uStack_f0 = auStack_290._8_4_;
          }
        }
      }
      uStack_2ec = 4;
      uStack_2f0 = 0x1439bf;
      uStack_568 = 0x4001439bf;
      uVar23 = unnamed_function_7014(uVar22,&uStack_568);
      iVar14 = unnamed_function_7010(uVar23);
      piVar12 = piVar25;
      if (iVar14 == 0) {
code_r0x8032ecf3:
        iVar14 = (int)*(char *)((int)piVar12 + 0xb);
        if (iStack_168 < 0) {
          piVar35 = (int *)*piVar12;
          if (-1 < iVar14) {
            piVar35 = piVar12;
          }
          iVar16 = piVar12[1];
          if (-1 < iVar14) {
            iVar16 = iVar14;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (&uStack_170,piVar35,iVar16);
        }
        else if (iVar14 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_170,*piVar12,piVar12[1]);
        }
        else {
          iStack_168 = piVar12[2];
          uStack_170 = *(undefined8 *)piVar12;
        }
      }
      else {
        uStack_2f4 = 4;
        uStack_2f8 = 0x1439bf;
        uStack_570 = 0x4001439bf;
        pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_570);
        if (*pcVar19 != '\x03') goto code_r0x8032ecf3;
        uStack_2fc = 4;
        uStack_300 = 0x1439bf;
        uStack_578 = 0x4001439bf;
        pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_578);
        piVar12 = (int *)0x1c0b90;
        if (*pcVar19 == '\x03') {
          piVar12 = *(int **)(pcVar19 + 0x10);
        }
        if ((int *)&uStack_170 != piVar12) goto code_r0x8032ecf3;
      }
      uStack_304 = 4;
      uStack_308 = 0x14314e;
      uStack_580 = 0x40014314e;
      pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_580);
      if (*pcVar19 == '\x03') {
        uStack_30c = 4;
        uStack_310 = 0x14314e;
        uStack_588 = 0x40014314e;
        pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_588);
        puVar21 = (undefined8 *)0x1c0b90;
        if (*pcVar19 == '\x03') {
          puVar21 = *(undefined8 **)(pcVar19 + 0x10);
        }
        if ((undefined8 *)&uStack_164 != puVar21) {
          iVar14 = (int)*(char *)((int)puVar21 + 0xb);
          if (iStack_15c < 0) {
            puVar36 = *(undefined8 **)puVar21;
            if (-1 < iVar14) {
              puVar36 = puVar21;
            }
            iVar16 = *(int *)((int)puVar21 + 4);
            if (-1 < iVar14) {
              iVar16 = iVar14;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_164,puVar36,iVar16);
          }
          else if (iVar14 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_164,*(undefined4 *)puVar21,*(undefined4 *)((int)puVar21 + 4));
          }
          else {
            iStack_15c = *(int *)(puVar21 + 1);
            uStack_164 = (undefined4)*puVar21;
            uStack_160 = (undefined4)((ulonglong)*puVar21 >> 0x20);
          }
        }
      }
      uStack_314 = 5;
      uStack_318 = 0x135d8b;
      uStack_590 = 0x500135d8b;
      pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_590);
      if (*pcVar19 == '\x02') {
        uStack_31c = 5;
        uStack_320 = 0x135d8b;
        uStack_598 = 0x500135d8b;
        pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_598);
        iStack_158 = (int)*(double *)(pcVar19 + 8);
        if (1 < (byte)(*pcVar19 - 1U)) {
          iStack_158 = 0;
        }
      }
      uStack_324 = 5;
      uStack_328 = 0x135d35;
      uStack_5a0 = 0x500135d35;
      pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_5a0);
      if (*pcVar19 == '\x04') {
        uVar34 = 0;
        do {
          uVar27 = unnamed_function_7011(pcVar19);
          if (uVar27 <= uVar34) break;
          uVar22 = unnamed_function_7012(pcVar19,uVar34);
          uStack_32c = 4;
          uStack_330 = 0x1439bf;
          uStack_5a8 = 0x4001439bf;
          pcVar20 = (char *)unnamed_function_7014(uVar22,&uStack_5a8);
          if (*pcVar20 == '\x03') {
            uVar22 = unnamed_function_7012(pcVar19,uVar34);
            uStack_334 = 1;
            uStack_338 = 0x139109;
            uStack_5b0 = 0x100139109;
            pcVar20 = (char *)unnamed_function_7014(uVar22,&uStack_5b0);
            if (*pcVar20 == '\x04') {
              uStack_280 = 0;
              piStack_27c = (int *)0x0;
              uStack_278 = 0;
              piStack_274 = (int *)0x0;
              uStack_270 = 0;
              piStack_26c = (int *)0x0;
              auStack_290._8_4_ = 0;
              auVar9._8_8_ = 0;
              auVar9._0_8_ = auStack_290._8_8_;
              auStack_290 = auVar9 << 0x40;
              uVar22 = unnamed_function_7012(pcVar19,uVar34);
              uStack_33c = 4;
              uStack_340 = 0x1439bf;
              uStack_5b8 = 0x4001439bf;
              pcVar20 = (char *)unnamed_function_7014(uVar22,&uStack_5b8);
              puVar21 = (undefined8 *)0x1c0b90;
              if (*pcVar20 == '\x03') {
                puVar21 = *(undefined8 **)(pcVar20 + 0x10);
              }
              if (puVar21 != (undefined8 *)auStack_290) {
                iVar14 = (int)*(char *)((int)puVar21 + 0xb);
                if (auStack_290[0xb] < '\0') {
                  puVar36 = *(undefined8 **)puVar21;
                  if (-1 < iVar14) {
                    puVar36 = puVar21;
                  }
                  iVar16 = *(int *)((int)puVar21 + 4);
                  if (-1 < iVar14) {
                    iVar16 = iVar14;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (auStack_290,puVar36,iVar16);
                }
                else if (iVar14 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (auStack_290,*(undefined4 *)puVar21,*(undefined4 *)((int)puVar21 + 4));
                }
                else {
                  auStack_290._8_4_ = *(undefined4 *)(puVar21 + 1);
                  auStack_290._0_8_ = *puVar21;
                }
              }
              uVar22 = unnamed_function_7012(pcVar19,uVar34);
              uStack_344 = 1;
              uStack_348 = 0x139109;
              uStack_5c0 = 0x100139109;
              uVar22 = unnamed_function_7014(uVar22,&uStack_5c0);
              pcVar20 = (char *)unnamed_function_7012(uVar22,0);
              uVar42 = *(undefined8 *)(pcVar20 + 8);
              if (1 < (byte)(*pcVar20 - 1U)) {
                uVar42 = 0;
              }
              uStack_280 = (undefined4)uVar42;
              piStack_27c = (int *)((ulonglong)uVar42 >> 0x20);
              uVar22 = unnamed_function_7012(pcVar19,uVar34);
              uStack_344 = 1;
              uStack_348 = 0x139109;
              uStack_5c8 = 0x100139109;
              uVar22 = unnamed_function_7014(uVar22,&uStack_5c8);
              pcVar20 = (char *)unnamed_function_7012(uVar22,1);
              uVar42 = *(undefined8 *)(pcVar20 + 8);
              if (1 < (byte)(*pcVar20 - 1U)) {
                uVar42 = 0;
              }
              uStack_278 = (undefined4)uVar42;
              piStack_274 = (int *)((ulonglong)uVar42 >> 0x20);
              uVar22 = unnamed_function_7012(pcVar19,uVar34);
              uStack_344 = 1;
              uStack_348 = 0x139109;
              uStack_5d0 = 0x100139109;
              uVar22 = unnamed_function_7014(uVar22,&uStack_5d0);
              pcVar20 = (char *)unnamed_function_7012(uVar22,2);
              uVar42 = *(undefined8 *)(pcVar20 + 8);
              if (1 < (byte)(*pcVar20 - 1U)) {
                uVar42 = 0;
              }
              uStack_270 = (undefined4)uVar42;
              piStack_26c = (int *)((ulonglong)uVar42 >> 0x20);
              if (auStack_154._4_4_ == auStack_154._8_4_) {
                puVar21 = (undefined8 *)unnamed_function_2173(auStack_154,auStack_290);
              }
              else {
                puVar21 = (undefined8 *)(auStack_154._0_4_ + auStack_154._4_4_ * 0x28);
                if (auStack_290[0xb] < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar21,auStack_290._0_4_,auStack_290._4_4_);
                }
                else {
                  *(undefined4 *)(puVar21 + 1) = auStack_290._8_4_;
                  *puVar21 = auStack_290._0_8_;
                }
                puVar21[4] = CONCAT44(piStack_26c,uStack_270);
                auVar3._4_4_ = piStack_27c;
                auVar3._0_4_ = uStack_280;
                auVar3._8_4_ = uStack_278;
                auVar3._12_4_ = piStack_274;
                *(undefined1 (*) [16])(puVar21 + 2) = auVar3;
                puVar21 = puVar21 + 5;
              }
              auStack_154._4_4_ = ((int)puVar21 - auStack_154._0_4_) / 0x28;
              if (auStack_290[0xb] < '\0') {
                unnamed_function_14769(auStack_290._0_4_);
              }
            }
          }
          uVar34 = uVar34 + 1;
        } while (*pcVar19 == '\x04');
      }
      piVar12 = piStack_10;
      uVar17 = uStack_f0;
      uVar23 = uStack_fc;
      uVar22 = uStack_100;
      iVar14 = iStack_104;
      auStack_154._12_4_ = uVar40;
      piVar35 = piStack_10 + 0xe;
      if (piStack_10[0xf] == piStack_10[0x10]) {
        iVar14 = piStack_10[0xf];
        uVar40 = iVar14 + 1;
        if (0xe38e38 < uVar40) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar34 = piStack_10[0x10] << 1;
        if (uVar34 <= uVar40) {
          uVar34 = uVar40;
        }
        uVar40 = 0xe38e38;
        if ((uint)piStack_10[0x10] < 0x71c71c) {
          uVar40 = uVar34;
        }
        if (uVar40 == 0) {
          iVar16 = 0;
        }
        else {
          if (0xe38e38 < uVar40) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar16 = export::_Znwm(uVar40 * 0x120);
        }
        pauVar37 = (undefined1 (*) [16])(iVar16 + iVar14 * 0x120);
        unnamed_function_3153(pauVar37,&uStack_200);
        iVar47 = piVar12[0xf];
        iVar16 = iVar47 * -0x120;
        iVar14 = *piVar35;
        if (iVar47 != 0) {
          iVar38 = iVar14 + iVar47 * 0x120;
          iVar39 = iVar14;
          do {
            unnamed_function_3153(*pauVar37 + iVar16,iVar39);
            iVar39 = iVar39 + 0x120;
            iVar16 = iVar16 + 0x120;
          } while (iVar16 != 0);
          do {
            iVar16 = unnamed_function_3151(iVar14);
            iVar14 = iVar14 + 0x120;
          } while (iVar16 + 0x120 != iVar38);
          iVar14 = *piVar35;
        }
        *piVar35 = (int)(pauVar37 + iVar47 * -0x12);
        piVar12[0x10] = uVar40;
        piVar12[0xf] = (iVar47 * 0x120 + 0x120) / 0x120;
        if (iVar14 != 0) {
          unnamed_function_14769(iVar14);
        }
      }
      else {
        pauVar37 = (undefined1 (*) [16])(*piVar35 + piStack_10[0xf] * 0x120);
        auVar4[1] = uStack_200._1_1_;
        auVar4[0] = (undefined1)uStack_200;
        auVar4[2] = uStack_200._2_1_;
        auVar4[3] = uStack_200._3_1_;
        auVar4._4_2_ = uStack_1fc;
        auVar4[6] = uStack_1fa;
        auVar4[7] = uStack_1f9;
        auVar4[8] = uStack_1f8;
        auVar4._9_2_ = uStack_1f7;
        auVar4[0xb] = cStack_1f5;
        auVar4._12_4_ = piStack_1f4;
        *pauVar37 = auVar4;
        uStack_200._0_1_ = 0;
        uStack_200._1_1_ = 0;
        uStack_200._2_1_ = 0;
        uStack_200._3_1_ = 0;
        uStack_1fc = 0;
        uStack_1fa = 0;
        uStack_1f9 = 0;
        uStack_1f8 = 0;
        uStack_1f7 = 0;
        cStack_1f5 = '\0';
        piStack_1f4 = (int *)0x0;
        memory_copy(0,0,0x80,&piStack_1f0,pauVar37 + 1);
        *(int *)(pauVar37[9] + 8) = iStack_168;
        *(undefined8 *)pauVar37[9] = uStack_170;
        uStack_170 = 0;
        iStack_168 = 0;
        *(int *)(pauVar37[10] + 4) = iStack_15c;
        *(ulonglong *)(pauVar37[9] + 0xc) = CONCAT44(uStack_160,uStack_164);
        iStack_15c = 0;
        uStack_164 = 0;
        uStack_160 = 0;
        *(undefined8 *)(pauVar37[10] + 0xc) = auStack_154._0_8_;
        *(int *)(pauVar37[10] + 8) = iStack_158;
        uVar10 = auStack_154._8_4_;
        auStack_154._0_12_ = ZEXT812(0);
        *(undefined4 *)(pauVar37[0xb] + 4) = uVar10;
        pauVar37[0xb][0xc] = uStack_144;
        *(uint *)(pauVar37[0xb] + 8) = uVar40;
        pauVar37[0xc][0] = auStack_140[0];
        uVar10 = (undefined4)uStack_13c;
        *(undefined4 *)(pauVar37[0xc] + 8) = uStack_13c._4_4_;
        uStack_13c = 0;
        *(undefined4 *)(pauVar37[0xc] + 4) = uVar10;
        *(undefined4 *)(pauVar37[0xc] + 0xc) = auStack_134._0_4_;
        uVar42 = auStack_134._4_8_;
        uVar10 = auStack_134._12_4_;
        auStack_134._0_12_ = ZEXT412(0);
        *(undefined8 *)pauVar37[0xd] = uVar42;
        auStack_134._12_4_ = 0;
        *(undefined4 *)(pauVar37[0xd] + 8) = uVar10;
        pauVar37[0xd][0xc] = uStack_124;
        uVar10 = (undefined4)uStack_120;
        *(undefined4 *)(pauVar37[0xe] + 4) = uStack_120._4_4_;
        uStack_120 = 0;
        *(undefined4 *)pauVar37[0xe] = uVar10;
        *(undefined4 *)(pauVar37[0xe] + 8) = auStack_118._0_4_;
        uVar42 = auStack_118._4_8_;
        uVar10 = auStack_118._12_4_;
        auStack_118._0_12_ = ZEXT412(0);
        *(undefined8 *)(pauVar37[0xe] + 0xc) = uVar42;
        auStack_118._12_4_ = 0;
        *(undefined4 *)(pauVar37[0xf] + 4) = uVar10;
        pauVar37[0xf][8] = uStack_108;
        uStack_100 = 0;
        *(undefined4 *)pauVar37[0x10] = uVar22;
        iStack_104 = 0;
        *(int *)(pauVar37[0xf] + 0xc) = iVar14;
        uStack_fc = 0;
        *(undefined4 *)(pauVar37[0x10] + 4) = uVar23;
        uVar42 = CONCAT44(uStack_f4,iStack_f8);
        iStack_f8 = 0;
        uStack_f4 = 0;
        *(undefined8 *)(pauVar37[0x10] + 8) = uVar42;
        *(ulonglong *)(pauVar37[0x11] + 4) = CONCAT44(piStack_e8,piStack_ec);
        uStack_f0 = 0;
        *(undefined4 *)pauVar37[0x11] = uVar17;
        piStack_ec = (int *)0x0;
        piStack_e8 = (int *)0x0;
      }
      piVar12[0xf] = ((int)pauVar37 + (0x120 - piVar12[0xe])) / 0x120;
      unnamed_function_3151(&uStack_200);
      if ((piVar29 != (int *)0x0) && (iVar14 = piVar29[1], piVar29[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
        iVar14 = piVar29[2];
        if ((iVar14 == 0) || (piVar29[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      iVar14 = piVar15[1];
      piVar15[1] = iVar14 + -1;
      if (iVar14 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar14 = piVar15[2];
        if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      iVar14 = piVar32[1];
      piVar32[1] = iVar14 + -1;
      if (iVar14 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
        iVar14 = piVar32[2];
        if ((iVar14 == 0) || (piVar32[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
        }
      }
      uVar40 = unnamed_function_7011(uVar13);
      uVar41 = uVar41 + 1;
    } while (uVar41 < uVar40);
  }
  pauVar37 = (undefined1 (*) [16])(piVar25 + 4);
  if ((char)*(int *)*pauVar37 == '\x05') {
    uStack_34c = 3;
    uStack_350 = 0x13fec4;
    uStack_5d8 = 0x30013fec4;
    pauVar18 = (undefined1 (*) [16])unnamed_function_7014(pauVar37,&uStack_5d8);
    auStack_290 = *pauVar18;
    uStack_280 = *(undefined4 *)pauVar18[1];
    piStack_27c = *(int **)(pauVar18[1] + 4);
    if (piStack_27c != (int *)0x0) {
      piStack_27c[1] = piStack_27c[1] + 1;
    }
    uStack_278 = *(undefined4 *)(pauVar18[1] + 8);
    piStack_274 = *(int **)(pauVar18[1] + 0xc);
    if (piStack_274 != (int *)0x0) {
      piStack_274[1] = piStack_274[1] + 1;
    }
    uStack_270 = *(undefined4 *)pauVar18[2];
    piStack_26c = *(int **)(pauVar18[2] + 4);
    if (piStack_26c != (int *)0x0) {
      piStack_26c[1] = piStack_26c[1] + 1;
    }
  }
  else {
    uStack_270 = 0;
    piStack_26c = (int *)0x0;
    uStack_280 = 0;
    piStack_27c = (int *)0x0;
    uStack_278 = 0;
    piStack_274 = (int *)0x0;
    auStack_290 = ZEXT816(0);
  }
  iVar14 = unnamed_function_7010(auStack_290);
  piVar32 = piStack_10;
  if (iVar14 != 0) {
    *(undefined1 *)(piStack_10 + 0x14) = 1;
    bVar11 = true;
    do {
      bVar2 = bVar11;
      uStack_354 = 1;
      uStack_358 = 0x13b833;
      if (!bVar2) {
        uStack_358 = 0x140d28;
      }
      uStack_5e0 = CONCAT44(1,uStack_358);
      uVar13 = unnamed_function_7014(auStack_290,&uStack_5e0);
      iVar14 = unnamed_function_7010(uVar13);
      if (iVar14 != 0) {
        uStack_35c = 5;
        uStack_360 = 0x135909;
        uStack_5e8 = 0x500135909;
        pcVar19 = (char *)unnamed_function_7014(uVar13,&uStack_5e8);
        if (*pcVar19 == '\x04') {
          uStack_364 = 5;
          uStack_368 = 0x135909;
          uStack_5f0 = 0x500135909;
          uVar22 = unnamed_function_7014(uVar13,&uStack_5f0);
          iVar14 = unnamed_function_7011(uVar22);
          if (iVar14 != 0) {
            uStack_36c = 8;
            uStack_370 = 0x1357f8;
            uStack_5f8 = 0x8001357f8;
            uVar22 = unnamed_function_7014(uVar13,&uStack_5f8);
            iVar14 = unnamed_function_7010(uVar22);
            if (iVar14 != 0) {
              iVar14 = 0x58;
              if (!bVar2) {
                iVar14 = 0x118;
              }
              puVar30 = (undefined1 *)((int)piVar32 + iVar14);
              *puVar30 = 1;
              piStack_1e8 = (int *)0x0;
              piStack_1e4 = (int *)0x0;
              piStack_1e0 = (int *)0x0;
              piStack_1dc = (int *)0x0;
              uStack_1f8 = 0;
              uStack_1f7 = 0;
              cStack_1f5 = '\0';
              piStack_1f4 = (int *)0x0;
              piStack_1f0 = (int *)0x0;
              piStack_1ec = (int *)0x0;
              uStack_200._0_1_ = 4;
              piStack_1e4 = (int *)export::_Znwm(0x18);
              piStack_1e4[5] = 0;
              *piStack_1e4 = 0x1743b8;
              *(undefined1 (*) [16])(piStack_1e4 + 1) = ZEXT816(0);
              piStack_1e8 = piStack_1e4 + 3;
              unnamed_function_240(puVar30 + 8,&uStack_200);
              piVar15 = piStack_1dc;
              if ((piStack_1dc != (int *)0x0) &&
                 (iVar14 = piStack_1dc[1], piStack_1dc[1] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
                iVar14 = piVar15[2];
                if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              piVar15 = piStack_1e4;
              if ((piStack_1e4 != (int *)0x0) &&
                 (iVar14 = piStack_1e4[1], piStack_1e4[1] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
                iVar14 = piVar15[2];
                if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              piVar15 = piStack_1ec;
              if ((piStack_1ec != (int *)0x0) &&
                 (iVar14 = piStack_1ec[1], piStack_1ec[1] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
                iVar14 = piVar15[2];
                if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              uStack_374 = 5;
              uStack_378 = 0x135909;
              uStack_600 = 0x500135909;
              uVar22 = unnamed_function_7014(uVar13,&uStack_600);
              iVar14 = unnamed_function_7011(uVar22);
              if (iVar14 != 0) {
                uStack_3a4 = 5;
                uStack_3a8 = 0x135909;
                uVar41 = 0;
                do {
                  uStack_608 = CONCAT44(uStack_3a4,uStack_3a8);
                  uVar22 = unnamed_function_7014(uVar13,&uStack_608);
                  pauVar18 = (undefined1 (*) [16])unnamed_function_7012(uVar22,uVar41);
                  auStack_630 = *pauVar18;
                  uStack_390 = *(undefined4 *)pauVar18[1];
                  iStack_38c = *(int *)(pauVar18[1] + 4);
                  uVar42 = *(undefined8 *)pauVar18[1];
                  if (iStack_38c != 0) {
                    *(int *)(iStack_38c + 4) = *(int *)(iStack_38c + 4) + 1;
                  }
                  uStack_388 = *(undefined4 *)(pauVar18[1] + 8);
                  iStack_384 = *(int *)(pauVar18[1] + 0xc);
                  if (iStack_384 != 0) {
                    *(int *)(iStack_384 + 4) = *(int *)(iStack_384 + 4) + 1;
                  }
                  uStack_380 = *(undefined4 *)pauVar18[2];
                  iStack_37c = *(int *)(pauVar18[2] + 4);
                  uStack_610 = *(undefined8 *)pauVar18[2];
                  if (iStack_37c != 0) {
                    *(int *)(iStack_37c + 4) = *(int *)(iStack_37c + 4) + 1;
                  }
                  auStack_620._8_4_ = uStack_388;
                  auStack_620._0_8_ = uVar42;
                  auStack_620._12_4_ = iStack_384;
                  auStack_3a0 = auStack_630;
                  unnamed_function_7013(puVar30 + 8,auStack_630);
                  uStack_638 = CONCAT44(uStack_374,uStack_378);
                  uVar22 = unnamed_function_7014(uVar13,&uStack_638);
                  uVar40 = unnamed_function_7011(uVar22);
                  uVar41 = uVar41 + 1;
                } while (uVar41 < uVar40);
              }
              uStack_3ac = 8;
              uStack_3b0 = 0x1357f8;
              uStack_640 = 0x8001357f8;
              uVar22 = unnamed_function_7014(uVar13,&uStack_640);
              unnamed_function_3149(&uStack_200,uVar22);
              if (*(int *)(puVar30 + 0x30) != 0) {
                *(undefined4 *)(puVar30 + 0x34) = 0;
                unnamed_function_14769(*(int *)(puVar30 + 0x30));
              }
              *(uint *)(puVar30 + 0x30) =
                   CONCAT13(uStack_200._3_1_,
                            CONCAT12(uStack_200._2_1_,
                                     CONCAT11(uStack_200._1_1_,(undefined1)uStack_200)));
              *(ulonglong *)(puVar30 + 0x34) =
                   CONCAT17(cStack_1f5,
                            CONCAT25(uStack_1f7,
                                     CONCAT14(uStack_1f8,
                                              CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc))))
                           );
              uStack_3b8 = 0x146142;
              uStack_3b4 = 4;
              uStack_648 = 0x400146142;
              pcVar19 = (char *)unnamed_function_7014(uVar13,&uStack_648);
              if (*pcVar19 == '\x04') {
                uStack_3bc = 4;
                uStack_3c0 = 0x146142;
                uStack_650 = 0x400146142;
                uVar22 = unnamed_function_7014(uVar13,&uStack_650);
                iVar14 = unnamed_function_7011(uVar22);
                if (iVar14 == 0x10) {
                  uStack_3c4 = 4;
                  uStack_3c8 = 0x146142;
                  uStack_658 = 0x400146142;
                  uVar13 = unnamed_function_7014(uVar13,&uStack_658);
                  puVar21 = (undefined8 *)&uStack_200;
                  memory_copy(0,0,0x80,0x18c7d0,puVar21);
                  iVar14 = 0;
                  do {
                    pcVar19 = (char *)unnamed_function_7012(uVar13,iVar14);
                    uVar42 = *(undefined8 *)(pcVar19 + 8);
                    if (1 < (byte)(*pcVar19 - 1U)) {
                      uVar42 = 0x7ff8000000000000;
                    }
                    *puVar21 = uVar42;
                    puVar21 = puVar21 + 1;
                    iVar14 = iVar14 + 1;
                  } while (iVar14 != 0x10);
                  memory_copy(0,0,0x80,&uStack_200,puVar30 + 0x40);
                }
              }
            }
          }
        }
      }
      bVar11 = false;
    } while (bVar2);
  }
  uStack_3cc = 6;
  uStack_3d0 = 0x13433b;
  uStack_660 = 0x60013433b;
  pcVar19 = (char *)unnamed_function_7014(piVar26,&uStack_660);
  if (*pcVar19 == '\x04') {
    uVar41 = 0;
    do {
      uVar40 = unnamed_function_7011(pcVar19);
      if (uVar40 <= uVar41) break;
      uVar13 = unnamed_function_7012(pcVar19,uVar41);
      uStack_1c8 = auRam0018c860._0_4_;
      uStack_1c4 = auRam0018c860._4_4_;
      uStack_1c0 = auRam0018c860._8_4_;
      uStack_1bc = auRam0018c860._12_4_;
      uStack_1d8 = auRam0018c850._0_4_;
      uStack_1d4 = auRam0018c850._4_4_;
      uStack_1d0 = auRam0018c850._8_8_;
      piStack_1f0 = (int *)0x0;
      piStack_1ec = (int *)0x0;
      piStack_1e8 = (int *)0x0;
      piStack_1e4 = (int *)0x0;
      piStack_1e0 = (int *)0x0;
      piStack_1dc = (int *)0x0;
      uStack_1b8 = 0;
      iStack_1b0 = 0;
      uStack_3e8 = 0x1439bf;
      uStack_3e4 = 4;
      uStack_200._0_1_ = 0;
      uStack_200._1_1_ = 0;
      uStack_200._2_1_ = 0;
      uStack_200._3_1_ = 0;
      uStack_1fc = 0;
      uStack_1fa = 0;
      uStack_1f9 = 0;
      uStack_1f8 = 0;
      uStack_1f7 = 0;
      cStack_1f5 = '\0';
      piStack_1f4 = (int *)0xffffffff;
      uStack_668 = 0x4001439bf;
      pcVar20 = (char *)unnamed_function_7014(uVar13,&uStack_668);
      uStack_3e9 = 0;
      apuStack_3f4[0] = (undefined8 *)((uint)apuStack_3f4[0] & 0xffffff00);
      ppuVar31 = *(undefined8 ***)(pcVar20 + 0x10);
      if (*pcVar20 != '\x03') {
        ppuVar31 = apuStack_3f4;
      }
      if (*(char *)((int)ppuVar31 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&piStack_3e0,*ppuVar31,ppuVar31[1]);
      }
      else {
        piStack_3d8 = (int *)ppuVar31[2];
        piStack_3e0 = (int *)*(undefined8 *)ppuVar31;
        piStack_3dc = (int *)((ulonglong)*(undefined8 *)ppuVar31 >> 0x20);
      }
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,
                            CONCAT12(uStack_200._2_1_,
                                     CONCAT11(uStack_200._1_1_,(undefined1)uStack_200))));
      }
      uStack_3f8 = 6;
      uStack_3fc = 0x131e61;
      uStack_1f8 = SUB41(piStack_3d8,0);
      uStack_1f7 = (undefined2)((uint)piStack_3d8 >> 8);
      cStack_1f5 = (char)((uint)piStack_3d8 >> 0x18);
      uStack_200._0_1_ = SUB41(piStack_3e0,0);
      uStack_200._1_1_ = (undefined1)((uint)piStack_3e0 >> 8);
      uStack_200._2_1_ = (undefined1)((uint)piStack_3e0 >> 0x10);
      uStack_200._3_1_ = (undefined1)((uint)piStack_3e0 >> 0x18);
      uStack_1fc = SUB42(piStack_3dc,0);
      uStack_1fa = (undefined1)((uint)piStack_3dc >> 0x10);
      uStack_1f9 = (undefined1)((uint)piStack_3dc >> 0x18);
      uStack_670 = 0x600131e61;
      pcVar20 = (char *)unnamed_function_7014(uVar13,&uStack_670);
      if (*pcVar20 == '\x02') {
        uStack_400 = 6;
        uStack_404 = 0x131e61;
        uStack_678 = 0x600131e61;
        pcVar20 = (char *)unnamed_function_7014(uVar13,&uStack_678);
        dVar43 = *(double *)(pcVar20 + 8);
        if (1 < (byte)(*pcVar20 - 1U)) {
          dVar43 = 0.0;
        }
        if ((ulonglong)((longlong)dVar43 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar43) {
            dVar43 = FLOOR(dVar43);
          }
          else {
            dVar43 = CEIL(dVar43);
          }
          dVar48 = dVar43 * 2.3283064365386963e-10;
          if (0.0 <= dVar48) {
            dVar48 = FLOOR(dVar48);
          }
          else {
            dVar48 = CEIL(dVar48);
          }
          dVar48 = (double)((ulonglong)ABS(dVar43 - dVar48 * 4294967296.0) |
                           (ulonglong)dVar43 & 0x8000000000000000);
          dVar43 = dVar48 + 4294967296.0;
          if (0.0 <= dVar48) {
            dVar43 = dVar48;
          }
          piVar32 = (int *)(int)dVar43;
        }
        else {
          piVar32 = (int *)0x0;
        }
      }
      else {
        piVar32 = (int *)0xffffffff;
      }
      uStack_408 = 1;
      uStack_40c = 0x139109;
      piStack_1f4 = (int *)0xffffffff;
      if ((int)piVar32 < (int)uVar41) {
        piStack_1f4 = piVar32;
      }
      uStack_680 = 0x100139109;
      uVar22 = unnamed_function_7014(uVar13,&uStack_680);
      pcVar20 = (char *)unnamed_function_7012(uVar22,0);
      uStack_688 = CONCAT44(uStack_408,uStack_40c);
      uVar42 = *(undefined8 *)(pcVar20 + 8);
      if (1 < (byte)(*pcVar20 - 1U)) {
        uVar42 = 0;
      }
      piStack_1f0 = (int *)uVar42;
      piStack_1ec = (int *)((ulonglong)uVar42 >> 0x20);
      uVar22 = unnamed_function_7014(uVar13,&uStack_688);
      pcVar20 = (char *)unnamed_function_7012(uVar22,1);
      uStack_690 = CONCAT44(uStack_408,uStack_40c);
      uVar42 = *(undefined8 *)(pcVar20 + 8);
      if (1 < (byte)(*pcVar20 - 1U)) {
        uVar42 = 0;
      }
      piStack_1e8 = (int *)uVar42;
      piStack_1e4 = (int *)((ulonglong)uVar42 >> 0x20);
      uVar22 = unnamed_function_7014(uVar13,&uStack_690);
      pcVar20 = (char *)unnamed_function_7012(uVar22,2);
      uStack_410 = 1;
      uStack_414 = 0x138509;
      uStack_698 = 0x100138509;
      uVar42 = *(undefined8 *)(pcVar20 + 8);
      if (1 < (byte)(*pcVar20 - 1U)) {
        uVar42 = 0;
      }
      piStack_1e0 = (int *)uVar42;
      piStack_1dc = (int *)((ulonglong)uVar42 >> 0x20);
      uVar22 = unnamed_function_7014(uVar13,&uStack_698);
      pcVar20 = (char *)unnamed_function_7012(uVar22,0);
      uStack_6a0 = CONCAT44(uStack_410,uStack_414);
      uVar42 = *(undefined8 *)(pcVar20 + 8);
      if (1 < (byte)(*pcVar20 - 1U)) {
        uVar42 = 0;
      }
      uStack_1d8 = (undefined4)uVar42;
      uStack_1d4 = (undefined4)((ulonglong)uVar42 >> 0x20);
      uVar22 = unnamed_function_7014(uVar13,&uStack_6a0);
      pcVar20 = (char *)unnamed_function_7012(uVar22,1);
      uStack_6a8 = CONCAT44(uStack_410,uStack_414);
      uStack_1d0 = *(undefined8 *)(pcVar20 + 8);
      if (1 < (byte)(*pcVar20 - 1U)) {
        uStack_1d0 = 0;
      }
      uVar22 = unnamed_function_7014(uVar13,&uStack_6a8);
      pcVar20 = (char *)unnamed_function_7012(uVar22,2);
      uStack_6b0 = CONCAT44(uStack_410,uStack_414);
      uVar42 = *(undefined8 *)(pcVar20 + 8);
      if (1 < (byte)(*pcVar20 - 1U)) {
        uVar42 = 0;
      }
      uStack_1c8 = (undefined4)uVar42;
      uStack_1c4 = (undefined4)((ulonglong)uVar42 >> 0x20);
      uVar22 = unnamed_function_7014(uVar13,&uStack_6b0);
      pcVar20 = (char *)unnamed_function_7012(uVar22,3);
      uStack_418 = 4;
      uStack_41c = 0x14314e;
      uVar42 = *(undefined8 *)(pcVar20 + 8);
      uStack_6b8 = 0x40014314e;
      if (1 < (byte)(*pcVar20 - 1U)) {
        uVar42 = 0x3ff0000000000000;
      }
      uStack_1c0 = (undefined4)uVar42;
      uStack_1bc = (undefined4)((ulonglong)uVar42 >> 0x20);
      pcVar20 = (char *)unnamed_function_7014(uVar13,&uStack_6b8);
      if (*pcVar20 == '\x03') {
        uStack_420 = 4;
        uStack_424 = 0x14314e;
        uStack_6c0 = 0x40014314e;
        pcVar20 = (char *)unnamed_function_7014(uVar13,&uStack_6c0);
        puVar21 = (undefined8 *)0x1c0b90;
        if (*pcVar20 == '\x03') {
          puVar21 = *(undefined8 **)(pcVar20 + 0x10);
        }
        if (&uStack_1b8 != puVar21) {
          iVar14 = (int)*(char *)((int)puVar21 + 0xb);
          if (iStack_1b0 < 0) {
            puVar36 = *(undefined8 **)puVar21;
            if (-1 < iVar14) {
              puVar36 = puVar21;
            }
            iVar16 = *(int *)((int)puVar21 + 4);
            if (-1 < iVar14) {
              iVar16 = iVar14;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_1b8,puVar36,iVar16);
          }
          else if (iVar14 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_1b8,*(undefined4 *)puVar21,*(undefined4 *)((int)puVar21 + 4));
          }
          else {
            iStack_1b0 = *(int *)(puVar21 + 1);
            uStack_1b8 = *puVar21;
          }
        }
      }
      piVar32 = piStack_10;
      if (piStack_10[0x77] == piStack_10[0x78]) {
        puVar21 = (undefined8 *)unnamed_function_2171(piStack_10 + 0x76,&uStack_200);
      }
      else {
        puVar21 = (undefined8 *)(piStack_10[0x76] + piStack_10[0x77] * 0x58);
        if (cStack_1f5 < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar21,CONCAT13(uStack_200._3_1_,
                                      CONCAT12(uStack_200._2_1_,
                                               CONCAT11(uStack_200._1_1_,(undefined1)uStack_200))),
                     CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc)));
        }
        else {
          *(uint *)(puVar21 + 1) = CONCAT13(cStack_1f5,CONCAT21(uStack_1f7,uStack_1f8));
          *puVar21 = CONCAT17(uStack_1f9,
                              CONCAT16(uStack_1fa,
                                       CONCAT24(uStack_1fc,
                                                CONCAT13(uStack_200._3_1_,
                                                         CONCAT12(uStack_200._2_1_,
                                                                  CONCAT11(uStack_200._1_1_,
                                                                           (undefined1)uStack_200)))
                                               )));
        }
        *(undefined4 *)((int)puVar21 + 0x44) = uStack_1bc;
        *(ulonglong *)((int)puVar21 + 0x3c) = CONCAT44(uStack_1c0,uStack_1c4);
        auVar7._4_8_ = uStack_1d0;
        auVar7._0_4_ = uStack_1d4;
        auVar7._12_4_ = uStack_1c8;
        *(undefined1 (*) [16])((int)puVar21 + 0x2c) = auVar7;
        auVar6._4_4_ = piStack_1e0;
        auVar6._0_4_ = piStack_1e4;
        auVar6._8_4_ = piStack_1dc;
        auVar6._12_4_ = uStack_1d8;
        *(undefined1 (*) [16])((int)puVar21 + 0x1c) = auVar6;
        auVar5._4_4_ = piStack_1f0;
        auVar5._0_4_ = piStack_1f4;
        auVar5._8_4_ = piStack_1ec;
        auVar5._12_4_ = piStack_1e8;
        *(undefined1 (*) [16])((int)puVar21 + 0xc) = auVar5;
        if (iStack_1b0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar21 + 9,(undefined4)uStack_1b8,uStack_1b8._4_4_);
          puVar21 = puVar21 + 0xb;
        }
        else {
          *(int *)(puVar21 + 10) = iStack_1b0;
          puVar21[9] = uStack_1b8;
          puVar21 = puVar21 + 0xb;
        }
      }
      piVar32[0x77] = ((int)puVar21 - piVar32[0x76]) / 0x58;
      if (iStack_1b0 < 0) {
        unnamed_function_14769((undefined4)uStack_1b8);
      }
      if (cStack_1f5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_200._3_1_,
                            CONCAT12(uStack_200._2_1_,
                                     CONCAT11(uStack_200._1_1_,(undefined1)uStack_200))));
      }
      uVar41 = uVar41 + 1;
    } while (*pcVar19 == '\x04');
  }
  uStack_428 = 4;
  uStack_42c = 0x1389ac;
  uStack_6c8 = 0x4001389ac;
  uVar13 = unnamed_function_7014(piVar26,&uStack_6c8);
  piVar26 = piStack_10;
  if ((piStack_10[0x77] != 0) && (iVar14 = unnamed_function_7010(uVar13), iVar14 != 0)) {
    uStack_430 = 6;
    uStack_434 = 0x1352f5;
    uStack_6d0 = 0x6001352f5;
    pcVar19 = (char *)unnamed_function_7014(uVar13,&uStack_6d0);
    if (*pcVar19 == '\x04') {
      uStack_438 = 6;
      uStack_43c = 0x13d3b2;
      uStack_6d8 = 0x60013d3b2;
      pcVar19 = (char *)unnamed_function_7014(uVar13,&uStack_6d8);
      uVar42 = *(undefined8 *)(pcVar19 + 8);
      if (1 < (byte)(*pcVar19 - 1U)) {
        uVar42 = 0;
      }
      *(undefined8 *)(piVar26 + 0x7a) = uVar42;
      uStack_440 = 6;
      uStack_444 = 0x1352f5;
      uStack_6e0 = 0x6001352f5;
      uVar22 = unnamed_function_7014(uVar13,&uStack_6e0);
      iVar14 = unnamed_function_7011(uVar22);
      if (iVar14 != 0) {
        uVar41 = 0;
        do {
          uStack_448 = 6;
          uStack_44c = 0x1352f5;
          uStack_6e8 = 0x6001352f5;
          uVar22 = unnamed_function_7014(uVar13,&uStack_6e8);
          uVar22 = unnamed_function_7012(uVar22,uVar41);
          piStack_1dc = (int *)0x0;
          piStack_1ec = (int *)0x0;
          piStack_1e8 = (int *)0x0;
          piStack_1e4 = (int *)0x0;
          piStack_1e0 = (int *)0x0;
          uStack_1fc = 0;
          uStack_1fa = 0;
          uStack_1f9 = 0;
          uStack_1f8 = 0;
          uStack_1f7 = 0;
          cStack_1f5 = '\0';
          piStack_1f4 = (int *)0x0;
          piStack_1f0 = (int *)0x0;
          uStack_450 = 5;
          uStack_454 = 0x131ad8;
          uStack_200._0_1_ = 0xff;
          uStack_200._1_1_ = 0xff;
          uStack_200._2_1_ = 0xff;
          uStack_200._3_1_ = 0xff;
          uStack_6f0 = 0x500131ad8;
          pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_6f0);
          if (*pcVar19 == '\x02') {
            uStack_458 = 5;
            uStack_45c = 0x131ad8;
            uStack_6f8 = 0x500131ad8;
            pcVar19 = (char *)unnamed_function_7014(uVar22,&uStack_6f8);
            dVar43 = *(double *)(pcVar19 + 8);
            if (1 < (byte)(*pcVar19 - 1U)) {
              dVar43 = 0.0;
            }
            if ((ulonglong)((longlong)dVar43 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar43) {
                dVar43 = FLOOR(dVar43);
              }
              else {
                dVar43 = CEIL(dVar43);
              }
              dVar48 = dVar43 * 2.3283064365386963e-10;
              if (0.0 <= dVar48) {
                dVar48 = FLOOR(dVar48);
              }
              else {
                dVar48 = CEIL(dVar48);
              }
              dVar48 = (double)((ulonglong)ABS(dVar43 - dVar48 * 4294967296.0) |
                               (ulonglong)dVar43 & 0x8000000000000000);
              dVar43 = dVar48 + 4294967296.0;
              if (0.0 <= dVar48) {
                dVar43 = dVar48;
              }
              uVar40 = (uint)dVar43;
              uStack_200._0_1_ = (undefined1)uVar40;
              uStack_200._1_1_ = (undefined1)(uVar40 >> 8);
              uStack_200._2_1_ = (undefined1)(uVar40 >> 0x10);
              uStack_200._3_1_ = (undefined1)(uVar40 >> 0x18);
              if ((int)uVar40 < 0) goto code_r0x8033093a;
            }
            else {
              uVar40 = 0;
              uStack_200._0_1_ = 0;
              uStack_200._1_1_ = 0;
              uStack_200._2_1_ = 0;
              uStack_200._3_1_ = 0;
            }
            if (uVar40 < (uint)piVar26[0x77]) {
              uStack_460 = 5;
              uStack_464 = 0x135976;
              uStack_700 = 0x500135976;
              uVar23 = unnamed_function_7014(uVar22,&uStack_700);
              unnamed_function_3149(&piStack_3e0,uVar23);
              iVar14 = CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc));
              if (iVar14 != 0) {
                uStack_1f8 = 0;
                uStack_1f7 = 0;
                cStack_1f5 = 0;
                unnamed_function_14769(iVar14);
              }
              uStack_468 = 1;
              uStack_46c = 0x138509;
              uStack_1fc = SUB42(piStack_3e0,0);
              uStack_1fa = (undefined1)((uint)piStack_3e0 >> 0x10);
              uStack_1f9 = (undefined1)((uint)piStack_3e0 >> 0x18);
              uStack_1f8 = SUB41(piStack_3dc,0);
              uStack_1f7 = (undefined2)((uint)piStack_3dc >> 8);
              cStack_1f5 = (char)((uint)piStack_3dc >> 0x18);
              piStack_1f4 = piStack_3d8;
              uStack_708 = 0x100138509;
              uVar23 = unnamed_function_7014(uVar22,&uStack_708);
              iVar14 = unnamed_function_7010(uVar23);
              if (iVar14 != 0) {
                uStack_470 = 1;
                uStack_474 = 0x138509;
                uStack_710 = 0x100138509;
                uVar23 = unnamed_function_7014(uVar22,&uStack_710);
                unnamed_function_3149(&piStack_3e0,uVar23);
                if (piStack_1f0 != (int *)0x0) {
                  piStack_1ec = (int *)0x0;
                  unnamed_function_14769(piStack_1f0);
                }
                piStack_1f0 = piStack_3e0;
                piStack_1ec = piStack_3dc;
                piStack_1e8 = piStack_3d8;
              }
              uStack_478 = 1;
              uStack_47c = 0x139109;
              uStack_718 = 0x100139109;
              uVar23 = unnamed_function_7014(uVar22,&uStack_718);
              iVar14 = unnamed_function_7010(uVar23);
              if (iVar14 != 0) {
                uStack_480 = 1;
                uStack_484 = 0x139109;
                uStack_720 = 0x100139109;
                uVar22 = unnamed_function_7014(uVar22,&uStack_720);
                unnamed_function_3149(&piStack_3e0,uVar22);
                if (piStack_1e4 != (int *)0x0) {
                  piStack_1e0 = (int *)0x0;
                  unnamed_function_14769(piStack_1e4);
                }
                piStack_1e4 = piStack_3e0;
                piStack_1e0 = piStack_3dc;
                piStack_1dc = piStack_3d8;
              }
              piVar12 = piStack_1dc;
              piVar15 = piStack_1e8;
              piVar32 = piStack_1f4;
              iVar14 = CONCAT13(cStack_1f5,CONCAT21(uStack_1f7,uStack_1f8));
              if (piStack_1ec != (int *)(iVar14 << 2)) {
                piStack_1ec = (int *)0x0;
              }
              if (piStack_1e0 != (int *)(iVar14 * 3)) {
                piStack_1e0 = (int *)0x0;
              }
              if ((iVar14 != 0) && (piStack_1e0 != (int *)0x0 || piStack_1ec != (int *)0x0)) {
                if (piVar26[0x7d] == piVar26[0x7e]) {
                  puVar24 = (undefined4 *)unnamed_function_2172(piVar26 + 0x7c,&uStack_200);
                }
                else {
                  uVar22 = CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc));
                  uStack_1fc = 0;
                  uStack_1fa = 0;
                  uStack_1f9 = 0;
                  uStack_1f8 = 0;
                  uStack_1f7 = 0;
                  cStack_1f5 = '\0';
                  puVar24 = (undefined4 *)(piVar26[0x7c] + piVar26[0x7d] * 0x28);
                  puVar24[2] = iVar14;
                  *puVar24 = CONCAT13(uStack_200._3_1_,
                                      CONCAT12(uStack_200._2_1_,
                                               CONCAT11(uStack_200._1_1_,(undefined1)uStack_200)));
                  puVar24[1] = uVar22;
                  piStack_1f4 = (int *)0x0;
                  puVar24[3] = piVar32;
                  uVar42 = CONCAT44(piStack_1ec,piStack_1f0);
                  piStack_1f0 = (int *)0x0;
                  piStack_1ec = (int *)0x0;
                  *(undefined8 *)(puVar24 + 4) = uVar42;
                  piStack_1e8 = (int *)0x0;
                  puVar24[6] = piVar15;
                  uVar42 = CONCAT44(piStack_1e0,piStack_1e4);
                  piStack_1e4 = (int *)0x0;
                  piStack_1e0 = (int *)0x0;
                  *(undefined8 *)(puVar24 + 7) = uVar42;
                  piStack_1dc = (int *)0x0;
                  puVar24[9] = piVar12;
                  puVar24 = puVar24 + 10;
                }
                piVar26[0x7d] = ((int)puVar24 - piVar26[0x7c]) / 0x28;
              }
            }
          }
          else {
            uStack_200._0_1_ = 0xff;
            uStack_200._1_1_ = 0xff;
            uStack_200._2_1_ = 0xff;
            uStack_200._3_1_ = 0xff;
          }
code_r0x8033093a:
          if (piStack_1e4 != (int *)0x0) {
            piStack_1e0 = (int *)0x0;
            unnamed_function_14769(piStack_1e4);
          }
          if (piStack_1f0 != (int *)0x0) {
            piStack_1ec = (int *)0x0;
            unnamed_function_14769(piStack_1f0);
          }
          iVar14 = CONCAT13(uStack_1f9,CONCAT12(uStack_1fa,uStack_1fc));
          if (iVar14 != 0) {
            uStack_1f8 = 0;
            uStack_1f7 = 0;
            cStack_1f5 = '\0';
            unnamed_function_14769(iVar14);
          }
          uStack_440 = 6;
          uStack_444 = 0x1352f5;
          uStack_728 = 0x6001352f5;
          uVar22 = unnamed_function_7014(uVar13,&uStack_728);
          uVar40 = unnamed_function_7011(uVar22);
          uVar41 = uVar41 + 1;
        } while (uVar41 < uVar40);
      }
    }
  }
  if (piVar26 != piVar25) {
    iVar14 = (int)*(char *)((int)piVar25 + 0xb);
    if (*(char *)((int)piVar26 + 0xb) < '\0') {
      piVar32 = (int *)*piVar25;
      if (-1 < iVar14) {
        piVar32 = piVar25;
      }
      iVar16 = piVar25[1];
      if (-1 < iVar14) {
        iVar16 = iVar14;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar26,piVar32,iVar16);
    }
    else if (iVar14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar26,*piVar25,piVar25[1]);
    }
    else {
      piVar26[2] = piVar25[2];
      *(undefined8 *)piVar26 = *(undefined8 *)piVar25;
    }
  }
  iVar14 = unnamed_function_7010(pauVar37);
  if (iVar14 == 0) {
    piStack_1e8 = (int *)0x0;
    piStack_1e4 = (int *)0x0;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    cStack_1f5 = 0;
    piStack_1f4 = (int *)0x0;
    piStack_1f0 = (int *)0x0;
    piStack_1ec = (int *)0x0;
    uStack_200._0_1_ = 5;
    piStack_1dc = (int *)export::_Znwm(0x18);
    piStack_1dc[5] = 0;
    *piStack_1dc = 0x174360;
    *(undefined1 (*) [16])(piStack_1dc + 1) = ZEXT816(0);
    piStack_1e0 = piStack_1dc + 3;
  }
  else {
    auVar46 = *pauVar37;
    uStack_200._0_1_ = auVar46[0];
    uStack_200._1_1_ = auVar46[1];
    uStack_200._2_1_ = auVar46[2];
    uStack_200._3_1_ = auVar46[3];
    uStack_1fc = auVar46._4_2_;
    uStack_1fa = auVar46[6];
    uStack_1f9 = auVar46[7];
    uStack_1f8 = auVar46[8];
    uStack_1f7 = auVar46._9_2_;
    cStack_1f5 = auVar46[0xb];
    piStack_1f4 = auVar46._12_4_;
    piStack_1f0 = (int *)piVar25[8];
    piStack_1ec = (int *)piVar25[9];
    if (piStack_1ec != (int *)0x0) {
      piStack_1ec[1] = piStack_1ec[1] + 1;
    }
    piStack_1e8 = (int *)piVar25[10];
    piStack_1e4 = (int *)piVar25[0xb];
    if (piStack_1e4 != (int *)0x0) {
      piStack_1e4[1] = piStack_1e4[1] + 1;
    }
    piStack_1e0 = (int *)piVar25[0xc];
    piStack_1dc = (int *)piVar25[0xd];
    if (piStack_1dc != (int *)0x0) {
      piStack_1dc[1] = piStack_1dc[1] + 1;
    }
  }
  unnamed_function_241(piVar26 + 4,&uStack_200);
  piVar32 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar14 = piStack_1dc[1], piStack_1dc[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
    iVar14 = piVar32[2];
    if ((iVar14 == 0) || (piVar32[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  piVar32 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar14 = piStack_1e4[1], piStack_1e4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
    iVar14 = piVar32[2];
    if ((iVar14 == 0) || (piVar32[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  piVar32 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar14 = piStack_1ec[1], piStack_1ec[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
    iVar14 = piVar32[2];
    if ((iVar14 == 0) || (piVar32[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  if (param2 != piVar26 + 0x11) {
    unnamed_function_594(piVar26 + 0x11,*param2,*param2 + param2[1] * 8,param2[1]);
  }
  piVar26 = piStack_26c;
  if ((piStack_26c != (int *)0x0) &&
     (iVar14 = piStack_26c[1], piStack_26c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
    iVar14 = piVar26[2];
    if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_274;
  if ((piStack_274 != (int *)0x0) &&
     (iVar14 = piStack_274[1], piStack_274[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
    iVar14 = piVar26[2];
    if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_27c;
  if ((piStack_27c != (int *)0x0) &&
     (iVar14 = piStack_27c[1], piStack_27c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
    iVar14 = piVar26[2];
    if ((iVar14 == 0) || (piVar26[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_10;
  if ((piStack_10 == (int *)0x0) && (*(char *)piVar25[0x1d] == '\x01')) {
    iVar14 = unnamed_function_169(0x1e2d58,piVar25 + 0x1a);
    if (iVar14 != 0) {
      unnamed_function_175(0x1e2d58,iVar14);
    }
    apiStack_20[0] = (int *)piVar25[0x1f];
    if (-1 < *(char *)((int)piVar25 + 0x87)) {
      apiStack_20[0] = piVar25 + 0x1f;
    }
    unnamed_function_7048(2,0x13679a,apiStack_20);
  }
  piVar32 = piStack_c;
  piStack_8 = piVar26;
  piStack_4 = piStack_c;
  if (piStack_c == (int *)0x0) {
    uStack_30 = ZEXT48(piVar26);
    unnamed_function_258(piVar25 + 0x18,&uStack_30);
  }
  else {
    piStack_c[1] = piStack_c[1] + 1;
    uStack_28 = CONCAT44(piStack_c,piVar26);
    unnamed_function_258(piVar25 + 0x18,&uStack_28);
    iVar14 = piVar32[1];
    piVar32[1] = iVar14 + -1;
    if (iVar14 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
      iVar14 = piVar32[2];
      if ((iVar14 == 0) || (piVar32[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
      }
    }
  }
  return;
}



/* F3146   WASM index 3146  Address 0x80330e88 */

void unnamed_function_3146(undefined4 *param1,int *param2)

{
  int param2_00;
  int *piVar1;
  undefined8 uStack_28;
  int *apiStack_20 [4];
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  piVar1 = (int *)*param1;
  *(undefined1 *)piVar1[0xd] = 1;
  iStack_c = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iStack_c = (int)param2;
  }
  iStack_10 = *piVar1;
  if (-1 < *(char *)((int)piVar1 + 0xb)) {
    iStack_10 = (int)piVar1;
  }
  unnamed_function_7048(2,0x1365c6,&iStack_10);
  if (*(char *)piVar1[8] == '\x01') {
    param2_00 = unnamed_function_169(0x1e2d58,piVar1 + 5);
    if (param2_00 != 0) {
      unnamed_function_175(0x1e2d58,param2_00);
    }
    apiStack_20[0] = (int *)piVar1[10];
    if (-1 < *(char *)((int)piVar1 + 0x33)) {
      apiStack_20[0] = piVar1 + 10;
    }
    unnamed_function_7048(2,0x13679a,apiStack_20);
  }
  uStack_28 = 0;
  uStack_8 = 0;
  unnamed_function_258(piVar1 + 3,&uStack_28);
  return;
}



/* F3147   WASM index 3147  Address 0x80330f5b */

undefined4 * unnamed_function_3147(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0xe];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x33) < '\0') {
    unnamed_function_14769(param1[10]);
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    unnamed_function_14769(param1[5]);
  }
  piVar1 = (int *)param1[4];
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



/* F3148   WASM index 3148  Address 0x803310ad */

undefined4 * unnamed_function_3148(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)((int)param1 + 0x87) < '\0') {
    unnamed_function_14769(param1[0x1f]);
  }
  piVar1 = (int *)param1[0x1e];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x73) < '\0') {
    unnamed_function_14769(param1[0x1a]);
  }
  piVar1 = (int *)param1[0x19];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x17];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x15];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F3149   WASM index 3149  Address 0x803313aa */

void unnamed_function_3149(undefined8 *param1,char *param2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  uint param1_00;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  
  if (*param2 == '\x03') {
    puVar2 = *(undefined8 **)(param2 + 0x10);
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      iStack_10 = *(int *)(puVar2 + 1);
      uStack_18 = *puVar2;
    }
  }
  else {
    iStack_10 = 0;
    uStack_18 = 0;
  }
  unnamed_function_3064(&iStack_c,&uStack_18);
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (uStack_8 >> 2 != 0) {
    param1_00 = uStack_8 & 0xfffffffc;
    uVar1 = export::_Znwm(param1_00);
    *(uint *)(param1 + 1) = uStack_8 >> 2;
    *(undefined4 *)param1 = uVar1;
    if (param1_00 != 0) {
      memory_fill(0,param1_00,0,uVar1);
    }
    *(int *)((int)param1 + 4) = (int)uStack_8 >> 2;
    if (((int)uStack_8 >> 2 != 0) && (param1_00 != 0)) {
      memory_copy(0,0,param1_00,iStack_c,uVar1);
    }
  }
  if (iStack_c != 0) {
    uStack_8 = 0;
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F3150   WASM index 3150  Address 0x803314cf */

void unnamed_function_3150(undefined8 *param1,char *param2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  uint param1_00;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  
  if (*param2 == '\x03') {
    puVar2 = *(undefined8 **)(param2 + 0x10);
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      iStack_10 = *(int *)(puVar2 + 1);
      uStack_18 = *puVar2;
    }
  }
  else {
    iStack_10 = 0;
    uStack_18 = 0;
  }
  unnamed_function_3064(&iStack_c,&uStack_18);
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (uStack_8 >> 1 != 0) {
    param1_00 = uStack_8 & 0xfffffffe;
    uVar1 = export::_Znwm(param1_00);
    *(uint *)(param1 + 1) = uStack_8 >> 1;
    *(undefined4 *)param1 = uVar1;
    if (param1_00 != 0) {
      memory_fill(0,param1_00,0,uVar1);
    }
    *(int *)((int)param1 + 4) = (int)uStack_8 >> 1;
    if (((int)uStack_8 >> 1 != 0) && (param1_00 != 0)) {
      memory_copy(0,0,param1_00,iStack_c,uVar1);
    }
  }
  if (iStack_c != 0) {
    uStack_8 = 0;
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F3151   WASM index 3151  Address 0x803315f4 */

int unnamed_function_3151(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x118);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x108) != 0) {
    *(undefined4 *)(param1 + 0x10c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x108));
  }
  if (*(int *)(param1 + 0xfc) != 0) {
    *(undefined4 *)(param1 + 0x100) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xfc));
  }
  if (*(int *)(param1 + 0xec) != 0) {
    *(undefined4 *)(param1 + 0xf0) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xec));
  }
  if (*(int *)(param1 + 0xe0) != 0) {
    *(undefined4 *)(param1 + 0xe4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xe0));
  }
  if (*(int *)(param1 + 0xd0) != 0) {
    *(undefined4 *)(param1 + 0xd4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xd0));
  }
  if (*(int *)(param1 + 0xc4) != 0) {
    *(undefined4 *)(param1 + 200) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xc4));
  }
  iVar2 = *(int *)(param1 + 0xac);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0xb0) != 0) {
      iVar3 = *(int *)(param1 + 0xb0) * 0x28;
      do {
        if (*(char *)(iVar3 + iVar2 + -0x1d) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x28));
        }
        iVar3 = iVar3 + -0x28;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xac);
    }
    *(int *)(param1 + 0xb0) = (iVar2 - iVar3) / 0x28;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0xa7) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x9c));
  }
  if (*(char *)(param1 + 0x9b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x90));
  }
  piVar1 = *(int **)(param1 + 0xc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F3152   WASM index 3152  Address 0x80331862 */

void unnamed_function_3152(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  if (*(int *)(param1 + 0x200) != 0) {
    unnamed_function_2177(param1 + 0x200,*(int *)(param1 + 0x200));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x200));
  }
  iStack_4 = param1 + 0x1e8;
  unnamed_function_2178(&iStack_4);
  if (*(int *)(param1 + 0x158) != 0) {
    *(undefined4 *)(param1 + 0x15c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x158));
  }
  piVar2 = *(int **)(param1 + 0x154);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x144);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(param1 + 0x98) != 0) {
    *(undefined4 *)(param1 + 0x9c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x98));
  }
  piVar2 = *(int **)(param1 + 0x94);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x8c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x84);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = *(int *)(param1 + 0x54);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x58) != 0) {
      iVar4 = *(int *)(param1 + 0x58) << 3;
      do {
        piVar2 = *(int **)(iVar4 + iVar3 + -4);
        if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar1 = piVar2[2];
          if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x54);
    }
    *(int *)(param1 + 0x58) = iVar3 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  iVar3 = *(int *)(param1 + 0x48);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x4c) != 0) {
      iVar4 = *(int *)(param1 + 0x4c) * 0x120 + iVar3;
      do {
        iVar4 = iVar4 + -0x120;
        iVar1 = unnamed_function_3151(iVar4);
      } while (iVar3 != iVar1);
      iVar4 = *(int *)(param1 + 0x48);
    }
    *(int *)(param1 + 0x4c) = (iVar3 - iVar4) / 0x120;
    unnamed_function_14769(iVar4);
  }
  piVar2 = *(int **)(param1 + 0x44);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x3c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x34);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F3153   WASM index 3153  Address 0x80331d11 */

void unnamed_function_3153(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *param1 = *param2;
  *param2 = ZEXT816(0);
  memory_copy(0,0,0x80,param2 + 1,param1 + 1);
  *(undefined4 *)(param1[9] + 8) = *(undefined4 *)(param2[9] + 8);
  *(undefined8 *)param1[9] = *(undefined8 *)param2[9];
  *(undefined8 *)param2[9] = 0;
  *(undefined4 *)(param2[9] + 8) = 0;
  *(undefined4 *)(param1[10] + 4) = *(undefined4 *)(param2[10] + 4);
  *(undefined8 *)(param1[9] + 0xc) = *(undefined8 *)(param2[9] + 0xc);
  *(undefined4 *)(param2[10] + 4) = 0;
  *(undefined8 *)(param2[9] + 0xc) = 0;
  uVar3 = *(undefined8 *)(param2[10] + 0xc);
  *(undefined8 *)(param2[10] + 0xc) = 0;
  *(undefined8 *)(param1[10] + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param2[0xb] + 4);
  *(undefined4 *)(param2[0xb] + 4) = 0;
  *(undefined4 *)(param1[10] + 8) = *(undefined4 *)(param2[10] + 8);
  *(undefined4 *)(param1[0xb] + 4) = uVar1;
  param1[0xb][0xc] = param2[0xb][0xc];
  *(undefined4 *)(param1[0xb] + 8) = *(undefined4 *)(param2[0xb] + 8);
  uVar1 = *(undefined4 *)(param2[0xc] + 8);
  *(undefined4 *)(param2[0xc] + 8) = 0;
  param1[0xc][0] = param2[0xc][0];
  *(undefined4 *)(param1[0xc] + 8) = uVar1;
  uVar1 = *(undefined4 *)(param2[0xc] + 4);
  *(undefined4 *)(param2[0xc] + 4) = 0;
  uVar2 = *(undefined4 *)(param2[0xc] + 0xc);
  *(undefined4 *)(param2[0xc] + 0xc) = 0;
  *(undefined4 *)(param1[0xc] + 4) = uVar1;
  *(undefined4 *)(param1[0xc] + 0xc) = uVar2;
  uVar3 = *(undefined8 *)param2[0xd];
  *(undefined8 *)param2[0xd] = 0;
  *(undefined8 *)param1[0xd] = uVar3;
  uVar1 = *(undefined4 *)(param2[0xd] + 8);
  *(undefined4 *)(param2[0xd] + 8) = 0;
  *(undefined4 *)(param1[0xd] + 8) = uVar1;
  uVar1 = *(undefined4 *)(param2[0xe] + 4);
  *(undefined4 *)(param2[0xe] + 4) = 0;
  *(undefined4 *)(param1[0xe] + 4) = uVar1;
  uVar1 = *(undefined4 *)param2[0xe];
  *(undefined4 *)param2[0xe] = 0;
  param1[0xd][0xc] = param2[0xd][0xc];
  uVar2 = *(undefined4 *)(param2[0xe] + 8);
  *(undefined4 *)(param2[0xe] + 8) = 0;
  *(undefined4 *)param1[0xe] = uVar1;
  *(undefined4 *)(param1[0xe] + 8) = uVar2;
  uVar3 = *(undefined8 *)(param2[0xe] + 0xc);
  *(undefined8 *)(param2[0xe] + 0xc) = 0;
  *(undefined8 *)(param1[0xe] + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param2[0xf] + 4);
  *(undefined4 *)(param2[0xf] + 4) = 0;
  *(undefined4 *)(param1[0xf] + 4) = uVar1;
  uVar1 = *(undefined4 *)param2[0x10];
  *(undefined4 *)param2[0x10] = 0;
  *(undefined4 *)param1[0x10] = uVar1;
  uVar1 = *(undefined4 *)(param2[0xf] + 0xc);
  *(undefined4 *)(param2[0xf] + 0xc) = 0;
  param1[0xf][8] = param2[0xf][8];
  uVar2 = *(undefined4 *)(param2[0x10] + 4);
  *(undefined4 *)(param2[0x10] + 4) = 0;
  *(undefined4 *)(param1[0xf] + 0xc) = uVar1;
  *(undefined4 *)(param1[0x10] + 4) = uVar2;
  uVar3 = *(undefined8 *)(param2[0x10] + 8);
  *(undefined8 *)(param2[0x10] + 8) = 0;
  *(undefined8 *)(param1[0x10] + 8) = uVar3;
  uVar1 = *(undefined4 *)param2[0x11];
  *(undefined4 *)param2[0x11] = 0;
  *(undefined8 *)(param1[0x11] + 4) = *(undefined8 *)(param2[0x11] + 4);
  *(undefined4 *)param1[0x11] = uVar1;
  *(undefined8 *)(param2[0x11] + 4) = 0;
  return;
}



/* F3154   WASM index 3154  Address 0x80331f92 */

undefined8 * unnamed_function_3154(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x88);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined1 (*) [16])(param1_00 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  iVar1 = *(int *)((int)param1 + 0x24);
  *(int *)((int)param1_00 + 0x24) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param1 + 5);
  iVar1 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)param1_00 + 0x2c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 6) = *(undefined4 *)(param1 + 6);
  iVar1 = *(int *)((int)param1 + 0x34);
  *(int *)((int)param1_00 + 0x34) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1_00 + 7) = *(undefined1 (*) [16])(param1 + 7);
  *(undefined4 *)(param1_00 + 9) = *(undefined4 *)(param1 + 9);
  iVar1 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)param1_00 + 0x4c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 10) = *(undefined4 *)(param1 + 10);
  iVar1 = *(int *)((int)param1 + 0x54);
  *(int *)((int)param1_00 + 0x54) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 0xb) = *(undefined4 *)(param1 + 0xb);
  iVar1 = *(int *)((int)param1 + 0x5c);
  *(int *)((int)param1_00 + 0x5c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 0xc) = *(undefined4 *)(param1 + 0xc);
  iVar1 = *(int *)((int)param1 + 100);
  *(int *)((int)param1_00 + 100) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x73) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 0xd,*(undefined4 *)(param1 + 0xd),*(undefined4 *)((int)param1 + 0x6c));
  }
  else {
    *(undefined4 *)(param1_00 + 0xe) = *(undefined4 *)(param1 + 0xe);
    param1_00[0xd] = param1[0xd];
  }
  *(undefined4 *)((int)param1_00 + 0x74) = *(undefined4 *)((int)param1 + 0x74);
  iVar1 = *(int *)(param1 + 0xf);
  *(int *)(param1_00 + 0xf) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (-1 < *(char *)((int)param1 + 0x87)) {
    *(undefined4 *)((int)param1_00 + 0x84) = *(undefined4 *)((int)param1 + 0x84);
    *(undefined8 *)((int)param1_00 + 0x7c) = *(undefined8 *)((int)param1 + 0x7c);
    return param1_00;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((undefined8 *)((int)param1_00 + 0x7c),*(undefined4 *)((int)param1 + 0x7c),
             *(undefined4 *)(param1 + 0x10));
  return param1_00;
}



/* F3155   WASM index 3155  Address 0x803321ae */

void unnamed_function_3155(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3148(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3156   WASM index 3156  Address 0x803321bf */

undefined8 * unnamed_function_3156(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x3c);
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
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  iVar1 = *(int *)((int)param1 + 0x24);
  *(int *)((int)param1_00 + 0x24) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 5,*(undefined4 *)(param1 + 5),*(undefined4 *)((int)param1 + 0x2c));
  }
  else {
    *(undefined4 *)(param1_00 + 6) = *(undefined4 *)(param1 + 6);
    param1_00[5] = param1[5];
  }
  *(undefined4 *)((int)param1_00 + 0x34) = *(undefined4 *)((int)param1 + 0x34);
  iVar1 = *(int *)(param1 + 7);
  *(int *)(param1_00 + 7) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1_00;
}



/* F3157   WASM index 3157  Address 0x803322f6 */

void unnamed_function_3157(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3147(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3158   WASM index 3158  Address 0x80332307 */

undefined8 * unnamed_function_3158(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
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
  *(undefined4 *)(param1_00 + 3) = *(undefined4 *)(param1 + 3);
  iVar1 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)param1_00 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 4,*(undefined4 *)(param1 + 4),*(undefined4 *)((int)param1 + 0x24));
  }
  else {
    *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param1 + 5);
    param1_00[4] = param1[4];
  }
  *(undefined4 *)((int)param1_00 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
  iVar1 = *(int *)(param1 + 6);
  *(int *)(param1_00 + 6) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x3f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x34),*(undefined4 *)((int)param1 + 0x34),
               *(undefined4 *)(param1 + 7));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
    *(undefined8 *)((int)param1_00 + 0x34) = *(undefined8 *)((int)param1 + 0x34);
  }
  *(undefined4 *)(param1_00 + 8) = *(undefined4 *)(param1 + 8);
  iVar1 = *(int *)((int)param1 + 0x44);
  *(int *)((int)param1_00 + 0x44) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1_00;
}



/* F3159   WASM index 3159  Address 0x8033247e */

void unnamed_function_3159(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3122(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3160   WASM index 3160  Address 0x8033248f */

void unnamed_function_3160(int *param1,int *param2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *param2_00;
  
  if (param1 != param2) {
    param1[4] = param2[4];
    if (param2[3] == 0) {
      if (param1[3] != 0) {
        piVar3 = (int *)param1[2];
        while (piVar3 != (int *)0x0) {
          iVar7 = *piVar3;
          if (*(char *)((int)piVar3 + 0x13) < '\0') {
            unnamed_function_14769(piVar3[2]);
          }
          unnamed_function_14769(piVar3);
          piVar3 = (int *)iVar7;
        }
        param1[2] = 0;
        if ((param1[1] != 0) && (iVar7 = param1[1] << 2, iVar7 != 0)) {
          memory_fill(0,iVar7,0,*param1);
        }
        param1[3] = 0;
        return;
      }
    }
    else {
      uVar1 = param2[1];
      if (uVar1 != param1[1]) {
        if (0x3fffffff < uVar1) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar7 = export::_Znwm(uVar1 << 2);
        iVar2 = *param1;
        *param1 = iVar7;
        if (iVar2 != 0) {
          unnamed_function_14769(iVar2);
        }
        param1[1] = uVar1;
      }
      if ((uVar1 != 0) && (uVar1 << 2 != 0)) {
        memory_fill(0,uVar1 << 2,0,*param1);
      }
      piVar3 = (int *)param2[2];
      piVar4 = (int *)param1[2];
      if (piVar4 == (int *)0x0) {
        unnamed_function_1972(param1,piVar3);
        param1[3] = param2[3];
        return;
      }
      if (piVar3 != piVar4) {
        piVar8 = piVar4 + 2;
        iVar7 = (int)*(char *)((int)piVar3 + 0x13);
        if (*(char *)((int)piVar4 + 0x13) < '\0') {
          piVar10 = (int *)piVar3[2];
          if (-1 < iVar7) {
            piVar10 = piVar3 + 2;
          }
          iVar2 = piVar3[3];
          if (-1 < iVar7) {
            iVar2 = iVar7;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar8,piVar10,iVar2);
        }
        else if (iVar7 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar8,piVar3[2],piVar3[3]);
        }
        else {
          piVar4[4] = piVar3[4];
          *(undefined8 *)piVar8 = *(undefined8 *)(piVar3 + 2);
        }
      }
      piVar4[1] = piVar3[1];
      *(undefined8 *)(piVar4 + 6) = *(undefined8 *)(piVar3 + 6);
      uVar5 = *(uint *)(param1[2] + 4);
      uVar6 = popcnt(uVar1);
      if (uVar6 < 2) {
        uVar5 = uVar5 & uVar1 - 1;
      }
      else if (uVar1 <= uVar5) {
        uVar5 = uVar5 % uVar1;
      }
      *(int **)(*param1 + uVar5 * 4) = param1 + 2;
      piVar4 = (int *)param1[2];
      piVar3 = (int *)*piVar3;
      if (piVar3 != (int *)0x0) {
code_r0x8033269e:
        piVar8 = (int *)*piVar4;
        if (piVar8 != (int *)0x0) goto code_r0x803326aa;
        uVar1 = param1[1];
        uVar6 = popcnt(uVar1);
        do {
          uVar9 = piVar3[1];
          piVar8 = (int *)export::_Znwm(0x20);
          piVar8[1] = uVar9;
          *piVar8 = 0;
          if (*(char *)((int)piVar3 + 0x13) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piVar8 + 2,piVar3[2],piVar3[3]);
            uVar9 = piVar8[1];
          }
          else {
            piVar8[4] = piVar3[4];
            *(undefined8 *)(piVar8 + 2) = *(undefined8 *)(piVar3 + 2);
          }
          *(undefined8 *)(piVar8 + 6) = *(undefined8 *)(piVar3 + 6);
          if (uVar6 < 2) {
            uVar9 = uVar9 & uVar1 - 1;
          }
          else if (uVar1 <= uVar9) {
            uVar9 = uVar9 % uVar1;
          }
          if (uVar9 != uVar5) {
            *(int **)(*param1 + uVar9 * 4) = piVar4;
            uVar5 = uVar9;
          }
          *piVar4 = (int)piVar8;
          piVar3 = (int *)*piVar3;
          piVar4 = piVar8;
        } while (piVar3 != (int *)0x0);
        goto code_r0x80332895;
      }
code_r0x80332785:
      piVar3 = (int *)*piVar4;
      if ((int *)*piVar4 != (int *)0x0) {
        do {
          piVar8 = (int *)*piVar3;
          if (*(char *)((int)piVar3 + 0x13) < '\0') {
            unnamed_function_14769(piVar3[2]);
          }
          unnamed_function_14769(piVar3);
          piVar3 = piVar8;
        } while (piVar8 != (int *)0x0);
        *piVar4 = 0;
      }
code_r0x80332895:
      param1[3] = param2[3];
    }
  }
  return;
code_r0x803326aa:
  if (piVar3 != piVar8) {
    piVar10 = piVar8 + 2;
    iVar7 = (int)*(char *)((int)piVar3 + 0x13);
    if (*(char *)((int)piVar8 + 0x13) < '\0') {
      param2_00 = (int *)piVar3[2];
      if (-1 < iVar7) {
        param2_00 = piVar3 + 2;
      }
      iVar2 = piVar3[3];
      if (-1 < iVar7) {
        iVar2 = iVar7;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar10,param2_00,iVar2);
    }
    else if (iVar7 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar10,piVar3[2],piVar3[3]);
    }
    else {
      piVar8[4] = piVar3[4];
      *(undefined8 *)piVar10 = *(undefined8 *)(piVar3 + 2);
    }
  }
  *(undefined8 *)(piVar8 + 6) = *(undefined8 *)(piVar3 + 6);
  uVar9 = piVar3[1];
  piVar8[1] = uVar9;
  if (uVar6 < 2) {
    uVar9 = uVar9 & uVar1 - 1;
  }
  else if (uVar1 <= uVar9) {
    uVar9 = uVar9 % uVar1;
  }
  if (uVar9 != uVar5) {
    *(int **)(*param1 + uVar9 * 4) = piVar4;
    uVar5 = uVar9;
  }
  piVar4 = (int *)*piVar4;
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) goto code_r0x80332785;
  goto code_r0x8033269e;
}



/* F3161   WASM index 3161  Address 0x803328a9 */

void unnamed_function_3161(int *param1,int *param2)

{
  uint uVar1;
  int param1_00;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  
  if (param1 != param2) {
    param1[4] = param2[4];
    if (param2[3] == 0) {
      unnamed_function_532(param1);
      return;
    }
    uVar1 = param2[1];
    if (uVar1 != param1[1]) {
      if (0x3fffffff < uVar1) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar3 = export::_Znwm(uVar1 << 2);
      param1_00 = *param1;
      *param1 = iVar3;
      if (param1_00 != 0) {
        unnamed_function_14769(param1_00);
      }
      param1[1] = uVar1;
    }
    if ((uVar1 != 0) && (uVar1 << 2 != 0)) {
      memory_fill(0,uVar1 << 2,0,*param1);
    }
    piVar2 = (int *)param2[2];
    iVar3 = param1[2];
    if (iVar3 == 0) {
      unnamed_function_1973(param1,piVar2);
      param1[3] = param2[3];
      return;
    }
    unnamed_function_3162(iVar3 + 8,piVar2 + 2);
    *(int *)(iVar3 + 4) = piVar2[1];
    uVar4 = *(uint *)(param1[2] + 4);
    uVar5 = popcnt(uVar1);
    if (uVar5 < 2) {
      uVar4 = uVar4 & uVar1 - 1;
    }
    else if (uVar1 <= uVar4) {
      uVar4 = uVar4 % uVar1;
    }
    *(int **)(*param1 + uVar4 * 4) = param1 + 2;
    piVar6 = (int *)param1[2];
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
code_r0x803329d8:
      iVar3 = *piVar6;
      if (iVar3 != 0) goto code_r0x803329e2;
      uVar1 = param1[1];
      uVar5 = popcnt(uVar1);
      do {
        iVar3 = piVar2[1];
        piVar7 = (int *)export::_Znwm(0x1c);
        piVar7[1] = iVar3;
        *piVar7 = 0;
        if (*(char *)((int)piVar2 + 0x13) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (piVar7 + 2,piVar2[2],piVar2[3]);
        }
        else {
          piVar7[4] = piVar2[4];
          *(undefined8 *)(piVar7 + 2) = *(undefined8 *)(piVar2 + 2);
        }
        piVar7[5] = piVar2[5];
        iVar3 = piVar2[6];
        piVar7[6] = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uVar8 = piVar7[1];
        if (uVar5 < 2) {
          uVar8 = uVar8 & uVar1 - 1;
        }
        else if (uVar1 <= uVar8) {
          uVar8 = uVar8 % uVar1;
        }
        if (uVar8 != uVar4) {
          *(int **)(*param1 + uVar8 * 4) = piVar6;
          uVar4 = uVar8;
        }
        *piVar6 = (int)piVar7;
        piVar2 = (int *)*piVar2;
        piVar6 = piVar7;
      } while (piVar2 != (int *)0x0);
      goto code_r0x80332bcc;
    }
code_r0x80332a49:
    piVar2 = (int *)*piVar6;
    if ((int *)*piVar6 != (int *)0x0) {
      do {
        piVar7 = (int *)*piVar2;
        piVar9 = (int *)piVar2[6];
        if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar3 = piVar9[2];
          if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        if (*(char *)((int)piVar2 + 0x13) < '\0') {
          unnamed_function_14769(piVar2[2]);
        }
        unnamed_function_14769(piVar2);
        piVar2 = piVar7;
      } while (piVar7 != (int *)0x0);
      *piVar6 = 0;
    }
code_r0x80332bcc:
    param1[3] = param2[3];
  }
  return;
code_r0x803329e2:
  unnamed_function_3162(iVar3 + 8,piVar2 + 2);
  uVar8 = piVar2[1];
  *(uint *)(iVar3 + 4) = uVar8;
  if (uVar5 < 2) {
    uVar8 = uVar8 & uVar1 - 1;
  }
  else if (uVar1 <= uVar8) {
    uVar8 = uVar8 % uVar1;
  }
  if (uVar8 != uVar4) {
    *(int **)(*param1 + uVar8 * 4) = piVar6;
    uVar4 = uVar8;
  }
  piVar6 = (int *)*piVar6;
  piVar2 = (int *)*piVar2;
  if (piVar2 == (int *)0x0) goto code_r0x80332a49;
  goto code_r0x803329d8;
}



/* F3162   WASM index 3162  Address 0x80332be0 */

void unnamed_function_3162(undefined8 *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((int *)param1 != param2) {
    iVar1 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0xb) < '\0') {
      piVar3 = (int *)*param2;
      if (-1 < iVar1) {
        piVar3 = param2;
      }
      iVar2 = param2[1];
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1,piVar3,iVar2);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1,*param2,param2[1]);
    }
    else {
      *(int *)(param1 + 1) = param2[2];
      *param1 = *(undefined8 *)param2;
    }
  }
  iVar1 = param2[3];
  iVar2 = param2[4];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(int *)((int)param1 + 0xc) = iVar1;
  piVar3 = *(int **)(param1 + 2);
  *(int *)(param1 + 2) = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F3163   WASM index 3163  Address 0x80332cd4 */

void unnamed_function_3163(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *param2_00;
  int *piStack_40;
  int *piStack_3c;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  ushort uStack_18;
  undefined2 uStack_16;
  undefined8 *puStack_10;
  int *apiStack_c [2];
  undefined8 *puStack_4;
  
  piVar2 = (int *)*param1;
  if (*param2 == 0) {
    piStack_3c = (int *)piVar2[2];
    if (-1 < *(char *)((int)piVar2 + 0x13)) {
      piStack_3c = piVar2 + 2;
    }
    piStack_40 = (int *)piVar2[5];
    if (-1 < *(char *)((int)piVar2 + 0x1f)) {
      piStack_40 = piVar2 + 5;
    }
    unnamed_function_7048(2,0x147688,&piStack_40);
    return;
  }
  uStack_16 = 0xa00;
  uStack_20 = uRam0013b16c;
  uStack_18 = uRam0013b174;
  iVar1 = unnamed_function_169(*piVar2 + 0xe8,&uStack_20);
  if (uStack_16 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  iVar3 = *piVar2;
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x18);
    if (-1 < *(char *)(iVar1 + 0x1f)) {
      iVar4 = (int)*(char *)(iVar1 + 0x1f);
    }
    if (iVar4 != 0) goto code_r0x80332f7a;
  }
  uStack_16 = 0xa00;
  uStack_20 = uRam0013b16c;
  uStack_18 = uRam0013b174;
  puStack_4 = &uStack_20;
  iStack_28 = iVar3 + 0xe8;
  unnamed_function_684(apiStack_c,&iStack_28,puStack_4,&puStack_4);
  if (apiStack_c[0] != piVar2) {
    piVar5 = apiStack_c[0] + 5;
    iVar1 = (int)*(char *)((int)piVar2 + 0x1f);
    if (*(char *)((int)apiStack_c[0] + 0x1f) < '\0') {
      param2_00 = (int *)piVar2[5];
      if (-1 < iVar1) {
        param2_00 = piVar2 + 5;
      }
      iVar3 = piVar2[6];
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar5,param2_00,iVar3);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar5,piVar2[5],piVar2[6]);
    }
    else {
      apiStack_c[0][7] = piVar2[7];
      *(undefined8 *)piVar5 = *(undefined8 *)(piVar2 + 5);
    }
  }
  if (uStack_16 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  unnamed_function_3108(&iStack_28,*piVar2);
  uStack_16 = CONCAT11(9,(undefined1)uStack_16);
  uStack_20 = uRam00136313;
  uStack_18 = (ushort)bRam0013631b;
  puStack_10 = &uStack_20;
  puStack_4 = (undefined8 *)(*piVar2 + 0xfc);
  unnamed_function_569(apiStack_c,&puStack_4,puStack_10,&puStack_10);
  piVar5 = (int *)apiStack_c[0][6];
  *(ulonglong *)(apiStack_c[0] + 5) = CONCAT44(uStack_24,iStack_28);
  if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (uStack_16 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  iVar3 = *piVar2;
code_r0x80332f7a:
  iVar1 = param2[1];
  uStack_30 = *(undefined8 *)param2;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  uStack_20 = uStack_30;
  unnamed_function_3109(iVar3,&uStack_30);
  return;
}



/* F3164   WASM index 3164  Address 0x80332fc1 */

void unnamed_function_3164(double *param1,char *param2)

{
  char cVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined1 auStack_50 [16];
  double dStack_40;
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
  
  cVar1 = *param2;
  if (cVar1 != '\x05') {
    *(undefined1 *)param1 = 0;
  }
  else {
    uStack_4 = 3;
    uStack_8 = 0x133ba3;
    uStack_78 = 0x300133ba3;
    uVar2 = unnamed_function_7014(param2,&uStack_78);
    dVar3 = unnamed_function_3066(uVar2,1.0);
    uStack_c = 3;
    uStack_10 = 0x13a1bc;
    uStack_80 = 0x30013a1bc;
    uVar2 = unnamed_function_7014(param2,&uStack_80);
    dVar4 = unnamed_function_3066(uVar2,1.0);
    uStack_14 = 3;
    uStack_18 = 0x13d09a;
    uStack_88 = 0x30013d09a;
    uVar2 = unnamed_function_7014(param2,&uStack_88);
    dVar5 = unnamed_function_3066(uVar2,1.0);
    uStack_1c = 7;
    uStack_20 = 0x132664;
    uStack_90 = 0x700132664;
    uVar2 = unnamed_function_7014(param2,&uStack_90);
    dVar6 = unnamed_function_3066(uVar2,0.0);
    uStack_24 = 3;
    uStack_28 = 0x13febe;
    uStack_98 = 0x30013febe;
    uVar2 = unnamed_function_7014(param2,&uStack_98);
    dVar7 = unnamed_function_3066(uVar2,0.0);
    uStack_2c = 7;
    uStack_30 = 0x132f8d;
    uStack_a0 = 0x700132f8d;
    uVar2 = unnamed_function_7014(param2,&uStack_a0);
    dVar8 = unnamed_function_3066(uVar2,0.5);
    uStack_60 = uRam0018c9c8;
    auStack_70 = auRam0018c9b8;
    uStack_58 = 1;
    unnamed_function_3068(auStack_50,param2,0x131aa8,auStack_70);
    param1[8] = dStack_40;
    *(undefined1 (*) [16])(param1 + 6) = auStack_50;
    param1[5] = dVar8;
    param1[4] = dVar7;
    param1[3] = dVar6;
    param1[2] = dVar5;
    param1[1] = dVar4;
    *param1 = dVar3;
  }
  *(bool *)(param1 + 9) = cVar1 == '\x05';
  return;
}



/* F3165   WASM index 3165  Address 0x803331b4 */

/* WARNING: Removing unreachable block (ram,0x8033342c) */
/* WARNING: Removing unreachable block (ram,0x80333268) */

void unnamed_function_3165(undefined1 (*param1) [16],char *param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char *pcVar4;
  undefined4 uVar5;
  ulonglong *puVar6;
  double dVar7;
  double dVar8;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  uint uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param2 == '\x05') {
    uStack_4 = 4;
    uStack_8 = 0x142bfb;
    uStack_90 = 0x400142bfb;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_90);
    cVar1 = *pcVar4;
    if (cVar1 == '\x01') {
      dVar7 = 1.0;
      if (*(double *)(pcVar4 + 8) == 0.0) {
        dVar7 = 0.0;
      }
    }
    else if (cVar1 == '\x02') {
      dVar7 = *(double *)(pcVar4 + 8);
    }
    else {
      dVar7 = 0.0;
      if (cVar1 == '\x03') {
        dVar7 = unnamed_function_3066(pcVar4,0.0);
      }
    }
    if (ABS(dVar7) != INFINITY) {
      if (0.0 <= dVar7) {
        dVar7 = FLOOR(dVar7);
      }
      else {
        dVar7 = CEIL(dVar7);
      }
      dVar8 = dVar7 * 2.3283064365386963e-10;
      if (0.0 <= dVar8) {
        dVar8 = FLOOR(dVar8);
      }
      else {
        dVar8 = CEIL(dVar8);
      }
      iStack_40 = (int)(longlong)(dVar7 + dVar8 * -4294967296.0);
      if (iStack_40 != 0) {
        uStack_44 = 5;
        uStack_48 = 0x14708f;
        auStack_18 = ZEXT816(0);
        uStack_98 = 0x50014708f;
        uVar5 = unnamed_function_7014(param2,&uStack_98);
        dStack_38 = unnamed_function_3066(uVar5,2.0);
        uStack_4c = 6;
        uStack_50 = 0x1317eb;
        uStack_a0 = 0x6001317eb;
        uVar5 = unnamed_function_7014(param2,&uStack_a0);
        dStack_30 = unnamed_function_3066(uVar5,40.0);
        uStack_54 = 4;
        uStack_58 = 0x140d53;
        uStack_a8 = 0x400140d53;
        uVar5 = unnamed_function_7014(param2,&uStack_a8);
        dStack_28 = unnamed_function_3066(uVar5,0.15);
        uStack_5c = 7;
        uStack_60 = 0x146063;
        uStack_b0 = 0x700146063;
        uVar5 = unnamed_function_7014(param2,&uStack_b0);
        dStack_20 = unnamed_function_3066(uVar5,0.0);
        uStack_64 = 3;
        uStack_68 = 0x12f4d9;
        uStack_b8 = 0x30012f4d9;
        pcVar4 = (char *)unnamed_function_7014(param2,&uStack_b8);
        cVar1 = *pcVar4;
        if (cVar1 == '\x01') {
          dVar7 = 1.0;
          if (*(double *)(pcVar4 + 8) == 0.0) {
            dVar7 = 0.0;
          }
        }
        else if (cVar1 == '\x02') {
          dVar7 = *(double *)(pcVar4 + 8);
        }
        else {
          dVar7 = 0.0;
          if (cVar1 == '\x03') {
            dVar7 = unnamed_function_3066(pcVar4,0.0);
          }
        }
        if (ABS(dVar7) == INFINITY) {
          uVar5 = 0;
        }
        else {
          if (0.0 <= dVar7) {
            dVar7 = FLOOR(dVar7);
          }
          else {
            dVar7 = CEIL(dVar7);
          }
          dVar8 = dVar7 * 2.3283064365386963e-10;
          if (0.0 <= dVar8) {
            dVar8 = FLOOR(dVar8);
          }
          else {
            dVar8 = CEIL(dVar8);
          }
          uVar5 = (undefined4)(longlong)(dVar7 + dVar8 * -4294967296.0);
        }
        uStack_7c = 7;
        uStack_80 = 0x14391c;
        auStack_18._0_4_ = uVar5;
        uStack_c0 = 0x70014391c;
        pcVar4 = (char *)unnamed_function_7014(param2,&uStack_c0);
        if (*pcVar4 == '\x03') {
          uStack_84 = 7;
          uStack_88 = 0x14391c;
          uStack_c8 = 0x70014391c;
          pcVar4 = (char *)unnamed_function_7014(param2,&uStack_c8);
          puVar6 = (ulonglong *)0x1c0b90;
          if (*pcVar4 == '\x03') {
            puVar6 = *(ulonglong **)(pcVar4 + 0x10);
          }
          if (*(char *)((int)puVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_78,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
          }
          else {
            uStack_70 = (uint)puVar6[1];
            uStack_78 = *puVar6;
          }
        }
        else {
          uStack_78 = uStack_78 & 0xffffffffffffff00;
          uStack_70 = uStack_70 & 0xffffff;
        }
        if ((int)uStack_70 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (auStack_18 + 4,(undefined4)uStack_78,uStack_78._4_4_);
          if ((int)uStack_70 < 0) {
            unnamed_function_14769((undefined4)uStack_78);
          }
        }
        else {
          auStack_18._4_8_ = uStack_78;
          auStack_18._12_4_ = uStack_70;
        }
        *(undefined4 *)(param1[2] + 8) = auStack_18._0_4_;
        *(double *)param1[2] = dStack_20;
        auVar3._8_8_ = dStack_28;
        auVar3._0_8_ = dStack_30;
        param1[1] = auVar3;
        auVar2._4_4_ = uStack_3c;
        auVar2._0_4_ = iStack_40;
        auVar2._8_8_ = dStack_38;
        *param1 = auVar2;
        param1[3][8] = 1;
        *(undefined8 *)(param1[2] + 0xc) = auStack_18._4_8_;
        *(undefined4 *)(param1[3] + 4) = auStack_18._12_4_;
        return;
      }
    }
    param1[3][8] = 0;
    (*param1)[0] = 0;
  }
  else {
    param1[3][8] = 0;
    (*param1)[0] = 0;
  }
  return;
}



/* F3166   WASM index 3166  Address 0x803335eb */

uint unnamed_function_3166(int param1,double param2,double param3,double param4,double param5)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  uVar1 = 0;
  dVar5 = *(double *)(param1 + 0x20);
  dVar6 = *(double *)(param1 + 0x48) * 0.017453292519943295;
  dVar2 = unnamed_function_14710(dVar6);
  dVar7 = *(double *)(param1 + 0x10);
  dVar6 = unnamed_function_14698(dVar6);
  dVar8 = *(double *)(param1 + 0x50) * 0.017453292519943295;
  dVar3 = unnamed_function_14698(dVar8);
  dVar9 = *(double *)(param1 + 0x40) * 0.017453292519943295;
  dVar4 = unnamed_function_14710(dVar9);
  dVar10 = *(double *)(param1 + 0x18);
  dVar9 = unnamed_function_14698(dVar9);
  dVar7 = param2 - dVar7;
  dVar5 = param4 - dVar5;
  dVar11 = dVar6 * dVar7 - dVar2 * dVar5;
  dVar8 = unnamed_function_14710(dVar8);
  dVar10 = param3 - dVar10;
  dVar6 = dVar2 * dVar7 + dVar5 * dVar6;
  dVar2 = dVar9 * dVar10 + dVar4 * dVar6;
  if ((ABS(dVar3 * dVar11 + dVar8 * dVar2) <= *(double *)(param1 + 0x28) * 0.5 + param5) &&
     (ABS(dVar3 * dVar2 - dVar8 * dVar11) <= *(double *)(param1 + 0x30) * 0.5 + param5)) {
    uVar1 = (uint)(ABS(dVar9 * dVar6 - dVar4 * dVar10) <= *(double *)(param1 + 0x38) * 0.5 + param5)
    ;
  }
  return uVar1;
}



/* F3167   WASM index 3167  Address 0x803336f6 */

void unnamed_function_3167(int param1)

{
  if ((*(char *)(param1 + 0x130) == '\x01') && (*(char *)(param1 + 0x12f) < '\0')) {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x124));
  }
  return;
}



/* F3168   WASM index 3168  Address 0x80333722 */

void unnamed_function_3168(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0x58;
      do {
        if (*(char *)(iVar2 + iVar1 + -0x4d) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x58));
        }
        iVar2 = iVar2 + -0x58;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0x58;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F3169   WASM index 3169  Address 0x8033379d */

void unnamed_function_3169(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = 0;
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x17439c;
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
  iVar1 = 0x18ca5c;
  iStack_14 = 0x18ca5c;
  uStack_18 = 0xe76;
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
      unnamed_function_3171(puStack_20,pcVar9 + 2);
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
  iVar1 = 0x18ca6c;
  iStack_24 = 0x18ca6c;
  uStack_28 = 0xe77;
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
      unnamed_function_193(param1_00,&uStack_10);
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ca6c;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xe77;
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



/* F3170   WASM index 3170  Address 0x80333ab3 */

void unnamed_function_3170(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3171(*param1,param2);
  return;
}



/* F3171   WASM index 3171  Address 0x80333ac1 */

void unnamed_function_3171(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18ca3c;
  uStack_20 = 0xe78;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_192(puStack_28);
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
  iVar2 = 0x18ca4c;
  iStack_2c = 0x18ca4c;
  uStack_30 = 0xe79;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ca4c;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xe79;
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



/* F3172   WASM index 3172  Address 0x80333d9a */

undefined4 unnamed_function_3172(int param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (param1 != 0) {
    iVar3 = *(int *)(param1 + 0x38);
    if (iVar3 == 0) {
      if (*(int *)(param1 + 0x30) != 0) {
        iVar3 = *(int *)(param1 + 0x30) * 0x3c;
        piVar4 = (int *)(*(int *)(param1 + 0x2c) + 0xc);
        iVar1 = unnamed_function_14745(param2);
        do {
          iVar6 = (int)*(char *)((int)piVar4 + 0xb);
          iVar2 = piVar4[1];
          if (-1 < iVar6) {
            iVar2 = iVar6;
          }
          if (iVar1 == iVar2) {
            if (iVar1 == -1) {
code_r0x80333ea8:
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            piVar5 = (int *)*piVar4;
            if (-1 < iVar6) {
              piVar5 = piVar4;
            }
            iVar2 = unnamed_function_14743(piVar5,param2,iVar1);
            if (iVar2 == 0) {
              return 1;
            }
          }
          piVar4 = piVar4 + 0xf;
          iVar3 = iVar3 + -0x3c;
        } while (iVar3 != 0);
      }
    }
    else if (*(int *)(iVar3 + 0x30) != 0) {
      iVar1 = *(int *)(iVar3 + 0x30) * 0x3c;
      piVar4 = (int *)(*(int *)(iVar3 + 0x2c) + 0xc);
      iVar3 = unnamed_function_14745(param2);
      do {
        iVar6 = (int)*(char *)((int)piVar4 + 0xb);
        iVar2 = piVar4[1];
        if (-1 < iVar6) {
          iVar2 = iVar6;
        }
        if (iVar3 == iVar2) {
          if (iVar3 == -1) goto code_r0x80333ea8;
          piVar5 = (int *)*piVar4;
          if (-1 < iVar6) {
            piVar5 = piVar4;
          }
          iVar2 = unnamed_function_14743(piVar5,param2,iVar3);
          if (iVar2 == 0) {
            return 1;
          }
        }
        piVar4 = piVar4 + 0xf;
        iVar1 = iVar1 + -0x3c;
      } while (iVar1 != 0);
    }
  }
  return 0;
}



/* F3173   WASM index 3173  Address 0x80333eaf */

int unnamed_function_3173(int param1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  iVar5 = 0;
  if (param1 != 0) {
    iVar3 = *(int *)(param1 + 0x38);
    if (iVar3 == 0) {
      if (*(int *)(param1 + 0x30) != 0) {
        iVar3 = *(int *)(param1 + 0x30) * 0x3c;
        piVar4 = (int *)(*(int *)(param1 + 0x2c) + 0xc);
        do {
          uVar6 = (uint)*(char *)((int)piVar4 + 0xb);
          uVar8 = piVar4[1];
          if (-1 < (int)uVar6) {
            uVar8 = uVar6;
          }
          bVar1 = uVar8 < 2;
          piVar7 = (int *)*piVar4;
          if (-1 < (int)uVar6) {
            piVar7 = piVar4;
          }
          if (!bVar1) {
            uVar8 = 2;
          }
          iVar2 = unnamed_function_14743(piVar7,0x14871b,uVar8);
          iVar5 = iVar5 + (uint)(bVar1 || iVar2 != 0);
          piVar4 = piVar4 + 0xf;
          iVar3 = iVar3 + -0x3c;
        } while (iVar3 != 0);
      }
    }
    else if (*(int *)(iVar3 + 0x30) != 0) {
      iVar2 = *(int *)(iVar3 + 0x30) * 0x3c;
      piVar4 = (int *)(*(int *)(iVar3 + 0x2c) + 0xc);
      do {
        uVar6 = (uint)*(char *)((int)piVar4 + 0xb);
        uVar8 = piVar4[1];
        if (-1 < (int)uVar6) {
          uVar8 = uVar6;
        }
        bVar1 = uVar8 < 2;
        piVar7 = (int *)*piVar4;
        if (-1 < (int)uVar6) {
          piVar7 = piVar4;
        }
        if (!bVar1) {
          uVar8 = 2;
        }
        iVar3 = unnamed_function_14743(piVar7,0x14871b,uVar8);
        iVar5 = iVar5 + (uint)(bVar1 || iVar3 != 0);
        piVar4 = piVar4 + 0xf;
        iVar2 = iVar2 + -0x3c;
      } while (iVar2 != 0);
    }
  }
  return iVar5;
}



/* F3174   WASM index 3174  Address 0x80333fb1 */

void unnamed_function_3174(int *param1,int *param2,double param3)

{
  byte bVar1;
  undefined4 *******param8;
  double *pdVar2;
  int *piVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  int *piVar9;
  undefined4 param1_00;
  longlong *plVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 ******ppppppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined1 (*pauStack_30) [16];
  int iStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar4 = *param2;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) == 0)) {
    param1[0] = 0;
    param1[1] = 0;
    return;
  }
  pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauStack_30[2][2] = 0;
  *pauStack_30 = auRam0014fd6c;
  pauStack_30[1] = auRam0014fd7c;
  *(undefined2 *)pauStack_30[2] = uRam0014fd8c;
  iStack_2c = 0x22;
  uStack_28 = 0x80000030;
  unnamed_function_3044(&ppppppuStack_3c,param3);
  param8 = (undefined4 *******)ppppppuStack_3c;
  if (-1 < cStack_31) {
    uStack_38 = (int)cStack_31;
    param8 = &ppppppuStack_3c;
  }
  iVar12 = (uStack_28 & 0x7fffffff) - 1;
  iVar15 = (int)uStack_28._3_1_;
  iVar6 = iStack_2c;
  if (-1 < iVar15) {
    iVar12 = 10;
    iVar6 = iVar15;
  }
  if ((uint)(iVar12 - iVar6) < uStack_38) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pauStack_30,iVar12,(uStack_38 + iVar6) - iVar12,iVar6,iVar6,0,uStack_38,param8);
  }
  else if (uStack_38 != 0) {
    pauVar5 = pauStack_30;
    if (-1 < iVar15) {
      pauVar5 = (undefined1 (*) [16])&pauStack_30;
    }
    if (uStack_38 != 0) {
      memory_copy(0,0,uStack_38,param8,*pauVar5 + iVar6);
    }
    iVar6 = uStack_38 + iVar6;
    iVar12 = iVar6;
    if (-1 < (int)uStack_28) {
      uStack_28 = CONCAT13((char)iVar6,(undefined3)uStack_28) & 0x7fffffff;
      iVar12 = iStack_2c;
    }
    iStack_2c = iVar12;
    (*pauVar5)[iVar6] = 0;
  }
  uVar11 = uStack_28;
  iVar6 = iStack_2c;
  pauVar5 = pauStack_30;
  uStack_18 = uStack_28;
  uStack_20._4_4_ = iStack_2c;
  uStack_20._0_4_ = pauStack_30;
  pauStack_30 = (undefined1 (*) [16])0x0;
  iStack_2c = 0;
  uStack_28 = 0;
  iVar12 = (uVar11 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar11 >> 0x18);
  iVar15 = (int)uStack_18._3_1_;
  if (-1 < iVar15) {
    iVar12 = 10;
    iVar6 = iVar15;
  }
  uStack_18 = uVar11;
  if ((uint)(iVar12 - iVar6) < 8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar12,(iVar6 - iVar12) + 8,iVar6,iVar6,0,8,0x1480db);
  }
  else {
    if (-1 < iVar15) {
      pauVar5 = (undefined1 (*) [16])&uStack_20;
    }
    *(undefined8 *)(*pauVar5 + iVar6) = 0x6261666572702e5d;
    iVar6 = iVar6 + 8;
    if ((int)uStack_18 < 0) {
      uStack_20._4_4_ = iVar6;
    }
    else {
      uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
    }
    (*pauVar5)[iVar6] = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  iVar12 = 0;
  uStack_18 = 0;
  iVar6 = unnamed_function_172(iVar4 + 0x20,&uStack_10);
  if (iVar6 != 0) {
    iVar12 = *(int *)(iVar4 + 0x14) + *(int *)(iVar6 + 0x14) * 0x18 + 0xc;
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int)uStack_10);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_20);
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(ppppppuStack_3c);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769(pauStack_30);
  }
  if ((iVar12 == 0) ||
     (iVar4 = unnamed_function_1653(*(undefined4 *)(*param2 + 0xc),*(double *)(iVar12 + 4)),
     iVar4 == 0)) {
    uStack_10 = 0;
  }
  else {
    unnamed_function_2465(&uStack_10,*param2 + 0xc,iVar4);
    if ((int)uStack_10 != 0) {
      if (*(char *)((int)uStack_10 + 0x24) == '\x04') {
        piVar3 = *(int **)((int)uStack_10 + 0x1c);
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x1786ec;
        }
        if (piVar3[1] != 0) {
          iVar4 = piVar3[1] * 0x30;
          piVar3 = (int *)*piVar3;
          do {
            plVar10 = (longlong *)*piVar3;
            iVar6 = (int)*(char *)((int)plVar10 + 0xb);
            iVar12 = *(int *)((int)plVar10 + 4);
            if (-1 < iVar6) {
              iVar12 = iVar6;
            }
            if (iVar12 == 0xb) {
              plVar7 = *(longlong **)plVar10;
              if (-1 < iVar6) {
                plVar7 = plVar10;
              }
              if (*plVar7 == 0x6e6f706d6f435f6d &&
                  *(longlong *)((int)plVar7 + 3) == 0x746e656e6f706d6f) {
                piVar3 = piVar3 + 2;
                goto code_r0x8033436e;
              }
            }
            piVar3 = piVar3 + 0xc;
            iVar4 = iVar4 + -0x30;
          } while (iVar4 != 0);
        }
      }
      piVar3 = (int *)unnamed_function_2521();
code_r0x8033436e:
      iVar4 = unnamed_function_2524(piVar3);
      goto code_r0x80334378;
    }
  }
  iVar4 = unnamed_function_2521();
code_r0x80334378:
  uVar11 = 0;
code_r0x80334384:
  bVar1 = *(byte *)(iVar4 + 0x24);
  if (bVar1 == 5) {
    if (*(int *)(iVar4 + 0x20) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(*(int *)(iVar4 + 0x20) + 4);
    }
  }
  else if (bVar1 < 6) {
    uVar8 = 0;
    if ((bVar1 == 2) && (iVar12 = *(int *)(iVar4 + 0x14), uVar8 = 0, iVar12 != 0)) {
      uVar8 = *(uint *)(iVar12 + 4);
      if (-1 < *(char *)(iVar12 + 0xb)) {
        uVar8 = (int)*(char *)(iVar12 + 0xb);
      }
    }
  }
  else {
    if (*(int *)(iVar4 + 0x18) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(*(int *)(iVar4 + 0x18) + 8) & 0x7fffffff;
    }
    uVar8 = uVar8 >> (*(byte *)((char)bVar1 + 0x18cb12) & 0x1f);
  }
  if (uVar8 <= uVar11) {
    param1[0] = 0;
    param1[1] = 0;
code_r0x80334757:
    piVar3 = uStack_10._4_4_;
    if (uStack_10._4_4_ == (int *)0x0) {
      return;
    }
    iVar4 = uStack_10._4_4_[1];
    uStack_10._4_4_[1] = iVar4 + -1;
    if (iVar4 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 != 0) && (piVar3[2] = iVar4 + -1, iVar4 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    return;
  }
  if (((bVar1 == 5) && (piVar3 = *(int **)(iVar4 + 0x20), piVar3 != (int *)0x0)) &&
     (uVar11 < (uint)piVar3[1])) {
    iVar12 = *piVar3 + uVar11 * 0x28;
  }
  else {
    iVar12 = unnamed_function_2521();
  }
  if (*(char *)(iVar12 + 0x24) == '\x04') {
    piVar3 = *(int **)(iVar12 + 0x1c);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x1786ec;
    }
    if (piVar3[1] != 0) {
      iVar12 = piVar3[1] * 0x30;
      piVar3 = (int *)*piVar3;
      do {
        piVar13 = (int *)*piVar3;
        iVar15 = (int)*(char *)((int)piVar13 + 0xb);
        iVar6 = piVar13[1];
        if (-1 < iVar15) {
          iVar6 = iVar15;
        }
        if (iVar6 == 5) {
          piVar9 = (int *)*piVar13;
          if (-1 < iVar15) {
            piVar9 = piVar13;
          }
          if (*piVar9 == 0x73726966 && (char)piVar9[1] == 't') {
            pdVar2 = (double *)(piVar3 + 2);
            goto code_r0x803344e1;
          }
        }
        piVar3 = piVar3 + 0xc;
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
    }
  }
  pdVar2 = (double *)unnamed_function_2521();
code_r0x803344e1:
  if ((*(char *)((int)pdVar2 + 0x24) == '\x01') && (*pdVar2 == 114.0)) {
    param1_00 = *(undefined4 *)(*param2 + 0xc);
    if ((*(char *)(iVar4 + 0x24) == '\x05') &&
       ((piVar3 = *(int **)(iVar4 + 0x20), piVar3 != (int *)0x0 && (uVar11 < (uint)piVar3[1])))) {
      iVar12 = *piVar3 + uVar11 * 0x28;
    }
    else {
      iVar12 = unnamed_function_2521();
    }
    if (*(char *)(iVar12 + 0x24) == '\x04') {
      piVar3 = *(int **)(iVar12 + 0x1c);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x1786ec;
      }
      if (piVar3[1] != 0) {
        iVar12 = piVar3[1] * 0x30;
        piVar3 = (int *)*piVar3;
        do {
          piVar13 = (int *)*piVar3;
          iVar15 = (int)*(char *)((int)piVar13 + 0xb);
          iVar6 = piVar13[1];
          if (-1 < iVar15) {
            iVar6 = iVar15;
          }
          if (iVar6 == 6) {
            piVar9 = (int *)*piVar13;
            if (-1 < iVar15) {
              piVar9 = piVar13;
            }
            if (*piVar9 == 0x6f636573 && (short)piVar9[1] == 0x646e) {
              piVar3 = piVar3 + 2;
              goto code_r0x803345d5;
            }
          }
          piVar3 = piVar3 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    piVar3 = (int *)unnamed_function_2521();
code_r0x803345d5:
    iVar12 = unnamed_function_1653(param1_00,*(double *)(piVar3 + 3));
    if (iVar12 == 0) goto code_r0x803345e0;
    unnamed_function_2465(param1,*param2 + 0xc,iVar12);
    iVar12 = *param1;
    if ((iVar12 != 0) && (*(char *)(iVar12 + 0x24) == '\x04')) {
      piVar3 = *(int **)(iVar12 + 0x1c);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x1786ec;
      }
      if (piVar3[1] != 0) {
        iVar6 = piVar3[1] * 0x30;
        piVar3 = (int *)*piVar3;
        piVar13 = piVar3;
        iVar12 = iVar6;
        do {
          plVar10 = (longlong *)*piVar13;
          iVar14 = (int)*(char *)((int)plVar10 + 0xb);
          iVar15 = *(int *)((int)plVar10 + 4);
          if (-1 < iVar14) {
            iVar15 = iVar14;
          }
          if (iVar15 == 9) {
            plVar7 = *(longlong **)plVar10;
            if (-1 < iVar14) {
              plVar7 = plVar10;
            }
            if (*plVar7 == 0x656c636974726170 && (char)plVar7[1] == 's') goto code_r0x803346a5;
          }
          piVar13 = piVar13 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    goto code_r0x803346f1;
  }
  goto code_r0x80334744;
code_r0x803345e0:
  param1[0] = 0;
  param1[1] = 0;
  uVar11 = uVar11 + 1;
  goto code_r0x80334384;
code_r0x803346a5:
  do {
    plVar10 = (longlong *)*piVar3;
    iVar15 = (int)*(char *)((int)plVar10 + 0xb);
    iVar12 = *(int *)((int)plVar10 + 4);
    if (-1 < iVar15) {
      iVar12 = iVar15;
    }
    if (iVar12 == 8) {
      plVar7 = *(longlong **)plVar10;
      if (-1 < iVar15) {
        plVar7 = plVar10;
      }
      if (*plVar7 == 0x72656d695478616d) goto code_r0x80334757;
    }
    piVar3 = piVar3 + 0xc;
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
code_r0x803346f1:
  piVar3 = (int *)param1[1];
  if ((piVar3 != (int *)0x0) && (iVar12 = piVar3[1], piVar3[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar12 = piVar3[2];
    if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
code_r0x80334744:
  uVar11 = uVar11 + 1;
  goto code_r0x80334384;
}



/* F3175   WASM index 3175  Address 0x803347b4 */

undefined8 *
unnamed_function_3175
          (int param1,undefined8 *param2,undefined8 *param3,undefined4 param4,undefined8 *param5,
          undefined8 *param6,undefined8 *param7,undefined8 *param8)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 param1_00;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int param3_00;
  undefined8 *puStack_24;
  undefined8 *apuStack_20 [2];
  undefined8 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar1 = (undefined8 *)export::_Znwm(0x78);
  memory_fill(0,0x5c,0,puVar1);
  *(undefined8 *)((int)puVar1 + 0x5c) = 0;
  *(undefined1 *)((int)puVar1 + 0x5b) = 1;
  *(undefined1 (*) [16])((int)puVar1 + 100) = ZEXT816(0);
  *(undefined4 *)((int)puVar1 + 0x74) = 0;
  apuStack_20[0] = puVar1;
  if (param2 != puVar1) {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param2 + 1);
      *puVar1 = *param2;
    }
  }
  *(bool *)((int)puVar1 + 0xc) = param3 != (undefined8 *)0x0;
  if (param3 == (undefined8 *)0x0) {
    uStack_8 = 0;
    uStack_10 = 0;
  }
  else if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    puVar1 = apuStack_20[0];
  }
  else {
    uStack_8 = *(int *)(param3 + 1);
    uStack_10 = *param3;
  }
  puVar4 = puVar1 + 2;
  if (puVar4 != &uStack_10) {
    iVar2 = (int)uStack_8._3_1_;
    if (*(char *)((int)puVar1 + 0x1b) < '\0') {
      param3_00 = uStack_10._4_4_;
      puVar1 = (undefined8 *)uStack_10;
      if (-1 < iVar2) {
        param3_00 = iVar2;
        puVar1 = &uStack_10;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar4,puVar1,param3_00);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar4,(undefined8 *)uStack_10,uStack_10._4_4_);
    }
    else {
      *(int *)(puVar1 + 3) = uStack_8;
      *puVar4 = uStack_10;
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  *(undefined4 *)((int)apuStack_20[0] + 0x1c) = param4;
  piVar3 = *(int **)((int)apuStack_20[0] + 0x24);
  apuStack_20[0][4] = *param5;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)((int)apuStack_20[0] + 0x2c);
  apuStack_20[0][5] = *param6;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)((int)apuStack_20[0] + 0x34);
  apuStack_20[0][6] = *param7;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)((int)apuStack_20[0] + 0x3c);
  apuStack_20[0][7] = *param8;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  puVar1 = apuStack_20[0];
  puStack_24 = apuStack_20[0];
  puStack_18 = param2;
  puStack_14 = (undefined4 *)(param1 + 0xc);
  unnamed_function_167(&uStack_10,&puStack_14,param2,&puStack_18);
  puVar4 = apuStack_20[0];
  *(undefined8 **)((int)(undefined8 *)uStack_10 + 0x14) = puVar1;
  puStack_14 = (undefined4 *)(*(int *)(param1 + 0x20) + *(int *)(param1 + 0x24) * 4);
  uStack_8 = param1 + 0x20;
  uStack_10 = CONCAT44(apuStack_20,&puStack_14);
  if (*(int *)(param1 + 0x24) == *(int *)(param1 + 0x28)) {
    unnamed_function_1841(&uStack_10);
    puVar5 = puStack_14;
  }
  else {
    apuStack_20[0] = (undefined8 *)0x0;
    *puStack_14 = puVar4;
    puVar5 = puStack_14 + 1;
  }
  *(int *)(param1 + 0x24) = (int)puVar5 - *(int *)(param1 + 0x20) >> 2;
  if (((param3 != (undefined8 *)0x0) &&
      (iVar2 = unnamed_function_169((undefined4 *)(param1 + 0xc),param3), iVar2 != 0)) &&
     (puVar4 = *(undefined8 **)(iVar2 + 0x14), puVar4 != puVar1)) {
    puStack_14 = (undefined4 *)(*(int *)((int)puVar4 + 0x4c) + *(int *)(puVar4 + 10) * 4);
    uStack_8 = (int)puVar4 + 0x4c;
    uStack_10 = CONCAT44(&puStack_24,&puStack_14);
    if (*(int *)(puVar4 + 10) == *(int *)((int)puVar4 + 0x54)) {
      unnamed_function_350(&uStack_10);
      puVar5 = puStack_14;
    }
    else {
      *puStack_14 = puVar1;
      puVar5 = puStack_14 + 1;
    }
    *(int *)(puVar4 + 10) = (int)puVar5 - *(int *)((int)puVar4 + 0x4c) >> 2;
    puVar1 = puStack_24;
  }
  puVar4 = apuStack_20[0];
  apuStack_20[0] = (undefined8 *)0x0;
  if (puVar4 != (undefined8 *)0x0) {
    param1_00 = unnamed_function_3176(puVar4);
    unnamed_function_14769(param1_00);
  }
  return puVar1;
}



/* F3176   WASM index 3176  Address 0x80334c41 */

undefined4 * unnamed_function_3176(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)((int)param1 + 0x77) < '\0') {
    unnamed_function_14769(param1[0x1b]);
  }
  if (*(char *)((int)param1 + 0x6b) < '\0') {
    unnamed_function_14769(param1[0x18]);
  }
  if (param1[0x13] != 0) {
    param1[0x14] = 0;
    unnamed_function_14769(param1[0x13]);
  }
  iVar1 = param1[0x10];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x11] != 0) {
      iVar3 = param1[0x11] << 3;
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
      iVar3 = param1[0x10];
    }
    param1[0x11] = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0xf];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xd];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xb];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[9];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F3177   WASM index 3177  Address 0x80334ec2 */

int * unnamed_function_3177(undefined4 param1,int param2,int *param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piStack_14 = (int *)(*param3 + param3[1] * 4);
  piStack_c = &iStack_18;
  ppiStack_10 = &piStack_14;
  iStack_18 = param2;
  piStack_8 = param3;
  if (param3[1] == param3[2]) {
    unnamed_function_350(&ppiStack_10);
    piVar3 = piStack_14;
  }
  else {
    *piStack_14 = param2;
    piVar3 = piStack_14 + 1;
  }
  param3[1] = (int)piVar3 - *param3 >> 2;
  if (*(int *)(iStack_18 + 0x50) != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      unnamed_function_3177(param1,*(undefined4 *)(*(int *)(iStack_18 + 0x4c) + iVar1),param3);
      iVar1 = iVar1 + 4;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iStack_18 + 0x50));
  }
  return param3;
}



/* F3178   WASM index 3178  Address 0x80334f94 */

undefined8 * unnamed_function_3178(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 *param1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  
  iVar12 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x1ffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar4) {
    uVar11 = uVar4;
  }
  uVar4 = 0x1ffffff;
  if ((uint)param1[2] < 0xffffff) {
    uVar4 = uVar11;
  }
  if (uVar4 != 0) {
    if (0x1ffffff < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar12 = export::_Znwm(uVar4 << 7);
  }
  uVar9 = *param2;
  *param2 = 0;
  uVar5 = *(undefined4 *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  uVar10 = *(undefined8 *)((int)param2 + 0xc);
  *(undefined8 *)((int)param2 + 0xc) = 0;
  uVar6 = *(undefined4 *)((int)param2 + 0x14);
  *(undefined4 *)((int)param2 + 0x14) = 0;
  uVar7 = *(undefined4 *)(param2 + 7);
  *(undefined4 *)(param2 + 7) = 0;
  puVar8 = (undefined8 *)(iVar12 + iVar3 * 0x80);
  *(undefined4 *)(puVar8 + 1) = uVar5;
  *puVar8 = uVar9;
  *(undefined8 *)((int)puVar8 + 0xc) = uVar10;
  *(undefined4 *)((int)puVar8 + 0x14) = uVar6;
  *(undefined1 (*) [16])(puVar8 + 3) = *(undefined1 (*) [16])(param2 + 3);
  *(undefined1 (*) [16])(puVar8 + 5) = *(undefined1 (*) [16])(param2 + 5);
  *(undefined4 *)(puVar8 + 7) = uVar7;
  uVar5 = *(undefined4 *)((int)param2 + 0x3c);
  *(undefined4 *)((int)param2 + 0x3c) = 0;
  *(undefined4 *)((int)puVar8 + 0x3c) = uVar5;
  uVar5 = *(undefined4 *)(param2 + 8);
  *(undefined4 *)(param2 + 8) = 0;
  *(undefined4 *)(puVar8 + 8) = uVar5;
  puVar8[0xf] = param2[0xf];
  *(undefined1 (*) [16])(puVar8 + 0xd) = *(undefined1 (*) [16])(param2 + 0xd);
  *(undefined1 (*) [16])(puVar8 + 0xb) = *(undefined1 (*) [16])(param2 + 0xb);
  *(undefined1 (*) [16])(puVar8 + 9) = *(undefined1 (*) [16])(param2 + 9);
  iVar3 = param1[1];
  iVar12 = iVar3 * 0x80;
  param1_00 = (undefined8 *)*param1;
  if (iVar3 != 0) {
    puVar1 = param1_00;
    puVar2 = puVar8 + iVar3 * -0x10;
    do {
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
      *puVar2 = *puVar1;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)((int)puVar1 + 0x14);
      *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)((int)puVar1 + 0xc);
      *(undefined8 *)((int)puVar1 + 0xc) = 0;
      *(undefined4 *)((int)puVar1 + 0x14) = 0;
      *(undefined1 (*) [16])(puVar2 + 5) = *(undefined1 (*) [16])(puVar1 + 5);
      *(undefined1 (*) [16])(puVar2 + 3) = *(undefined1 (*) [16])(puVar1 + 3);
      uVar9 = puVar1[7];
      puVar1[7] = 0;
      puVar2[7] = uVar9;
      uVar5 = *(undefined4 *)(puVar1 + 8);
      *(undefined4 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar2 + 8) = uVar5;
      puVar2[9] = puVar1[9];
      *(undefined1 (*) [16])(puVar2 + 10) = *(undefined1 (*) [16])(puVar1 + 10);
      *(undefined1 (*) [16])(puVar2 + 0xc) = *(undefined1 (*) [16])(puVar1 + 0xc);
      *(undefined1 (*) [16])(puVar2 + 0xe) = *(undefined1 (*) [16])(puVar1 + 0xe);
      puVar2 = puVar2 + 0x10;
      puVar1 = puVar1 + 0x10;
    } while (puVar1 != param1_00 + iVar3 * 0x10);
    do {
      unnamed_function_2785(param1_00);
      param1_00 = param1_00 + 0x10;
      iVar12 = iVar12 + -0x80;
    } while (iVar12 != 0);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)(puVar8 + iVar3 * -0x10);
  param1[2] = uVar4;
  param1[1] = iVar3 * 0x80 + 0x80 >> 7;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar8 + 0x10;
}



/* F3179   WASM index 3179  Address 0x80335277 */

void unnamed_function_3179(undefined4 *param1,int param2,undefined8 *param3,undefined8 *param4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *param2_00;
  int param3_00;
  
  puVar1 = (undefined4 *)export::_Znwm(0x80);
  *(undefined1 (*) [16])(puVar1 + 10) = ZEXT816(0);
  *puVar1 = 0x18cbe4;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined8 *)(puVar1 + 0xf) = 0xffffffffffffffff;
  puVar1[0x11] = 0xffffffff;
  *(undefined8 *)(puVar1 + 0x12) = 0;
  *(undefined1 (*) [16])(puVar1 + 0x14) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 0x1c) = ZEXT816(0);
  param1[1] = puVar1;
  *(undefined8 *)(puVar1 + 0xd) = 0xffffffffffffffff;
  *param1 = puVar1 + 4;
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param2 + 0x60);
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param2 + 0x70);
  puVar2 = (undefined8 *)(puVar1 + 10);
  if (puVar2 != param3) {
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar2,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      puVar1[0xc] = *(undefined4 *)(param3 + 1);
      *puVar2 = *param3;
    }
  }
  puVar1[0x12] = 0xffffffff;
  puVar2 = (undefined8 *)(puVar1 + 0x13);
  if (puVar2 != param4) {
    iVar3 = (int)*(char *)((int)param4 + 0xb);
    if (*(char *)((int)puVar1 + 0x57) < '\0') {
      param2_00 = *(undefined8 **)param4;
      if (-1 < iVar3) {
        param2_00 = param4;
      }
      param3_00 = *(int *)((int)param4 + 4);
      if (-1 < iVar3) {
        param3_00 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar2,param2_00,param3_00);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar2,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
    }
    else {
      puVar1[0x15] = *(undefined4 *)(param4 + 1);
      *puVar2 = *param4;
    }
  }
  *(undefined1 *)(puVar1 + 0x16) = 1;
  return;
}



/* F3180   WASM index 3180  Address 0x803353f6 */

void unnamed_function_3180(undefined8 *param1,char *param2)

{
  char cVar1;
  bool bVar2;
  undefined4 ****param8;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint param2_00;
  double dVar9;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  param2_00 = 0;
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
  }
  else if (cVar1 == '\x01') {
    iVar3 = 4;
    dVar9 = *(double *)(param2 + 8);
    if (dVar9 == 0.0) {
      iVar3 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar3;
    if (iVar3 != 0) {
      uVar5 = 0x141396;
      if (dVar9 == 0.0) {
        uVar5 = 0x1424b9;
      }
      memory_copy(0,0,iVar3,uVar5,param1);
    }
    *(undefined1 *)((int)param1 + iVar3) = 0;
  }
  else if (cVar1 == '\x02') {
    unnamed_function_3044(param1,*(double *)(param2 + 8));
  }
  else if (cVar1 == '\x03') {
    puVar7 = (undefined8 *)0x1c0b90;
    if (*param2 == '\x03') {
      puVar7 = *(undefined8 **)(param2 + 0x10);
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar7 + 1);
      *param1 = *puVar7;
    }
  }
  else if (cVar1 == '\x04') {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    iVar3 = unnamed_function_7011(param2);
    if (iVar3 != 0) {
      do {
        if (param2_00 != 0) {
          iVar3 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar3 = 10;
          }
          iVar8 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar8 = (int)*(char *)((int)param1 + 0xb);
          }
          if (iVar3 == iVar8) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar3,1,iVar3,iVar3,0,1,0x16b4b0);
          }
          else {
            puVar7 = *(undefined8 **)param1;
            if (bVar2) {
              puVar7 = param1;
            }
            *(undefined1 *)((int)puVar7 + iVar8) = 0x2c;
            iVar8 = iVar8 + 1;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar8;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
            }
            *(undefined1 *)(iVar8 + (int)puVar7) = 0;
          }
        }
        pcVar4 = (char *)unnamed_function_7012(param2,param2_00);
        if (*pcVar4 != '\0') {
          uVar5 = unnamed_function_7012(param2,param2_00);
          unnamed_function_3180((undefined8 *)&pppuStack_c,(char *)uVar5);
          uVar6 = uStack_8;
          param8 = (undefined4 ****)pppuStack_c;
          if (-1 < cStack_1) {
            uVar6 = (int)cStack_1;
            param8 = &pppuStack_c;
          }
          iVar3 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar3 = 10;
          }
          iVar8 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar8 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar3 - iVar8) < uVar6) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar3,(uVar6 + iVar8) - iVar3,iVar8,iVar8,0,uVar6,param8);
          }
          else if (uVar6 != 0) {
            puVar7 = *(undefined8 **)param1;
            if (bVar2) {
              puVar7 = param1;
            }
            if (uVar6 != 0) {
              memory_copy(0,0,uVar6,param8,iVar8 + (int)puVar7);
            }
            iVar8 = uVar6 + iVar8;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar8;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
            }
            *(undefined1 *)(iVar8 + (int)puVar7) = 0;
          }
          if (cStack_1 < '\0') {
            unnamed_function_14769(pppuStack_c);
          }
        }
        uVar6 = unnamed_function_7011(param2);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar6);
    }
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)((int)param1 + 4) = 0x800000100000000f;
    *(undefined8 **)param1 = puVar7;
    *(undefined1 *)((int)puVar7 + 0xf) = 0;
    *puVar7 = CONCAT17(uRam0014a3b3,uRam0014a3ac);
    *(ulonglong *)((int)puVar7 + 7) = CONCAT71(uRam0014a3b4,uRam0014a3b3);
  }
  return;
}



/* F3181   WASM index 3181  Address 0x803356dd */

/* WARNING: Removing unreachable block (ram,0x80335bab) */
/* WARNING: Removing unreachable block (ram,0x80335bbc) */
/* WARNING: Removing unreachable block (ram,0x80335bd3) */
/* WARNING: Removing unreachable block (ram,0x80335bd0) */

void unnamed_function_3181(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 *param1_00;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  uint uVar12;
  int *piVar13;
  
  if (param1[1] == param1[2]) {
    iVar4 = param1[1];
    uVar5 = iVar4 + 1;
    if (0x2aaaaaa < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar12 = param1[2] << 1;
    if (uVar12 <= uVar5) {
      uVar12 = uVar5;
    }
    uVar5 = 0x2aaaaaa;
    if ((uint)param1[2] < 0x1555555) {
      uVar5 = uVar12;
    }
    if (0x2aaaaaa < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = export::_Znwm(uVar5 * 0x60);
    uVar10 = *param2;
    *param2 = 0;
    puVar6 = (undefined8 *)(iVar3 + iVar4 * 0x60);
    *puVar6 = uVar10;
    uVar7 = *(undefined4 *)(param2 + 1);
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)(puVar6 + 1) = uVar7;
    *(undefined2 *)((int)puVar6 + 0xc) = *(undefined2 *)((int)param2 + 0xc);
    uVar10 = param2[2];
    param2[2] = 0;
    puVar6[2] = uVar10;
    uVar7 = *(undefined4 *)(param2 + 3);
    *(undefined4 *)(param2 + 3) = 0;
    *(undefined4 *)(puVar6 + 3) = uVar7;
    *(undefined4 *)((int)puVar6 + 0x24) = *(undefined4 *)((int)param2 + 0x24);
    *(undefined8 *)((int)puVar6 + 0x1c) = *(undefined8 *)((int)param2 + 0x1c);
    *(undefined1 (*) [16])((int)param2 + 0x1c) = ZEXT816(0);
    *(undefined4 *)(puVar6 + 5) = *(undefined4 *)(param2 + 5);
    uVar10 = *(undefined8 *)((int)param2 + 0x2c);
    *(undefined4 *)((int)param2 + 0x2c) = 0;
    *(undefined8 *)((int)puVar6 + 0x2c) = uVar10;
    *(undefined1 (*) [16])(puVar6 + 7) = *(undefined1 (*) [16])(param2 + 7);
    auVar11 = *(undefined1 (*) [16])(param2 + 9);
    *(undefined1 (*) [16])(param2 + 9) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 9) = auVar11;
    puVar6[0xb] = param2[0xb];
    param2[0xb] = 0;
    piVar13 = param1 + 1;
    iVar4 = *piVar13;
    puVar8 = puVar6 + iVar4 * -0xc;
    if (iVar4 != 0) {
      param1_00 = (undefined8 *)*param1;
      puVar9 = param1_00 + iVar4 * 0xc;
      puVar1 = param1_00;
      puVar2 = puVar8;
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *(undefined4 *)(puVar1 + 1) = 0;
        *puVar1 = 0;
        *(undefined2 *)((int)puVar2 + 0xc) = *(undefined2 *)((int)puVar1 + 0xc);
        *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(puVar1 + 3);
        puVar2[2] = puVar1[2];
        puVar1[2] = 0;
        *(undefined4 *)(puVar1 + 3) = 0;
        *(undefined4 *)((int)puVar2 + 0x24) = *(undefined4 *)((int)puVar1 + 0x24);
        *(undefined8 *)((int)puVar2 + 0x1c) = *(undefined8 *)((int)puVar1 + 0x1c);
        *(undefined4 *)((int)puVar1 + 0x24) = 0;
        *(undefined8 *)((int)puVar1 + 0x1c) = 0;
        *(undefined4 *)((int)puVar2 + 0x2c) = *(undefined4 *)((int)puVar1 + 0x2c);
        *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
        *(undefined4 *)((int)puVar1 + 0x2c) = 0;
        *(undefined4 *)(puVar1 + 5) = 0;
        *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(puVar1 + 6);
        *(undefined1 (*) [16])(puVar2 + 7) = *(undefined1 (*) [16])(puVar1 + 7);
        *(undefined1 (*) [16])(puVar2 + 9) = *(undefined1 (*) [16])(puVar1 + 9);
        *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
        *(undefined4 *)((int)puVar2 + 0x5c) = *(undefined4 *)((int)puVar1 + 0x5c);
        *(undefined4 *)(puVar2 + 0xb) = *(undefined4 *)(puVar1 + 0xb);
        *(undefined4 *)((int)puVar1 + 0x5c) = 0;
        *(undefined4 *)(puVar1 + 0xb) = 0;
        puVar2 = puVar2 + 0xc;
        puVar1 = puVar1 + 0xc;
      } while (puVar1 != puVar9);
      do {
        iVar4 = unnamed_function_3182(param1_00);
        param1_00 = param1_00 + 0xc;
      } while ((undefined8 *)(iVar4 + 0x60) != puVar9);
    }
    *piVar13 = 0;
    iVar4 = *param1;
    *piVar13 = ((int)puVar6 + (0x60 - (int)puVar8)) / 0x60;
    *param1 = (int)puVar8;
    param1[2] = uVar5;
    if (iVar4 != 0) {
      unnamed_function_14769(iVar4);
    }
  }
  else {
    puVar6 = (undefined8 *)(*param1 + param1[1] * 0x60);
    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param2 + 1);
    *puVar6 = *param2;
    *(undefined4 *)(param2 + 1) = 0;
    *param2 = 0;
    *(undefined2 *)((int)puVar6 + 0xc) = *(undefined2 *)((int)param2 + 0xc);
    *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param2 + 3);
    puVar6[2] = param2[2];
    param2[2] = 0;
    *(undefined4 *)(param2 + 3) = 0;
    *(undefined4 *)((int)puVar6 + 0x24) = *(undefined4 *)((int)param2 + 0x24);
    *(undefined8 *)((int)puVar6 + 0x1c) = *(undefined8 *)((int)param2 + 0x1c);
    *(undefined4 *)((int)param2 + 0x24) = 0;
    *(undefined8 *)((int)param2 + 0x1c) = 0;
    *(undefined4 *)((int)puVar6 + 0x2c) = *(undefined4 *)((int)param2 + 0x2c);
    *(undefined4 *)(puVar6 + 5) = *(undefined4 *)(param2 + 5);
    *(undefined4 *)((int)param2 + 0x2c) = 0;
    *(undefined4 *)(param2 + 5) = 0;
    *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(param2 + 6);
    *(undefined1 (*) [16])(puVar6 + 7) = *(undefined1 (*) [16])(param2 + 7);
    *(undefined1 (*) [16])(puVar6 + 9) = *(undefined1 (*) [16])(param2 + 9);
    *(undefined1 (*) [16])(param2 + 9) = ZEXT816(0);
    *(undefined4 *)((int)puVar6 + 0x5c) = *(undefined4 *)((int)param2 + 0x5c);
    *(undefined4 *)(puVar6 + 0xb) = *(undefined4 *)(param2 + 0xb);
    *(undefined4 *)((int)param2 + 0x5c) = 0;
    *(undefined4 *)(param2 + 0xb) = 0;
  }
  param1[1] = ((int)puVar6 + (0x60 - *param1)) / 0x60;
  return;
}



/* F3182   WASM index 3182  Address 0x80335c24 */

undefined4 * unnamed_function_3182(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x17];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x15];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x13];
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
  if (*(char *)((int)param1 + 0x27) < '\0') {
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F3183   WASM index 3183  Address 0x80335dcb */

void unnamed_function_3183(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x68);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x5b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x50));
  }
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x40);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
  }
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



/* F3184   WASM index 3184  Address 0x8033605b */

void unnamed_function_3184(int param1)

{
  if (*(char *)(param1 + 0x7f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x74));
  }
  if (*(char *)(param1 + 0x73) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x68));
  }
  if (*(char *)(param1 + 0x67) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x5c));
  }
  if (*(char *)(param1 + 0x57) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x4c));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  return;
}



/* F3185   WASM index 3185  Address 0x803360e0 */

void unnamed_function_3185(int param1)

{
  if (*(int *)(param1 + 0x28) != 0) {
    *(undefined4 *)(param1 + 0x2c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x28));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F3186   WASM index 3186  Address 0x8033611b */

void unnamed_function_3186(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = 0;
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x17439c;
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
  iVar1 = 0x18cc84;
  iStack_14 = 0x18cc84;
  uStack_18 = 0xe91;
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
      (**(code **)((ulonglong)uVar5 * 4))(puVar3 + 2,pcVar10 + 4);
      unnamed_function_192(puVar3);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x1c) == *(int *)(pcVar10 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x18,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x18) + *(int *)(pcVar10 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x1c) = (int)puVar4 - *(int *)(pcVar10 + 0x18) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18cc94;
  iStack_24 = 0x18cc94;
  uStack_28 = 0xe92;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 0xc),*(undefined4 *)(pcVar10 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar10 + 0xc);
      }
      unnamed_function_193(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x28) == *(int *)(pcVar10 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x24,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x24) + *(int *)(pcVar10 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18cc94;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xe92;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x28) = (int)puVar4 - *(int *)(pcVar10 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3187   WASM index 3187  Address 0x8033643c */

void unnamed_function_3187(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param1 + 0x54) != 0) {
    *(undefined4 *)(param1 + 0x58) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x54));
  }
  if (*(int *)(param1 + 0x48) != 0) {
    *(undefined4 *)(param1 + 0x4c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x48));
  }
  piVar1 = *(int **)(param1 + 0x38);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x28);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x18);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x1c) != 0) {
      iVar3 = *(int *)(param1 + 0x1c) * 0x60;
      do {
        if (*(char *)(iVar3 + iVar2 + -0x55) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x60));
        }
        iVar3 = iVar3 + -0x60;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = (iVar2 - iVar3) / 0x60;
    unnamed_function_14769(iVar3);
  }
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3188   WASM index 3188  Address 0x80336648 */

void unnamed_function_3188(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0x34);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x24);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x28) != 0) {
      iVar3 = *(int *)(param1 + 0x28) << 3;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x18);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x1c) != 0) {
      iVar3 = *(int *)(param1 + 0x1c) << 3;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) << 3;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3189   WASM index 3189  Address 0x80336897 */

undefined4 * unnamed_function_3189(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *param1 = 0x18ccc8;
  iVar1 = param1[3];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[4] != 0) {
      iVar3 = param1[4] << 3;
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
      iVar3 = param1[3];
    }
    param1[4] = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F3190   WASM index 3190  Address 0x803369a3 */

void unnamed_function_3190(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *param1 = 0x18ccc8;
  iVar1 = param1[3];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[4] != 0) {
      iVar3 = param1[4] << 3;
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
      iVar3 = param1[3];
    }
    param1[4] = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F3191   WASM index 3191  Address 0x80336ab1 */

/* WARNING: Removing unreachable block (ram,0x80336acb) */

void unnamed_function_3191(int param1,double param2,double param3,double param4,double param5)

{
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  double dStack_20;
  double dStack_18;
  double dStack_10;
  undefined1 uStack_8;
  undefined7 uStack_7;
  
  uStack_8 = 1;
  auStack_40._8_8_ = param4;
  auStack_40._0_8_ = param3;
  auStack_30[8] = 1;
  auStack_30._0_8_ = param5;
  auStack_30._9_7_ = uStack_7;
  dStack_20 = param3;
  dStack_18 = param4;
  dStack_10 = param5;
  unnamed_function_1844(*(undefined4 *)(param1 + 4),param2,auStack_40);
  return;
}



/* F3192   WASM index 3192  Address 0x80336b1d */

undefined4 unnamed_function_3192(char *param1,undefined8 *param2,double *param3)

{
  undefined4 uVar1;
  undefined4 *******pppppppuVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  uint uVar9;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  dVar8 = 0.0;
  uVar9 = (uint)param1[0xb];
  uVar3 = *(uint *)(param1 + 4);
  if (-1 < (int)uVar9) {
    uVar3 = uVar9;
  }
  if (uVar3 < 4) {
    return 0;
  }
  pcVar4 = *(char **)param1;
  if (-1 < (int)uVar9) {
    pcVar4 = param1;
  }
  if (*pcVar4 != '@') {
    return 0;
  }
  iVar6 = 0;
  while (pcVar4[iVar6 + (uVar3 - 1)] != '#') {
    iVar6 = iVar6 + -1;
    if (uVar3 + iVar6 == 0) {
      return 0;
    }
  }
  uVar1 = 0;
  uVar9 = iVar6 + uVar3;
  if (uVar9 < 3) {
    return 0;
  }
  if (uVar3 <= uVar9) {
    return 0;
  }
  do {
    if ((pcVar4[iVar6 + uVar3] < '0') || (iVar5 = (int)pcVar4[iVar6 + uVar3], 0x39 < iVar5)) break;
    dVar8 = dVar8 * 10.0 + (double)(iVar5 + -0x30);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0);
  if (0.0 < dVar8) {
    uVar7 = uVar3 - 1;
    if (uVar9 - 2 <= uVar3 - 1) {
      uVar7 = uVar9 - 2;
    }
    if (0x7fffffee < uVar7) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar7 < 0xb) {
      uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4);
      pppppppuVar2 = &ppppppuStack_c;
    }
    else {
      pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar7 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_c = pppppppuVar2;
      uStack_8 = uVar7;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,pcVar4 + 1,pppppppuVar2);
    }
    *(undefined1 *)(uVar7 + (int)pppppppuVar2) = 0;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param2);
    }
    *(int *)(param2 + 1) = uStack_4;
    *param2 = CONCAT44(uStack_8,ppppppuStack_c);
    *param3 = dVar8;
    uVar1 = 1;
  }
  return uVar1;
}



/* F3193   WASM index 3193  Address 0x80336cc9 */

undefined4 * unnamed_function_3193(int *param1,undefined4 *param2,undefined1 (*param3) [16])

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *param1_00;
  undefined4 *puVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x5555555 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar5) {
    uVar11 = uVar5;
  }
  uVar6 = 0x5555555;
  if ((uint)param1[2] < 0x2aaaaaa) {
    uVar6 = uVar11;
  }
  if (uVar6 < 0x5555556) {
    puVar3 = (undefined4 *)export::_Znwm(uVar6 * 0x30);
    auVar10 = *(undefined1 (*) [16])(param3[1] + 4);
    uVar7 = *param2;
    *(undefined1 (*) [16])(param3[1] + 4) = ZEXT816(0);
    puVar8 = puVar3 + iVar4 * 0xc;
    *puVar8 = uVar7;
    *(undefined1 (*) [16])(puVar8 + 2) = *param3;
    puVar8[6] = *(undefined4 *)param3[1];
    *(undefined1 (*) [16])(puVar8 + 7) = auVar10;
    *(undefined1 *)((int)puVar8 + 0x2d) = 0;
    *(undefined1 *)(puVar8 + 0xb) = param3[2][4];
    param1_00 = (undefined4 *)*param1;
    if (iVar4 != 0) {
      puVar9 = param1_00 + iVar4 * 0xc;
      puVar1 = puVar3;
      puVar2 = param1_00;
      do {
        *puVar1 = *puVar2;
        *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(puVar2 + 2);
        puVar1[6] = puVar2[6];
        *(undefined1 (*) [16])(puVar1 + 7) = *(undefined1 (*) [16])(puVar2 + 7);
        *(undefined1 *)((int)puVar1 + 0x2d) = 0;
        *(undefined1 *)(puVar1 + 0xb) = *(undefined1 *)(puVar2 + 0xb);
        *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
        puVar1 = puVar1 + 0xc;
        puVar2 = puVar2 + 0xc;
      } while (puVar2 != puVar9);
      do {
        iVar4 = unnamed_function_3136(param1_00);
        param1_00 = param1_00 + 0xc;
      } while ((undefined4 *)(iVar4 + 0x30) != puVar9);
      param1_00 = (undefined4 *)*param1;
    }
    param1[1] = uVar5;
    *param1 = (int)puVar3;
    param1[2] = uVar6;
    if (param1_00 != (undefined4 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return puVar8 + 0xc;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F3194   WASM index 3194  Address 0x80336e7a */

void unnamed_function_3194(undefined4 *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *param1_00;
  int iVar4;
  
  piVar1 = (int *)0x0;
  param1_00 = (int *)*param1;
  if (param2 != param1_00) {
    iVar3 = param2[1];
    if (iVar3 != 0) {
      piVar1 = (int *)export::_Znwm(0xc);
      piVar1[1] = iVar3;
      *piVar1 = *param2;
      param2[0] = 0;
      param2[1] = 0;
      iVar3 = param2[2];
      param2[2] = 0;
      piVar1[2] = iVar3;
    }
    if (param1_00 != (int *)0x0) {
      iVar3 = *param1_00;
      if (iVar3 != 0) {
        iVar4 = iVar3;
        if (param1_00[1] != 0) {
          iVar4 = param1_00[1] * 0x30 + iVar3;
          do {
            iVar4 = iVar4 + -0x30;
            iVar2 = unnamed_function_3136(iVar4);
          } while (iVar3 != iVar2);
          iVar4 = *param1_00;
        }
        param1_00[1] = (iVar3 - iVar4) / 0x30;
        unnamed_function_14769(iVar4);
      }
      unnamed_function_14769(param1_00);
    }
    *param1 = piVar1;
  }
  return;
}



/* F3195   WASM index 3195  Address 0x80336f34 */

undefined1 * unnamed_function_3195(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar8) [16];
  undefined1 auVar9 [16];
  uint uVar10;
  int iVar11;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x6666666 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar5) {
    uVar10 = uVar5;
  }
  uVar6 = 0x6666666;
  if ((uint)param1[2] < 0x3333333) {
    uVar6 = uVar10;
  }
  if (uVar6 < 0x6666667) {
    pauVar3 = (undefined1 (*) [16])export::_Znwm(uVar6 * 0x28);
    auVar9 = *(undefined1 (*) [16])(param2[1] + 4);
    *(undefined1 (*) [16])(param2[1] + 4) = ZEXT816(0);
    iVar11 = iVar4 * 0x28;
    pauVar7 = (undefined1 (*) [16])((int)pauVar3 + iVar11);
    *(undefined4 *)pauVar7[1] = *(undefined4 *)param2[1];
    *pauVar7 = *param2;
    *(undefined1 (*) [16])(pauVar7[1] + 4) = auVar9;
    pauVar7[2][5] = 0;
    pauVar7[2][4] = param2[2][4];
    param1_00 = (undefined1 (*) [16])*param1;
    if (iVar4 != 0) {
      pauVar1 = pauVar3;
      pauVar2 = param1_00;
      if (((iVar11 - 0x28U) / 0x28 & 1) == 0) {
        *(undefined4 *)pauVar3[1] = *(undefined4 *)param1_00[1];
        *pauVar3 = *param1_00;
        *(undefined1 (*) [16])(pauVar3[1] + 4) = *(undefined1 (*) [16])(param1_00[1] + 4);
        pauVar3[2][5] = 0;
        pauVar3[2][4] = param1_00[2][4];
        *(undefined1 (*) [16])(param1_00[1] + 4) = ZEXT816(0);
        pauVar1 = (undefined1 (*) [16])(pauVar3[2] + 8);
        pauVar2 = (undefined1 (*) [16])(param1_00[2] + 8);
      }
      pauVar8 = (undefined1 (*) [16])((int)param1_00 + iVar11);
      if (0x27 < iVar11 - 0x28U) {
        do {
          *(undefined4 *)pauVar1[1] = *(undefined4 *)pauVar2[1];
          *pauVar1 = *pauVar2;
          *(undefined1 (*) [16])(pauVar1[1] + 4) = *(undefined1 (*) [16])(pauVar2[1] + 4);
          pauVar1[2][5] = 0;
          pauVar1[2][4] = pauVar2[2][4];
          *(undefined1 (*) [16])(pauVar2[1] + 4) = ZEXT816(0);
          *(undefined1 (*) [16])(pauVar1[2] + 8) = *(undefined1 (*) [16])(pauVar2[2] + 8);
          *(undefined4 *)(pauVar1[3] + 8) = *(undefined4 *)(pauVar2[3] + 8);
          *(undefined1 (*) [16])(pauVar1[3] + 0xc) = *(undefined1 (*) [16])(pauVar2[3] + 0xc);
          pauVar1[4][0xd] = 0;
          pauVar1[4][0xc] = pauVar2[4][0xc];
          *(undefined1 (*) [16])(pauVar2[3] + 0xc) = ZEXT816(0);
          pauVar1 = pauVar1 + 5;
          pauVar2 = pauVar2 + 5;
        } while (pauVar2 != pauVar8);
      }
      do {
        iVar4 = unnamed_function_2145(param1_00);
        param1_00 = (undefined1 (*) [16])(param1_00[2] + 8);
      } while ((undefined1 (*) [16])(iVar4 + 0x28) != pauVar8);
      param1_00 = (undefined1 (*) [16])*param1;
    }
    param1[1] = uVar5;
    *param1 = (int)pauVar3;
    param1[2] = uVar6;
    if (param1_00 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(param1_00);
    }
    return pauVar7[2] + 8;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F3196   WASM index 3196  Address 0x803371a0 */

void unnamed_function_3196(int *param1,undefined4 param2)

{
  uint param2_00;
  byte bVar1;
  uint uVar2;
  int param1_00;
  int iVar3;
  double *pdVar4;
  double dStack_20;
  double *pdStack_14;
  double **ppdStack_10;
  double *pdStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  param1_00 = unnamed_function_2524(param2);
  bVar1 = *(byte *)(param1_00 + 0x24);
  if (4 < bVar1) {
    param2_00 = 0;
    while( true ) {
      if (bVar1 == 5) {
        if (*(int *)(param1_00 + 0x20) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(*(int *)(param1_00 + 0x20) + 4);
        }
      }
      else if (bVar1 < 6) {
        uVar2 = 0;
        if ((bVar1 == 2) && (iVar3 = *(int *)(param1_00 + 0x14), iVar3 != 0)) {
          uVar2 = *(uint *)(iVar3 + 4);
          if (-1 < *(char *)(iVar3 + 0xb)) {
            uVar2 = (int)*(char *)(iVar3 + 0xb);
          }
        }
      }
      else {
        if (*(int *)(param1_00 + 0x18) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(*(int *)(param1_00 + 0x18) + 8) & 0x7fffffff;
        }
        uVar2 = uVar2 >> (*(byte *)((char)bVar1 + 0x18ccce) & 0x1f);
      }
      if (uVar2 <= param2_00) break;
      dStack_20 = unnamed_function_2523(param1_00,param2_00);
      pdStack_14 = (double *)(*param1 + param1[1] * 8);
      ppdStack_10 = &pdStack_14;
      pdStack_c = &dStack_20;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_566(&ppdStack_10);
        pdVar4 = pdStack_14;
      }
      else {
        *pdStack_14 = dStack_20;
        pdVar4 = pdStack_14 + 1;
      }
      param1[1] = (int)pdVar4 - *param1 >> 3;
      param2_00 = param2_00 + 1;
      bVar1 = *(byte *)(param1_00 + 0x24);
    }
  }
  return;
}



/* F3197   WASM index 3197  Address 0x803372f7 */

void unnamed_function_3197(int *param1,uint param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  int param1_00;
  uint uVar10;
  uint uVar11;
  
  uVar6 = param1[1];
  if (param2 <= uVar6) {
    if (uVar6 <= param2) {
      return;
    }
    param1[1] = param2;
    return;
  }
  uVar7 = param1[2];
  if (param2 <= uVar7) {
    uVar3 = *param3;
    pauVar8 = (undefined1 (*) [16])(*param1 + uVar6 * 8);
    uVar7 = (param2 - uVar6) - 1 & 0x1fffffff;
    pauVar4 = pauVar8;
    if (uVar7 != 0) {
      uVar7 = uVar7 + 1;
      uVar10 = uVar7 & 0x3ffffffe;
      auVar2._8_8_ = uVar3;
      auVar2._0_8_ = uVar3;
      uVar9 = uVar10;
      do {
        *pauVar4 = auVar2;
        pauVar4 = pauVar4 + 1;
        uVar9 = uVar9 - 2;
      } while (uVar9 != 0);
      pauVar4 = (undefined1 (*) [16])(*pauVar8 + uVar10 * 8);
      if (uVar10 == uVar7) goto code_r0x803373b3;
    }
    do {
      *(undefined8 *)*pauVar4 = uVar3;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
    } while (pauVar4 != (undefined1 (*) [16])((int)pauVar8 + (param2 - uVar6) * 8));
code_r0x803373b3:
    param1[1] = (int)(param2 << 3) >> 3;
    return;
  }
  if (0x1fffffff < param2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = uVar7 << 1;
  if (uVar7 << 1 <= param2) {
    uVar9 = param2;
  }
  uVar10 = 0x1fffffff;
  if (uVar7 < 0xfffffff) {
    uVar10 = uVar9;
  }
  if (0x1fffffff < uVar10) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar5 = export::_Znwm(uVar10 << 3);
  uVar3 = *param3;
  pauVar8 = (undefined1 (*) [16])(iVar5 + uVar6 * 8);
  uVar7 = (param2 - uVar6) - 1 & 0x1fffffff;
  pauVar4 = pauVar8;
  if (uVar7 != 0) {
    uVar7 = uVar7 + 1;
    uVar11 = uVar7 & 0x3ffffffe;
    auVar1._8_8_ = uVar3;
    auVar1._0_8_ = uVar3;
    uVar9 = uVar11;
    do {
      *pauVar4 = auVar1;
      pauVar4 = pauVar4 + 1;
      uVar9 = uVar9 - 2;
    } while (uVar9 != 0);
    pauVar4 = (undefined1 (*) [16])(*pauVar8 + uVar11 * 8);
    if (uVar11 == uVar7) goto code_r0x80337495;
  }
  do {
    *(undefined8 *)*pauVar4 = uVar3;
    pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
  } while (pauVar4 != (undefined1 (*) [16])((int)pauVar8 + (param2 - uVar6) * 8));
code_r0x80337495:
  param1_00 = *param1;
  if (uVar6 << 3 != 0) {
    memory_copy(0,0,uVar6 << 3,param1_00,iVar5);
  }
  param1[2] = uVar10;
  param1[1] = (int)(param2 << 3) >> 3;
  *param1 = iVar5;
  if (param1_00 == 0) {
    return;
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F3198   WASM index 3198  Address 0x803374f4 */

void unnamed_function_3198(int param1,int param2,int *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined8 uStack_80;
  int iStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined6 uStack_40;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  unkbyte10 Stack_1c;
  undefined2 uStack_12;
  int *piStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  int iStack_4;
  
  piStack_10 = (int *)0x0;
  uStack_b = 0;
  uStack_20 = 0;
  Stack_1c = SUB1610(ZEXT816(0),4);
  uStack_12 = 0;
  auStack_30 = ZEXT816(0);
  uStack_c = 5;
  iStack_4 = param2;
  if (param3[1] != 0) {
    iVar22 = param3[1] << 3;
    puVar12 = (undefined8 *)*param3;
    piVar13 = (int *)0x0;
    do {
      uStack_58 = *puVar12;
      uStack_38 = 0;
      uStack_33 = 0;
      uStack_40 = 0;
      uStack_3a = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_34 = 1;
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)export::_Znwm(0xc);
        piVar13[2] = 0;
        piVar13[0] = 0;
        piVar13[1] = 0;
        bVar1 = false;
        iVar15 = 0;
        iVar9 = 0;
        piStack_10 = piVar13;
      }
      else {
        iVar15 = piVar13[1];
        bVar1 = iVar15 != piVar13[2];
        iVar9 = *piVar13;
      }
      if (bVar1) {
        pauVar14 = (undefined1 (*) [16])(iVar9 + iVar15 * 0x28);
        *(undefined4 *)pauVar14[1] = uStack_48;
        auVar2._8_8_ = uStack_50;
        auVar2._0_8_ = uStack_58;
        *pauVar14 = auVar2;
        auVar3._4_6_ = uStack_40;
        auVar3._0_4_ = uStack_44;
        auVar3._10_2_ = uStack_3a;
        auVar3._12_4_ = uStack_38;
        *(undefined1 (*) [16])(pauVar14[1] + 4) = auVar3;
        pauVar14[2][5] = 0;
        pauVar14[2][4] = uStack_34;
        uStack_44 = 0;
        uStack_40 = SUB166(ZEXT816(0),4);
        uStack_3a = 0;
        uStack_38 = 0;
        puVar8 = pauVar14[2] + 8;
      }
      else {
        puVar8 = (undefined1 *)unnamed_function_3195(piVar13,&uStack_58);
      }
      piVar13[1] = ((int)puVar8 - *piVar13) / 0x28;
      puVar12 = puVar12 + 1;
      unnamed_function_2145(&uStack_58);
      iVar22 = iVar22 + -8;
    } while (iVar22 != 0);
  }
  iVar22 = iStack_4;
  piVar13 = *(int **)(param1 + 0x1c);
  if (*(char *)(param1 + 0x24) == '\x04') {
    if (piVar13 != (int *)0x0) {
      if (piVar13[1] == 0) goto code_r0x8033772d;
      iVar15 = piVar13[1] * 0x30;
      puVar17 = (undefined4 *)*piVar13;
      iVar9 = unnamed_function_14745(iStack_4);
      do {
        puVar18 = (undefined4 *)*puVar17;
        iVar20 = (int)*(char *)((int)puVar18 + 0xb);
        iVar10 = puVar18[1];
        if (-1 < iVar20) {
          iVar10 = iVar20;
        }
        if (iVar9 == iVar10) {
          puVar6 = (undefined4 *)*puVar18;
          if (-1 < iVar20) {
            puVar6 = puVar18;
          }
          iVar10 = unnamed_function_14743(puVar6,iVar22,iVar9);
          if (iVar10 == 0) {
            unnamed_function_2502(puVar17 + 2,auStack_30);
            goto code_r0x80337a11;
          }
        }
        puVar17 = puVar17 + 0xc;
        iVar15 = iVar15 + -0x30;
      } while (iVar15 != 0);
      goto code_r0x8033770d;
    }
  }
  else {
code_r0x8033770d:
    if (piVar13 != (int *)0x0) goto code_r0x8033772d;
  }
  piVar13 = (int *)export::_Znwm(0xc);
  piVar13[2] = 0;
  piVar13[0] = 0;
  piVar13[1] = 0;
  *(int **)(param1 + 0x1c) = piVar13;
code_r0x8033772d:
  iVar22 = iStack_4;
  if (piVar13[1] == piVar13[2]) {
    iVar22 = 0;
    iVar15 = piVar13[1];
    uVar16 = iVar15 + 1;
    if (0x5555555 < uVar16) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar21 = piVar13[2] << 1;
    if (uVar21 <= uVar16) {
      uVar21 = uVar16;
    }
    uVar16 = 0x5555555;
    if ((uint)piVar13[2] < 0x2aaaaaa) {
      uVar16 = uVar21;
    }
    if (uVar16 != 0) {
      if (0x5555555 < uVar16) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar22 = export::_Znwm(uVar16 * 0x30);
    }
    iVar9 = iStack_4;
    if (iStack_4 == 0) {
      uStack_74 = 0;
    }
    else {
      uStack_74 = unnamed_function_14745(iStack_4);
    }
    iStack_78 = iVar9;
    uStack_80 = CONCAT44(uStack_74,iVar9);
    puVar17 = (undefined4 *)(iVar22 + iVar15 * 0x30);
    uVar11 = unnamed_function_6997(&uStack_80);
    *puVar17 = uVar11;
    auVar5._10_2_ = uStack_12;
    auVar5._0_10_ = Stack_1c;
    auVar5._12_4_ = piStack_10;
    Stack_1c = SUB1610(ZEXT816(0),0);
    uStack_12 = 0;
    piStack_10 = (int *)0x0;
    *(undefined1 *)((int)puVar17 + 0x2d) = 0;
    puVar17[6] = uStack_20;
    *(undefined1 (*) [16])(puVar17 + 2) = auStack_30;
    *(undefined1 (*) [16])(puVar17 + 7) = auVar5;
    *(undefined1 *)(puVar17 + 0xb) = uStack_c;
    iVar22 = piVar13[1];
    puVar18 = (undefined4 *)*piVar13;
    if (iVar22 != 0) {
      puVar19 = puVar18 + iVar22 * 0xc;
      puVar6 = puVar17 + iVar22 * -0xc;
      puVar7 = puVar18;
      do {
        *puVar6 = *puVar7;
        *(undefined1 (*) [16])(puVar6 + 2) = *(undefined1 (*) [16])(puVar7 + 2);
        puVar6[6] = puVar7[6];
        *(undefined1 (*) [16])(puVar6 + 7) = *(undefined1 (*) [16])(puVar7 + 7);
        *(undefined1 *)((int)puVar6 + 0x2d) = 0;
        *(undefined1 *)(puVar6 + 0xb) = *(undefined1 *)(puVar7 + 0xb);
        *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
        puVar6 = puVar6 + 0xc;
        puVar7 = puVar7 + 0xc;
      } while (puVar7 != puVar19);
      do {
        iVar15 = unnamed_function_3136(puVar18);
        puVar18 = puVar18 + 0xc;
      } while ((undefined4 *)(iVar15 + 0x30) != puVar19);
      puVar18 = (undefined4 *)*piVar13;
    }
    *piVar13 = (int)(puVar17 + iVar22 * -0xc);
    piVar13[2] = uVar16;
    piVar13[1] = (iVar22 * 0x30 + 0x30) / 0x30;
    if (puVar18 != (undefined4 *)0x0) {
      unnamed_function_14769(puVar18);
    }
  }
  else {
    puVar17 = (undefined4 *)(*piVar13 + piVar13[1] * 0x30);
    if (iStack_4 == 0) {
      uStack_64 = 0;
    }
    else {
      uStack_64 = unnamed_function_14745(iStack_4);
    }
    iStack_68 = iVar22;
    uStack_70 = CONCAT44(uStack_64,iVar22);
    uVar11 = unnamed_function_6997(&uStack_70);
    *puVar17 = uVar11;
    puVar17[6] = uStack_20;
    *(undefined1 (*) [16])(puVar17 + 2) = auStack_30;
    auVar4._10_2_ = uStack_12;
    auVar4._0_10_ = Stack_1c;
    auVar4._12_4_ = piStack_10;
    *(undefined1 (*) [16])(puVar17 + 7) = auVar4;
    *(undefined1 *)((int)puVar17 + 0x2d) = 0;
    *(undefined1 *)(puVar17 + 0xb) = uStack_c;
    Stack_1c = SUB1610(ZEXT816(0),0);
    uStack_12 = 0;
    piStack_10 = (int *)0x0;
  }
  piVar13[1] = ((int)puVar17 + (0x30 - *piVar13)) / 0x30;
code_r0x80337a11:
  unnamed_function_2145(auStack_30);
  return;
}



/* F3199   WASM index 3199  Address 0x80337a25 */

double * unnamed_function_3199(double *param1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  
  dVar1 = param1[2];
  dVar4 = param1[7];
  dVar5 = param1[3];
  dVar10 = param1[6];
  dVar2 = dVar1 * dVar4 - dVar5 * dVar10;
  dVar6 = param1[8];
  dVar11 = param1[0xd];
  dVar12 = param1[9];
  dVar17 = param1[0xc];
  dVar7 = dVar6 * dVar11 - dVar12 * dVar17;
  dVar8 = param1[1];
  dVar18 = param1[5];
  dVar9 = dVar8 * dVar10 - dVar1 * dVar18;
  dVar19 = param1[0xf];
  dVar20 = param1[0xb];
  dVar13 = dVar6 * dVar19 - dVar20 * dVar17;
  dVar14 = *param1;
  dVar24 = param1[4];
  dVar15 = dVar14 * dVar4 - dVar5 * dVar24;
  dVar25 = param1[0xe];
  dVar26 = param1[10];
  dVar21 = dVar12 * dVar25 - dVar26 * dVar11;
  dVar22 = dVar14 * dVar18 - dVar8 * dVar24;
  dVar27 = dVar26 * dVar19 - dVar20 * dVar25;
  dVar28 = dVar14 * dVar10 - dVar1 * dVar24;
  dVar29 = dVar12 * dVar19 - dVar20 * dVar11;
  dVar16 = dVar8 * dVar4 - dVar5 * dVar18;
  dVar23 = dVar6 * dVar25 - dVar26 * dVar17;
  dVar3 = dVar2 * dVar7 +
          ((dVar9 * dVar13 + dVar15 * dVar21 + (dVar22 * dVar27 - dVar28 * dVar29)) -
          dVar16 * dVar23);
  if (dVar3 != 0.0) {
    dVar3 = 1.0 / dVar3;
    param1[0xf] = (dVar26 * dVar22 + (dVar6 * dVar9 - dVar12 * dVar28)) * dVar3;
    param1[0xe] = (-dVar25 * dVar22 + (dVar11 * dVar28 - dVar17 * dVar9)) * dVar3;
    param1[0xd] = (dVar1 * dVar7 + (dVar14 * dVar21 - dVar8 * dVar23)) * dVar3;
    param1[0xc] = (-dVar10 * dVar7 + (dVar18 * dVar23 - dVar24 * dVar21)) * dVar3;
    param1[0xb] = ((dVar12 * dVar15 + dVar6 * -dVar16) - dVar20 * dVar22) * dVar3;
    param1[10] = (dVar19 * dVar22 + (dVar17 * dVar16 - dVar11 * dVar15)) * dVar3;
    param1[9] = ((dVar8 * dVar13 + dVar14 * -dVar29) - dVar5 * dVar7) * dVar3;
    param1[8] = (dVar4 * dVar7 + (dVar24 * dVar29 - dVar18 * dVar13)) * dVar3;
    param1[7] = (dVar20 * dVar28 + (dVar6 * dVar2 - dVar26 * dVar15)) * dVar3;
    param1[6] = ((dVar25 * dVar15 - dVar17 * dVar2) - dVar19 * dVar28) * dVar3;
    param1[5] = (dVar5 * dVar23 + (dVar14 * dVar27 - dVar1 * dVar13)) * dVar3;
    param1[4] = ((dVar10 * dVar13 - dVar24 * dVar27) - dVar4 * dVar23) * dVar3;
    param1[3] = ((dVar26 * dVar16 - dVar12 * dVar2) - dVar20 * dVar9) * dVar3;
    param1[2] = (dVar19 * dVar9 + dVar11 * dVar2 + dVar25 * -dVar16) * dVar3;
    param1[1] = ((dVar1 * dVar29 - dVar8 * dVar27) - dVar5 * dVar21) * dVar3;
    *param1 = (dVar4 * dVar21 + dVar18 * dVar27 + dVar10 * -dVar29) * dVar3;
    return param1;
  }
  memory_fill(0,0x80,0,param1);
  return param1;
}


