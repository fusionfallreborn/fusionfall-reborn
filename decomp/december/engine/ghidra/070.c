
/* F7000   WASM index 7000  Address 0x8073421a */

void unnamed_function_7000(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e491c;
  param1_01 = iRam001e4914;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4914 = param1_01;
    if (*(uint *)(param1_00[6] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[6] + 4) * 4))(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4914;
  }
  iRam001e4914 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7001   WASM index 7001  Address 0x8073427b */

void unnamed_function_7001(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4930;
  param1_01 = iRam001e4928;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4928 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4928;
  }
  iRam001e4928 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7002   WASM index 7002  Address 0x807342c5 */

void unnamed_function_7002(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4944;
  param1_01 = iRam001e493c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e493c = param1_01;
    if (*(char *)((int)param1_00 + 0x17) < '\0') {
      unnamed_function_14769(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e493c;
  }
  iRam001e493c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7003   WASM index 7003  Address 0x80734328 */

/* WARNING: Removing unreachable block (ram,0x80734385) */

void unnamed_function_7003(undefined4 *param1,undefined4 param2,int param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = 0x174748;
  *(undefined8 *)(puVar1 + 1) = 0;
  if (param3 != 0) {
    uVar2 = unnamed_function_14768(param3);
  }
  puVar1[7] = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  puVar1[4] = param3;
  puVar1[3] = uVar2;
  param1[1] = puVar1;
  *param1 = puVar1 + 3;
  if (param3 != 0) {
    memory_copy(0,0,param3,param2,uVar2);
  }
  return;
}



/* F7004   WASM index 7004  Address 0x80734395 */

void unnamed_function_7004
               (undefined4 *param1,undefined4 ***param2,int *param3,undefined4 param4,
               undefined4 param5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 ****ppppuVar4;
  undefined8 *puVar5;
  int param3_00;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 ***pppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  int *piStack_4;
  
  puVar3 = (undefined4 *)export::_Znwm(0x3c);
  *puVar3 = 0x17470c;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  param1[1] = puVar3;
  *param1 = puVar3 + 3;
  aiStack_18[0] = iRam001de080;
  bVar1 = iRam001de080 == 0;
  iRam001de080 = iRam001de080 + 1;
  if (bVar1) {
    iRam001de080 = 2;
    aiStack_18[0] = 1;
  }
  aiStack_c[0] = 0x1e4900;
  unnamed_function_2539(&pppuStack_24,aiStack_c,aiStack_18,aiStack_18,param1);
  if (iRam001e5090 == 0) {
    param3_00 = *param3;
    goto code_r0x80734659;
  }
  piStack_4 = aiStack_18;
  aiStack_c[0] = 0x1e4928;
  unnamed_function_1321(&pppuStack_24,aiStack_c,piStack_4,&piStack_4);
  pppuStack_24[3] = param2;
  param3_00 = *param3;
  if (param2 != (undefined4 ***)0x1) goto code_r0x80734659;
  uVar6 = param3[1];
  if (uVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = uVar6;
    do {
      if (*(char *)(uVar7 + param3_00 + -1) == '/') {
        uVar7 = uVar6;
        goto code_r0x80734513;
      }
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    uVar7 = 0;
  }
  goto code_r0x80734539;
  while (uVar7 = uVar7 - 1, uVar7 != 0) {
code_r0x80734513:
    if (*(char *)(uVar7 + param3_00 + -1) == '/') {
      if (uVar6 < uVar7) {
        unnamed_function_761(0x136fcf);
        do {
          halt_trap();
        } while( true );
      }
      goto code_r0x80734539;
    }
  }
  uVar7 = 0;
code_r0x80734539:
  uVar6 = uVar6 - uVar7;
  if (0x7fffffee < uVar6) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar6 < 0xb) {
    uStack_1c = CONCAT13((char)uVar6,(undefined3)uStack_1c);
    ppppuVar4 = &pppuStack_24;
  }
  else {
    ppppuVar4 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
    uStack_1c = (uVar6 & 0x7ffffff0) + 0x80000010;
    pppuStack_24 = ppppuVar4;
    uStack_20 = uVar6;
  }
  if (uVar6 != 0) {
    memory_copy(0,0,uVar6,uVar7 + param3_00,ppppuVar4);
  }
  *(undefined1 *)(uVar6 + (int)ppppuVar4) = 0;
  puVar5 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&pppuStack_24,0,0x165d9b,5);
  uVar8 = *(undefined4 *)((int)puVar5 + 4);
  uVar9 = *(undefined4 *)puVar5;
  *puVar5 = 0;
  uVar10 = *(undefined4 *)(puVar5 + 1);
  *(undefined4 *)(puVar5 + 1) = 0;
  piStack_10 = aiStack_18;
  piStack_4 = (int *)0x1e493c;
  unnamed_function_4731(aiStack_c,&piStack_4,piStack_10,&piStack_10);
  iVar2 = aiStack_c[0];
  if (*(char *)(aiStack_c[0] + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(aiStack_c[0] + 0xc));
  }
  *(undefined4 *)(iVar2 + 0x14) = uVar10;
  *(undefined4 *)(iVar2 + 0x10) = uVar8;
  *(undefined4 *)(iVar2 + 0xc) = uVar9;
  if (uStack_1c < 0) {
    unnamed_function_14769(pppuStack_24);
  }
code_r0x80734659:
  import::h::req(aiStack_18[0],param2,param3_00,param3[1],param4,param5);
  return;
}



/* F7005   WASM index 7005  Address 0x80734687 */

void unnamed_function_7005(undefined4 param1,undefined8 *param2)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param2;
  uStack_8 = uStack_10;
  unnamed_function_7004(param1,1,&uStack_10,0,0);
  return;
}



/* F7006_Request_completion   WASM index 7006  Address 0x807346bf */

void export::_3bdc965b(uint param1,int param2,int param3,uint param4)

{
  bool bVar1;
  int iVar2;
  undefined4 param1_00;
  undefined8 *******pppppppuVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined8 ******ppppppuStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int aiStack_38 [2];
  char cStack_30;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  uint uStack_4;
  
  uStack_4 = param1;
  if ((uRam001e4904 != 0) && (iRam001e490c != 0)) {
    uVar5 = uRam001e4904 - 1 & param1;
    uVar9 = popcnt(uRam001e4904);
    if ((1 < uVar9) && (uVar5 = param1, uRam001e4904 <= param1)) {
      uVar5 = param1 % uRam001e4904;
    }
    piVar4 = *(int **)(iRam001e4900 + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar6 = piVar4[1];
        if (param1 == uVar6) {
          if (piVar4[2] == param1) {
            iStack_c = piVar4[3];
            piStack_8 = (int *)piVar4[4];
            if (piStack_8 != (int *)0x0) {
              piStack_8[1] = piStack_8[1] + 1;
            }
            unnamed_function_170(aiStack_38,0x1e4900,piVar4);
            iVar8 = aiStack_38[0];
            aiStack_38[0] = 0;
            if (iVar8 != 0) {
              if (((cStack_30 == '\x01') && (piVar4 = *(int **)(iVar8 + 0x10), piVar4 != (int *)0x0)
                  ) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar2 = piVar4[2];
                if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              unnamed_function_14769(iVar8);
            }
            uStack_18 = 0;
            uStack_10 = 0;
            if (uRam001e5090 == 0) goto code_r0x80734afd;
            iVar2 = 100;
            iVar8 = 100;
            if ((uRam001e492c == 0) || (iRam001e4934 == 0)) goto code_r0x80734970;
            uVar5 = popcnt(uRam001e492c);
            if (uVar5 < 2) {
              uVar9 = uStack_4 & uRam001e492c - 1;
            }
            else {
              uVar9 = uStack_4;
              if (uRam001e492c <= uStack_4) {
                uVar9 = uStack_4 % uRam001e492c;
              }
            }
            piVar4 = *(int **)(iRam001e4928 + uVar9 * 4);
            iVar8 = iVar2;
            if ((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
            goto code_r0x80734970;
            goto code_r0x807348ed;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar6 = uVar6 & uRam001e4904 - 1;
          }
          else if (uRam001e4904 <= uVar6) {
            uVar6 = uVar6 % uRam001e4904;
          }
          if (uVar6 != uVar5) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  unnamed_function_14769(param3);
  return;
code_r0x807348ed:
  do {
    uVar6 = piVar4[1];
    if (uStack_4 == uVar6) {
      if (piVar4[2] == uStack_4) {
        iVar2 = piVar4[3];
        unnamed_function_170(aiStack_38,0x1e4928,piVar4);
        iVar8 = aiStack_38[0];
        aiStack_38[0] = 0;
        if (iVar8 != 0) {
          unnamed_function_14769(iVar8);
        }
        iVar8 = iVar2 + 100;
        break;
      }
    }
    else {
      if (uVar5 < 2) {
        uVar6 = uVar6 & uRam001e492c - 1;
      }
      else if (uRam001e492c <= uVar6) {
        uVar6 = uVar6 % uRam001e492c;
      }
      if (uVar9 != uVar6) break;
    }
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
code_r0x80734970:
  if ((uRam001e4940 != 0) && (iRam001e4948 != 0)) {
    uVar5 = popcnt(uRam001e4940);
    if (uVar5 < 2) {
      uVar9 = uStack_4 & uRam001e4940 - 1;
    }
    else {
      uVar9 = uStack_4;
      if (uRam001e4940 <= uStack_4) {
        uVar9 = uStack_4 % uRam001e4940;
      }
    }
    piVar4 = *(int **)(iRam001e493c + uVar9 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar6 = piVar4[1];
        if (uStack_4 == uVar6) {
          if (piVar4[2] == uStack_4) {
            uStack_10 = piVar4[5];
            *(undefined1 *)((int)piVar4 + 0x17) = 0;
            uStack_18 = *(undefined8 *)(piVar4 + 3);
            *(undefined1 *)(piVar4 + 3) = 0;
            unnamed_function_170(aiStack_38,0x1e493c,piVar4);
            iVar2 = aiStack_38[0];
            aiStack_38[0] = 0;
            if (iVar2 != 0) {
              if ((cStack_30 == '\x01') && (*(char *)(iVar2 + 0x17) < '\0')) {
                unnamed_function_14769(*(undefined4 *)(iVar2 + 0xc));
              }
              unnamed_function_14769(iVar2);
            }
            break;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar6 = uVar6 & uRam001e4940 - 1;
          }
          else if (uRam001e4940 <= uVar6) {
            uVar6 = uVar6 % uRam001e4940;
          }
          if (uVar9 != uVar6) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  if (uRam001e5090 != 0) {
    iVar2 = (int)uStack_10._3_1_;
    puVar7 = (undefined8 *)uStack_18;
    if (-1 < iVar2) {
      puVar7 = &uStack_18;
    }
    iVar10 = uStack_18._4_4_;
    if (-1 < iVar2) {
      iVar10 = iVar2;
    }
    iVar2 = iVar10;
    if (iVar10 == 0) {
      puVar7 = (undefined8 *)0x1392b2;
      iVar2 = 2;
    }
    iVar11 = 2;
    if (iVar10 == 0) {
      iVar11 = iVar8;
    }
    (**(code **)((ulonglong)uRam001e5090 * 4))(puVar7,iVar2,iVar11);
  }
code_r0x80734afd:
  unnamed_function_2677(0x1e4914,&uStack_4);
  uStack_40 = 0;
  uStack_68 = 0;
  param1_00 = unnamed_function_7035(aiStack_38,0x1c,&uStack_68);
  if (-1 < param2) {
    puStack_5c = (undefined4 *)_Znwm(0x20);
    puStack_5c[7] = 0;
    *(undefined8 *)(puStack_5c + 5) = 0;
    puStack_5c[4] = param4;
    puStack_5c[3] = param3;
    *puStack_5c = 0x174748;
    *(undefined8 *)(puStack_5c + 1) = 0;
    puStack_60 = puStack_5c + 3;
    uStack_70 = CONCAT44(puStack_5c,puStack_60);
    unnamed_function_258(&iStack_c,&uStack_70);
    goto code_r0x80734cc2;
  }
  if (param3 == 0) {
    ppppppuStack_4c = (undefined8 ******)_Znwm(0x10);
    *(undefined1 *)((int)ppppppuStack_4c + 0xe) = 0;
    *(ulonglong *)ppppppuStack_4c = CONCAT26(uRam00146c9a,uRam00146c94);
    *(ulonglong *)((int)ppppppuStack_4c + 6) = CONCAT62(uRam00146c9c,uRam00146c9a);
    uStack_48 = 0xe;
    uStack_44 = -0x7ffffff0;
    unnamed_function_14769(0);
code_r0x80734c15:
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,ppppppuStack_4c,uStack_48);
    bVar1 = true;
  }
  else {
    if (0x7fffffee < param4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (param4 < 0xb) {
      uStack_44 = CONCAT13((char)param4,(undefined3)uStack_44);
      pppppppuVar3 = &ppppppuStack_4c;
    }
    else {
      pppppppuVar3 = (undefined8 *******)_Znwm((param4 & 0x7ffffff0) + 0x10);
      uStack_44 = (param4 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_4c = (undefined8 ******)pppppppuVar3;
      uStack_48 = param4;
    }
    if (param4 != 0) {
      memory_copy(0,0,param4,param3,pppppppuVar3);
    }
    bVar1 = false;
    *(undefined1 *)((int)pppppppuVar3 + param4) = 0;
    iVar8 = uStack_44;
    unnamed_function_14769(param3);
    if (iVar8 < 0) goto code_r0x80734c15;
    iStack_50 = uStack_44;
    uStack_58 = CONCAT44(uStack_48,ppppppuStack_4c);
  }
  unnamed_function_275(&iStack_c,&uStack_58);
  if (iStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  if (bVar1) {
    unnamed_function_14769(ppppppuStack_4c);
  }
code_r0x80734cc2:
  unnamed_function_7036(param1_00);
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
  piVar4 = piStack_8;
  if ((piStack_8 != (int *)0x0) && (iVar8 = piStack_8[1], piStack_8[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar8 = piVar4[2];
    if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F7007_Request_blob_completion   WASM index 7007  Address 0x80734d5a */

void export::_7f9c39b8(uint param1,int param2,int param3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  uint uStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  uStack_10 = param1;
  if ((uRam001e4904 != 0) && (iRam001e490c != 0)) {
    uVar2 = uRam001e4904 - 1 & param1;
    uVar6 = popcnt(uRam001e4904);
    if ((1 < uVar6) && (uVar2 = param1, uRam001e4904 <= param1)) {
      uVar2 = param1 % uRam001e4904;
    }
    piVar1 = *(int **)(iRam001e4900 + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            iStack_18 = piVar1[3];
            piStack_14 = (int *)piVar1[4];
            if (piStack_14 != (int *)0x0) {
              piStack_14[1] = piStack_14[1] + 1;
            }
            unnamed_function_170(aiStack_c,0x1e4900,piVar1);
            iVar5 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (iVar5 != 0) {
              if (((cStack_4 == '\x01') && (piVar1 = *(int **)(iVar5 + 0x10), piVar1 != (int *)0x0))
                 && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
                iVar4 = piVar1[2];
                if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              unnamed_function_14769(iVar5);
            }
            unnamed_function_2677(0x1e4914,&uStack_10);
            if (uRam001e5090 == 0) goto code_r0x80735026;
            iVar5 = 100;
            if ((uRam001e492c == 0) || (iRam001e4934 == 0)) goto code_r0x80735017;
            uVar2 = uStack_10 & uRam001e492c - 1;
            uVar6 = popcnt(uRam001e492c);
            if ((1 < uVar6) && (uVar2 = uStack_10, uRam001e492c <= uStack_10)) {
              uVar2 = uStack_10 % uRam001e492c;
            }
            piVar1 = *(int **)(iRam001e4928 + uVar2 * 4);
            if ((piVar1 == (int *)0x0) || (piVar1 = (int *)*piVar1, piVar1 == (int *)0x0))
            goto code_r0x80735017;
            goto code_r0x80734f80;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar3 = uVar3 & uRam001e4904 - 1;
          }
          else if (uRam001e4904 <= uVar3) {
            uVar3 = uVar3 % uRam001e4904;
          }
          if (uVar3 != uVar2) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  import::h::blob_free(param2);
  return;
code_r0x80734f80:
  do {
    uVar3 = piVar1[1];
    if (uStack_10 == uVar3) {
      if (piVar1[2] == uStack_10) {
        iVar5 = piVar1[3];
        unnamed_function_170(aiStack_c,0x1e4928,piVar1);
        iVar4 = aiStack_c[0];
        aiStack_c[0] = 0;
        if (iVar4 != 0) {
          unnamed_function_14769(iVar4);
        }
        iVar5 = iVar5 + 100;
        goto code_r0x8073500f;
      }
    }
    else {
      if (uVar6 < 2) {
        uVar3 = uVar3 & uRam001e492c - 1;
      }
      else if (uRam001e492c <= uVar3) {
        uVar3 = uVar3 % uRam001e492c;
      }
      if (uVar3 != uVar2) {
        iVar5 = 100;
        goto code_r0x8073500f;
      }
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  iVar5 = 100;
code_r0x8073500f:
  if (uRam001e5090 != 0) {
code_r0x80735017:
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x1392b2,2,iVar5);
  }
code_r0x80735026:
  piVar1 = (int *)_Znwm(0x20);
  *(undefined1 (*) [16])(piVar1 + 3) = ZEXT816(0);
  *piVar1 = 0x174748;
  piVar1[1] = 1;
  piVar1[2] = 0;
  piVar1[7] = 0;
  piVar1[4] = param3;
  piVar1[5] = param2;
  piStack_20 = piVar1 + 3;
  uStack_28 = CONCAT44(piVar1,piStack_20);
  piStack_1c = piVar1;
  unnamed_function_258(&iStack_18,&uStack_28);
  iVar5 = piVar1[1];
  piVar1[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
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



/* F7008_Transfer_progress   WASM index 7008  Address 0x80735150 */

void export::_91398af0(uint param1,undefined4 param2,double param3,double param4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uStack_10;
  uint uStack_8;
  uint *puStack_4;
  
  if ((uRam001e4918 != 0) && (iRam001e4920 != 0)) {
    uVar3 = uRam001e4918 - 1 & param1;
    uVar5 = popcnt(uRam001e4918);
    if ((1 < uVar5) && (uVar3 = param1, uRam001e4918 <= param1)) {
      uVar3 = param1 % uRam001e4918;
    }
    piVar2 = *(int **)(iRam001e4914 + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param1 == uVar4) {
          if (piVar2[2] == param1) {
            uStack_10 = *(undefined8 *)(piVar2 + 3);
            uVar3 = piVar2[5];
            puStack_4 = (uint *)piVar2[6];
            uStack_8 = uVar3;
            if (*puStack_4 != 0) {
              uVar1 = (**(code **)((ulonglong)*puStack_4 * 4))((int)uStack_10);
              uStack_10 = CONCAT44(uStack_10._4_4_,uVar1);
            }
            (**(code **)((ulonglong)uVar3 * 4))(&uStack_10,param2,param3,param4);
            if (puStack_4[1] == 0) {
              return;
            }
            (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001e4918 - 1;
          }
          else if (uRam001e4918 <= uVar4) {
            uVar4 = uVar4 % uRam001e4918;
          }
          if (uVar4 != uVar3) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F7009   WASM index 7009  Address 0x80735289 */

void unnamed_function_7009(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e4974;
  if ((piRam001e4974 != (int *)0x0) &&
     (iVar2 = piRam001e4974[1], piRam001e4974[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e496c;
  if ((piRam001e496c != (int *)0x0) &&
     (iVar2 = piRam001e496c[1], piRam001e496c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e4964;
  if ((piRam001e4964 != (int *)0x0) &&
     (iVar2 = piRam001e4964[1], piRam001e4964[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7010   WASM index 7010  Address 0x80735396 */

undefined4 unnamed_function_7010(char *param1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = 0;
  cVar1 = *param1;
  if (cVar1 != '\0') {
    if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
      if (*(double *)(param1 + 8) != 0.0) {
        return 1;
      }
    }
    else {
      if (cVar1 == '\x03') {
        iVar4 = (int)*(char *)(*(int *)(param1 + 0x10) + 0xb);
        iVar3 = *(int *)(*(int *)(param1 + 0x10) + 4);
        if (-1 < iVar4) {
          iVar3 = iVar4;
        }
        return (uint)(iVar3 != 0);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* F7011   WASM index 7011  Address 0x807353ef */

int unnamed_function_7011(char *param1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *param1;
  if (cVar1 == '\x03') {
    iVar3 = (int)*(char *)(*(int *)(param1 + 0x10) + 0xb);
    iVar2 = *(int *)(*(int *)(param1 + 0x10) + 4);
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
  }
  else {
    if (cVar1 == '\x04') {
      return *(undefined4 *)(*(int *)(param1 + 0x18) + 4);
    }
    iVar2 = 0;
    if (cVar1 == '\x05') {
      return *(undefined4 *)(*(int *)(param1 + 0x20) + 4);
    }
  }
  return iVar2;
}



/* F7012_Read_indexed_value   WASM index 7012  Address 0x8073543b */

int unnamed_function_7012(char *param1,uint param2)

{
  int iVar1;
  
  iVar1 = 0x1e4950;
  if ((*param1 == '\x04') && (param2 < (uint)(*(int **)(param1 + 0x18))[1])) {
    iVar1 = **(int **)(param1 + 0x18) + param2 * 0x28;
  }
  return iVar1;
}



/* F7013   WASM index 7013  Address 0x80735473 */

void unnamed_function_7013(char *param1,undefined1 (*param2) [16])

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  
  if (*param1 != '\x04') {
    *param1 = '\x04';
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
    piVar3 = *(int **)(param1 + 0x1c);
    *(undefined4 **)(param1 + 0x1c) = puVar1;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  piVar3 = *(int **)(param1 + 0x18);
  if (piVar3[1] == piVar3[2]) {
    puVar2 = (undefined1 *)unnamed_function_1639(piVar3,param2);
  }
  else {
    pauVar4 = (undefined1 (*) [16])(*piVar3 + piVar3[1] * 0x28);
    *pauVar4 = *param2;
    pauVar4[1] = param2[1];
    param2[1] = ZEXT816(0);
    *(undefined4 *)(pauVar4[2] + 4) = *(undefined4 *)(param2[2] + 4);
    *(undefined4 *)pauVar4[2] = *(undefined4 *)param2[2];
    *(undefined4 *)(param2[2] + 4) = 0;
    *(undefined4 *)param2[2] = 0;
    puVar2 = pauVar4[2] + 8;
  }
  piVar3[1] = ((int)puVar2 - *piVar3) / 0x28;
  piVar3 = *(int **)(param2[2] + 4);
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param2[1] + 0xc);
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param2[1] + 4);
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F7014_Read_keyed_value   WASM index 7014  Address 0x807356b4 */

undefined4 unnamed_function_7014(char *param1,undefined8 *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int param3;
  undefined8 uVar4;
  int *param2_00;
  int iVar5;
  
  if (*param1 == '\x05') {
    iVar2 = (*(undefined4 **)(param1 + 0x20))[1];
    if (iVar2 != 0) {
      iVar2 = iVar2 * 0x38;
      piVar3 = (int *)**(undefined4 **)(param1 + 0x20);
      uVar4 = *param2;
      param3 = (int)((ulonglong)uVar4 >> 0x20);
      do {
        iVar5 = (int)*(char *)((int)piVar3 + 0xb);
        iVar1 = piVar3[1];
        if (-1 < iVar5) {
          iVar1 = iVar5;
        }
        if (param3 == iVar1) {
          param2_00 = (int *)*piVar3;
          if (-1 < iVar5) {
            param2_00 = piVar3;
          }
          iVar1 = unnamed_function_14743((int)uVar4,param2_00,param3);
          if (iVar1 == 0) {
            return piVar3 + 4;
          }
        }
        piVar3 = piVar3 + 0xe;
        iVar2 = iVar2 + -0x38;
      } while (iVar2 != 0);
    }
  }
  return 0x1e4950;
}



/* F7015   WASM index 7015  Address 0x80735754 */

undefined4 unnamed_function_7015(char *param1,undefined8 *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int param3;
  undefined8 uVar4;
  int iVar5;
  int *param2_00;
  
  if (*param1 == '\x05') {
    iVar2 = (*(undefined4 **)(param1 + 0x20))[1];
    if (iVar2 != 0) {
      iVar2 = iVar2 * 0x38;
      piVar3 = (int *)**(undefined4 **)(param1 + 0x20);
      uVar4 = *param2;
      param3 = (int)((ulonglong)uVar4 >> 0x20);
      do {
        iVar5 = (int)*(char *)((int)piVar3 + 0xb);
        iVar1 = piVar3[1];
        if (-1 < iVar5) {
          iVar1 = iVar5;
        }
        if (iVar1 == param3) {
          param2_00 = (int *)*piVar3;
          if (-1 < iVar5) {
            param2_00 = piVar3;
          }
          iVar1 = unnamed_function_14743((int)uVar4,param2_00,param3);
          if (iVar1 == 0) {
            return 1;
          }
        }
        piVar3 = piVar3 + 0xe;
        iVar2 = iVar2 + -0x38;
      } while (iVar2 != 0);
    }
  }
  return 0;
}



/* F7016   WASM index 7016  Address 0x807357e5 */

int * unnamed_function_7016(char *param1,undefined8 *param2,undefined1 (*param3) [16])

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 param1_00;
  int iVar8;
  int *piVar9;
  int *param2_00;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar15 = 0;
  puVar4 = &uStack_10;
  if (*param1 != '\x05') {
    *param1 = '\x05';
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x174360;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
    piVar5 = *(int **)(param1 + 0x24);
    *(undefined4 **)(param1 + 0x24) = puVar2;
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  piVar5 = *(int **)(param1 + 0x20);
  piVar6 = (int *)*piVar5;
  iVar7 = piVar5[1];
  if (iVar7 == 0) {
    uVar10 = *(uint *)((int)param2 + 4);
    param1_00 = *(undefined4 *)param2;
  }
  else {
    iVar8 = iVar7 * 0x38;
    uVar10 = (uint)((ulonglong)*param2 >> 0x20);
    param1_00 = (undefined4)*param2;
    piVar9 = piVar6;
    do {
      uVar13 = (uint)*(char *)((int)piVar9 + 0xb);
      uVar14 = piVar9[1];
      if (-1 < (int)uVar13) {
        uVar14 = uVar13;
      }
      if (uVar10 == uVar14) {
        param2_00 = (int *)*piVar9;
        if (-1 < (int)uVar13) {
          param2_00 = piVar9;
        }
        iVar3 = unnamed_function_14743(param1_00,param2_00,uVar10);
        if (iVar3 == 0) {
          piVar9 = piVar9 + 4;
          unnamed_function_240(piVar9,param3);
          goto code_r0x80735c8f;
        }
      }
      piVar9 = piVar9 + 0xe;
      iVar8 = iVar8 + -0x38;
    } while (iVar8 != 0);
  }
  if (0x7fffffee < uVar10) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar10 < 0xb) {
    uStack_8 = CONCAT13((char)uVar10,(undefined3)uStack_8);
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
    uStack_8 = (uVar10 & 0x7ffffff0) + 0x80000010;
    uStack_10 = CONCAT44(uVar10,puVar4);
  }
  if (uVar10 != 0) {
    memory_copy(0,0,uVar10,param1_00,puVar4);
  }
  *(undefined1 *)((int)puVar4 + uVar10) = 0;
  if (piVar5[2] == iVar7) {
    iVar7 = piVar5[1];
    uVar10 = iVar7 + 1;
    if (0x4924924 < uVar10) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar14 = piVar5[2] << 1;
    if (uVar14 <= uVar10) {
      uVar14 = uVar10;
    }
    uVar10 = 0x4924924;
    if ((uint)piVar5[2] < 0x2492492) {
      uVar10 = uVar14;
    }
    if (uVar10 != 0) {
      if (0x4924924 < uVar10) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar15 = export::_Znwm(uVar10 * 0x38);
    }
    iVar8 = uStack_8;
    uVar11 = uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    auVar12 = param3[1];
    param3[1] = ZEXT816(0);
    piVar6 = (int *)(iVar15 + iVar7 * 0x38);
    piVar6[2] = iVar8;
    *(undefined8 *)piVar6 = uVar11;
    uVar11 = *(undefined8 *)param3[2];
    *(undefined8 *)param3[2] = 0;
    *(undefined1 (*) [16])(piVar6 + 4) = *param3;
    *(undefined1 (*) [16])(piVar6 + 8) = auVar12;
    *(undefined8 *)(piVar6 + 0xc) = uVar11;
    iVar15 = piVar5[1];
    puVar4 = (undefined8 *)*piVar5;
    if (iVar15 != 0) {
      iVar7 = iVar15 * 0x38;
      piVar9 = piVar6 + iVar15 * -0xe;
      puVar1 = puVar4;
      do {
        piVar9[2] = *(int *)(puVar1 + 1);
        *(undefined8 *)piVar9 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 (*) [16])(piVar9 + 4) = *(undefined1 (*) [16])(puVar1 + 2);
        *(undefined1 (*) [16])(piVar9 + 8) = *(undefined1 (*) [16])(puVar1 + 4);
        *(undefined1 (*) [16])(puVar1 + 4) = ZEXT816(0);
        piVar9[0xd] = *(int *)((int)puVar1 + 0x34);
        piVar9[0xc] = *(int *)(puVar1 + 6);
        *(int *)((int)puVar1 + 0x34) = 0;
        *(int *)(puVar1 + 6) = 0;
        piVar9 = piVar9 + 0xe;
        puVar1 = puVar1 + 7;
      } while (puVar1 != puVar4 + iVar15 * 7);
      do {
        unnamed_function_205(puVar4);
        puVar4 = puVar4 + 7;
        iVar7 = iVar7 + -0x38;
      } while (iVar7 != 0);
      puVar4 = (undefined8 *)*piVar5;
    }
    *piVar5 = (int)(piVar6 + iVar15 * -0xe);
    piVar5[2] = uVar10;
    piVar5[1] = (iVar15 * 0x38 + 0x38) / 0x38;
    if (puVar4 != (undefined8 *)0x0) {
      unnamed_function_14769(puVar4);
    }
  }
  else {
    piVar6 = piVar6 + iVar7 * 0xe;
    piVar6[2] = uStack_8;
    *(undefined8 *)piVar6 = uStack_10;
    uStack_8 = 0;
    *(undefined8 *)(piVar6 + 6) = *(undefined8 *)(*param3 + 8);
    uStack_10 = 0;
    *(undefined8 *)(piVar6 + 4) = *(undefined8 *)*param3;
    *(undefined1 (*) [16])(piVar6 + 8) = param3[1];
    param3[1] = ZEXT816(0);
    piVar6[0xd] = *(int *)(param3[2] + 4);
    piVar6[0xc] = *(int *)param3[2];
    *(undefined4 *)(param3[2] + 4) = 0;
    *(undefined4 *)param3[2] = 0;
  }
  piVar5[1] = ((int)piVar6 + (0x38 - *piVar5)) / 0x38;
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  piVar9 = (int *)(**(int **)(param1 + 0x20) + (*(int **)(param1 + 0x20))[1] * 0x38 + -0x28);
code_r0x80735c8f:
  piVar5 = *(int **)(param3[2] + 4);
  if ((piVar5 != (int *)0x0) && (iVar15 = piVar5[1], piVar5[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar15 = piVar5[2];
    if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param3[1] + 0xc);
  if ((piVar5 != (int *)0x0) && (iVar15 = piVar5[1], piVar5[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar15 = piVar5[2];
    if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param3[1] + 4);
  if ((piVar5 != (int *)0x0) && (iVar15 = piVar5[1], piVar5[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar15 = piVar5[2];
    if ((iVar15 == 0) || (piVar5[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return piVar9;
}



/* F7017   WASM index 7017  Address 0x80735d98 */

void unnamed_function_7017(char *param1,undefined8 *param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  
  if (*param1 == '\x05') {
    piVar3 = *(int **)(param1 + 0x20);
    iVar4 = piVar3[1];
    if (iVar4 != 0) {
      uVar10 = *param2;
      iVar12 = (int)((ulonglong)uVar10 >> 0x20);
      iVar5 = *piVar3;
      iVar8 = 0;
      iVar9 = iVar4;
      do {
        piVar6 = (int *)(iVar8 + iVar5);
        iVar11 = (int)*(char *)((int)piVar6 + 0xb);
        iVar2 = piVar6[1];
        if (-1 < iVar11) {
          iVar2 = iVar11;
        }
        if (iVar2 == iVar12) {
          piVar1 = (int *)*piVar6;
          if (-1 < iVar11) {
            piVar1 = piVar6;
          }
          iVar2 = unnamed_function_14743((int)uVar10,piVar1,iVar12);
          if (iVar2 == 0) {
            iVar2 = iVar4 * 0x38 + -0x38;
            iVar9 = iVar5;
            iVar12 = iVar8;
            piVar1 = piVar6;
            if (iVar8 != iVar2) {
              do {
                puVar7 = (undefined8 *)(iVar12 + iVar5);
                if (*(char *)((int)puVar7 + 0xb) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar7);
                }
                *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar7 + 8);
                *puVar7 = puVar7[7];
                *(undefined1 *)(puVar7 + 7) = 0;
                *(undefined1 *)((int)puVar7 + 0x43) = 0;
                unnamed_function_240(puVar7 + 2,puVar7 + 9);
                iVar12 = iVar12 + 0x38;
              } while (iVar2 != iVar12);
              iVar4 = piVar3[1];
              iVar9 = *piVar3;
              piVar1 = (int *)(iVar12 + iVar5);
            }
            iVar8 = (int)piVar6 + (int)piVar1 + (-iVar8 - iVar5);
            iVar4 = iVar9 + iVar4 * 0x38;
            if (iVar8 != iVar4) {
              do {
                iVar4 = iVar4 + -0x38;
                unnamed_function_205(iVar4);
              } while (iVar4 != iVar8);
              iVar9 = *piVar3;
            }
            piVar3[1] = ((int)piVar1 - iVar9) / 0x38;
            return;
          }
        }
        iVar8 = iVar8 + 0x38;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  return;
}



/* F7018   WASM index 7018  Address 0x80735f0c */

void unnamed_function_7018(undefined1 (*param1) [16],undefined4 *param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *param2_00;
  int *piVar3;
  int iVar4;
  int param3_00;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  byte *pbStack_14;
  byte *pbStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uStack_c = 0;
  uStack_4 = 0;
  pbStack_14 = (byte *)*param2;
  pbStack_10 = pbStack_14 + param2[1];
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  iVar4 = unnamed_function_7019(&pbStack_14,&uStack_40,0);
  if (iVar4 == 0) {
    if ((param3 != (undefined8 *)0x0) && (param3 != &uStack_c)) {
      iVar4 = (int)uStack_4._3_1_;
      if (*(char *)((int)param3 + 0xb) < '\0') {
        param3_00 = uStack_c._4_4_;
        param2_00 = (undefined8 *)uStack_c;
        if (-1 < iVar4) {
          param3_00 = iVar4;
          param2_00 = &uStack_c;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param3,param2_00,param3_00);
      }
      else if (iVar4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param3,(undefined8 *)uStack_c,uStack_c._4_4_);
      }
      else {
        *(int *)(param3 + 1) = uStack_4;
        *param3 = uStack_c;
      }
    }
code_r0x807360a7:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    if (pbStack_14 < pbStack_10) {
      do {
        if ((0x17 < *pbStack_14 - 9) || ((1 << (*pbStack_14 - 9 & 0x1f) & 0x800013U) == 0))
        goto code_r0x80736049;
        pbStack_14 = pbStack_14 + 1;
      } while (pbStack_14 != pbStack_10);
    }
    else {
code_r0x80736049:
      if (pbStack_14 != pbStack_10) {
        if (param3 != (undefined8 *)0x0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                    (param3,0x1348f5);
        }
        goto code_r0x807360a7;
      }
    }
    auVar1._1_7_ = uStack_3f;
    auVar1[0] = uStack_40;
    auVar1._8_8_ = uStack_38;
    *param1 = auVar1;
    auVar2._4_4_ = piStack_2c;
    auVar2._0_4_ = uStack_30;
    auVar2._8_4_ = uStack_28;
    auVar2._12_4_ = piStack_24;
    param1[1] = auVar2;
    *(ulonglong *)param1[2] = CONCAT44(piStack_1c,uStack_20);
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
  }
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_4 < 0) {
    unnamed_function_14769((undefined8 *)uStack_c);
  }
  return;
}



/* F7019   WASM index 7019  Address 0x80736201 */

uint unnamed_function_7019(undefined4 *param1,undefined4 param2,uint param3)

{
  byte bVar1;
  bool bVar2;
  undefined8 uVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined8 *param1_00;
  byte *pbVar11;
  int iVar12;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 *puStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  if (0x100 < (int)param3) {
    param3 = 0;
    iVar6 = (int)*(char *)((int)param1 + 0x13);
    iVar12 = param1[3];
    if (iVar6 >= 0) {
      iVar12 = iVar6;
    }
    if (iVar12 == 0) {
      if (iVar6 < 0) {
        param1[3] = 8;
        puVar7 = (undefined8 *)param1[2];
      }
      else {
        *(undefined1 *)((int)param1 + 0x13) = 8;
        puVar7 = (undefined8 *)(param1 + 2);
      }
      *(undefined1 *)(puVar7 + 1) = 0;
      *puVar7 = 0x70656564206f6f74;
    }
    goto code_r0x80737366;
  }
  pbVar8 = (byte *)*param1;
  pbVar11 = (byte *)param1[1];
  if (pbVar8 < pbVar11) {
    do {
      if ((0x17 < *pbVar8 - 9) || ((1 << (*pbVar8 - 9 & 0x1f) & 0x800013U) == 0)) break;
      pbVar8 = pbVar8 + 1;
      *param1 = pbVar8;
    } while (pbVar8 != pbVar11);
  }
  if (pbVar11 <= pbVar8) {
    param3 = 0;
    iVar12 = param1[3];
    if (-1 < *(char *)((int)param1 + 0x13)) {
      iVar12 = (int)*(char *)((int)param1 + 0x13);
    }
    if (iVar12 == 0) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param1 + 2,0x146283);
    }
    goto code_r0x80737366;
  }
  bVar1 = *pbVar8;
  if (bVar1 == 0x22) {
    uStack_30 = 0;
    uStack_38 = 0;
    param3 = unnamed_function_7020(param1,&uStack_38);
    iVar12 = uStack_30;
    uVar3 = uStack_38;
    if (param3 != 0) {
      uStack_30 = 0;
      uStack_38 = 0;
      dStack_20 = 0.0;
      uStack_28 = 3;
      piStack_14 = (int *)export::_Znwm(0x18);
      piStack_14[5] = iVar12;
      *(undefined8 *)(piStack_14 + 3) = uVar3;
      *piStack_14 = 0x174328;
      piStack_14[1] = 0;
      piStack_14[2] = 0;
      piStack_10 = (int *)0x0;
      piStack_c = (int *)0x0;
      piStack_8 = (int *)0x0;
      piStack_4 = (int *)0x0;
      piStack_18 = piStack_14 + 3;
      unnamed_function_240(param2,&uStack_28);
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar12 = piVar4[2];
        if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar12 = piVar4[2];
        if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar12 = piVar4[2];
        if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
    if (uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
    goto code_r0x80737366;
  }
  if (bVar1 == 0x5b) {
    *param1 = pbVar8 + 1;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
    dStack_20 = 0.0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    piStack_c = (int *)export::_Znwm(0x18);
    piStack_c[5] = 0;
    *piStack_c = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
    piStack_10 = piStack_c + 3;
    unnamed_function_240(param2,&uStack_28);
    piVar4 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar12 = piVar4[2];
      if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar12 = piVar4[2];
      if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar12 = piVar4[2];
      if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    pbVar8 = (byte *)*param1;
    pbVar11 = (byte *)param1[1];
    if (pbVar8 < pbVar11) {
      do {
        if ((0x17 < *pbVar8 - 9) || ((1 << (*pbVar8 - 9 & 0x1f) & 0x800013U) == 0)) break;
        pbVar8 = pbVar8 + 1;
        *param1 = pbVar8;
      } while (pbVar8 != pbVar11);
    }
    if ((pbVar8 < pbVar11) && (*pbVar8 == 0x5d)) {
      param3 = 1;
      *param1 = pbVar8 + 1;
    }
    else {
      iVar12 = param3 + 1;
      do {
        dStack_20 = 0.0;
        piStack_18 = (int *)0x0;
        piStack_14 = (int *)0x0;
        piStack_10 = (int *)0x0;
        piStack_c = (int *)0x0;
        piStack_8 = (int *)0x0;
        piStack_4 = (int *)0x0;
        bVar2 = false;
        uStack_28 = 0;
        iVar6 = unnamed_function_7019(param1,&uStack_28,iVar12);
        if (iVar6 == 0) {
code_r0x80736c9b:
          param3 = 0;
          bVar2 = false;
        }
        else {
          uStack_88 = dStack_20;
          uStack_b8 = CONCAT71(uStack_27,uStack_28);
          auStack_a8._4_4_ = piStack_14;
          auStack_a8._0_4_ = piStack_18;
          auStack_a8._8_4_ = piStack_10;
          auStack_a8._12_4_ = piStack_c;
          piStack_18 = (int *)0x0;
          piStack_14 = (int *)0x0;
          piStack_10 = (int *)0x0;
          piStack_c = (int *)0x0;
          uStack_98 = CONCAT44(piStack_4,piStack_8);
          piStack_8 = (int *)0x0;
          piStack_4 = (int *)0x0;
          uStack_b0 = dStack_20;
          uStack_90 = uStack_b8;
          auStack_80 = auStack_a8;
          uStack_70 = uStack_98;
          unnamed_function_7013(param2,&uStack_b8);
          pbVar8 = (byte *)*param1;
          pbVar11 = (byte *)param1[1];
          if (pbVar8 < pbVar11) {
            do {
              if ((0x17 < *pbVar8 - 9) || ((1 << (*pbVar8 - 9 & 0x1f) & 0x800013U) == 0)) break;
              pbVar8 = pbVar8 + 1;
              *param1 = pbVar8;
            } while (pbVar8 != pbVar11);
          }
          if (pbVar11 <= pbVar8) {
code_r0x80736c7b:
            iVar6 = param1[3];
            if (-1 < *(char *)((int)param1 + 0x13)) {
              iVar6 = (int)*(char *)((int)param1 + 0x13);
            }
            if (iVar6 == 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                        (param1 + 2,0x14fd59);
            }
            goto code_r0x80736c9b;
          }
          if (*pbVar8 == 0x5d) {
            param3 = 1;
            *param1 = pbVar8 + 1;
          }
          else {
            if (*pbVar8 != 0x2c) goto code_r0x80736c7b;
            bVar2 = true;
            *param1 = pbVar8 + 1;
          }
        }
        piVar4 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      } while (bVar2);
    }
    goto code_r0x80737366;
  }
  if (bVar1 == 0x7b) {
    *param1 = pbVar8 + 1;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    dStack_20 = 0.0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_240(param2,&uStack_28);
    piVar4 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar12 = piVar4[2];
      if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar12 = piVar4[2];
      if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar12 = piVar4[2];
      if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    pbVar8 = (byte *)*param1;
    pbVar11 = (byte *)param1[1];
    if (pbVar8 < pbVar11) {
      do {
        if ((0x17 < *pbVar8 - 9) || ((1 << (*pbVar8 - 9 & 0x1f) & 0x800013U) == 0)) break;
        pbVar8 = pbVar8 + 1;
        *param1 = pbVar8;
      } while (pbVar8 != pbVar11);
    }
    if ((pbVar8 < pbVar11) && (*pbVar8 == 0x7d)) {
      param3 = 1;
      *param1 = pbVar8 + 1;
    }
    else {
      iVar12 = param3 + 1;
      uVar10 = 0x7b;
      do {
        pbVar8 = (byte *)*param1;
        pbVar11 = (byte *)param1[1];
        if (pbVar8 < pbVar11) {
          do {
            if ((0x17 < *pbVar8 - 9) || ((1 << (*pbVar8 - 9 & 0x1f) & 0x800013U) == 0)) break;
            pbVar8 = pbVar8 + 1;
            *param1 = pbVar8;
          } while (pbVar8 != pbVar11);
        }
        if ((pbVar11 <= pbVar8) || (*pbVar8 != 0x22)) {
          param3 = 0;
          iVar12 = param1[3];
          if (-1 < *(char *)((int)param1 + 0x13)) {
            iVar12 = (int)*(char *)((int)param1 + 0x13);
          }
          if (iVar12 == 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (param1 + 2,0x12eaab);
          }
          break;
        }
        bVar2 = false;
        uStack_30 = 0;
        uStack_38 = 0;
        param3 = 0;
        iVar6 = unnamed_function_7020(param1,&uStack_38);
        if (iVar6 != 0) {
          pbVar8 = (byte *)*param1;
          pbVar11 = (byte *)param1[1];
          if (pbVar8 < pbVar11) {
            do {
              if ((0x17 < *pbVar8 - 9) || ((1 << (*pbVar8 - 9 & 0x1f) & 0x800013U) == 0)) break;
              pbVar8 = pbVar8 + 1;
              *param1 = pbVar8;
            } while (pbVar8 != pbVar11);
          }
          if ((pbVar8 < pbVar11) && (*pbVar8 == 0x3a)) {
            *param1 = pbVar8 + 1;
            dStack_20 = 0.0;
            piStack_18 = (int *)0x0;
            piStack_14 = (int *)0x0;
            piStack_10 = (int *)0x0;
            piStack_c = (int *)0x0;
            piStack_8 = (int *)0x0;
            piStack_4 = (int *)0x0;
            bVar2 = false;
            uStack_28 = 0;
            iVar6 = unnamed_function_7019(param1,&uStack_28,iVar12);
            if (iVar6 == 0) {
code_r0x807367e1:
              param3 = 0;
              bVar2 = false;
            }
            else {
              iVar6 = (int)uStack_30._3_1_;
              iStack_3c = uStack_38._4_4_;
              if (-1 < iVar6) {
                iStack_3c = iVar6;
              }
              puStack_40 = (undefined8 *)uStack_38;
              if (-1 < iVar6) {
                puStack_40 = &uStack_38;
              }
              auStack_e8._1_7_ = uStack_27;
              auStack_e8[0] = uStack_28;
              auStack_e8._8_8_ = dStack_20;
              auStack_d8._4_4_ = piStack_14;
              auStack_d8._0_4_ = piStack_18;
              auStack_d8._8_4_ = piStack_10;
              auStack_d8._12_4_ = piStack_c;
              piStack_18 = (int *)0x0;
              piStack_14 = (int *)0x0;
              piStack_10 = (int *)0x0;
              piStack_c = (int *)0x0;
              uStack_c8 = CONCAT44(piStack_4,piStack_8);
              piStack_8 = (int *)0x0;
              piStack_4 = (int *)0x0;
              uStack_c0 = CONCAT44(iStack_3c,puStack_40);
              auStack_68 = auStack_e8;
              auStack_58 = auStack_d8;
              uStack_48 = uStack_c8;
              unnamed_function_7016(param2,&uStack_c0,auStack_e8);
              pbVar8 = (byte *)*param1;
              pbVar11 = (byte *)param1[1];
              if (pbVar8 < pbVar11) {
                do {
                  if ((0x17 < *pbVar8 - 9) || ((1 << (*pbVar8 - 9 & 0x1f) & 0x800013U) == 0)) break;
                  pbVar8 = pbVar8 + 1;
                  *param1 = pbVar8;
                } while (pbVar8 != pbVar11);
              }
              if (pbVar11 <= pbVar8) {
code_r0x807367d6:
                unnamed_function_7021(param1,0x11f629);
                goto code_r0x807367e1;
              }
              if (*pbVar8 == 0x7d) {
                *param1 = pbVar8 + 1;
                param3 = 1;
              }
              else {
                if (*pbVar8 != 0x2c) goto code_r0x807367d6;
                bVar2 = true;
                *param1 = pbVar8 + 1;
                param3 = uVar10;
              }
            }
            piVar4 = piStack_4;
            if ((piStack_4 != (int *)0x0) &&
               (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
              iVar6 = piVar4[2];
              if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            piVar4 = piStack_c;
            if ((piStack_c != (int *)0x0) &&
               (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
              iVar6 = piVar4[2];
              if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            piVar4 = piStack_14;
            if ((piStack_14 != (int *)0x0) &&
               (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
              iVar6 = piVar4[2];
              if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
          }
          else {
            bVar2 = false;
            iVar6 = param1[3];
            if (-1 < *(char *)((int)param1 + 0x13)) {
              iVar6 = (int)*(char *)((int)param1 + 0x13);
            }
            if (iVar6 == 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                        (param1 + 2,0x139a41);
              param3 = 0;
            }
            else {
              param3 = 0;
            }
          }
        }
        if (uStack_30 < 0) {
          unnamed_function_14769((undefined8 *)uStack_38);
        }
        uVar10 = param3;
      } while (bVar2);
    }
    goto code_r0x80737366;
  }
  if ((int)pbVar11 - (int)pbVar8 < 4) {
code_r0x807370d7:
    if ((bVar1 == 0x2b) || ((pbVar5 = pbVar8, bVar1 != 0x2c && (bVar1 == 0x2d)))) {
      *param1 = pbVar8 + 1;
      pbVar5 = pbVar8 + 1;
    }
    if (pbVar5 < pbVar11) {
      iVar12 = (int)pbVar11 - (int)pbVar5;
      pbVar9 = pbVar5 + iVar12;
      pbVar11 = pbVar5;
      do {
        uVar10 = (uint)*pbVar11;
        if (((9 < (uVar10 - 0x30 & 0xff)) &&
            ((1 << (uVar10 - 0x2b & 0x1f) & 0x400000dU) == 0 || 0x1a < uVar10 - 0x2b)) &&
           (pbVar5 = pbVar11, uVar10 != 0x65)) break;
        pbVar11 = pbVar11 + 1;
        *param1 = pbVar11;
        iVar12 = iVar12 + -1;
        pbVar5 = pbVar9;
      } while (iVar12 != 0);
    }
    if (pbVar8 == pbVar5) {
      unnamed_function_7021(param1,0x137c62);
      param3 = 0;
      goto code_r0x80737366;
    }
    uVar10 = (int)pbVar5 - (int)pbVar8;
    if (0x7fffffee < uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar10 < 0xb) {
      uStack_30 = CONCAT13((char)uVar10,(undefined3)uStack_30);
      puVar7 = &uStack_38;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar10 & 0x7ffffff0) + 0x80000010;
      uStack_38 = CONCAT44(uVar10,puVar7);
    }
    if (uVar10 != 0) {
      memory_copy(0,0,uVar10,pbVar8,puVar7);
    }
    *(undefined1 *)(uVar10 + (int)puVar7) = 0;
    iVar12 = uStack_30;
    puVar7 = (undefined8 *)uStack_38;
    param1_00 = (undefined8 *)uStack_38;
    if (-1 < uStack_30) {
      param1_00 = &uStack_38;
    }
    dStack_20 = unnamed_function_14765(param1_00,0);
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 2;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
    unnamed_function_240(param2,&uStack_28);
    piVar4 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (iVar12 < 0) {
      unnamed_function_14769(puVar7);
    }
  }
  else {
    if (*(int *)pbVar8 == 0x65757274) {
      *param1 = pbVar8 + 4;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      dStack_20 = 1.0;
      param3 = 1;
      uStack_28 = 1;
      piStack_10 = (int *)0x0;
      piStack_c = (int *)0x0;
      piStack_8 = (int *)0x0;
      piStack_4 = (int *)0x0;
      unnamed_function_240(param2,&uStack_28);
      unnamed_function_517(&uStack_28);
      goto code_r0x80737366;
    }
    if (((int)pbVar11 - (int)pbVar8 != 4) && (*(int *)pbVar8 == 0x736c6166 && pbVar8[4] == 0x65)) {
      *param1 = pbVar8 + 5;
      param3 = 1;
      uStack_28 = 1;
      dStack_20 = 0.0;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      piStack_10 = (int *)0x0;
      piStack_c = (int *)0x0;
      piStack_8 = (int *)0x0;
      piStack_4 = (int *)0x0;
      unnamed_function_240(param2,&uStack_28);
      unnamed_function_517(&uStack_28);
      goto code_r0x80737366;
    }
    if (*(int *)pbVar8 != 0x6c6c756e) goto code_r0x807370d7;
    *param1 = pbVar8 + 4;
    piStack_8 = (int *)0x0;
    piStack_4 = (int *)0x0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    dStack_20 = 0.0;
    unnamed_function_240(param2,&uStack_28);
    unnamed_function_517(&uStack_28);
  }
  param3 = 1;
code_r0x80737366:
  return param3 & 1;
}



/* F7020   WASM index 7020  Address 0x8073737c */

undefined4 unnamed_function_7020(int *param1,undefined4 param2)

{
  char cVar1;
  uint param2_00;
  uint param2_01;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uStack_8;
  uint uStack_4;
  
  pcVar4 = (char *)(*param1 + 1);
  *param1 = (int)pcVar4;
  pcVar5 = (char *)param1[1];
  if (pcVar4 < pcVar5) {
    do {
      *param1 = (int)(pcVar4 + 1);
      cVar1 = *pcVar4;
      if (cVar1 == '\\') {
        if (pcVar5 <= pcVar4 + 1) break;
        *param1 = (int)(pcVar4 + 2);
        cVar1 = pcVar4[1];
        if (cVar1 == '\"') {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param2,0x22);
        }
        else {
          if (((((cVar1 == '#') || (cVar1 == '$')) || (cVar1 == '%')) ||
              ((cVar1 == '&' || (cVar1 == '\'')))) ||
             (((cVar1 == '(' || ((cVar1 == ')' || (cVar1 == '*')))) ||
              ((cVar1 == '+' || (((cVar1 == ',' || (cVar1 == '-')) || (cVar1 == '.')))))))) {
code_r0x8073756e:
            iVar6 = (int)*(char *)((int)param1 + 0x13);
            iVar2 = param1[3];
            if (iVar6 >= 0) {
              iVar2 = iVar6;
            }
            if (iVar2 == 0) {
              if (iVar6 < 0) {
                param1[3] = 10;
                piVar3 = (int *)param1[2];
              }
              else {
                *(undefined1 *)((int)param1 + 0x13) = 10;
                piVar3 = param1 + 2;
              }
              *(undefined1 *)((int)piVar3 + 10) = 0;
              *(undefined2 *)(piVar3 + 2) = uRam00142ffb;
              *(undefined8 *)piVar3 = uRam00142ff3;
              return 0;
            }
            return 0;
          }
          if (cVar1 == '/') {
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                      (param2,0x2f);
          }
          else {
            if (((((cVar1 == '0') || (cVar1 == '1')) ||
                 ((cVar1 == '2' || ((cVar1 == '3' || (cVar1 == '4')))))) ||
                ((cVar1 == '5' ||
                 ((((((cVar1 == '6' || (cVar1 == '7')) || (cVar1 == '8')) ||
                    ((cVar1 == '9' || (cVar1 == ':')))) ||
                   (((cVar1 == ';' || ((cVar1 == '<' || (cVar1 == '=')))) || (cVar1 == '>')))) ||
                  ((((((cVar1 == '?' || (cVar1 == '@')) || (cVar1 == 'A')) ||
                     ((cVar1 == 'B' || (cVar1 == 'C')))) || (cVar1 == 'D')) ||
                   (((cVar1 == 'E' || (cVar1 == 'F')) ||
                    ((cVar1 == 'G' || (((cVar1 == 'H' || (cVar1 == 'I')) || (cVar1 == 'J')))))))))))
                 ))) || (((((cVar1 == 'K' || (cVar1 == 'L')) || (cVar1 == 'M')) ||
                          ((((cVar1 == 'N' || (cVar1 == 'O')) ||
                            ((cVar1 == 'P' || (((cVar1 == 'Q' || (cVar1 == 'R')) || (cVar1 == 'S')))
                             ))) || ((cVar1 == 'T' || (cVar1 == 'U')))))) ||
                         ((cVar1 == 'V' ||
                          (((cVar1 == 'W' || (cVar1 == 'X')) ||
                           ((cVar1 == 'Y' || ((cVar1 == 'Z' || (cVar1 == '['))))))))))))
            goto code_r0x8073756e;
            if (cVar1 == '\\') {
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                        (param2,0x5c);
            }
            else {
              if ((((cVar1 == ']') || (cVar1 == '^')) || (cVar1 == '_')) ||
                 ((cVar1 == '`' || (cVar1 == 'a')))) goto code_r0x8073756e;
              if (cVar1 == 'b') {
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                          (param2,8);
              }
              else {
                if (((cVar1 == 'c') || (cVar1 == 'd')) || (cVar1 == 'e')) goto code_r0x8073756e;
                if (cVar1 == 'f') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                            (param2,0xc);
                }
                else {
                  if ((((cVar1 == 'g') || (cVar1 == 'h')) || (cVar1 == 'i')) ||
                     (((cVar1 == 'j' || (cVar1 == 'k')) || ((cVar1 == 'l' || (cVar1 == 'm'))))))
                  goto code_r0x8073756e;
                  if (cVar1 == 'n') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                              (param2,10);
                  }
                  else {
                    if (((cVar1 == 'o') || (cVar1 == 'p')) || (cVar1 == 'q')) goto code_r0x8073756e;
                    if (cVar1 == 'r') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                                (param2,0xd);
                    }
                    else {
                      if (cVar1 == 's') goto code_r0x8073756e;
                      if (cVar1 == 't') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                                  (param2,9);
                      }
                      else {
                        if (cVar1 != 'u') goto code_r0x8073756e;
                        iVar2 = unnamed_function_7025(param1,&uStack_4);
                        param2_01 = uStack_4;
                        if (iVar2 == 0) {
                          return 0;
                        }
                        if ((uStack_4 & 0xfffffc00) == 0xd800) {
                          pcVar4 = (char *)*param1;
                          if (param1[1] - (int)pcVar4 < 6) {
                            unnamed_function_2039(param2,uStack_4);
                          }
                          else if (*pcVar4 == '\\') {
                            if (pcVar4[1] == 'u') {
                              *param1 = (int)(pcVar4 + 2);
                              iVar2 = unnamed_function_7025(param1,&uStack_8);
                              param2_00 = uStack_8;
                              if (iVar2 == 0) {
                                return 0;
                              }
                              if ((uStack_8 & 0xfffffc00) == 0xdc00) {
                                unnamed_function_2039
                                          (param2,param2_01 * 0x400 + uStack_8 + -0x35fdc00);
                              }
                              else {
                                unnamed_function_2039(param2,param2_01);
                                unnamed_function_2039(param2,param2_00);
                              }
                            }
                            else {
                              unnamed_function_2039(param2,uStack_4);
                            }
                          }
                          else {
                            unnamed_function_2039(param2,uStack_4);
                          }
                        }
                        else {
                          unnamed_function_2039(param2,uStack_4);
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
      else {
        if (cVar1 == '\"') {
          return 1;
        }
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param2,(int)cVar1);
      }
      pcVar4 = (char *)*param1;
      pcVar5 = (char *)param1[1];
    } while (pcVar4 < pcVar5);
  }
  iVar2 = param1[3];
  if (-1 < *(char *)((int)param1 + 0x13)) {
    iVar2 = (int)*(char *)((int)param1 + 0x13);
  }
  if (iVar2 == 0) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param1 + 2,0x13fb17);
  }
  return 0;
}



/* F7021   WASM index 7021  Address 0x80737622 */

void unnamed_function_7021(int param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (-1 < *(char *)(param1 + 0x13)) {
    iVar1 = (int)*(char *)(param1 + 0x13);
  }
  if (iVar1 == 0) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (param1 + 8,param2);
  }
  return;
}



/* F7022   WASM index 7022  Address 0x80737649 */

/* WARNING: Removing unreachable block (ram,0x80737878) */

void unnamed_function_7022(char *param1,int *param2)

{
  char cVar1;
  bool bVar2;
  undefined4 *******param8;
  char *******pppppppcVar3;
  uint uVar4;
  double dVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint param1_00;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  int aiStack_60 [2];
  double dStack_58;
  undefined4 ******ppppppuStack_4c;
  uint uStack_48;
  char cStack_41;
  char ******ppppppcStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  char acStack_30 [48];
  
  cVar1 = *param1;
  if (cVar1 == '\0') {
    iVar6 = (param2[2] & 0x7fffffffU) - 1;
    bVar2 = -1 < *(char *)((int)param2 + 0xb);
    if (bVar2) {
      iVar6 = 10;
    }
    iVar8 = param2[1];
    if (bVar2) {
      iVar8 = (int)*(char *)((int)param2 + 0xb);
    }
    if ((uint)(iVar6 - iVar8) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (param2,iVar6,(iVar8 - iVar6) + 4,iVar8,iVar8,0,4,0x13b969);
    }
    else {
      piVar7 = (int *)*param2;
      if (bVar2) {
        piVar7 = param2;
      }
      *(undefined4 *)((int)piVar7 + iVar8) = 0x6c6c756e;
      iVar8 = iVar8 + 4;
      if (*(char *)((int)param2 + 0xb) < '\0') {
        param2[1] = iVar8;
      }
      else {
        *(byte *)((int)param2 + 0xb) = (byte)iVar8 & 0x7f;
      }
      *(undefined1 *)(iVar8 + (int)piVar7) = 0;
    }
  }
  else if (cVar1 == '\x01') {
    uVar9 = 0x141396;
    if (*(double *)(param1 + 8) == 0.0) {
      uVar9 = 0x1424b9;
    }
    uVar12 = 4;
    if (*(double *)(param1 + 8) == 0.0) {
      uVar12 = 5;
    }
    iVar6 = (param2[2] & 0x7fffffffU) - 1;
    bVar2 = -1 < *(char *)((int)param2 + 0xb);
    if (bVar2) {
      iVar6 = 10;
    }
    iVar8 = param2[1];
    if (bVar2) {
      iVar8 = (int)*(char *)((int)param2 + 0xb);
    }
    if ((uint)(iVar6 - iVar8) < uVar12) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (param2,iVar6,(uVar12 + iVar8) - iVar6,iVar8,iVar8,0,uVar12,uVar9);
    }
    else {
      piVar7 = (int *)*param2;
      if (bVar2) {
        piVar7 = param2;
      }
      if (uVar12 != 0) {
        memory_copy(0,0,uVar12,uVar9,iVar8 + (int)piVar7);
      }
      iVar8 = uVar12 + iVar8;
      if (*(char *)((int)param2 + 0xb) < '\0') {
        param2[1] = iVar8;
      }
      else {
        *(byte *)((int)param2 + 0xb) = (byte)iVar8 & 0x7f;
      }
      *(undefined1 *)(iVar8 + (int)piVar7) = 0;
    }
  }
  else if (cVar1 == '\x02') {
    dVar15 = *(double *)(param1 + 8);
    if ((ulonglong)((longlong)dVar15 << 1) < 0xffe0000000000000) {
      if (dVar15 == 0.0) {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param2,0x30);
      }
      else {
        if (dVar15 < 0.0) {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param2,0x2d);
          dVar15 = -dVar15;
        }
        iVar6 = 0;
        do {
          aiStack_60[0] = iVar6;
          dStack_58 = dVar15;
          unnamed_function_14718(acStack_30,0x28,0x145ba5,aiStack_60);
          dVar5 = unnamed_function_14765(acStack_30,0);
          if (dVar5 == dVar15) break;
          bVar2 = iVar6 != 0x10;
          iVar6 = iVar6 + 1;
        } while (bVar2);
        uStack_38 = 0;
        ppppppcStack_40 = (char ******)0x0;
        uStack_3c = 0;
        for (pcVar10 = acStack_30; (cVar1 = *pcVar10, cVar1 != '\0' && (cVar1 != 'e'));
            pcVar10 = pcVar10 + 1) {
          if (((int)cVar1 - 0x30U & 0xff) < 10) {
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                      (&ppppppcStack_40,(int)cVar1);
          }
        }
        uVar4 = unnamed_function_14730(pcVar10 + 1);
        uVar11 = (uint)uStack_38._3_1_;
        uVar12 = uStack_3c;
        if (-1 < (int)uVar11) {
          uVar12 = uVar11;
        }
        while (1 < uVar12) {
          pppppppcVar3 = (char *******)ppppppcStack_40;
          if (-1 < (int)uVar11) {
            pppppppcVar3 = &ppppppcStack_40;
          }
          if (*(char *)((int)pppppppcVar3 + (uVar12 - 1)) != '0') break;
          uVar12 = uVar12 - 1;
          if ((int)uVar11 < 0) {
            uStack_3c = uVar12;
            pppppppcVar3 = (char *******)ppppppcStack_40;
          }
          else {
            uStack_38 = CONCAT13((char)uVar12,(undefined3)uStack_38) & 0x7fffffff;
            pppppppcVar3 = &ppppppcStack_40;
          }
          *(char *)((int)pppppppcVar3 + uVar12) = '\0';
          uVar11 = (uint)uStack_38._3_1_;
          uVar12 = uStack_3c;
          if (-1 < (int)uVar11) {
            uVar12 = uVar11;
          }
        }
        iVar6 = uVar4 + 1;
        if (((int)uVar4 < 0x15) && ((int)uVar12 <= iVar6)) {
          pppppppcVar3 = (char *******)ppppppcStack_40;
          if (-1 < (int)uVar11) {
            pppppppcVar3 = &ppppppcStack_40;
          }
          iVar8 = (param2[2] & 0x7fffffffU) - 1;
          iVar14 = (int)*(char *)((int)param2 + 0xb);
          if (-1 < iVar14) {
            iVar8 = 10;
          }
          iVar13 = param2[1];
          if (-1 < iVar14) {
            iVar13 = iVar14;
          }
          if ((uint)(iVar8 - iVar13) < uVar12) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param2,iVar8,(uVar12 + iVar13) - iVar8,iVar13,iVar13,0,uVar12,pppppppcVar3);
          }
          else if (uVar12 != 0) {
            piVar7 = (int *)*param2;
            if (-1 < iVar14) {
              piVar7 = param2;
            }
            if (uVar12 != 0) {
              memory_copy(0,0,uVar12,pppppppcVar3,iVar13 + (int)piVar7);
            }
            iVar13 = uVar12 + iVar13;
            if (*(char *)((int)param2 + 0xb) < '\0') {
              param2[1] = iVar13;
            }
            else {
              *(byte *)((int)param2 + 0xb) = (byte)iVar13 & 0x7f;
            }
            *(undefined1 *)(iVar13 + (int)piVar7) = 0;
          }
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                    (param2,iVar6 - uVar12,0x30);
        }
        else if (uVar4 < 0x15) {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
                    (param2,&ppppppcStack_40,0,iVar6);
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param2,0x2e);
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
                    (param2,&ppppppcStack_40,iVar6,0xffffffff);
        }
        else if (uVar4 < 0xfffffffa) {
          pppppppcVar3 = (char *******)ppppppcStack_40;
          if (-1 < (int)uVar11) {
            pppppppcVar3 = &ppppppcStack_40;
          }
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param2,(int)*(char *)pppppppcVar3);
          if (1 < (int)uVar12) {
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                      (param2,0x2e);
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
                      (param2,&ppppppcStack_40,1,0xffffffff);
          }
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param2,0x65);
          uVar9 = 0x2d;
          if (-1 < (int)uVar4) {
            uVar9 = 0x2b;
          }
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param2,uVar9);
          export::_ZNSt3__29to_stringEi
                    (&ppppppuStack_4c,(uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f));
          param8 = (undefined4 *******)ppppppuStack_4c;
          if (-1 < cStack_41) {
            uStack_48 = (int)cStack_41;
            param8 = &ppppppuStack_4c;
          }
          iVar6 = (param2[2] & 0x7fffffffU) - 1;
          iVar8 = (int)*(char *)((int)param2 + 0xb);
          if (-1 < iVar8) {
            iVar6 = 10;
          }
          iVar14 = param2[1];
          if (-1 < iVar8) {
            iVar14 = iVar8;
          }
          if ((uint)(iVar6 - iVar14) < uStack_48) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param2,iVar6,(uStack_48 + iVar14) - iVar6,iVar14,iVar14,0,uStack_48,param8);
          }
          else if (uStack_48 != 0) {
            piVar7 = (int *)*param2;
            if (-1 < iVar8) {
              piVar7 = param2;
            }
            if (uStack_48 != 0) {
              memory_copy(0,0,uStack_48,param8,iVar14 + (int)piVar7);
            }
            iVar14 = uStack_48 + iVar14;
            if (*(char *)((int)param2 + 0xb) < '\0') {
              param2[1] = iVar14;
            }
            else {
              *(byte *)((int)param2 + 0xb) = (byte)iVar14 & 0x7f;
            }
            *(undefined1 *)(iVar14 + (int)piVar7) = 0;
          }
          if (cStack_41 < '\0') {
            unnamed_function_14769(ppppppuStack_4c);
          }
        }
        else {
          iVar6 = (param2[2] & 0x7fffffffU) - 1;
          bVar2 = -1 < *(char *)((int)param2 + 0xb);
          if (bVar2) {
            iVar6 = 10;
          }
          iVar8 = param2[1];
          if (bVar2) {
            iVar8 = (int)*(char *)((int)param2 + 0xb);
          }
          if ((uint)(iVar6 - iVar8) < 2) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param2,iVar6,(iVar8 - iVar6) + 2,iVar8,iVar8,0,2,0x16a6fe);
          }
          else {
            piVar7 = (int *)*param2;
            if (bVar2) {
              piVar7 = param2;
            }
            *(undefined2 *)((int)piVar7 + iVar8) = 0x2e30;
            iVar8 = iVar8 + 2;
            if (*(char *)((int)param2 + 0xb) < '\0') {
              param2[1] = iVar8;
            }
            else {
              *(byte *)((int)param2 + 0xb) = (byte)iVar8 & 0x7f;
            }
            *(undefined1 *)(iVar8 + (int)piVar7) = 0;
          }
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                    (param2,uVar4 ^ 0xffffffff,0x30);
          uVar12 = uStack_3c;
          pppppppcVar3 = (char *******)ppppppcStack_40;
          if (-1 < uStack_38._3_1_) {
            uVar12 = (int)uStack_38._3_1_;
            pppppppcVar3 = &ppppppcStack_40;
          }
          iVar6 = (param2[2] & 0x7fffffffU) - 1;
          iVar8 = (int)*(char *)((int)param2 + 0xb);
          if (-1 < iVar8) {
            iVar6 = 10;
          }
          iVar14 = param2[1];
          if (-1 < iVar8) {
            iVar14 = iVar8;
          }
          if ((uint)(iVar6 - iVar14) < uVar12) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param2,iVar6,(uVar12 + iVar14) - iVar6,iVar14,iVar14,0,uVar12,pppppppcVar3);
          }
          else if (uVar12 != 0) {
            piVar7 = (int *)*param2;
            if (-1 < iVar8) {
              piVar7 = param2;
            }
            if (uVar12 != 0) {
              memory_copy(0,0,uVar12,pppppppcVar3,iVar14 + (int)piVar7);
            }
            iVar14 = uVar12 + iVar14;
            if (*(char *)((int)param2 + 0xb) < '\0') {
              param2[1] = iVar14;
            }
            else {
              *(byte *)((int)param2 + 0xb) = (byte)iVar14 & 0x7f;
            }
            *(undefined1 *)(iVar14 + (int)piVar7) = 0;
          }
        }
        if ((int)uStack_38 < 0) {
          unnamed_function_14769(ppppppcStack_40);
        }
      }
    }
    else {
      uVar12 = (param2[2] & 0x7fffffffU) - 1;
      iVar6 = (int)*(char *)((int)param2 + 0xb);
      bVar2 = -1 < iVar6;
      if (bVar2) {
        uVar12 = 10;
      }
      iVar8 = param2[1];
      if (bVar2) {
        iVar8 = iVar6;
      }
      if (uVar12 - iVar8 < 4) {
        uVar4 = iVar8 + 4;
        if (0x7fffffee < uVar4) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar11 = uVar4;
        if (uVar4 <= uVar12 << 1) {
          uVar11 = uVar12 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar12 < 0x3fffffe8) {
          param1_00 = (uVar11 & 0x7ffffff0) + 0x10;
        }
        iVar14 = export::_Znwm(param1_00);
        iVar13 = *param2;
        if (iVar8 != 0) {
          piVar7 = (int *)iVar13;
          if (-1 < iVar6) {
            piVar7 = param2;
          }
          memory_copy(0,0,iVar8,piVar7,iVar14);
        }
        *(undefined1 *)(uVar4 + iVar14) = 0;
        *(undefined4 *)(iVar8 + iVar14) = 0x6c6c756e;
        if (iVar6 < 0) {
          unnamed_function_14769(iVar13);
        }
        param2[1] = uVar4;
        *param2 = iVar14;
        param2[2] = param1_00 | 0x80000000;
      }
      else {
        piVar7 = (int *)*param2;
        if (bVar2) {
          piVar7 = param2;
        }
        *(undefined4 *)((int)piVar7 + iVar8) = 0x6c6c756e;
        iVar8 = iVar8 + 4;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          param2[1] = iVar8;
        }
        else {
          *(byte *)((int)param2 + 0xb) = (byte)iVar8 & 0x7f;
        }
        *(undefined1 *)(iVar8 + (int)piVar7) = 0;
      }
    }
  }
  else if (cVar1 == '\x03') {
    unnamed_function_7023(param2,*(undefined4 *)(param1 + 0x10));
  }
  else if (cVar1 == '\x04') {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc(param2,0x5b)
    ;
    if (((*(undefined4 **)(param1 + 0x18))[1] != 0) &&
       (unnamed_function_7022((char *)**(undefined4 **)(param1 + 0x18),param2),
       1 < *(uint *)(*(int *)(param1 + 0x18) + 4))) {
      iVar6 = 0x28;
      uVar12 = 1;
      do {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param2,0x2c);
        unnamed_function_7022((char *)(**(int **)(param1 + 0x18) + iVar6),param2);
        iVar6 = iVar6 + 0x28;
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(*(int *)(param1 + 0x18) + 4));
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc(param2,0x5d)
    ;
  }
  else if (cVar1 == '\x05') {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc(param2,0x7b)
    ;
    if ((*(undefined4 **)(param1 + 0x20))[1] != 0) {
      unnamed_function_7023(param2,**(undefined4 **)(param1 + 0x20));
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param2,0x3a);
      unnamed_function_7022((char *)(**(int **)(param1 + 0x20) + 0x10),param2);
      if (1 < *(uint *)(*(int *)(param1 + 0x20) + 4)) {
        iVar6 = 0x38;
        uVar12 = 1;
        do {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param2,0x2c);
          unnamed_function_7023(param2,**(int **)(param1 + 0x20) + iVar6);
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (param2,0x3a);
          unnamed_function_7022((char *)(**(int **)(param1 + 0x20) + iVar6 + 0x10),param2);
          iVar6 = iVar6 + 0x38;
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(*(int *)(param1 + 0x20) + 4));
      }
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc(param2,0x7d)
    ;
  }
  return;
}



/* F7023   WASM index 7023  Address 0x80737fb9 */

void unnamed_function_7023(undefined4 *param1,byte *param2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint auStack_10 [2];
  undefined1 auStack_8 [8];
  
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc(param1,0x22);
  iVar7 = (int)(char)param2[0xb];
  iVar6 = *(int *)(param2 + 4);
  if (-1 < iVar7) {
    iVar6 = iVar7;
  }
  if (iVar6 != 0) {
    pbVar5 = *(byte **)param2;
    if (-1 < iVar7) {
      pbVar5 = param2;
    }
    do {
      uVar2 = (uint)*pbVar5;
      if (uVar2 == 8) {
        iVar7 = (param1[2] & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          iVar7 = 10;
        }
        iVar3 = param1[1];
        if (bVar1) {
          iVar3 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(iVar7 - iVar3) < 2) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,iVar7,(iVar3 - iVar7) + 2,iVar3,iVar3,0,2,0x148140);
        }
        else {
          puVar4 = (undefined4 *)*param1;
          if (bVar1) {
            puVar4 = param1;
          }
          *(undefined2 *)((int)puVar4 + iVar3) = 0x625c;
          iVar3 = iVar3 + 2;
          if (*(char *)((int)param1 + 0xb) < '\0') {
            param1[1] = iVar3;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
          }
          *(undefined1 *)(iVar3 + (int)puVar4) = 0;
        }
      }
      else if (uVar2 == 9) {
        iVar7 = (param1[2] & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          iVar7 = 10;
        }
        iVar3 = param1[1];
        if (bVar1) {
          iVar3 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(iVar7 - iVar3) < 2) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,iVar7,(iVar3 - iVar7) + 2,iVar3,iVar3,0,2,0x133dea);
        }
        else {
          puVar4 = (undefined4 *)*param1;
          if (bVar1) {
            puVar4 = param1;
          }
          *(undefined2 *)((int)puVar4 + iVar3) = 0x745c;
          iVar3 = iVar3 + 2;
          if (*(char *)((int)param1 + 0xb) < '\0') {
            param1[1] = iVar3;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
          }
          *(undefined1 *)(iVar3 + (int)puVar4) = 0;
        }
      }
      else if (uVar2 == 10) {
        iVar7 = (param1[2] & 0x7fffffff) - 1;
        bVar1 = -1 < *(char *)((int)param1 + 0xb);
        if (bVar1) {
          iVar7 = 10;
        }
        iVar3 = param1[1];
        if (bVar1) {
          iVar3 = (int)*(char *)((int)param1 + 0xb);
        }
        if ((uint)(iVar7 - iVar3) < 2) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (param1,iVar7,(iVar3 - iVar7) + 2,iVar3,iVar3,0,2,0x13abc0);
        }
        else {
          puVar4 = (undefined4 *)*param1;
          if (bVar1) {
            puVar4 = param1;
          }
          *(undefined2 *)((int)puVar4 + iVar3) = 0x6e5c;
          iVar3 = iVar3 + 2;
          if (*(char *)((int)param1 + 0xb) < '\0') {
            param1[1] = iVar3;
          }
          else {
            *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
          }
          *(undefined1 *)(iVar3 + (int)puVar4) = 0;
        }
      }
      else {
        if (uVar2 == 0xb) goto code_r0x807383e6;
        if (uVar2 == 0xc) {
          iVar7 = (param1[2] & 0x7fffffff) - 1;
          bVar1 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar1) {
            iVar7 = 10;
          }
          iVar3 = param1[1];
          if (bVar1) {
            iVar3 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar7 - iVar3) < 2) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar7,(iVar3 - iVar7) + 2,iVar3,iVar3,0,2,0x140c19);
          }
          else {
            puVar4 = (undefined4 *)*param1;
            if (bVar1) {
              puVar4 = param1;
            }
            *(undefined2 *)((int)puVar4 + iVar3) = 0x665c;
            iVar3 = iVar3 + 2;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              param1[1] = iVar3;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
            }
            *(undefined1 *)(iVar3 + (int)puVar4) = 0;
          }
        }
        else if (uVar2 == 0xd) {
          iVar7 = (param1[2] & 0x7fffffff) - 1;
          bVar1 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar1) {
            iVar7 = 10;
          }
          iVar3 = param1[1];
          if (bVar1) {
            iVar3 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar7 - iVar3) < 2) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar7,(iVar3 - iVar7) + 2,iVar3,iVar3,0,2,0x138481);
          }
          else {
            puVar4 = (undefined4 *)*param1;
            if (bVar1) {
              puVar4 = param1;
            }
            *(undefined2 *)((int)puVar4 + iVar3) = 0x725c;
            iVar3 = iVar3 + 2;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              param1[1] = iVar3;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
            }
            *(undefined1 *)(iVar3 + (int)puVar4) = 0;
          }
        }
        else if (((((((uVar2 == 0xe) || (uVar2 == 0xf)) || (uVar2 == 0x10)) ||
                   ((uVar2 == 0x11 || (uVar2 == 0x12)))) ||
                  (((uVar2 == 0x13 || ((uVar2 == 0x14 || (uVar2 == 0x15)))) || (uVar2 == 0x16)))) ||
                 ((((uVar2 == 0x17 || (uVar2 == 0x18)) || (uVar2 == 0x19)) ||
                  (((uVar2 == 0x1a || (uVar2 == 0x1b)) ||
                   ((uVar2 == 0x1c || ((uVar2 == 0x1d || (uVar2 == 0x1e)))))))))) ||
                ((uVar2 == 0x1f || ((uVar2 == 0x20 || (uVar2 == 0x21)))))) {
code_r0x807383e6:
          if (uVar2 < 0x20) {
            auStack_10[0] = uVar2;
            unnamed_function_14718(auStack_8,8,0x12f808,auStack_10);
            iVar7 = (param1[2] & 0x7fffffff) - 1;
            bVar1 = -1 < *(char *)((int)param1 + 0xb);
            if (bVar1) {
              iVar7 = 10;
            }
            iVar3 = param1[1];
            if (bVar1) {
              iVar3 = (int)*(char *)((int)param1 + 0xb);
            }
            uVar2 = unnamed_function_14745(auStack_8);
            if ((uint)(iVar7 - iVar3) < uVar2) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (param1,iVar7,(uVar2 + iVar3) - iVar7,iVar3,iVar3,0,uVar2,auStack_8);
            }
            else if (uVar2 != 0) {
              puVar4 = (undefined4 *)*param1;
              if (bVar1) {
                puVar4 = param1;
              }
              if (uVar2 != 0) {
                memory_copy(0,0,uVar2,auStack_8,iVar3 + (int)puVar4);
              }
              iVar3 = uVar2 + iVar3;
              if (*(char *)((int)param1 + 0xb) < '\0') {
                param1[1] = iVar3;
              }
              else {
                *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
              }
              *(undefined1 *)(iVar3 + (int)puVar4) = 0;
            }
          }
          else {
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                      (param1,(int)(char)*pbVar5);
          }
        }
        else if (uVar2 == 0x22) {
          iVar7 = (param1[2] & 0x7fffffff) - 1;
          bVar1 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar1) {
            iVar7 = 10;
          }
          iVar3 = param1[1];
          if (bVar1) {
            iVar3 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar7 - iVar3) < 2) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar7,(iVar3 - iVar7) + 2,iVar3,iVar3,0,2,0x16d66a);
          }
          else {
            puVar4 = (undefined4 *)*param1;
            if (bVar1) {
              puVar4 = param1;
            }
            *(undefined2 *)((int)puVar4 + iVar3) = 0x225c;
            iVar3 = iVar3 + 2;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              param1[1] = iVar3;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
            }
            *(undefined1 *)(iVar3 + (int)puVar4) = 0;
          }
        }
        else {
          if (uVar2 != 0x5c) goto code_r0x807383e6;
          iVar7 = (param1[2] & 0x7fffffff) - 1;
          bVar1 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar1) {
            iVar7 = 10;
          }
          iVar3 = param1[1];
          if (bVar1) {
            iVar3 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar7 - iVar3) < 2) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar7,(iVar3 - iVar7) + 2,iVar3,iVar3,0,2,0x14fd69);
          }
          else {
            puVar4 = (undefined4 *)*param1;
            if (bVar1) {
              puVar4 = param1;
            }
            *(undefined2 *)((int)puVar4 + iVar3) = 0x5c5c;
            iVar3 = iVar3 + 2;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              param1[1] = iVar3;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
            }
            *(undefined1 *)(iVar3 + (int)puVar4) = 0;
          }
        }
      }
      pbVar5 = pbVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc(param1,0x22);
  return;
}



/* F7024   WASM index 7024  Address 0x8073857f */

void unnamed_function_7024(undefined8 *param1,undefined4 param2)

{
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  unnamed_function_7022(param2,param1);
  return;
}



/* F7025   WASM index 7025  Address 0x80738598 */

undefined4 unnamed_function_7025(undefined4 *param1,uint *param2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  
  pcVar6 = (char *)*param1;
  if (param1[1] - (int)pcVar6 < 4) {
    bVar1 = *(char *)((int)param1 + 0x13) < 0;
    iVar2 = param1[3];
    if (!bVar1) {
      iVar2 = (int)*(char *)((int)param1 + 0x13);
    }
    goto joined_r0x807385c9;
  }
  *param2 = 0;
  *param1 = pcVar6 + 1;
  iVar2 = -0x30;
  iVar7 = (int)*pcVar6;
  if ((iVar7 - 0x30U & 0xff) < 10) {
    iVar3 = -0x30;
code_r0x80738622:
    *param1 = pcVar6 + 2;
    *param2 = iVar3 + iVar7;
    iVar4 = (int)pcVar6[1];
    uVar8 = (iVar3 + iVar7) * 0x10;
    *param2 = uVar8;
    if (9 < (iVar4 - 0x30U & 0xff)) {
      if ((iVar4 - 0x61U & 0xff) < 6) {
        iVar2 = -0x57;
      }
      else {
        if (5 < (iVar4 - 0x41U & 0xff)) goto code_r0x8073877e;
        iVar2 = -0x37;
      }
    }
    *param1 = pcVar6 + 3;
    uVar8 = uVar8 | iVar4 + iVar2;
    *param2 = uVar8;
    iVar2 = (int)pcVar6[2];
    uVar8 = uVar8 << 4;
    *param2 = uVar8;
    if ((iVar2 - 0x30U & 0xff) < 10) {
      iVar7 = -0x30;
    }
    else if ((iVar2 - 0x61U & 0xff) < 6) {
      iVar7 = -0x57;
    }
    else {
      if (5 < (iVar2 - 0x41U & 0xff)) goto code_r0x8073877e;
      iVar7 = -0x37;
    }
    *param1 = pcVar6 + 4;
    uVar8 = uVar8 | iVar7 + iVar2;
    *param2 = uVar8;
    iVar2 = (int)pcVar6[3];
    uVar8 = uVar8 * 0x10;
    *param2 = uVar8;
    if ((iVar2 - 0x30U & 0xff) < 10) {
      *param2 = (iVar2 + uVar8) - 0x30;
      return 1;
    }
    if ((iVar2 - 0x61U & 0xff) < 6) {
      *param2 = uVar8 | iVar2 - 0x57U;
      return 1;
    }
    if ((iVar2 - 0x41U & 0xff) < 6) {
      *param2 = uVar8 | iVar2 - 0x37U;
      return 1;
    }
  }
  else {
    if ((iVar7 - 0x61U & 0xff) < 6) {
      iVar3 = -0x57;
      goto code_r0x80738622;
    }
    if ((iVar7 - 0x41U & 0xff) < 6) {
      iVar3 = -0x37;
      goto code_r0x80738622;
    }
  }
code_r0x8073877e:
  bVar1 = *(char *)((int)param1 + 0x13) < 0;
  iVar2 = param1[3];
  if (!bVar1) {
    iVar2 = (int)*(char *)((int)param1 + 0x13);
  }
joined_r0x807385c9:
  if (iVar2 == 0) {
    if (bVar1) {
      param1[3] = 10;
      puVar5 = (undefined8 *)param1[2];
    }
    else {
      *(undefined1 *)((int)param1 + 0x13) = 10;
      puVar5 = (undefined8 *)(param1 + 2);
    }
    *(undefined1 *)((int)puVar5 + 10) = 0;
    *(undefined2 *)(puVar5 + 1) = uRam00142ffb;
    *puVar5 = uRam00142ff3;
    return 0;
  }
  return 0;
}



/* F7026   WASM index 7026  Address 0x807387e6 */

void unnamed_function_7026(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e4984;
  param1_01 = iRam001e497c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e497c = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e497c;
  }
  iRam001e497c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7027   WASM index 7027  Address 0x8073884a */

void unnamed_function_7027(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e4990;
  if (iRam001e4990 != 0) {
    if (iRam001e4994 != 0) {
      iVar2 = iRam001e4994 * 0x18;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x18));
        }
        iVar2 = iVar2 + -0x18;
      } while (iVar2 != 0);
    }
    iRam001e4994 = (iVar1 - iRam001e4990) / 0x18;
    unnamed_function_14769(iRam001e4990);
  }
  return;
}



/* F7028   WASM index 7028  Address 0x807388cd */

void unnamed_function_7028(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e49a4;
  param1_01 = iRam001e499c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e499c = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e499c;
  }
  iRam001e499c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7029   WASM index 7029  Address 0x80738930 */

void unnamed_function_7029(undefined4 param1)

{
  if (iRam001e49b0 != 0) {
    unnamed_function_211(0x1e49b0,iRam001e49b0);
    unnamed_function_14769(iRam001e49b0);
  }
  return;
}



/* F7030   WASM index 7030  Address 0x8073895e */

void unnamed_function_7030(undefined4 param1)

{
  if (iRam001e49bc != 0) {
    uRam001e49c0 = 0;
    unnamed_function_14769(iRam001e49bc);
  }
  return;
}



/* F7031   WASM index 7031  Address 0x80738987 */

void unnamed_function_7031(undefined4 *param1,double param2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  double dStack_20;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  
  uVar1 = uRam001e4994;
  if (((3.0 <= param2) && ((bRam001e4978 & 1) != 0)) && (uRam001e4994 < 0x40)) {
    uVar3 = param1[1];
    if (uVar3 == 0) {
      uStack_3c = 0x3f;
      uStack_34 = CONCAT13(1,(undefined3)uStack_34);
    }
    else {
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar4 = *param1;
      if (uVar3 < 0xb) {
        uStack_34 = CONCAT13((char)uVar3,(undefined3)uStack_34);
        puVar2 = &uStack_3c;
      }
      else {
        puVar2 = (undefined2 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_34 = (uVar3 & 0x7ffffff0) + 0x80000010;
        uStack_3c = SUB42(puVar2,0);
        uStack_3a = (undefined2)((uint)puVar2 >> 0x10);
        uStack_38 = uVar3;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,uVar4,puVar2);
      }
      *(undefined1 *)((int)puVar2 + uVar3) = 0;
    }
    iStack_28 = uStack_34;
    uStack_30 = CONCAT44(uStack_38,CONCAT22(uStack_3a,uStack_3c));
    puStack_14 = (undefined8 *)(iRam001e4990 + uVar1 * 0x18);
    uStack_8 = 0x1e4990;
    puStack_c = &uStack_30;
    ppuStack_10 = &puStack_14;
    dStack_20 = param2;
    if (uRam001e4998 == uVar1) {
      unnamed_function_392(&ppuStack_10);
      puVar5 = puStack_14;
    }
    else {
      *(int *)(puStack_14 + 1) = uStack_34;
      *puStack_14 = uStack_30;
      uStack_30 = 0;
      iStack_28 = 0;
      puStack_14[2] = param2;
      puVar5 = puStack_14 + 3;
    }
    uRam001e4994 = ((int)puVar5 - iRam001e4990) / 0x18;
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
  }
  return;
}



/* F7032   WASM index 7032  Address 0x80738b31 */

undefined4 * unnamed_function_7032(undefined4 *param1,undefined4 param2)

{
  double dVar1;
  
  *param1 = param2;
  if (cRam001e4978 == '\x01') {
    dVar1 = import::h::now();
  }
  else {
    dVar1 = 0.0;
  }
  *(double *)(param1 + 2) = dVar1;
  return param1;
}



/* F7033   WASM index 7033  Address 0x80738b5d */

void unnamed_function_7033(int *param1)

{
  double dVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  
  if ((cRam001e4978 == '\x01') && (*(double *)(param1 + 2) != 0.0)) {
    iVar2 = *param1;
    dVar1 = import::h::now();
    iVar4 = 0x1e49d0;
    if (cRam001e49c8 == '\0') {
      iVar4 = 0x1e4af0;
    }
    pdVar3 = (double *)(iVar2 * 8 + iVar4);
    *pdVar3 = (dVar1 - *(double *)(param1 + 2)) + *pdVar3;
  }
  return;
}



/* F7034   WASM index 7034  Address 0x80738bba */

int * unnamed_function_7034(int *param1,undefined8 *param2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 *param2_00;
  undefined8 *param1_00;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  
  uVar14 = 0;
  param2_00 = *(undefined8 **)param2;
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  param1_00 = param2_00;
  if (bVar1) {
    param1_00 = param2;
  }
  iVar15 = *(int *)((int)param2 + 4);
  iVar11 = iVar15;
  if (bVar1) {
    iVar11 = (int)*(char *)((int)param2 + 0xb);
  }
  uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,iVar11);
  uVar6 = param1[1];
  if (uVar6 != 0) {
    uVar14 = uVar6 - 1 & uVar3;
    uVar7 = popcnt(uVar6);
    if ((1 < uVar7) && (uVar14 = uVar3, uVar6 <= uVar3)) {
      uVar14 = uVar3 % uVar6;
    }
    puVar12 = *(undefined4 **)(*param1 + uVar14 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar12, piVar5 != (int *)0x0)) {
      do {
        uVar9 = piVar5[1];
        if (uVar3 == uVar9) {
          iVar16 = (int)*(char *)((int)piVar5 + 0x13);
          iVar4 = piVar5[3];
          if (-1 < iVar16) {
            iVar4 = iVar16;
          }
          if (iVar4 == iVar11) {
            piVar13 = (int *)piVar5[2];
            if (-1 < iVar16) {
              piVar13 = piVar5 + 2;
            }
            iVar4 = unnamed_function_14743(piVar13,param1_00,iVar11);
            if (iVar4 == 0) goto code_r0x80739016;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar9 = uVar9 & uVar6 - 1;
          }
          else if (uVar6 <= uVar9) {
            uVar9 = uVar9 % uVar6;
          }
          if (uVar9 != uVar14) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  piVar5 = (int *)export::_Znwm(0x28);
  piVar5[1] = uVar3;
  *piVar5 = 0;
  if (bVar1) {
    piVar5[4] = *(int *)(param2 + 1);
    *(undefined8 *)(piVar5 + 2) = *param2;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar5 + 2,param2_00,iVar15);
  }
  *(undefined1 (*) [16])(piVar5 + 6) = ZEXT816(0);
  if ((float)(param1[3] + 1) <= (float)param1[4] * (float)uVar6) goto code_r0x80738f7b;
  uVar14 = (uint)((uVar6 & uVar6 - 1) != 0 || uVar6 < 3) | uVar6 << 1;
  uVar6 = (uint)CEIL((float)(param1[3] + 1) / (float)param1[4]);
  if (uVar14 <= uVar6) {
    uVar14 = uVar6;
  }
  if (uVar14 == 1) {
    uVar14 = 2;
  }
  else if ((uVar14 & uVar14 - 1) != 0) {
    uVar14 = export::_ZNSt3__212__next_primeEm(uVar14);
  }
  uVar6 = param1[1];
  if (uVar6 < uVar14) {
code_r0x80738dfd:
    if (0x3fffffff < uVar14) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar1 = false;
    iVar11 = export::_Znwm(uVar14 << 2);
code_r0x80738e15:
    iVar15 = *param1;
    *param1 = iVar11;
    if (iVar15 != 0) {
      unnamed_function_14769(iVar15);
    }
    param1[1] = uVar14;
    if (!bVar1) {
      iVar11 = *param1;
      if (uVar14 << 2 != 0) {
        memory_fill(0,uVar14 << 2,0,iVar11);
      }
      piVar13 = (int *)param1[2];
      if (piVar13 != (int *)0x0) {
        uVar6 = piVar13[1];
        uVar7 = popcnt(uVar14);
        if (uVar7 < 2) {
          uVar6 = uVar6 & uVar14 - 1;
        }
        else if (uVar14 <= uVar6) {
          uVar6 = uVar6 % uVar14;
        }
        *(int **)(iVar11 + uVar6 * 4) = param1 + 2;
        piVar8 = (int *)*piVar13;
        if (piVar8 != (int *)0x0) {
          do {
            uVar9 = piVar8[1];
            if (uVar7 < 2) {
              uVar9 = uVar9 & uVar14 - 1;
            }
            else if (uVar14 <= uVar9) {
              uVar9 = uVar9 % uVar14;
            }
            piVar2 = piVar8;
            if (uVar9 != uVar6) {
              piVar10 = (int *)(iVar11 + uVar9 * 4);
              if (*piVar10 == 0) {
                *piVar10 = (int)piVar13;
                uVar6 = uVar9;
              }
              else {
                *piVar13 = *piVar8;
                *piVar8 = *(int *)*piVar10;
                *(int **)*piVar10 = piVar8;
                piVar2 = piVar13;
              }
            }
            piVar8 = (int *)*piVar2;
            piVar13 = piVar2;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
  }
  else if (uVar14 < uVar6) {
    uVar7 = (uint)CEIL((float)(uint)param1[3] / (float)param1[4]);
    if ((uVar6 < 3) || (uVar9 = popcnt(uVar6), 1 < uVar9)) {
      uVar7 = export::_ZNSt3__212__next_primeEm(uVar7);
    }
    else {
      iVar11 = clz(uVar7 - 1);
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - iVar11 & 0x1f);
      }
    }
    if (uVar14 <= uVar7) {
      uVar14 = uVar7;
    }
    if (uVar14 < uVar6) {
      if (uVar14 != 0) goto code_r0x80738dfd;
      uVar14 = 0;
      bVar1 = true;
      iVar11 = 0;
      goto code_r0x80738e15;
    }
  }
  uVar6 = param1[1];
  if ((uVar6 & uVar6 - 1) == 0) {
    uVar14 = uVar6 - 1 & uVar3;
  }
  else {
    uVar14 = uVar3;
    if (uVar6 <= uVar3) {
      uVar14 = uVar3 % uVar6;
    }
  }
code_r0x80738f7b:
  iVar11 = *param1;
  puVar12 = (undefined4 *)(iVar11 + uVar14 * 4);
  piVar13 = (int *)*puVar12;
  if (piVar13 == (int *)0x0) {
    *piVar5 = param1[2];
    param1[2] = (int)piVar5;
    *puVar12 = param1 + 2;
    if (*piVar5 != 0) {
      uVar14 = *(uint *)(*piVar5 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar14 = uVar6 - 1 & uVar14;
      }
      else if (uVar6 <= uVar14) {
        uVar14 = uVar14 % uVar6;
      }
      *(int **)(iVar11 + uVar14 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar13;
    *piVar13 = (int)piVar5;
  }
  param1[3] = param1[3] + 1;
code_r0x80739016:
  return piVar5 + 6;
}



/* F7035   WASM index 7035  Address 0x80739024 */

undefined4 * unnamed_function_7035(undefined4 *param1,undefined4 param2,undefined4 *param3)

{
  undefined4 *puVar1;
  double dVar2;
  uint uVar3;
  undefined4 uVar4;
  
  *param1 = param2;
  if (cRam001e4978 == '\0') {
    *(undefined8 *)(param1 + 2) = 0;
  }
  else {
    dVar2 = import::h::now();
    *(double *)(param1 + 2) = dVar2;
    puVar1 = param1 + 4;
    if (cRam001e4978 == '\x01') {
      uVar3 = param3[1];
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar4 = *param3;
      if (uVar3 < 0xb) {
        *(char *)((int)param1 + 0x1b) = (char)uVar3;
      }
      else {
        puVar1 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        param1[6] = (uVar3 & 0x7ffffff0) + 0x80000010;
        param1[5] = uVar3;
        param1[4] = puVar1;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,uVar4,puVar1);
      }
      *(undefined1 *)((int)puVar1 + uVar3) = 0;
      goto code_r0x807390f4;
    }
  }
  param1[6] = 0;
  *(undefined8 *)(param1 + 4) = 0;
code_r0x807390f4:
  iRam001e4c88 = iRam001e4c88 + 1;
  return param1;
}



/* F7036   WASM index 7036  Address 0x8073910c */

void unnamed_function_7036(int *param1)

{
  int iVar1;
  undefined4 ****ppppuVar2;
  double dVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  uint uStack_4;
  
  iVar4 = *param1;
  if (bRam001e4978 == 1) {
    if (*(double *)(param1 + 2) == 0.0) {
      dVar3 = 0.0;
    }
    else {
      dVar3 = import::h::now();
      dVar3 = dVar3 - *(double *)(param1 + 2);
    }
  }
  else {
    dVar3 = 0.0;
  }
  iVar1 = iRam001e4c88;
  uVar8 = (uint)*(char *)((int)param1 + 0x1b);
  uVar6 = param1[5];
  if (-1 < (int)uVar8) {
    uVar6 = uVar8;
  }
  piVar7 = (int *)param1[4];
  if (-1 < (int)uVar8) {
    piVar7 = param1 + 4;
  }
  uStack_10 = CONCAT44(uVar6,piVar7);
  if (0 < iRam001e4c88) {
    iRam001e4c88 = iRam001e4c88 + -1;
  }
  piStack_8 = piVar7;
  uStack_4 = uVar6;
  if (((iVar1 < 2) && ((bRam001e4978 & 1) != 0)) && ((bRam001e49c8 & 1) == 0)) {
    pdVar5 = (double *)(iVar4 * 8 + 0x1e4af0);
    *pdVar5 = dVar3 + *pdVar5;
    pdVar5 = (double *)(iVar4 * 8 + 0x1e4c90);
    *pdVar5 = dVar3 + *pdVar5;
    if (iVar4 == 0x1a) {
      dRam001e4c70 = dRam001e4c70 + 1.0;
    }
    else if (iVar4 == 0x1b) {
      dRam001e4c78 = dRam001e4c78 + 1.0;
    }
    if (uVar6 != 0) {
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar6 < 0xb) {
        uStack_14 = CONCAT13((char)uVar6,(undefined3)uStack_14);
        ppppuVar2 = &pppuStack_1c;
      }
      else {
        ppppuVar2 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppuStack_1c = ppppuVar2;
        uStack_18 = uVar6;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,piVar7,ppppuVar2);
      }
      *(undefined1 *)(uVar6 + (int)ppppuVar2) = 0;
      pdVar5 = (double *)unnamed_function_7034(0x1e497c,&pppuStack_1c);
      *pdVar5 = dVar3 + *pdVar5;
      *(int *)(pdVar5 + 1) = *(int *)(pdVar5 + 1) + 1;
      pdVar5 = (double *)unnamed_function_7034(0x1e499c,&pppuStack_1c);
      *pdVar5 = dVar3 + *pdVar5;
      *(int *)(pdVar5 + 1) = *(int *)(pdVar5 + 1) + 1;
      if (uStack_14 < 0) {
        unnamed_function_14769(pppuStack_1c);
      }
    }
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  return;
}



/* F7037   WASM index 7037  Address 0x80739376 */

void unnamed_function_7037(undefined1 *param1,int param2,uint param3)

{
  undefined4 uVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  undefined8 *param1_00;
  undefined4 *puVar4;
  int *piVar5;
  uint param1_01;
  int *piVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  double param1_02;
  int iVar10;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  
  param1_01 = 0;
  param1_00 = (undefined8 *)0x0;
  iVar9 = 0;
  piVar5 = *(int **)(param2 + 8);
  if (piVar5 != (int *)0x0) {
    uVar8 = 0xffffffff;
    piVar6 = piVar5;
    do {
      param1_01 = param1_01 + 0x20;
      uVar8 = uVar8 + 1;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    if (0x7fffffe < uVar8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    piVar6 = piVar5;
    do {
      puVar7 = (undefined8 *)((int)param1_00 + iVar9);
      if (*(char *)((int)piVar6 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar7,piVar6[2],piVar6[3]);
      }
      else {
        *(int *)(puVar7 + 1) = piVar6[4];
        *puVar7 = *(undefined8 *)(piVar6 + 2);
      }
      *(undefined1 (*) [16])(puVar7 + 2) = *(undefined1 (*) [16])(piVar6 + 6);
      iVar9 = iVar9 + 0x20;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    param1_01 = iVar9 >> 5;
    iVar10 = clz(param1_01);
    unnamed_function_7040(param1_00,(int)param1_00 + iVar9,iVar10 << 1 ^ 0x3e,1);
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar4;
  *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  if (piVar5 == (int *)0x0) {
    if (param1_00 == (undefined8 *)0x0) {
      return;
    }
  }
  else {
    puVar7 = param1_00;
    uVar8 = param1_01;
    if (param3 <= param1_01) {
      uVar8 = param3;
    }
    do {
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 4;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar4;
      auStack_10 = (undefined1  [4])(puVar4 + 3);
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      }
      else {
        iStack_58 = *(int *)(puVar7 + 1);
        uStack_60 = *puVar7;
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
      uStack_e0 = 0;
      auStack_100._1_7_ = uStack_4f;
      auStack_100[0] = uStack_50;
      auStack_100._8_8_ = uStack_48;
      auStack_f0._4_4_ = puStack_3c;
      auStack_f0._0_4_ = puStack_40;
      auStack_f0._8_8_ = 0;
      unnamed_function_7013(&uStack_28,auStack_100);
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_88 = 2;
      param1_02 = (double)puVar7[2] * 10.0;
      dStack_80 = unnamed_function_14708(param1_02);
      dStack_80 = dStack_80 / 10.0;
      auStack_118._8_8_ = uStack_70;
      auStack_118._0_8_ = uStack_78;
      uStack_108 = uStack_68;
      auStack_128._1_7_ = uStack_87;
      auStack_128[0] = uStack_88;
      auStack_128._8_8_ = dStack_80;
      uVar3 = (undefined4)((ulonglong)param1_02 >> 0x20);
      unnamed_function_7013(&uStack_28,auStack_128);
      uStack_a0 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      uStack_b0 = 2;
      dStack_a8 = (double)*(int *)(puVar7 + 3);
      auStack_140 = ZEXT816(0);
      uStack_130 = 0;
      auStack_150._1_7_ = uStack_af;
      auStack_150[0] = 2;
      auStack_150._8_8_ = dStack_a8;
      unnamed_function_7013(&uStack_28,auStack_150);
      auStack_178._1_7_ = uStack_27;
      auStack_178[0] = uStack_28;
      auStack_178._8_8_ = uStack_20;
      uStack_c8 = uStack_18;
      piStack_c4 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_c0 = auStack_10;
      iStack_bc = auStack_c._0_4_;
      if (auStack_c._0_4_ != 0) {
        *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
      }
      uStack_b8 = auStack_c._4_4_;
      iStack_b4 = auStack_c._8_4_;
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      uStack_158 = auStack_10._8_8_;
      auStack_168._4_4_ = piStack_14;
      auStack_168._0_4_ = uStack_18;
      auStack_168._8_4_ = auStack_10;
      auStack_168._12_4_ = auStack_c._0_4_;
      auStack_d8 = auStack_178;
      unnamed_function_7013(param1,auStack_178);
      uVar1 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = *(int *)(uVar1 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = *(int *)(uVar1 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar5 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      puVar7 = puVar7 + 4;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    iVar9 = param1_01 << 5;
    do {
      if (*(char *)((int)param1_00 + iVar9 + -0x15) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)param1_00 + iVar9 + -0x20));
      }
      iVar9 = iVar9 + -0x20;
    } while (iVar9 != 0);
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F7038   WASM index 7038  Address 0x8073998a */

void unnamed_function_7038(double *param1,double *param2,int param3,uint param4)

{
  bool bVar1;
  uint uVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  uint uVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  double *pdVar24;
  double *pdVar25;
  undefined4 uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  undefined4 uVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  
  do {
    pdVar3 = param2 + -1;
    pdVar11 = param2 + -7;
    pdVar12 = param2 + -9;
    pdVar13 = param2 + -4;
    pdVar14 = param2 + -6;
    pdVar15 = param2 + -3;
    pdVar6 = param1;
code_r0x807399d7:
    param1 = pdVar6;
    uVar16 = (int)param2 - (int)param1;
    uVar17 = (int)uVar16 / 0x18;
    if (uVar17 == 0) {
      return;
    }
    if (uVar17 == 1) {
      return;
    }
    if (uVar17 == 2) {
      pdVar6 = param2 + -1;
      if (*pdVar6 <= param1[2]) {
        return;
      }
      uVar26 = *(undefined4 *)(param1 + 1);
      dVar31 = *param1;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -2);
      *param1 = param2[-3];
      *(undefined4 *)(param2 + -2) = uVar26;
      param2[-3] = dVar31;
      dVar31 = param1[2];
      param1[2] = *pdVar6;
      *pdVar6 = dVar31;
      return;
    }
    if (uVar17 == 3) {
      pdVar6 = param2 + -3;
      pdVar3 = param1 + 3;
      pdVar11 = param2 + -1;
      dVar31 = param1[5];
      dVar32 = param1[2];
      if (dVar31 <= dVar32) {
        if (*pdVar11 <= dVar31) {
          return;
        }
        uVar26 = *(undefined4 *)(param1 + 4);
        dVar31 = *pdVar3;
        *pdVar3 = *pdVar6;
        *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + -2);
        *(undefined4 *)(param2 + -2) = uVar26;
        *pdVar6 = dVar31;
        dVar31 = param1[5];
        param1[5] = *pdVar11;
        *pdVar11 = dVar31;
        dVar31 = param1[5];
        if (dVar31 <= param1[2]) {
          return;
        }
        uVar26 = *(undefined4 *)(param1 + 1);
        dVar32 = *param1;
        *param1 = *pdVar3;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param1 + 4);
        *pdVar3 = dVar32;
        *(undefined4 *)(param1 + 4) = uVar26;
        param1[5] = param1[2];
        param1[2] = dVar31;
        return;
      }
      if (dVar31 < *pdVar11) {
        uVar26 = *(undefined4 *)(param1 + 1);
        dVar31 = *param1;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -2);
        *param1 = *pdVar6;
        *(undefined4 *)(param2 + -2) = uVar26;
        *pdVar6 = dVar31;
        dVar31 = param1[2];
        param1[2] = *pdVar11;
        *pdVar11 = dVar31;
        return;
      }
      uVar26 = *(undefined4 *)(param1 + 1);
      dVar33 = *param1;
      *param1 = *pdVar3;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param1 + 4);
      *pdVar3 = dVar33;
      *(undefined4 *)(param1 + 4) = uVar26;
      param1[5] = dVar32;
      param1[2] = dVar31;
      if (*pdVar11 <= dVar32) {
        return;
      }
      uVar26 = *(undefined4 *)(param1 + 4);
      dVar31 = *pdVar3;
      *pdVar3 = *pdVar6;
      *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + -2);
      *(undefined4 *)(param2 + -2) = uVar26;
      *pdVar6 = dVar31;
      dVar31 = param1[5];
      param1[5] = *pdVar11;
      *pdVar11 = dVar31;
      return;
    }
    if (uVar17 == 4) {
      unnamed_function_7046(param1,param1 + 3,param1 + 6,param2 + -3);
      return;
    }
    if (uVar17 == 5) {
      pdVar3 = param1 + 3;
      pdVar11 = param1 + 6;
      pdVar12 = param1 + 9;
      unnamed_function_7046(param1,pdVar3,pdVar11,pdVar12);
      pdVar6 = param2 + -1;
      if (*pdVar6 <= param1[0xb]) {
        return;
      }
      uVar26 = *(undefined4 *)(param1 + 10);
      dVar31 = *pdVar12;
      *pdVar12 = param2[-3];
      *(undefined4 *)(param1 + 10) = *(undefined4 *)(param2 + -2);
      *(undefined4 *)(param2 + -2) = uVar26;
      param2[-3] = dVar31;
      dVar31 = param1[0xb];
      param1[0xb] = *pdVar6;
      *pdVar6 = dVar31;
      dVar31 = param1[0xb];
      if (dVar31 <= param1[8]) {
        return;
      }
      dVar32 = *pdVar12;
      *pdVar12 = *pdVar11;
      *pdVar11 = dVar32;
      uVar26 = *(undefined4 *)(param1 + 10);
      *(undefined4 *)(param1 + 10) = *(undefined4 *)(param1 + 7);
      *(undefined4 *)(param1 + 7) = uVar26;
      param1[0xb] = param1[8];
      param1[8] = dVar31;
      if (dVar31 <= param1[5]) {
        return;
      }
      dVar32 = *pdVar11;
      *pdVar11 = *pdVar3;
      *pdVar3 = dVar32;
      uVar26 = *(undefined4 *)(param1 + 7);
      *(undefined4 *)(param1 + 7) = *(undefined4 *)(param1 + 4);
      *(undefined4 *)(param1 + 4) = uVar26;
      param1[8] = param1[5];
      param1[5] = dVar31;
      if (dVar31 <= param1[2]) {
        return;
      }
      uVar26 = *(undefined4 *)(param1 + 1);
      dVar32 = *param1;
      *param1 = *pdVar3;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param1 + 4);
      *pdVar3 = dVar32;
      *(undefined4 *)(param1 + 4) = uVar26;
      param1[5] = param1[2];
      param1[2] = dVar31;
      return;
    }
    if ((int)uVar16 < 0x240) {
      pdVar6 = param1 + 3;
      if ((param4 & 1) == 0) {
        if (param2 == param1 || pdVar6 == param2) {
          return;
        }
        pdVar3 = param1 + -1;
        do {
          pdVar11 = pdVar6;
          dVar31 = param1[5];
          if (param1[2] < dVar31) {
            uVar26 = *(undefined4 *)(param1 + 4);
            uVar22 = *(undefined4 *)((int)param1 + 0x1c);
            *(undefined4 *)(pdVar11 + 1) = 0;
            uVar23 = *(undefined4 *)pdVar11;
            *pdVar11 = 0.0;
            pdVar6 = pdVar3;
            do {
              pdVar12 = pdVar6;
              if (*(char *)((int)pdVar12 + 0x2b) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar12 + 4));
              }
              *(undefined4 *)(pdVar12 + 5) = *(undefined4 *)(pdVar12 + 2);
              pdVar12[4] = pdVar12[1];
              *(undefined1 *)((int)pdVar12 + 0x13) = 0;
              *(undefined1 *)(pdVar12 + 1) = 0;
              pdVar12[6] = pdVar12[3];
              pdVar6 = pdVar12 + -3;
            } while (*pdVar12 < dVar31);
            if (*(char *)((int)pdVar12 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(pdVar12 + 1));
            }
            pdVar12[3] = dVar31;
            *(undefined4 *)(pdVar12 + 2) = uVar26;
            *(undefined4 *)((int)pdVar12 + 0xc) = uVar22;
            *(undefined4 *)(pdVar12 + 1) = uVar23;
          }
          pdVar3 = pdVar3 + 3;
          pdVar6 = pdVar11 + 3;
          param1 = pdVar11;
        } while (pdVar11 + 3 != param2);
        return;
      }
      if (param2 == param1 || pdVar6 == param2) {
        return;
      }
      iVar9 = 0;
      pdVar3 = param1;
      break;
    }
    if (param3 == 0) {
      if (param2 == param1) {
        return;
      }
      uVar19 = uVar17 - 2 >> 1;
      uVar20 = uVar19;
      goto code_r0x8073a03a;
    }
    pdVar6 = param1 + (uVar17 >> 1) * 3;
    dVar31 = *pdVar3;
    if (uVar16 < 0xc01) {
      dVar32 = param1[2];
      if (dVar32 <= pdVar6[2]) {
        if (dVar32 < dVar31) {
          uVar26 = *(undefined4 *)(param1 + 1);
          dVar31 = *param1;
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -2);
          *param1 = *pdVar15;
          *(undefined4 *)(param2 + -2) = uVar26;
          *pdVar15 = dVar31;
          dVar31 = param1[2];
          param1[2] = *pdVar3;
          *pdVar3 = dVar31;
          dVar31 = param1[2];
          if (pdVar6[2] < dVar31) {
            uVar26 = *(undefined4 *)(pdVar6 + 1);
            dVar32 = *pdVar6;
            *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(param1 + 1);
            *pdVar6 = *param1;
            *(undefined4 *)(param1 + 1) = uVar26;
            *param1 = dVar32;
            dVar32 = pdVar6[2];
            pdVar6[2] = dVar31;
            param1[2] = dVar32;
          }
        }
      }
      else if (dVar32 < dVar31) {
        uVar26 = *(undefined4 *)(pdVar6 + 1);
        dVar31 = *pdVar6;
        *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(param2 + -2);
        *pdVar6 = *pdVar15;
        *(undefined4 *)(param2 + -2) = uVar26;
        *pdVar15 = dVar31;
        dVar31 = pdVar6[2];
        pdVar6[2] = *pdVar3;
        *pdVar3 = dVar31;
      }
      else {
        uVar26 = *(undefined4 *)(pdVar6 + 1);
        dVar31 = *pdVar6;
        *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(param1 + 1);
        *pdVar6 = *param1;
        *(undefined4 *)(param1 + 1) = uVar26;
        *param1 = dVar31;
        dVar31 = pdVar6[2];
        pdVar6[2] = dVar32;
        param1[2] = dVar31;
        if (dVar31 < *pdVar3) {
          uVar26 = *(undefined4 *)(param1 + 1);
          dVar31 = *param1;
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -2);
          *param1 = *pdVar15;
          *(undefined4 *)(param2 + -2) = uVar26;
          *pdVar15 = dVar31;
          dVar31 = param1[2];
          param1[2] = *pdVar3;
          *pdVar3 = dVar31;
        }
      }
    }
    else {
      dVar32 = pdVar6[2];
      dVar33 = param1[2];
      if (dVar32 <= dVar33) {
        if (dVar32 < dVar31) {
          uVar26 = *(undefined4 *)(pdVar6 + 1);
          dVar31 = *pdVar6;
          *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(param2 + -2);
          *pdVar6 = *pdVar15;
          *(undefined4 *)(param2 + -2) = uVar26;
          *pdVar15 = dVar31;
          dVar31 = pdVar6[2];
          pdVar6[2] = *pdVar3;
          *pdVar3 = dVar31;
          dVar31 = param1[2];
          if (dVar31 < pdVar6[2]) {
            uVar26 = *(undefined4 *)(param1 + 1);
            dVar32 = *param1;
            *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar6 + 1);
            *param1 = *pdVar6;
            *(undefined4 *)(pdVar6 + 1) = uVar26;
            *pdVar6 = dVar32;
            param1[2] = pdVar6[2];
            pdVar6[2] = dVar31;
          }
        }
      }
      else if (dVar32 < dVar31) {
        uVar26 = *(undefined4 *)(param1 + 1);
        dVar31 = *param1;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -2);
        *param1 = *pdVar15;
        *(undefined4 *)(param2 + -2) = uVar26;
        *pdVar15 = dVar31;
        dVar31 = param1[2];
        param1[2] = *pdVar3;
        *pdVar3 = dVar31;
      }
      else {
        uVar26 = *(undefined4 *)(param1 + 1);
        dVar31 = *param1;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar6 + 1);
        *param1 = *pdVar6;
        *(undefined4 *)(pdVar6 + 1) = uVar26;
        *pdVar6 = dVar31;
        param1[2] = pdVar6[2];
        pdVar6[2] = dVar33;
        if (dVar33 < *pdVar3) {
          uVar26 = *(undefined4 *)(pdVar6 + 1);
          dVar31 = *pdVar6;
          *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(param2 + -2);
          *pdVar6 = *pdVar15;
          *(undefined4 *)(param2 + -2) = uVar26;
          *pdVar15 = dVar31;
          dVar31 = pdVar6[2];
          pdVar6[2] = *pdVar3;
          *pdVar3 = dVar31;
        }
      }
      pdVar4 = pdVar6 + -3;
      pdVar24 = param1 + 3;
      pdVar7 = pdVar6 + -1;
      dVar31 = *pdVar7;
      if (dVar31 <= param1[5]) {
        if (dVar31 < *pdVar13) {
          uVar26 = *(undefined4 *)(pdVar6 + -2);
          dVar31 = *pdVar4;
          *(undefined4 *)(pdVar6 + -2) = *(undefined4 *)(param2 + -5);
          *pdVar4 = *pdVar14;
          *(undefined4 *)(param2 + -5) = uVar26;
          *pdVar14 = dVar31;
          dVar31 = *pdVar7;
          *pdVar7 = *pdVar13;
          *pdVar13 = dVar31;
          if (param1[5] < *pdVar7) {
            uVar26 = *(undefined4 *)(param1 + 4);
            dVar31 = *pdVar24;
            *pdVar24 = *pdVar4;
            *(undefined4 *)(param1 + 4) = *(undefined4 *)(pdVar6 + -2);
            *(undefined4 *)(pdVar6 + -2) = uVar26;
            *pdVar4 = dVar31;
            dVar31 = param1[5];
            param1[5] = *pdVar7;
            *pdVar7 = dVar31;
          }
        }
      }
      else if (dVar31 < *pdVar13) {
        uVar26 = *(undefined4 *)(param1 + 4);
        dVar31 = *pdVar24;
        *pdVar24 = *pdVar14;
        *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + -5);
        *(undefined4 *)(param2 + -5) = uVar26;
        *pdVar14 = dVar31;
        dVar31 = param1[5];
        param1[5] = *pdVar13;
        *pdVar13 = dVar31;
      }
      else {
        uVar26 = *(undefined4 *)(param1 + 4);
        dVar31 = *pdVar24;
        *pdVar24 = *pdVar4;
        *(undefined4 *)(param1 + 4) = *(undefined4 *)(pdVar6 + -2);
        *(undefined4 *)(pdVar6 + -2) = uVar26;
        *pdVar4 = dVar31;
        dVar31 = param1[5];
        param1[5] = *pdVar7;
        *pdVar7 = dVar31;
        if (dVar31 < *pdVar13) {
          uVar26 = *(undefined4 *)(pdVar6 + -2);
          dVar31 = *pdVar4;
          *(undefined4 *)(pdVar6 + -2) = *(undefined4 *)(param2 + -5);
          *pdVar4 = *pdVar14;
          *(undefined4 *)(param2 + -5) = uVar26;
          *pdVar14 = dVar31;
          dVar31 = *pdVar7;
          *pdVar7 = *pdVar13;
          *pdVar13 = dVar31;
        }
      }
      pdVar24 = pdVar6 + 3;
      pdVar5 = param1 + 6;
      dVar31 = pdVar6[5];
      if (dVar31 <= param1[8]) {
        if (dVar31 < *pdVar11) {
          uVar26 = *(undefined4 *)(pdVar6 + 4);
          dVar31 = *pdVar24;
          *(undefined4 *)(pdVar6 + 4) = *(undefined4 *)(param2 + -8);
          *pdVar24 = *pdVar12;
          *(undefined4 *)(param2 + -8) = uVar26;
          *pdVar12 = dVar31;
          dVar31 = pdVar6[5];
          pdVar6[5] = *pdVar11;
          *pdVar11 = dVar31;
          if (param1[8] < pdVar6[5]) {
            uVar26 = *(undefined4 *)(param1 + 7);
            dVar31 = *pdVar5;
            *pdVar5 = *pdVar24;
            *(undefined4 *)(param1 + 7) = *(undefined4 *)(pdVar6 + 4);
            *(undefined4 *)(pdVar6 + 4) = uVar26;
            *pdVar24 = dVar31;
            dVar31 = param1[8];
            param1[8] = pdVar6[5];
            pdVar6[5] = dVar31;
          }
        }
      }
      else if (dVar31 < *pdVar11) {
        uVar26 = *(undefined4 *)(param1 + 7);
        dVar31 = *pdVar5;
        *pdVar5 = *pdVar12;
        *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + -8);
        *(undefined4 *)(param2 + -8) = uVar26;
        *pdVar12 = dVar31;
        dVar31 = param1[8];
        param1[8] = *pdVar11;
        *pdVar11 = dVar31;
      }
      else {
        uVar26 = *(undefined4 *)(param1 + 7);
        dVar31 = *pdVar5;
        *pdVar5 = *pdVar24;
        *(undefined4 *)(param1 + 7) = *(undefined4 *)(pdVar6 + 4);
        *(undefined4 *)(pdVar6 + 4) = uVar26;
        *pdVar24 = dVar31;
        dVar31 = param1[8];
        param1[8] = pdVar6[5];
        pdVar6[5] = dVar31;
        if (dVar31 < *pdVar11) {
          uVar26 = *(undefined4 *)(pdVar6 + 4);
          dVar31 = *pdVar24;
          *(undefined4 *)(pdVar6 + 4) = *(undefined4 *)(param2 + -8);
          *pdVar24 = *pdVar12;
          *(undefined4 *)(param2 + -8) = uVar26;
          *pdVar12 = dVar31;
          dVar31 = pdVar6[5];
          pdVar6[5] = *pdVar11;
          *pdVar11 = dVar31;
        }
      }
      dVar31 = pdVar6[2];
      if (dVar31 <= *pdVar7) {
        if (dVar31 < pdVar6[5]) {
          uVar26 = *(undefined4 *)(pdVar6 + 1);
          dVar31 = *pdVar6;
          *pdVar6 = *pdVar24;
          *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(pdVar6 + 4);
          *pdVar24 = dVar31;
          *(undefined4 *)(pdVar6 + 4) = uVar26;
          dVar31 = pdVar6[5];
          pdVar6[5] = pdVar6[2];
          pdVar6[2] = dVar31;
          if (*pdVar7 < dVar31) {
            uVar26 = *(undefined4 *)(pdVar6 + -2);
            dVar31 = *pdVar4;
            *pdVar4 = *pdVar6;
            *(undefined4 *)(pdVar6 + -2) = *(undefined4 *)(pdVar6 + 1);
            *pdVar6 = dVar31;
            *(undefined4 *)(pdVar6 + 1) = uVar26;
            dVar31 = *pdVar7;
            *pdVar7 = pdVar6[2];
            pdVar6[2] = dVar31;
          }
        }
      }
      else if (dVar31 < pdVar6[5]) {
        uVar26 = *(undefined4 *)(pdVar6 + -2);
        dVar31 = *pdVar4;
        *pdVar4 = *pdVar24;
        *(undefined4 *)(pdVar6 + -2) = *(undefined4 *)(pdVar6 + 4);
        *pdVar24 = dVar31;
        *(undefined4 *)(pdVar6 + 4) = uVar26;
        dVar31 = *pdVar7;
        *pdVar7 = pdVar6[5];
        pdVar6[5] = dVar31;
      }
      else {
        uVar26 = *(undefined4 *)(pdVar6 + -2);
        dVar31 = *pdVar4;
        *pdVar4 = *pdVar6;
        *(undefined4 *)(pdVar6 + -2) = *(undefined4 *)(pdVar6 + 1);
        *pdVar6 = dVar31;
        *(undefined4 *)(pdVar6 + 1) = uVar26;
        dVar31 = *pdVar7;
        *pdVar7 = pdVar6[2];
        pdVar6[2] = dVar31;
        if (dVar31 < pdVar6[5]) {
          uVar26 = *(undefined4 *)(pdVar6 + 1);
          dVar31 = *pdVar6;
          *pdVar6 = *pdVar24;
          *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(pdVar6 + 4);
          *pdVar24 = dVar31;
          *(undefined4 *)(pdVar6 + 4) = uVar26;
          dVar31 = pdVar6[5];
          pdVar6[5] = pdVar6[2];
          pdVar6[2] = dVar31;
        }
      }
      uVar26 = *(undefined4 *)(param1 + 1);
      dVar31 = *param1;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar6 + 1);
      *param1 = *pdVar6;
      *(undefined4 *)(pdVar6 + 1) = uVar26;
      *pdVar6 = dVar31;
      dVar31 = param1[2];
      param1[2] = pdVar6[2];
      pdVar6[2] = dVar31;
    }
    param3 = param3 + -1;
    if ((param4 & 1) == 0) {
      dVar31 = param1[2];
      if (param1[-1] <= dVar31) {
        uVar26 = *(undefined4 *)((int)param1 + 4);
        uVar22 = *(undefined4 *)param1;
        *param1 = 0.0;
        uVar23 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = 0;
        pdVar4 = param1;
        if (dVar31 <= *pdVar3) {
          pdVar4 = param1 + 5;
          do {
            pdVar6 = pdVar4 + -2;
            if (param2 <= pdVar6) break;
            dVar32 = *pdVar4;
            pdVar4 = pdVar4 + 3;
          } while (dVar31 <= dVar32);
        }
        else {
          do {
            pdVar6 = pdVar4 + 3;
            pdVar24 = pdVar4 + 5;
            pdVar4 = pdVar6;
          } while (dVar31 <= *pdVar24);
        }
        pdVar4 = param2;
        pdVar24 = param2;
        if (pdVar6 < param2) {
          do {
            pdVar7 = pdVar24 + -1;
            pdVar4 = pdVar24 + -3;
            pdVar24 = pdVar24 + -3;
          } while (*pdVar7 < dVar31);
        }
        if (pdVar6 < pdVar4) {
          do {
            uVar30 = *(undefined4 *)(pdVar6 + 1);
            dVar32 = *pdVar6;
            *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(pdVar4 + 1);
            *pdVar6 = *pdVar4;
            *(undefined4 *)(pdVar4 + 1) = uVar30;
            *pdVar4 = dVar32;
            dVar32 = pdVar6[2];
            pdVar6[2] = pdVar4[2];
            pdVar4[2] = dVar32;
            pdVar24 = pdVar6;
            do {
              pdVar6 = pdVar24 + 3;
              pdVar5 = pdVar24 + 5;
              pdVar24 = pdVar6;
              pdVar7 = pdVar4;
            } while (dVar31 <= *pdVar5);
            do {
              pdVar4 = pdVar7 + -3;
              pdVar24 = pdVar7 + -1;
              pdVar7 = pdVar4;
            } while (*pdVar24 < dVar31);
          } while (pdVar6 < pdVar4);
        }
        pdVar4 = pdVar6 + -3;
        if (pdVar4 != param1) {
          if (*(char *)((int)param1 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)param1);
            *(undefined4 *)(param1 + 1) = 0;
            *param1 = 0.0;
          }
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar6 + -2);
          *param1 = *pdVar4;
          *(undefined1 *)((int)pdVar6 + -0xd) = 0;
          *(undefined1 *)pdVar4 = 0;
          param1[2] = pdVar6[-1];
        }
        if (*(char *)((int)pdVar6 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar4);
        }
        *(undefined4 *)pdVar4 = uVar22;
        pdVar6[-1] = dVar31;
        *(undefined4 *)(pdVar6 + -2) = uVar23;
        *(undefined4 *)((int)pdVar6 + -0x14) = uVar26;
        param4 = 0;
        goto code_r0x807399d7;
      }
    }
    else {
      dVar31 = param1[2];
    }
    uVar26 = *(undefined4 *)((int)param1 + 4);
    uVar22 = *(undefined4 *)param1;
    *param1 = 0.0;
    uVar23 = *(undefined4 *)(param1 + 1);
    *(undefined4 *)(param1 + 1) = 0;
    iVar9 = 0;
    do {
      iVar29 = iVar9 + 0x18;
      iVar10 = iVar9 + 0x28;
      iVar9 = iVar29;
    } while (dVar31 < *(double *)((int)param1 + iVar10));
    pdVar24 = (double *)(iVar29 + (int)param1);
    pdVar4 = param2;
    pdVar6 = param2;
    if (iVar29 == 0x18) {
      do {
        if (pdVar4 <= pdVar24) break;
        pdVar6 = pdVar4 + -1;
        pdVar4 = pdVar4 + -3;
      } while (*pdVar6 <= dVar31);
    }
    else {
      do {
        pdVar4 = pdVar6 + -3;
        pdVar7 = pdVar6 + -1;
        pdVar6 = pdVar4;
      } while (*pdVar7 <= dVar31);
    }
    pdVar6 = pdVar24;
    pdVar7 = pdVar4;
    if (pdVar24 < pdVar4) {
      do {
        uVar30 = *(undefined4 *)(pdVar6 + 1);
        dVar32 = *pdVar6;
        *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(pdVar7 + 1);
        *pdVar6 = *pdVar7;
        *(undefined4 *)(pdVar7 + 1) = uVar30;
        *pdVar7 = dVar32;
        dVar32 = pdVar6[2];
        pdVar6[2] = pdVar7[2];
        pdVar7[2] = dVar32;
        pdVar5 = pdVar6;
        do {
          pdVar6 = pdVar5 + 3;
          pdVar25 = pdVar5 + 5;
          pdVar5 = pdVar6;
          pdVar8 = pdVar7;
        } while (dVar31 < *pdVar25);
        do {
          pdVar7 = pdVar8 + -3;
          pdVar5 = pdVar8 + -1;
          pdVar8 = pdVar7;
        } while (*pdVar5 <= dVar31);
      } while (pdVar6 < pdVar7);
    }
    pdVar7 = pdVar6 + -3;
    if (pdVar7 != param1) {
      if (*(char *)((int)param1 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1);
        *(undefined4 *)(param1 + 1) = 0;
        *param1 = 0.0;
      }
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar6 + -2);
      *param1 = *pdVar7;
      *(undefined1 *)((int)pdVar6 + -0xd) = 0;
      *(undefined1 *)pdVar7 = 0;
      param1[2] = pdVar6[-1];
    }
    if (*(char *)((int)pdVar6 + -0xd) < '\0') {
      unnamed_function_14769(*(undefined4 *)pdVar7);
    }
    *(undefined4 *)pdVar7 = uVar22;
    pdVar6[-1] = dVar31;
    *(undefined4 *)(pdVar6 + -2) = uVar23;
    *(undefined4 *)((int)pdVar6 + -0x14) = uVar26;
    if (pdVar24 < pdVar4) goto code_r0x8073b2e2;
    iVar9 = unnamed_function_7047(param1,pdVar7);
    iVar10 = unnamed_function_7047(pdVar6,param2);
    if (iVar10 == 0) goto code_r0x8073b2dd;
    param2 = pdVar7;
    if (iVar9 != 0) {
      return;
    }
  } while( true );
code_r0x80739df4:
  pdVar11 = pdVar6;
  dVar31 = pdVar3[5];
  if (pdVar3[2] < dVar31) {
    uVar26 = *(undefined4 *)(pdVar3 + 4);
    uVar22 = *(undefined4 *)((int)pdVar3 + 0x1c);
    *(undefined4 *)(pdVar11 + 1) = 0;
    uVar23 = *(undefined4 *)pdVar11;
    *pdVar11 = 0.0;
    iVar10 = iVar9;
    do {
      iVar29 = iVar10;
      puVar18 = (undefined8 *)((int)param1 + iVar29);
      if (*(char *)((int)puVar18 + 0x23) < '\0') {
        unnamed_function_14769(*(undefined4 *)(puVar18 + 3));
      }
      *(undefined4 *)(puVar18 + 4) = *(undefined4 *)(puVar18 + 1);
      puVar18[3] = *puVar18;
      *(undefined1 *)puVar18 = 0;
      *(undefined1 *)((int)puVar18 + 0xb) = 0;
      puVar18[5] = puVar18[2];
      pdVar6 = param1;
      if (iVar29 == 0) goto code_r0x80739eb4;
      iVar10 = iVar29 + -0x18;
    } while ((double)puVar18[-1] < dVar31);
    pdVar6 = (double *)((int)param1 + iVar29);
code_r0x80739eb4:
    if (*(char *)((int)pdVar6 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)pdVar6);
    }
    pdVar6[2] = dVar31;
    *(undefined4 *)(pdVar6 + 1) = uVar26;
    *(undefined4 *)((int)pdVar6 + 4) = uVar22;
    *(undefined4 *)pdVar6 = uVar23;
  }
  iVar9 = iVar9 + 0x18;
  pdVar6 = pdVar11 + 3;
  pdVar3 = pdVar11;
  if (pdVar11 + 3 == param2) {
    return;
  }
  goto code_r0x80739df4;
code_r0x8073a03a:
  do {
    if (uVar20 <= uVar19) {
      uVar27 = uVar20 * 2 | 1;
      uVar28 = uVar20 * 2 + 2;
      if (uVar28 < uVar17) {
        dVar31 = param1[uVar28 * 3 + 2];
        if (param1[uVar27 * 3 + 2] <= param1[uVar28 * 3 + 2]) {
          uVar28 = uVar27;
          dVar31 = param1[uVar27 * 3 + 2];
        }
      }
      else {
        uVar28 = uVar27;
        dVar31 = param1[uVar27 * 3 + 2];
      }
      pdVar6 = param1 + uVar20 * 3;
      dVar32 = pdVar6[2];
      if (dVar31 <= dVar32) {
        uVar26 = *(undefined4 *)((int)pdVar6 + 4);
        uVar22 = *(undefined4 *)pdVar6;
        *pdVar6 = 0.0;
        uVar23 = *(undefined4 *)(pdVar6 + 1);
        *(undefined4 *)(pdVar6 + 1) = 0;
        uVar27 = uVar20;
        do {
          uVar2 = uVar28;
          pdVar6 = param1 + uVar27 * 3;
          pdVar3 = param1 + uVar2 * 3;
          *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(pdVar3 + 1);
          *pdVar6 = *pdVar3;
          pdVar6[2] = dVar31;
          *(undefined1 *)((int)pdVar3 + 0xb) = 0;
          *(undefined1 *)pdVar3 = 0;
          if ((int)uVar19 < (int)uVar2) break;
          uVar27 = uVar2 * 2 | 1;
          uVar28 = uVar2 * 2 + 2;
          if ((int)uVar28 < (int)uVar17) {
            dVar31 = param1[uVar28 * 3 + 2];
            if (param1[uVar27 * 3 + 2] <= param1[uVar28 * 3 + 2]) {
              uVar28 = uVar27;
              dVar31 = param1[uVar27 * 3 + 2];
            }
          }
          else {
            uVar28 = uVar27;
            dVar31 = param1[uVar27 * 3 + 2];
          }
          uVar27 = uVar2;
        } while (dVar31 <= dVar32);
        pdVar3[2] = dVar32;
        *(undefined4 *)(pdVar3 + 1) = uVar23;
        *(undefined4 *)((int)pdVar3 + 4) = uVar26;
        *(undefined4 *)pdVar3 = uVar22;
      }
    }
    bVar1 = 0 < (int)uVar20;
    uVar20 = uVar20 - 1;
  } while (bVar1);
  uVar16 = uVar16 / 0x18;
  do {
    uVar26 = *(undefined4 *)((int)param1 + 4);
    uVar22 = *(undefined4 *)param1;
    *param1 = 0.0;
    uVar23 = *(undefined4 *)(param1 + 1);
    *(undefined4 *)(param1 + 1) = 0;
    dVar31 = param1[2];
    uVar17 = 0;
    pdVar6 = param1;
    do {
      pdVar3 = pdVar6 + uVar17 * 3 + 3;
      uVar20 = uVar17 * 2 | 1;
      uVar19 = uVar17 * 2 + 2;
      if (((int)uVar19 < (int)uVar16) && (pdVar6[uVar17 * 3 + 8] < pdVar6[uVar17 * 3 + 5])) {
        pdVar3 = pdVar6 + uVar17 * 3 + 6;
        uVar20 = uVar19;
      }
      uVar17 = uVar20;
      if (*(char *)((int)pdVar6 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar6);
        *(undefined4 *)(pdVar6 + 1) = 0;
        *pdVar6 = 0.0;
      }
      *(undefined4 *)(pdVar6 + 1) = *(undefined4 *)(pdVar3 + 1);
      *pdVar6 = *pdVar3;
      *(undefined1 *)((int)pdVar3 + 0xb) = 0;
      *(undefined1 *)pdVar3 = 0;
      pdVar6[2] = pdVar3[2];
      pdVar6 = pdVar3;
    } while ((int)uVar17 <= (int)(uVar16 - 2 >> 1));
    pdVar6 = param2 + -3;
    if (pdVar6 == pdVar3) {
      if (*(char *)((int)pdVar3 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar3);
      }
      pdVar3[2] = dVar31;
      *(undefined4 *)(pdVar3 + 1) = uVar23;
      *(undefined4 *)((int)pdVar3 + 4) = uVar26;
      *(undefined4 *)pdVar3 = uVar22;
    }
    else {
      if (*(char *)((int)pdVar3 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar3);
        *(undefined4 *)(pdVar3 + 1) = 0;
        *pdVar3 = 0.0;
      }
      *(undefined4 *)(pdVar3 + 1) = *(undefined4 *)(param2 + -2);
      *pdVar3 = *pdVar6;
      *(char *)((int)param2 + -0xd) = '\0';
      *(undefined1 *)pdVar6 = 0;
      pdVar3[2] = param2[-1];
      if (*(char *)((int)param2 + -0xd) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar6);
      }
      *(undefined4 *)pdVar6 = uVar22;
      param2[-1] = dVar31;
      *(undefined4 *)(param2 + -2) = uVar23;
      *(undefined4 *)((int)param2 + -0x14) = uVar26;
      puVar21 = (undefined1 *)((int)pdVar3 + (0x18 - (int)param1));
      if (0x18 < (int)puVar21) {
        dVar31 = pdVar3[2];
        uVar17 = (uint)puVar21 / 0x18 - 2 >> 1;
        if (dVar31 < (param1 + uVar17 * 3)[2]) {
          uVar26 = *(undefined4 *)((int)pdVar3 + 4);
          uVar22 = *(undefined4 *)pdVar3;
          *pdVar3 = 0.0;
          uVar23 = *(undefined4 *)(pdVar3 + 1);
          *(undefined4 *)(pdVar3 + 1) = 0;
          pdVar11 = param1 + uVar17 * 3;
          do {
            pdVar12 = pdVar11;
            if (*(char *)((int)pdVar3 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)pdVar3);
              *(undefined4 *)(pdVar3 + 1) = 0;
              *pdVar3 = 0.0;
            }
            *(undefined4 *)(pdVar3 + 1) = *(undefined4 *)(pdVar12 + 1);
            *pdVar3 = *pdVar12;
            *(undefined1 *)((int)pdVar12 + 0xb) = 0;
            *(undefined1 *)pdVar12 = 0;
            pdVar3[2] = pdVar12[2];
            if (uVar17 == 0) break;
            uVar17 = uVar17 - 1 >> 1;
            pdVar3 = pdVar12;
            pdVar11 = param1 + uVar17 * 3;
          } while (dVar31 < (param1 + uVar17 * 3)[2]);
          if (*(char *)((int)pdVar12 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)pdVar12);
          }
          pdVar12[2] = dVar31;
          *(undefined4 *)(pdVar12 + 1) = uVar23;
          *(undefined4 *)((int)pdVar12 + 4) = uVar26;
          *(undefined4 *)pdVar12 = uVar22;
        }
      }
    }
    bVar1 = (int)uVar16 < 3;
    uVar16 = uVar16 - 1;
    param2 = pdVar6;
    if (bVar1) {
      return;
    }
  } while( true );
code_r0x8073b2dd:
  if (iVar9 == 0) {
code_r0x8073b2e2:
    unnamed_function_7038(param1,pdVar7,param3,param4 & 1);
    param4 = 0;
  }
  goto code_r0x807399d7;
}



/* F7039   WASM index 7039  Address 0x8073b300 */

void unnamed_function_7039(void)

{
  int *param1;
  int iVar1;
  int iVar2;
  int iVar3;
  
  memory_fill(0,0x118,0,0x1e49d0);
  memory_fill(0,0x78,0,0x1e4c10);
  memory_fill(0,0x118,0,0x1e4af0);
  param1 = piRam001e4984;
  if (iRam001e4988 != 0) {
    while (param1 != (int *)0x0) {
      iVar1 = *param1;
      if (*(char *)((int)param1 + 0x13) < '\0') {
        unnamed_function_14769(param1[2]);
      }
      unnamed_function_14769(param1);
      param1 = (int *)iVar1;
    }
    piRam001e4984 = (int *)0x0;
    if ((iRam001e4980 != 0) && (iRam001e4980 << 2 != 0)) {
      memory_fill(0,iRam001e4980 << 2,0,uRam001e497c);
    }
    iRam001e4988 = 0;
  }
  iVar1 = iRam001e4990;
  if (iRam001e4994 != 0) {
    iVar2 = iRam001e4994 * 0x18;
    do {
      iVar3 = iVar2 + iVar1;
      if (*(char *)(iVar3 + -0xd) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar3 + -0x18));
      }
      iVar2 = iVar2 + -0x18;
    } while (iVar2 != 0);
  }
  iRam001e4994 = (iVar1 - iRam001e4990) / 0x18;
  return;
}



/* F7040   WASM index 7040  Address 0x8073b418 */

void unnamed_function_7040(double *param1,double *param2,int param3,uint param4)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  uint uVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined4 uVar20;
  undefined4 uVar21;
  double *pdVar22;
  double *pdVar23;
  double dVar24;
  undefined4 uVar25;
  undefined8 *puVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  undefined4 uVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  uint uVar35;
  uint uVar36;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
code_r0x8073b42b:
  pdVar2 = param2 + -2;
  pdVar10 = param2 + -10;
  pdVar11 = param2 + -0xc;
  pdVar12 = param2 + -6;
  pdVar13 = param2 + -8;
  pdVar14 = param2 + -4;
  pdVar5 = param1;
code_r0x8073b459:
  do {
    do {
      param1 = pdVar5;
      uVar15 = (int)param2 - (int)param1 >> 5;
      if (uVar15 == 0) {
        return;
      }
      if (uVar15 == 1) {
        return;
      }
      if (uVar15 == 2) {
        pdVar5 = param2 + -2;
        if (*pdVar5 <= param1[2]) {
          return;
        }
        uVar25 = *(undefined4 *)(param1 + 1);
        dVar31 = *param1;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -3);
        *param1 = param2[-4];
        *(undefined4 *)(param2 + -3) = uVar25;
        param2[-4] = dVar31;
        dVar31 = param1[3];
        dVar32 = param1[2];
        param1[2] = *pdVar5;
        *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + -1);
        *(int *)(param2 + -1) = SUB84(dVar31,0);
        *pdVar5 = dVar32;
        return;
      }
      if (uVar15 == 3) {
        pdVar5 = param1 + 2;
        pdVar2 = param1 + 6;
        pdVar10 = param2 + -4;
        pdVar11 = param1 + 4;
        pdVar12 = param2 + -2;
        dVar31 = param1[6];
        if (dVar31 <= param1[2]) {
          if (*pdVar12 <= dVar31) {
            return;
          }
          uVar25 = *(undefined4 *)(param1 + 5);
          dVar31 = *pdVar11;
          *pdVar11 = *pdVar10;
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -3);
          *(undefined4 *)(param2 + -3) = uVar25;
          *pdVar10 = dVar31;
          dVar31 = param1[7];
          dVar32 = *pdVar2;
          *pdVar2 = *pdVar12;
          *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + -1);
          *(int *)(param2 + -1) = SUB84(dVar31,0);
          *pdVar12 = dVar32;
          if (*pdVar2 <= *pdVar5) {
            return;
          }
          uVar25 = *(undefined4 *)(param1 + 1);
          dVar31 = *param1;
          *param1 = *pdVar11;
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(param1 + 5);
          *pdVar11 = dVar31;
          *(undefined4 *)(param1 + 5) = uVar25;
          dVar31 = *pdVar2;
          *pdVar2 = *pdVar5;
          *pdVar5 = dVar31;
          uVar25 = *(undefined4 *)(param1 + 7);
          *(int *)(param1 + 7) = SUB84(param1[3],0);
          *(undefined4 *)(param1 + 3) = uVar25;
          return;
        }
        if (dVar31 < *pdVar12) {
          uVar25 = *(undefined4 *)(param1 + 1);
          dVar31 = *param1;
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -3);
          *param1 = *pdVar10;
          *(undefined4 *)(param2 + -3) = uVar25;
          *pdVar10 = dVar31;
          dVar31 = param1[3];
          dVar32 = *pdVar5;
          *pdVar5 = *pdVar12;
          *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + -1);
          *(int *)(param2 + -1) = SUB84(dVar31,0);
          *pdVar12 = dVar32;
          return;
        }
        uVar25 = *(undefined4 *)(param1 + 1);
        dVar31 = *param1;
        *param1 = *pdVar11;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param1 + 5);
        *pdVar11 = dVar31;
        *(undefined4 *)(param1 + 5) = uVar25;
        dVar31 = *pdVar2;
        *pdVar2 = *pdVar5;
        *pdVar5 = dVar31;
        uVar25 = *(undefined4 *)(param1 + 7);
        *(int *)(param1 + 7) = SUB84(param1[3],0);
        *(undefined4 *)(param1 + 3) = uVar25;
        if (*pdVar12 <= param1[6]) {
          return;
        }
        uVar25 = *(undefined4 *)(param1 + 5);
        dVar31 = *pdVar11;
        *pdVar11 = *pdVar10;
        *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -3);
        *(undefined4 *)(param2 + -3) = uVar25;
        *pdVar10 = dVar31;
        dVar31 = param1[7];
        dVar32 = *pdVar2;
        *pdVar2 = *pdVar12;
        *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + -1);
        *(int *)(param2 + -1) = SUB84(dVar31,0);
        *pdVar12 = dVar32;
        return;
      }
      if (uVar15 == 4) {
        unnamed_function_7044(param1,param1 + 4,param1 + 8,param2 + -4);
        return;
      }
      if (uVar15 == 5) {
        pdVar2 = param1 + 4;
        pdVar10 = param1 + 8;
        pdVar11 = param1 + 0xc;
        unnamed_function_7044(param1,pdVar2,pdVar10,pdVar11);
        pdVar5 = param2 + -2;
        if (*pdVar5 <= param1[0xe]) {
          return;
        }
        uVar25 = *(undefined4 *)(param1 + 0xd);
        dVar31 = *pdVar11;
        *pdVar11 = param2[-4];
        *(undefined4 *)(param1 + 0xd) = *(undefined4 *)(param2 + -3);
        *(undefined4 *)(param2 + -3) = uVar25;
        param2[-4] = dVar31;
        pdVar12 = param1 + 0xe;
        dVar31 = param1[0xf];
        dVar32 = *pdVar12;
        *pdVar12 = *pdVar5;
        *(undefined4 *)(param1 + 0xf) = *(undefined4 *)(param2 + -1);
        *(int *)(param2 + -1) = SUB84(dVar31,0);
        *pdVar5 = dVar32;
        if (param1[0xe] <= param1[10]) {
          return;
        }
        dVar31 = *pdVar11;
        *pdVar11 = *pdVar10;
        *pdVar10 = dVar31;
        uVar25 = *(undefined4 *)(param1 + 0xd);
        *(undefined4 *)(param1 + 0xd) = *(undefined4 *)(param1 + 9);
        *(undefined4 *)(param1 + 9) = uVar25;
        dVar31 = *pdVar12;
        pdVar5 = param1 + 10;
        *pdVar12 = *pdVar5;
        *pdVar5 = dVar31;
        uVar25 = *(undefined4 *)(param1 + 0xf);
        *(int *)(param1 + 0xf) = SUB84(param1[0xb],0);
        *(undefined4 *)(param1 + 0xb) = uVar25;
        if (param1[10] <= param1[6]) {
          return;
        }
        dVar31 = *pdVar10;
        *pdVar10 = *pdVar2;
        *pdVar2 = dVar31;
        uVar25 = *(undefined4 *)(param1 + 9);
        *(undefined4 *)(param1 + 9) = *(undefined4 *)(param1 + 5);
        *(undefined4 *)(param1 + 5) = uVar25;
        dVar31 = *pdVar5;
        pdVar10 = param1 + 6;
        *pdVar5 = *pdVar10;
        *pdVar10 = dVar31;
        uVar25 = *(undefined4 *)(param1 + 0xb);
        *(int *)(param1 + 0xb) = SUB84(param1[7],0);
        *(undefined4 *)(param1 + 7) = uVar25;
        if (param1[6] <= param1[2]) {
          return;
        }
        uVar25 = *(undefined4 *)(param1 + 1);
        dVar31 = *param1;
        *param1 = *pdVar2;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param1 + 5);
        *pdVar2 = dVar31;
        *(undefined4 *)(param1 + 5) = uVar25;
        dVar31 = *pdVar10;
        *pdVar10 = param1[2];
        param1[2] = dVar31;
        uVar25 = *(undefined4 *)(param1 + 7);
        *(int *)(param1 + 7) = SUB84(param1[3],0);
        *(undefined4 *)(param1 + 3) = uVar25;
        return;
      }
      if ((int)uVar15 < 0x18) {
        pdVar5 = param1 + 4;
        if ((param4 & 1) == 0) {
          if (param2 == param1 || pdVar5 == param2) {
            return;
          }
          pdVar2 = param1 + -2;
          do {
            dVar31 = param1[6];
            if (param1[2] < dVar31) {
              uVar25 = *(undefined4 *)(param1 + 5);
              uVar20 = *(undefined4 *)((int)param1 + 0x24);
              *(undefined4 *)(pdVar5 + 1) = 0;
              uVar21 = *(undefined4 *)pdVar5;
              *pdVar5 = 0.0;
              dVar32 = param1[7];
              pdVar10 = pdVar2;
              do {
                pdVar11 = pdVar10;
                if (*(char *)((int)pdVar11 + 0x3b) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(pdVar11 + 6));
                }
                *(undefined4 *)(pdVar11 + 7) = *(undefined4 *)(pdVar11 + 3);
                pdVar11[6] = pdVar11[2];
                *(undefined1 *)((int)pdVar11 + 0x1b) = 0;
                *(undefined1 *)(pdVar11 + 2) = 0;
                pdVar11[8] = pdVar11[4];
                *(undefined4 *)(pdVar11 + 9) = *(undefined4 *)(pdVar11 + 5);
                pdVar10 = pdVar11 + -4;
              } while (*pdVar11 < dVar31);
              if (*(char *)((int)pdVar11 + 0x1b) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar11 + 2));
              }
              *(int *)(pdVar11 + 5) = SUB84(dVar32,0);
              pdVar11[4] = dVar31;
              *(undefined4 *)(pdVar11 + 3) = uVar25;
              *(undefined4 *)((int)pdVar11 + 0x14) = uVar20;
              *(undefined4 *)(pdVar11 + 2) = uVar21;
            }
            pdVar2 = pdVar2 + 4;
            pdVar10 = pdVar5 + 4;
            param1 = pdVar5;
            pdVar5 = pdVar10;
          } while (pdVar10 != param2);
          return;
        }
        if (param2 == param1 || pdVar5 == param2) {
          return;
        }
        iVar8 = 0;
        pdVar2 = param1;
        goto code_r0x8073ba14;
      }
      if (param3 == 0) {
        if (param2 == param1) {
          return;
        }
        uVar16 = uVar15 - 2 >> 1;
        uVar36 = uVar16;
        goto code_r0x8073bca1;
      }
      pdVar5 = param1 + (uVar15 & 0xffffffe) * 2;
      dVar31 = *pdVar2;
      if (uVar15 < 0x81) {
        pauVar17 = (undefined1 (*) [16])(pdVar5 + 2);
        pdVar3 = param1 + 2;
        dVar32 = param1[2];
        if (dVar32 <= pdVar5[2]) {
          if (dVar32 < dVar31) {
            uVar25 = *(undefined4 *)(param1 + 1);
            dVar31 = *param1;
            *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -3);
            *param1 = *pdVar14;
            *(undefined4 *)(param2 + -3) = uVar25;
            *pdVar14 = dVar31;
            uStack_30 = SUB84(param1[3],0);
            dVar31 = *pdVar3;
            *pdVar3 = *pdVar2;
            *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + -1);
            *(undefined4 *)(param2 + -1) = uStack_30;
            *pdVar2 = dVar31;
            if (*(double *)*pauVar17 < param1[2]) {
              uVar25 = *(undefined4 *)(pdVar5 + 1);
              dVar31 = *pdVar5;
              *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(param1 + 1);
              *pdVar5 = *param1;
              *(undefined4 *)(param1 + 1) = uVar25;
              *param1 = dVar31;
              auVar34 = *pauVar17;
              uStack_30 = auVar34._8_4_;
              *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(param1 + 3);
              *(double *)*pauVar17 = *pdVar3;
              *(undefined4 *)(param1 + 3) = uStack_30;
              *pdVar3 = auVar34._0_8_;
            }
          }
        }
        else if (dVar32 < dVar31) {
          uVar25 = *(undefined4 *)(pdVar5 + 1);
          dVar31 = *pdVar5;
          *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(param2 + -3);
          *pdVar5 = *pdVar14;
          *(undefined4 *)(param2 + -3) = uVar25;
          *pdVar14 = dVar31;
          auVar34 = *pauVar17;
          uStack_30 = auVar34._8_4_;
          *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(param2 + -1);
          *(double *)*pauVar17 = *pdVar2;
          *(undefined4 *)(param2 + -1) = uStack_30;
          *pdVar2 = auVar34._0_8_;
        }
        else {
          uVar25 = *(undefined4 *)(pdVar5 + 1);
          dVar31 = *pdVar5;
          *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(param1 + 1);
          *pdVar5 = *param1;
          *(undefined4 *)(param1 + 1) = uVar25;
          *param1 = dVar31;
          auVar34 = *pauVar17;
          uStack_30 = auVar34._8_4_;
          *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(param1 + 3);
          *(double *)*pauVar17 = *pdVar3;
          *(undefined4 *)(param1 + 3) = uStack_30;
          *pdVar3 = auVar34._0_8_;
          if (param1[2] < *pdVar2) {
            uVar25 = *(undefined4 *)(param1 + 1);
            dVar31 = *param1;
            *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -3);
            *param1 = *pdVar14;
            *(undefined4 *)(param2 + -3) = uVar25;
            *pdVar14 = dVar31;
            uStack_30 = SUB84(param1[3],0);
            dVar31 = *pdVar3;
            *pdVar3 = *pdVar2;
            *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + -1);
            *(undefined4 *)(param2 + -1) = uStack_30;
            *pdVar2 = dVar31;
          }
        }
      }
      else {
        pdVar3 = param1 + 2;
        pauVar17 = (undefined1 (*) [16])(pdVar5 + 2);
        dVar32 = pdVar5[2];
        if (dVar32 <= param1[2]) {
          if (dVar32 < dVar31) {
            uVar25 = *(undefined4 *)(pdVar5 + 1);
            dVar31 = *pdVar5;
            *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(param2 + -3);
            *pdVar5 = *pdVar14;
            *(undefined4 *)(param2 + -3) = uVar25;
            *pdVar14 = dVar31;
            auVar34 = *pauVar17;
            uStack_30 = auVar34._8_4_;
            *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(param2 + -1);
            *(double *)*pauVar17 = *pdVar2;
            *(undefined4 *)(param2 + -1) = uStack_30;
            *pdVar2 = auVar34._0_8_;
            if (*pdVar3 < pdVar5[2]) {
              uVar25 = *(undefined4 *)(param1 + 1);
              dVar31 = *param1;
              *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar5 + 1);
              *param1 = *pdVar5;
              *(undefined4 *)(pdVar5 + 1) = uVar25;
              *pdVar5 = dVar31;
              dVar31 = param1[3];
              dVar32 = *pdVar3;
              *pdVar3 = *(double *)*pauVar17;
              *(undefined4 *)(param1 + 3) = *(undefined4 *)(pdVar5 + 3);
              *(int *)(pdVar5 + 3) = SUB84(dVar31,0);
              *(double *)*pauVar17 = dVar32;
            }
          }
        }
        else if (dVar32 < dVar31) {
          uVar25 = *(undefined4 *)(param1 + 1);
          dVar31 = *param1;
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -3);
          *param1 = *pdVar14;
          *(undefined4 *)(param2 + -3) = uVar25;
          *pdVar14 = dVar31;
          dVar31 = param1[3];
          dVar32 = *pdVar3;
          *pdVar3 = *pdVar2;
          *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + -1);
          *(int *)(param2 + -1) = SUB84(dVar31,0);
          *pdVar2 = dVar32;
        }
        else {
          uVar25 = *(undefined4 *)(param1 + 1);
          dVar31 = *param1;
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar5 + 1);
          *param1 = *pdVar5;
          *(undefined4 *)(pdVar5 + 1) = uVar25;
          *pdVar5 = dVar31;
          dVar31 = param1[3];
          dVar32 = *pdVar3;
          *pdVar3 = *(double *)*pauVar17;
          *(undefined4 *)(param1 + 3) = *(undefined4 *)(pdVar5 + 3);
          *(int *)(pdVar5 + 3) = SUB84(dVar31,0);
          *(double *)*pauVar17 = dVar32;
          if (pdVar5[2] < *pdVar2) {
            uVar25 = *(undefined4 *)(pdVar5 + 1);
            dVar31 = *pdVar5;
            *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(param2 + -3);
            *pdVar5 = *pdVar14;
            *(undefined4 *)(param2 + -3) = uVar25;
            *pdVar14 = dVar31;
            auVar34 = *pauVar17;
            uStack_30 = auVar34._8_4_;
            *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(param2 + -1);
            *(double *)*pauVar17 = *pdVar2;
            *(undefined4 *)(param2 + -1) = uStack_30;
            *pdVar2 = auVar34._0_8_;
          }
        }
        pdVar22 = param1 + 6;
        pdVar6 = pdVar5 + -4;
        pdVar4 = param1 + 4;
        pauVar18 = (undefined1 (*) [16])(pdVar5 + -2);
        dVar31 = *(double *)*pauVar18;
        if (dVar31 <= param1[6]) {
          if (dVar31 < *pdVar12) {
            uVar25 = *(undefined4 *)(pdVar5 + -3);
            dVar31 = *pdVar6;
            *(undefined4 *)(pdVar5 + -3) = *(undefined4 *)(param2 + -7);
            *pdVar6 = *pdVar13;
            *(undefined4 *)(param2 + -7) = uVar25;
            *pdVar13 = dVar31;
            auVar34 = *pauVar18;
            uStack_30 = auVar34._8_4_;
            *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(param2 + -5);
            *(double *)*pauVar18 = *pdVar12;
            *(undefined4 *)(param2 + -5) = uStack_30;
            *pdVar12 = auVar34._0_8_;
            if (*pdVar22 < *(double *)*pauVar18) {
              uVar25 = *(undefined4 *)(param1 + 5);
              dVar31 = *pdVar4;
              *pdVar4 = *pdVar6;
              *(undefined4 *)(param1 + 5) = *(undefined4 *)(pdVar5 + -3);
              *(undefined4 *)(pdVar5 + -3) = uVar25;
              *pdVar6 = dVar31;
              dVar31 = param1[7];
              dVar32 = *pdVar22;
              *pdVar22 = *(double *)*pauVar18;
              *(undefined4 *)(param1 + 7) = *(undefined4 *)(pdVar5 + -1);
              *(int *)(pdVar5 + -1) = SUB84(dVar31,0);
              *(double *)*pauVar18 = dVar32;
            }
          }
        }
        else if (dVar31 < *pdVar12) {
          uVar25 = *(undefined4 *)(param1 + 5);
          dVar31 = *pdVar4;
          *pdVar4 = *pdVar13;
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -7);
          *(undefined4 *)(param2 + -7) = uVar25;
          *pdVar13 = dVar31;
          dVar31 = param1[7];
          dVar32 = *pdVar22;
          *pdVar22 = *pdVar12;
          *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + -5);
          *(int *)(param2 + -5) = SUB84(dVar31,0);
          *pdVar12 = dVar32;
        }
        else {
          uVar25 = *(undefined4 *)(param1 + 5);
          dVar31 = *pdVar4;
          *pdVar4 = *pdVar6;
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(pdVar5 + -3);
          *(undefined4 *)(pdVar5 + -3) = uVar25;
          *pdVar6 = dVar31;
          dVar31 = param1[7];
          dVar32 = *pdVar22;
          *pdVar22 = *(double *)*pauVar18;
          *(undefined4 *)(param1 + 7) = *(undefined4 *)(pdVar5 + -1);
          *(int *)(pdVar5 + -1) = SUB84(dVar31,0);
          *(double *)*pauVar18 = dVar32;
          if (*(double *)*pauVar18 < *pdVar12) {
            uVar25 = *(undefined4 *)(pdVar5 + -3);
            dVar31 = *pdVar6;
            *(undefined4 *)(pdVar5 + -3) = *(undefined4 *)(param2 + -7);
            *pdVar6 = *pdVar13;
            *(undefined4 *)(param2 + -7) = uVar25;
            *pdVar13 = dVar31;
            auVar34 = *pauVar18;
            uStack_30 = auVar34._8_4_;
            *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(param2 + -5);
            *(double *)*pauVar18 = *pdVar12;
            *(undefined4 *)(param2 + -5) = uStack_30;
            *pdVar12 = auVar34._0_8_;
          }
        }
        pdVar22 = param1 + 10;
        pauVar19 = (undefined1 (*) [16])(pdVar5 + 6);
        pdVar4 = pdVar5 + 4;
        pdVar7 = param1 + 8;
        dVar31 = pdVar5[6];
        if (dVar31 <= param1[10]) {
          if (dVar31 < *pdVar10) {
            uVar25 = *(undefined4 *)(pdVar5 + 5);
            dVar31 = *pdVar4;
            *(undefined4 *)(pdVar5 + 5) = *(undefined4 *)(param2 + -0xb);
            *pdVar4 = *pdVar11;
            *(undefined4 *)(param2 + -0xb) = uVar25;
            *pdVar11 = dVar31;
            auVar34 = *pauVar19;
            uStack_30 = auVar34._8_4_;
            *(undefined4 *)(pdVar5 + 7) = *(undefined4 *)(param2 + -9);
            *(double *)*pauVar19 = *pdVar10;
            *(undefined4 *)(param2 + -9) = uStack_30;
            *pdVar10 = auVar34._0_8_;
            if (*pdVar22 < *(double *)*pauVar19) {
              uVar25 = *(undefined4 *)(param1 + 9);
              dVar31 = *pdVar7;
              *pdVar7 = *pdVar4;
              *(undefined4 *)(param1 + 9) = *(undefined4 *)(pdVar5 + 5);
              *(undefined4 *)(pdVar5 + 5) = uVar25;
              *pdVar4 = dVar31;
              dVar31 = param1[0xb];
              dVar32 = *pdVar22;
              *pdVar22 = *(double *)*pauVar19;
              *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(pdVar5 + 7);
              *(int *)(pdVar5 + 7) = SUB84(dVar31,0);
              *(double *)*pauVar19 = dVar32;
            }
          }
        }
        else if (dVar31 < *pdVar10) {
          uVar25 = *(undefined4 *)(param1 + 9);
          dVar31 = *pdVar7;
          *pdVar7 = *pdVar11;
          *(undefined4 *)(param1 + 9) = *(undefined4 *)(param2 + -0xb);
          *(undefined4 *)(param2 + -0xb) = uVar25;
          *pdVar11 = dVar31;
          dVar31 = param1[0xb];
          dVar32 = *pdVar22;
          *pdVar22 = *pdVar10;
          *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(param2 + -9);
          *(int *)(param2 + -9) = SUB84(dVar31,0);
          *pdVar10 = dVar32;
        }
        else {
          uVar25 = *(undefined4 *)(param1 + 9);
          dVar31 = *pdVar7;
          *pdVar7 = *pdVar4;
          *(undefined4 *)(param1 + 9) = *(undefined4 *)(pdVar5 + 5);
          *(undefined4 *)(pdVar5 + 5) = uVar25;
          *pdVar4 = dVar31;
          dVar31 = param1[0xb];
          dVar32 = *pdVar22;
          *pdVar22 = *(double *)*pauVar19;
          *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(pdVar5 + 7);
          *(int *)(pdVar5 + 7) = SUB84(dVar31,0);
          *(double *)*pauVar19 = dVar32;
          if (*(double *)*pauVar19 < *pdVar10) {
            uVar25 = *(undefined4 *)(pdVar5 + 5);
            dVar31 = *pdVar4;
            *(undefined4 *)(pdVar5 + 5) = *(undefined4 *)(param2 + -0xb);
            *pdVar4 = *pdVar11;
            *(undefined4 *)(param2 + -0xb) = uVar25;
            *pdVar11 = dVar31;
            auVar34 = *pauVar19;
            uStack_30 = auVar34._8_4_;
            *(undefined4 *)(pdVar5 + 7) = *(undefined4 *)(param2 + -9);
            *(double *)*pauVar19 = *pdVar10;
            *(undefined4 *)(param2 + -9) = uStack_30;
            *pdVar10 = auVar34._0_8_;
          }
        }
        dVar31 = *(double *)*pauVar17;
        if (dVar31 <= *(double *)*pauVar18) {
          if (dVar31 < *(double *)*pauVar19) {
            uVar25 = *(undefined4 *)(pdVar5 + 1);
            dVar31 = *pdVar5;
            *pdVar5 = *pdVar4;
            *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(pdVar5 + 5);
            *pdVar4 = dVar31;
            *(undefined4 *)(pdVar5 + 5) = uVar25;
            uStack_30 = SUB164(*pauVar17,8);
            *(double *)*pauVar17 = *(double *)*pauVar19;
            *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(pdVar5 + 7);
            *(double *)*pauVar19 = SUB168(*pauVar17,0);
            *(undefined4 *)(pdVar5 + 7) = uStack_30;
            if (*(double *)*pauVar18 < pdVar5[2]) {
              uVar25 = *(undefined4 *)(pdVar5 + -3);
              dVar31 = *pdVar6;
              *pdVar6 = *pdVar5;
              *(undefined4 *)(pdVar5 + -3) = *(undefined4 *)(pdVar5 + 1);
              *pdVar5 = dVar31;
              *(undefined4 *)(pdVar5 + 1) = uVar25;
              uStack_30 = SUB164(*pauVar18,8);
              *(double *)*pauVar18 = *(double *)*pauVar17;
              *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(pdVar5 + 3);
              *(double *)*pauVar17 = SUB168(*pauVar18,0);
              *(undefined4 *)(pdVar5 + 3) = uStack_30;
            }
          }
        }
        else if (dVar31 < *(double *)*pauVar19) {
          uVar25 = *(undefined4 *)(pdVar5 + -3);
          dVar31 = *pdVar6;
          *pdVar6 = *pdVar4;
          *(undefined4 *)(pdVar5 + -3) = *(undefined4 *)(pdVar5 + 5);
          *pdVar4 = dVar31;
          *(undefined4 *)(pdVar5 + 5) = uVar25;
          uStack_30 = SUB164(*pauVar18,8);
          *(double *)*pauVar18 = *(double *)*pauVar19;
          *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(pdVar5 + 7);
          *(double *)*pauVar19 = SUB168(*pauVar18,0);
          *(undefined4 *)(pdVar5 + 7) = uStack_30;
        }
        else {
          uVar25 = *(undefined4 *)(pdVar5 + -3);
          dVar31 = *pdVar6;
          *pdVar6 = *pdVar5;
          *(undefined4 *)(pdVar5 + -3) = *(undefined4 *)(pdVar5 + 1);
          *pdVar5 = dVar31;
          *(undefined4 *)(pdVar5 + 1) = uVar25;
          uStack_30 = SUB164(*pauVar18,8);
          *(double *)*pauVar18 = *(double *)*pauVar17;
          *(undefined4 *)(pdVar5 + -1) = *(undefined4 *)(pdVar5 + 3);
          *(double *)*pauVar17 = SUB168(*pauVar18,0);
          *(undefined4 *)(pdVar5 + 3) = uStack_30;
          if (pdVar5[2] < pdVar5[6]) {
            uVar25 = *(undefined4 *)(pdVar5 + 1);
            dVar31 = *pdVar5;
            *pdVar5 = *pdVar4;
            *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(pdVar5 + 5);
            *pdVar4 = dVar31;
            *(undefined4 *)(pdVar5 + 5) = uVar25;
            uStack_30 = SUB164(*pauVar17,8);
            *(double *)*pauVar17 = *(double *)*pauVar19;
            *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(pdVar5 + 7);
            *(double *)*pauVar19 = SUB168(*pauVar17,0);
            *(undefined4 *)(pdVar5 + 7) = uStack_30;
          }
        }
        uVar25 = *(undefined4 *)(param1 + 1);
        dVar31 = *param1;
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar5 + 1);
        *param1 = *pdVar5;
        *(undefined4 *)(pdVar5 + 1) = uVar25;
        *pdVar5 = dVar31;
        uStack_30 = SUB84(param1[3],0);
        dVar31 = *pdVar3;
        *pdVar3 = *(double *)*pauVar17;
        *(undefined4 *)(param1 + 3) = *(undefined4 *)(pdVar5 + 3);
        *(undefined4 *)(pdVar5 + 3) = uStack_30;
        *(double *)*pauVar17 = dVar31;
      }
      param3 = param3 + -1;
      if ((param4 & 1) == 0) {
        dVar31 = param1[2];
        if (param1[-2] <= dVar31) {
          uVar25 = *(undefined4 *)((int)param1 + 4);
          uVar20 = *(undefined4 *)param1;
          *param1 = 0.0;
          uVar21 = *(undefined4 *)(param1 + 1);
          *(undefined4 *)(param1 + 1) = 0;
          pdVar3 = param1;
          if (*pdVar2 < dVar31) goto code_r0x8073cfc2;
          pdVar3 = param1 + 6;
          goto code_r0x8073cf96;
        }
      }
      else {
        dVar31 = param1[2];
      }
      uVar25 = *(undefined4 *)((int)param1 + 4);
      uVar20 = *(undefined4 *)param1;
      *param1 = 0.0;
      uVar21 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      dVar32 = param1[3];
      iVar8 = 0;
      do {
        iVar29 = iVar8 + 0x20;
        iVar9 = iVar8 + 0x30;
        iVar8 = iVar29;
      } while (dVar31 < *(double *)((int)param1 + iVar9));
      pdVar22 = (double *)(iVar29 + (int)param1);
      pdVar3 = param2;
      pdVar5 = param2;
      if (iVar29 == 0x20) {
        do {
          if (pdVar3 <= pdVar22) break;
          pdVar5 = pdVar3 + -2;
          pdVar3 = pdVar3 + -4;
        } while (*pdVar5 <= dVar31);
      }
      else {
        do {
          pdVar3 = pdVar5 + -4;
          pdVar6 = pdVar5 + -2;
          pdVar5 = pdVar3;
        } while (*pdVar6 <= dVar31);
      }
      pdVar5 = pdVar22;
      pdVar6 = pdVar3;
      if (pdVar22 < pdVar3) {
        do {
          uVar30 = *(undefined4 *)(pdVar5 + 1);
          dVar33 = *pdVar5;
          *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(pdVar6 + 1);
          *pdVar5 = *pdVar6;
          *(undefined4 *)(pdVar6 + 1) = uVar30;
          *pdVar6 = dVar33;
          dVar33 = pdVar5[3];
          *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(pdVar6 + 3);
          dVar24 = pdVar5[2];
          pdVar5[2] = pdVar6[2];
          pdVar6[2] = dVar24;
          *(int *)(pdVar6 + 3) = SUB84(dVar33,0);
          pdVar4 = pdVar5;
          do {
            pdVar5 = pdVar4 + 4;
            pdVar23 = pdVar4 + 6;
            pdVar4 = pdVar5;
            pdVar7 = pdVar6;
          } while (dVar31 < *pdVar23);
          do {
            pdVar6 = pdVar7 + -4;
            pdVar4 = pdVar7 + -2;
            pdVar7 = pdVar6;
          } while (*pdVar4 <= dVar31);
        } while (pdVar5 < pdVar6);
      }
      pdVar6 = pdVar5 + -4;
      if (pdVar6 != param1) {
        if (*(char *)((int)param1 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param1);
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0.0;
        }
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar5 + -3);
        *param1 = *pdVar6;
        *(undefined1 *)((int)pdVar5 + -0x15) = 0;
        *(undefined1 *)pdVar6 = 0;
        *(undefined4 *)(param1 + 3) = *(undefined4 *)(pdVar5 + -1);
        param1[2] = pdVar5[-2];
      }
      if (*(char *)((int)pdVar5 + -0x15) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar6);
      }
      *(undefined4 *)pdVar6 = uVar20;
      *(int *)(pdVar5 + -1) = SUB84(dVar32,0);
      pdVar5[-2] = dVar31;
      *(undefined4 *)(pdVar5 + -3) = uVar21;
      *(undefined4 *)((int)pdVar5 + -0x1c) = uVar25;
      if (pdVar22 < pdVar3) break;
      iVar8 = unnamed_function_7045(param1,pdVar6);
      iVar9 = unnamed_function_7045(pdVar5,param2);
      if (iVar9 != 0) {
        param2 = pdVar6;
        if (iVar8 != 0) {
          return;
        }
        goto code_r0x8073b42b;
      }
    } while (iVar8 != 0);
    unnamed_function_7040(param1,pdVar6,param3,param4 & 1);
    param4 = 0;
  } while( true );
code_r0x8073ba14:
  dVar31 = pdVar2[6];
  if (pdVar2[2] < dVar31) {
    uVar25 = *(undefined4 *)(pdVar2 + 5);
    uVar20 = *(undefined4 *)((int)pdVar2 + 0x24);
    *(undefined4 *)(pdVar5 + 1) = 0;
    uVar21 = *(undefined4 *)pdVar5;
    *pdVar5 = 0.0;
    uVar30 = *(undefined4 *)(pdVar2 + 7);
    iVar9 = iVar8;
    do {
      iVar29 = iVar9;
      puVar26 = (undefined8 *)((int)param1 + iVar29);
      if (*(char *)((int)puVar26 + 0x2b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(puVar26 + 4));
      }
      *(undefined4 *)(puVar26 + 5) = *(undefined4 *)(puVar26 + 1);
      puVar26[4] = *puVar26;
      *(undefined1 *)puVar26 = 0;
      *(undefined1 *)((int)puVar26 + 0xb) = 0;
      puVar26[6] = puVar26[2];
      *(undefined4 *)(puVar26 + 7) = *(undefined4 *)(puVar26 + 3);
      pdVar2 = param1;
      if (iVar29 == 0) goto code_r0x8073baef;
      iVar9 = iVar29 + -0x20;
    } while ((double)puVar26[-2] < dVar31);
    pdVar2 = (double *)((int)param1 + iVar29);
code_r0x8073baef:
    if (*(char *)((int)pdVar2 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)pdVar2);
    }
    *(undefined4 *)(pdVar2 + 1) = uVar25;
    *(undefined4 *)((int)pdVar2 + 4) = uVar20;
    *(undefined4 *)pdVar2 = uVar21;
    *(undefined4 *)(pdVar2 + 3) = uVar30;
    puVar26[2] = dVar31;
  }
  iVar8 = iVar8 + 0x20;
  pdVar10 = pdVar5 + 4;
  pdVar2 = pdVar5;
  pdVar5 = pdVar10;
  if (pdVar10 == param2) {
    return;
  }
  goto code_r0x8073ba14;
code_r0x8073bca1:
  do {
    if (uVar36 <= uVar16) {
      uVar27 = uVar36 * 2 | 1;
      uVar35 = uVar36 * 2 + 2;
      if (uVar35 < uVar15) {
        dVar31 = param1[uVar35 * 4 + 2];
        if (param1[uVar27 * 4 + 2] <= param1[uVar35 * 4 + 2]) {
          uVar35 = uVar27;
          dVar31 = param1[uVar27 * 4 + 2];
        }
      }
      else {
        uVar35 = uVar27;
        dVar31 = param1[uVar27 * 4 + 2];
      }
      pdVar5 = param1 + uVar36 * 4;
      dVar32 = pdVar5[2];
      if (dVar31 <= dVar32) {
        uVar25 = *(undefined4 *)((int)pdVar5 + 4);
        uVar20 = *(undefined4 *)pdVar5;
        *pdVar5 = 0.0;
        uVar21 = *(undefined4 *)(pdVar5 + 1);
        *(undefined4 *)(pdVar5 + 1) = 0;
        uVar30 = *(undefined4 *)(pdVar5 + 3);
        uVar27 = uVar36;
        do {
          pdVar5 = param1 + uVar27 * 4;
          pdVar2 = param1 + uVar35 * 4;
          *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(pdVar2 + 1);
          *pdVar5 = *pdVar2;
          pdVar5[2] = pdVar2[2];
          *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(pdVar2 + 3);
          *(undefined1 *)((int)pdVar2 + 0xb) = 0;
          *(undefined1 *)pdVar2 = 0;
          if ((int)uVar16 < (int)uVar35) break;
          uVar27 = uVar35 * 2 | 1;
          uVar28 = uVar35 * 2 + 2;
          if ((int)uVar28 < (int)uVar15) {
            dVar31 = param1[uVar28 * 4 + 2];
            if (param1[uVar27 * 4 + 2] <= param1[uVar28 * 4 + 2]) {
              uVar28 = uVar27;
              dVar31 = param1[uVar27 * 4 + 2];
            }
          }
          else {
            uVar28 = uVar27;
            dVar31 = param1[uVar27 * 4 + 2];
          }
          uVar27 = uVar35;
          uVar35 = uVar28;
        } while (dVar31 <= dVar32);
        *(undefined4 *)(pdVar2 + 3) = uVar30;
        pdVar2[2] = dVar32;
        *(undefined4 *)(pdVar2 + 1) = uVar21;
        *(undefined4 *)((int)pdVar2 + 4) = uVar25;
        *(undefined4 *)pdVar2 = uVar20;
      }
    }
    bVar1 = uVar36 != 0;
    uVar36 = uVar36 - 1;
  } while (bVar1);
  do {
    uVar25 = *(undefined4 *)((int)param1 + 4);
    uVar20 = *(undefined4 *)param1;
    *param1 = 0.0;
    uVar21 = *(undefined4 *)(param1 + 1);
    *(undefined4 *)(param1 + 1) = 0;
    auVar34 = *(undefined1 (*) [16])(param1 + 2);
    uStack_2c = auVar34._8_4_;
    uVar36 = 0;
    pdVar5 = param1;
    do {
      pdVar2 = pdVar5 + uVar36 * 4 + 4;
      uVar16 = uVar36 * 2 | 1;
      uVar35 = uVar36 * 2 + 2;
      if (((int)uVar35 < (int)uVar15) && (pdVar5[uVar36 * 4 + 10] < pdVar5[uVar36 * 4 + 6])) {
        pdVar2 = pdVar5 + uVar36 * 4 + 8;
        uVar16 = uVar35;
      }
      uVar36 = uVar16;
      if (*(char *)((int)pdVar5 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar5);
        *(undefined4 *)(pdVar5 + 1) = 0;
        *pdVar5 = 0.0;
      }
      *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(pdVar2 + 1);
      *pdVar5 = *pdVar2;
      *(undefined1 *)((int)pdVar2 + 0xb) = 0;
      *(undefined1 *)pdVar2 = 0;
      *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(pdVar2 + 3);
      pdVar5[2] = pdVar2[2];
      pdVar5 = pdVar2;
    } while ((int)uVar36 <= (int)(uVar15 - 2 >> 1));
    pdVar5 = pdVar2 + 2;
    pdVar10 = param2 + -4;
    dVar31 = auVar34._0_8_;
    if (pdVar10 == pdVar2) {
      if (*(char *)((int)pdVar2 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar2);
      }
      *(undefined4 *)(pdVar2 + 1) = uVar21;
      *(undefined4 *)((int)pdVar2 + 4) = uVar25;
      *(undefined4 *)pdVar2 = uVar20;
      *pdVar5 = dVar31;
      *(undefined4 *)(pdVar2 + 3) = uStack_2c;
    }
    else {
      if (*(char *)((int)pdVar2 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar2);
        *(undefined4 *)(pdVar2 + 1) = 0;
        *pdVar2 = 0.0;
      }
      *(undefined4 *)(pdVar2 + 1) = *(undefined4 *)(param2 + -3);
      *pdVar2 = *pdVar10;
      *(char *)((int)param2 + -0x15) = '\0';
      *(undefined1 *)pdVar10 = 0;
      *(undefined4 *)(pdVar2 + 3) = *(undefined4 *)(param2 + -1);
      *pdVar5 = param2[-2];
      if (*(char *)((int)param2 + -0x15) < '\0') {
        unnamed_function_14769(*(undefined4 *)pdVar10);
      }
      *(undefined4 *)pdVar10 = uVar20;
      *(undefined4 *)(param2 + -3) = uVar21;
      *(undefined4 *)((int)param2 + -0x1c) = uVar25;
      param2[-2] = dVar31;
      *(undefined4 *)(param2 + -1) = uStack_2c;
      iVar8 = (int)((int)pdVar2 + (0x20 - (int)param1)) >> 5;
      if (1 < iVar8) {
        dVar31 = *pdVar5;
        uVar36 = iVar8 - 2U >> 1;
        if (dVar31 < (param1 + uVar36 * 4)[2]) {
          uVar25 = *(undefined4 *)((int)pdVar2 + 4);
          uVar20 = *(undefined4 *)pdVar2;
          *pdVar2 = 0.0;
          uVar21 = *(undefined4 *)(pdVar2 + 1);
          *(undefined4 *)(pdVar2 + 1) = 0;
          uVar30 = *(undefined4 *)(pdVar2 + 3);
          pdVar5 = param1 + uVar36 * 4;
          do {
            pdVar11 = pdVar5;
            if (*(char *)((int)pdVar2 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)pdVar2);
              *(undefined4 *)(pdVar2 + 1) = 0;
              *pdVar2 = 0.0;
            }
            *(undefined4 *)(pdVar2 + 1) = *(undefined4 *)(pdVar11 + 1);
            *pdVar2 = *pdVar11;
            *(undefined1 *)((int)pdVar11 + 0xb) = 0;
            *(undefined1 *)pdVar11 = 0;
            *(undefined4 *)(pdVar2 + 3) = *(undefined4 *)(pdVar11 + 3);
            pdVar2[2] = pdVar11[2];
            if (uVar36 == 0) break;
            uVar36 = uVar36 - 1 >> 1;
            pdVar2 = pdVar11;
            pdVar5 = param1 + uVar36 * 4;
          } while (dVar31 < (param1 + uVar36 * 4)[2]);
          if (*(char *)((int)pdVar11 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)pdVar11);
          }
          *(undefined4 *)(pdVar11 + 3) = uVar30;
          pdVar11[2] = dVar31;
          *(undefined4 *)(pdVar11 + 1) = uVar21;
          *(undefined4 *)((int)pdVar11 + 4) = uVar25;
          *(undefined4 *)pdVar11 = uVar20;
        }
      }
    }
    bVar1 = (int)uVar15 < 3;
    param2 = pdVar10;
    uVar15 = uVar15 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
code_r0x8073cfc2:
  do {
    pdVar5 = pdVar3 + 4;
    pdVar22 = pdVar3 + 6;
    pdVar3 = pdVar5;
  } while (dVar31 <= *pdVar22);
  goto code_r0x8073cfdb;
  while (dVar32 = *pdVar3, pdVar3 = pdVar3 + 4, dVar31 <= dVar32) {
code_r0x8073cf96:
    pdVar5 = pdVar3 + -2;
    if (param2 <= pdVar5) break;
  }
code_r0x8073cfdb:
  pdVar3 = param2;
  pdVar22 = param2;
  if (pdVar5 < param2) {
    do {
      pdVar6 = pdVar22 + -2;
      pdVar3 = pdVar22 + -4;
      pdVar22 = pdVar22 + -4;
    } while (*pdVar6 < dVar31);
  }
  dVar32 = param1[3];
  if (pdVar5 < pdVar3) {
    do {
      uVar30 = *(undefined4 *)(pdVar5 + 1);
      dVar33 = *pdVar5;
      *(undefined4 *)(pdVar5 + 1) = *(undefined4 *)(pdVar3 + 1);
      *pdVar5 = *pdVar3;
      *(undefined4 *)(pdVar3 + 1) = uVar30;
      *pdVar3 = dVar33;
      dVar33 = pdVar5[3];
      *(undefined4 *)(pdVar5 + 3) = *(undefined4 *)(pdVar3 + 3);
      dVar24 = pdVar5[2];
      pdVar5[2] = pdVar3[2];
      pdVar3[2] = dVar24;
      *(int *)(pdVar3 + 3) = SUB84(dVar33,0);
      pdVar22 = pdVar5;
      do {
        pdVar5 = pdVar22 + 4;
        pdVar4 = pdVar22 + 6;
        pdVar22 = pdVar5;
        pdVar6 = pdVar3;
      } while (dVar31 <= *pdVar4);
      do {
        pdVar3 = pdVar6 + -4;
        pdVar22 = pdVar6 + -2;
        pdVar6 = pdVar3;
      } while (*pdVar22 < dVar31);
    } while (pdVar5 < pdVar3);
  }
  pdVar3 = pdVar5 + -4;
  if (pdVar3 != param1) {
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param1);
      *(undefined4 *)(param1 + 1) = 0;
      *param1 = 0.0;
    }
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(pdVar5 + -3);
    *param1 = *pdVar3;
    *(undefined1 *)((int)pdVar5 + -0x15) = 0;
    *(undefined1 *)pdVar3 = 0;
    *(undefined4 *)(param1 + 3) = *(undefined4 *)(pdVar5 + -1);
    param1[2] = pdVar5[-2];
  }
  if (*(char *)((int)pdVar5 + -0x15) < '\0') {
    unnamed_function_14769(*(undefined4 *)pdVar3);
  }
  *(undefined4 *)pdVar3 = uVar20;
  *(int *)(pdVar5 + -1) = SUB84(dVar32,0);
  pdVar5[-2] = dVar31;
  *(undefined4 *)(pdVar5 + -3) = uVar21;
  *(undefined4 *)((int)pdVar5 + -0x1c) = uVar25;
  param4 = 0;
  goto code_r0x8073b459;
}



/* F7041_prof_set   WASM index 7041  Address 0x8073d40d */

void unnamed_function_7041(undefined1 *param1,undefined4 param2,undefined4 param3)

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
  bRam001e4978 = (byte)uVar1;
  uRam001e4c88 = 0;
  uRam001e49c8 = 0;
  unnamed_function_7039();
  unnamed_function_7042();
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bRam001e4978;
  return;
}



/* F7042   WASM index 7042  Address 0x8073d49c */

void unnamed_function_7042(void)

{
  int *param1;
  int iVar1;
  
  memory_fill(0,0x118,0,0x1e4dc0);
  memory_fill(0,0x118,0,0x1e4ee0);
  memory_fill(0,0x78,0,0x1e5000);
  memory_fill(0,0x118,0,0x1e4c90);
  param1 = piRam001e49a4;
  if (iRam001e49a8 != 0) {
    while (param1 != (int *)0x0) {
      iVar1 = *param1;
      if (*(char *)((int)param1 + 0x13) < '\0') {
        unnamed_function_14769(param1[2]);
      }
      unnamed_function_14769(param1);
      param1 = (int *)iVar1;
    }
    piRam001e49a4 = (int *)0x0;
    if ((iRam001e49a0 != 0) && (iRam001e49a0 << 2 != 0)) {
      memory_fill(0,iRam001e49a0 << 2,0,uRam001e499c);
    }
    iRam001e49a8 = 0;
  }
  unnamed_function_211(0x1e49b0,uRam001e49b0);
  uRam001e4db0 = 0;
  uRam001e49c0 = 0;
  uRam001e5078 = 0;
  dRam001e5080 = import::h::now();
  return;
}



/* F7043_prof_take   WASM index 7043  Address 0x8073d58e */

void unnamed_function_7043(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  double *pdVar5;
  undefined1 (*pauVar6) [16];
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  double dVar10;
  undefined1 (*pauVar11) [16];
  double *pdVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uStack_860;
  undefined1 auStack_858 [16];
  undefined1 auStack_848 [16];
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined1 auStack_828 [16];
  undefined1 auStack_818 [16];
  undefined8 uStack_808;
  undefined1 auStack_800 [16];
  undefined1 auStack_7f0 [16];
  undefined8 uStack_7e0;
  undefined1 auStack_7d8 [16];
  undefined1 auStack_7c8 [16];
  undefined8 uStack_7b8;
  undefined1 auStack_7b0 [16];
  undefined1 auStack_7a0 [16];
  undefined8 uStack_790;
  undefined1 auStack_788 [16];
  undefined1 auStack_778 [16];
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined1 auStack_758 [16];
  undefined1 auStack_748 [16];
  undefined8 uStack_738;
  undefined1 auStack_730 [16];
  undefined1 auStack_720 [16];
  undefined8 uStack_710;
  undefined8 uStack_708;
  double dStack_700;
  undefined8 uStack_6f8;
  undefined1 auStack_6f0 [16];
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined1 auStack_6d0 [16];
  undefined1 auStack_6c0 [16];
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined1 auStack_6a0 [16];
  undefined1 auStack_690 [16];
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined1 auStack_660 [16];
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined1 auStack_640 [16];
  undefined1 auStack_630 [16];
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined1 auStack_610 [16];
  undefined1 auStack_600 [16];
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined1 auStack_5d0 [16];
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined1 auStack_5a0 [16];
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined8 uStack_528;
  double dStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  double dStack_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  double dStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined4 uStack_488;
  int *piStack_484;
  undefined4 uStack_480;
  int iStack_47c;
  int *piStack_478;
  int *piStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined1 uStack_468;
  undefined7 uStack_467;
  undefined8 uStack_460;
  undefined4 uStack_458;
  int *piStack_454;
  undefined8 uStack_450;
  int *piStack_448;
  int *piStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 auStack_438 [16];
  undefined4 uStack_428;
  int *piStack_424;
  undefined4 uStack_420;
  int iStack_41c;
  undefined4 uStack_418;
  int iStack_414;
  undefined1 uStack_410;
  undefined7 uStack_40f;
  double dStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 uStack_3e8;
  undefined7 uStack_3e7;
  double dStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 uStack_3c0;
  undefined7 uStack_3bf;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 uStack_398;
  undefined7 uStack_397;
  undefined8 uStack_390;
  undefined4 uStack_388;
  int *piStack_384;
  undefined1 auStack_380 [4];
  undefined1 auStack_37c [12];
  undefined1 uStack_370;
  undefined7 uStack_36f;
  undefined8 uStack_368;
  undefined4 uStack_360;
  int *piStack_35c;
  undefined1 auStack_358 [4];
  undefined1 auStack_354 [12];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined4 uStack_338;
  int *piStack_334;
  undefined4 uStack_330;
  int iStack_32c;
  undefined4 uStack_328;
  int iStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  int iStack_304;
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined1 uStack_2f0;
  undefined7 uStack_2ef;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  undefined1 auStack_2d8 [4];
  undefined1 auStack_2d4 [12];
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  double dStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined4 *puStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  double adStack_1d0 [2];
  undefined1 auStack_1c0 [256];
  double dStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  iVar4 = 0;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x174360;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar8;
  *(undefined4 **)(param1 + 0x20) = puVar8 + 3;
  dVar10 = import::h::now();
  dVar13 = dRam001e5080;
  uStack_2c = 2;
  uStack_30 = 0x13a1d1;
  uStack_58 = 1;
  uStack_48 = 0;
  auStack_40 = ZEXT816(0);
  uStack_4b8 = 0;
  auStack_4b0 = ZEXT816(0);
  dStack_4c0 = (double)bRam001e4978;
  uStack_4a0 = 0x20013a1d1;
  uStack_4c8 = CONCAT71(uStack_57,1);
  dStack_50 = dStack_4c0;
  unnamed_function_7016(param1,&uStack_4a0,&uStack_4c8);
  uStack_5c = 2;
  uStack_60 = 0x135059;
  uStack_88 = 2;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_4e8 = 0;
  auStack_4e0 = ZEXT816(0);
  dVar13 = (dVar10 - dVar13) * 10.0;
  dStack_4f0 = unnamed_function_14708(dVar13);
  dStack_4f0 = dStack_4f0 / 10.0;
  uStack_4d0 = CONCAT44(uStack_5c,uStack_60);
  uStack_4f8 = CONCAT71(uStack_87,uStack_88);
  uVar9 = (undefined4)((ulonglong)dVar13 >> 0x20);
  dStack_80 = dStack_4f0;
  unnamed_function_7016(param1,&uStack_4d0,&uStack_4f8);
  uStack_8c = 6;
  uStack_90 = 0x1359a3;
  uStack_b8 = 2;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_518 = 0;
  auStack_510 = ZEXT816(0);
  dStack_520 = (double)iRam001e4db0;
  uStack_500 = 0x6001359a3;
  uStack_528 = CONCAT71(uStack_b7,2);
  dStack_b0 = dStack_520;
  unnamed_function_7016(param1,&uStack_500,&uStack_528);
  dVar13 = (double)iRam001e4db0;
  while( true ) {
    auVar14._0_8_ = SUB168(*(undefined1 (*) [16])(iVar4 + 0x1e4dc0),0) / dVar13;
    auVar14._8_8_ = SUB168(*(undefined1 (*) [16])(iVar4 + 0x1e4dc0),8) / dVar13;
    if (iRam001e4db0 == 0) {
      auVar14 = ZEXT816(0);
    }
    *(undefined1 (*) [16])((int)adStack_1d0 + iVar4) = auVar14;
    if (iVar4 == 0x100) break;
    auVar15._0_8_ = SUB168(*(undefined1 (*) [16])(iVar4 + 0x1e4dd0),0) / dVar13;
    auVar15._8_8_ = SUB168(*(undefined1 (*) [16])(iVar4 + 0x1e4dd0),8) / dVar13;
    if (iRam001e4db0 == 0) {
      auVar15 = ZEXT816(0);
    }
    *(undefined1 (*) [16])(auStack_1c0 + iVar4) = auVar15;
    iVar4 = iVar4 + 0x20;
  }
  if (iRam001e4db0 == 0) {
    dStack_c0 = 0.0;
  }
  else {
    dStack_c0 = dRam001e4ed0 / dVar13;
  }
  uStack_1d4 = 3;
  uStack_1d8 = 0x13daf1;
  uStack_1f8 = 0;
  uStack_1f0 = 0;
  uStack_1e8 = 0;
  uStack_200 = 5;
  uVar7 = CONCAT44(uVar9,0x18);
  puStack_1dc = (undefined4 *)export::_Znwm(0x18);
  puStack_1dc[5] = 0;
  *puStack_1dc = 0x174360;
  *(undefined1 (*) [16])(puStack_1dc + 1) = ZEXT816(0);
  puStack_1e0 = puStack_1dc + 3;
  iVar4 = -0x8c;
  pdVar5 = adStack_1d0;
  do {
    dVar13 = *pdVar5;
    if (0.05 <= dVar13) {
      uStack_230 = *(undefined4 *)(iVar4 + 0x1c0c4c);
      uVar9 = unnamed_function_14745(uStack_230);
      uStack_18 = 0;
      auStack_10 = ZEXT816(0);
      uStack_28 = 2;
      dVar13 = dVar13 * 10.0;
      dStack_20 = unnamed_function_14708(dVar13);
      dStack_20 = dStack_20 / 10.0;
      uStack_558 = CONCAT71(uStack_27,uStack_28);
      auStack_550._8_8_ = uStack_18;
      auStack_550._0_8_ = dStack_20;
      auStack_540 = auStack_10;
      uStack_530 = CONCAT44(uVar9,uStack_230);
      uVar7 = CONCAT44((int)((ulonglong)dVar13 >> 0x20),&uStack_200);
      uStack_22c = uVar9;
      unnamed_function_7016(&uStack_200,&uStack_530,&uStack_558);
    }
    pdVar5 = pdVar5 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0);
  uStack_560 = CONCAT44(uStack_1d4,uStack_1d8);
  uStack_588 = CONCAT71(uStack_1ff,uStack_200);
  auStack_580._8_8_ = uStack_1f0;
  auStack_580._0_8_ = uStack_1f8;
  auStack_570._8_4_ = puStack_1e0;
  auStack_570._0_8_ = uStack_1e8;
  auStack_570._12_4_ = puStack_1dc;
  uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  unnamed_function_7016(param1,&uStack_560,&uStack_588);
  uStack_204 = 3;
  uStack_208 = 0x12f601;
  uStack_228 = 0;
  uStack_220 = 0;
  uStack_218 = 0;
  uStack_230 = CONCAT31(uStack_230._1_3_,5);
  uVar7 = CONCAT44(uVar9,0x18);
  puStack_20c = (undefined4 *)export::_Znwm(0x18);
  puStack_20c[5] = 0;
  *puStack_20c = 0x174360;
  *(undefined1 (*) [16])(puStack_20c + 1) = ZEXT816(0);
  puStack_210 = puStack_20c + 3;
  iVar4 = -0x118;
  puVar8 = (undefined4 *)0x1c0bc0;
  do {
    dVar13 = *(double *)(iVar4 + 0x1e4ff8);
    if (0.5 <= dVar13) {
      uStack_260 = *puVar8;
      uVar9 = unnamed_function_14745(uStack_260);
      uStack_18 = 0;
      auStack_10 = ZEXT816(0);
      uStack_28 = 2;
      dVar13 = dVar13 * 10.0;
      dStack_20 = unnamed_function_14708(dVar13);
      dStack_20 = dStack_20 / 10.0;
      uStack_5b8 = CONCAT71(uStack_27,uStack_28);
      auStack_5b0._8_8_ = uStack_18;
      auStack_5b0._0_8_ = dStack_20;
      auStack_5a0 = auStack_10;
      uStack_590 = CONCAT44(uVar9,uStack_260);
      uVar7 = CONCAT44((int)((ulonglong)dVar13 >> 0x20),&uStack_230);
      uStack_25c = uVar9;
      unnamed_function_7016(&uStack_230,&uStack_590,&uStack_5b8);
    }
    puVar8 = puVar8 + 1;
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0);
  uStack_5c0 = CONCAT44(uStack_204,uStack_208);
  uStack_5e8 = CONCAT44(uStack_22c,uStack_230);
  auStack_5e0._8_8_ = uStack_220;
  auStack_5e0._0_8_ = uStack_228;
  auStack_5d0._8_4_ = puStack_210;
  auStack_5d0._0_8_ = uStack_218;
  auStack_5d0._12_4_ = puStack_20c;
  uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  unnamed_function_7016(param1,&uStack_5c0,&uStack_5e8);
  uStack_234 = 3;
  uStack_238 = 0x1309a1;
  uStack_258 = 0;
  uStack_250 = 0;
  uStack_248 = 0;
  uStack_260 = CONCAT31(uStack_260._1_3_,5);
  uVar7 = CONCAT44(uVar9,0x18);
  puStack_23c = (undefined4 *)export::_Znwm(0x18);
  puStack_23c[5] = 0;
  *puStack_23c = 0x174360;
  *(undefined1 (*) [16])(puStack_23c + 1) = ZEXT816(0);
  puStack_240 = puStack_23c + 3;
  iVar4 = -0x118;
  puVar8 = (undefined4 *)0x1c0bc0;
  do {
    dVar13 = *(double *)(iVar4 + 0x1e4da8);
    if (0.5 <= dVar13) {
      uStack_290 = *puVar8;
      uVar9 = unnamed_function_14745(uStack_290);
      uStack_18 = 0;
      auStack_10 = ZEXT816(0);
      uStack_28 = 2;
      dVar13 = dVar13 * 10.0;
      dStack_20 = unnamed_function_14708(dVar13);
      dStack_20 = dStack_20 / 10.0;
      uStack_618 = CONCAT71(uStack_27,uStack_28);
      auStack_610._8_8_ = uStack_18;
      auStack_610._0_8_ = dStack_20;
      auStack_600 = auStack_10;
      uStack_5f0 = CONCAT44(uVar9,uStack_290);
      uVar7 = CONCAT44((int)((ulonglong)dVar13 >> 0x20),&uStack_260);
      uStack_28c = uVar9;
      unnamed_function_7016(&uStack_260,&uStack_5f0,&uStack_618);
    }
    puVar8 = puVar8 + 1;
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0);
  uStack_620 = CONCAT44(uStack_234,uStack_238);
  uStack_648 = CONCAT44(uStack_25c,uStack_260);
  auStack_640._8_8_ = uStack_250;
  auStack_640._0_8_ = uStack_258;
  auStack_630._8_4_ = puStack_240;
  auStack_630._0_8_ = uStack_248;
  auStack_630._12_4_ = puStack_23c;
  uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  unnamed_function_7016(param1,&uStack_620,&uStack_648);
  uStack_264 = 3;
  uStack_268 = 0x132541;
  uStack_288 = 0;
  uStack_280 = 0;
  uStack_278 = 0;
  uStack_290 = CONCAT31(uStack_290._1_3_,5);
  uVar7 = CONCAT44(uVar9,0x18);
  puStack_26c = (undefined4 *)export::_Znwm(0x18);
  puStack_26c[5] = 0;
  *puStack_26c = 0x174360;
  *(undefined1 (*) [16])(puStack_26c + 1) = ZEXT816(0);
  puStack_270 = puStack_26c + 3;
  puVar8 = (undefined4 *)0x1c0c50;
  iVar4 = -0x78;
  do {
    dVar13 = *(double *)(iVar4 + 0x1e5078);
    if (dVar13 != 0.0) {
      uStack_2c8 = *puVar8;
      uVar9 = unnamed_function_14745(uStack_2c8);
      uStack_18 = 0;
      auStack_10 = ZEXT816(0);
      uStack_28 = 2;
      dStack_20 = unnamed_function_14708(dVar13);
      uStack_678 = CONCAT71(uStack_27,uStack_28);
      auStack_670._8_8_ = uStack_18;
      auStack_670._0_8_ = dStack_20;
      auStack_660 = auStack_10;
      uStack_650 = CONCAT44(uVar9,uStack_2c8);
      uVar7 = CONCAT44((int)((ulonglong)dVar13 >> 0x20),&uStack_290);
      uStack_2c4 = uVar9;
      unnamed_function_7016(&uStack_290,&uStack_650,&uStack_678);
    }
    puVar8 = puVar8 + 1;
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0);
  uStack_680 = CONCAT44(uStack_264,uStack_268);
  uStack_6a8 = CONCAT44(uStack_28c,uStack_290);
  auStack_6a0._8_8_ = uStack_280;
  auStack_6a0._0_8_ = uStack_288;
  auStack_690._8_4_ = puStack_270;
  auStack_690._0_8_ = uStack_278;
  auStack_690._12_4_ = puStack_26c;
  uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  unnamed_function_7016(param1,&uStack_680,&uStack_6a8);
  uStack_294 = 3;
  uStack_298 = 0x138856;
  unnamed_function_7037(&uStack_28,0x1e499c,8);
  uStack_6b0 = CONCAT44(uStack_294,uStack_298);
  uStack_6d8 = CONCAT71(uStack_27,uStack_28);
  auStack_6d0._8_8_ = uStack_18;
  auStack_6d0._0_8_ = dStack_20;
  auStack_6c0 = auStack_10;
  unnamed_function_7016(param1,&uStack_6b0,&uStack_6d8);
  uStack_29c = 10;
  uStack_2a0 = 0x1319cd;
  uStack_2c8 = CONCAT31(uStack_2c8._1_3_,2);
  uStack_2b8 = 0;
  auStack_2b0 = ZEXT816(0);
  uStack_6f8 = 0;
  auStack_6f0 = ZEXT816(0);
  dStack_700 = (double)iRam001e5078;
  uStack_6e0 = 0xa001319cd;
  uStack_708 = CONCAT44(uStack_2c4,uStack_2c8);
  dStack_2c0 = dStack_700;
  unnamed_function_7016(param1,&uStack_6e0,&uStack_708);
  _auStack_2d8 = ZEXT816(0);
  uStack_2e8 = 0;
  uStack_2e0 = 0;
  piStack_2dc = (int *)0x0;
  uStack_2f0 = 4;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  auStack_2d4._0_4_ = puVar8;
  auStack_2d8 = (undefined1  [4])(puVar8 + 3);
  if (iRam001e49b4 == 0) {
    piStack_334 = (int *)0x0;
    uStack_338 = 0;
  }
  else {
    pauVar11 = (undefined1 (*) [16])((int)pauRam001e49b0 + iRam001e49b4 * 0x28);
    pauVar6 = pauRam001e49b0;
    do {
      auStack_730 = *pauVar6;
      uStack_308 = *(undefined4 *)pauVar6[1];
      iStack_304 = *(int *)(pauVar6[1] + 4);
      uVar7 = *(undefined8 *)pauVar6[1];
      if (iStack_304 != 0) {
        *(int *)(iStack_304 + 4) = *(int *)(iStack_304 + 4) + 1;
      }
      uStack_300 = *(undefined4 *)(pauVar6[1] + 8);
      iStack_2fc = *(int *)(pauVar6[1] + 0xc);
      if (iStack_2fc != 0) {
        *(int *)(iStack_2fc + 4) = *(int *)(iStack_2fc + 4) + 1;
      }
      uStack_2f8 = *(undefined4 *)pauVar6[2];
      iStack_2f4 = *(int *)(pauVar6[2] + 4);
      uStack_710 = *(undefined8 *)pauVar6[2];
      if (iStack_2f4 != 0) {
        *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
      }
      auStack_720._8_4_ = uStack_300;
      auStack_720._0_8_ = uVar7;
      auStack_720._12_4_ = iStack_2fc;
      auStack_318 = auStack_730;
      unnamed_function_7013(&uStack_2f0,auStack_730);
      pauVar6 = (undefined1 (*) [16])(pauVar6[2] + 8);
      piStack_334 = piStack_2dc;
      uStack_338 = uStack_2e0;
    } while (pauVar6 != pauVar11);
  }
  uStack_31c = 7;
  uStack_320 = 0x135cd9;
  uStack_760 = CONCAT71(uStack_2ef,uStack_2f0);
  uStack_340 = uStack_2e8;
  if (piStack_334 != (int *)0x0) {
    piStack_334[1] = piStack_334[1] + 1;
  }
  uStack_330 = auStack_2d8;
  iStack_32c = auStack_2d4._0_4_;
  if (auStack_2d4._0_4_ != 0) {
    *(int *)(auStack_2d4._0_4_ + 4) = *(int *)(auStack_2d4._0_4_ + 4) + 1;
  }
  uStack_328 = auStack_2d4._4_4_;
  iStack_324 = auStack_2d4._8_4_;
  if (auStack_2d4._8_4_ != 0) {
    *(int *)(auStack_2d4._8_4_ + 4) = *(int *)(auStack_2d4._8_4_ + 4) + 1;
  }
  uStack_738 = 0x700135cd9;
  auStack_758._8_4_ = uStack_338;
  auStack_758._0_8_ = uStack_2e8;
  auStack_758._12_4_ = piStack_334;
  auStack_748 = _auStack_2d8;
  uStack_348 = uStack_760;
  unnamed_function_7016(param1,&uStack_738,&uStack_760);
  _auStack_358 = ZEXT816(0);
  uStack_368 = 0;
  uStack_360 = 0;
  piStack_35c = (int *)0x0;
  uStack_370 = 4;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  auStack_354._0_4_ = puVar8;
  auStack_358 = (undefined1  [4])(puVar8 + 3);
  if (iRam001e49c0 == 0) {
    piStack_384 = (int *)0x0;
    uStack_388 = 0;
  }
  else {
    pdVar12 = pdRam001e49bc + iRam001e49c0 * 3;
    pdVar5 = pdRam001e49bc;
    do {
      _auStack_380 = ZEXT816(0);
      uStack_390 = 0;
      uStack_388 = 0;
      piStack_384 = (int *)0x0;
      uStack_398 = 4;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      uStack_3b0 = 0;
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      uStack_3a8 = 0;
      uStack_3a0 = 0;
      uStack_3c0 = 2;
      dStack_3b8 = unnamed_function_14708(*pdVar5 * 10.0);
      dStack_3b8 = dStack_3b8 / 10.0;
      auStack_37c._0_4_ = puVar8;
      auStack_380 = (undefined1  [4])(puVar8 + 3);
      auStack_778._8_8_ = uStack_3a8;
      auStack_778._0_8_ = uStack_3b0;
      uStack_768 = uStack_3a0;
      auStack_788._1_7_ = uStack_3bf;
      auStack_788[0] = uStack_3c0;
      auStack_788._8_8_ = dStack_3b8;
      unnamed_function_7013(&uStack_398,auStack_788);
      uStack_3d8 = 0;
      uStack_3d0 = 0;
      uStack_3c8 = 0;
      uStack_3e8 = 2;
      dStack_3e0 = unnamed_function_14708(pdVar5[1] * 10.0);
      dStack_3e0 = dStack_3e0 / 10.0;
      auStack_7a0._8_8_ = uStack_3d0;
      auStack_7a0._0_8_ = uStack_3d8;
      uStack_790 = uStack_3c8;
      auStack_7b0._1_7_ = uStack_3e7;
      auStack_7b0[0] = uStack_3e8;
      auStack_7b0._8_8_ = dStack_3e0;
      unnamed_function_7013(&uStack_398,auStack_7b0);
      uStack_400 = 0;
      uStack_3f8 = 0;
      uStack_3f0 = 0;
      uStack_410 = 2;
      dVar13 = pdVar5[2] * 10.0;
      dStack_408 = unnamed_function_14708(dVar13);
      dStack_408 = dStack_408 / 10.0;
      auStack_7c8._8_8_ = uStack_3f8;
      auStack_7c8._0_8_ = uStack_400;
      uStack_7b8 = uStack_3f0;
      auStack_7d8._1_7_ = uStack_40f;
      auStack_7d8[0] = uStack_410;
      auStack_7d8._8_8_ = dStack_408;
      uVar9 = (undefined4)((ulonglong)dVar13 >> 0x20);
      unnamed_function_7013(&uStack_398,auStack_7d8);
      auStack_800._1_7_ = uStack_397;
      auStack_800[0] = uStack_398;
      auStack_800._8_8_ = uStack_390;
      uStack_428 = uStack_388;
      piStack_424 = piStack_384;
      if (piStack_384 != (int *)0x0) {
        piStack_384[1] = piStack_384[1] + 1;
      }
      uStack_420 = auStack_380;
      iStack_41c = auStack_37c._0_4_;
      if (auStack_37c._0_4_ != 0) {
        *(int *)(auStack_37c._0_4_ + 4) = *(int *)(auStack_37c._0_4_ + 4) + 1;
      }
      uStack_418 = auStack_37c._4_4_;
      iStack_414 = auStack_37c._8_4_;
      if (auStack_37c._8_4_ != 0) {
        *(int *)(auStack_37c._8_4_ + 4) = *(int *)(auStack_37c._8_4_ + 4) + 1;
      }
      uStack_7e0 = auStack_380._8_8_;
      auStack_7f0._4_4_ = piStack_384;
      auStack_7f0._0_4_ = uStack_388;
      auStack_7f0._8_4_ = auStack_380;
      auStack_7f0._12_4_ = auStack_37c._0_4_;
      auStack_438 = auStack_800;
      unnamed_function_7013(&uStack_370,auStack_800);
      uVar3 = auStack_37c._8_4_;
      if (((int *)auStack_37c._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_37c._8_4_ + 4), *(int *)(auStack_37c._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar7 = CONCAT44(uVar9,auStack_37c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_37c._8_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar7 = CONCAT44(uVar9,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      uVar3 = auStack_37c._0_4_;
      if (((int *)auStack_37c._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_37c._0_4_ + 4), *(int *)(auStack_37c._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar7 = CONCAT44(uVar9,auStack_37c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_37c._0_4_ + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar7 = CONCAT44(uVar9,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      piVar2 = piStack_384;
      if ((piStack_384 != (int *)0x0) &&
         (iVar4 = piStack_384[1], piStack_384[1] = iVar4 + -1, iVar4 == 0)) {
        uVar7 = CONCAT44(uVar9,piStack_384);
        (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar7 = CONCAT44(uVar9,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar7);
          uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        }
      }
      pdVar5 = pdVar5 + 3;
      piStack_384 = piStack_35c;
      uStack_388 = uStack_360;
    } while (pdVar5 != pdVar12);
  }
  uStack_43c = 4;
  uStack_440 = 0x130c1b;
  uStack_830 = CONCAT71(uStack_36f,uStack_370);
  uStack_398 = uStack_370;
  uStack_390 = uStack_368;
  if (piStack_384 != (int *)0x0) {
    piStack_384[1] = piStack_384[1] + 1;
  }
  if (auStack_354._0_4_ != 0) {
    *(int *)(auStack_354._0_4_ + 4) = *(int *)(auStack_354._0_4_ + 4) + 1;
  }
  _auStack_380 = _auStack_358;
  if (auStack_354._8_4_ != 0) {
    *(int *)(auStack_354._8_4_ + 4) = *(int *)(auStack_354._8_4_ + 4) + 1;
  }
  uStack_808 = 0x400130c1b;
  auStack_828._8_4_ = uStack_388;
  auStack_828._0_8_ = uStack_368;
  auStack_828._12_4_ = piStack_384;
  auStack_818 = _auStack_358;
  unnamed_function_7016(param1,&uStack_808,&uStack_830);
  uVar1 = uRam001e507c;
  if (uRam001e507c != 0) {
    uStack_450 = 0;
    uStack_460 = 0;
    uStack_458 = 0;
    piStack_454 = (int *)0x0;
    uStack_468 = 5;
    piStack_444 = (int *)export::_Znwm(0x18);
    piStack_444[5] = 0;
    *piStack_444 = 0x174360;
    *(undefined1 (*) [16])(piStack_444 + 1) = ZEXT816(0);
    piStack_448 = piStack_444 + 3;
    uVar7 = CONCAT44(uVar9,&uStack_468);
    (**(code **)((ulonglong)uVar1 * 4))(uVar7);
    uStack_46c = 6;
    uStack_470 = 0x135cf8;
    uStack_860 = CONCAT71(uStack_467,uStack_468);
    uStack_490 = uStack_460;
    uStack_488 = uStack_458;
    piStack_484 = piStack_454;
    if (piStack_454 != (int *)0x0) {
      piStack_454[1] = piStack_454[1] + 1;
    }
    uStack_480 = (undefined4)uStack_450;
    iStack_47c = (int)uStack_450._4_4_;
    if (uStack_450._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_450._4_4_ + 4) = *(int *)((int)uStack_450._4_4_ + 4) + 1;
    }
    piStack_478 = piStack_448;
    piStack_474 = piStack_444;
    if (piStack_444 != (int *)0x0) {
      piStack_444[1] = piStack_444[1] + 1;
    }
    uStack_838 = 0x600135cf8;
    auStack_858._8_4_ = uStack_458;
    auStack_858._0_8_ = uStack_460;
    auStack_858._12_4_ = piStack_454;
    auStack_848._8_4_ = piStack_448;
    auStack_848._0_8_ = uStack_450;
    auStack_848._12_4_ = piStack_444;
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uStack_498 = uStack_860;
    unnamed_function_7016(param1,&uStack_838,&uStack_860);
    piVar2 = piStack_444;
    if ((piStack_444 != (int *)0x0) &&
       (iVar4 = piStack_444[1], piStack_444[1] = iVar4 + -1, iVar4 == 0)) {
      uVar7 = CONCAT44(uVar9,piStack_444);
      (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar2 = uStack_450._4_4_;
    if ((uStack_450._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_450._4_4_[1], uStack_450._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar7 = CONCAT44(uVar9,uStack_450._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_450._4_4_ + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar2 = piStack_454;
    if ((piStack_454 != (int *)0x0) &&
       (iVar4 = piStack_454[1], piStack_454[1] = iVar4 + -1, iVar4 == 0)) {
      uVar7 = CONCAT44(uVar9,piStack_454);
      (**(code **)((ulonglong)*(uint *)(*piStack_454 + 8) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        uVar7 = CONCAT44(uVar9,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
  }
  unnamed_function_7042();
  uVar3 = auStack_354._8_4_;
  if (((int *)auStack_354._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_354._8_4_ + 4), *(int *)(auStack_354._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar7 = CONCAT44(uVar9,auStack_354._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_354._8_4_ + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar7 = CONCAT44(uVar9,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar3 = auStack_354._0_4_;
  if (((int *)auStack_354._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_354._0_4_ + 4), *(int *)(auStack_354._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar7 = CONCAT44(uVar9,auStack_354._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_354._0_4_ + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar7 = CONCAT44(uVar9,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar2 = piStack_35c;
  if ((piStack_35c != (int *)0x0) &&
     (iVar4 = piStack_35c[1], piStack_35c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar7 = CONCAT44(uVar9,piStack_35c);
    (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar7 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar3 = auStack_2d4._8_4_;
  if (((int *)auStack_2d4._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_2d4._8_4_ + 4), *(int *)(auStack_2d4._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar7 = CONCAT44(uVar9,auStack_2d4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d4._8_4_ + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar7 = CONCAT44(uVar9,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar3 = auStack_2d4._0_4_;
  if (((int *)auStack_2d4._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_2d4._0_4_ + 4), *(int *)(auStack_2d4._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar7 = CONCAT44(uVar9,auStack_2d4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d4._0_4_ + 8) * 4))(uVar7);
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar7 = CONCAT44(uVar9,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar7);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar2 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar4 = piStack_2dc[1], piStack_2dc[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(CONCAT44(uVar9,piStack_2dc));
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F7044   WASM index 7044  Address 0x8073ecdb */

void unnamed_function_7044
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined4 uVar4;
  double dVar5;
  undefined8 uVar6;
  
  pdVar1 = (double *)(param3 + 2);
  pdVar2 = (double *)(param1 + 2);
  pdVar3 = (double *)(param2 + 2);
  dVar5 = (double)param2[2];
  if (dVar5 <= (double)param1[2]) {
    if (dVar5 < (double)param3[2]) {
      uVar4 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      uVar6 = *param2;
      *param2 = *param3;
      *param3 = uVar6;
      *(undefined4 *)(param3 + 1) = uVar4;
      uVar6 = param2[3];
      *(undefined4 *)(param2 + 3) = *(undefined4 *)(param3 + 3);
      dVar5 = *pdVar3;
      *pdVar3 = *pdVar1;
      *pdVar1 = dVar5;
      *(int *)(param3 + 3) = (int)uVar6;
      if (*pdVar2 < (double)param2[2]) {
        uVar4 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
        uVar6 = *param1;
        *param1 = *param2;
        *param2 = uVar6;
        *(undefined4 *)(param2 + 1) = uVar4;
        uVar6 = param1[3];
        *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + 3);
        dVar5 = *pdVar2;
        *pdVar2 = *pdVar3;
        *pdVar3 = dVar5;
        *(int *)(param2 + 3) = (int)uVar6;
      }
    }
  }
  else if (dVar5 < (double)param3[2]) {
    uVar4 = *(undefined4 *)(param1 + 1);
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param3 + 1);
    uVar6 = *param1;
    *param1 = *param3;
    *param3 = uVar6;
    *(undefined4 *)(param3 + 1) = uVar4;
    uVar6 = param1[3];
    *(undefined4 *)(param1 + 3) = *(undefined4 *)(param3 + 3);
    dVar5 = *pdVar2;
    *pdVar2 = *pdVar1;
    *pdVar1 = dVar5;
    *(int *)(param3 + 3) = (int)uVar6;
  }
  else {
    uVar4 = *(undefined4 *)(param1 + 1);
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    uVar6 = *param1;
    *param1 = *param2;
    *param2 = uVar6;
    *(undefined4 *)(param2 + 1) = uVar4;
    uVar6 = param1[3];
    *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + 3);
    dVar5 = *pdVar2;
    *pdVar2 = *pdVar3;
    *pdVar3 = dVar5;
    *(int *)(param2 + 3) = (int)uVar6;
    if ((double)param2[2] < *pdVar1) {
      uVar4 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      uVar6 = *param2;
      *param2 = *param3;
      *param3 = uVar6;
      *(undefined4 *)(param3 + 1) = uVar4;
      uVar6 = param2[3];
      *(undefined4 *)(param2 + 3) = *(undefined4 *)(param3 + 3);
      dVar5 = *pdVar3;
      *pdVar3 = *pdVar1;
      *pdVar1 = dVar5;
      *(int *)(param3 + 3) = (int)uVar6;
    }
  }
  if (*pdVar1 < (double)param4[2]) {
    uVar4 = *(undefined4 *)(param3 + 1);
    *(undefined4 *)(param3 + 1) = *(undefined4 *)(param4 + 1);
    uVar6 = *param3;
    *param3 = *param4;
    *param4 = uVar6;
    *(undefined4 *)(param4 + 1) = uVar4;
    uVar6 = param3[3];
    *(undefined4 *)(param3 + 3) = *(undefined4 *)(param4 + 3);
    dVar5 = *pdVar1;
    *pdVar1 = (double)param4[2];
    param4[2] = dVar5;
    *(int *)(param4 + 3) = (int)uVar6;
    if (*pdVar3 < (double)param3[2]) {
      uVar4 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      uVar6 = *param2;
      *param2 = *param3;
      *param3 = uVar6;
      *(undefined4 *)(param3 + 1) = uVar4;
      uVar6 = param2[3];
      *(undefined4 *)(param2 + 3) = *(undefined4 *)(param3 + 3);
      dVar5 = *pdVar3;
      *pdVar3 = *pdVar1;
      *pdVar1 = dVar5;
      *(int *)(param3 + 3) = (int)uVar6;
      if (*pdVar2 < (double)param2[2]) {
        uVar4 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
        uVar6 = *param1;
        *param1 = *param2;
        *param2 = uVar6;
        *(undefined4 *)(param2 + 1) = uVar4;
        uVar6 = param1[3];
        *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + 3);
        dVar5 = *pdVar2;
        *pdVar2 = *pdVar3;
        *pdVar3 = dVar5;
        *(int *)(param2 + 3) = (int)uVar6;
      }
    }
  }
  return;
}



/* F7045   WASM index 7045  Address 0x8073f089 */

undefined4 unnamed_function_7045(undefined8 *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  double *pdVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double *pdVar17;
  
  iVar4 = (int)param2 - (int)param1 >> 5;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      pdVar17 = (double *)(param2 + -2);
      if ((double)param1[2] < *pdVar17) {
        uVar5 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -3);
        uVar14 = *param1;
        *param1 = param2[-4];
        param2[-4] = uVar14;
        *(undefined4 *)(param2 + -3) = uVar5;
        uVar14 = param1[3];
        *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + -1);
        dVar15 = (double)param1[2];
        param1[2] = *pdVar17;
        *pdVar17 = dVar15;
        *(int *)(param2 + -1) = (int)uVar14;
      }
    }
    else if (iVar4 == 3) {
      pdVar17 = (double *)(param1 + 2);
      pdVar6 = (double *)(param1 + 6);
      puVar11 = param2 + -4;
      puVar2 = param1 + 4;
      pdVar7 = (double *)(param2 + -2);
      dVar15 = (double)param1[6];
      if (dVar15 <= (double)param1[2]) {
        if (dVar15 < *pdVar7) {
          uVar5 = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -3);
          uVar14 = *puVar2;
          *puVar2 = *puVar11;
          *puVar11 = uVar14;
          *(undefined4 *)(param2 + -3) = uVar5;
          uVar14 = param1[7];
          *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + -1);
          dVar15 = *pdVar6;
          *pdVar6 = *pdVar7;
          *pdVar7 = dVar15;
          *(int *)(param2 + -1) = (int)uVar14;
          if (*pdVar17 < *pdVar6) {
            uVar14 = *puVar2;
            *puVar2 = *param1;
            *param1 = uVar14;
            uVar5 = *(undefined4 *)(param1 + 5);
            *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 1);
            *(undefined4 *)(param1 + 1) = uVar5;
            dVar15 = *pdVar6;
            *pdVar6 = *pdVar17;
            *pdVar17 = dVar15;
            uVar5 = *(undefined4 *)(param1 + 7);
            *(int *)(param1 + 7) = (int)param1[3];
            *(undefined4 *)(param1 + 3) = uVar5;
          }
        }
      }
      else if (dVar15 < *pdVar7) {
        uVar5 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -3);
        uVar14 = *param1;
        *param1 = *puVar11;
        *puVar11 = uVar14;
        *(undefined4 *)(param2 + -3) = uVar5;
        uVar14 = param1[3];
        *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + -1);
        dVar15 = *pdVar17;
        *pdVar17 = *pdVar7;
        *pdVar7 = dVar15;
        *(int *)(param2 + -1) = (int)uVar14;
      }
      else {
        uVar14 = *puVar2;
        *puVar2 = *param1;
        *param1 = uVar14;
        uVar5 = *(undefined4 *)(param1 + 5);
        *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = uVar5;
        dVar15 = *pdVar6;
        *pdVar6 = *pdVar17;
        *pdVar17 = dVar15;
        uVar5 = *(undefined4 *)(param1 + 7);
        *(int *)(param1 + 7) = (int)param1[3];
        *(undefined4 *)(param1 + 3) = uVar5;
        if ((double)param1[6] < *pdVar7) {
          uVar5 = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + -3);
          uVar14 = *puVar2;
          *puVar2 = *puVar11;
          *puVar11 = uVar14;
          *(undefined4 *)(param2 + -3) = uVar5;
          uVar14 = param1[7];
          *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + -1);
          dVar15 = *pdVar6;
          *pdVar6 = *pdVar7;
          *pdVar7 = dVar15;
          *(int *)(param2 + -1) = (int)uVar14;
        }
      }
    }
    else if (iVar4 == 4) {
      unnamed_function_7044(param1,param1 + 4,param1 + 8,param2 + -4);
    }
    else if (iVar4 == 5) {
      puVar11 = param1 + 4;
      puVar2 = param1 + 8;
      puVar12 = param1 + 0xc;
      unnamed_function_7044(param1,puVar11,puVar2,puVar12);
      pdVar17 = (double *)(param2 + -2);
      if ((double)param1[0xe] < *pdVar17) {
        uVar5 = *(undefined4 *)(param1 + 0xd);
        *(undefined4 *)(param1 + 0xd) = *(undefined4 *)(param2 + -3);
        uVar14 = *puVar12;
        *puVar12 = param2[-4];
        param2[-4] = uVar14;
        *(undefined4 *)(param2 + -3) = uVar5;
        pdVar6 = (double *)(param1 + 0xe);
        uVar14 = param1[0xf];
        *(undefined4 *)(param1 + 0xf) = *(undefined4 *)(param2 + -1);
        dVar15 = *pdVar6;
        *pdVar6 = *pdVar17;
        *pdVar17 = dVar15;
        *(int *)(param2 + -1) = (int)uVar14;
        if ((double)param1[10] < (double)param1[0xe]) {
          uVar14 = *puVar12;
          *puVar12 = *puVar2;
          *puVar2 = uVar14;
          uVar5 = *(undefined4 *)(param1 + 0xd);
          *(undefined4 *)(param1 + 0xd) = *(undefined4 *)(param1 + 9);
          *(undefined4 *)(param1 + 9) = uVar5;
          dVar15 = *pdVar6;
          pdVar17 = (double *)(param1 + 10);
          *pdVar6 = *pdVar17;
          *pdVar17 = dVar15;
          uVar5 = *(undefined4 *)(param1 + 0xf);
          *(int *)(param1 + 0xf) = (int)param1[0xb];
          *(undefined4 *)(param1 + 0xb) = uVar5;
          if ((double)param1[6] < (double)param1[10]) {
            uVar14 = *puVar2;
            *puVar2 = *puVar11;
            *puVar11 = uVar14;
            uVar5 = *(undefined4 *)(param1 + 9);
            *(undefined4 *)(param1 + 9) = *(undefined4 *)(param1 + 5);
            *(undefined4 *)(param1 + 5) = uVar5;
            dVar15 = *pdVar17;
            pdVar6 = (double *)(param1 + 6);
            *pdVar17 = *pdVar6;
            *pdVar6 = dVar15;
            uVar5 = *(undefined4 *)(param1 + 0xb);
            *(int *)(param1 + 0xb) = (int)param1[7];
            *(undefined4 *)(param1 + 7) = uVar5;
            if ((double)param1[2] < (double)param1[6]) {
              uVar14 = *puVar11;
              *puVar11 = *param1;
              *param1 = uVar14;
              uVar5 = *(undefined4 *)(param1 + 5);
              *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 1);
              *(undefined4 *)(param1 + 1) = uVar5;
              dVar15 = *pdVar6;
              *pdVar6 = (double)param1[2];
              param1[2] = dVar15;
              uVar5 = *(undefined4 *)(param1 + 7);
              *(int *)(param1 + 7) = (int)param1[3];
              *(undefined4 *)(param1 + 3) = uVar5;
            }
          }
        }
      }
    }
    else {
      pdVar17 = (double *)(param1 + 10);
      pdVar6 = (double *)(param1 + 2);
      pdVar7 = (double *)(param1 + 6);
      puVar2 = param1 + 4;
      puVar11 = param1 + 8;
      dVar15 = (double)param1[10];
      dVar16 = (double)param1[6];
      if (dVar16 <= (double)param1[2]) {
        if (dVar16 < dVar15) {
          uVar14 = *puVar11;
          *puVar11 = *puVar2;
          *puVar2 = uVar14;
          uVar5 = *(undefined4 *)(param1 + 9);
          *(undefined4 *)(param1 + 9) = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = uVar5;
          dVar15 = *pdVar17;
          *pdVar17 = *pdVar7;
          *pdVar7 = dVar15;
          uVar5 = *(undefined4 *)(param1 + 0xb);
          *(int *)(param1 + 0xb) = (int)param1[7];
          *(undefined4 *)(param1 + 7) = uVar5;
          if ((double)param1[2] < *pdVar7) {
            uVar14 = *puVar2;
            *puVar2 = *param1;
            *param1 = uVar14;
            uVar5 = *(undefined4 *)(param1 + 5);
            *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 1);
            *(undefined4 *)(param1 + 1) = uVar5;
            dVar15 = *pdVar7;
            *pdVar7 = *pdVar6;
            *pdVar6 = dVar15;
            uVar5 = *(undefined4 *)(param1 + 7);
            *(int *)(param1 + 7) = (int)param1[3];
            *(undefined4 *)(param1 + 3) = uVar5;
          }
        }
      }
      else if (dVar16 < dVar15) {
        uVar14 = *puVar11;
        *puVar11 = *param1;
        *param1 = uVar14;
        uVar5 = *(undefined4 *)(param1 + 9);
        *(undefined4 *)(param1 + 9) = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = uVar5;
        dVar15 = *pdVar17;
        *pdVar17 = *pdVar6;
        *pdVar6 = dVar15;
        uVar5 = *(undefined4 *)(param1 + 0xb);
        *(int *)(param1 + 0xb) = (int)param1[3];
        *(undefined4 *)(param1 + 3) = uVar5;
      }
      else {
        uVar14 = *puVar2;
        *puVar2 = *param1;
        *param1 = uVar14;
        uVar5 = *(undefined4 *)(param1 + 5);
        *(undefined4 *)(param1 + 5) = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = uVar5;
        dVar16 = *pdVar7;
        *pdVar7 = *pdVar6;
        *pdVar6 = dVar16;
        uVar5 = *(undefined4 *)(param1 + 7);
        *(int *)(param1 + 7) = (int)param1[3];
        *(undefined4 *)(param1 + 3) = uVar5;
        if ((double)param1[6] < dVar15) {
          uVar14 = *puVar11;
          *puVar11 = *puVar2;
          *puVar2 = uVar14;
          uVar5 = *(undefined4 *)(param1 + 9);
          *(undefined4 *)(param1 + 9) = *(undefined4 *)(param1 + 5);
          *(undefined4 *)(param1 + 5) = uVar5;
          dVar15 = *pdVar17;
          *pdVar17 = *pdVar7;
          *pdVar7 = dVar15;
          uVar5 = *(undefined4 *)(param1 + 0xb);
          *(int *)(param1 + 0xb) = (int)param1[7];
          *(undefined4 *)(param1 + 7) = uVar5;
        }
      }
      if (param1 + 0xc != param2) {
        iVar4 = 0;
        iVar13 = 0;
        puVar2 = param1 + 0xc;
        do {
          dVar15 = (double)puVar2[2];
          if ((double)puVar11[2] < dVar15) {
            uVar5 = *(undefined4 *)((int)puVar2 + 4);
            uVar8 = *(undefined4 *)puVar2;
            *puVar2 = 0;
            uVar9 = *(undefined4 *)(puVar2 + 1);
            *(undefined4 *)(puVar2 + 1) = 0;
            uVar10 = *(undefined4 *)(puVar2 + 3);
            iVar1 = iVar4;
            do {
              iVar3 = iVar1;
              puVar11 = (undefined8 *)((int)param1 + iVar3 + 0x40);
              puVar12 = (undefined8 *)((int)param1 + iVar3 + 0x60);
              if (*(char *)((int)param1 + iVar3 + 0x6b) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar12);
              }
              *(undefined4 *)((int)param1 + iVar3 + 0x68) =
                   *(undefined4 *)((int)param1 + iVar3 + 0x48);
              *puVar12 = *puVar11;
              *(undefined1 *)puVar11 = 0;
              *(undefined1 *)((int)param1 + iVar3 + 0x4b) = 0;
              pdVar17 = (double *)((int)param1 + iVar3 + 0x50);
              *(double *)((int)param1 + iVar3 + 0x70) = *pdVar17;
              *(undefined4 *)((int)param1 + iVar3 + 0x78) =
                   *(undefined4 *)((int)param1 + iVar3 + 0x58);
              puVar11 = param1;
              if (iVar3 == -0x40) goto code_r0x8073f8e5;
              iVar1 = iVar3 + -0x20;
            } while (*(double *)((int)param1 + iVar3 + 0x30) < dVar15);
            puVar11 = (undefined8 *)((int)param1 + iVar3 + 0x40);
code_r0x8073f8e5:
            if (*(char *)((int)puVar11 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar11);
            }
            *(undefined4 *)(puVar11 + 1) = uVar9;
            *(undefined4 *)((int)puVar11 + 4) = uVar5;
            *(undefined4 *)puVar11 = uVar8;
            *(undefined4 *)(puVar11 + 3) = uVar10;
            *pdVar17 = dVar15;
            iVar13 = iVar13 + 1;
            if (iVar13 == 8) {
              return (uint)(puVar2 + 4 == param2);
            }
          }
          iVar4 = iVar4 + 0x20;
          puVar12 = puVar2 + 4;
          puVar11 = puVar2;
          puVar2 = puVar12;
        } while (puVar12 != param2);
      }
    }
  }
  return 1;
}



/* F7046   WASM index 7046  Address 0x8073f962 */

void unnamed_function_7046
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  
  dVar2 = (double)param3[2];
  dVar3 = (double)param2[2];
  if (dVar3 <= (double)param1[2]) {
    if (dVar3 < dVar2) {
      uVar1 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      uVar4 = *param2;
      *param2 = *param3;
      *param3 = uVar4;
      *(undefined4 *)(param3 + 1) = uVar1;
      dVar2 = (double)param2[2];
      param2[2] = param3[2];
      param3[2] = dVar2;
      if ((double)param1[2] < (double)param2[2]) {
        uVar1 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
        uVar4 = *param1;
        *param1 = *param2;
        *param2 = uVar4;
        *(undefined4 *)(param2 + 1) = uVar1;
        uVar4 = param1[2];
        param1[2] = param2[2];
        param2[2] = uVar4;
        dVar2 = (double)param3[2];
      }
    }
  }
  else {
    if (dVar3 < dVar2) {
      uVar1 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param3 + 1);
      uVar4 = *param1;
      *param1 = *param3;
      *param3 = uVar4;
      *(undefined4 *)(param3 + 1) = uVar1;
      dVar2 = (double)param1[2];
      param1[2] = param3[2];
    }
    else {
      uVar1 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
      uVar4 = *param1;
      *param1 = *param2;
      *param2 = uVar4;
      *(undefined4 *)(param2 + 1) = uVar1;
      dVar3 = (double)param1[2];
      param1[2] = param2[2];
      param2[2] = dVar3;
      dVar2 = (double)param3[2];
      if (dVar2 <= dVar3) goto code_r0x8073fb20;
      uVar1 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      uVar4 = *param2;
      *param2 = *param3;
      *param3 = uVar4;
      *(undefined4 *)(param3 + 1) = uVar1;
      dVar2 = (double)param2[2];
      param2[2] = param3[2];
    }
    param3[2] = dVar2;
  }
code_r0x8073fb20:
  if (dVar2 < (double)param4[2]) {
    uVar1 = *(undefined4 *)(param3 + 1);
    *(undefined4 *)(param3 + 1) = *(undefined4 *)(param4 + 1);
    uVar4 = *param3;
    *param3 = *param4;
    *param4 = uVar4;
    *(undefined4 *)(param4 + 1) = uVar1;
    uVar4 = param3[2];
    param3[2] = param4[2];
    param4[2] = uVar4;
    if ((double)param2[2] < (double)param3[2]) {
      uVar1 = *(undefined4 *)(param2 + 1);
      *(undefined4 *)(param2 + 1) = *(undefined4 *)(param3 + 1);
      uVar4 = *param2;
      *param2 = *param3;
      *param3 = uVar4;
      *(undefined4 *)(param3 + 1) = uVar1;
      uVar4 = param2[2];
      param2[2] = param3[2];
      param3[2] = uVar4;
      if ((double)param1[2] < (double)param2[2]) {
        uVar1 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
        uVar4 = *param1;
        *param1 = *param2;
        *param2 = uVar4;
        *(undefined4 *)(param2 + 1) = uVar1;
        uVar4 = param1[2];
        param1[2] = param2[2];
        param2[2] = uVar4;
      }
    }
  }
  return;
}



/* F7047   WASM index 7047  Address 0x8073fc23 */

undefined4 unnamed_function_7047(undefined8 *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  iVar11 = 0;
  iVar4 = ((int)param2 - (int)param1) / 0x18;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      pdVar5 = (double *)(param2 + -1);
      if ((double)param1[2] < *pdVar5) {
        uVar6 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -2);
        uVar12 = *param1;
        *param1 = param2[-3];
        param2[-3] = uVar12;
        *(undefined4 *)(param2 + -2) = uVar6;
        dVar13 = (double)param1[2];
        param1[2] = *pdVar5;
        *pdVar5 = dVar13;
      }
    }
    else if (iVar4 == 3) {
      puVar9 = param2 + -3;
      puVar2 = param1 + 3;
      pdVar5 = (double *)(param2 + -1);
      dVar13 = (double)param1[5];
      dVar14 = (double)param1[2];
      if (dVar13 <= dVar14) {
        if (dVar13 < *pdVar5) {
          uVar6 = *(undefined4 *)(param1 + 4);
          *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + -2);
          uVar12 = *puVar2;
          *puVar2 = *puVar9;
          *puVar9 = uVar12;
          *(undefined4 *)(param2 + -2) = uVar6;
          dVar13 = (double)param1[5];
          param1[5] = *pdVar5;
          *pdVar5 = dVar13;
          dVar13 = (double)param1[5];
          if ((double)param1[2] < dVar13) {
            uVar12 = *puVar2;
            *puVar2 = *param1;
            *param1 = uVar12;
            uVar6 = *(undefined4 *)(param1 + 4);
            *(undefined4 *)(param1 + 4) = *(undefined4 *)(param1 + 1);
            *(undefined4 *)(param1 + 1) = uVar6;
            param1[5] = param1[2];
            param1[2] = dVar13;
          }
        }
      }
      else if (dVar13 < *pdVar5) {
        uVar6 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + -2);
        uVar12 = *param1;
        *param1 = *puVar9;
        *puVar9 = uVar12;
        *(undefined4 *)(param2 + -2) = uVar6;
        dVar13 = (double)param1[2];
        param1[2] = *pdVar5;
        *pdVar5 = dVar13;
      }
      else {
        uVar12 = *puVar2;
        *puVar2 = *param1;
        *param1 = uVar12;
        uVar6 = *(undefined4 *)(param1 + 4);
        *(undefined4 *)(param1 + 4) = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = uVar6;
        param1[5] = dVar14;
        param1[2] = dVar13;
        if (dVar14 < *pdVar5) {
          uVar6 = *(undefined4 *)(param1 + 4);
          *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + -2);
          uVar12 = *puVar2;
          *puVar2 = *puVar9;
          *puVar9 = uVar12;
          *(undefined4 *)(param2 + -2) = uVar6;
          dVar13 = (double)param1[5];
          param1[5] = *pdVar5;
          *pdVar5 = dVar13;
        }
      }
    }
    else if (iVar4 == 4) {
      unnamed_function_7046(param1,param1 + 3,param1 + 6,param2 + -3);
    }
    else if (iVar4 == 5) {
      puVar9 = param1 + 3;
      puVar2 = param1 + 6;
      puVar10 = param1 + 9;
      unnamed_function_7046(param1,puVar9,puVar2,puVar10);
      pdVar5 = (double *)(param2 + -1);
      if ((double)param1[0xb] < *pdVar5) {
        uVar6 = *(undefined4 *)(param1 + 10);
        *(undefined4 *)(param1 + 10) = *(undefined4 *)(param2 + -2);
        uVar12 = *puVar10;
        *puVar10 = param2[-3];
        param2[-3] = uVar12;
        *(undefined4 *)(param2 + -2) = uVar6;
        dVar13 = (double)param1[0xb];
        param1[0xb] = *pdVar5;
        *pdVar5 = dVar13;
        dVar13 = (double)param1[0xb];
        if ((double)param1[8] < dVar13) {
          uVar12 = *puVar10;
          *puVar10 = *puVar2;
          *puVar2 = uVar12;
          uVar6 = *(undefined4 *)(param1 + 10);
          *(undefined4 *)(param1 + 10) = *(undefined4 *)(param1 + 7);
          *(undefined4 *)(param1 + 7) = uVar6;
          param1[0xb] = param1[8];
          param1[8] = dVar13;
          if ((double)param1[5] < dVar13) {
            uVar12 = *puVar2;
            *puVar2 = *puVar9;
            *puVar9 = uVar12;
            uVar6 = *(undefined4 *)(param1 + 7);
            *(undefined4 *)(param1 + 7) = *(undefined4 *)(param1 + 4);
            *(undefined4 *)(param1 + 4) = uVar6;
            param1[8] = param1[5];
            param1[5] = dVar13;
            if ((double)param1[2] < dVar13) {
              uVar12 = *puVar9;
              *puVar9 = *param1;
              *param1 = uVar12;
              uVar6 = *(undefined4 *)(param1 + 4);
              *(undefined4 *)(param1 + 4) = *(undefined4 *)(param1 + 1);
              *(undefined4 *)(param1 + 1) = uVar6;
              param1[5] = param1[2];
              param1[2] = dVar13;
            }
          }
        }
      }
    }
    else {
      puVar2 = param1 + 3;
      puVar9 = param1 + 6;
      dVar13 = (double)param1[8];
      dVar14 = (double)param1[5];
      dVar15 = (double)param1[2];
      if (dVar14 <= dVar15) {
        if (dVar14 < dVar13) {
          uVar12 = *puVar9;
          *puVar9 = *puVar2;
          *puVar2 = uVar12;
          uVar6 = *(undefined4 *)(param1 + 7);
          *(undefined4 *)(param1 + 7) = *(undefined4 *)(param1 + 4);
          *(undefined4 *)(param1 + 4) = uVar6;
          param1[8] = dVar14;
          param1[5] = dVar13;
          if (dVar15 < dVar13) {
            uVar12 = *puVar2;
            *puVar2 = *param1;
            *param1 = uVar12;
            uVar6 = *(undefined4 *)(param1 + 4);
            *(undefined4 *)(param1 + 4) = *(undefined4 *)(param1 + 1);
            *(undefined4 *)(param1 + 1) = uVar6;
            param1[5] = dVar15;
            param1[2] = dVar13;
          }
        }
      }
      else if (dVar14 < dVar13) {
        uVar12 = *puVar9;
        *puVar9 = *param1;
        *param1 = uVar12;
        uVar6 = *(undefined4 *)(param1 + 7);
        *(undefined4 *)(param1 + 7) = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = uVar6;
        param1[8] = dVar15;
        param1[2] = dVar13;
      }
      else {
        uVar12 = *puVar2;
        *puVar2 = *param1;
        *param1 = uVar12;
        uVar6 = *(undefined4 *)(param1 + 4);
        *(undefined4 *)(param1 + 4) = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = uVar6;
        param1[5] = dVar15;
        param1[2] = dVar14;
        if (dVar15 < dVar13) {
          uVar12 = *puVar9;
          *puVar9 = *puVar2;
          *puVar2 = uVar12;
          uVar6 = *(undefined4 *)(param1 + 7);
          *(undefined4 *)(param1 + 7) = *(undefined4 *)(param1 + 4);
          *(undefined4 *)(param1 + 4) = uVar6;
          param1[8] = dVar15;
          param1[5] = dVar13;
        }
      }
      if (param1 + 9 != param2) {
        iVar4 = 0;
        puVar2 = param1 + 9;
        do {
          dVar13 = (double)puVar2[2];
          if ((double)puVar9[2] < dVar13) {
            uVar6 = *(undefined4 *)((int)puVar2 + 4);
            uVar7 = *(undefined4 *)puVar2;
            *puVar2 = 0;
            uVar8 = *(undefined4 *)(puVar2 + 1);
            *(undefined4 *)(puVar2 + 1) = 0;
            iVar1 = iVar4;
            do {
              iVar3 = iVar1;
              puVar9 = (undefined8 *)((int)param1 + iVar3 + 0x30);
              puVar10 = (undefined8 *)((int)param1 + iVar3 + 0x48);
              if (*(char *)((int)param1 + iVar3 + 0x53) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar10);
              }
              *(undefined4 *)((int)param1 + iVar3 + 0x50) =
                   *(undefined4 *)((int)param1 + iVar3 + 0x38);
              *puVar10 = *puVar9;
              *(undefined1 *)puVar9 = 0;
              *(undefined1 *)((int)param1 + iVar3 + 0x3b) = 0;
              *(undefined8 *)((int)param1 + iVar3 + 0x58) =
                   *(undefined8 *)((int)param1 + iVar3 + 0x40);
              puVar9 = param1;
              if (iVar3 == -0x30) goto code_r0x80740252;
              iVar1 = iVar3 + -0x18;
            } while (*(double *)((int)param1 + iVar3 + 0x28) < dVar13);
            puVar9 = (undefined8 *)((int)param1 + iVar3 + 0x30);
code_r0x80740252:
            if (*(char *)((int)puVar9 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar9);
            }
            puVar9[2] = dVar13;
            *(undefined4 *)(puVar9 + 1) = uVar8;
            *(undefined4 *)((int)puVar9 + 4) = uVar6;
            *(undefined4 *)puVar9 = uVar7;
            iVar11 = iVar11 + 1;
            if (iVar11 == 8) {
              return (uint)(puVar2 + 3 == param2);
            }
          }
          iVar4 = iVar4 + 0x18;
          puVar10 = puVar2 + 3;
          puVar9 = puVar2;
          puVar2 = puVar10;
        } while (param2 != puVar10);
      }
    }
  }
  return 1;
}



/* F7048   WASM index 7048  Address 0x807402cc */

void unnamed_function_7048(undefined4 param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  uint param3_00;
  undefined8 uStack_420;
  undefined4 uStack_414;
  undefined1 auStack_410 [1032];
  undefined8 uStack_8;
  
  uStack_414 = param3;
  uVar1 = unnamed_function_14725(auStack_410,0x400,param2,param3);
  if (-1 < (int)uVar1) {
    param3_00 = 0x3ff;
    if (uVar1 < 0x3ff) {
      param3_00 = uVar1;
    }
    if (uRam001e5088 != 0) {
      uStack_420 = CONCAT44(param3_00,auStack_410);
      uStack_8 = uStack_420;
      (**(code **)((ulonglong)uRam001e5088 * 4))(param1,&uStack_420);
    }
    iRam001e508c = iRam001e508c + 1;
    import::h::log(param1,auStack_410,param3_00);
    iRam001e508c = iRam001e508c + -1;
  }
  return;
}



/* F7049   WASM index 7049  Address 0x80740375 */

double unnamed_function_7049(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uStack_18;
  ulonglong uStack_10;
  int iStack_8;
  
  uVar2 = import::wasi_snapshot_preview1::clock_time_get(uRam001d8440,1,&uStack_18);
  uVar1 = uVar2 & 0xffff;
  if ((uVar2 & 0xffff) == 0) {
    uStack_10 = uStack_18 / 1000000000;
    iStack_8 = (int)uStack_18 + (int)uStack_10 * -1000000000;
    uVar1 = uRam001f5734;
  }
  uRam001f5734 = uVar1;
  return (double)(longlong)uStack_10 * 1000.0 + (double)iStack_8 / 1000000.0;
}



/* F7050_Allocate_host_input   WASM index 7050  Address 0x80740419 */

undefined4 export::_0cfc2203(uint param1)

{
  undefined4 uVar1;
  uint param1_00;
  
  param1_00 = 1;
  if (1 < param1) {
    param1_00 = param1;
  }
  uVar1 = unnamed_function_14768(param1_00);
  return uVar1;
}



/* F7051   WASM index 7051  Address 0x8074042a */

uint unnamed_function_7051(int param1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = memory_size(0);
  uVar1 = iVar2 * 0x10000;
  if (uRam001e5094 != 0) {
    uVar1 = uRam001e5094;
  }
  uRam001e5094 = uVar1;
  uVar1 = uRam001e5094;
  uVar4 = uRam001e5094;
  if (param1 != 0) {
    if (param1 < 0) {
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = param1 + uRam001e5094;
    if (uVar4 < uRam001e5094) {
      uRam001f5734 = 0x30;
      return 0xffffffff;
    }
    if ((uint)(iVar2 * 0x10000) < uVar4) {
      uVar5 = uVar4 + iVar2 * -0x10000 + 0xffff >> 0x10;
      uVar3 = 0x100;
      if (0x100 < uVar5) {
        uVar3 = uVar5;
      }
      iVar2 = memory_grow(0,uVar3);
      if ((iVar2 == -1) && (iVar2 = memory_grow(0,uVar5), iVar2 == -1)) {
        uRam001f5734 = 0x30;
        return 0xffffffff;
      }
    }
  }
  uRam001e5094 = uVar4;
  return uVar1;
}



/* F7052   WASM index 7052  Address 0x807404ca */

void unnamed_function_7052(int *param1,int param2)

{
  int *piVar1;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && ((*(byte *)(param2 + 0x1f0) & 1) != 0)) {
    piVar1 = (int *)*param1;
    piStack_14 = (int *)(*piVar1 + piVar1[1] * 4);
    piStack_c = &iStack_18;
    ppiStack_10 = &piStack_14;
    if (piVar1[1] == piVar1[2]) {
      iStack_18 = param2;
      piStack_8 = piVar1;
      unnamed_function_350(&ppiStack_10);
    }
    else {
      *piStack_14 = param2;
      piStack_14 = piStack_14 + 1;
    }
    piVar1[1] = (int)piStack_14 - *piVar1 >> 2;
  }
  return;
}



/* F7053   WASM index 7053  Address 0x8074057b */

undefined8 * unnamed_function_7053(undefined8 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int *piVar6;
  int iVar7;
  int *param1_00;
  int *piVar8;
  undefined4 uVar9;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  int **ppiStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  *param1 = 0;
  param1[4] = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined4 *)(param1 + 3) = 0;
  *(undefined4 *)(param1 + 5) = 0;
  *(undefined8 **)((int)param1 + 0x1c) = param1 + 4;
  unnamed_function_1523(&piStack_20);
  piVar6 = *(int **)(param1 + 1);
  *(ulonglong *)((int)param1 + 4) = CONCAT44(piStack_1c,piStack_20);
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    iVar7 = piVar6[1];
    piVar6[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  iVar7 = *(int *)((int)param1 + 4);
  piStack_20 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piStack_20 + 3) = 0;
  *(undefined8 *)piStack_20 = uRam00132b8e;
  piStack_20[2] = iRam00132b96;
  piStack_1c = (int *)0xc;
  iStack_18 = -0x7ffffff0;
  iStack_4 = iVar7 + 0x204;
  ppiStack_10 = &piStack_20;
  unnamed_function_605(aiStack_c,&iStack_4,&piStack_20,&ppiStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (iStack_18 < 0) {
    unnamed_function_14769(piStack_20);
  }
  unnamed_function_7148(*(undefined4 *)((int)param1 + 4));
  piVar6 = (int *)export::_Znwm(0x550);
  piVar6[5] = 0;
  piVar6[6] = 0;
  *piVar6 = 0x177c00;
  piVar6[1] = 0;
  piVar6[2] = 0;
  piVar6[4] = 0x197fec;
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
  memory_copy(0,0,0x80,0x1c0c90,piVar6 + 0x2a);
  memory_copy(0,0,0x80,0x1c0c90,piVar6 + 0x4a);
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
  memory_copy(0,0,0x80,0x1c0c90,piVar6 + 0x9c);
  memory_copy(0,0,0x48,0x1c0e20,piVar6 + 0xbc);
  piVar6[0xd3] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar6 + 0xd2) = 0;
  piVar6[0xd6] = 0;
  piVar6[0xd7] = 0;
  piVar6[0xd4] = 0;
  piVar6[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0xd8) = ZEXT816(0);
  piVar6[0xe3] = 0x1743cc;
  piVar6[0xe2] = 0x174;
  piVar6[0xde] = 0;
  piVar6[0xdf] = 0;
  piVar6[0xdc] = 0;
  piVar6[0xdd] = 0x3ff00000;
  memory_copy(0,0,0x80,0x1c0c90,piVar6 + 0xe4);
  memory_copy(0,0,0x80,0x1c0c90,piVar6 + 0x104);
  memory_copy(0,0,0x80,0x1c0c90,piVar6 + 0x124);
  auVar3._8_8_ = 0x407f400000000000;
  auVar3._0_8_ = 0x3fb999999999999a;
  *(undefined1 (*) [16])(piVar6 + 0x14e) = auVar3;
  auVar4._8_8_ = 0xbff0000000000000;
  auVar4._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar6 + 0x14a) = auVar4;
  auVar5._8_8_ = 0x3ff0000000000000;
  auVar5._0_8_ = 0xbff0000000000000;
  *(undefined1 (*) [16])(piVar6 + 0x146) = auVar5;
  piVar6[0x152] = 0;
  piVar6[0x153] = 0x3ff00000;
  piVar6[4] = 0x177c1c;
  *(undefined1 *)(piVar6 + 0x144) = 0;
  *(undefined1 *)(piVar6 + 8) = 0xb;
  param1_00 = piVar6 + 4;
  unnamed_function_6918(param1_00);
  piVar8 = (int *)piVar6[6];
  if (piVar8 == (int *)0x0) {
    piVar6[5] = (int)param1_00;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
code_r0x80740aa5:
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
  else if (piVar8[1] == -1) {
    piVar6[5] = (int)param1_00;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
    iVar7 = piVar8[2];
    if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
    goto code_r0x80740aa5;
  }
  *(int **)((int)param1 + 0xc) = param1_00;
  piVar8 = *(int **)(param1 + 2);
  *(int **)(param1 + 2) = piVar6;
  if (piVar8 == (int *)0x0) {
    uVar9 = *(undefined4 *)((int)param1 + 4);
    piStack_20 = param1_00;
  }
  else {
    iVar7 = piVar8[1];
    piVar8[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar9 = *(undefined4 *)((int)param1 + 4);
    piVar6 = *(int **)(param1 + 2);
    piStack_20 = *(int **)((int)param1 + 0xc);
    piStack_1c = piVar6;
    if (piVar6 == (int *)0x0) goto code_r0x80740b9f;
  }
  piVar6[1] = piVar6[1] + 1;
  piStack_1c = piVar6;
code_r0x80740b9f:
  unnamed_function_6805(uVar9,&piStack_20);
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_6811(*(undefined4 *)((int)param1 + 4),1);
  piStack_20 = *(int **)((int)param1 + 4);
  *(undefined1 *)((int)piStack_20 + 0x199) = 0;
  piStack_1c = *(int **)(param1 + 1);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uVar9 = unnamed_function_2327(&piStack_20);
  piVar6 = piStack_1c;
  *(undefined4 *)((int)param1 + 0x14) = uVar9;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piStack_20 = *(int **)((int)param1 + 0xc);
  piStack_1c = *(int **)(param1 + 2);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uVar9 = unnamed_function_2324(&piStack_20);
  piVar6 = piStack_1c;
  *(undefined4 *)(param1 + 3) = uVar9;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return param1;
}



/* F7054   WASM index 7054  Address 0x80740d28 */

undefined4 unnamed_function_7054(int param1,uint param2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param1 + 0x20);
  if (piVar1 != (int *)0x0) {
    do {
      while ((uint)piVar1[4] <= param2) {
        if (param2 == piVar1[4]) {
          if ((int *)(param1 + 0x20) == piVar1) {
            return 0;
          }
          return piVar1[5];
        }
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) {
          return 0;
        }
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return 0;
}



/* F7055   WASM index 7055  Address 0x80740d7c */

int * unnamed_function_7055(int param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 param1_00;
  uint uVar11;
  undefined8 *puVar12;
  int *piVar13;
  int iVar14;
  int iStack_c;
  int *piStack_8;
  
  piVar8 = (int *)export::_Znwm(0xc0);
  memory_fill(0,0xa8,0,piVar8 + 2);
  auVar1._8_8_ = 0xfff0000000000000;
  auVar1._0_8_ = 0xfff0000000000000;
  *(undefined1 (*) [16])(piVar8 + 0x26) = auVar1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar8 + 0x22) = auVar2;
  auVar3._8_8_ = 0x7ff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar8 + 0x1e) = auVar3;
  auVar4._8_8_ = 0xfff0000000000000;
  auVar4._0_8_ = 0xfff0000000000000;
  *(undefined1 (*) [16])(piVar8 + 0x1a) = auVar4;
  auVar5._8_8_ = 0xfff0000000000000;
  auVar5._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar8 + 0x16) = auVar5;
  auVar6._8_8_ = 0x7ff0000000000000;
  auVar6._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar8 + 0x12) = auVar6;
  *(undefined1 (*) [16])(piVar8 + 0x2c) = ZEXT816(0);
  *piVar8 = param2;
  unnamed_function_539(&iStack_c);
  piVar8[2] = (int)piStack_8;
  piVar8[1] = iStack_c;
  param1_00 = *(undefined4 *)(param1 + 4);
  *(double *)(iStack_c + 0x30) = (double)param2 * 120.0;
  *(undefined1 (*) [16])(iStack_c + 0x38) = ZEXT816(0);
  if (piStack_8 != (int *)0x0) {
    piStack_8[1] = piStack_8[1] + 1;
  }
  unnamed_function_6805(param1_00,&iStack_c);
  if ((piStack_8 != (int *)0x0) && (iVar9 = piStack_8[1], piStack_8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar9 = piStack_8[2];
    if ((iVar9 == 0) || (piStack_8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
    }
  }
  iStack_c = piVar8[1];
  piStack_8 = (int *)piVar8[2];
  if (piStack_8 != (int *)0x0) {
    piStack_8[1] = piStack_8[1] + 1;
  }
  iVar9 = unnamed_function_2327(&iStack_c);
  piVar13 = piStack_8;
  piVar8[3] = iVar9;
  if ((piStack_8 != (int *)0x0) && (iVar9 = piStack_8[1], piStack_8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  uVar11 = piVar8[3];
  puVar10 = *(undefined8 **)(param1 + 0x20);
  if (*(undefined8 **)(param1 + 0x20) == (undefined8 *)0x0) {
    puVar12 = (undefined8 *)(param1 + 0x20);
    puVar7 = puVar12;
  }
  else {
    do {
      while (puVar12 = puVar10, uVar11 < *(uint *)(puVar12 + 2)) {
        puVar10 = *(undefined8 **)puVar12;
        puVar7 = puVar12;
        if (*(undefined8 **)puVar12 == (undefined8 *)0x0) goto code_r0x80741002;
      }
      if (*(uint *)(puVar12 + 2) == uVar11) goto code_r0x80741056;
      puVar10 = *(undefined8 **)((int)puVar12 + 4);
    } while (*(undefined8 **)((int)puVar12 + 4) != (undefined8 *)0x0);
    puVar7 = (undefined8 *)((int)puVar12 + 4);
  }
code_r0x80741002:
  puVar10 = (undefined8 *)export::_Znwm(0x18);
  *puVar10 = 0;
  *(undefined8 **)puVar7 = puVar10;
  *(undefined4 *)((int)puVar10 + 0x14) = 0;
  *(uint *)(puVar10 + 2) = uVar11;
  *(undefined8 **)(puVar10 + 1) = puVar12;
  if (**(int **)(param1 + 0x1c) != 0) {
    *(int *)(param1 + 0x1c) = **(int **)(param1 + 0x1c);
  }
  unnamed_function_395(*(undefined4 *)(param1 + 0x20),puVar10);
  *(int *)(param1 + 0x24) = *(int *)(param1 + 0x24) + 1;
  puVar12 = puVar10;
code_r0x80741056:
  iVar9 = *(int *)((int)puVar12 + 0x14);
  *(int **)((int)puVar12 + 0x14) = piVar8;
  if (iVar9 != 0) {
    piVar13 = *(int **)(iVar9 + 8);
    if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar14 = piVar13[2];
      if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    unnamed_function_14769(iVar9);
  }
  return piVar8;
}



/* F7056   WASM index 7056  Address 0x807410cf */

void unnamed_function_7056(int param1,uint param2)

{
  bool bVar1;
  int *piVar2;
  int *param2_00;
  int iVar3;
  undefined4 param1_00;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_8;
  int *piStack_4;
  
  param2_00 = *(int **)(param1 + 0x20);
  if (param2_00 != (int *)0x0) {
    do {
      while (param2 < (uint)param2_00[4]) {
        param2_00 = (int *)*param2_00;
        if (param2_00 == (int *)0x0) {
          return;
        }
      }
      if (param2 == param2_00[4]) {
        if (param2_00 == (int *)(param1 + 0x20)) {
          return;
        }
        iVar3 = param2_00[5];
        if (iVar3 == *(int *)(param1 + 0x28)) {
          *(undefined4 *)(param1 + 0x28) = 0;
        }
        param1_00 = *(undefined4 *)(param1 + 4);
        uStack_8 = *(undefined4 *)(iVar3 + 4);
        piStack_4 = *(int **)(iVar3 + 8);
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        unnamed_function_6808(param1_00,&uStack_8);
        piVar4 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar3 = piVar4[2];
          if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        unnamed_function_2329(*(undefined4 *)(param2_00[5] + 0xc));
        piVar4 = param2_00;
        piVar2 = (int *)param2_00[1];
        if ((int *)param2_00[1] == (int *)0x0) {
          do {
            piVar5 = (int *)piVar4[2];
            bVar1 = piVar4 != (int *)*piVar5;
            piVar4 = piVar5;
          } while (bVar1);
        }
        else {
          do {
            piVar5 = piVar2;
            piVar2 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
        if (param2_00 == *(int **)(param1 + 0x1c)) {
          *(int **)(param1 + 0x1c) = piVar5;
        }
        *(int *)(param1 + 0x24) = *(int *)(param1 + 0x24) + -1;
        unnamed_function_867(*(undefined4 *)(param1 + 0x20),param2_00);
        iVar3 = param2_00[5];
        param2_00[5] = 0;
        if (iVar3 != 0) {
          piVar4 = *(int **)(iVar3 + 8);
          if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          unnamed_function_14769(iVar3);
        }
        unnamed_function_14769(param2_00);
        return;
      }
      param2_00 = (int *)param2_00[1];
    } while (param2_00 != (int *)0x0);
  }
  return;
}



/* F7057   WASM index 7057  Address 0x807412b2 */

void unnamed_function_7057(int param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined4 *puVar16;
  double *pdVar17;
  double dVar18;
  int iVar19;
  undefined8 *param1_00;
  uint param2;
  int iVar20;
  int iVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 (*pauVar26) [16];
  int iVar27;
  double dVar28;
  double dVar29;
  undefined1 auVar30 [16];
  uint uVar31;
  double dVar32;
  double dStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  double dStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined2 uStack_e7;
  char cStack_e5;
  undefined4 uStack_e4;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined8 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [20];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 (*pauStack_44) [16];
  undefined1 (**ppauStack_40) [16];
  undefined8 **ppuStack_3c;
  int *piStack_38;
  undefined1 auStack_30 [16];
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  dVar22 = 0.0;
  dVar23 = 0.0;
  unnamed_function_6811(*(undefined4 *)(param1 + 4),1);
  dStack_10 = -INFINITY;
  dStack_8 = -INFINITY;
  dStack_20 = INFINITY;
  dStack_18 = -INFINITY;
  auStack_30._8_8_ = 0x7ff0000000000000;
  auStack_30._0_8_ = 0x7ff0000000000000;
  uStack_48 = 0;
  uStack_50 = 0;
  iStack_bc = 0x1c0e10;
  uStack_c0 = 0x20be;
  puStack_c8 = &uStack_50;
  unnamed_function_6816(*(undefined4 *)(param1 + 4),&puStack_c8);
  if (*(uint *)(iStack_bc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(puStack_c8);
  }
  iStack_54 = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  if (uStack_50._4_4_ == 0) {
code_r0x807417b6:
    dStack_10 = -INFINITY;
    dStack_8 = -INFINITY;
    dStack_20 = INFINITY;
    dStack_18 = -INFINITY;
    auStack_30._8_8_ = 0x7ff0000000000000;
    auStack_30._0_8_ = 0x7ff0000000000000;
    bVar1 = false;
code_r0x80741afc:
    if (iStack_5c == 0) goto code_r0x80741b17;
  }
  else {
    iVar19 = uStack_50._4_4_ << 2;
    dVar13 = -1.0;
    iVar20 = -1;
    puVar16 = (undefined4 *)uStack_50;
    do {
      param1_00 = (undefined8 *)*puVar16;
      bVar1 = false;
      auStack_70._8_8_ = 0xfff0000000000000;
      auStack_70._0_8_ = 0xfff0000000000000;
      auStack_80._8_8_ = 0xfff0000000000000;
      auStack_80._0_8_ = 0x7ff0000000000000;
      auStack_90._8_8_ = 0x7ff0000000000000;
      auStack_90._0_8_ = 0x7ff0000000000000;
      if (*(int *)(param1_00 + 0x70) == 0) {
        uStack_d8 = 0;
      }
      else {
        uStack_e8 = 0;
        uStack_f0 = 0x69736f70;
        uStack_ec = 0x6e6f6974;
        cStack_e5 = '\b';
        unnamed_function_6757(&uStack_d8,*(int *)(param1_00 + 0x70),&uStack_f0);
        if (cStack_e5 < '\0') {
          unnamed_function_14769(uStack_f0);
        }
        if ((int)uStack_d8 != 0) {
          unnamed_function_6803(param1_00,1,0);
          if (*(char *)(param1_00 + 2) == '\x04') {
            bVar1 = *(int *)((int)param1_00 + 0x3a4) != 0;
          }
          param2 = 0;
          while( true ) {
            uVar31 = *(byte *)((int)uStack_d8 + 0x10) - 1 & 0xff;
            if (uVar31 < 4) {
              uVar31 = (uint)*(byte *)(uVar31 + 0x1c0e68);
            }
            else {
              uVar31 = 2;
            }
            if ((*(uint *)((int)uStack_d8 + 8) >> (uVar31 & 0x1f)) /
                *(uint *)((int)uStack_d8 + 0x14) <= param2) break;
            dVar24 = unnamed_function_6749((int)uStack_d8,param2,0);
            dVar18 = unnamed_function_6749((int)uStack_d8,param2,1);
            dStack_e0 = unnamed_function_6749((int)uStack_d8,param2,2);
            uStack_e8 = SUB81(dVar18,0);
            uStack_e7 = (undefined2)((ulonglong)dVar18 >> 8);
            cStack_e5 = (char)((ulonglong)dVar18 >> 0x18);
            uStack_e4 = (undefined4)((ulonglong)dVar18 >> 0x20);
            uStack_f0 = SUB84(dVar24,0);
            uStack_ec = (undefined4)((ulonglong)dVar24 >> 0x20);
            if (bVar1) {
              auStack_118._8_8_ = dStack_e0;
              auStack_118._0_8_ = dVar18;
              dStack_120 = dVar24;
              unnamed_function_6824(auStack_108,param1_00,param2,&dStack_120);
              dStack_e0 = dStack_f8;
              uStack_f0 = auStack_108._0_4_;
              uStack_ec = auStack_108._4_4_;
              uStack_e8 = auStack_108[8];
              uStack_e7 = auStack_108._9_2_;
              cStack_e5 = auStack_108[0xb];
              uStack_e4 = auStack_108._12_4_;
            }
            pdVar17 = (double *)unnamed_function_644(&uStack_f0,param1_00 + 0x23);
            dVar24 = *pdVar17;
            if ((double)auStack_90._0_8_ <= *pdVar17) {
              dVar24 = (double)auStack_90._0_8_;
            }
            dVar18 = pdVar17[1];
            if ((double)auStack_90._8_8_ <= pdVar17[1]) {
              dVar18 = (double)auStack_90._8_8_;
            }
            auStack_90._8_8_ = dVar18;
            auStack_90._0_8_ = dVar24;
            dVar24 = pdVar17[2];
            if ((double)auStack_80._0_8_ <= pdVar17[2]) {
              dVar24 = (double)auStack_80._0_8_;
            }
            dVar18 = *pdVar17;
            if (*pdVar17 <= (double)auStack_80._8_8_) {
              dVar18 = (double)auStack_80._8_8_;
            }
            auStack_80._8_8_ = dVar18;
            auStack_80._0_8_ = dVar24;
            dVar24 = pdVar17[1];
            if (pdVar17[1] <= (double)auStack_70._0_8_) {
              dVar24 = (double)auStack_70._0_8_;
            }
            dVar18 = pdVar17[2];
            if (pdVar17[2] <= (double)auStack_70._8_8_) {
              dVar18 = (double)auStack_70._8_8_;
            }
            auStack_70._8_8_ = dVar18;
            auStack_70._0_8_ = dVar24;
            param2 = param2 + 3;
          }
        }
      }
      piVar5 = uStack_d8._4_4_;
      if ((uStack_d8._4_4_ != (int *)0x0) &&
         (iVar21 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
        iVar21 = piVar5[2];
        if ((iVar21 == 0) || (piVar5[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar9 = auStack_80._8_8_;
      uVar6 = auStack_90._0_8_;
      if ((double)auStack_90._0_8_ <= (double)auStack_80._8_8_) {
        uVar10 = auStack_70._0_8_;
        uVar7 = auStack_90._8_8_;
        if ((double)auStack_90._8_8_ <= (double)auStack_70._0_8_) {
          uVar11 = auStack_70._8_8_;
          uVar8 = auStack_80._0_8_;
          if ((double)auStack_80._0_8_ <= (double)auStack_70._8_8_) {
            uStack_c0 = auStack_90._0_4_;
            iStack_bc = auStack_90._4_4_;
            pauStack_44 = (undefined1 (*) [16])(iStack_5c + iStack_58 * 0x38);
            piStack_38 = &iStack_5c;
            ppuStack_3c = &puStack_c8;
            ppauStack_40 = &pauStack_44;
            puStack_c8 = param1_00;
            dStack_b8 = (double)auStack_90._8_8_;
            dStack_b0 = (double)auStack_80._0_8_;
            dStack_a8 = (double)auStack_80._8_8_;
            dStack_a0 = (double)auStack_70._0_8_;
            dStack_98 = (double)auStack_70._8_8_;
            if (iStack_54 == iStack_58) {
              unnamed_function_1454(&ppauStack_40);
              pauVar26 = pauStack_44;
            }
            else {
              *(undefined8 *)pauStack_44[3] = auStack_70._8_8_;
              auVar3._8_8_ = auStack_70._0_8_;
              auVar3._0_8_ = auStack_80._8_8_;
              pauStack_44[2] = auVar3;
              auVar2._8_8_ = auStack_80._0_8_;
              auVar2._0_8_ = auStack_90._8_8_;
              pauStack_44[1] = auVar2;
              auVar30._4_4_ = uStack_c4;
              auVar30._0_4_ = param1_00;
              auVar30._8_4_ = uStack_c0;
              auVar30._12_4_ = iStack_bc;
              *pauStack_44 = auVar30;
              pauVar26 = (undefined1 (*) [16])(pauStack_44[3] + 8);
            }
            iStack_58 = ((int)pauVar26 - iStack_5c) / 0x38;
            dVar24 = SQRT(((double)uVar11 - (double)uVar8) * ((double)uVar11 - (double)uVar8) +
                          ((double)uVar9 - (double)uVar6) * ((double)uVar9 - (double)uVar6) +
                          ((double)uVar10 - (double)uVar7) * ((double)uVar10 - (double)uVar7)) * 0.5
            ;
            if (dVar13 < dVar24) {
              iVar20 = iStack_58 + -1;
              dVar13 = dVar24;
            }
          }
        }
      }
      puVar16 = puVar16 + 1;
      iVar19 = iVar19 + -4;
    } while (iVar19 != 0);
    if (iVar20 < 0) goto code_r0x807417b6;
    iVar19 = iStack_5c + iVar20 * 0x38;
    dStack_10 = SUB168(*(undefined1 (*) [16])(iVar19 + 0x28),0);
    dStack_8 = SUB168(*(undefined1 (*) [16])(iVar19 + 0x28),8);
    dStack_20 = SUB168(*(undefined1 (*) [16])(iVar19 + 0x18),0);
    dStack_18 = SUB168(*(undefined1 (*) [16])(iVar19 + 0x18),8);
    auStack_30 = *(undefined1 (*) [16])(iVar19 + 8);
    if (*(double *)(iVar19 + 8) <= *(double *)(iVar19 + 0x20)) {
      if (*(double *)(iVar19 + 0x28) < *(double *)(iVar19 + 0x10)) goto code_r0x807418b0;
      if (*(double *)(iVar19 + 0x18) <= *(double *)(iVar19 + 0x30)) {
        dVar22 = (*(double *)(iVar19 + 0x30) + *(double *)(iVar19 + 0x18)) * 0.5;
        dVar23 = (*(double *)(iVar19 + 0x20) + *(double *)(iVar19 + 8)) * 0.5;
        dVar24 = (*(double *)(iVar19 + 0x28) + *(double *)(iVar19 + 0x10)) * 0.5;
      }
      else {
        dVar24 = 0.0;
      }
    }
    else {
code_r0x807418b0:
      dVar24 = 0.0;
    }
    if (iStack_58 != 0) {
      iVar21 = 0;
      iVar19 = iStack_58;
      do {
        dVar18 = dStack_8;
        if (iVar20 != 0) {
          dVar14 = 0.0;
          dVar15 = 0.0;
          dVar12 = 0.0;
          iVar27 = iStack_5c + iVar21;
          dVar28 = *(double *)(iVar27 + 0x20);
          dVar32 = *(double *)(iVar27 + 8);
          if (dVar32 <= dVar28) {
            dVar12 = *(double *)(iVar27 + 0x28);
            dVar14 = *(double *)(iVar27 + 0x10);
            if (dVar14 <= dVar12) {
              if (*(double *)(iVar27 + 0x18) <= *(double *)(iVar27 + 0x30)) {
                dVar25 = *(double *)(iVar27 + 0x30) - *(double *)(iVar27 + 0x18);
                dVar12 = dVar12 - dVar14;
                dVar14 = SQRT(dVar25 * dVar25 +
                              (dVar28 - dVar32) * (dVar28 - dVar32) + dVar12 * dVar12) * 0.5;
              }
              else {
                dVar14 = 0.0;
              }
            }
            else {
              dVar14 = 0.0;
            }
            dVar25 = *(double *)(iVar27 + 0x28);
            dVar29 = *(double *)(iVar27 + 0x10);
            if (dVar29 <= dVar25) {
              if (*(double *)(iVar27 + 0x18) <= *(double *)(iVar27 + 0x30)) {
                dVar12 = (*(double *)(iVar27 + 0x30) + *(double *)(iVar27 + 0x18)) * 0.5;
                dVar15 = (dVar28 + dVar32) * 0.5;
                dVar28 = (dVar25 + dVar29) * 0.5;
                goto code_r0x80741a0e;
              }
            }
            dVar12 = 0.0;
            dVar28 = 0.0;
          }
          else {
            dVar28 = 0.0;
          }
code_r0x80741a0e:
          if (SQRT((dVar12 - dVar22) * (dVar12 - dVar22) +
                   (dVar15 - dVar23) * (dVar15 - dVar23) + (dVar28 - dVar24) * (dVar28 - dVar24)) <=
              (dVar13 + dVar14) * 1.5) {
            if ((double)auStack_30._0_8_ <= dVar32) {
              dVar32 = (double)auStack_30._0_8_;
            }
            dVar18 = *(double *)(iVar27 + 0x10);
            if ((double)auStack_30._8_8_ <= *(double *)(iVar27 + 0x10)) {
              dVar18 = (double)auStack_30._8_8_;
            }
            auStack_30._8_8_ = dVar18;
            auStack_30._0_8_ = dVar32;
            dVar18 = *(double *)(iVar27 + 0x18);
            if (dStack_20 <= *(double *)(iVar27 + 0x18)) {
              dVar18 = dStack_20;
            }
            dVar32 = *(double *)(iVar27 + 0x20);
            if (dVar32 <= dStack_18) {
              dVar32 = dStack_18;
            }
            dVar12 = *(double *)(iVar27 + 0x28);
            if (*(double *)(iVar27 + 0x28) <= dStack_10) {
              dVar12 = dStack_10;
            }
            dStack_20 = dVar18;
            dStack_18 = dVar32;
            dStack_10 = dVar12;
            dVar18 = *(double *)(iVar27 + 0x30);
            if (*(double *)(iVar27 + 0x30) <= dStack_8) {
              dVar18 = dStack_8;
            }
          }
        }
        dStack_8 = dVar18;
        iVar20 = iVar20 + -1;
        iVar21 = iVar21 + 0x38;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      bVar1 = true;
      goto code_r0x80741afc;
    }
    bVar1 = true;
  }
  iStack_58 = 0;
  unnamed_function_14769(iStack_5c);
code_r0x80741b17:
  iVar20 = (int)(undefined4 *)uStack_50;
  if ((undefined4 *)uStack_50 != (undefined4 *)0x0) {
    uStack_50 = uStack_50 & 0xffffffff;
    unnamed_function_14769(iVar20);
  }
  if (bVar1) {
    if (*(char *)(param1 + 0xa8) == '\0') {
      *(double *)(param1 + 0x70) = dStack_8;
      *(double *)(param1 + 0x68) = dStack_10;
      *(double *)(param1 + 0x60) = dStack_18;
      *(double *)(param1 + 0x58) = dStack_20;
      *(undefined8 *)(param1 + 0x50) = auStack_30._8_8_;
      *(undefined8 *)(param1 + 0x48) = auStack_30._0_8_;
      *(undefined8 *)(param1 + 0x78) = auStack_30._0_8_;
      *(undefined8 *)(param1 + 0x80) = auStack_30._8_8_;
      *(double *)(param1 + 0x88) = dStack_20;
      *(double *)(param1 + 0x90) = dStack_18;
      *(double *)(param1 + 0x98) = dStack_10;
      *(double *)(param1 + 0xa0) = dStack_8;
      *(undefined1 *)(param1 + 0xa8) = 1;
    }
    else {
      auVar30 = f64x2_pmin(auStack_30,*(undefined1 (*) [16])(param1 + 0x48));
      *(undefined1 (*) [16])(param1 + 0x48) = auVar30;
      auVar4._8_8_ = dStack_10;
      auVar4._0_8_ = dStack_18;
      auVar30 = f64x2_pmax(auVar4,*(undefined1 (*) [16])(param1 + 0x60));
      *(undefined1 (*) [16])(param1 + 0x60) = auVar30;
      if (*(double *)(param1 + 0x58) <= dStack_20) {
        dStack_20 = *(double *)(param1 + 0x58);
      }
      *(double *)(param1 + 0x58) = dStack_20;
      if (dStack_8 <= *(double *)(param1 + 0x70)) {
        dStack_8 = *(double *)(param1 + 0x70);
      }
      *(double *)(param1 + 0x70) = dStack_8;
    }
  }
  return;
}



/* F7058   WASM index 7058  Address 0x80741c3d */

void unnamed_function_7058(int param1)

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
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  dVar4 = 0.0;
  dVar3 = 0.0;
  dVar5 = 0.0;
  dVar6 = 0.0;
  dVar1 = 0.0;
  dVar2 = 0.0;
  *(undefined1 *)(param1 + 0x10) = 1;
  if (*(char *)(param1 + 0xa8) == '\0') {
    unnamed_function_6813(auStack_18,*(undefined4 *)(param1 + 4));
    *(undefined8 *)(param1 + 0x28) = uStack_8;
    *(undefined1 (*) [16])(param1 + 0x18) = auStack_18;
    dVar3 = 0.25;
    dVar1 = 0.25;
    dVar4 = 0.25;
    goto code_r0x80741e98;
  }
  dVar8 = *(double *)(param1 + 0x60);
  dVar9 = *(double *)(param1 + 0x48);
  if (dVar9 <= dVar8) {
    dVar7 = *(double *)(param1 + 0x68);
    dVar10 = *(double *)(param1 + 0x50);
    if (dVar10 <= dVar7) {
      if (*(double *)(param1 + 0x58) <= *(double *)(param1 + 0x70)) {
        dVar1 = (dVar8 + dVar9) * 0.5;
        dVar2 = (*(double *)(param1 + 0x70) + *(double *)(param1 + 0x58)) * 0.5;
        dVar3 = (dVar7 + dVar10) * 0.5;
      }
      if (*(double *)(param1 + 0x70) < *(double *)(param1 + 0x58)) {
        dVar4 = 0.0;
        dVar8 = 0.0;
      }
      else {
        dVar4 = (*(double *)(param1 + 0x70) - *(double *)(param1 + 0x58)) * 0.5;
        dVar5 = (dVar8 - dVar9) * 0.5;
        dVar8 = (dVar7 - dVar10) * 0.5;
      }
    }
    else {
      dVar8 = 0.0;
    }
  }
  else {
    dVar8 = 0.0;
  }
  if (*(double *)(param1 + 0x78) <= *(double *)(param1 + 0x90)) {
    if (*(double *)(param1 + 0x98) < *(double *)(param1 + 0x80)) goto code_r0x80741e01;
    dVar9 = 0.0;
    if (*(double *)(param1 + 0x88) <= *(double *)(param1 + 0xa0)) {
      dVar9 = (*(double *)(param1 + 0xa0) - *(double *)(param1 + 0x88)) * 0.675;
      dVar6 = (*(double *)(param1 + 0x90) - *(double *)(param1 + 0x78)) * 0.675;
      dVar7 = (*(double *)(param1 + 0x98) - *(double *)(param1 + 0x80)) * 0.675;
    }
    else {
      dVar7 = 0.0;
    }
  }
  else {
code_r0x80741e01:
    dVar9 = 0.0;
    dVar7 = 0.0;
  }
  *(double *)(param1 + 0x28) = dVar2;
  *(double *)(param1 + 0x20) = dVar3;
  *(double *)(param1 + 0x18) = dVar1;
  dVar1 = 0.05;
  if (0.05 <= dVar9) {
    dVar1 = dVar9;
  }
  if (dVar4 <= dVar1) {
    dVar1 = dVar4;
  }
  dVar3 = 0.05;
  if (0.05 <= dVar7) {
    dVar3 = dVar7;
  }
  if (dVar8 <= dVar3) {
    dVar3 = dVar8;
  }
  dVar4 = 0.05;
  if (0.05 <= dVar6) {
    dVar4 = dVar6;
  }
  if (dVar5 <= dVar4) {
    dVar4 = dVar5;
  }
code_r0x80741e98:
  *(double *)(param1 + 0x40) = dVar1;
  *(double *)(param1 + 0x38) = dVar3;
  *(double *)(param1 + 0x30) = dVar4;
  return;
}



/* F7059   WASM index 7059  Address 0x80741eb9 */

void unnamed_function_7059
               (int param1,int param2,double param3,double param4,double param5,double param6,
               double param7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int param1_00;
  int iVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  undefined1 auStack_c0 [16];
  double dStack_b0;
  undefined1 auStack_a0 [128];
  undefined1 auStack_20 [16];
  double dStack_10;
  
  dVar13 = 0.0;
  if (1.0 <= param5) {
    param5 = 1.0;
  }
  if (param5 <= 0.0) {
    param5 = 0.0;
  }
  unnamed_function_4133
            (*(int *)(param2 + 4) + 0x48,(param7 * -24.0 * 0.5 * param5 * 3.141592653589793) / 180.0
             ,(param6 * -24.0 * 0.5 * param5 * 3.141592653589793) / 180.0,0.0,0);
  unnamed_function_6811(*(undefined4 *)(param2 + 4),1);
  dStack_10 = *(double *)(param2 + 0x28);
  param1_00 = *(int *)(param1 + 0xc);
  auStack_20 = *(undefined1 (*) [16])(param2 + 0x18);
  *(undefined1 (*) [16])(param1_00 + 0x30) = auStack_20;
  *(double *)(param1_00 + 0x40) = dStack_10 + 0.9752236716571246;
  auVar15._0_8_ = SUB168(*(undefined1 (*) [16])(param1_00 + 0x30),0) + -0.1370587488362232;
  auVar15._8_8_ = SUB168(*(undefined1 (*) [16])(param1_00 + 0x30),8) + 0.17364817766693033;
  *(undefined1 (*) [16])(param1_00 + 0x30) = auVar15;
  unnamed_function_6802(param1_00,auStack_20);
  unnamed_function_6811(param1_00,1);
  unnamed_function_7060(param1_00);
  memory_copy(0,0,0x80,param1_00 + 0x380,auStack_a0);
  dStack_b0 = dStack_10;
  auStack_c0 = auStack_20;
  unnamed_function_644(auStack_c0,auStack_a0);
  auVar11._8_8_ = 0x3fa999999999999a;
  auVar11._0_8_ = 0x3fa999999999999a;
  iVar8 = -3;
  dVar21 = 0.0;
  dVar10 = -1.0;
  do {
    dStack_d0 = dStack_10 - *(double *)(param2 + 0x40);
    dStack_e0 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),0) * dVar10 + auStack_20._0_8_;
    dStack_d8 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),8) * -1.0 + auStack_20._8_8_;
    unnamed_function_644(&dStack_e0,auStack_a0);
    dVar6 = dStack_b0;
    auVar15 = auStack_c0;
    dVar23 = dStack_d0;
    dVar3 = dStack_d8;
    dVar24 = dStack_e0;
    dStack_d0 = *(double *)(param2 + 0x40) + dStack_10;
    dStack_e0 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),0) * dVar10 + auStack_20._0_8_;
    dStack_d8 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),8) * -1.0 + auStack_20._8_8_;
    unnamed_function_644(&dStack_e0,auStack_a0);
    dVar7 = dStack_b0;
    auVar17 = auStack_c0;
    dVar22 = dStack_d0;
    dVar4 = dStack_d8;
    dVar1 = dStack_e0;
    dStack_d0 = dStack_10 - *(double *)(param2 + 0x40);
    dStack_e0 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),0) * dVar10 + auStack_20._0_8_;
    dStack_d8 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),8) * 1.0 + auStack_20._8_8_;
    unnamed_function_644(&dStack_e0,auStack_a0);
    dVar12 = dStack_b0;
    auVar18 = auStack_c0;
    dVar20 = dStack_d0;
    dVar5 = dStack_d8;
    dVar2 = dStack_e0;
    dStack_d0 = *(double *)(param2 + 0x40) + dStack_10;
    dStack_e0 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),0) * dVar10 + auStack_20._0_8_;
    dStack_d8 = SUB168(*(undefined1 (*) [16])(param2 + 0x30),8) * 1.0 + auStack_20._8_8_;
    unnamed_function_644(&dStack_e0,auStack_a0);
    dVar9 = -(dStack_d0 - dStack_b0);
    dVar12 = -(dVar20 - dVar12);
    dVar20 = -(dVar22 - dVar7);
    dVar22 = -(dVar23 - dVar6);
    dVar23 = dVar22;
    if (dVar22 <= dVar21) {
      dVar23 = dVar21;
    }
    dVar21 = dVar20;
    if (dVar20 <= dVar23) {
      dVar21 = dVar23;
    }
    dVar23 = dVar12;
    if (dVar12 <= dVar21) {
      dVar23 = dVar21;
    }
    dVar21 = dVar9;
    if (dVar9 <= dVar23) {
      dVar21 = dVar23;
    }
    if (dVar13 <= dVar22) {
      dVar22 = dVar13;
    }
    if (dVar22 <= dVar20) {
      dVar20 = dVar22;
    }
    if (dVar20 <= dVar12) {
      dVar12 = dVar20;
    }
    dVar13 = dVar9;
    if (dVar12 <= dVar9) {
      dVar13 = dVar12;
    }
    auVar14._0_8_ = dVar24 - auVar15._0_8_;
    auVar14._8_8_ = dVar3 - auVar15._8_8_;
    auVar15 = f64x2_abs(auVar14);
    auVar11 = f64x2_pmax(auVar15,auVar11);
    auVar16._0_8_ = dVar1 - auVar17._0_8_;
    auVar16._8_8_ = dVar4 - auVar17._8_8_;
    auVar15 = f64x2_abs(auVar16);
    auVar11 = f64x2_pmax(auVar15,auVar11);
    auVar17._0_8_ = dVar2 - auVar18._0_8_;
    auVar17._8_8_ = dVar5 - auVar18._8_8_;
    auVar15 = f64x2_abs(auVar17);
    auVar11 = f64x2_pmax(auVar15,auVar11);
    auVar18._0_8_ = dStack_e0 - auStack_c0._0_8_;
    auVar18._8_8_ = dStack_d8 - auStack_c0._8_8_;
    auVar15 = f64x2_abs(auVar18);
    auVar11 = f64x2_pmax(auVar15,auVar11);
    dVar10 = dVar10 + 2.0;
    iVar8 = iVar8 + 2;
  } while (iVar8 < 0);
  *(double *)(param1_00 + 0x40) = dStack_10;
  *(undefined1 (*) [16])(param1_00 + 0x30) = auStack_20;
  dVar21 = dVar21 + 2.0;
  *(double *)(param1_00 + 0x30) = *(double *)(param1_00 + 0x30) + dVar21 * -0.1370587488362232;
  auVar19._0_8_ = dVar21 * 0.17364817766693033 + SUB168(*(undefined1 (*) [16])(param1_00 + 0x38),0);
  auVar19._8_8_ = dVar21 * 0.9752236716571246 + SUB168(*(undefined1 (*) [16])(param1_00 + 0x38),8);
  *(undefined1 (*) [16])(param1_00 + 0x38) = auVar19;
  unnamed_function_6802(param1_00,auStack_20);
  dVar13 = (dVar21 - dVar13) + 5.0;
  *(double *)(param1_00 + 0x530) = dVar13;
  *(undefined8 *)(param1_00 + 0x528) = 0x3fb999999999999a;
  dVar21 = param3 / param4;
  if (param4 <= 0.0) {
    dVar21 = 1.0;
  }
  dVar10 = ((auVar11._0_8_ * 1.05) / 1.18) / dVar21;
  dVar24 = auVar11._8_8_ * 1.05;
  if (dVar10 <= dVar24) {
    dVar10 = dVar24;
  }
  dVar24 = 0.8;
  if (0.8 <= dVar10 * 1.15) {
    dVar24 = dVar10 * 1.15;
  }
  dVar24 = dVar24 / (param5 * 0.1 + 1.0);
  unnamed_function_4148
            (param1_00 + 0x400,-(dVar21 * dVar24),dVar21 * dVar24,dVar24,-dVar24,0.1,dVar13);
  memory_copy(0,0,0x80,param1_00 + 0x400,param1_00 + 0x480);
  unnamed_function_3199(param1_00 + 0x480);
  unnamed_function_6811(param1_00,1);
  unnamed_function_7060(param1_00);
  iVar8 = *(int *)(param1 + 0x28);
  if (param2 != iVar8) {
    if ((iVar8 != 0) && (*(int *)(iVar8 + 4) != 0)) {
      *(undefined1 *)(*(int *)(iVar8 + 4) + 0x1f0) = 0;
    }
    if (*(int *)(param2 + 4) != 0) {
      *(undefined1 *)(*(int *)(param2 + 4) + 0x1f0) = 1;
    }
    *(int *)(param1 + 0x28) = param2;
  }
  return;
}



/* F7060   WASM index 7060  Address 0x80742428 */

void unnamed_function_7060(int param1)

{
  undefined4 uVar1;
  undefined1 auStack_1d0 [128];
  undefined1 auStack_150 [128];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  double dStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  uStack_88 = 0;
  auStack_98 = ZEXT816(0);
  dStack_a0 = 0.0;
  auStack_b0 = ZEXT816(0);
  uStack_c0 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_b8 = 0x3ff0000000000000;
  unnamed_function_4141(param1 + 0x118,auStack_98,auStack_d0,auStack_b0);
  if ((((double)auStack_b0._0_8_ == 1.0) && ((double)auStack_b0._8_8_ == 1.0)) && (dStack_a0 == 1.0)
     ) {
    memory_copy(0,0,0x80,param1 + 0x118,&uStack_80);
    uVar1 = unnamed_function_3199(&uStack_80);
    memory_copy(0,0,0x80,uVar1,auStack_150);
    memory_copy(0,0,0x80,auStack_150,param1 + 0x380);
  }
  else {
    memory_copy(0,0,0x80,0x1c0c90,auStack_150);
    uStack_70 = 0x3ff0000000000000;
    uStack_78 = 0x3ff0000000000000;
    uStack_80 = 0x3ff0000000000000;
    unnamed_function_4140(auStack_150,auStack_98,auStack_d0,&uStack_80);
    memory_copy(0,0,0x80,auStack_150,&uStack_80);
    uVar1 = unnamed_function_3199(&uStack_80);
    memory_copy(0,0,0x80,uVar1,auStack_1d0);
    memory_copy(0,0,0x80,auStack_1d0,param1 + 0x380);
  }
  return;
}



/* F7061   WASM index 7061  Address 0x807425c7 */

void unnamed_function_7061(int param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  iVar6 = 0;
  *(undefined4 *)(param1 + 0x28) = 0;
  iStack_18 = 0;
  uStack_20 = 0;
  piVar4 = *(int **)(param1 + 0x1c);
  piVar3 = (int *)0x0;
  if (piVar4 != (int *)(param1 + 0x20)) {
    do {
      piStack_14 = piVar3 + iVar6;
      piStack_c = piVar4 + 4;
      ppiStack_10 = &piStack_14;
      puStack_8 = &uStack_20;
      if (iStack_18 == iVar6) {
        unnamed_function_350(&ppiStack_10);
        piVar5 = piStack_14;
      }
      else {
        *piStack_14 = *piStack_c;
        piVar5 = piStack_14 + 1;
      }
      iVar6 = (int)piVar5 - (int)(int *)uStack_20 >> 2;
      uStack_20 = CONCAT44(iVar6,(int *)uStack_20);
      piVar3 = piVar4;
      piVar2 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) {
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
      piVar3 = (int *)uStack_20;
    } while (piVar4 != (int *)(param1 + 0x20));
    if ((int *)uStack_20 != piVar5) {
      do {
        unnamed_function_7056(param1,*piVar3);
        piVar3 = piVar3 + 1;
      } while (piVar3 != piVar5);
      piVar3 = (int *)uStack_20;
    }
    if (piVar3 != (int *)0x0) {
      uStack_20 = uStack_20 & 0xffffffff;
      unnamed_function_14769(piVar3);
    }
  }
  return;
}



/* F7062_s3d_cards_create   WASM index 7062  Address 0x807426ef */

void unnamed_function_7062(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  undefined4 param1_00;
  uint *param3_00;
  undefined4 *puVar2;
  int param1_01;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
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
  undefined1 uStack_48;
  undefined7 uStack_47;
  double dStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint *puStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  param1_00 = export::_Znwm(0x2c);
  param3_00 = (uint *)unnamed_function_7053(param1_00);
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *param1 = 5;
  uVar1 = uRam001de084;
  *param3_00 = uRam001de084;
  uRam001de084 = uRam001de084 + 1;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_18 = 2;
  uStack_1c = 0x146670;
  uStack_48 = 2;
  uStack_38 = 0;
  dStack_d0 = (double)uVar1;
  auStack_30 = ZEXT816(0);
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  uStack_b0 = 0x200146670;
  uStack_d8 = CONCAT71(uStack_47,2);
  dStack_40 = dStack_d0;
  unnamed_function_7016(param1,&uStack_b0,&uStack_d8);
  auStack_60 = ZEXT816(0);
  uStack_78 = 2;
  uStack_4c = 5;
  uStack_50 = 0x143448;
  uStack_68 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  dStack_100 = (double)param3_00[5];
  uStack_108 = CONCAT71(uStack_77,2);
  uStack_e0 = 0x500143448;
  dStack_70 = dStack_100;
  unnamed_function_7016(param1,&uStack_e0,&uStack_108);
  auStack_90 = ZEXT816(0);
  uStack_a8 = 2;
  uStack_7c = 6;
  uStack_80 = 0x1482fc;
  uStack_98 = 0;
  uStack_118 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  dStack_130 = (double)param3_00[6];
  uStack_138 = CONCAT71(uStack_a7,2);
  uStack_110 = 0x6001482fc;
  dStack_a0 = dStack_130;
  unnamed_function_7016(param1,&uStack_110,&uStack_138);
  if (cRam001e50ac == '\0') {
    auRam001e5098 = ZEXT816(0);
    uRam001e50a8 = 0x3f800000;
    unnamed_function_14685(0x20bf);
    cRam001e50ac = '\x01';
  }
  uStack_4 = 0x1e5098;
  puStack_10 = param3_00;
  unnamed_function_3462(aiStack_c,&uStack_4,param3_00,&puStack_10);
  param1_01 = *(int *)(aiStack_c[0] + 0xc);
  *(uint **)(aiStack_c[0] + 0xc) = param3_00;
  if (param1_01 != 0) {
    unnamed_function_7064(param1_01);
  }
  return;
}



/* F7063   WASM index 7063  Address 0x807429e1 */

void unnamed_function_7063(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e50a0;
  iVar1 = iRam001e5098;
  while (param1_00 != (int *)0x0) {
    param1_01 = param1_00[3];
    iRam001e5098 = iVar1;
    param1_00[3] = 0;
    iVar1 = *param1_00;
    if (param1_01 != 0) {
      unnamed_function_7064(param1_01);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar1 = iRam001e5098;
  }
  iRam001e5098 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F7064   WASM index 7064  Address 0x80742a44 */

void unnamed_function_7064(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  if (param1 != 0) {
    iStack_4 = param1 + 0x1c;
    unnamed_function_7065(&iStack_4,*(undefined4 *)(param1 + 0x20));
    piVar1 = *(int **)(param1 + 0x10);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F7065   WASM index 7065  Address 0x80742b29 */

void unnamed_function_7065(undefined4 param1,undefined4 *param2)

{
  int param1_00;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_7065(param1,(undefined4 *)*param2);
    param1_00 = param2[5];
    param2[5] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_00 != 0) {
      piVar2 = *(int **)(param1_00 + 8);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      unnamed_function_14769(param1_00);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F7066_s3d_cards_dispose   WASM index 7066  Address 0x80742bbc */

void unnamed_function_7066(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  int *piVar1;
  int *param3_00;
  char *pcVar2;
  int *piVar3;
  int param1_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e50ac == '\0') {
    _uRam001e5098 = ZEXT816(0);
    uRam001e50a8 = 0x3f800000;
    unnamed_function_14685(0x20bf);
    cRam001e50ac = '\x01';
  }
  uStack_14 = 0x146670;
  uStack_10 = 2;
  uStack_20 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_20);
  param3_00 = piVar1;
  if ((uRam001e5098._4_4_ != 0) && (iRam001e50a4 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e5098._4_4_ - 1;
    uVar7 = popcnt(uRam001e5098._4_4_);
    if ((1 < uVar7) && (uVar5 = uVar4, uRam001e5098._4_4_ <= uVar4)) {
      uVar5 = uVar4 % uRam001e5098._4_4_;
    }
    piVar3 = *(int **)((int)uRam001e5098 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          param3_00 = piVar3;
          if (piVar3[2] == uVar4) break;
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uRam001e5098._4_4_ - 1;
          }
          else if (uRam001e5098._4_4_ <= uVar6) {
            uVar6 = uVar6 % uRam001e5098._4_4_;
          }
          param3_00 = piVar1;
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
        param3_00 = piVar1;
      } while (piVar3 != (int *)0x0);
    }
  }
  if (cRam001e50ac == '\0') {
    _uRam001e5098 = ZEXT816(0);
    uRam001e50a8 = 0x3f800000;
    unnamed_function_14685(0x20bf);
    cRam001e50ac = '\x01';
  }
  if (param3_00 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    unnamed_function_7061(param3_00[3]);
    unnamed_function_2329(*(undefined4 *)(param3_00[3] + 0x14));
    if (cRam001e50ac == '\0') {
      _uRam001e5098 = ZEXT816(0);
      uRam001e50a8 = 0x3f800000;
      unnamed_function_14685(0x20bf);
      cRam001e50ac = '\x01';
    }
    unnamed_function_170(aiStack_c,0x1e5098,param3_00);
    param1_00 = aiStack_c[0];
    aiStack_c[0] = 0;
    if (param1_00 != 0) {
      if (cStack_4 == '\x01') {
        param1_01 = *(int *)(param1_00 + 0xc);
        *(undefined4 *)(param1_00 + 0xc) = 0;
        if (param1_01 != 0) {
          unnamed_function_7064(param1_01);
        }
      }
      unnamed_function_14769(param1_00);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7067_s3d_cards_holder   WASM index 7067  Address 0x80742e67 */

void unnamed_function_7067(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined4 param2_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_7068(param3);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    uVar3 = 0;
  }
  else {
    uStack_4 = 5;
    uStack_8 = 0x12f51d;
    uStack_10 = 0x50012f51d;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
    param2_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      param2_00 = 0;
    }
    iVar1 = unnamed_function_7055(iVar1,param2_00);
    *(undefined8 *)param1[1] = 0;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(double *)(*param1 + 8) = (double)*(uint *)(iVar1 + 0xc);
    uVar3 = 2;
  }
  (*param1)[0] = uVar3;
  return;
}



/* F7068   WASM index 7068  Address 0x80742f3a */

int unnamed_function_7068(undefined4 param1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e50ac == '\0') {
    _uRam001e5098 = ZEXT816(0);
    uRam001e50a8 = 0x3f800000;
    unnamed_function_14685(0x20bf);
    cRam001e50ac = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param1,&uStack_10);
  piVar2 = piVar1;
  if ((uRam001e5098._4_4_ != 0) && (iRam001e50a4 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    uVar7 = uVar4 & uRam001e5098._4_4_ - 1;
    uVar9 = popcnt(uRam001e5098._4_4_);
    if ((1 < uVar9) && (uVar7 = uVar4, uRam001e5098._4_4_ <= uVar4)) {
      uVar7 = uVar4 % uRam001e5098._4_4_;
    }
    piVar5 = *(int **)((int)uRam001e5098 + uVar7 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar8 = piVar5[1];
        if (uVar4 == uVar8) {
          piVar2 = piVar5;
          if (piVar5[2] == uVar4) break;
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uRam001e5098._4_4_ - 1;
          }
          else if (uRam001e5098._4_4_ <= uVar8) {
            uVar8 = uVar8 % uRam001e5098._4_4_;
          }
          piVar2 = piVar1;
          if (uVar8 != uVar7) break;
        }
        piVar5 = (int *)*piVar5;
        piVar2 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  iVar6 = 0;
  if (cRam001e50ac == '\0') {
    _uRam001e5098 = ZEXT816(0);
    uRam001e50a8 = 0x3f800000;
    unnamed_function_14685(0x20bf);
    cRam001e50ac = '\x01';
  }
  if (piVar2 != (int *)0x0) {
    iVar6 = piVar2[3];
  }
  return iVar6;
}



/* F7069_s3d_cards_remove   WASM index 7069  Address 0x807430f1 */

void unnamed_function_7069(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  char *pcVar1;
  undefined4 param2_00;
  uint uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = unnamed_function_7068(param3);
  if (param1_00 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x137fe3;
    uStack_10 = 0x600137fe3;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
    param2_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param2_00 = 0;
    }
    unnamed_function_7056(param1_00,param2_00);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar2 = 0x3ff00000;
  if (param1_00 == 0) {
    uVar2 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar2 << 0x20;
  return;
}



/* F7070_s3d_cards_measureBegin   WASM index 7070  Address 0x80743192 */

void unnamed_function_7070(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = unnamed_function_7068(param3);
  iVar9 = unnamed_function_7068(param3);
  if (iVar9 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x137fe3;
    uStack_10 = 0x600137fe3;
    pcVar10 = (char *)unnamed_function_7014(param3,&uStack_10);
    piVar11 = *(int **)(iVar9 + 0x20);
    if (piVar11 != (int *)0x0) {
      uVar12 = (uint)(longlong)*(double *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        uVar12 = 0;
      }
      do {
        while ((uint)piVar11[4] <= uVar12) {
          if (uVar12 == piVar11[4]) {
            if ((int *)(iVar9 + 0x20) != piVar11) {
              iVar9 = piVar11[5];
              bVar7 = iVar9 != 0;
              if ((iVar8 != 0) && (iVar9 != 0)) {
                auVar1._8_8_ = 0xfff0000000000000;
                auVar1._0_8_ = 0xfff0000000000000;
                *(undefined1 (*) [16])(iVar9 + 0x98) = auVar1;
                auVar2._8_8_ = 0xfff0000000000000;
                auVar2._0_8_ = 0x7ff0000000000000;
                *(undefined1 (*) [16])(iVar9 + 0x88) = auVar2;
                auVar3._8_8_ = 0x7ff0000000000000;
                auVar3._0_8_ = 0x7ff0000000000000;
                *(undefined1 (*) [16])(iVar9 + 0x78) = auVar3;
                auVar4._8_8_ = 0xfff0000000000000;
                auVar4._0_8_ = 0xfff0000000000000;
                *(undefined1 (*) [16])(iVar9 + 0x68) = auVar4;
                auVar5._8_8_ = 0xfff0000000000000;
                auVar5._0_8_ = 0x7ff0000000000000;
                *(undefined1 (*) [16])(iVar9 + 0x58) = auVar5;
                auVar6._8_8_ = 0x7ff0000000000000;
                auVar6._0_8_ = 0x7ff0000000000000;
                *(undefined1 (*) [16])(iVar9 + 0x48) = auVar6;
                *(undefined1 *)(iVar9 + 0xa8) = 0;
                *(undefined1 *)(iVar9 + 0x10) = 0;
                bVar7 = true;
              }
              goto code_r0x807432fb;
            }
            goto code_r0x80743238;
          }
          piVar11 = (int *)piVar11[1];
          if (piVar11 == (int *)0x0) goto code_r0x80743238;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
code_r0x80743238:
  bVar7 = false;
code_r0x807432fb:
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar7;
  return;
}



/* F7071_s3d_cards_sample   WASM index 7071  Address 0x80743333 */

void unnamed_function_7071(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_7068(param3);
  iVar3 = unnamed_function_7068(param3);
  if (iVar3 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x137fe3;
    uStack_10 = 0x600137fe3;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_10);
    piVar5 = *(int **)(iVar3 + 0x20);
    if (piVar5 != (int *)0x0) {
      uVar6 = (uint)(longlong)*(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar6 = 0;
      }
      do {
        while ((uint)piVar5[4] <= uVar6) {
          if (uVar6 == piVar5[4]) {
            if (piVar5 != (int *)(iVar3 + 0x20)) {
              iVar3 = piVar5[5];
              bVar1 = iVar3 != 0;
              if ((iVar2 != 0) && (iVar3 != 0)) {
                unnamed_function_7057(iVar3);
                bVar1 = true;
              }
              goto code_r0x80743404;
            }
            goto code_r0x807433dd;
          }
          piVar5 = (int *)piVar5[1];
          if (piVar5 == (int *)0x0) goto code_r0x807433dd;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
code_r0x807433dd:
  bVar1 = false;
code_r0x80743404:
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F7072_s3d_cards_measureEnd   WASM index 7072  Address 0x8074343c */

void unnamed_function_7072(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_7068(param3);
  iVar2 = unnamed_function_7068(param3);
  if (iVar2 != 0) {
    uStack_2c = 6;
    uStack_30 = 0x137fe3;
    uStack_68 = 0x600137fe3;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_68);
    piVar5 = *(int **)(iVar2 + 0x20);
    if (piVar5 != (int *)0x0) {
      uVar6 = (uint)(longlong)*(double *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        uVar6 = 0;
      }
      do {
        while ((uint)piVar5[4] <= uVar6) {
          if (uVar6 == piVar5[4]) {
            if (((piVar5 != (int *)(iVar2 + 0x20)) && (iVar1 != 0)) &&
               (iVar1 = piVar5[5], iVar1 != 0)) {
              unnamed_function_7058(iVar1);
              *(undefined8 *)(param1[1] + 8) = 0;
              *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
              (*param1)[0] = 5;
              puVar4 = (undefined4 *)export::_Znwm(0x18);
              puVar4[5] = 0;
              *puVar4 = 0x174360;
              *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
              *(undefined4 **)(param1[2] + 4) = puVar4;
              *(undefined4 **)param1[2] = puVar4 + 3;
              uStack_4 = 6;
              uStack_8 = 0x137b86;
              unnamed_function_7143(&uStack_30,iVar1 + 0x18);
              uStack_70 = CONCAT44(uStack_4,uStack_8);
              uStack_98 = CONCAT44(uStack_2c,uStack_30);
              auStack_90 = auStack_28;
              auStack_80 = auStack_18;
              unnamed_function_7016(param1,&uStack_70,&uStack_98);
              uStack_34 = 7;
              uStack_38 = 0x134395;
              unnamed_function_7143(&uStack_60,iVar1 + 0x30);
              uStack_a0 = CONCAT44(uStack_34,uStack_38);
              uStack_c8 = uStack_60;
              auStack_c0 = auStack_58;
              auStack_b0 = auStack_48;
              unnamed_function_7016(param1,&uStack_a0,&uStack_c8);
              return;
            }
            goto code_r0x807434fc;
          }
          piVar5 = (int *)piVar5[1];
          if (piVar5 == (int *)0x0) goto code_r0x807434fc;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
code_r0x807434fc:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7073_s3d_cards_precompile   WASM index 7073  Address 0x8074366d */

void unnamed_function_7073(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_35;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar10 = 0;
  iVar4 = unnamed_function_7068(param3);
  iVar5 = unnamed_function_7068(param3);
  if (iVar5 != 0) {
    uStack_24 = 6;
    uStack_28 = 0x137fe3;
    uStack_48 = 0x600137fe3;
    pcVar6 = (char *)unnamed_function_7014(param3,&uStack_48);
    piVar9 = *(int **)(iVar5 + 0x20);
    if (piVar9 != (int *)0x0) {
      uVar8 = (uint)(longlong)*(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        uVar8 = 0;
      }
      do {
        while ((uint)piVar9[4] <= uVar8) {
          if (uVar8 == piVar9[4]) {
            if ((int *)(iVar5 + 0x20) != piVar9) {
              iVar10 = piVar9[5];
            }
            goto code_r0x80743720;
          }
          piVar9 = (int *)piVar9[1];
          if (piVar9 == (int *)0x0) goto code_r0x80743720;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
code_r0x80743720:
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x174360;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar7;
  *(undefined4 **)(param1 + 0x20) = puVar7 + 3;
  iVar5 = iVar4;
  if (iVar10 == 0) {
    iVar5 = 0;
  }
  if (iVar5 == 0) {
    uStack_40 = 0x400143140;
    uStack_28 = CONCAT31(uStack_28._1_3_,1);
    uStack_18 = 0;
    dStack_20 = 1.0;
    auStack_10 = ZEXT816(0);
    uStack_70 = 0x3ff0000000000000;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_50 = 0x400143140;
    uStack_78 = CONCAT44(uStack_24,uStack_28);
    unnamed_function_7016(param1,&uStack_50,&uStack_78);
  }
  else {
    piVar9 = *(int **)(iVar4 + 0x1c);
    while (piVar9 != (int *)(iVar4 + 0x20)) {
      if (iVar10 != piVar9[5]) {
        *(undefined1 *)(*(int *)(piVar9[5] + 4) + 0x1f0) = 0;
      }
      piVar2 = (int *)piVar9[1];
      piVar3 = piVar9;
      if ((int *)piVar9[1] == (int *)0x0) {
        do {
          piVar9 = (int *)piVar3[2];
          bVar1 = piVar3 != (int *)*piVar9;
          piVar3 = piVar9;
        } while (bVar1);
      }
      else {
        do {
          piVar9 = piVar2;
          piVar2 = (int *)*piVar9;
        } while ((int *)*piVar9 != (int *)0x0);
      }
    }
    *(undefined4 *)(iVar4 + 0x28) = 0;
    iVar10 = *(int *)(iVar10 + 4);
    *(undefined1 *)(iVar10 + 0x1f0) = 1;
    unnamed_function_6811(iVar10,1);
    uStack_2c = 3;
    uStack_30 = 0x1384fa;
    cStack_35 = '\t';
    uStack_40 = uRam0012ecd5;
    uStack_38 = uRam0012ecdd;
    uStack_37 = 0;
    uVar8 = unnamed_function_7154
                      (*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 0xc),&uStack_40);
    uStack_28 = CONCAT31(uStack_28._1_3_,2);
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_98 = 0;
    auStack_90 = ZEXT816(0);
    dStack_a0 = (double)uVar8;
    uStack_80 = CONCAT44(uStack_2c,uStack_30);
    uStack_a8 = CONCAT44(uStack_24,uStack_28);
    dStack_20 = dStack_a0;
    unnamed_function_7016(param1,&uStack_80,&uStack_a8);
    if (cStack_35 < '\0') {
      unnamed_function_14769((undefined4)uStack_40);
    }
  }
  return;
}



/* F7074_s3d_cards_hide   WASM index 7074  Address 0x807439a5 */

void unnamed_function_7074(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_7068(param3);
  if (iVar1 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x137fe3;
    uStack_10 = 0x600137fe3;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_10);
    piVar3 = *(int **)(iVar1 + 0x20);
    if (piVar3 != (int *)0x0) {
      uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
      if (1 < (byte)(*pcVar2 - 1U)) {
        uVar4 = 0;
      }
      do {
        while ((uint)piVar3[4] <= uVar4) {
          if (uVar4 == piVar3[4]) {
            if (piVar3 != (int *)(iVar1 + 0x20)) {
              if (piVar3[5] == 0) {
                uVar5 = 0;
              }
              else {
                *(undefined1 *)(*(int *)(piVar3[5] + 4) + 0x1f0) = 0;
                uVar5 = 0x3ff0000000000000;
              }
              goto code_r0x80743a7f;
            }
            goto code_r0x80743a4a;
          }
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) goto code_r0x80743a4a;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
code_r0x80743a4a:
  uVar5 = 0;
code_r0x80743a7f:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar5;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7075_s3d_cards_render   WASM index 7075  Address 0x80743ab8 */

void unnamed_function_7075(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int param1_00;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  undefined4 param2_00;
  undefined4 param1_01;
  double param3_00;
  double param4;
  double param5;
  double param6;
  undefined4 param3_01;
  double param7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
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
  
  param1_00 = unnamed_function_7068(param3);
  iVar4 = unnamed_function_7068(param3);
  if (iVar4 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x137fe3;
    uStack_38 = 0x600137fe3;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_38);
    piVar6 = *(int **)(iVar4 + 0x20);
    if (piVar6 != (int *)0x0) {
      uVar7 = (uint)(longlong)*(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        uVar7 = 0;
      }
      do {
        while ((uint)piVar6[4] <= uVar7) {
          if (uVar7 == piVar6[4]) {
            if (((((int *)(iVar4 + 0x20) != piVar6) && (param1_00 != 0)) &&
                (iVar4 = piVar6[5], iVar4 != 0)) && (*(char *)(iVar4 + 0x10) != '\0')) {
              uStack_4 = 1;
              uStack_8 = 0x130162;
              uStack_40 = 0x100130162;
              pcVar5 = (char *)unnamed_function_7014(param3,&uStack_40);
              uStack_c = 1;
              uStack_10 = 0x13daef;
              param3_00 = *(double *)(pcVar5 + 8);
              cVar1 = *pcVar5;
              uStack_48 = 0x10013daef;
              pcVar5 = (char *)unnamed_function_7014(param3,&uStack_48);
              uStack_14 = 6;
              uStack_18 = 0x15044b;
              param4 = *(double *)(pcVar5 + 8);
              cVar2 = *pcVar5;
              uStack_50 = 0x60015044b;
              pcVar5 = (char *)unnamed_function_7014(param3,&uStack_50);
              uStack_1c = 5;
              uStack_20 = 0x150257;
              param5 = *(double *)(pcVar5 + 8);
              cVar3 = *pcVar5;
              uStack_58 = 0x500150257;
              pcVar5 = (char *)unnamed_function_7014(param3,&uStack_58);
              uStack_24 = 5;
              uStack_28 = 0x14fe7d;
              param6 = *(double *)(pcVar5 + 8);
              uStack_60 = 0x50014fe7d;
              if (1 < (byte)(cVar1 - 1U)) {
                param3_00 = 0.0;
              }
              if (1 < (byte)(cVar2 - 1U)) {
                param4 = 0.0;
              }
              if (1 < (byte)(cVar3 - 1U)) {
                param5 = 0.0;
              }
              if (1 < (byte)(*pcVar5 - 1U)) {
                param6 = 0.0;
              }
              pcVar5 = (char *)unnamed_function_7014(param3,&uStack_60);
              param7 = *(double *)(pcVar5 + 8);
              if (1 < (byte)(*pcVar5 - 1U)) {
                param7 = 0.0;
              }
              unnamed_function_7059(param1_00,iVar4,param3_00,param4,param5,param6,param7);
              uStack_2c = 6;
              uStack_30 = 0x136216;
              param2_00 = *(undefined4 *)(param1_00 + 0xc);
              param1_01 = *(undefined4 *)(param1_00 + 4);
              uStack_68 = 0x600136216;
              pcVar5 = (char *)unnamed_function_7014(param3,&uStack_68);
              param3_01 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
              if (1 < (byte)(*pcVar5 - 1U)) {
                param3_01 = 0;
              }
              unnamed_function_1990(param1_01,param2_00,param3_01,param3_00,param4);
              *(undefined8 *)(param1 + 0x10) = 0;
              *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
              *param1 = 1;
              goto code_r0x80743d90;
            }
            goto code_r0x80743b7a;
          }
          piVar6 = (int *)piVar6[1];
          if (piVar6 == (int *)0x0) goto code_r0x80743b7a;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
code_r0x80743b7a:
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x80743d90:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7076_s3d_cards_renderBatch   WASM index 7076  Address 0x80743db3 */

void unnamed_function_7076(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined1 (*pauVar16) [16];
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined4 *puVar20;
  uint uVar21;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined1 *puStack_d4;
  undefined8 *puStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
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
  undefined8 uStack_c;
  int iStack_4;
  
  iVar8 = unnamed_function_7068(param3);
  if (iVar8 == 0) {
    *param1 = 2;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_10 = 5;
    uStack_14 = 0x134f22;
    iStack_4 = 0;
    uStack_c = 0;
    uStack_e0 = 0x500134f22;
    pcVar9 = (char *)unnamed_function_7014(param3,&uStack_e0);
    piVar13 = (int *)0x1c0b78;
    if (*pcVar9 == '\x04') {
      piVar13 = *(int **)(pcVar9 + 0x18);
    }
    if (piVar13[1] != 0) {
      iVar15 = *piVar13;
      iVar12 = iVar15 + piVar13[1] * 0x28;
      uStack_18 = 6;
      uStack_1c = 0x137fe3;
      do {
        uStack_e8 = CONCAT44(uStack_18,uStack_1c);
        pcVar9 = (char *)unnamed_function_7014(iVar15,&uStack_e8);
        piVar13 = *(int **)(iVar8 + 0x20);
        if (piVar13 != (int *)0x0) {
          uVar21 = (uint)(longlong)*(double *)(pcVar9 + 8);
          if (1 < (byte)(*pcVar9 - 1U)) {
            uVar21 = 0;
          }
          do {
            while ((uint)piVar13[4] <= uVar21) {
              if (uVar21 == piVar13[4]) {
                if (((piVar13 != (int *)(iVar8 + 0x20)) && (iVar14 = piVar13[5], iVar14 != 0)) &&
                   (*(char *)(iVar14 + 0x10) == '\x01')) {
                  uStack_20 = 1;
                  uStack_24 = 0x130162;
                  auStack_98._0_4_ = iVar14;
                  uStack_f0 = 0x100130162;
                  pcVar9 = (char *)unnamed_function_7014(iVar15,&uStack_f0);
                  uStack_28 = 1;
                  uStack_2c = 0x13daef;
                  uStack_f8 = 0x10013daef;
                  uVar18 = *(undefined8 *)(pcVar9 + 8);
                  if (1 < (byte)(*pcVar9 - 1U)) {
                    uVar18 = 0;
                  }
                  auStack_98._8_8_ = uVar18;
                  pcVar9 = (char *)unnamed_function_7014(iVar15,&uStack_f8);
                  uStack_30 = 6;
                  uStack_34 = 0x15044b;
                  uStack_100 = 0x60015044b;
                  uVar18 = *(undefined8 *)(pcVar9 + 8);
                  if (1 < (byte)(*pcVar9 - 1U)) {
                    uVar18 = 0;
                  }
                  uStack_88 = (undefined4)uVar18;
                  uStack_84 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  pcVar9 = (char *)unnamed_function_7014(iVar15,&uStack_100);
                  uStack_38 = 5;
                  uStack_3c = 0x150257;
                  uStack_108 = 0x500150257;
                  uVar18 = *(undefined8 *)(pcVar9 + 8);
                  if (1 < (byte)(*pcVar9 - 1U)) {
                    uVar18 = 0;
                  }
                  uStack_80 = (undefined4)uVar18;
                  piStack_7c = (int *)((ulonglong)uVar18 >> 0x20);
                  pcVar9 = (char *)unnamed_function_7014(iVar15,&uStack_108);
                  uStack_40 = 5;
                  uStack_44 = 0x14fe7d;
                  uStack_110 = 0x50014fe7d;
                  uVar18 = *(undefined8 *)(pcVar9 + 8);
                  if (1 < (byte)(*pcVar9 - 1U)) {
                    uVar18 = 0;
                  }
                  uStack_78 = (undefined4)uVar18;
                  uStack_74 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  pcVar9 = (char *)unnamed_function_7014(iVar15,&uStack_110);
                  uStack_48 = 6;
                  uStack_4c = 0x136216;
                  uVar18 = *(undefined8 *)(pcVar9 + 8);
                  uStack_118 = 0x600136216;
                  if (1 < (byte)(*pcVar9 - 1U)) {
                    uVar18 = 0;
                  }
                  iStack_70 = (int)uVar18;
                  uStack_6c = (undefined4)((ulonglong)uVar18 >> 0x20);
                  pcVar9 = (char *)unnamed_function_7014(iVar15,&uStack_118);
                  uStack_68 = (undefined4)(longlong)*(double *)(pcVar9 + 8);
                  if (1 < (byte)(*pcVar9 - 1U)) {
                    uStack_68 = 0;
                  }
                  pauVar16 = (undefined1 (*) [16])
                             ((int)(undefined1 (*) [16])uStack_c + uStack_c._4_4_ * 0x38);
                  uStack_58 = CONCAT44(uStack_58._4_4_,pauVar16);
                  puStack_d0 = &uStack_c;
                  puStack_d4 = auStack_98;
                  puStack_d8 = &uStack_58;
                  if (uStack_c._4_4_ == iStack_4) {
                    unnamed_function_1454(&puStack_d8);
                    puVar17 = (undefined1 *)(undefined4 *)uStack_58;
                  }
                  else {
                    *(ulonglong *)pauVar16[3] = CONCAT44(uStack_64,uStack_68);
                    auVar4._4_4_ = uStack_74;
                    auVar4._0_4_ = uStack_78;
                    auVar4._8_4_ = iStack_70;
                    auVar4._12_4_ = uStack_6c;
                    pauVar16[2] = auVar4;
                    auVar19._4_4_ = uStack_84;
                    auVar19._0_4_ = uStack_88;
                    auVar19._8_4_ = uStack_80;
                    auVar19._12_4_ = piStack_7c;
                    pauVar16[1] = auVar19;
                    *pauVar16 = auStack_98;
                    puVar17 = pauVar16[3] + 8;
                  }
                  uStack_c = CONCAT44(((int)puVar17 - (int)(undefined1 (*) [16])uStack_c) / 0x38,
                                      (undefined1 (*) [16])uStack_c);
                }
                goto code_r0x807441b4;
              }
              piVar13 = (int *)piVar13[1];
              if (piVar13 == (int *)0x0) goto code_r0x807441b4;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
code_r0x807441b4:
        iVar15 = iVar15 + 0x28;
      } while (iVar15 != iVar12);
    }
    if (uStack_c._4_4_ == 0) {
      *param1 = 2;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    }
    else {
      pauVar16 = (undefined1 (*) [16])uStack_c;
      if (uStack_c._4_4_ == 1) {
        unnamed_function_7059
                  (iVar8,*(undefined4 *)*(undefined1 (*) [16])uStack_c,
                   *(double *)(*(undefined1 (*) [16])uStack_c + 8),
                   *(double *)((undefined1 (*) [16])uStack_c)[1],
                   *(double *)(((undefined1 (*) [16])uStack_c)[1] + 8),
                   *(double *)((undefined1 (*) [16])uStack_c)[2],
                   *(double *)(((undefined1 (*) [16])uStack_c)[2] + 8));
        unnamed_function_1990
                  (*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0xc),
                   *(undefined4 *)pauVar16[3],*(double *)(*pauVar16 + 8),*(double *)pauVar16[1]);
        *(undefined8 *)(param1 + 0x10) = 0;
        *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
        *param1 = 2;
        *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      }
      else {
        iStack_50 = 0;
        uStack_58 = 0;
        iVar15 = uStack_c._4_4_ * 0x38;
        do {
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          auStack_98 = *(undefined1 (*) [16])(*pauVar16 + 8);
          uStack_88 = *(undefined4 *)(iVar8 + 4);
          uStack_84 = *(undefined4 *)(iVar8 + 0xc);
          uStack_80 = *(undefined4 *)pauVar16[3];
          uVar18 = *(undefined8 *)pauVar16[3];
          uStack_a4 = (undefined4)uVar18;
          iStack_a0 = (int)((ulonglong)uVar18 >> 0x20);
          uStack_b4 = SUB164(pauVar16[2],0);
          auStack_b0 = SUB1612(pauVar16[2],4);
          uStack_c4 = SUB164(pauVar16[1],0);
          auStack_c0 = SUB1612(pauVar16[1],4);
          auVar19 = *pauVar16;
          puStack_d4 = auVar19._0_4_;
          puStack_d0 = auVar19._4_4_;
          uStack_cc = auVar19._8_8_;
          piStack_7c = (int *)export::_Znwm(0x40);
          *piStack_7c = iVar8;
          *(ulonglong *)(piStack_7c + 1) = CONCAT44(puStack_d4,puStack_d8);
          auVar1._4_8_ = uStack_cc;
          auVar1._0_4_ = puStack_d0;
          auVar1._12_4_ = uStack_c4;
          *(undefined1 (*) [16])(piStack_7c + 3) = auVar1;
          auVar2._12_4_ = uStack_b4;
          auVar2._0_12_ = auStack_c0;
          *(undefined1 (*) [16])(piStack_7c + 7) = auVar2;
          auVar3._12_4_ = uStack_a4;
          auVar3._0_12_ = auStack_b0;
          *(undefined1 (*) [16])(piStack_7c + 0xb) = auVar3;
          piStack_7c[0xf] = iStack_a0;
          iStack_70 = 0x1c0db0;
          uStack_74 = 0x20c0;
          if (uStack_58._4_4_ == iStack_50) {
            pauVar11 = (undefined1 (*) [16])unnamed_function_7078(&uStack_58,auStack_98);
          }
          else {
            pauVar11 = (undefined1 (*) [16])((int)(undefined4 *)uStack_58 + uStack_58._4_4_ * 0x40);
            *(undefined4 *)(pauVar11[1] + 8) = uStack_80;
            *(ulonglong *)pauVar11[1] = CONCAT44(uStack_84,uStack_88);
            *pauVar11 = auStack_98;
            *(ulonglong *)(pauVar11[1] + 0xc) = CONCAT44(uStack_78,piStack_7c);
            *(undefined4 *)(pauVar11[2] + 4) = 0x20c0;
            *(undefined4 *)(pauVar11[2] + 8) = 0x1c0db0;
            if (uRam001c0db0 != 0) {
              uVar10 = (**(code **)((ulonglong)uRam001c0db0 * 4))(piStack_7c);
              *(undefined4 *)(pauVar11[1] + 0xc) = uVar10;
            }
            auVar5._4_4_ = uStack_68;
            auVar5._0_4_ = uStack_6c;
            auVar5._8_4_ = uStack_64;
            auVar5._12_4_ = uStack_60;
            *(undefined1 (*) [16])(pauVar11[2] + 0xc) = auVar5;
            pauVar11 = pauVar11 + 4;
          }
          uStack_58 = CONCAT44((int)pauVar11 - (int)(undefined4 *)uStack_58 >> 6,
                               (undefined4 *)uStack_58);
          if (*(uint *)(iStack_70 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_70 + 4) * 4))(piStack_7c);
          }
          pauVar16 = (undefined1 (*) [16])(pauVar16[3] + 8);
          iVar15 = iVar15 + -0x38;
        } while (iVar15 != 0);
        unnamed_function_1992(&uStack_58);
        *(undefined8 *)(param1 + 0x10) = 0;
        *param1 = 2;
        *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
        *(double *)(param1 + 8) = (double)uStack_58._4_4_;
        puVar6 = (undefined4 *)uStack_58;
        if ((undefined4 *)uStack_58 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)uStack_58;
          if (uStack_58._4_4_ != 0) {
            puVar20 = (undefined4 *)uStack_58 + uStack_58._4_4_ * 0x10;
            uVar21 = uStack_58._4_4_ * 0x40 - 0x40;
            puVar7 = puVar20;
            if ((uVar21 & 0x40) == 0) {
              puVar7 = puVar20 + -0x10;
              if (*(uint *)(puVar20[-6] + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(puVar20[-6] + 4) * 4))(puVar20[-9]);
              }
            }
            if (uVar21 != 0) {
              puVar7 = puVar7 + -0x19;
              do {
                if (*(uint *)(puVar7[0x13] + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(puVar7[0x13] + 4) * 4))(puVar7[0x10]);
                }
                if (*(uint *)(puVar7[3] + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(puVar7[3] + 4) * 4))(*puVar7);
                }
                puVar20 = puVar7 + -7;
                puVar7 = puVar7 + -0x20;
              } while (puVar20 != puVar6);
            }
            puVar7 = (undefined4 *)uStack_58;
          }
          uStack_58 = CONCAT44((int)puVar6 - (int)puVar7 >> 6,(undefined4 *)uStack_58);
          unnamed_function_14769(puVar7);
        }
      }
    }
    iVar8 = (int)(undefined1 (*) [16])uStack_c;
    if ((undefined1 (*) [16])uStack_c != (undefined1 (*) [16])0x0) {
      uStack_c = uStack_c & 0xffffffff;
      unnamed_function_14769(iVar8);
    }
  }
  return;
}



/* F7077   WASM index 7077  Address 0x807445b7 */

void unnamed_function_7077(int *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_7059
            (*puVar1,puVar1[2],*(double *)(puVar1 + 4),*(double *)(puVar1 + 6),
             *(double *)(puVar1 + 8),*(double *)(puVar1 + 10),*(double *)(puVar1 + 0xc));
  return;
}



/* F7078   WASM index 7078  Address 0x807445e6 */

undefined1 (*) [16] unnamed_function_7078(int *param1,undefined1 (*param2) [16])

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  uint *puVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  
  iVar13 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x3ffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar8 = param1[2] << 1;
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  uVar4 = 0x3ffffff;
  if ((uint)param1[2] < 0x1ffffff) {
    uVar4 = uVar8;
  }
  if (uVar4 < 0x4000000) {
    iVar1 = export::_Znwm(uVar4 << 6);
    pauVar5 = (undefined1 (*) [16])(iVar1 + iVar3 * 0x40);
    *(undefined4 *)(pauVar5[1] + 8) = *(undefined4 *)(param2[1] + 8);
    *(undefined8 *)pauVar5[1] = *(undefined8 *)param2[1];
    *pauVar5 = *param2;
    uVar14 = *(undefined8 *)(param2[1] + 0xc);
    *(undefined8 *)(pauVar5[1] + 0xc) = uVar14;
    *(undefined4 *)(pauVar5[2] + 4) = *(undefined4 *)(param2[2] + 4);
    puVar9 = *(uint **)(param2[2] + 8);
    *(uint **)(pauVar5[2] + 8) = puVar9;
    uVar8 = *puVar9;
    if (uVar8 != 0) {
      uVar2 = (**(code **)((ulonglong)uVar8 * 4))((int)uVar14);
      *(undefined4 *)(pauVar5[1] + 0xc) = uVar2;
      iVar3 = param1[1];
    }
    *(undefined1 (*) [16])(pauVar5[2] + 0xc) = *(undefined1 (*) [16])(param2[2] + 0xc);
    iVar1 = *param1;
    iVar10 = iVar3 * 0x40;
    if (iVar3 != 0) {
      iVar6 = iVar1 + iVar10;
      do {
        pauVar7 = (undefined1 (*) [16])(pauVar5[iVar3 * -4] + iVar13);
        pauVar11 = (undefined1 (*) [16])(iVar1 + iVar13);
        *(undefined4 *)(pauVar7[1] + 8) = *(undefined4 *)(pauVar11[1] + 8);
        *(undefined8 *)pauVar7[1] = *(undefined8 *)pauVar11[1];
        *pauVar7 = *pauVar11;
        *(undefined8 *)(pauVar7[1] + 0xc) = *(undefined8 *)(pauVar11[1] + 0xc);
        *(undefined4 *)(pauVar7[2] + 4) = *(undefined4 *)(pauVar11[2] + 4);
        iVar12 = *(int *)(pauVar11[2] + 8);
        *(int *)(pauVar7[2] + 8) = iVar12;
        if (*(int *)(iVar12 + 4) != 0) {
          *(undefined4 *)(pauVar11[2] + 4) = 0;
          *(int *)(pauVar11[2] + 8) = 0x1743cc;
        }
        *(undefined1 (*) [16])(pauVar7[2] + 0xc) = *(undefined1 (*) [16])(pauVar11[2] + 0xc);
        iVar13 = iVar13 + 0x40;
      } while (iVar10 != iVar13);
      if ((iVar10 - 0x40U & 0x40) == 0) {
        uVar8 = *(uint *)(*(int *)(iVar1 + 0x28) + 4);
        if (uVar8 != 0) {
          (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iVar1 + 0x1c));
        }
        iVar1 = iVar1 + 0x40;
      }
      if (iVar10 - 0x40U != 0) {
        do {
          uVar8 = *(uint *)(*(int *)(iVar1 + 0x28) + 4);
          if (uVar8 != 0) {
            (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iVar1 + 0x1c));
          }
          uVar8 = *(uint *)(*(int *)(iVar1 + 0x68) + 4);
          if (uVar8 != 0) {
            (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iVar1 + 0x5c));
          }
          iVar1 = iVar1 + 0x80;
        } while (iVar1 != iVar6);
      }
      iVar1 = *param1;
    }
    *param1 = (int)(pauVar5 + iVar3 * -4);
    param1[2] = uVar4;
    param1[1] = iVar10 + 0x40 >> 6;
    if (iVar1 != 0) {
      unnamed_function_14769(iVar1);
    }
    return pauVar5 + 4;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F7079   WASM index 7079  Address 0x80744822 */

undefined1 (*) [16] unnamed_function_7079(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x40);
  pauVar1[3] = param1[3];
  pauVar1[2] = param1[2];
  pauVar1[1] = param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F7080_s3d_cards_renderUi   WASM index 7080  Address 0x80744860 */

void unnamed_function_7080(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint param1_00;
  char *pcVar4;
  int iVar5;
  int param1_01;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double param4;
  double param5;
  double param6;
  int *piVar13;
  double param7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uint auStack_68 [2];
  uint uStack_60;
  int iStack_5c;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = 0;
  param1_00 = unnamed_function_7068(param3);
  if (param1_00 == 0) {
    *param1 = 2;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 3;
    uStack_8 = 0x137081;
    uStack_70 = 0x300137081;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_70);
    uStack_c = 5;
    uStack_10 = 0x134f22;
    dVar11 = *(double *)(pcVar4 + 8);
    cVar1 = *pcVar4;
    uStack_78 = 0x500134f22;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_78);
    piVar13 = (int *)0x1c0b78;
    if (*pcVar4 == '\x04') {
      piVar13 = *(int **)(pcVar4 + 0x18);
    }
    if (piVar13[1] == 0) {
      dVar11 = 0.0;
    }
    else {
      if (1 < (byte)(cVar1 - 1U)) {
        dVar11 = 1.0;
      }
      param1_01 = *piVar13;
      iVar6 = param1_01 + piVar13[1] * 0x28;
      uStack_14 = 6;
      uStack_18 = 0x137fe3;
      do {
        uStack_80 = CONCAT44(uStack_14,uStack_18);
        pcVar4 = (char *)unnamed_function_7014(param1_01,&uStack_80);
        piVar13 = *(int **)(param1_00 + 0x20);
        if (piVar13 == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          uVar7 = (uint)(longlong)*(double *)(pcVar4 + 8);
          if (1 < (byte)(*pcVar4 - 1U)) {
            uVar7 = 0;
          }
          do {
            while (uVar7 < (uint)piVar13[4]) {
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) {
                iVar5 = 0;
                goto code_r0x807449e4;
              }
            }
            if (uVar7 == piVar13[4]) {
              if (piVar13 == (int *)(param1_00 + 0x20)) {
                iVar5 = 0;
              }
              else {
                iVar5 = piVar13[5];
              }
              goto code_r0x807449e4;
            }
            piVar13 = (int *)piVar13[1];
          } while (piVar13 != (int *)0x0);
          iVar5 = 0;
        }
code_r0x807449e4:
        uStack_2c = 4;
        uStack_30 = 0x139126;
        uStack_88 = 0x400139126;
        pcVar4 = (char *)unnamed_function_7014(param1_01,&uStack_88);
        uStack_60 = uStack_60 & 0xffffff;
        auStack_68[0] = auStack_68[0] & 0xffffff00;
        puVar8 = *(uint **)(pcVar4 + 0x10);
        if (*pcVar4 != '\x03') {
          puVar8 = auStack_68;
        }
        if (*(char *)((int)puVar8 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,*puVar8,puVar8[1]);
        }
        else {
          uStack_20 = puVar8[2];
          uStack_28 = *(undefined8 *)puVar8;
        }
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0x10) == '\x01')) {
          iVar9 = uStack_28._4_4_;
          if (-1 < uStack_20._3_1_) {
            iVar9 = (int)uStack_20._3_1_;
          }
          if (iVar9 != 0) {
            uStack_34 = 1;
            uStack_38 = 0x130162;
            uStack_90 = 0x100130162;
            pcVar4 = (char *)unnamed_function_7014(param1_01,&uStack_90);
            uStack_3c = 1;
            uStack_40 = 0x13daef;
            dVar12 = *(double *)(pcVar4 + 8);
            cVar1 = *pcVar4;
            uStack_98 = 0x10013daef;
            pcVar4 = (char *)unnamed_function_7014(param1_01,&uStack_98);
            uStack_44 = 6;
            uStack_48 = 0x15044b;
            param4 = *(double *)(pcVar4 + 8);
            cVar2 = *pcVar4;
            uStack_a0 = 0x60015044b;
            pcVar4 = (char *)unnamed_function_7014(param1_01,&uStack_a0);
            uStack_4c = 5;
            uStack_50 = 0x150257;
            param5 = *(double *)(pcVar4 + 8);
            cVar3 = *pcVar4;
            uStack_a8 = 0x500150257;
            pcVar4 = (char *)unnamed_function_7014(param1_01,&uStack_a8);
            uStack_54 = 5;
            uStack_58 = 0x14fe7d;
            param6 = *(double *)(pcVar4 + 8);
            uStack_b0 = 0x50014fe7d;
            if (1 < (byte)(cVar1 - 1U)) {
              dVar12 = 0.0;
            }
            if (1 < (byte)(cVar2 - 1U)) {
              param4 = 0.0;
            }
            if (1 < (byte)(cVar3 - 1U)) {
              param5 = 0.0;
            }
            if (1 < (byte)(*pcVar4 - 1U)) {
              param6 = 0.0;
            }
            pcVar4 = (char *)unnamed_function_7014(param1_01,&uStack_b0);
            param7 = *(double *)(pcVar4 + 8);
            if (1 < (byte)(*pcVar4 - 1U)) {
              param7 = 0.0;
            }
            unnamed_function_7059(param1_00,iVar5,dVar12,param4,param5,param6,param7);
            iStack_5c = 0x1c0dd0;
            uStack_60 = 0x20c1;
            dVar12 = FLOOR(dVar12 + 0.5);
            if (dVar12 <= 1.0) {
              dVar12 = 1.0;
            }
            iVar5 = 1;
            if (1 < (int)FLOOR(dVar11 * dVar12)) {
              iVar5 = (int)FLOOR(dVar11 * dVar12);
            }
            dVar12 = FLOOR(param4 + 0.5);
            if (dVar12 <= 1.0) {
              dVar12 = 1.0;
            }
            iVar9 = 1;
            if (1 < (int)FLOOR(dVar11 * dVar12)) {
              iVar9 = (int)FLOOR(dVar11 * dVar12);
            }
            auStack_68[0] = param1_00;
            iVar5 = unnamed_function_11202(&uStack_28,iVar5,iVar9,auStack_68);
            if (*(uint *)(iStack_5c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(auStack_68[0]);
            }
            iVar10 = iVar5 + iVar10;
          }
        }
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
        param1_01 = param1_01 + 0x28;
      } while (param1_01 != iVar6);
      dVar11 = (double)iVar10;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(double *)(param1 + 8) = dVar11;
    *param1 = 2;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7081   WASM index 7081  Address 0x80744d33 */

undefined4 unnamed_function_7081(int *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6893(param2,*(undefined4 *)(*param1 + 4),*(undefined4 *)(*param1 + 0xc));
  return 1;
}



/* F7082_s3d_cards_dropUi   WASM index 7082  Address 0x80744d4d */

void unnamed_function_7082(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x139126;
  uStack_30 = 0x400139126;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  puVar2 = (undefined4 *)0x1c0b78;
  if (*pcVar1 == '\x04') {
    puVar2 = *(undefined4 **)(pcVar1 + 0x18);
  }
  if (puVar2[1] != 0) {
    pcVar1 = (char *)*puVar2;
    pcVar3 = pcVar1 + puVar2[1] * 0x28;
    do {
      uStack_19 = 0;
      auStack_24[0] = 0;
      puVar4 = *(undefined8 **)(pcVar1 + 0x10);
      if (*pcVar1 != '\x03') {
        puVar4 = (undefined8 *)auStack_24;
      }
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        iStack_10 = *(int *)(puVar4 + 1);
        uStack_18 = *puVar4;
      }
      unnamed_function_11208(&uStack_18);
      if (iStack_10 < 0) {
        unnamed_function_14769((undefined4)uStack_18);
      }
      pcVar1 = pcVar1 + 0x28;
    } while (pcVar1 != pcVar3);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7083_s3d_cards_unsolo   WASM index 7083  Address 0x80744e6f */

void unnamed_function_7083(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = unnamed_function_7068(param3);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar2 = 0x3ff00000;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar2 << 0x20;
  return;
}



/* F7084_s3d_charcreate_headY   WASM index 7084  Address 0x80744ec4 */

void unnamed_function_7084(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  
  uStack_24 = 4;
  uStack_28 = 0x147772;
  uStack_38 = 0x400147772;
  uVar1 = unnamed_function_7014(param3,&uStack_38);
  unnamed_function_7146(&iStack_20,uVar1);
  uStack_2c = 5;
  uStack_30 = 0x143448;
  uStack_40 = 0x500143448;
  uVar1 = unnamed_function_7014(param3,&uStack_40);
  iVar2 = unnamed_function_7147(uVar1);
  if (iVar2 != 0) {
    unnamed_function_6811(iVar2,1);
  }
  if (iStack_20 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_6813(auStack_18,iStack_20);
    *(undefined8 *)param1[1] = 0;
    *(undefined8 *)(*param1 + 8) = uStack_10;
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F7085_s3d_charcreate_renderUi   WASM index 7085  Address 0x8074501f */

void unnamed_function_7085(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int param1_00;
  int param1_01;
  char *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  double param3_00;
  double dVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined3 uStack_40;
  undefined1 uStack_3d;
  char cStack_39;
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
  
  uStack_4 = 5;
  uStack_8 = 0x143448;
  uStack_60 = 0x500143448;
  uVar4 = unnamed_function_7014(param3,&uStack_60);
  param1_00 = unnamed_function_7147(uVar4);
  uStack_c = 3;
  uStack_10 = 0x13b7d1;
  uStack_68 = 0x30013b7d1;
  uVar4 = unnamed_function_7014(param3,&uStack_68);
  uStack_14 = 2;
  uStack_18 = 0x146670;
  uStack_70 = 0x200146670;
  uVar4 = unnamed_function_7014(uVar4,&uStack_70);
  param1_01 = unnamed_function_7255(uVar4);
  iVar9 = param1_00;
  if (param1_01 == 0) {
    iVar9 = 0;
  }
  if (iVar9 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_1c = 1;
    uStack_20 = 0x130162;
    uStack_78 = 0x100130162;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_78);
    uStack_24 = 1;
    uStack_28 = 0x13daef;
    uVar7 = *(undefined8 *)(pcVar5 + 8);
    cVar1 = *pcVar5;
    uStack_80 = 0x10013daef;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_80);
    uStack_2c = 3;
    uStack_30 = 0x137081;
    param3_00 = *(double *)(pcVar5 + 8);
    cVar2 = *pcVar5;
    uStack_88 = 0x300137081;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_88);
    uStack_34 = 3;
    uStack_38 = 0x13b7d1;
    dVar8 = *(double *)(pcVar5 + 8);
    cVar3 = *pcVar5;
    uStack_90 = 0x30013b7d1;
    uVar4 = unnamed_function_7014(param3,&uStack_90);
    unnamed_function_7258(param1_01,uVar4);
    unnamed_function_6811(param1_00,1);
    uVar4 = (undefined4)uVar7;
    uVar10 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (1 < (byte)(cVar1 - 1U)) {
      uVar4 = 0;
      uVar10 = 0x3ff00000;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      param3_00 = 1.0;
    }
    unnamed_function_7252(param1_01,(double)CONCAT44(uVar10,uVar4),param3_00);
    unnamed_function_7251(param1_01);
    cStack_39 = '\a';
    uStack_3d = 0;
    uStack_44 = uRam0013a4fd;
    uStack_40 = uRam0013a501;
    iStack_48 = 0x1c0e7c;
    uStack_4c = 0x20d2;
    if (1 < (byte)(cVar3 - 1U)) {
      dVar8 = 1.0;
    }
    iVar11 = (int)FLOOR((double)CONCAT44(uVar10,uVar4) * dVar8);
    iVar9 = 1;
    if (1 < iVar11) {
      iVar9 = iVar11;
    }
    iVar11 = 1;
    if (1 < (int)FLOOR(param3_00 * dVar8)) {
      iVar11 = (int)FLOOR(param3_00 * dVar8);
    }
    iStack_54 = param1_00;
    iStack_50 = param1_01;
    uVar6 = unnamed_function_11202(&uStack_44,iVar9,iVar11,&iStack_54);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar6;
    if (*(uint *)(iStack_48 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_48 + 4) * 4))(iStack_54);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(uStack_44);
    }
  }
  return;
}



/* F7086   WASM index 7086  Address 0x807452fb */

undefined4 unnamed_function_7086(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6893(param2,*param1,*(undefined4 *)(param1[1] + 0x48));
  return 1;
}



/* F7087_s3d_charcreate_busy   WASM index 7087  Address 0x80745313 */

void unnamed_function_7087(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  uStack_10 = 2;
  uStack_14 = 0x13a1d1;
  cStack_1 = '\a';
  uStack_20 = 0x20013a1d1;
  uStack_5 = 0;
  uStack_c = uRam0013a4fd;
  uStack_8 = uRam0013a501;
  uVar1 = unnamed_function_7014(param3,&uStack_20);
  uVar1 = unnamed_function_7010(uVar1);
  unnamed_function_8614(&uStack_c,uVar1);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7088_s3d_charcreate_dropUi   WASM index 7088  Address 0x807453ca */

void unnamed_function_7088(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  cStack_1 = '\a';
  uStack_5 = 0;
  uStack_c = uRam0013a4fd;
  uStack_8 = uRam0013a501;
  unnamed_function_11208(&uStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7089_s3d_charcreate_render   WASM index 7089  Address 0x8074545c */

void unnamed_function_7089(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined4 uVar2;
  int param1_00;
  undefined4 param1_01;
  char *pcVar3;
  undefined4 param1_02;
  int param1_03;
  double dVar4;
  double dVar5;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  
  uStack_4 = 5;
  uStack_8 = 0x143448;
  uStack_30 = 0x500143448;
  uVar2 = unnamed_function_7014(param3,&uStack_30);
  param1_00 = unnamed_function_7147(uVar2);
  if (param1_00 == 0) {
    dVar5 = 0.0;
  }
  else {
    uStack_c = 3;
    uStack_10 = 0x13b7d1;
    uStack_38 = 0x30013b7d1;
    param1_01 = unnamed_function_7014(param3,&uStack_38);
    uStack_14 = 6;
    uStack_18 = 0x136216;
    uStack_40 = 0x600136216;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_40);
    uStack_1c = 1;
    uStack_20 = 0x130162;
    dVar4 = *(double *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uStack_48 = 0x100130162;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_48);
    uStack_24 = 1;
    uStack_28 = 0x13daef;
    dVar5 = *(double *)(pcVar3 + 8);
    uStack_50 = 0x10013daef;
    uVar2 = (undefined4)(longlong)dVar4;
    if (1 < (byte)(cVar1 - 1U)) {
      uVar2 = 0;
    }
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar5 = 0.0;
    }
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
    dVar4 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar4 = 0.0;
    }
    uStack_54 = 2;
    uStack_58 = 0x146670;
    uStack_60 = 0x200146670;
    param1_02 = unnamed_function_7014(param1_01,&uStack_60);
    param1_03 = unnamed_function_7255(param1_02);
    if (param1_03 != 0) {
      unnamed_function_7258(param1_03,param1_01);
      unnamed_function_6811(param1_00,1);
      unnamed_function_7252(param1_03,dVar5,dVar4);
      unnamed_function_7251(param1_03);
      unnamed_function_1990(param1_00,*(undefined4 *)(param1_03 + 0x48),uVar2,dVar5,dVar4);
    }
    dVar5 = (double)(param1_03 != 0);
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(double *)(param1 + 8) = dVar5;
  *param1 = 1;
  return;
}



/* F7090   WASM index 7090  Address 0x80745647 */

int unnamed_function_7090(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  unnamed_function_7091(param1);
  piVar1 = *(int **)(param1 + 0x124);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x44);
  *(undefined4 *)(param1 + 0x44) = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
  }
  iVar2 = *(int *)(param1 + 0x40);
  *(undefined4 *)(param1 + 0x40) = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
  }
  iVar2 = *(int *)(param1 + 0x3c);
  *(undefined4 *)(param1 + 0x3c) = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
  }
  iVar2 = *(int *)(param1 + 0x38);
  *(undefined4 *)(param1 + 0x38) = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
  }
  iVar2 = *(int *)(param1 + 0x34);
  *(undefined4 *)(param1 + 0x34) = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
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



/* F7091   WASM index 7091  Address 0x80745c72 */

void unnamed_function_7091(undefined8 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  if (*(char *)(param1 + 0x23) == '\0') {
    *(undefined1 *)(param1 + 0x23) = 1;
    piVar1 = *(int **)((int)param1 + 0x124);
    param1[0x24] = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(int *)(param1 + 2) != 0) {
      unnamed_function_529(*(int *)(param1 + 2));
    }
    if (*(int *)(param1 + 3) != 0) {
      unnamed_function_529(*(int *)(param1 + 3));
    }
    if (*(int *)(param1 + 4) != 0) {
      unnamed_function_529(*(int *)(param1 + 4));
    }
    if (*(int *)(param1 + 5) != 0) {
      unnamed_function_529(*(int *)(param1 + 5));
    }
    iVar2 = *(int *)((int)param1 + 0x34);
    *(undefined4 *)((int)param1 + 0x34) = 0;
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x4c);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = *(int **)(iVar2 + 0x44);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar2);
    }
    iVar2 = *(int *)(param1 + 7);
    *(undefined4 *)(param1 + 7) = 0;
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x4c);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = *(int **)(iVar2 + 0x44);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar2);
    }
    iVar2 = *(int *)((int)param1 + 0x3c);
    *(undefined4 *)((int)param1 + 0x3c) = 0;
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x4c);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = *(int **)(iVar2 + 0x44);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar2);
    }
    iVar2 = *(int *)(param1 + 8);
    *(undefined4 *)(param1 + 8) = 0;
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x4c);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = *(int **)(iVar2 + 0x44);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar2);
    }
    iVar2 = *(int *)((int)param1 + 0x44);
    *(undefined4 *)((int)param1 + 0x44) = 0;
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x4c);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = *(int **)(iVar2 + 0x44);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar2);
    }
    piVar1 = *(int **)((int)param1 + 4);
    *param1 = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)((int)param1 + 0xc);
    param1[1] = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    cStack_5 = '\a';
    uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam0013a4f9,uRam0013a4f5._3_1_),(int3)uRam0013a4f5);
    unnamed_function_11208(&uStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uStack_8 = 0;
    uStack_10 = 0x6c656e61702e7363;
    cStack_5 = '\b';
    unnamed_function_11208(&uStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F7092   WASM index 7092  Address 0x8074623e */

void unnamed_function_7092
               (undefined4 *param1,int param2,int param3,undefined4 param4,undefined8 *param5)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  uint uVar8;
  undefined4 ****ppppuVar9;
  undefined8 *puVar10;
  undefined4 *param1_00;
  longlong lVar11;
  double param1_01;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  undefined4 param2_00;
  int *piVar15;
  undefined4 param1_02;
  int *piVar16;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined8 uStack_b4;
  int iStack_ac;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  uint *puStack_8c;
  undefined1 (*pauStack_80) [16];
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 auStack_6c [2];
  undefined4 uStack_64;
  int iStack_60;
  char *pcStack_5c;
  int *piStack_58;
  undefined4 ***pppuStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar5 = (int *)export::_Znwm(0x34);
  *piVar5 = 0x17439c;
  *(undefined1 (*) [16])(piVar5 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar5 + 9) = ZEXT816(0);
  param1[1] = piVar5;
  piVar16 = piVar5 + 3;
  *param1 = piVar16;
  uVar12 = *(undefined4 *)(param2 + 0x120);
  piVar13 = *(int **)(param2 + 0x124);
  if (piVar13 != (int *)0x0) {
    piVar13[2] = piVar13[2] + 1;
  }
  iVar14 = param2 + param3 * 8;
  param2_00 = *(undefined4 *)(iVar14 + 0x10);
  piVar15 = *(int **)(iVar14 + 0x14);
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  uStack_3c = 6;
  uStack_40 = 0x142f35;
  uStack_e8 = 0x600142f35;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param4,&uStack_e8);
  auStack_38 = *pauVar6;
  uStack_28 = *(undefined4 *)pauVar6[1];
  piStack_24 = *(int **)(pauVar6[1] + 4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_20 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_1c = *(int **)(pauVar6[1] + 0xc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)pauVar6[2];
  piStack_14 = *(int **)(pauVar6[2] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_44 = 8;
  uStack_48 = 0x143d4d;
  uStack_f0 = 0x800143d4d;
  param1_02 = 0x166bd4;
  uVar7 = unnamed_function_7014(auStack_38,&uStack_f0);
  iVar14 = unnamed_function_5749(uVar7);
  if (iVar14 == 0) {
    param1_01 = unnamed_function_5753(uVar7);
  }
  else {
    lVar11 = unnamed_function_5751(uVar7);
    param1_01 = (double)lVar11;
  }
  iVar14 = unnamed_function_5280(param1_01);
  if (iVar14 - 2U < 3) {
    param1_02 = *(undefined4 *)((iVar14 - 2U) * 4 + 0x1c0fd4);
  }
  uVar7 = (undefined4)((ulonglong)param1_01 >> 0x20);
  uVar8 = unnamed_function_14745(param1_02);
  if (uVar8 < 0x7fffffef) {
    if (uVar8 < 0xb) {
      uStack_4c = CONCAT13((char)uVar8,(undefined3)uStack_4c);
      ppppuVar9 = &pppuStack_54;
    }
    else {
      ppppuVar9 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_4c = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppuStack_54 = ppppuVar9;
      uStack_50 = uVar8;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,param1_02,ppppuVar9);
    }
    *(undefined1 *)(uVar8 + (int)ppppuVar9) = 0;
    piVar5[1] = piVar5[1] + 1;
    iStack_60 = 0x1743cc;
    uStack_64 = 0x12a;
    unnamed_function_538(&pcStack_5c,param2_00,auStack_38,auStack_6c);
    iVar3 = uStack_4c;
    if (piVar13 != (int *)0x0) {
      piVar13[2] = piVar13[2] + 1;
    }
    if (piVar15 != (int *)0x0) {
      piVar15[1] = piVar15[1] + 1;
    }
    iStack_d0 = param2;
    uStack_cc = uVar12;
    piStack_c8 = piVar13;
    uStack_c4 = param2_00;
    piStack_c0 = piVar15;
    iStack_bc = param3;
    iStack_b8 = iVar14;
    if (uStack_4c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b4,pppuStack_54,uStack_50);
    }
    else {
      iStack_ac = uStack_4c;
      uStack_b4 = CONCAT44(uStack_50,pppuStack_54);
    }
    piVar5[1] = piVar5[1] + 2;
    uStack_98 = *param5;
    auStack_a8._4_4_ = piVar5;
    auStack_a8._0_4_ = piVar16;
    uStack_a0._0_4_ = piVar16;
    uStack_a0._4_4_ = piVar5;
    uStack_90 = *(undefined4 *)(param5 + 1);
    puStack_8c = *(uint **)((int)param5 + 0xc);
    if (*puStack_8c != 0) {
      uVar4 = CONCAT44(uVar7,(int)uStack_98);
      uVar12 = (**(code **)((ulonglong)*puStack_8c * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uStack_98 = CONCAT44(uStack_98._4_4_,uVar12);
    }
    iStack_74 = 0x1c0f0c;
    uStack_78 = 0x20d8;
    pauVar6 = (undefined1 (*) [16])export::_Znwm(0x48);
    auVar1._4_4_ = uStack_cc;
    auVar1._0_4_ = iStack_d0;
    auVar1._8_4_ = piStack_c8;
    auVar1._12_4_ = uStack_c4;
    *pauVar6 = auVar1;
    *(int **)pauVar6[1] = piStack_c0;
    *(ulonglong *)(pauVar6[1] + 4) = CONCAT44(iStack_b8,iStack_bc);
    uStack_cc = 0;
    piStack_c8 = (int *)0x0;
    uStack_c4 = 0;
    piStack_c0 = (int *)0x0;
    if (iStack_ac < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar6[1] + 0xc,(undefined4)uStack_b4,uStack_b4._4_4_);
    }
    else {
      *(int *)(pauVar6[2] + 4) = iStack_ac;
      *(undefined8 *)(pauVar6[1] + 0xc) = uStack_b4;
    }
    *(undefined1 (*) [16])(pauVar6[2] + 8) = _auStack_a8;
    *(undefined8 *)(pauVar6[3] + 8) = uStack_98;
    *(undefined4 *)pauVar6[4] = uStack_90;
    *(uint **)(pauVar6[4] + 4) = puStack_8c;
    _auStack_a8 = ZEXT816(0);
    if (*puStack_8c != 0) {
      uVar4 = CONCAT44(uVar7,(int)uStack_98);
      uVar12 = (**(code **)((ulonglong)*puStack_8c * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      *(undefined4 *)(pauVar6[3] + 8) = uVar12;
    }
    pcVar2 = pcStack_5c;
    pauStack_80 = pauVar6;
    if (*pcStack_5c == '\x01') {
      if (pcStack_5c[1] == '\0') {
        uVar4 = CONCAT44(uVar7,&pauStack_80);
        (**(code **)((ulonglong)uStack_78 * 4))(uVar4,pcStack_5c + 2);
        uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    else {
      if (*(int *)(pcStack_5c + 0x14) == *(int *)(pcStack_5c + 0x18)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_5c + 0x10,&pauStack_80);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_5c + 0x10) + *(int *)(pcStack_5c + 0x14) * 0x10);
        *puVar10 = CONCAT44(uStack_7c,pauVar6);
        *(uint *)(puVar10 + 1) = uStack_78;
        *(int *)((int)puVar10 + 0xc) = iStack_74;
        if (*(int *)(iStack_74 + 4) != 0) {
          uStack_78 = 0;
          iStack_74 = 0x1743cc;
        }
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcVar2 + 0x14) = (int)puVar10 - *(int *)(pcVar2 + 0x10) >> 4;
    }
    piVar5[1] = piVar5[1] + 1;
    iStack_d4 = 0x1c0ecc;
    uStack_d8 = 0x20d9;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = piVar5;
    *param1_00 = piVar16;
    puStack_e0 = param1_00;
    if (*pcStack_5c == '\x01') {
      if (pcStack_5c[1] == '\x01') {
        if (pcStack_5c[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_5c + 4),*(undefined4 *)(pcStack_5c + 8));
        }
        else {
          iStack_8 = *(int *)(pcStack_5c + 0xc);
          uStack_10 = *(undefined8 *)(pcStack_5c + 4);
        }
        unnamed_function_193(param1_00,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_5c + 0x20) == *(int *)(pcStack_5c + 0x24)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_5c + 0x1c,&puStack_e0);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_5c + 0x1c) + *(int *)(pcStack_5c + 0x20) * 0x10);
        *puVar10 = CONCAT44(uStack_dc,param1_00);
        *(undefined4 *)(puVar10 + 1) = uStack_d8;
        *(int *)((int)puVar10 + 0xc) = iStack_d4;
        if (*(int *)(iStack_d4 + 4) != 0) {
          uStack_d8 = 0;
          iStack_d4 = 0x1743cc;
        }
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcStack_5c + 0x20) = (int)puVar10 - *(int *)(pcStack_5c + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_d4 + 4) != 0) {
      uVar4 = CONCAT44(uVar7,puStack_e0);
      (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    if (*(uint *)(iStack_74 + 4) != 0) {
      uVar4 = CONCAT44(uVar7,pauStack_80);
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    unnamed_function_7094(&iStack_d0);
    if ((piStack_58 != (int *)0x0) &&
       (iVar14 = piStack_58[1], piStack_58[1] = iVar14 + -1, iVar14 == 0)) {
      uVar4 = CONCAT44(uVar7,piStack_58);
      (**(code **)((ulonglong)*(uint *)(*piStack_58 + 8) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = piStack_58[2];
      if ((iVar14 == 0) || (piStack_58[2] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar7,piStack_58);
        (**(code **)((ulonglong)*(uint *)(*piStack_58 + 0x10) * 4))(uVar4);
        uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if (*(uint *)(iStack_60 + 4) != 0) {
      uVar4 = CONCAT44(uVar7,auStack_6c[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_60 + 4) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    iVar14 = piVar5[1];
    piVar5[1] = iVar14 + -1;
    if (iVar14 == 0) {
      uVar4 = CONCAT44(uVar7,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = piVar5[2];
      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar7,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
        uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if (iVar3 < 0) {
      unnamed_function_14769(pppuStack_54);
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
      uVar4 = CONCAT44(uVar7,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = piVar5[2];
      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar7,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
        uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar5 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
      uVar4 = CONCAT44(uVar7,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = piVar5[2];
      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar7,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
        uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar5 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar14 = piStack_24[1], piStack_24[1] = iVar14 + -1, iVar14 == 0)) {
      uVar4 = CONCAT44(uVar7,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = piVar5[2];
      if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar7,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
        uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar15 != (int *)0x0) && (iVar14 = piVar15[1], piVar15[1] = iVar14 + -1, iVar14 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar14 = piVar15[2];
      if ((iVar14 == 0) || (piVar15[2] = iVar14 + -1, iVar14 == 0)) {
        uVar4 = CONCAT44(uVar7,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
        uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar13 != (int *)0x0) &&
       ((iVar14 = piVar13[2], iVar14 == 0 || (piVar13[2] = iVar14 + -1, iVar14 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(CONCAT44(uVar7,piVar13));
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7093   WASM index 7093  Address 0x80746b2a */

void unnamed_function_7093(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int *piStack_88;
  int iStack_84;
  int *piStack_80;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  int iStack_6c;
  undefined8 uStack_68;
  undefined1 (*pauStack_60) [16];
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined8 *puStack_24;
  undefined8 uStack_20;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar4 = (int *)*param1;
  if (((piVar4[2] == 0) || (*(int *)(piVar4[2] + 4) == -1)) ||
     (iVar5 = *piVar4, *(char *)(iVar5 + 0x118) == '\x01')) {
    unnamed_function_192(piVar4 + 10);
    return;
  }
  iVar6 = *(int *)(piVar4[3] + 0x10);
  if (iVar6 == 0) {
    iVar7 = piVar4[5];
  }
  else {
    *(undefined8 *)(iVar6 + 0x40) = 0;
    *(undefined8 *)(iVar6 + 0x30) = 0;
    iVar7 = piVar4[5];
    *(double *)(iVar6 + 0x38) = (double)(iVar7 * 5);
  }
  (**(code **)((ulonglong)(uint)piVar4[0x10] * 4))(piVar4 + 0xe,iVar7,0x3fe999999999999a);
  iVar6 = piVar4[3];
  if (*(char *)((int)piVar4 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,piVar4[7],piVar4[8]);
  }
  else {
    iStack_38 = piVar4[9];
    uStack_40 = *(undefined8 *)(piVar4 + 7);
  }
  uStack_2c = CONCAT13(6,(undefined3)uStack_2c);
  uStack_2e = 0;
  uStack_34 = uRam00166bd4;
  uStack_30 = uRam00166bd8;
  puVar3 = (undefined8 *)export::_Znwm(0x18);
  uStack_20 = 0x200000000;
  puStack_24 = puVar3;
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar3,(undefined4)uStack_40,uStack_40._4_4_);
    if (uStack_2c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((int)puVar3 + 0xc,uStack_34,CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
      goto code_r0x80746cc5;
    }
  }
  else {
    *(int *)(puVar3 + 1) = iStack_38;
    *puVar3 = uStack_40;
  }
  *(int *)((int)puVar3 + 0x14) = uStack_2c;
  *(ulonglong *)((int)puVar3 + 0xc) =
       CONCAT17(uStack_2d,CONCAT16(uStack_2e,CONCAT24(uStack_30,uStack_34)));
code_r0x80746cc5:
  uStack_20 = CONCAT44(uStack_20._4_4_,((int)puVar3 + (0x18 - (int)puStack_24)) / 0xc);
  iStack_44 = 0x1743cc;
  uStack_48 = 0x12a;
  unnamed_function_723(&pcStack_18,iVar6,&puStack_24,auStack_50);
  iStack_8c = piVar4[1];
  piStack_88 = (int *)piVar4[2];
  if (piStack_88 != (int *)0x0) {
    *(int *)((int)piStack_88 + 8) = *(int *)((int)piStack_88 + 8) + 1;
  }
  iStack_84 = piVar4[3];
  piStack_80 = (int *)piVar4[4];
  if (piStack_80 != (int *)0x0) {
    *(int *)((int)piStack_80 + 4) = *(int *)((int)piStack_80 + 4) + 1;
  }
  uStack_7c = *(undefined8 *)(piVar4 + 5);
  iStack_90 = iVar5;
  if (*(char *)((int)piVar4 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_74,piVar4[7],piVar4[8]);
  }
  else {
    iStack_6c = piVar4[9];
    uStack_74 = *(undefined8 *)(piVar4 + 7);
  }
  iVar5 = piVar4[0xb];
  uStack_68 = *(undefined8 *)(piVar4 + 10);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_54 = 0x1c0efc;
  uStack_58 = 0x20da;
  pauStack_60 = (undefined1 (*) [16])export::_Znwm(0x30);
  auVar1._4_4_ = iStack_8c;
  auVar1._0_4_ = iStack_90;
  auVar1._8_4_ = piStack_88;
  auVar1._12_4_ = iStack_84;
  *pauStack_60 = auVar1;
  *(int **)pauStack_60[1] = piStack_80;
  *(undefined8 *)(pauStack_60[1] + 4) = uStack_7c;
  iStack_8c = 0;
  piStack_88 = (int *)0x0;
  iStack_84 = 0;
  piStack_80 = (int *)0x0;
  if (iStack_6c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauStack_60[1] + 0xc,(undefined4)uStack_74,uStack_74._4_4_);
  }
  else {
    *(int *)(pauStack_60[2] + 4) = iStack_6c;
    *(undefined8 *)(pauStack_60[1] + 0xc) = uStack_74;
  }
  pcVar2 = pcStack_18;
  *(undefined8 *)(pauStack_60[2] + 8) = uStack_68;
  uStack_68 = 0;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      (**(code **)((ulonglong)uStack_58 * 4))(&pauStack_60,pcStack_18 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&pauStack_60);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_5c,pauStack_60);
      *(uint *)(puVar3 + 1) = uStack_58;
      *(int *)((int)puVar3 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar2 + 0x14) = (int)puVar3 - *(int *)(pcVar2 + 0x10) >> 4;
  }
  iVar5 = piVar4[0xc];
  iVar6 = piVar4[0xd];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_94 = 0x1c0ecc;
  uStack_98 = 0x20d9;
  piVar4 = (int *)export::_Znwm(8);
  piVar4[1] = iVar6;
  *piVar4 = iVar5;
  piStack_a0 = piVar4;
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
      unnamed_function_193(piVar4,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&piStack_a0);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *puVar3 = CONCAT44(uStack_9c,piVar4);
      *(undefined4 *)(puVar3 + 1) = uStack_98;
      *(int *)((int)puVar3 + 0xc) = iStack_94;
      if (*(int *)(iStack_94 + 4) != 0) {
        uStack_98 = 0;
        iStack_94 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar3 - *(int *)(pcStack_18 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(piStack_a0);
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(pauStack_60);
  }
  piVar4 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (iStack_6c < 0) {
    unnamed_function_14769((undefined4)uStack_74);
  }
  piVar4 = piStack_80;
  if ((piStack_80 != (int *)0x0) && (iVar5 = piStack_80[1], piStack_80[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_80 + 8) * 4))(piStack_80);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piStack_88 != (int *)0x0) &&
     ((iVar5 = piStack_88[2], iVar5 == 0 || (piStack_88[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piStack_88 + 0x10) * 4))(piStack_88);
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(auStack_50[0]);
  }
  puVar3 = puStack_24;
  if (puStack_24 != (undefined8 *)0x0) {
    if ((int)uStack_20 != 0) {
      iVar5 = (int)uStack_20 * 0xc;
      do {
        if (*(char *)((int)puVar3 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar3 + iVar5 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    uStack_20 = CONCAT44(uStack_20._4_4_,((int)puVar3 - (int)puStack_24) / 0xc);
    unnamed_function_14769(puStack_24);
  }
  if (uStack_2c < 0) {
    unnamed_function_14769(uStack_34);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F7094   WASM index 7094  Address 0x80747293 */

int unnamed_function_7094(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x44) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x38));
  }
  piVar2 = *(int **)(param1 + 0x34);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x2c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 8);
  if ((piVar2 != (int *)0x0) &&
     ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return param1;
}



/* F7095   WASM index 7095  Address 0x807473fc */

void unnamed_function_7095(undefined4 *param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char ******param8;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  undefined1 (*pauVar11) [16];
  undefined4 *puVar12;
  char *****pppppcVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined8 ******ppppppuVar16;
  undefined8 ****ppppuVar17;
  undefined8 ****param1_00;
  undefined8 ******ppppppuVar18;
  int param3;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  uint *puVar27;
  int iVar28;
  int *piVar29;
  uint uVar30;
  int *piVar31;
  undefined8 *puVar32;
  int iVar33;
  undefined4 *puVar34;
  undefined8 *****pppppuVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  uint *puVar38;
  undefined4 uVar39;
  undefined1 *puVar40;
  int iVar41;
  uint uVar42;
  undefined4 uVar43;
  int iVar44;
  undefined8 uVar45;
  int iVar46;
  undefined8 *puVar47;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 *****pppppuStack_f8;
  undefined8 *puStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  uint *puStack_b4;
  undefined8 uStack_b0;
  undefined8 *****pppppuStack_a8;
  undefined8 uStack_a4;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint *puStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  char ***pppcStack_70;
  char ***pppcStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  char ***pppcStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  char *****pppppcStack_1c;
  int *piStack_18;
  char cStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar15 = (undefined4 *)*param1;
  piVar29 = (int *)0x0;
  if (puVar15[0x1b] != 0) {
    ppppppuVar16 = (undefined8 ******)*puVar15;
    piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar15[0x1b]);
    if (((((piVar9 != (int *)0x0) && (iVar44 = puVar15[0x1a], piVar29 = piVar9, iVar44 != 0)) &&
         (puVar15[2] != 0)) &&
        ((*(int *)(puVar15[2] + 4) != -1 && (*(char *)(ppppppuVar16 + 0x46) == '\0')))) &&
       ((undefined8 *****)puVar15[3] == ppppppuVar16[0x47])) {
      if (param2 < 4) {
        do {
          uVar43 = unnamed_function_7012(puVar15 + 4,param2);
          iVar28 = unnamed_function_7010(uVar43);
          if (iVar28 != 0) {
            *(int *)puVar15[0x16] = *(int *)puVar15[0x16] + 1;
            pauVar11 = (undefined1 (*) [16])unnamed_function_7012(puVar15 + 4,param2);
            auStack_48 = *pauVar11;
            uStack_38 = *(undefined4 *)pauVar11[1];
            piStack_34 = *(int **)(pauVar11[1] + 4);
            if (piStack_34 != (int *)0x0) {
              piStack_34[1] = piStack_34[1] + 1;
            }
            uStack_30 = *(undefined4 *)(pauVar11[1] + 8);
            piStack_2c = *(int **)(pauVar11[1] + 0xc);
            if (piStack_2c != (int *)0x0) {
              piStack_2c[1] = piStack_2c[1] + 1;
            }
            uStack_28 = *(undefined4 *)pauVar11[2];
            piStack_24 = *(int **)(pauVar11[2] + 4);
            if (piStack_24 != (int *)0x0) {
              piStack_24[1] = piStack_24[1] + 1;
            }
            uVar43 = puVar15[1];
            piVar29 = (int *)puVar15[2];
            uVar45 = *(undefined8 *)(puVar15 + 1);
            if (piVar29 != (int *)0x0) {
              piVar29[2] = piVar29[2] + 1;
            }
            uVar19 = puVar15[0x10];
            uVar20 = puVar15[0xe];
            uVar21 = puVar15[0xf];
            puVar22 = (uint *)puVar15[0x11];
            if (*puVar22 != 0) {
              uVar20 = (**(code **)((ulonglong)*puVar22 * 4))(uVar20);
            }
            uVar23 = puVar15[0x16];
            piVar31 = (int *)puVar15[0x17];
            if (piVar31 != (int *)0x0) {
              piVar31[1] = piVar31[1] + 1;
            }
            piVar9[1] = piVar9[1] + 1;
            uVar24 = puVar15[0x10];
            uVar25 = puVar15[0xe];
            uVar26 = puVar15[0xf];
            puVar27 = (uint *)puVar15[0x11];
            if (*puVar27 != 0) {
              uVar25 = (**(code **)((ulonglong)*puVar27 * 4))(uVar25);
            }
            uStack_4c = 0x1c0f54;
            uStack_50 = (undefined8 *****)0x20dc;
            puVar34 = (undefined4 *)export::_Znwm(0x10);
            puVar34[1] = uVar26;
            *puVar34 = uVar25;
            puVar34[3] = puVar27;
            puVar34[2] = uVar24;
            uStack_58 = CONCAT44(uStack_58._4_4_,puVar34);
            uVar8 = puVar27[1];
            unnamed_function_7092(&pppppcStack_1c,ppppppuVar16,param2,auStack_48,&uStack_58);
            if (piVar29 != (int *)0x0) {
              piVar29[2] = piVar29[2] + 1;
            }
            uVar24 = uVar20;
            if (*puVar22 != 0) {
              uVar24 = (**(code **)((ulonglong)*puVar22 * 4))(uVar20);
            }
            if (piVar31 != (int *)0x0) {
              piVar31[1] = piVar31[1] + 1;
            }
            piVar9[1] = piVar9[1] + 1;
            pppcStack_5c = (char ***)0x1c0f64;
            uStack_60 = (char ****)0x20dd;
            puVar12 = (undefined4 *)export::_Znwm(0x30);
            puVar12[5] = uVar21;
            puVar12[4] = uVar24;
            puVar12[3] = param2;
            puVar12[2] = piVar29;
            puVar12[1] = uVar43;
            *puVar12 = ppppppuVar16;
            puVar12[7] = puVar22;
            puVar12[6] = uVar19;
            puVar12[0xb] = piVar9;
            puVar12[10] = iVar44;
            puVar12[9] = piVar31;
            puVar12[8] = uVar23;
            uStack_68 = CONCAT44(uStack_68._4_4_,puVar12);
            uVar30 = puVar22[1];
            if (*(char *)pppppcStack_1c == '\x01') {
              if (*(char *)((int)pppppcStack_1c + 1) == '\0') {
                unnamed_function_7114(&uStack_68,iVar44);
              }
            }
            else {
              if (pppppcStack_1c[5] == pppppcStack_1c[6]) {
                pppppcVar13 = (char *****)unnamed_function_180(pppppcStack_1c + 4,&uStack_68);
              }
              else {
                pppppcVar13 = (char *****)(pppppcStack_1c[4] + (int)pppppcStack_1c[5] * 4);
                *(undefined8 *)pppppcVar13 = uStack_68;
                pppppcVar13[2] = uStack_60;
                pppppcVar13[3] = (char ****)pppcStack_5c;
                if ((char ***)pppcStack_5c[1] != (char ***)0x0) {
                  uStack_60 = (char ****)0x0;
                  pppcStack_5c = (char ***)0x1743cc;
                }
                pppppcVar13 = pppppcVar13 + 4;
              }
              pppppcStack_1c[5] = (char ****)((int)pppppcVar13 - (int)pppppcStack_1c[4] >> 4);
            }
            piVar7 = piStack_24;
            uVar6 = uStack_28;
            piVar5 = piStack_2c;
            uVar4 = uStack_30;
            piVar3 = piStack_34;
            uVar26 = uStack_38;
            uVar36 = puVar15[1];
            iVar28 = puVar15[2];
            if (iVar28 != 0) {
              *(int *)(iVar28 + 8) = *(int *)(iVar28 + 8) + 1;
            }
            auStack_e8 = auStack_48;
            uStack_d8 = uStack_38;
            piStack_d4 = piStack_34;
            if (piStack_34 != (int *)0x0) {
              piStack_34[1] = piStack_34[1] + 1;
            }
            uStack_d0 = uStack_30;
            piStack_cc = piStack_2c;
            if (piStack_2c != (int *)0x0) {
              piStack_2c[1] = piStack_2c[1] + 1;
            }
            uStack_c8 = uStack_28;
            piStack_c4 = piStack_24;
            if (piStack_24 != (int *)0x0) {
              piStack_24[1] = piStack_24[1] + 1;
            }
            uStack_c0 = *(undefined8 *)(puVar15 + 0xe);
            uVar37 = puVar15[0x10];
            puVar38 = (uint *)puVar15[0x11];
            pppppuStack_f8 = (undefined8 *****)ppppppuVar16;
            puStack_f4 = (undefined8 *)uVar36;
            uStack_f0 = (undefined1 *)iVar28;
            iStack_ec = param2;
            uStack_b8 = uVar37;
            puStack_b4 = puVar38;
            if (*puVar38 != 0) {
              uVar39 = (**(code **)((ulonglong)*puVar38 * 4))((int)uStack_c0);
              uStack_c0 = CONCAT44(uStack_c0._4_4_,uVar39);
            }
            uVar39 = puVar15[0x16];
            iVar41 = puVar15[0x17];
            uStack_b0 = *(undefined8 *)(puVar15 + 0x16);
            if (iVar41 != 0) {
              *(int *)(iVar41 + 4) = *(int *)(iVar41 + 4) + 1;
            }
            if (piVar29 != (int *)0x0) {
              piVar29[2] = piVar29[2] + 1;
            }
            pppppuStack_a8 = (undefined8 *****)ppppppuVar16;
            uStack_a4 = uVar45;
            iStack_9c = param2;
            uStack_98 = uVar20;
            uStack_94 = uVar21;
            uStack_90 = uVar19;
            puStack_8c = puVar22;
            if (*puVar22 != 0) {
              uStack_98 = (**(code **)((ulonglong)*puVar22 * 4))(uVar20);
            }
            auStack_88._4_4_ = piVar31;
            auStack_88._0_4_ = uVar23;
            if (piVar31 != (int *)0x0) {
              piVar31[1] = piVar31[1] + 1;
            }
            piVar9[1] = piVar9[1] + 1;
            uStack_80._0_4_ = iVar44;
            uStack_80._4_4_ = piVar9;
            pppcStack_6c = (char ***)0x1c0f94;
            pppcStack_70 = (char ***)0x20de;
            puStack_78 = (undefined4 *)export::_Znwm(0x80);
            puStack_78[2] = iVar28;
            puStack_78[1] = uVar36;
            *puStack_78 = ppppppuVar16;
            puStack_78[3] = param2;
            puStack_78[9] = piVar3;
            puStack_78[8] = uVar26;
            *(undefined1 (*) [16])(puStack_78 + 4) = auStack_e8;
            puStack_f4 = (undefined8 *)0x0;
            uStack_f0 = (undefined1 *)0x0;
            if (piVar3 != (int *)0x0) {
              piVar3[1] = piVar3[1] + 1;
            }
            puStack_78[0xb] = piVar5;
            puStack_78[10] = uVar4;
            if (piVar5 != (int *)0x0) {
              piVar5[1] = piVar5[1] + 1;
            }
            puStack_78[0xd] = piVar7;
            puStack_78[0xc] = uVar6;
            if (piVar7 != (int *)0x0) {
              piVar7[1] = piVar7[1] + 1;
            }
            *(undefined8 *)(puStack_78 + 0xe) = uStack_c0;
            puStack_78[0x11] = puVar38;
            puStack_78[0x10] = uVar37;
            if (puVar38[1] != 0) {
              uStack_b8 = 0;
              puStack_b4 = (uint *)0x1743cc;
            }
            *(ulonglong *)(puStack_78 + 0x18) = CONCAT44(uStack_94,uStack_98);
            puStack_78[0x13] = iVar41;
            puStack_78[0x12] = uVar39;
            puStack_78[0x16] = piVar29;
            puStack_78[0x15] = uVar43;
            puStack_78[0x14] = ppppppuVar16;
            puStack_78[0x17] = param2;
            puStack_78[0x1b] = puVar22;
            puStack_78[0x1a] = uVar19;
            uStack_b0 = 0;
            uStack_a4 = 0;
            if (puVar22[1] != 0) {
              uStack_90 = 0;
              puStack_8c = (uint *)0x1743cc;
            }
            puStack_78[0x1f] = piVar9;
            puStack_78[0x1e] = iVar44;
            puStack_78[0x1d] = piVar31;
            puStack_78[0x1c] = uVar23;
            _auStack_88 = ZEXT816(0);
            if (*(char *)pppppcStack_1c == '\x01') {
              if (*(char *)((int)pppppcStack_1c + 1) == '\x01') {
                (**(code **)(ZEXT48(pppcStack_70) * 4))(&puStack_78,pppppcStack_1c + 1);
              }
            }
            else {
              if (pppppcStack_1c[8] == pppppcStack_1c[9]) {
                pppppcVar13 = (char *****)unnamed_function_180(pppppcStack_1c + 7,&puStack_78);
              }
              else {
                pppppcVar13 = (char *****)(pppppcStack_1c[7] + (int)pppppcStack_1c[8] * 4);
                *(ulonglong *)pppppcVar13 = CONCAT44(uStack_74,puStack_78);
                pppppcVar13[2] = (char ****)pppcStack_70;
                pppppcVar13[3] = (char ****)pppcStack_6c;
                if ((char ***)pppcStack_6c[1] != (char ***)0x0) {
                  pppcStack_70 = (char ***)0x0;
                  pppcStack_6c = (char ***)0x1743cc;
                }
                pppppcVar13 = pppppcVar13 + 4;
              }
              pppppcStack_1c[8] = (char ****)((int)pppppcVar13 - (int)pppppcStack_1c[7] >> 4);
            }
            if ((char ***)pppcStack_6c[1] != (char ***)0x0) {
              (**(code **)(ZEXT48(pppcStack_6c[1]) * 4))(puStack_78);
            }
            unnamed_function_7116(&pppppuStack_f8);
            if ((char ***)pppcStack_5c[1] != (char ***)0x0) {
              (**(code **)(ZEXT48(pppcStack_5c[1]) * 4))((undefined8 *****)uStack_68);
            }
            puVar38 = (uint *)0x1743cc;
            if (uVar30 == 0) {
              puVar38 = puVar22;
            }
            if (puVar38[1] != 0) {
              (**(code **)((ulonglong)puVar38[1] * 4))(uVar24);
            }
            if ((piStack_18 != (int *)0x0) &&
               (iVar44 = piStack_18[1], piStack_18[1] = iVar44 + -1, iVar44 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
              iVar44 = piStack_18[2];
              if ((iVar44 == 0) || (piStack_18[2] = iVar44 + -1, iVar44 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
              }
            }
            if (*(uint *)(puVar34[3] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar34[3] + 4) * 4))(*puVar34);
            }
            unnamed_function_14769(puVar34);
            puVar38 = (uint *)0x1743cc;
            if (uVar8 == 0) {
              puVar38 = puVar27;
            }
            if (puVar38[1] != 0) {
              (**(code **)((ulonglong)puVar38[1] * 4))(uVar25);
            }
            iVar44 = piVar9[1];
            piVar9[1] = iVar44 + -1;
            if (iVar44 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar44 = piVar9[2];
              if ((iVar44 == 0) || (piVar9[2] = iVar44 + -1, iVar44 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            if ((piVar31 != (int *)0x0) &&
               (iVar44 = piVar31[1], piVar31[1] = iVar44 + -1, iVar44 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
              iVar44 = piVar31[2];
              if ((iVar44 == 0) || (piVar31[2] = iVar44 + -1, iVar44 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
              }
            }
            if (puVar22[1] != 0) {
              (**(code **)((ulonglong)puVar22[1] * 4))(uVar20);
            }
            if ((piVar29 != (int *)0x0) &&
               ((iVar44 = piVar29[2], iVar44 == 0 || (piVar29[2] = iVar44 + -1, iVar44 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
            }
            piVar29 = piStack_24;
            if ((piStack_24 != (int *)0x0) &&
               (iVar44 = piStack_24[1], piStack_24[1] = iVar44 + -1, iVar44 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar44 = piVar29[2];
              if ((iVar44 == 0) || (piVar29[2] = iVar44 + -1, iVar44 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
              }
            }
            piVar29 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar44 = piStack_2c[1], piStack_2c[1] = iVar44 + -1, iVar44 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
              iVar44 = piVar29[2];
              if ((iVar44 == 0) || (piVar29[2] = iVar44 + -1, iVar44 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
              }
            }
            piVar29 = piStack_34;
            if ((piStack_34 != (int *)0x0) &&
               (iVar44 = piStack_34[1], piStack_34[1] = iVar44 + -1, iVar44 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
              iVar44 = piVar29[2];
              if ((iVar44 == 0) || (piVar29[2] = iVar44 + -1, iVar44 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
              }
            }
            goto code_r0x807486b8;
          }
          param2 = param2 + 1;
        } while (param2 != 4);
      }
      auStack_48._8_4_ = 0;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = auStack_48._8_8_;
      auStack_48 = auVar2 << 0x40;
      iVar44 = 0;
      do {
        if (*(char *)((int)ppppppuVar16 + iVar44 + 0x30) == '\x01') {
          ppppuVar17 = ppppppuVar16[(iVar44 + 2) * 2][9];
          if (ppppuVar17 != (undefined8 ****)0x0) {
            param1_00 = ppppppuVar16[(iVar44 + 2) * 2][8];
            ppppuVar17 = param1_00 + (int)ppppuVar17 * 10;
            uStack_4 = 4;
            uStack_8 = 0x13d5b4;
            do {
              uStack_100 = CONCAT44(uStack_4,uStack_8);
              uVar43 = unnamed_function_7014(param1_00,&uStack_100);
              iVar28 = unnamed_function_7010(uVar43);
              if (iVar28 == 0) {
                uStack_c = 5;
                uStack_10 = 0x13c24a;
                uStack_108 = 0x50013c24a;
                pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_108);
                uStack_f0 = (undefined1 *)((uint)uStack_f0 & 0xffffff);
                pppppuStack_f8 = (undefined8 *****)((uint)pppppuStack_f8 & 0xffffff00);
                ppppppuVar18 = *(undefined8 *******)(pcVar10 + 0x10);
                if (*pcVar10 != '\x03') {
                  ppppppuVar18 = &pppppuStack_f8;
                }
                if (*(char *)((int)ppppppuVar18 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_58,*ppppppuVar18,ppppppuVar18[1]);
                }
                else {
                  uStack_50 = ppppppuVar18[2];
                  uStack_58 = *(undefined8 *)ppppppuVar18;
                }
                uVar20 = auStack_48._4_4_;
                iVar41 = auStack_48._4_4_ * 0xc;
                uVar43 = auStack_48._0_4_;
                iVar28 = 0;
                if (auStack_48._4_4_ == 0) {
code_r0x8074763b:
                  if (iVar28 == iVar41) goto code_r0x80747643;
                }
                else {
                  iVar33 = (int)uStack_50._3_1_;
                  param3 = uStack_58._4_4_;
                  if (-1 < iVar33) {
                    param3 = iVar33;
                  }
                  puVar14 = (undefined8 *)uStack_58;
                  if (-1 < iVar33) {
                    puVar14 = &uStack_58;
                  }
                  do {
                    puVar34 = (undefined4 *)(iVar28 + uVar43);
                    iVar46 = (int)*(char *)((int)puVar34 + 0xb);
                    iVar33 = puVar34[1];
                    if (-1 < iVar46) {
                      iVar33 = iVar46;
                    }
                    if (param3 == iVar33) {
                      puVar12 = (undefined4 *)*puVar34;
                      if (-1 < iVar46) {
                        puVar12 = puVar34;
                      }
                      iVar33 = unnamed_function_14743(puVar12,puVar14,param3);
                      if (iVar33 == 0) goto code_r0x8074763b;
                    }
                    iVar28 = iVar28 + 0xc;
                  } while (iVar41 != iVar28);
code_r0x80747643:
                  pppppuVar35 = (undefined8 *****)(iVar41 + uVar43);
                  uStack_68 = CONCAT44(uStack_68._4_4_,pppppuVar35);
                  uStack_f0 = auStack_48;
                  puStack_f4 = &uStack_58;
                  pppppuStack_f8 = (undefined8 *****)&uStack_68;
                  if (auStack_48._8_4_ == uVar20) {
                    unnamed_function_174(&pppppuStack_f8);
                  }
                  else {
                    if ((int)uStack_50 < 0) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (pppppuVar35,(undefined8 *)uStack_58,uStack_58._4_4_);
                      pppppuVar35 = (undefined8 *****)uStack_68;
                    }
                    else {
                      pppppuVar35[2] = (undefined8 ****)uStack_50;
                      *(undefined8 *)pppppuVar35 = uStack_58;
                    }
                    uStack_68 = CONCAT44(uStack_68._4_4_,pppppuVar35 + 3);
                  }
                  auStack_48._4_4_ = ((int)(undefined8 *****)uStack_68 - auStack_48._0_4_) / 0xc;
                }
                if ((int)uStack_50 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_58);
                }
              }
              param1_00 = param1_00 + 10;
            } while (param1_00 != ppppuVar17);
          }
        }
        iVar44 = iVar44 + 1;
      } while (iVar44 != 4);
      export::_ZNSt3__29to_stringEi(&puStack_78,*(undefined4 *)(puVar15[0x16] + 4));
      puVar14 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&puStack_78,0,0x16db25,6);
      puVar40 = *(undefined1 **)(puVar14 + 1);
      uVar45 = *puVar14;
      *puVar14 = 0;
      *(undefined4 *)(puVar14 + 1) = 0;
      iVar44 = ((uint)puVar40 & 0x7fffffff) - 1;
      uStack_60._3_1_ = (char)((uint)puVar40 >> 0x18);
      bVar1 = -1 < uStack_60._3_1_;
      if (bVar1) {
        iVar44 = 10;
      }
      uStack_68._4_4_ = (int)((ulonglong)uVar45 >> 0x20);
      iVar28 = uStack_68._4_4_;
      if (bVar1) {
        iVar28 = (int)uStack_60._3_1_;
      }
      uStack_68 = uVar45;
      uStack_60 = (char ****)puVar40;
      if (iVar44 == iVar28) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_68,iVar44,1,iVar44,iVar44,0,1,0x16734d);
      }
      else {
        uStack_68._0_4_ = (undefined8 *****)uVar45;
        pppppuVar35 = (undefined8 *****)uStack_68;
        if (bVar1) {
          pppppuVar35 = (undefined8 *****)&uStack_68;
        }
        *(undefined1 *)((int)pppppuVar35 + iVar28) = 0x2f;
        iVar28 = iVar28 + 1;
        if ((int)uStack_60 < 0) {
          uStack_68 = CONCAT44(iVar28,(undefined8 *****)uStack_68);
        }
        else {
          uStack_60 = (char ****)(CONCAT13((char)iVar28,(undefined3)uStack_60) & 0x7fffffff);
        }
        *(undefined1 *)(iVar28 + (int)pppppuVar35) = 0;
      }
      uStack_50 = (undefined8 *****)uStack_60;
      uStack_58 = uStack_68;
      uStack_68 = 0;
      uStack_60 = (char ****)0x0;
      export::_ZNSt3__29to_stringEi(&pppppcStack_1c,*(undefined4 *)puVar15[0x16]);
      param8 = (char ******)pppppcStack_1c;
      if (-1 < cStack_11) {
        piStack_18 = (int *)(int)cStack_11;
        param8 = &pppppcStack_1c;
      }
      iVar44 = ((uint)uStack_50 & 0x7fffffff) - 1;
      iVar28 = (int)uStack_50._3_1_;
      if (-1 < iVar28) {
        iVar44 = 10;
      }
      iVar41 = uStack_58._4_4_;
      if (-1 < iVar28) {
        iVar41 = iVar28;
      }
      if ((int *)(iVar44 - iVar41) < piStack_18) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_58,iVar44,(int)piStack_18 + (iVar41 - iVar44),iVar41,iVar41,0,piStack_18,
                   param8);
      }
      else if (piStack_18 != (int *)0x0) {
        puVar14 = (undefined8 *)uStack_58;
        if (-1 < iVar28) {
          puVar14 = &uStack_58;
        }
        if (piStack_18 != (int *)0x0) {
          memory_copy(0,0,piStack_18,param8,iVar41 + (int)puVar14);
        }
        iVar41 = (int)piStack_18 + iVar41;
        if ((int)uStack_50 < 0) {
          uStack_58 = CONCAT44(iVar41,(undefined8 *)uStack_58);
        }
        else {
          uStack_50 = (undefined8 *****)(CONCAT13((char)iVar41,(undefined3)uStack_50) & 0x7fffffff);
        }
        *(undefined1 *)(iVar41 + (int)puVar14) = 0;
      }
      uStack_f0 = (undefined1 *)uStack_50;
      pppppuStack_f8 = (undefined8 *****)uStack_58;
      puStack_f4 = (undefined8 *)((ulonglong)uStack_58 >> 0x20);
      uStack_58 = 0;
      uStack_50 = (undefined8 *****)0x0;
      if ((cStack_11 < '\0') && (unnamed_function_14769(pppppcStack_1c), (int)uStack_50 < 0)) {
        unnamed_function_14769((undefined8 *)uStack_58);
      }
      if ((int)uStack_60 < 0) {
        unnamed_function_14769((undefined8 *****)uStack_68);
      }
      if ((int)pppcStack_70 < 0) {
        unnamed_function_14769(puStack_78);
      }
      if (auStack_48._4_4_ != 0) {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKc
                  (&pppppuStack_f8,0x16db17);
        if (auStack_48._4_4_ != 0) {
          iVar44 = 0;
          uVar8 = 0;
          do {
            piVar29 = (int *)(auStack_48._0_4_ + iVar44);
            iVar41 = (int)*(char *)((int)piVar29 + 0xb);
            iVar28 = piVar29[1];
            if (-1 < iVar41) {
              iVar28 = iVar41;
            }
            uVar42 = (uint)(uVar8 != 0);
            uVar30 = iVar28 + uVar42;
            if (0x7fffffee < uVar30) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            piVar31 = (int *)*piVar29;
            if (uVar30 < 0xb) {
              uStack_50 = (undefined8 *****)CONCAT13((char)uVar30,(undefined3)uStack_50);
              puVar14 = &uStack_58;
            }
            else {
              puVar14 = (undefined8 *)export::_Znwm((uVar30 & 0x7ffffff0) + 0x10);
              uStack_50 = (undefined8 *****)((uVar30 & 0x7ffffff0) + 0x80000010);
              uStack_58 = CONCAT44(uVar30,puVar14);
            }
            if (uVar42 != 0) {
              uVar43 = 0x16b4b0;
              if (uVar8 == 0) {
                uVar43 = 0x174302;
              }
              memory_copy(0,0,uVar42,uVar43,puVar14);
            }
            if (iVar28 != 0) {
              if (-1 < iVar41) {
                piVar31 = piVar29;
              }
              memory_copy(0,0,iVar28,piVar31,(int)puVar14 + uVar42);
            }
            *(undefined1 *)((int)puVar14 + uVar42 + iVar28) = 0;
            uVar30 = (uint)uStack_50._3_1_;
            puVar14 = (undefined8 *)uStack_58;
            if (-1 < (int)uVar30) {
              puVar14 = &uStack_58;
            }
            uVar42 = uStack_58._4_4_;
            if (-1 < (int)uVar30) {
              uVar42 = uVar30;
            }
            iVar28 = ((uint)uStack_f0 & 0x7fffffff) - 1;
            puVar47 = (undefined8 *)(int)uStack_f0._3_1_;
            puVar32 = puStack_f4;
            if (-1 < (int)puVar47) {
              iVar28 = 10;
              puVar32 = puVar47;
            }
            if ((uint)(iVar28 - (int)puVar32) < uVar42) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppppuStack_f8,iVar28,(int)puVar32 + (uVar42 - iVar28),puVar32,puVar32,0,
                         uVar42,puVar14);
            }
            else if (uVar42 != 0) {
              ppppppuVar16 = (undefined8 ******)pppppuStack_f8;
              if (-1 < (int)puVar47) {
                ppppppuVar16 = &pppppuStack_f8;
              }
              if (uVar42 != 0) {
                memory_copy(0,0,uVar42,puVar14,(int)puVar32 + (int)ppppppuVar16);
              }
              puVar32 = (undefined8 *)(uVar42 + (int)puVar32);
              puVar14 = puVar32;
              if (-1 < (int)uStack_f0) {
                uStack_f0 = (undefined1 *)
                            (CONCAT13((char)puVar32,(undefined3)uStack_f0) & 0x7fffffff);
                puVar14 = puStack_f4;
              }
              puStack_f4 = puVar14;
              *(undefined1 *)((int)puVar32 + (int)ppppppuVar16) = 0;
            }
            if ((int)uStack_50 < 0) {
              unnamed_function_14769((undefined8 *)uStack_58);
            }
            iVar44 = iVar44 + 0xc;
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)auStack_48._4_4_);
        }
      }
      iVar28 = puVar15[0x16];
      iVar44 = *(int *)(iVar28 + 0xc);
      if (-1 < *(char *)(iVar28 + 0x13)) {
        iVar44 = (int)*(char *)(iVar28 + 0x13);
      }
      if (iVar44 != 0) {
        export::
        _ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
                  (&uStack_58,0x16e0a8,iVar28 + 8);
        unnamed_function_653(&pppppuStack_f8,&uStack_58);
        if ((int)uStack_50 < 0) {
          unnamed_function_14769((undefined8 *)uStack_58);
        }
      }
      if (*(char *)(puVar15[0x15] + 8) == '\0') {
        (**(code **)((ulonglong)(uint)puVar15[0x14] * 4))(puVar15 + 0x12,&pppppuStack_f8);
      }
      unnamed_function_192(puVar15 + 0x18);
      if ((int)uStack_f0 < 0) {
        unnamed_function_14769(pppppuStack_f8);
      }
      uVar43 = auStack_48._0_4_;
      if (auStack_48._0_4_ != 0) {
        iVar44 = auStack_48._0_4_;
        if (auStack_48._4_4_ != 0) {
          iVar44 = auStack_48._4_4_ * 0xc;
          do {
            iVar28 = uVar43 + iVar44;
            if (*(char *)(iVar28 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar28 + -0xc));
            }
            iVar44 = iVar44 + -0xc;
          } while (iVar44 != 0);
          iVar44 = auStack_48._0_4_;
        }
        auStack_48._4_4_ = (uVar43 - iVar44) / 0xc;
        unnamed_function_14769(iVar44);
      }
      goto code_r0x807486b8;
    }
  }
  piVar9 = piVar29;
  unnamed_function_192(puVar15 + 0x18);
code_r0x807486b8:
  if ((piVar9 != (int *)0x0) && (iVar44 = piVar9[1], piVar9[1] = iVar44 + -1, iVar44 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar44 = piVar9[2];
    if ((iVar44 == 0) || (piVar9[2] = iVar44 + -1, iVar44 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F7096   WASM index 7096  Address 0x80748711 */

int unnamed_function_7096(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x6c);
  if ((piVar1 != (int *)0x0) &&
     ((iVar3 = piVar1[2], iVar3 == 0 || (piVar1[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  piVar1 = *(int **)(param1 + 100);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x5c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x54) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x48));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x44) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x38));
  }
  piVar1 = *(int **)(param1 + 0x34);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) &&
     ((iVar3 = piVar1[2], iVar3 == 0 || (piVar1[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F7097   WASM index 7097  Address 0x80748954 */

undefined4 unnamed_function_7097(int *param1,undefined4 param2,int param3)

{
  int *piVar1;
  int param2_00;
  int param1_00;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double *pdVar6;
  double dVar7;
  
  piVar1 = (int *)*param1;
  param2_00 = piVar1[3];
  dVar2 = *(double *)piVar1[2];
  param1_00 = *piVar1;
  pdVar6 = (double *)piVar1[1];
  unnamed_function_7252(param1_00,pdVar6[2],pdVar6[3]);
  unnamed_function_7251(param1_00);
  *(undefined1 *)(param3 + 0x68) = 1;
  dVar3 = pdVar6[1];
  dVar4 = *pdVar6;
  dVar5 = pdVar6[2];
  dVar7 = FLOOR(dVar2 * pdVar6[3]);
  *(double *)(param3 + 0x60) = dVar7;
  *(double *)(param3 + 0x58) = FLOOR(dVar2 * dVar5);
  *(double *)(param3 + 0x40) = dVar7;
  *(double *)(param3 + 0x38) = FLOOR(dVar2 * dVar5);
  dVar4 = FLOOR(dVar2 * dVar4) - FLOOR(dVar2 * dVar4);
  *(double *)(param3 + 0x48) = dVar4;
  *(double *)(param3 + 0x28) = dVar4;
  dVar2 = (double)*(int *)(param3 + 8) - ((FLOOR(dVar2 * dVar3) - FLOOR(dVar2 * dVar3)) + dVar7);
  *(double *)(param3 + 0x50) = dVar2;
  *(double *)(param3 + 0x30) = dVar2;
  unnamed_function_6892(param2,param3);
  unnamed_function_6893(param2,param2_00,*(undefined4 *)(param1_00 + 0x48));
  return 1;
}



/* F7098   WASM index 7098  Address 0x80748a28 */

undefined4 unnamed_function_7098(int *param1,undefined4 param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int param2_00;
  double *pdVar4;
  int param1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  int iVar14;
  double dVar15;
  
  iVar6 = 0;
  uVar1 = 0;
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  iVar5 = 0x38;
  iVar7 = 0;
  do {
    if ((*(char *)(iVar7 + iVar3 + 0x30) == '\x01') && (*(char *)(iVar7 + iVar3 + 0x110) == '\x01'))
    {
      param2_00 = piVar2[3];
      pdVar4 = (double *)piVar2[1];
      dVar8 = *(double *)piVar2[2];
      param1_00 = *(int *)(iVar3 + iVar5);
      iVar14 = iVar3 + iVar6;
      unnamed_function_7252(param1_00,*(double *)(iVar14 + 0xa0),*(double *)(iVar14 + 0xa8));
      unnamed_function_7251(param1_00);
      uVar1 = 1;
      *(undefined1 *)(param3 + 0x68) = 1;
      dVar9 = *(double *)(iVar14 + 0x98);
      dVar10 = *(double *)(iVar14 + 0x90);
      dVar11 = *(double *)(iVar14 + 0xa0);
      dVar12 = pdVar4[1];
      dVar13 = *pdVar4;
      dVar15 = FLOOR(dVar8 * *(double *)(iVar14 + 0xa8));
      *(double *)(param3 + 0x60) = dVar15;
      dVar11 = FLOOR(dVar8 * dVar11);
      *(double *)(param3 + 0x58) = dVar11;
      *(double *)(param3 + 0x40) = dVar15;
      *(double *)(param3 + 0x38) = dVar11;
      dVar10 = FLOOR(dVar8 * dVar10) - FLOOR(dVar8 * dVar13);
      *(double *)(param3 + 0x48) = dVar10;
      *(double *)(param3 + 0x28) = dVar10;
      dVar8 = (double)*(int *)(param3 + 8) -
              ((FLOOR(dVar8 * dVar9) - FLOOR(dVar8 * dVar12)) + dVar15);
      *(double *)(param3 + 0x50) = dVar8;
      *(double *)(param3 + 0x30) = dVar8;
      unnamed_function_6892(param2,param3);
      unnamed_function_6893(param2,param2_00,*(undefined4 *)(param1_00 + 0x48));
    }
    iVar5 = iVar5 + 4;
    iVar6 = iVar6 + 0x20;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  return uVar1;
}



/* F7099   WASM index 7099  Address 0x80748b7f */

/* WARNING: Removing unreachable block (ram,0x807492cb) */
/* WARNING: Removing unreachable block (ram,0x807492de) */
/* WARNING: Removing unreachable block (ram,0x807492f6) */
/* WARNING: Removing unreachable block (ram,0x80749302) */
/* WARNING: Removing unreachable block (ram,0x807492f4) */
/* WARNING: Removing unreachable block (ram,0x80749305) */
/* WARNING: Removing unreachable block (ram,0x807492dc) */
/* WARNING: Removing unreachable block (ram,0x8074931f) */
/* WARNING: Removing unreachable block (ram,0x80749328) */
/* WARNING: Removing unreachable block (ram,0x80749334) */
/* WARNING: Removing unreachable block (ram,0x80749326) */
/* WARNING: Removing unreachable block (ram,0x80749337) */

void unnamed_function_7099(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 ****ppppuVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined4 param1_00;
  int iVar13;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined8 uStack_ac;
  undefined1 (*pauStack_a0) [16];
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  ulonglong uStack_90;
  undefined8 uStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 uStack_58;
  ulonglong *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined4 ***pppuStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined8 uStack_14;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar12 = (int *)*param1;
  piStack_24 = (int *)piVar12[2];
  if (((piStack_24 == (int *)0x0) || (piStack_24[1] == -1)) ||
     (iStack_2c = *piVar12, *(char *)(iStack_2c + 0x118) == '\x01')) {
    unnamed_function_192(piVar12 + 10);
  }
  else {
    iStack_28 = piVar12[1];
    piStack_24[2] = piStack_24[2] + 1;
    piStack_1c = (int *)piVar12[4];
    iStack_20 = piVar12[3];
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    iStack_18 = piVar12[5];
    if (*(char *)((int)piVar12 + 0x27) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_14,piVar12[7],piVar12[8]);
    }
    else {
      iStack_c = piVar12[9];
      uStack_14 = *(undefined8 *)(piVar12 + 7);
    }
    iStack_8 = piVar12[10];
    piStack_4 = (int *)piVar12[0xb];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    param1_00 = 0x13fe47;
    if (piVar12[6] != 8) {
      param1_00 = 0x174302;
    }
    uVar8 = unnamed_function_14745(param1_00);
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      uStack_30 = CONCAT13((char)uVar8,(undefined3)uStack_30);
      ppppuVar9 = &pppuStack_38;
    }
    else {
      ppppuVar9 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppuStack_38 = ppppuVar9;
      uStack_34 = uVar8;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,param1_00,ppppuVar9);
    }
    *(undefined1 *)(uVar8 + (int)ppppuVar9) = 0;
    uVar8 = uStack_34;
    if (-1 < uStack_30._3_1_) {
      uVar8 = (int)uStack_30._3_1_;
    }
    if (uVar8 == 0) {
      uStack_90 = uStack_90 & 0xffffffffffffff00;
      uStack_88._0_4_ = (uint)(uint3)uStack_88;
      unnamed_function_7100(&iStack_2c,&uStack_90);
    }
    else {
      unnamed_function_14234(&pcStack_40,piVar12 + 3,&pppuStack_38);
      iVar13 = piVar12[4];
      uStack_90 = *(ulonglong *)(piVar12 + 3);
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      if (uStack_30 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_88,pppuStack_38,uStack_34);
      }
      else {
        iStack_80 = uStack_30;
        uStack_88 = CONCAT44(uStack_34,pppuStack_38);
      }
      iStack_7c = iStack_2c;
      iStack_78 = iStack_28;
      piStack_74 = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[2] = piStack_24[2] + 1;
      }
      iStack_70 = iStack_20;
      piStack_6c = piStack_1c;
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      iStack_68 = iStack_18;
      if (iStack_c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_64,(undefined4)uStack_14,uStack_14._4_4_);
      }
      else {
        iStack_5c = iStack_c;
        uStack_64 = uStack_14;
      }
      uStack_58 = CONCAT44(piStack_4,iStack_8);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      iStack_44 = 0x1c0edc;
      uStack_48 = 0x20e1;
      puVar10 = (ulonglong *)export::_Znwm(0x40);
      *puVar10 = uStack_90;
      uStack_90 = 0;
      if (iStack_80 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar10 + 1,(uint)uStack_88,uStack_88._4_4_);
      }
      else {
        *(int *)(puVar10 + 2) = iStack_80;
        puVar10[1] = uStack_88;
      }
      auVar2._4_4_ = iStack_78;
      auVar2._0_4_ = iStack_7c;
      auVar2._8_4_ = piStack_74;
      auVar2._12_4_ = iStack_70;
      *(undefined1 (*) [16])((int)puVar10 + 0x14) = auVar2;
      *(ulonglong *)((int)puVar10 + 0x24) = CONCAT44(iStack_68,piStack_6c);
      iStack_78 = 0;
      piStack_74 = (int *)0x0;
      iStack_70 = 0;
      piStack_6c = (int *)0x0;
      if (iStack_5c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar10 + 0x2c),(undefined4)uStack_64,uStack_64._4_4_);
      }
      else {
        *(int *)((int)puVar10 + 0x34) = iStack_5c;
        *(undefined8 *)((int)puVar10 + 0x2c) = uStack_64;
      }
      pcVar3 = pcStack_40;
      puVar10[7] = uStack_58;
      uStack_58 = 0;
      puStack_50 = puVar10;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\0') {
          (**(code **)((ulonglong)uStack_48 * 4))(&puStack_50,pcStack_40 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x14) == *(int *)(pcStack_40 + 0x18)) {
          puVar11 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x10,&puStack_50);
        }
        else {
          puVar11 = (undefined8 *)(*(int *)(pcStack_40 + 0x10) + *(int *)(pcStack_40 + 0x14) * 0x10)
          ;
          *puVar11 = CONCAT44(uStack_4c,puVar10);
          *(uint *)(puVar11 + 1) = uStack_48;
          *(int *)((int)puVar11 + 0xc) = iStack_44;
          if (*(int *)(iStack_44 + 4) != 0) {
            uStack_48 = 0;
            iStack_44 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcVar3 + 0x14) = (int)puVar11 - *(int *)(pcVar3 + 0x10) >> 4;
      }
      iVar7 = iStack_18;
      piVar6 = piStack_1c;
      iVar5 = iStack_20;
      piVar12 = piStack_24;
      iVar4 = iStack_28;
      iVar13 = iStack_2c;
      if (piStack_24 != (int *)0x0) {
        piStack_24[2] = piStack_24[2] + 1;
      }
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      if (iStack_c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b8,(undefined4)uStack_14,uStack_14._4_4_);
      }
      else {
        iStack_b0 = iStack_c;
        uStack_b8 = uStack_14;
      }
      uStack_ac = CONCAT44(piStack_4,iStack_8);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      iStack_94 = 0x1c0eec;
      uStack_98 = 0x20e2;
      pauStack_a0 = (undefined1 (*) [16])export::_Znwm(0x2c);
      auVar1._4_4_ = iVar4;
      auVar1._0_4_ = iVar13;
      auVar1._8_4_ = piVar12;
      auVar1._12_4_ = iVar5;
      *pauStack_a0 = auVar1;
      *(ulonglong *)pauStack_a0[1] = CONCAT44(iVar7,piVar6);
      if (iStack_b0 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pauStack_a0[1] + 8,(undefined4)uStack_b8,uStack_b8._4_4_);
      }
      else {
        *(int *)pauStack_a0[2] = iStack_b0;
        *(undefined8 *)(pauStack_a0[1] + 8) = uStack_b8;
      }
      *(undefined8 *)(pauStack_a0[2] + 4) = uStack_ac;
      uStack_ac = 0;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\x01') {
          (**(code **)((ulonglong)uStack_98 * 4))(&pauStack_a0,pcStack_40 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x20) == *(int *)(pcStack_40 + 0x24)) {
          puVar11 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x1c,&pauStack_a0);
        }
        else {
          puVar11 = (undefined8 *)(*(int *)(pcStack_40 + 0x1c) + *(int *)(pcStack_40 + 0x20) * 0x10)
          ;
          *puVar11 = CONCAT44(uStack_9c,pauStack_a0);
          *(uint *)(puVar11 + 1) = uStack_98;
          *(int *)((int)puVar11 + 0xc) = iStack_94;
          if (*(int *)(iStack_94 + 4) != 0) {
            uStack_98 = 0;
            iStack_94 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcStack_40 + 0x20) = (int)puVar11 - *(int *)(pcStack_40 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_94 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(pauStack_a0);
      }
      piVar12 = uStack_ac._4_4_;
      if ((uStack_ac._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_ac._4_4_[1], uStack_ac._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_ac._4_4_ + 8) * 4))(uStack_ac._4_4_);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if (iStack_b0 < 0) {
        unnamed_function_14769((undefined4)uStack_b8);
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
      }
      unnamed_function_7103(&uStack_90);
      if ((piStack_3c != (int *)0x0) &&
         (iVar13 = piStack_3c[1], piStack_3c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar13 = piStack_3c[2];
        if ((iVar13 == 0) || (piStack_3c[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
    }
    if (uStack_30 < 0) {
      unnamed_function_14769(pppuStack_38);
    }
    piVar12 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar13 = piVar12[2];
      if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if (iStack_c < 0) {
      unnamed_function_14769((undefined4)uStack_14);
    }
    piVar12 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar13 = piVar12[2];
      if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       ((iVar13 = piStack_24[2], iVar13 == 0 || (piStack_24[2] = iVar13 + -1, iVar13 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}


