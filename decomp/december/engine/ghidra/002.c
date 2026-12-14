
/* F200   WASM index 200  Address 0x8004fd7b */

void unnamed_function_200(int param1)

{
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F201   WASM index 201  Address 0x8004fd97 */

void unnamed_function_201(void)

{
  unnamed_function_202(0x13711a);
  do {
    halt_trap();
  } while( true );
}



/* F202   WASM index 202  Address 0x8004fda3 */

void unnamed_function_202(undefined4 param1)

{
  undefined4 auStack_10 [4];
  
  auStack_10[0] = param1;
  export::_ZNSt3__222__libcpp_verbose_abortEPKcz(0x16d5e6,auStack_10);
  do {
    halt_trap();
  } while( true );
}



/* F203   WASM index 203  Address 0x8004fdc4 */

void unnamed_function_203(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x38);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F204   WASM index 204  Address 0x8004ff98 */

void unnamed_function_204(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0x38;
      do {
        unnamed_function_205(iVar2 + iVar1 + -0x38);
        iVar2 = iVar2 + -0x38;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0x38;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F205   WASM index 205  Address 0x8004fff3 */

void unnamed_function_205(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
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
  return;
}



/* F206   WASM index 206  Address 0x80050111 */

void unnamed_function_206(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x30);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x34);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
      uVar6 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar5;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar5 + -4;
        if (*(uint *)(puVar5[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar5 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
          }
          puVar1 = puVar5;
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x28);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
      uVar6 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar5;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar5 + -4;
        if (*(uint *)(puVar5[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar5 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
          }
          puVar1 = puVar5;
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  piVar3 = *(int **)(param1 + 0x14);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F207   WASM index 207  Address 0x80050322 */

void unnamed_function_207(int *param1,uint param2)

{
  int *piVar1;
  int iVar2;
  int param1_00;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  if (param2 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x3fffffff < param2) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar2 = export::_Znwm(param2 << 2);
  }
  param1_00 = *param1;
  *param1 = iVar2;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  param1[1] = param2;
  if (param2 != 0) {
    iVar2 = *param1;
    if (param2 << 2 != 0) {
      memory_fill(0,param2 << 2,0,iVar2);
    }
    piVar3 = (int *)param1[2];
    if (piVar3 != (int *)0x0) {
      uVar4 = piVar3[1];
      uVar5 = popcnt(param2);
      if (uVar5 < 2) {
        uVar4 = uVar4 & param2 - 1;
      }
      else if (param2 <= uVar4) {
        uVar4 = uVar4 % param2;
      }
      *(int **)(iVar2 + uVar4 * 4) = param1 + 2;
      if ((int *)*piVar3 != (int *)0x0) {
        piVar1 = (int *)*piVar3;
        do {
          uVar6 = piVar1[1];
          if (uVar5 < 2) {
            uVar6 = uVar6 & param2 - 1;
          }
          else if (param2 <= uVar6) {
            uVar6 = uVar6 % param2;
          }
          if (uVar6 != uVar4) {
            piVar7 = (int *)(iVar2 + uVar6 * 4);
            if (*piVar7 == 0) {
              *piVar7 = (int)piVar3;
              uVar4 = uVar6;
            }
            else {
              *piVar3 = *piVar1;
              *piVar1 = *(int *)*piVar7;
              *(int **)*piVar7 = piVar1;
              piVar1 = piVar3;
            }
          }
          piVar7 = (int *)*piVar1;
          piVar3 = piVar1;
          piVar1 = piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
  return;
}



/* F208   WASM index 208  Address 0x80050480 */

void unnamed_function_208(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x20);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x1c);
    }
    *(int *)(param1 + 0x20) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F209   WASM index 209  Address 0x8005063b */

void unnamed_function_209(void)

{
  unnamed_function_202(0x13fb0a);
  do {
    halt_trap();
  } while( true );
}



/* F210   WASM index 210  Address 0x80050647 */

void unnamed_function_210(int param1)

{
  if (*(int *)(param1 + 0xc) != 0) {
    unnamed_function_211(param1 + 0xc,*(int *)(param1 + 0xc));
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F211   WASM index 211  Address 0x8005066f */

void unnamed_function_211(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param1;
  piVar2 = (int *)(iVar1 + param1[1] * 0x28);
  if (piVar2 != param2) {
    piVar2 = piVar2 + -5;
    do {
      piVar3 = (int *)piVar2[4];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)piVar2[2];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)*piVar2;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piVar2 + -5;
      piVar2 = piVar2 + -10;
    } while (piVar3 != param2);
    iVar1 = *param1;
  }
  param1[1] = ((int)param2 - iVar1) / 0x28;
  return;
}



/* F212_bundles_configure   WASM index 212  Address 0x800507c1 */

void unnamed_function_212(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_163(param3);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F213_bundles_base   WASM index 213  Address 0x80050801 */

void unnamed_function_213(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  int iStack_8;
  
  if (iRam001df190 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,uRam001df188,uRam001df18c);
  }
  else {
    iStack_8 = iRam001df190;
    uStack_10 = CONCAT44(uRam001df18c,uRam001df188);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_10;
  puVar1[5] = iStack_8;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  return;
}



/* F214_bundles_mounted   WASM index 214  Address 0x800508b8 */

void unnamed_function_214(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param2_00;
  int iVar2;
  int iVar3;
  int iStack_c;
  int iStack_8;
  
  param2_00 = unnamed_function_7010(param3);
  unnamed_function_191(&iStack_c,param2_00);
  unnamed_function_215(param1,&iStack_c);
  iVar1 = iStack_c;
  if (iStack_c != 0) {
    if (iStack_8 != 0) {
      iVar2 = iStack_8 * 0xc;
      do {
        iVar3 = iVar1 + iVar2;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iStack_8 = (iVar1 - iStack_c) / 0xc;
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F215   WASM index 215  Address 0x80050953 */

void unnamed_function_215(undefined1 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if (param2[1] != 0) {
    iVar2 = param2[1] * 0xc;
    puVar3 = (undefined8 *)*param2;
    do {
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_38,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        iStack_30 = *(int *)(puVar3 + 1);
        uStack_38 = *puVar3;
      }
      uStack_20 = 0;
      uStack_28 = 3;
      puStack_14 = (undefined4 *)export::_Znwm(0x18);
      *puStack_14 = 0x174328;
      *(undefined8 *)(puStack_14 + 1) = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      puStack_14[5] = iStack_30;
      *(undefined8 *)(puStack_14 + 3) = uStack_38;
      puStack_18 = puStack_14 + 3;
      uStack_38 = 0;
      iStack_30 = 0;
      uStack_40 = 0;
      auStack_60._1_7_ = uStack_27;
      auStack_60[0] = uStack_28;
      auStack_60._8_8_ = uStack_20;
      auStack_50._4_4_ = puStack_14;
      auStack_50._0_4_ = puStack_18;
      auStack_50._8_8_ = 0;
      unnamed_function_7013(param1,auStack_60);
      if (iStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      iVar2 = iVar2 + -0xc;
    } while (iVar2 != 0);
  }
  return;
}



/* F216_bundles_epoch   WASM index 216  Address 0x80050b00 */

void unnamed_function_216(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uRam001df27c;
  return;
}



/* F217_bundles_release   WASM index 217  Address 0x80050b37 */

void unnamed_function_217(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  undefined4 param1_00;
  
  param1_00 = 0x1c0b90;
  if (*param3 == '\x03') {
    param1_00 = *(undefined4 *)(param3 + 0x10);
  }
  unnamed_function_173(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F218_bundles_stats   WASM index 218  Address 0x80050b87 */

void unnamed_function_218(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_195(param1);
  return;
}



/* F219_bundles_parallel   WASM index 219  Address 0x80050b8f */

void unnamed_function_219(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iRam001df1e8;
  return;
}



/* F220_bundles_budget   WASM index 220  Address 0x80050bc6 */

void unnamed_function_220(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uRam001df1f0;
  return;
}



/* F221_bundles_pin   WASM index 221  Address 0x80050bfd */

void unnamed_function_221(undefined8 *param1,undefined4 param2,char *param3)

{
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uStack_10 = 0x1c0b90;
  if (*param3 == '\x03') {
    uStack_10 = *(undefined4 *)(param3 + 0x10);
  }
  uStack_4 = 0x1df214;
  unnamed_function_167(aiStack_c,&uStack_4,uStack_10,&uStack_10);
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  *(int *)(aiStack_c[0] + 0x14) = *(int *)(aiStack_c[0] + 0x14) + 1;
  return;
}



/* F222_bundles_unpin   WASM index 222  Address 0x80050c93 */

void unnamed_function_222(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  undefined4 param1_00;
  
  param1_00 = 0x1c0b90;
  if (*param3 == '\x03') {
    param1_00 = *(undefined4 *)(param3 + 0x10);
  }
  unnamed_function_168(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F223_bundles_trim   WASM index 223  Address 0x80050ce4 */

void unnamed_function_223(undefined4 param1,undefined4 param2,char *param3)

{
  int iVar1;
  undefined4 param2_00;
  int iVar2;
  int iVar3;
  int iStack_c;
  int iStack_8;
  
  param2_00 = 0x1c0b90;
  if (*param3 == '\x03') {
    param2_00 = *(undefined4 *)(param3 + 0x10);
  }
  unnamed_function_171(&iStack_c,param2_00);
  unnamed_function_215(param1,&iStack_c);
  iVar1 = iStack_c;
  if (iStack_c != 0) {
    if (iStack_8 != 0) {
      iVar2 = iStack_8 * 0xc;
      do {
        iVar3 = iVar1 + iVar2;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iStack_8 = (iVar1 - iStack_c) / 0xc;
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F224_bundles_touch   WASM index 224  Address 0x80050d8d */

void unnamed_function_224(undefined8 *param1,undefined4 param2,char *param3)

{
  double dVar1;
  undefined4 param3_00;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  param3_00 = 0x1c0b90;
  if (*param3 == '\x03') {
    param3_00 = *(undefined4 *)(param3 + 0x10);
  }
  dVar1 = import::h::now();
  uStack_4 = 0x1df234;
  uStack_10 = param3_00;
  unnamed_function_165(aiStack_c,&uStack_4,param3_00,&uStack_10);
  *param1 = 0;
  *(double *)(aiStack_c[0] + 0x18) = dVar1;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  return;
}



/* F225_bundles_zombies   WASM index 225  Address 0x80050e22 */

void unnamed_function_225(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7010(param3);
  unnamed_function_194(param1,param2_00);
  return;
}



/* F226_bundles_has   WASM index 226  Address 0x80050e30 */

void unnamed_function_226(undefined1 *param1,undefined4 param2,char *param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 param2_00;
  uint uVar4;
  
  param2_00 = 0x1c0b90;
  if (*param3 == '\x03') {
    param2_00 = *(undefined4 *)(param3 + 0x10);
  }
  iVar1 = unnamed_function_169(0x1df1d4,param2_00);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x14);
    piVar3 = *(int **)(iVar1 + 0x18);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[1] = piVar3[1] + 1;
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
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F227_bundles_evictIdle   WASM index 227  Address 0x80050f17 */

void unnamed_function_227(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  int iStack_10;
  undefined4 uStack_8;
  
  uStack_1c = 6;
  uStack_20 = 0x1313ee;
  _auStack_18 = ZEXT816(0);
  uStack_8 = 0x3f800000;
  uStack_40 = 0x6001313ee;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
  piVar3 = (int *)0x1c0b84;
  if (*pcVar2 == '\x05') {
    piVar3 = *(int **)(pcVar2 + 0x20);
  }
  if (piVar3[1] != 0) {
    iVar7 = piVar3[1] * 0x38;
    iVar4 = *piVar3;
    do {
      iVar8 = unnamed_function_7010(iVar4 + 0x10);
      if (iVar8 != 0) {
        puStack_34 = auStack_18;
        unnamed_function_228(&iStack_2c,&puStack_34,iVar4,iVar4);
      }
      iVar4 = iVar4 + 0x38;
      iVar7 = iVar7 + -0x38;
    } while (iVar7 != 0);
  }
  uStack_30 = 6;
  puStack_34 = (undefined1 *)0x1363c5;
  uStack_48 = 0x6001363c5;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_48);
  uVar5 = (undefined4)*(undefined8 *)(pcVar2 + 8);
  uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar2 + 8) >> 0x20);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uVar5 = 0;
    uVar6 = 0;
  }
  unnamed_function_196(&iStack_2c,(double)CONCAT44(uVar6,uVar5),auStack_18);
  unnamed_function_215(param1,&iStack_2c);
  iVar4 = iStack_2c;
  if (iStack_2c != 0) {
    if (iStack_28 != 0) {
      iVar7 = iStack_28 * 0xc;
      do {
        iVar8 = iVar4 + iVar7;
        if (*(char *)(iVar8 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
    }
    iStack_28 = (iVar4 - iStack_2c) / 0xc;
    unnamed_function_14769(iStack_2c);
  }
  piVar3 = (int *)iStack_10;
  while (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(char *)((int)piVar3 + 0x13) < '\0') {
      unnamed_function_14769(piVar3[2]);
    }
    unnamed_function_14769(piVar3);
    piVar3 = (int *)iVar4;
  }
  uVar5 = auStack_18._0_4_;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = stack0xffffffec;
  _auStack_18 = auVar1 << 0x20;
  if (uVar5 != 0) {
    unnamed_function_14769(uVar5);
  }
  return;
}



/* F228   WASM index 228  Address 0x800510f5 */

void unnamed_function_228(undefined4 *param1,int *param2,int *param3,undefined8 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *param1_01;
  uint uVar11;
  
  uVar8 = 0;
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  piVar7 = (int *)*param3;
  if (-1 < iVar9) {
    piVar7 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar9) {
    param2_00 = iVar9;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar7,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1 & uVar1;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar8 = uVar1, uVar4 <= uVar1)) {
      uVar8 = uVar1 % uVar4;
    }
    puVar6 = *(undefined4 **)(*param1_00 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar6, piVar2 != (int *)0x0)) {
      do {
        uVar11 = piVar2[1];
        if (uVar1 == uVar11) {
          iVar10 = (int)*(char *)((int)piVar2 + 0x13);
          iVar9 = piVar2[3];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (iVar9 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar10) {
              param1_01 = piVar2 + 2;
            }
            iVar9 = unnamed_function_14743(param1_01,piVar7,param2_00);
            if (iVar9 == 0) {
              uVar3 = 0;
              goto code_r0x800513f2;
            }
          }
        }
        else {
          if (uVar5 < 2) {
            uVar11 = uVar11 & uVar4 - 1;
          }
          else if (uVar4 <= uVar11) {
            uVar11 = uVar11 % uVar4;
          }
          if (uVar11 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x14);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    piVar2[4] = *(int *)(param4 + 1);
    *(undefined8 *)(piVar2 + 2) = *param4;
  }
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80051355;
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
code_r0x80051319:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar11 = popcnt(uVar4), 1 < uVar11)) {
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
    if (uVar8 < uVar4) goto code_r0x80051319;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar8 = uVar4 - 1 & uVar1;
  }
  else {
    uVar8 = uVar1;
    if (uVar4 <= uVar1) {
      uVar8 = uVar1 % uVar4;
    }
  }
code_r0x80051355:
  iVar9 = *param1_00;
  puVar6 = (undefined4 *)(iVar9 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar6 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar8 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 % uVar4;
      }
      *(int **)(iVar9 + uVar8 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar7;
    *piVar7 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x800513f2:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F229_bundles_get   WASM index 229  Address 0x800513ff */

void unnamed_function_229(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 *apuStack_40 [2];
  undefined4 uStack_38;
  uint *puStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar7 = (undefined8 *)0x0;
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_a0 = 0x4001439bf;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_a0);
  puVar8 = (undefined8 *)0x1c0b90;
  if (*pcVar4 == '\x03') {
    puVar8 = *(undefined8 **)(pcVar4 + 0x10);
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar8 + 1);
    uStack_10 = *puVar8;
  }
  uStack_1c = 3;
  uStack_20 = 0x1384fa;
  uStack_a8 = 0x3001384fa;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_a8);
  uStack_24 = 8;
  uStack_28 = 0x1346de;
  uVar11 = *(undefined8 *)(pcVar4 + 8);
  uStack_b0 = 0x8001346de;
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar11 = 0;
  }
  uVar5 = unnamed_function_7014(param3,&uStack_b0);
  iVar6 = unnamed_function_7010(uVar5);
  if (iVar6 == 0) {
    puVar2 = (uint *)0x1743cc;
    uStack_38 = 0xd;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm(8);
    *puVar7 = uVar11;
    puVar2 = (uint *)0x1744cc;
    uStack_38 = 0xe;
  }
  puVar8 = puVar7;
  puStack_34 = puVar2;
  if (*puVar2 != 0) {
    apuStack_40[0] = puVar7;
    puVar8 = (undefined8 *)(**(code **)((ulonglong)*puVar2 * 4))(puVar7);
  }
  uStack_44 = 3;
  uStack_48 = 0x12fa74;
  uStack_b8 = 0x30012fa74;
  apuStack_40[0] = puVar8;
  uVar5 = unnamed_function_7014(param3,&uStack_b8);
  uVar5 = unnamed_function_7010(uVar5);
  unnamed_function_185(&pcStack_30,&uStack_10,apuStack_40,uVar5);
  uStack_70 = uVar11;
  if (iStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,(undefined4)uStack_10,uStack_10._4_4_);
  }
  else {
    iStack_60 = iStack_8;
    uStack_68 = uStack_10;
  }
  uVar1 = uStack_70;
  iStack_4c = 0x1744dc;
  uStack_50 = 0xf;
  puStack_58 = (undefined8 *)export::_Znwm(0x18);
  iVar6 = iStack_60;
  puStack_58[1] = uStack_68;
  iStack_60 = 0;
  *(int *)(puStack_58 + 2) = iVar6;
  uStack_68 = 0;
  *puStack_58 = uVar1;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      unnamed_function_232(&puStack_58,pcStack_30 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x1c) == *(int *)(pcStack_30 + 0x20)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x18,&puStack_58);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_30 + 0x18) + *(int *)(pcStack_30 + 0x1c) * 0x10);
      *puVar9 = CONCAT44(uStack_54,puStack_58);
      *(undefined4 *)(puVar9 + 1) = uStack_50;
      *(int *)((int)puVar9 + 0xc) = iStack_4c;
      if (*(int *)(iStack_4c + 4) != 0) {
        uStack_50 = 0;
        iStack_4c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_30 + 0x1c) = (int)puVar9 - *(int *)(pcStack_30 + 0x18) >> 4;
  }
  uStack_98 = uVar11;
  if (iStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_90,(undefined4)uStack_10,uStack_10._4_4_);
  }
  else {
    iStack_88 = iStack_8;
    uStack_90 = uStack_10;
  }
  uVar11 = uStack_98;
  iVar3 = 0x1744ec;
  iStack_74 = 0x1744ec;
  uStack_78 = 0x10;
  puStack_80 = (undefined8 *)export::_Znwm(0x18);
  iVar6 = iStack_88;
  puStack_80[1] = uStack_90;
  iStack_88 = 0;
  *(int *)(puStack_80 + 2) = iVar6;
  uStack_90 = 0;
  *puStack_80 = uVar11;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      unnamed_function_233(&puStack_80,pcStack_30 + 0xc);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x28) == *(int *)(pcStack_30 + 0x2c)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x24,&puStack_80);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_30 + 0x24) + *(int *)(pcStack_30 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x1744ec;
      *puVar9 = CONCAT44(uStack_7c,puStack_80);
      *(undefined4 *)(puVar9 + 1) = 0x10;
      iStack_74 = 0x1743cc;
      uStack_78 = 0;
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_30 + 0x28) = (int)puVar9 - *(int *)(pcStack_30 + 0x24) >> 4;
    iVar3 = iStack_74;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_80);
  }
  if (iStack_88 < 0) {
    unnamed_function_14769((undefined4)uStack_90);
  }
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
  }
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piStack_2c[2];
    if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  uVar10 = puVar2[1];
  if (uVar10 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    (**(code **)((ulonglong)uVar10 * 4))(puVar8);
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    (**(code **)((ulonglong)uVar10 * 4))(puVar7);
  }
  (*param1)[0] = 0;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F230   WASM index 230  Address 0x8005197f */

void unnamed_function_230(undefined4 param1,undefined4 param2)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F231   WASM index 231  Address 0x80051987 */

void unnamed_function_231(undefined4 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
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
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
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
  auStack_158 = ZEXT816(0);
  uStack_168 = *puVar3;
  piStack_8 = piStack_4 + 3;
  uStack_148 = 0x3001384fa;
  uStack_170 = CONCAT71(uStack_57,2);
  uStack_160 = 0;
  uStack_50 = uStack_168;
  auStack_40 = auStack_158;
  unnamed_function_7016(auStack_28,&uStack_148,&uStack_170);
  uStack_5c = 5;
  uStack_60 = 0x142596;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_90 = *(int *)(param2 + 1);
    uStack_98 = *param2;
  }
  uStack_80 = 0;
  uStack_88 = 3;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  puStack_74[5] = iStack_90;
  *(undefined8 *)(puStack_74 + 3) = uStack_98;
  auStack_188 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  uStack_98 = 0;
  iStack_90 = 0;
  auStack_1a0._1_7_ = uStack_87;
  auStack_1a0[0] = uStack_88;
  auStack_1a0._8_8_ = uStack_80;
  uStack_178 = CONCAT44(uStack_5c,uStack_60);
  uStack_190 = CONCAT44(puStack_74,puStack_78);
  auStack_70 = auStack_188;
  unnamed_function_7016(auStack_28,&uStack_178,auStack_1a0);
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  uStack_9c = 4;
  uStack_a0 = 0x1439bf;
  if (*(char *)((int)param2 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,*(undefined4 *)((int)param2 + 0xc),*(undefined4 *)(param2 + 2));
  }
  else {
    iStack_d0 = *(undefined4 *)((int)param2 + 0x14);
    uStack_d8 = *(undefined8 *)((int)param2 + 0xc);
  }
  uStack_c0 = 0;
  uStack_c8 = 3;
  puStack_b4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_b4 = 0x174328;
  *(undefined8 *)(puStack_b4 + 1) = 0;
  puStack_b4[5] = iStack_d0;
  *(undefined8 *)(puStack_b4 + 3) = uStack_d8;
  auStack_1b8 = ZEXT816(0);
  puStack_b8 = puStack_b4 + 3;
  uStack_d8 = 0;
  iStack_d0 = 0;
  auStack_1d0._1_7_ = uStack_c7;
  auStack_1d0[0] = uStack_c8;
  auStack_1d0._8_8_ = uStack_c0;
  uStack_1a8 = CONCAT44(uStack_9c,uStack_a0);
  uStack_1c0 = CONCAT44(puStack_b4,puStack_b8);
  auStack_b0 = auStack_1b8;
  unnamed_function_7016(auStack_28,&uStack_1a8,auStack_1d0);
  if (iStack_d0 < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  uStack_108 = 2;
  uStack_dc = 6;
  uStack_e0 = 0x147343;
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_1f8 = param2[3];
  auStack_1e8 = ZEXT816(0);
  uStack_1f0 = 0;
  uStack_200 = CONCAT71(uStack_107,2);
  uStack_1d8 = 0x600147343;
  uStack_100 = uStack_1f8;
  unnamed_function_7016(auStack_28,&uStack_1d8,&uStack_200);
  auStack_120 = ZEXT816(0);
  uStack_138 = 2;
  uStack_10c = 5;
  uStack_110 = 0x13c3f0;
  uStack_128 = 0;
  uStack_228 = param2[4];
  uStack_210 = 0;
  uStack_220 = 0;
  uStack_218 = 0;
  uStack_230 = CONCAT71(uStack_137,2);
  uStack_208 = 0x50013c3f0;
  uStack_130 = uStack_228;
  unnamed_function_7016(auStack_28,&uStack_208,&uStack_230);
  uStack_13c = 0x10;
  uStack_140 = 0x1346c2;
  uStack_238 = 0x10001346c2;
  unnamed_function_6993(&uStack_238,auStack_28);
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



/* F232   WASM index 232  Address 0x80051f58 */

void unnamed_function_232(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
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
  auStack_118 = ZEXT816(0);
  uStack_128 = *puVar3;
  piStack_8 = piStack_4 + 3;
  uStack_108 = 0x3001384fa;
  uStack_130 = CONCAT71(uStack_57,2);
  uStack_120 = 0;
  uStack_50 = uStack_128;
  auStack_40 = auStack_118;
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  uStack_80 = 0x3ff0000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_158 = 0x3ff0000000000000;
  uStack_150 = 0;
  auStack_148 = ZEXT816(0);
  uStack_138 = 0x20013c8de;
  uStack_160 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_138,&uStack_160);
  uStack_8c = 4;
  uStack_90 = 0x1439bf;
  if (*(char *)((int)puVar3 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)(puVar3 + 1),*(undefined4 *)((int)puVar3 + 0xc));
  }
  else {
    iStack_c0 = *(int *)(puVar3 + 2);
    uStack_c8 = puVar3[1];
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_178 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_190._1_7_ = uStack_b7;
  auStack_190[0] = uStack_b8;
  auStack_190._8_8_ = uStack_b0;
  uStack_168 = CONCAT44(uStack_8c,uStack_90);
  uStack_180 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_178;
  unnamed_function_7016(auStack_28,&uStack_168,auStack_190);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 5;
  uStack_d0 = 0x13564b;
  uStack_f8 = 2;
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_198 = 0x50013564b;
  uStack_1c0 = CONCAT71(uStack_f7,2);
  uStack_1b0 = 0;
  auStack_1a8 = ZEXT816(0);
  dStack_1b8 = (double)*(uint *)(*param2 + 0x34);
  dStack_f0 = dStack_1b8;
  unnamed_function_7016(auStack_28,&uStack_198,&uStack_1c0);
  uStack_fc = 0xc;
  uStack_100 = 0x1430f4;
  uStack_1c8 = 0xc001430f4;
  unnamed_function_6993(&uStack_1c8,auStack_28);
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



/* F233   WASM index 233  Address 0x8005241a */

void unnamed_function_233(int *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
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
  auStack_128 = ZEXT816(0);
  uStack_138 = *puVar3;
  piStack_8 = piStack_4 + 3;
  uStack_118 = 0x3001384fa;
  uStack_140 = CONCAT71(uStack_57,2);
  uStack_130 = 0;
  uStack_50 = uStack_138;
  auStack_40 = auStack_128;
  unnamed_function_7016(auStack_28,&uStack_118,&uStack_140);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_168 = ZEXT816(0);
  auStack_158 = ZEXT816(0);
  uStack_148 = 0x20013c8de;
  uStack_170 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_148,&uStack_170);
  uStack_8c = 4;
  uStack_90 = 0x1439bf;
  if (*(char *)((int)puVar3 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)(puVar3 + 1),*(undefined4 *)((int)puVar3 + 0xc));
  }
  else {
    iStack_c0 = *(int *)(puVar3 + 2);
    uStack_c8 = puVar3[1];
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_188 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_1a0._1_7_ = uStack_b7;
  auStack_1a0[0] = uStack_b8;
  auStack_1a0._8_8_ = uStack_b0;
  uStack_178 = CONCAT44(uStack_8c,uStack_90);
  uStack_190 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_188;
  unnamed_function_7016(auStack_28,&uStack_178,auStack_1a0);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uStack_cc = 5;
  uStack_d0 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_108,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_100 = *(int *)(param2 + 1);
    uStack_108 = *param2;
  }
  uStack_f0 = 0;
  uStack_f8 = 3;
  puStack_e4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_e4 = 0x174328;
  *(undefined8 *)(puStack_e4 + 1) = 0;
  puStack_e4[5] = iStack_100;
  *(undefined8 *)(puStack_e4 + 3) = uStack_108;
  auStack_1b8 = ZEXT816(0);
  puStack_e8 = puStack_e4 + 3;
  uStack_108 = 0;
  iStack_100 = 0;
  auStack_1d0._1_7_ = uStack_f7;
  auStack_1d0[0] = uStack_f8;
  auStack_1d0._8_8_ = uStack_f0;
  uStack_1a8 = CONCAT44(uStack_cc,uStack_d0);
  uStack_1c0 = CONCAT44(puStack_e4,puStack_e8);
  auStack_e0 = auStack_1b8;
  unnamed_function_7016(auStack_28,&uStack_1a8,auStack_1d0);
  if (iStack_100 < 0) {
    unnamed_function_14769((undefined4)uStack_108);
  }
  uStack_10c = 0xc;
  uStack_110 = 0x1430f4;
  uStack_1d8 = 0xc001430f4;
  unnamed_function_6993(&uStack_1d8,auStack_28);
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



/* F234   WASM index 234  Address 0x80052962 */

void unnamed_function_234(void)

{
  export::_ZNSt3__222__libcpp_verbose_abortEPKcz(0x145072,0);
  do {
    halt_trap();
  } while( true );
}



/* F235   WASM index 235  Address 0x80052970 */

undefined8 * unnamed_function_235(undefined8 *param1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)export::_Znwm(8);
  *puVar1 = *param1;
  return puVar1;
}



/* F236   WASM index 236  Address 0x80052986 */

void unnamed_function_236(int param1)

{
  if (param1 != 0) {
    unnamed_function_14769(param1);
  }
  return;
}



/* F237   WASM index 237  Address 0x80052993 */

undefined8 * unnamed_function_237(undefined8 *param1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,*(undefined4 *)(param1 + 1),*(undefined4 *)((int)param1 + 0xc));
    return puVar1;
  }
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
  puVar1[1] = param1[1];
  return puVar1;
}



/* F238   WASM index 238  Address 0x800529e6 */

void unnamed_function_238(int param1)

{
  if (param1 != 0) {
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F239   WASM index 239  Address 0x80052a0d */

void unnamed_function_239(undefined4 param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  uStack_8 = 0x146997;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_38 = *(int *)(param2 + 1);
    uStack_40 = *param2;
  }
  uStack_28 = 0;
  auStack_30[0] = 3;
  piStack_1c = (int *)export::_Znwm(0x18);
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined8 *)(piStack_1c + 3) = uStack_40;
  piStack_1c[5] = iStack_38;
  _auStack_18 = ZEXT816(0);
  uStack_40 = 0;
  iStack_38 = 0;
  piStack_20 = piStack_1c + 3;
  uStack_48 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_48,auStack_30);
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
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F240   WASM index 240  Address 0x80052c0a */

void unnamed_function_240(undefined1 *param1,undefined1 *param2)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  
  uVar5 = *(undefined8 *)(param2 + 0x20);
  *(undefined8 *)(param2 + 0x20) = 0;
  auVar6 = *(undefined1 (*) [16])(param2 + 0x10);
  *(undefined1 (*) [16])(param2 + 0x10) = ZEXT816(0);
  uVar1 = *param2;
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(param2 + 8);
  *param1 = uVar1;
  piVar2 = *(int **)(param1 + 0x24);
  *(undefined8 *)(param1 + 0x20) = uVar5;
  piVar3 = *(int **)(param1 + 0x14);
  piVar4 = *(int **)(param1 + 0x1c);
  *(undefined1 (*) [16])(param1 + 0x10) = auVar6;
  if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F241   WASM index 241  Address 0x80052d6e */

void unnamed_function_241(undefined1 *param1,undefined1 *param2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  uVar2 = *(undefined4 *)(param2 + 0x10);
  uVar11 = *(undefined8 *)(param2 + 8);
  uVar1 = *param2;
  iVar3 = *(int *)(param2 + 0x14);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  uVar4 = *(undefined4 *)(param2 + 0x18);
  iVar5 = *(int *)(param2 + 0x1c);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = *(undefined4 *)(param2 + 0x20);
  iVar7 = *(int *)(param2 + 0x24);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x10) = uVar2;
  *(undefined8 *)(param1 + 8) = uVar11;
  *param1 = uVar1;
  *(undefined4 *)(param1 + 0x18) = uVar4;
  *(undefined4 *)(param1 + 0x20) = uVar6;
  piVar8 = *(int **)(param1 + 0x14);
  *(int *)(param1 + 0x14) = iVar3;
  piVar9 = *(int **)(param1 + 0x1c);
  *(int *)(param1 + 0x1c) = iVar5;
  piVar10 = *(int **)(param1 + 0x24);
  *(int *)(param1 + 0x24) = iVar7;
  if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F242   WASM index 242  Address 0x80052f1b */

void unnamed_function_242(undefined4 *param1,undefined4 *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  uint param2_00;
  undefined4 uVar4;
  char *param2_01;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  int iStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  char acStack_148 [20];
  int *piStack_134;
  int *piStack_12c;
  int *piStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 *puStack_110;
  int aiStack_10c [2];
  undefined1 *puStack_104;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  int iStack_10;
  undefined4 uStack_8;
  
  uVar6 = *param1;
  _auStack_18 = ZEXT816(0);
  uStack_8 = 0x3f800000;
  uStack_178 = *(undefined8 *)*param2;
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_150 = uStack_178;
  uStack_a8 = uStack_178;
  uStack_20 = uStack_178;
  unnamed_function_7018(acStack_148,&uStack_178,&uStack_120);
  iVar9 = uStack_120._4_4_;
  if (-1 < uStack_118._3_1_) {
    iVar9 = (int)uStack_118._3_1_;
  }
  if ((iVar9 == 0 && acStack_148[0] == '\x04') &&
     (iVar10 = unnamed_function_7011(acStack_148), iVar10 != 0)) {
    param2_00 = 0;
    do {
      uVar4 = unnamed_function_7012(acStack_148,param2_00);
      uStack_154 = 4;
      uStack_158 = 0x143d19;
      uStack_180 = 0x400143d19;
      param2_01 = (char *)unnamed_function_7014(uVar4,&uStack_180);
      if (*param2_01 == '\x03') {
        puVar7 = (undefined8 *)0x1c0b90;
        if (*param2_01 == '\x03') {
          puVar7 = *(undefined8 **)(param2_01 + 0x10);
        }
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_168,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
        }
        else {
          iStack_160 = *(int *)(puVar7 + 1);
          uStack_168 = *puVar7;
        }
      }
      else {
        unnamed_function_7024(&uStack_168,param2_01);
      }
      uStack_16c = 7;
      uStack_170 = 0x139ff5;
      uStack_188 = 0x700139ff5;
      uVar4 = unnamed_function_7014(uVar4,&uStack_188);
      puStack_110 = &uStack_168;
      puStack_104 = auStack_18;
      unnamed_function_2006(aiStack_10c,&puStack_104,puStack_110,&puStack_110);
      unnamed_function_241(aiStack_10c[0] + 0x18,uVar4);
      if (iStack_160 < 0) {
        unnamed_function_14769((undefined4)uStack_168);
      }
      uVar5 = unnamed_function_7011(acStack_148);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar5);
  }
  if ((piStack_124 != (int *)0x0) &&
     (iVar10 = piStack_124[1], piStack_124[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar10 = piStack_124[2];
    if ((iVar10 == 0) || (piStack_124[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(piStack_124);
    }
  }
  if ((piStack_12c != (int *)0x0) &&
     (iVar10 = piStack_12c[1], piStack_12c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar10 = piStack_12c[2];
    if ((iVar10 == 0) || (piStack_12c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(piStack_12c);
    }
  }
  if ((piStack_134 != (int *)0x0) &&
     (iVar10 = piStack_134[1], piStack_134[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
    iVar10 = piStack_134[2];
    if ((iVar10 == 0) || (piStack_134[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(piStack_134);
    }
  }
  if (uStack_118 < 0) {
    unnamed_function_14769((undefined4)uStack_120);
  }
  if (iVar9 != 0 || acStack_148[0] != '\x04') {
    puStack_48 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_48 + 0x1e) = 0;
    *puStack_48 = uRam0014491e;
    auVar1._14_2_ = uRam00144934;
    auVar1._0_14_ = auRam00144926;
    *(undefined1 (*) [16])(puStack_48 + 1) = auVar1;
    *(ulonglong *)((int)puStack_48 + 0x16) = CONCAT62(uRam00144936,uRam00144934);
    uStack_44 = 0x1e;
    iStack_40 = -0x7fffffe0;
    unnamed_function_244(uVar6,&puStack_48);
    if (iStack_40 < 0) {
      unnamed_function_14769(puStack_48);
    }
  }
  else {
    uStack_30 = 0;
    iStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    puStack_48 = (undefined8 *)CONCAT31(puStack_48._1_3_,5);
    piStack_24 = (int *)export::_Znwm(0x18);
    piStack_24[5] = 0;
    *piStack_24 = 0x174360;
    *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
    piStack_28 = piStack_24 + 3;
    for (piVar8 = (int *)iStack_10; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      uStack_78 = SUB168(*(undefined1 (*) [16])(piVar8 + 6),0);
      uStack_70 = SUB168(*(undefined1 (*) [16])(piVar8 + 6),8);
      uStack_68 = piVar8[10];
      iStack_64 = piVar8[0xb];
      iVar9 = (int)*(char *)((int)piVar8 + 0x13);
      iStack_4c = piVar8[3];
      if (-1 < iVar9) {
        iStack_4c = iVar9;
      }
      iStack_50 = piVar8[2];
      if (-1 < iVar9) {
        iStack_50 = (int)(piVar8 + 2);
      }
      if (iStack_64 != 0) {
        *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
      }
      uStack_60 = piVar8[0xc];
      iStack_5c = piVar8[0xd];
      uVar3 = *(undefined8 *)(piVar8 + 0xc);
      if (iStack_5c != 0) {
        *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
      }
      uStack_58 = piVar8[0xe];
      iStack_54 = piVar8[0xf];
      if (iStack_54 != 0) {
        *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
      }
      uStack_b0 = CONCAT44(iStack_4c,iStack_50);
      uStack_d8 = uStack_78;
      auStack_d0._8_4_ = uStack_68;
      auStack_d0._0_8_ = uStack_70;
      auStack_d0._12_4_ = iStack_64;
      auStack_c0._8_4_ = uStack_58;
      auStack_c0._0_8_ = uVar3;
      auStack_c0._12_4_ = iStack_54;
      unnamed_function_7016(&puStack_48,&uStack_b0,&uStack_d8);
    }
    unnamed_function_241(0x1df198,&puStack_48);
    uRam001df194 = 1;
    auStack_100._4_4_ = uStack_44;
    auStack_100._0_4_ = puStack_48;
    auStack_100._8_4_ = iStack_40;
    auStack_100._12_4_ = uStack_3c;
    uStack_90 = uStack_38;
    piStack_8c = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_88 = (undefined4)uStack_30;
    iStack_84 = (int)uStack_30._4_4_;
    if (uStack_30._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_30._4_4_ + 4) = *(int *)((int)uStack_30._4_4_ + 4) + 1;
    }
    piStack_80 = piStack_28;
    piStack_7c = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_e0 = CONCAT44(piStack_24,piStack_28);
    auStack_f0._4_4_ = piStack_34;
    auStack_f0._0_4_ = uStack_38;
    auStack_f0._8_4_ = (undefined4)uStack_30;
    auStack_f0._12_4_ = uStack_30._4_4_;
    auStack_a0 = auStack_100;
    unnamed_function_178(uVar6,auStack_100);
    piVar8 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  piVar8 = (int *)iStack_10;
  while (piVar8 != (int *)0x0) {
    iVar9 = *piVar8;
    unnamed_function_205(piVar8 + 2);
    unnamed_function_14769(piVar8);
    piVar8 = (int *)iVar9;
  }
  uVar6 = auStack_18._0_4_;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = stack0xffffffec;
  _auStack_18 = auVar2 << 0x20;
  if (uVar6 != 0) {
    unnamed_function_14769(uVar6);
  }
  return;
}



/* F243   WASM index 243  Address 0x80053646 */

void unnamed_function_243(undefined4 *param1,undefined8 *param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_244(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F244   WASM index 244  Address 0x800536b2 */

void unnamed_function_244(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[0] = '\x01';
    pcVar2[1] = '\x01';
    pcVar3 = pcVar2 + 0x30;
    if (pcVar2[0x3b] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x30));
      pcVar2[0x38] = '\0';
      pcVar2[0x39] = '\0';
      pcVar2[0x3a] = '\0';
      pcVar2[0x3b] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x38) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x48);
    *(undefined4 *)(iVar4 + 0x48) = 0;
    iVar5 = *(int *)(iVar4 + 0x4c);
    *(undefined8 *)(iVar4 + 0x4c) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x3c);
    iVar9 = *(int *)(iVar4 + 0x40);
    puVar1 = puVar6;
    if (iVar9 != 0) {
      puVar10 = puVar6 + iVar9 * 4;
      uVar7 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x3c);
    }
    *(int *)(iVar4 + 0x40) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x80053967:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x30);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x30);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x30);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x30);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x30);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar7 = iVar5 * 0x10 - 0x10;
        puVar1 = puVar6;
        if ((uVar7 & 0x10) == 0) {
          puVar1 = puVar6 + -4;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar7 != 0) {
          do {
            puVar6 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar6);
            }
            puVar1 = puVar6;
          } while (puVar6 != param1_00);
        }
        goto code_r0x80053967;
      }
    }
  }
  return;
}



/* F245   WASM index 245  Address 0x8005396e */

undefined4 * unnamed_function_245(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(8);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F246   WASM index 246  Address 0x800539a2 */

void unnamed_function_246(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 4);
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



/* F247   WASM index 247  Address 0x80053a06 */

undefined4 * unnamed_function_247(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F248   WASM index 248  Address 0x80053a63 */

void unnamed_function_248(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F249   WASM index 249  Address 0x80053b1d */

void unnamed_function_249(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    pcVar3 = pcVar2 + 4;
    if (pcVar2[0xf] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 4));
      pcVar2[0xc] = '\0';
      pcVar2[0xd] = '\0';
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0xc) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x1c);
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    iVar5 = *(int *)(iVar4 + 0x20);
    *(undefined8 *)(iVar4 + 0x20) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x28);
    iVar9 = *(int *)(iVar4 + 0x2c);
    puVar1 = puVar6;
    if (iVar9 != 0) {
      puVar10 = puVar6 + iVar9 * 4;
      uVar7 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x28);
    }
    *(int *)(iVar4 + 0x2c) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x80053dd1:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar7 = iVar5 * 0x10 - 0x10;
        puVar1 = puVar6;
        if ((uVar7 & 0x10) == 0) {
          puVar1 = puVar6 + -4;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar7 != 0) {
          do {
            puVar6 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar6);
            }
            puVar1 = puVar6;
          } while (puVar6 != param1_00);
        }
        goto code_r0x80053dd1;
      }
    }
  }
  return;
}



/* F250   WASM index 250  Address 0x80053dd8 */

void unnamed_function_250(int *param1,undefined4 param2)

{
  int param1_00;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param1_00 = *param1;
  unnamed_function_252(auStack_c,param2,param1_00 + 8);
  unnamed_function_249(param1_00,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F251   WASM index 251  Address 0x80053e23 */

void unnamed_function_251(undefined4 *param1,undefined4 param2)

{
  uint uVar1;
  undefined4 uStack_c;
  char cStack_1;
  
  uVar1 = (uint)uStack_c >> 0x10;
  uStack_c = CONCAT22((ushort)uVar1 & 0xff00,0x306d);
  cStack_1 = '\x02';
  unnamed_function_249(*param1,&uStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F252   WASM index 252  Address 0x80053e74 */

void unnamed_function_252(undefined4 *param1,undefined4 param2,int *param3)

{
  char *param1_00;
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_8;
  int iStack_4;
  
  iVar6 = (int)*(char *)((int)param3 + 0xb);
  iStack_4 = param3[1];
  if (-1 < iVar6) {
    iStack_4 = iVar6;
  }
  iStack_8 = *param3;
  if (-1 < iVar6) {
    iStack_8 = (int)param3;
  }
  uStack_20 = CONCAT44(iStack_4,iStack_8);
  param1_00 = (char *)unnamed_function_7014(param2,&uStack_20);
  iVar6 = unnamed_function_7010(param1_00);
  if (iVar6 == 0) {
    *(undefined1 *)((int)param1 + 2) = 0;
    *(undefined2 *)param1 = 0x306d;
    *(undefined1 *)((int)param1 + 0xb) = 2;
  }
  else {
    if (*param1_00 == '\x03') {
      puVar2 = *(undefined8 **)(param1_00 + 0x10);
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
      }
      else {
        uStack_10 = *(undefined4 *)(puVar2 + 1);
        uStack_18 = *puVar2;
      }
    }
    else {
      unnamed_function_7024(&uStack_18,param1_00);
    }
    iVar4 = (int)uStack_10._3_1_;
    iVar6 = uStack_18._4_4_;
    if (-1 < iVar4) {
      iVar6 = iVar4;
    }
    uVar3 = iVar6 + 1;
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar2 = (undefined8 *)uStack_18;
    if (uVar3 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar3;
    }
    else {
      puVar1 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar3 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar3;
      *param1 = puVar1;
      param1 = puVar1;
    }
    *(undefined1 *)param1 = 0x6d;
    if (iVar6 != 0) {
      puVar5 = puVar2;
      if (-1 < iVar4) {
        puVar5 = &uStack_18;
      }
      memory_copy(0,0,iVar6,puVar5,(undefined1 *)((int)param1 + 1));
    }
    ((undefined1 *)((int)param1 + 1))[iVar6] = 0;
    if (iVar4 < 0) {
      unnamed_function_14769(puVar2);
    }
  }
  return;
}



/* F253   WASM index 253  Address 0x80053ff6 */

undefined4 * unnamed_function_253(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (-1 < *(char *)((int)param1 + 0x13)) {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 2,param1[2],param1[3]);
  return puVar1;
}



/* F254   WASM index 254  Address 0x80054067 */

void unnamed_function_254(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar1 = *(int **)(param1 + 4);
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



/* F255   WASM index 255  Address 0x800540e5 */

void unnamed_function_255(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[0] = '\x01';
    pcVar2[1] = '\x01';
    pcVar3 = pcVar2 + 0x10;
    if (pcVar2[0x1b] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x10));
      pcVar2[0x18] = '\0';
      pcVar2[0x19] = '\0';
      pcVar2[0x1a] = '\0';
      pcVar2[0x1b] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x18) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x28);
    *(undefined4 *)(iVar4 + 0x28) = 0;
    iVar5 = *(int *)(iVar4 + 0x2c);
    *(undefined8 *)(iVar4 + 0x2c) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x1c);
    iVar9 = *(int *)(iVar4 + 0x20);
    puVar1 = puVar6;
    if (iVar9 != 0) {
      puVar10 = puVar6 + iVar9 * 4;
      uVar7 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x1c);
    }
    *(int *)(iVar4 + 0x20) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8005439a:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x10);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x10);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x10);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x10);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x10);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar7 = iVar5 * 0x10 - 0x10;
        puVar1 = puVar6;
        if ((uVar7 & 0x10) == 0) {
          puVar1 = puVar6 + -4;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar7 != 0) {
          do {
            puVar6 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar6);
            }
            puVar1 = puVar6;
          } while (puVar6 != param1_00);
        }
        goto code_r0x8005439a;
      }
    }
  }
  return;
}



/* F256   WASM index 256  Address 0x800543a1 */

void unnamed_function_256(undefined4 param1)

{
  return;
}



/* F257   WASM index 257  Address 0x800543a5 */

void unnamed_function_257(int *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int aiStack_c [2];
  char cStack_4;
  
  iVar1 = unnamed_function_169(0x1df200,param2);
  if (iVar1 == 0) {
    param1[0] = 0;
    param1[1] = 0;
    return;
  }
  if (*(int *)(iVar1 + 0x18) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar1 + 0x18));
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x14);
      if (iVar5 != 0) {
        iVar7 = (int)*(char *)(iVar5 + 0x43);
        iVar3 = *(int *)(iVar5 + 0x3c);
        if (-1 < iVar7) {
          iVar3 = iVar7;
        }
        iVar8 = (int)*(char *)((int)param3 + 0xb);
        iVar6 = param3[1];
        if (-1 < iVar8) {
          iVar6 = iVar8;
        }
        if (iVar3 == iVar6) {
          iVar6 = *(int *)(iVar5 + 0x38);
          if (-1 < iVar7) {
            iVar6 = iVar5 + 0x38;
          }
          piVar4 = (int *)*param3;
          if (-1 < iVar8) {
            piVar4 = param3;
          }
          iVar3 = unnamed_function_14743(iVar6,piVar4,iVar3);
          if (iVar3 == 0) {
            unnamed_function_170(aiStack_c,0x1df200,iVar1);
            iVar1 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (iVar1 != 0) {
              if (cStack_4 == '\x01') {
                piVar4 = *(int **)(iVar1 + 0x18);
                if ((piVar4 != (int *)0x0) &&
                   ((iVar3 = piVar4[2], iVar3 == 0 || (piVar4[2] = iVar3 + -1, iVar3 == 0)))) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
                if (*(char *)(iVar1 + 0x13) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
                }
              }
              unnamed_function_14769(iVar1);
            }
            param1[1] = (int)piVar2;
            *param1 = iVar5;
            return;
          }
        }
        param1[0] = 0;
        param1[1] = 0;
        goto code_r0x800544dd;
      }
    }
  }
  unnamed_function_170(aiStack_c,0x1df200,iVar1);
  iVar1 = aiStack_c[0];
  aiStack_c[0] = 0;
  if (iVar1 != 0) {
    if (cStack_4 == '\x01') {
      piVar4 = *(int **)(iVar1 + 0x18);
      if ((piVar4 != (int *)0x0) &&
         ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
      if (*(char *)(iVar1 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
      }
    }
    unnamed_function_14769(iVar1);
  }
  param1[0] = 0;
  param1[1] = 0;
  if (piVar2 == (int *)0x0) {
    return;
  }
code_r0x800544dd:
  iVar1 = piVar2[1];
  piVar2[1] = iVar1 + -1;
  if (iVar1 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F258   WASM index 258  Address 0x800545bf */

void unnamed_function_258(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    piVar7 = *(int **)(pcVar2 + 8);
    *(undefined8 *)(pcVar2 + 4) = *param2;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar8 = *param1;
    param1_00 = *(undefined4 **)(iVar8 + 0x18);
    *(undefined4 *)(iVar8 + 0x18) = 0;
    iVar3 = *(int *)(iVar8 + 0x1c);
    *(undefined8 *)(iVar8 + 0x1c) = 0;
    puVar4 = *(undefined4 **)(iVar8 + 0x24);
    iVar9 = *(int *)(iVar8 + 0x28);
    puVar1 = puVar4;
    if (iVar9 != 0) {
      puVar10 = puVar4 + iVar9 * 4;
      uVar5 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar4);
      }
      puVar1 = *(undefined4 **)(iVar8 + 0x24);
    }
    *(int *)(iVar8 + 0x28) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x800548dd:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar8 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar5 = iVar3 * 0x10 - 0x10;
        puVar1 = puVar4;
        if ((uVar5 & 0x10) == 0) {
          puVar1 = puVar4 + -4;
          if (*(uint *)(puVar4[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar5 != 0) {
          do {
            puVar4 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
            }
            puVar1 = puVar4;
          } while (puVar4 != param1_00);
        }
        goto code_r0x800548dd;
      }
    }
  }
  else {
    piVar7 = *(int **)((int)param2 + 4);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  return;
}



/* F259   WASM index 259  Address 0x800548e5 */

void unnamed_function_259(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (((dRam001df1f0 != 0.0) && (iVar1 = unnamed_function_172(0x1df214,param2), iVar1 == 0)) &&
     ((bRam001df1f8 & 1) != 0)) {
    puVar2 = (undefined4 *)export::_Znwm(0x34);
    *puVar2 = 0x17439c;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    piVar3 = (int *)export::_Znwm(0x18);
    piVar3[4] = 0;
    piVar3[5] = 0;
    *piVar3 = 0x1745c0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar4 = (int *)export::_Znwm(0x1c);
    *piVar4 = 0x1745dc;
    piVar4[1] = 1;
    piVar4[2] = 0;
    puVar2[1] = puVar2[1] + 1;
    piVar3[1] = piVar3[1] + 1;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = piVar4;
    puVar5[4] = piVar4 + 3;
    puVar5[3] = piVar3;
    puVar5[2] = piVar3 + 4;
    puVar5[1] = puVar2;
    *puVar5 = puVar2 + 3;
    piVar4[6] = 0x174600;
    piVar4[5] = 0x11;
    piVar4[3] = (int)puVar5;
    unnamed_function_265(piVar4 + 3);
    iVar1 = piVar4[1];
    piVar4[1] = iVar1 + -1;
    if (iVar1 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar1 = piVar3[1];
    piVar3[1] = iVar1 + -1;
    if (iVar1 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    return;
  }
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *puVar2 = 0x17439c;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  unnamed_function_192(param1);
  return;
}



/* F260   WASM index 260  Address 0x80054b2b */

/* WARNING: Removing unreachable block (ram,0x80054eaf) */

void unnamed_function_260(int *param1,undefined4 param2)

{
  int *piVar1;
  char *pcVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined4 *param1_00;
  undefined4 uVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint param1_01;
  undefined8 *puVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  int *piStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  int iStack_10c;
  undefined8 *puStack_108;
  int iStack_104;
  char *pcStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 ***pppuStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  uint *puStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  int iStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  int iStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined8 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  puVar11 = (undefined8 *)*param1;
  unnamed_function_270(puVar11,0x147619,0.0,0.0);
  piVar5 = (int *)export::_Znwm(0x10);
  piVar5[3] = 0;
  *piVar5 = 0x174618;
  piVar5[1] = 0;
  piVar5[2] = 0;
  piVar12 = piVar5 + 3;
  puVar17 = (undefined8 *)((int)puVar11 + 0x1c);
  iVar6 = unnamed_function_169(0x1df380,puVar17);
  if (iVar6 == 0) {
    iVar21 = (int)*(char *)((int)puVar11 + 0x27);
    iVar6 = *(int *)(puVar11 + 4);
    if (-1 < iVar21) {
      iVar6 = iVar21;
    }
    uVar14 = iVar6 + 0x12;
    if (0x7fffffee < uVar14) goto code_r0x800553a0;
    puVar9 = *(undefined8 **)puVar17;
    if (uVar14 < 0xb) {
      uStack_e4 = CONCAT13((char)uVar14,(undefined3)uStack_e4);
      ppppuVar7 = &pppuStack_ec;
    }
    else {
      ppppuVar7 = (undefined4 ****)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_e4 = (uVar14 & 0x7ffffff0) + 0x80000010;
      pppuStack_ec = ppppuVar7;
      uStack_e8 = uVar14;
    }
    if (iVar6 != 0) {
      if (-1 < iVar21) {
        puVar9 = puVar17;
      }
      memory_copy(0,0,iVar6,puVar9,ppppuVar7);
    }
    pauVar13 = (undefined1 (*) [16])(iVar6 + (int)ppppuVar7);
    pauVar13[1][2] = 0;
    *(undefined2 *)pauVar13[1] = uRam001429fc;
    *pauVar13 = auRam001429ec;
    piStack_4 = (int *)export::_Znwm(0x3c);
    *piStack_4 = 0x17470c;
    piStack_4[1] = 0;
    piStack_4[2] = 0;
    *(undefined1 (*) [16])(piStack_4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4 + 0xb) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_e0 = CONCAT44(uStack_e8,pppuStack_ec);
    uStack_d8 = uStack_e4;
    unnamed_function_275(&piStack_8,&uStack_e0);
    if ((int)uStack_d8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_e0);
    }
  }
  else {
    piVar8 = (int *)export::_Znwm(0x3c);
    *piVar8 = 0x17470c;
    piVar8[1] = 0;
    piVar8[2] = 0;
    *(undefined1 (*) [16])(piVar8 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar8 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar8 + 0xb) = ZEXT816(0);
    piVar18 = piVar8 + 3;
    iVar19 = (int)*(char *)(iVar6 + 0x1f);
    iVar21 = *(int *)(iVar6 + 0x18);
    if (-1 < iVar19) {
      iVar21 = iVar19;
    }
    uVar14 = iVar21 + 2;
    piStack_8 = piVar18;
    piStack_4 = piVar8;
    if (0x7fffffee < uVar14) {
code_r0x800553a0:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar15 = *(int *)(iVar6 + 0x14);
    if (uVar14 < 0xb) {
      uStack_d8 = CONCAT13((char)uVar14,(undefined3)uStack_d8);
      puVar9 = &uStack_e0;
    }
    else {
      puVar9 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_d8 = (uVar14 & 0x7ffffff0) + 0x80000010;
      uStack_e0 = CONCAT44(uVar14,puVar9);
    }
    *(undefined2 *)puVar9 = 0x2f67;
    if (iVar21 != 0) {
      if (-1 < iVar19) {
        iVar15 = iVar6 + 0x14;
      }
      memory_copy(0,0,iVar21,iVar15,(undefined2 *)((int)puVar9 + 2));
    }
    *(undefined1 *)((int)puVar9 + 2 + iVar21) = 0;
    uVar14 = (uStack_d8 & 0x7fffffff) - 1;
    iVar21 = (int)uStack_d8._3_1_;
    if (-1 < iVar21) {
      uVar14 = 10;
    }
    iVar19 = uStack_e0._4_4_;
    if (-1 < iVar21) {
      iVar19 = iVar21;
    }
    if (uVar14 - iVar19 < 4) {
      uVar16 = iVar19 + 4;
      if (0x7fffffee < uVar16) goto code_r0x800553a0;
      uVar20 = uVar16;
      if (uVar16 <= uVar14 << 1) {
        uVar20 = uVar14 << 1;
      }
      param1_01 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        param1_01 = (uVar20 & 0x7ffffff0) + 0x10;
      }
      iVar15 = export::_Znwm(param1_01);
      if (iVar19 != 0) {
        puVar9 = (undefined8 *)uStack_e0;
        if (-1 < iVar21) {
          puVar9 = &uStack_e0;
        }
        memory_copy(0,0,iVar19,puVar9,iVar15);
      }
      *(undefined1 *)(uVar16 + iVar15) = 0;
      *(undefined4 *)(iVar19 + iVar15) = 0x6766662e;
      if (iVar21 < 0) {
        unnamed_function_14769((undefined8 *)uStack_e0);
      }
      uStack_e0 = CONCAT44(uVar16,iVar15);
      uStack_d8 = param1_01 | 0x80000000;
    }
    else {
      puVar9 = (undefined8 *)uStack_e0;
      if (-1 < iVar21) {
        puVar9 = &uStack_e0;
      }
      *(undefined4 *)((int)puVar9 + iVar19) = 0x6766662e;
      iVar19 = iVar19 + 4;
      if ((int)uStack_d8 < 0) {
        uStack_e0 = CONCAT44(iVar19,(undefined8 *)uStack_e0);
      }
      else {
        uStack_d8 = CONCAT13((char)iVar19,(undefined3)uStack_d8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar19 + (int)puVar9) = 0;
    }
    uStack_f0 = uStack_d8;
    uStack_f8 = uStack_e0;
    unnamed_function_327(iVar6 + 0x14);
    iVar6 = (int)uStack_f0._3_1_;
    iStack_104 = uStack_f8._4_4_;
    if (-1 < iVar6) {
      iStack_104 = iVar6;
    }
    puStack_108 = (undefined8 *)uStack_f8;
    if (-1 < iVar6) {
      puStack_108 = &uStack_f8;
    }
    uStack_148 = CONCAT44(iStack_104,puStack_108);
    unnamed_function_7004(&pcStack_100,0x14,&uStack_148,0,0);
    piVar8[1] = piVar8[1] + 1;
    uStack_130._0_4_ = piVar18;
    uStack_130._4_4_ = piVar8;
    if (*(char *)((int)puVar11 + 0x27) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_128,*(undefined4 *)puVar17,*(undefined4 *)(puVar11 + 4));
    }
    else {
      iStack_120 = *(int *)((int)puVar11 + 0x24);
      uStack_128 = *puVar17;
    }
    piVar1 = uStack_130._4_4_;
    piVar4 = (int *)uStack_130;
    iStack_10c = 0x17486c;
    uStack_110 = 0x89;
    piStack_11c = piVar12;
    puStack_118 = (undefined4 *)export::_Znwm(0x18);
    puStack_118[1] = piVar1;
    *puStack_118 = piVar4;
    uStack_130 = 0;
    if (iStack_120 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_118 + 2,(undefined4)uStack_128,uStack_128._4_4_);
      piVar4 = piStack_11c;
    }
    else {
      puStack_118[4] = iStack_120;
      *(undefined8 *)(puStack_118 + 2) = uStack_128;
      piVar4 = piVar12;
    }
    pcVar2 = pcStack_100;
    puStack_118[5] = piVar4;
    if (*pcStack_100 == '\x01') {
      if (pcStack_100[1] == '\0') {
        (**(code **)((ulonglong)uStack_110 * 4))(&puStack_118,pcStack_100 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_100 + 0x1c) == *(int *)(pcStack_100 + 0x20)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_100 + 0x18,&puStack_118);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_100 + 0x18) + *(int *)(pcStack_100 + 0x1c) * 0x10);
        *puVar9 = CONCAT44(uStack_114,puStack_118);
        *(uint *)(puVar9 + 1) = uStack_110;
        *(int *)((int)puVar9 + 0xc) = iStack_10c;
        if (*(int *)(iStack_10c + 4) != 0) {
          uStack_110 = 0;
          iStack_10c = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar9 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    piVar8[1] = piVar8[1] + 1;
    iVar6 = 0x17487c;
    iStack_134 = 0x17487c;
    uStack_138 = 0x8a;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = piVar8;
    *param1_00 = piVar18;
    puStack_140 = param1_00;
    if (*pcStack_100 == '\x01') {
      if (pcStack_100[1] == '\x01') {
        if (pcStack_100[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_e0,*(undefined4 *)(pcStack_100 + 0xc),
                     *(undefined4 *)(pcStack_100 + 0x10));
        }
        else {
          uStack_d8 = *(uint *)(pcStack_100 + 0x14);
          uStack_e0 = *(undefined8 *)(pcStack_100 + 0xc);
        }
        unnamed_function_275(param1_00,&uStack_e0);
        if ((int)uStack_d8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_e0);
        }
      }
    }
    else {
      if (*(int *)(pcStack_100 + 0x28) == *(int *)(pcStack_100 + 0x2c)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_100 + 0x24,&puStack_140);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_100 + 0x24) + *(int *)(pcStack_100 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar9 + 0xc) = 0x17487c;
        *puVar9 = CONCAT44(uStack_13c,param1_00);
        *(undefined4 *)(puVar9 + 1) = 0x8a;
        iStack_134 = 0x1743cc;
        uStack_138 = 0;
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcStack_100 + 0x28) = (int)puVar9 - *(int *)(pcStack_100 + 0x24) >> 4;
      iVar6 = iStack_134;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_140);
    }
    if (*(uint *)(iStack_10c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(puStack_118);
    }
    if (iStack_120 < 0) {
      unnamed_function_14769((undefined4)uStack_128);
    }
    piVar8 = uStack_130._4_4_;
    if ((uStack_130._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
      iVar6 = piVar8[2];
      if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar6 = piStack_fc[2];
      if ((iVar6 == 0) || (piStack_fc[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
      }
    }
    if ((int)uStack_f0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_f8);
    }
  }
  uStack_98 = *puVar11;
  uStack_90 = *(undefined4 *)(puVar11 + 1);
  puStack_8c = *(uint **)((int)puVar11 + 0xc);
  if (*puStack_8c != 0) {
    uVar10 = (**(code **)((ulonglong)*puStack_8c * 4))((int)uStack_98);
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar10);
  }
  if (*(char *)((int)puVar11 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)(puVar11 + 2),*(undefined4 *)((int)puVar11 + 0x14));
  }
  else {
    iStack_80 = *(int *)(puVar11 + 3);
    uStack_88 = puVar11[2];
  }
  iVar6 = *(int *)((int)puVar11 + 0x2c);
  uStack_7c = puVar11[5];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (*(char *)((int)puVar11 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_74,*(undefined4 *)(puVar11 + 6),*(undefined4 *)((int)puVar11 + 0x34));
  }
  else {
    iStack_6c = *(int *)(puVar11 + 7);
    uStack_74 = puVar11[6];
  }
  if (*(char *)((int)puVar11 + 0x47) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)((int)puVar11 + 0x3c),*(undefined4 *)(puVar11 + 8));
  }
  else {
    iStack_60 = *(int *)((int)puVar11 + 0x44);
    uStack_68 = *(undefined8 *)((int)puVar11 + 0x3c);
  }
  iVar6 = *(int *)((int)puVar11 + 0x4c);
  uStack_5c = puVar11[9];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (*(char *)((int)puVar11 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_54,*(undefined4 *)((int)puVar11 + 0x1c),*(undefined4 *)(puVar11 + 4));
  }
  else {
    iStack_4c = *(int *)((int)puVar11 + 0x24);
    uStack_54 = *puVar17;
  }
  piVar5[1] = piVar5[1] + 1;
  uStack_48 = CONCAT44(piVar5,piVar12);
  if (*(char *)((int)puVar11 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)(puVar11 + 10),*(undefined4 *)((int)puVar11 + 0x54));
  }
  else {
    uStack_38 = *(undefined4 *)(puVar11 + 0xb);
    uStack_40 = puVar11[10];
  }
  if (*(char *)((int)puVar11 + 0x67) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_34,*(undefined4 *)((int)puVar11 + 0x5c),*(undefined4 *)(puVar11 + 0xc));
  }
  else {
    iStack_2c = *(int *)((int)puVar11 + 100);
    uStack_34 = *(undefined8 *)((int)puVar11 + 0x5c);
  }
  iVar6 = *(int *)((int)puVar11 + 0x6c);
  auStack_28._0_8_ = puVar11[0xd];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  auStack_28._8_4_ = *(undefined4 *)(puVar11 + 0xe);
  auStack_28._12_4_ = *(int *)((int)puVar11 + 0x74);
  if (auStack_28._12_4_ != 0) {
    *(int *)(auStack_28._12_4_ + 4) = *(int *)(auStack_28._12_4_ + 4) + 1;
  }
  iStack_c = 0x174648;
  uStack_10 = 0x12;
  puVar17 = (undefined8 *)export::_Znwm(0x80);
  *puVar17 = uStack_98;
  *(undefined4 *)(puVar17 + 1) = uStack_90;
  *(uint **)((int)puVar17 + 0xc) = puStack_8c;
  if (puStack_8c[1] != 0) {
    uStack_90 = 0;
    puStack_8c = (uint *)0x1743cc;
  }
  if (iStack_80 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar17 + 2,(undefined4)uStack_88,uStack_88._4_4_);
  }
  else {
    *(int *)(puVar17 + 3) = iStack_80;
    puVar17[2] = uStack_88;
  }
  *(undefined8 *)((int)puVar17 + 0x1c) = uStack_7c;
  uStack_7c = 0;
  if (iStack_6c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar17 + 0x24),(undefined4)uStack_74,uStack_74._4_4_);
  }
  else {
    *(int *)((int)puVar17 + 0x2c) = iStack_6c;
    *(undefined8 *)((int)puVar17 + 0x24) = uStack_74;
  }
  if (iStack_60 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar17 + 6,(undefined4)uStack_68,uStack_68._4_4_);
  }
  else {
    *(int *)(puVar17 + 7) = iStack_60;
    puVar17[6] = uStack_68;
  }
  *(undefined8 *)((int)puVar17 + 0x3c) = uStack_5c;
  uStack_5c = 0;
  if (iStack_4c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar17 + 0x44),(undefined4)uStack_54,uStack_54._4_4_);
  }
  else {
    *(int *)((int)puVar17 + 0x4c) = iStack_4c;
    *(undefined8 *)((int)puVar17 + 0x44) = uStack_54;
  }
  uVar10 = uStack_38;
  uVar3 = uStack_40;
  puVar17[10] = uStack_48;
  uStack_40 = 0;
  puVar17[0xb] = uVar3;
  uStack_38 = 0;
  *(undefined4 *)(puVar17 + 0xc) = uVar10;
  uStack_48 = 0;
  if (iStack_2c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar17 + 100),(undefined4)uStack_34,uStack_34._4_4_);
  }
  else {
    *(int *)((int)puVar17 + 0x6c) = iStack_2c;
    *(undefined8 *)((int)puVar17 + 100) = uStack_34;
  }
  piVar12 = piStack_8;
  *(undefined1 (*) [16])(puVar17 + 0xe) = auStack_28;
  auStack_28 = ZEXT816(0);
  puStack_18 = puVar17;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,piStack_8 + 1);
    }
  }
  else {
    if (piStack_8[7] == piStack_8[8]) {
      puVar9 = (undefined8 *)unnamed_function_180(piStack_8 + 6,&puStack_18);
    }
    else {
      puVar9 = (undefined8 *)(piStack_8[6] + piStack_8[7] * 0x10);
      *puVar9 = CONCAT44(uStack_14,puVar17);
      *(uint *)(puVar9 + 1) = uStack_10;
      *(int *)((int)puVar9 + 0xc) = iStack_c;
      if (*(int *)(iStack_c + 4) != 0) {
        uStack_10 = 0;
        iStack_c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    piVar12[7] = (int)puVar9 - piVar12[6] >> 4;
  }
  iVar6 = *(int *)((int)puVar11 + 0x2c);
  uStack_d0 = puVar11[5];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (*(char *)((int)puVar11 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)(puVar11 + 6),*(undefined4 *)((int)puVar11 + 0x34));
  }
  else {
    iStack_c0 = *(int *)(puVar11 + 7);
    uStack_c8 = puVar11[6];
  }
  if (*(char *)((int)puVar11 + 0x47) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_bc,*(undefined4 *)((int)puVar11 + 0x3c),*(undefined4 *)(puVar11 + 8));
  }
  else {
    iStack_b4 = *(int *)((int)puVar11 + 0x44);
    uStack_bc = *(undefined8 *)((int)puVar11 + 0x3c);
  }
  iVar6 = *(int *)((int)puVar11 + 0x4c);
  uStack_b0 = puVar11[9];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_9c = 0x1746c8;
  uStack_a0 = 0xc;
  puVar11 = (undefined8 *)export::_Znwm(0x28);
  *puVar11 = uStack_d0;
  uStack_d0 = 0;
  if (iStack_c0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar11 + 1,(undefined4)uStack_c8,uStack_c8._4_4_);
  }
  else {
    *(int *)(puVar11 + 2) = iStack_c0;
    puVar11[1] = uStack_c8;
  }
  if (iStack_b4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar11 + 0x14),(undefined4)uStack_bc,uStack_bc._4_4_);
  }
  else {
    *(int *)((int)puVar11 + 0x1c) = iStack_b4;
    *(undefined8 *)((int)puVar11 + 0x14) = uStack_bc;
  }
  piVar12 = piStack_8;
  puVar11[4] = uStack_b0;
  uStack_b0 = 0;
  puStack_a8 = puVar11;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\x01') {
      (**(code **)((ulonglong)uStack_a0 * 4))(&puStack_a8,piStack_8 + 3);
    }
  }
  else {
    if (piStack_8[10] == piStack_8[0xb]) {
      puVar17 = (undefined8 *)unnamed_function_180(piStack_8 + 9,&puStack_a8);
    }
    else {
      puVar17 = (undefined8 *)(piStack_8[9] + piStack_8[10] * 0x10);
      *puVar17 = CONCAT44(uStack_a4,puVar11);
      *(uint *)(puVar17 + 1) = uStack_a0;
      *(int *)((int)puVar17 + 0xc) = iStack_9c;
      if (*(int *)(iStack_9c + 4) != 0) {
        uStack_a0 = 0;
        iStack_9c = 0x1743cc;
      }
      puVar17 = puVar17 + 2;
    }
    piVar12[10] = (int)puVar17 - piVar12[9] >> 4;
  }
  if (*(uint *)(iStack_9c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(puStack_a8);
  }
  piVar12 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (iStack_b4 < 0) {
    unnamed_function_14769((undefined4)uStack_bc);
  }
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  piVar12 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
  }
  unnamed_function_272(&uStack_98);
  piVar12 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  iVar6 = piVar5[1];
  piVar5[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F261   WASM index 261  Address 0x80055cba */

undefined4 * unnamed_function_261(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x1d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1b];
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
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    unnamed_function_14769(param1[0x14]);
  }
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x47) < '\0') {
    unnamed_function_14769(param1[0xf]);
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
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
  if (*(uint *)(param1[3] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
  }
  return param1;
}



/* F262   WASM index 262  Address 0x80055ec3 */

void unnamed_function_262(int *param1,int *param2)

{
  char *pcVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 param1_00;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *param1_01;
  uint uVar8;
  undefined1 auStack_1ac [116];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined1 auStack_128 [128];
  int iStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  char *pcStack_94;
  int *piStack_90;
  undefined4 ***pppuStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  uint *puStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_1;
  
  puVar5 = (undefined8 *)*param1;
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_80,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    uStack_78 = *(undefined4 *)(puVar5 + 1);
    uStack_80 = *puVar5;
  }
  if (*(char *)((int)puVar5 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_74,*(undefined4 *)((int)puVar5 + 0xc),*(undefined4 *)(puVar5 + 2));
  }
  else {
    uStack_6c = *(undefined4 *)((int)puVar5 + 0x14);
    uStack_74 = *(undefined8 *)((int)puVar5 + 0xc);
  }
  uStack_68 = *(undefined4 *)(puVar5 + 3);
  iStack_64 = *(int *)((int)puVar5 + 0x1c);
  if (iStack_64 != 0) {
    *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
  }
  uStack_60 = *(undefined4 *)(puVar5 + 4);
  iStack_5c = *(int *)((int)puVar5 + 0x24);
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  uStack_58 = *(undefined4 *)(puVar5 + 5);
  iStack_54 = *(int *)((int)puVar5 + 0x2c);
  if (iStack_54 != 0) {
    *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
  }
  uStack_50 = puVar5[6];
  uStack_48 = *(undefined4 *)(puVar5 + 7);
  puStack_44 = *(uint **)((int)puVar5 + 0x3c);
  if (*puStack_44 != 0) {
    uVar7 = (**(code **)((ulonglong)*puStack_44 * 4))((int)uStack_50);
    uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
  }
  if (*(char *)((int)puVar5 + 0x4b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)(puVar5 + 8),*(undefined4 *)((int)puVar5 + 0x44));
  }
  else {
    uStack_38 = *(undefined4 *)(puVar5 + 9);
    uStack_40 = puVar5[8];
  }
  uStack_34 = *(undefined4 *)((int)puVar5 + 0x4c);
  iStack_30 = *(int *)(puVar5 + 10);
  if (iStack_30 != 0) {
    *(int *)(iStack_30 + 4) = *(int *)(iStack_30 + 4) + 1;
  }
  if (*(char *)((int)puVar5 + 0x5f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_2c,*(undefined4 *)((int)puVar5 + 0x54),*(undefined4 *)(puVar5 + 0xb));
  }
  else {
    uStack_24 = *(undefined4 *)((int)puVar5 + 0x5c);
    uStack_2c = *(undefined8 *)((int)puVar5 + 0x54);
  }
  if (*(char *)((int)puVar5 + 0x6b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)(puVar5 + 0xc),*(undefined4 *)((int)puVar5 + 100));
  }
  else {
    uStack_18 = *(undefined4 *)(puVar5 + 0xd);
    uStack_20 = puVar5[0xc];
  }
  uStack_14 = *(undefined4 *)((int)puVar5 + 0x6c);
  iStack_10 = *(int *)(puVar5 + 0xe);
  if (iStack_10 != 0) {
    *(int *)(iStack_10 + 4) = *(int *)(iStack_10 + 4) + 1;
  }
  uVar6 = ((undefined4 *)*param2)[1];
  if (uVar6 < 0x7fffffef) {
    uVar7 = *(undefined4 *)*param2;
    if (uVar6 < 0xb) {
      uStack_84 = CONCAT13((char)uVar6,(undefined3)uStack_84);
      ppppuVar3 = &pppuStack_8c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_84 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_8c = ppppuVar3;
      uStack_88 = uVar6;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,uVar7,ppppuVar3);
    }
    *(undefined1 *)((int)ppppuVar3 + uVar6) = 0;
    uVar8 = (uint)uStack_84._3_1_;
    uVar6 = uStack_88;
    if (-1 < (int)uVar8) {
      uVar6 = uVar8;
    }
    if (uVar6 == 0) {
      unnamed_function_177(&pcStack_94);
      iVar4 = unnamed_function_282(auStack_128,&uStack_80);
      param1_01 = (undefined8 *)(iVar4 + 0x74);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_01,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        *(undefined4 *)(iVar4 + 0x7c) = *(undefined4 *)(puVar5 + 1);
        *param1_01 = *puVar5;
      }
      iStack_9c = 0x174698;
      uStack_a0 = 0x13;
      uVar7 = export::_Znwm(0x80);
      iStack_a8 = unnamed_function_284(uVar7,iVar4);
      if (*(char *)(iVar4 + 0x7f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)(iStack_a8 + 0x74),*(undefined4 *)(iVar4 + 0x74),
                   *(undefined4 *)(iVar4 + 0x78));
      }
      else {
        *(undefined4 *)(iStack_a8 + 0x7c) = *(undefined4 *)(iVar4 + 0x7c);
        *(undefined8 *)(iStack_a8 + 0x74) = *param1_01;
      }
      pcVar1 = pcStack_94;
      if (*pcStack_94 == '\x01') {
        if (pcStack_94[1] == '\0') {
          (**(code **)((ulonglong)uStack_a0 * 4))(&iStack_a8,pcStack_94 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_94 + 0x40) == *(int *)(pcStack_94 + 0x44)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_94 + 0x3c,&iStack_a8);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_94 + 0x3c) + *(int *)(pcStack_94 + 0x40) * 0x10);
          *puVar5 = CONCAT44(uStack_a4,iStack_a8);
          *(uint *)(puVar5 + 1) = uStack_a0;
          *(int *)((int)puVar5 + 0xc) = iStack_9c;
          if (*(int *)(iStack_9c + 4) != 0) {
            uStack_a0 = 0;
            iStack_9c = 0x1743cc;
          }
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar1 + 0x40) = (int)puVar5 - *(int *)(pcVar1 + 0x3c) >> 4;
      }
      iVar2 = 0x1746a8;
      uVar7 = unnamed_function_282(auStack_1ac,&uStack_80);
      iStack_12c = 0x1746a8;
      uStack_130 = 0x14;
      param1_00 = export::_Znwm(0x74);
      uStack_138 = unnamed_function_284(param1_00,uVar7);
      if (*pcStack_94 == '\x01') {
        if (pcStack_94[1] == '\x01') {
          uStack_a = 0;
          uStack_c = 0x306d;
          uStack_1 = 2;
          unnamed_function_281(uStack_138,&uStack_c);
        }
      }
      else {
        if (*(int *)(pcStack_94 + 0x4c) == *(int *)(pcStack_94 + 0x50)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_94 + 0x48,&uStack_138);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_94 + 0x48) + *(int *)(pcStack_94 + 0x4c) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x1746a8;
          *puVar5 = CONCAT44(uStack_134,uStack_138);
          *(undefined4 *)(puVar5 + 1) = 0x14;
          iStack_12c = 0x1743cc;
          uStack_130 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_94 + 0x4c) = (int)puVar5 - *(int *)(pcStack_94 + 0x48) >> 4;
        iVar2 = iStack_12c;
      }
      if (*(uint *)(iVar2 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(uStack_138);
      }
      unnamed_function_264(uVar7);
      if (*(uint *)(iStack_9c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(iStack_a8);
      }
      if (*(char *)(iVar4 + 0x7f) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar4 + 0x74));
      }
      unnamed_function_264(iVar4);
      if ((piStack_90 != (int *)0x0) &&
         (iVar4 = piStack_90[1], piStack_90[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_90 + 8) * 4))(piStack_90);
        iVar4 = piStack_90[2];
        if ((iVar4 == 0) || (piStack_90[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_90 + 0x10) * 4))(piStack_90);
        }
      }
    }
    else {
      unnamed_function_281(&uStack_80,&pppuStack_8c);
    }
    if ((int)uVar8 < 0) {
      unnamed_function_14769(pppuStack_8c);
    }
    unnamed_function_264(&uStack_80);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F263   WASM index 263  Address 0x8005650c */

void unnamed_function_263(undefined4 *param1,undefined4 param2)

{
  unnamed_function_273(*param1,param2);
  return;
}



/* F264   WASM index 264  Address 0x8005651a */

undefined4 * unnamed_function_264(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x1c];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x6b) < '\0') {
    unnamed_function_14769(param1[0x18]);
  }
  if (*(char *)((int)param1 + 0x5f) < '\0') {
    unnamed_function_14769(param1[0x15]);
  }
  piVar1 = (int *)param1[0x14];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x4b) < '\0') {
    unnamed_function_14769(param1[0x10]);
  }
  if (*(uint *)(param1[0xf] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xf] + 4) * 4))(param1[0xc]);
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



/* F265   WASM index 265  Address 0x8005675f */

void unnamed_function_265(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  dVar5 = 0.0;
  for (piVar1 = (int *)iRam001df1dc; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    dVar5 = dVar5 + (double)*(uint *)(piVar1[5] + 0x34);
  }
  iVar2 = *param1;
  if (dRam001df1f0 <= dVar5) {
    dVar5 = **(double **)(iVar2 + 8);
    if (dVar5 < 10000.0) {
      **(double **)(iVar2 + 8) = dVar5 + 250.0;
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x14);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      iStack_4 = 0x1745f0;
      uStack_8 = 0x15;
      apuStack_10[0] = (undefined4 *)export::_Znwm(8);
      apuStack_10[0][1] = iVar2;
      *apuStack_10[0] = uVar4;
      unnamed_function_6984(apuStack_10,250.0);
      if (*(uint *)(iStack_4 + 4) == 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
      return;
    }
  }
  unnamed_function_192(iVar2);
  puVar3 = *(undefined4 **)(iVar2 + 0x10);
  puVar3[2] = 0;
  iVar2 = puVar3[3];
  puVar3[3] = 0x1743cc;
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(*puVar3);
  }
  return;
}



/* F266   WASM index 266  Address 0x8005688c */

void unnamed_function_266(int param1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x18) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F267   WASM index 267  Address 0x800568a8 */

void unnamed_function_267(undefined4 *param1)

{
  int iVar1;
  
  iVar1 = *(int *)*param1;
  if (*(char *)(*(int *)(iVar1 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1);
  }
  return;
}



/* F268   WASM index 268  Address 0x800568ca */

undefined4 * unnamed_function_268(undefined4 *param1)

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
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[4] = param1[4];
  iVar2 = param1[5];
  puVar1[5] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F269   WASM index 269  Address 0x8005694f */

void unnamed_function_269(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F270   WASM index 270  Address 0x80056a5e */

void unnamed_function_270(int param1,undefined4 param2,double param3,double param4)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *param2_00;
  int param3_00;
  undefined4 uStack_28;
  undefined7 uStack_24;
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  double dStack_10;
  double dStack_8;
  
  if (*(char *)(*(int *)(param1 + 0xc) + 8) == '\0') {
    dStack_8 = 0.0;
    uStack_18 = 0;
    iStack_14 = 0;
    dStack_10 = 0.0;
    uStack_28 = 0;
    uStack_24 = SUB167(ZEXT816(0),4);
    cStack_1d = '\0';
    uStack_1c = 0;
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_28,param2);
    iVar2 = (int)*(char *)(param1 + 0x1b);
    if (iStack_14 < 0) {
      param2_00 = *(undefined8 **)(param1 + 0x10);
      if (-1 < iVar2) {
        param2_00 = (undefined8 *)(param1 + 0x10);
      }
      param3_00 = *(int *)(param1 + 0x14);
      if (-1 < iVar2) {
        param3_00 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (&uStack_1c,param2_00,param3_00);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (&uStack_1c,*(undefined4 *)(param1 + 0x10),*(undefined4 *)(param1 + 0x14));
    }
    else {
      iStack_14 = *(int *)(param1 + 0x18);
      uVar1 = *(undefined8 *)(param1 + 0x10);
      uStack_1c = (undefined4)uVar1;
      uStack_18 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    dStack_10 = param3;
    dStack_8 = param4;
    (**(code **)((ulonglong)*(uint *)(param1 + 8) * 4))(param1,&uStack_28);
    if (iStack_14 < 0) {
      unnamed_function_14769(uStack_1c);
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769(uStack_28);
    }
  }
  return;
}



/* F271   WASM index 271  Address 0x80056b83 */

void unnamed_function_271(int *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *param1_00;
  int *piVar7;
  uint param7;
  undefined8 *puVar8;
  int *param3;
  int *piVar9;
  int *param2_00;
  int iVar10;
  int iVar11;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  uint uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  int iStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 auStack_1c [16];
  int *piStack_4;
  
  iVar5 = *param1;
  unnamed_function_270(iVar5,0x142196,0.0,0.0);
  uStack_28 = 0;
  _auStack_38 = ZEXT816(0);
  uStack_20 = 0x3f800000;
  auStack_1c = ZEXT816(0);
  uStack_40 = 0;
  uStack_48 = 0;
  uStack_50 = *(undefined4 *)param2;
  iStack_4c = *(int *)((int)param2 + 4);
  uStack_78 = *param2;
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  iVar2 = unnamed_function_2007(&uStack_78,auStack_38,&uStack_48);
  if (iVar2 == 0) {
    iVar10 = (int)*(char *)(iVar5 + 0x4f);
    iVar2 = *(int *)(iVar5 + 0x48);
    if (-1 < iVar10) {
      iVar2 = iVar10;
    }
    uVar6 = iVar2 + 2;
    if (0x7fffffee < uVar6) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = *(int *)(iVar5 + 0x44);
    if (uVar6 < 0xb) {
      uStack_68 = CONCAT13((char)uVar6,(undefined3)uStack_68);
      puVar3 = &uStack_70;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_68 = (uVar6 & 0x7ffffff0) + 0x80000010;
      uStack_70 = CONCAT44(uVar6,puVar3);
    }
    if (iVar2 != 0) {
      if (-1 < iVar10) {
        iVar11 = iVar5 + 0x44;
      }
      memory_copy(0,0,iVar2,iVar11,puVar3);
    }
    *(undefined1 *)((undefined2 *)((int)puVar3 + iVar2) + 1) = 0;
    *(undefined2 *)((int)puVar3 + iVar2) = 0x203a;
    uVar6 = (uint)uStack_40._3_1_;
    puVar3 = (undefined8 *)uStack_48;
    if (-1 < (int)uVar6) {
      puVar3 = &uStack_48;
    }
    param7 = uStack_48._4_4_;
    if (-1 < (int)uVar6) {
      param7 = uVar6;
    }
    iVar2 = (uStack_68 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_68._3_1_;
    if (-1 < iVar10) {
      iVar2 = 10;
    }
    iVar11 = uStack_70._4_4_;
    if (-1 < iVar10) {
      iVar11 = iVar10;
    }
    if ((uint)(iVar2 - iVar11) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_70,iVar2,(param7 + iVar11) - iVar2,iVar11,iVar11,0,param7,puVar3);
    }
    else if (param7 != 0) {
      puVar8 = (undefined8 *)uStack_70;
      if (-1 < iVar10) {
        puVar8 = &uStack_70;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,puVar3,iVar11 + (int)puVar8);
      }
      iVar11 = param7 + iVar11;
      if ((int)uStack_68 < 0) {
        uStack_70 = CONCAT44(iVar11,(undefined8 *)uStack_70);
      }
      else {
        uStack_68 = CONCAT13((char)iVar11,(undefined3)uStack_68) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar8) = 0;
    }
    uStack_58 = uStack_68;
    uStack_60 = uStack_70;
    uStack_70 = 0;
    uStack_68 = 0;
    unnamed_function_273(iVar5 + 0x1c,&uStack_60);
    if ((int)uStack_58 < 0) {
      unnamed_function_14769((int)uStack_60);
    }
    if ((int)uStack_68 < 0) {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
  }
  else {
    unnamed_function_270(iVar5,0x12ece4,0.0,0.0);
    piVar4 = (int *)export::_Znwm(0x50);
    *piVar4 = 0x174634;
    piVar4[1] = 0;
    piVar4[2] = 0;
    *(undefined1 (*) [16])(piVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar4 + 7) = ZEXT816(0);
    piVar4[0xd] = 0;
    piVar4[0xe] = 0;
    piVar4[0xb] = 0;
    piVar4[0xc] = 0x3f800000;
    *(undefined1 (*) [16])(piVar4 + 0xf) = ZEXT816(0);
    piVar4[0x13] = 0;
    param1_00 = piVar4 + 3;
    param3 = (int *)(iVar5 + 0x44);
    if (param1_00 != param3) {
      if (*(char *)(iVar5 + 0x4f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)(iVar5 + 0x44),*(undefined4 *)(iVar5 + 0x48));
      }
      else {
        piVar4[5] = *(int *)(iVar5 + 0x4c);
        *(undefined8 *)param1_00 = *(undefined8 *)param3;
      }
    }
    if (auStack_38._4_4_ != 0) {
      *(int *)(auStack_38._4_4_ + 4) = *(int *)(auStack_38._4_4_ + 4) + 1;
    }
    piVar4[6] = auStack_38._0_4_;
    piVar7 = (int *)piVar4[7];
    piVar4[7] = auStack_38._4_4_;
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    unnamed_function_274(piVar4 + 8,auStack_38 + 8);
    if (piVar4[0xd] != 0) {
      piVar4[0xe] = 0;
      unnamed_function_14769(piVar4[0xd]);
    }
    *(undefined8 *)(piVar4 + 0xe) = auStack_1c._4_8_;
    piVar4[0xd] = auStack_1c._0_4_;
    auStack_1c._0_12_ = ZEXT812(0);
    piVar4[0x10] = **(int **)(iVar5 + 0x50);
    piVar7 = piVar4 + 0x11;
    piVar9 = (int *)(iVar5 + 0x58);
    if (piVar7 != piVar9) {
      iVar2 = (int)*(char *)(iVar5 + 99);
      if (*(char *)((int)piVar4 + 0x4f) < '\0') {
        param2_00 = *(int **)(iVar5 + 0x58);
        if (-1 < iVar2) {
          param2_00 = piVar9;
        }
        iVar10 = *(int *)(iVar5 + 0x5c);
        if (-1 < iVar2) {
          iVar10 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar7,param2_00,iVar10);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar7,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x5c));
      }
      else {
        piVar4[0x13] = *(int *)(iVar5 + 0x60);
        *(undefined8 *)piVar7 = *(undefined8 *)piVar9;
      }
    }
    uStack_70 = CONCAT44(uStack_70._4_4_,0x1df1d4);
    piStack_4 = param3;
    unnamed_function_176(&uStack_60,&uStack_70,param3,&piStack_4);
    piVar4[1] = piVar4[1] + 1;
    *(int **)((int)uStack_60 + 0x14) = param1_00;
    piVar7 = *(int **)((int)uStack_60 + 0x18);
    *(int **)((int)uStack_60 + 0x18) = piVar4;
    if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    unnamed_function_171(&uStack_60,param3);
    iVar2 = (int)uStack_60;
    if ((int)uStack_60 != 0) {
      iVar10 = (int)uStack_60;
      if (uStack_60._4_4_ != 0) {
        iVar10 = uStack_60._4_4_ * 0xc;
        do {
          iVar11 = iVar2 + iVar10;
          if (*(char *)(iVar11 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar11 + -0xc));
          }
          iVar10 = iVar10 + -0xc;
        } while (iVar10 != 0);
        iVar10 = (int)uStack_60;
      }
      uStack_60 = CONCAT44((iVar2 - iVar10) / 0xc,(int)uStack_60);
      unnamed_function_14769(iVar10);
    }
    iVar2 = unnamed_function_169(0x1df248,iVar5 + 100);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) == *(int *)(iVar5 + 0x70))) {
      unnamed_function_175(0x1df248,iVar2);
    }
    piVar4[1] = piVar4[1] + 1;
    uStack_70 = CONCAT44(piVar4,param1_00);
    uStack_80 = uStack_70;
    unnamed_function_258(iVar5 + 0x78,&uStack_80);
    iVar5 = piVar4[1];
    piVar4[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  if (uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  if (auStack_1c._0_4_ != 0) {
    auStack_1c._4_4_ = 0;
    unnamed_function_14769(auStack_1c._0_4_);
  }
  piVar4 = (int *)(int)uStack_28;
  while (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if (*(char *)((int)piVar4 + 0x13) < '\0') {
      unnamed_function_14769(piVar4[2]);
    }
    unnamed_function_14769(piVar4);
    piVar4 = (int *)iVar5;
  }
  iVar5 = iStack_30;
  iStack_30 = 0;
  if (iVar5 != 0) {
    unnamed_function_14769(iVar5);
  }
  uVar1 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F272   WASM index 272  Address 0x80057306 */

undefined4 * unnamed_function_272(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x1f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x6f) < '\0') {
    unnamed_function_14769(param1[0x19]);
  }
  if (*(char *)((int)param1 + 99) < '\0') {
    unnamed_function_14769(param1[0x16]);
  }
  piVar1 = (int *)param1[0x15];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x4f) < '\0') {
    unnamed_function_14769(param1[0x11]);
  }
  piVar1 = (int *)param1[0x10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    unnamed_function_14769(param1[9]);
  }
  piVar1 = (int *)param1[8];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  if (*(uint *)(param1[3] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
  }
  return param1;
}



/* F273   WASM index 273  Address 0x80057564 */

void unnamed_function_273(int *param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar1 = unnamed_function_169(0x1df1c0,param1 + 2);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == *param1)) {
    unnamed_function_175(0x1df1c0,iVar1);
  }
  iVar1 = unnamed_function_169(0x1df248,param1 + 5);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == param1[8])) {
    unnamed_function_175(0x1df248,iVar1);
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
  unnamed_function_275(param1,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F274   WASM index 274  Address 0x80057627 */

void unnamed_function_274(int *param1,int *param2)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param1[3] != 0) {
    param1_00 = (int *)param1[2];
    while (param1_00 != (int *)0x0) {
      iVar1 = *param1_00;
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar1;
    }
    param1[2] = 0;
    if ((param1[1] != 0) && (iVar1 = param1[1] << 2, iVar1 != 0)) {
      memory_fill(0,iVar1,0,*param1);
    }
    param1[3] = 0;
  }
  iVar1 = *param2;
  *param2 = 0;
  iVar2 = *param1;
  *param1 = iVar1;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  param1[1] = param2[1];
  param2[1] = 0;
  param1[4] = param2[4];
  iVar1 = param2[2];
  param1[2] = iVar1;
  iVar2 = param2[3];
  param1[3] = iVar2;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar1 + 4);
    uVar4 = param1[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar3 = uVar3 & uVar4 - 1;
    }
    else if (uVar4 <= uVar3) {
      uVar3 = uVar3 % uVar4;
    }
    *(int **)(*param1 + uVar3 * 4) = param1 + 2;
    param2[3] = 0;
    param2[2] = 0;
  }
  return;
}



/* F275   WASM index 275  Address 0x80057757 */

void unnamed_function_275(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[0] = '\x01';
    pcVar2[1] = '\x01';
    pcVar3 = pcVar2 + 0xc;
    if (pcVar2[0x17] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0xc));
      pcVar2[0x14] = '\0';
      pcVar2[0x15] = '\0';
      pcVar2[0x16] = '\0';
      pcVar2[0x17] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x14) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x24);
    *(undefined4 *)(iVar4 + 0x24) = 0;
    iVar5 = *(int *)(iVar4 + 0x28);
    *(undefined8 *)(iVar4 + 0x28) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x18);
    iVar9 = *(int *)(iVar4 + 0x1c);
    puVar1 = puVar6;
    if (iVar9 != 0) {
      puVar10 = puVar6 + iVar9 * 4;
      uVar7 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x18);
    }
    *(int *)(iVar4 + 0x1c) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x80057a0c:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0xc);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0xc);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0xc);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0xc);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0xc);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar7 = iVar5 * 0x10 - 0x10;
        puVar1 = puVar6;
        if ((uVar7 & 0x10) == 0) {
          puVar1 = puVar6 + -4;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar7 != 0) {
          do {
            puVar6 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar6);
            }
            puVar1 = puVar6;
          } while (puVar6 != param1_00);
        }
        goto code_r0x80057a0c;
      }
    }
  }
  return;
}



/* F276   WASM index 276  Address 0x80057a14 */

void unnamed_function_276(int param1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param1 + 0x4f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x44));
  }
  if (*(int *)(param1 + 0x34) != 0) {
    *(undefined4 *)(param1 + 0x38) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x34));
  }
  piVar2 = (int *)*(int *)(param1 + 0x28);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x20);
  *(undefined4 *)(param1 + 0x20) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F277   WASM index 277  Address 0x80057b14 */

undefined8 * unnamed_function_277(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x80);
  uVar6 = *param1;
  *puVar1 = uVar6;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)puVar1 = uVar2;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  iVar5 = *(int *)(param1 + 4);
  *(int *)(puVar1 + 4) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x24),*(undefined4 *)((int)param1 + 0x24),
               *(undefined4 *)(param1 + 5));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
    *(undefined8 *)((int)puVar1 + 0x24) = *(undefined8 *)((int)param1 + 0x24);
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,*(undefined4 *)(param1 + 6),*(undefined4 *)((int)param1 + 0x34));
  }
  else {
    *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
    puVar1[6] = param1[6];
  }
  *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
  iVar5 = *(int *)(param1 + 8);
  *(int *)(puVar1 + 8) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x4f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x44),*(undefined4 *)((int)param1 + 0x44),
               *(undefined4 *)(param1 + 9));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x4c) = *(undefined4 *)((int)param1 + 0x4c);
    *(undefined8 *)((int)puVar1 + 0x44) = *(undefined8 *)((int)param1 + 0x44);
  }
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  iVar5 = *(int *)((int)param1 + 0x54);
  *(int *)((int)puVar1 + 0x54) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(char *)((int)param1 + 99) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xb,*(undefined4 *)(param1 + 0xb),*(undefined4 *)((int)param1 + 0x5c));
  }
  else {
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param1 + 0xc);
    puVar1[0xb] = param1[0xb];
  }
  if (*(char *)((int)param1 + 0x6f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 100),*(undefined4 *)((int)param1 + 100),
               *(undefined4 *)(param1 + 0xd));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x6c) = *(undefined4 *)((int)param1 + 0x6c);
    *(undefined8 *)((int)puVar1 + 100) = *(undefined8 *)((int)param1 + 100);
  }
  *(undefined4 *)(puVar1 + 0xe) = *(undefined4 *)(param1 + 0xe);
  iVar5 = *(int *)((int)param1 + 0x74);
  *(int *)((int)puVar1 + 0x74) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xf) = *(undefined4 *)(param1 + 0xf);
  iVar5 = *(int *)((int)param1 + 0x7c);
  *(int *)((int)puVar1 + 0x7c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F278   WASM index 278  Address 0x80057da4 */

void unnamed_function_278(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_272(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F279   WASM index 279  Address 0x80057db5 */

undefined8 * unnamed_function_279(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x78);
  uVar6 = *param1;
  *puVar1 = uVar6;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)puVar1 = uVar2;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x1c),*(undefined4 *)((int)param1 + 0x1c),
               *(undefined4 *)(param1 + 4));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
    *(undefined8 *)((int)puVar1 + 0x1c) = *(undefined8 *)((int)param1 + 0x1c);
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar5 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,*(undefined4 *)(param1 + 6),*(undefined4 *)((int)param1 + 0x34));
  }
  else {
    *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
    puVar1[6] = param1[6];
  }
  if (*(char *)((int)param1 + 0x47) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x3c),*(undefined4 *)((int)param1 + 0x3c),
               *(undefined4 *)(param1 + 8));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x44) = *(undefined4 *)((int)param1 + 0x44);
    *(undefined8 *)((int)puVar1 + 0x3c) = *(undefined8 *)((int)param1 + 0x3c);
  }
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  iVar5 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)puVar1 + 0x4c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 10,*(undefined4 *)(param1 + 10),*(undefined4 *)((int)param1 + 0x54));
  }
  else {
    *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(param1 + 0xb);
    puVar1[10] = param1[10];
  }
  if (*(char *)((int)param1 + 0x67) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x5c),*(undefined4 *)((int)param1 + 0x5c),
               *(undefined4 *)(param1 + 0xc));
  }
  else {
    *(undefined4 *)((int)puVar1 + 100) = *(undefined4 *)((int)param1 + 100);
    *(undefined8 *)((int)puVar1 + 0x5c) = *(undefined8 *)((int)param1 + 0x5c);
  }
  *(undefined4 *)(puVar1 + 0xd) = *(undefined4 *)(param1 + 0xd);
  iVar5 = *(int *)((int)param1 + 0x6c);
  *(int *)((int)puVar1 + 0x6c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xe) = *(undefined4 *)(param1 + 0xe);
  iVar5 = *(int *)((int)param1 + 0x74);
  *(int *)((int)puVar1 + 0x74) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F280   WASM index 280  Address 0x8005801b */

void unnamed_function_280(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_261(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F281   WASM index 281  Address 0x8005802c */

void unnamed_function_281(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  undefined8 *param1_00;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  int iStack_b8;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint *puStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  int iStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  int iStack_54;
  undefined1 auStack_50 [16];
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_1c;
  int *piStack_18;
  undefined8 *puStack_10;
  char *pcStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  unnamed_function_257(&iStack_1c,param1,param2);
  if (iStack_1c == 0) {
    unnamed_function_259(&pcStack_c,param1);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_b8 = *(int *)(param2 + 1);
      uStack_c0 = *param2;
    }
    iVar4 = *(int *)((int)param1 + 0x2c);
    uStack_b4 = param1[5];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_ac,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
    }
    else {
      iStack_a4 = *(int *)(param1 + 1);
      uStack_ac = *param1;
    }
    uStack_a0 = param1[6];
    uStack_98 = *(undefined4 *)(param1 + 7);
    puStack_94 = *(uint **)((int)param1 + 0x3c);
    if (*puStack_94 != 0) {
      uVar1 = (**(code **)((ulonglong)*puStack_94 * 4))((int)uStack_a0);
      uStack_a0 = CONCAT44(uStack_a0._4_4_,uVar1);
    }
    if (*(char *)((int)param1 + 0x4b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,*(undefined4 *)(param1 + 8),*(undefined4 *)((int)param1 + 0x44));
    }
    else {
      iStack_88 = *(int *)(param1 + 9);
      uStack_90 = param1[8];
    }
    iVar4 = *(int *)(param1 + 10);
    uStack_84 = *(undefined8 *)((int)param1 + 0x4c);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(char *)((int)param1 + 0x5f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_7c,*(undefined4 *)((int)param1 + 0x54),*(undefined4 *)(param1 + 0xb));
    }
    else {
      iStack_74 = *(int *)((int)param1 + 0x5c);
      uStack_7c = *(undefined8 *)((int)param1 + 0x54);
    }
    if (*(char *)((int)param1 + 0x6b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)(param1 + 0xc),*(undefined4 *)((int)param1 + 100));
    }
    else {
      iStack_68 = *(int *)(param1 + 0xd);
      uStack_70 = param1[0xc];
    }
    iVar4 = *(int *)(param1 + 0xe);
    uStack_64 = *(undefined8 *)((int)param1 + 0x6c);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(char *)((int)param1 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_5c,*(undefined4 *)((int)param1 + 0xc),*(undefined4 *)(param1 + 2));
    }
    else {
      iStack_54 = *(int *)((int)param1 + 0x14);
      uStack_5c = *(undefined8 *)((int)param1 + 0xc);
    }
    iVar4 = *(int *)((int)param1 + 0x1c);
    auStack_50._0_8_ = param1[3];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    auStack_50._8_4_ = *(undefined4 *)(param1 + 4);
    auStack_50._12_4_ = *(int *)((int)param1 + 0x24);
    if (auStack_50._12_4_ != 0) {
      *(int *)(auStack_50._12_4_ + 4) = *(int *)(auStack_50._12_4_ + 4) + 1;
    }
    iStack_34 = 0x174688;
    uStack_38 = 0x16;
    param1_00 = (undefined8 *)export::_Znwm(0x80);
    if (iStack_b8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,(undefined4)uStack_c0,uStack_c0._4_4_);
    }
    else {
      *(int *)(param1_00 + 1) = iStack_b8;
      *param1_00 = uStack_c0;
    }
    *(undefined8 *)((int)param1_00 + 0xc) = uStack_b4;
    uStack_b4 = 0;
    if (iStack_a4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)param1_00 + 0x14),(undefined4)uStack_ac,uStack_ac._4_4_);
    }
    else {
      *(int *)((int)param1_00 + 0x1c) = iStack_a4;
      *(undefined8 *)((int)param1_00 + 0x14) = uStack_ac;
    }
    param1_00[4] = uStack_a0;
    *(undefined4 *)(param1_00 + 5) = uStack_98;
    *(uint **)((int)param1_00 + 0x2c) = puStack_94;
    if (puStack_94[1] != 0) {
      uStack_98 = 0;
      puStack_94 = (uint *)0x1743cc;
    }
    if (iStack_88 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00 + 6,(undefined4)uStack_90,uStack_90._4_4_);
    }
    else {
      *(int *)(param1_00 + 7) = iStack_88;
      param1_00[6] = uStack_90;
    }
    *(undefined8 *)((int)param1_00 + 0x3c) = uStack_84;
    uStack_84 = 0;
    if (iStack_74 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)param1_00 + 0x44),(undefined4)uStack_7c,uStack_7c._4_4_);
    }
    else {
      *(int *)((int)param1_00 + 0x4c) = iStack_74;
      *(undefined8 *)((int)param1_00 + 0x44) = uStack_7c;
    }
    if (iStack_68 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00 + 10,(undefined4)uStack_70,uStack_70._4_4_);
    }
    else {
      *(int *)(param1_00 + 0xb) = iStack_68;
      param1_00[10] = uStack_70;
    }
    *(undefined8 *)((int)param1_00 + 0x5c) = uStack_64;
    uStack_64 = 0;
    if (iStack_54 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)param1_00 + 100),(undefined4)uStack_5c,uStack_5c._4_4_);
    }
    else {
      *(int *)((int)param1_00 + 0x6c) = iStack_54;
      *(undefined8 *)((int)param1_00 + 100) = uStack_5c;
    }
    *(undefined1 (*) [16])(param1_00 + 0xe) = auStack_50;
    auStack_50 = ZEXT816(0);
    puStack_40 = param1_00;
    if (*pcStack_c == '\x01') {
      if (pcStack_c[1] == '\0') {
        unnamed_function_286(&puStack_40,auStack_d0);
      }
    }
    else {
      if (*(int *)(pcStack_c + 0x14) == *(int *)(pcStack_c + 0x18)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_c + 0x10,&puStack_40);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_c + 0x10) + *(int *)(pcStack_c + 0x14) * 0x10);
        *puVar2 = CONCAT44(uStack_3c,param1_00);
        *(undefined4 *)(puVar2 + 1) = uStack_38;
        *(int *)((int)puVar2 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_c + 0x14) = (int)puVar2 - *(int *)(pcStack_c + 0x10) >> 4;
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    unnamed_function_287(&uStack_c0);
    if ((piStack_8 != (int *)0x0) && (iVar4 = piStack_8[1], piStack_8[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar4 = piStack_8[2];
      if ((iVar4 == 0) || (piStack_8[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
  }
  else {
    uStack_4 = 0x1df1d4;
    puStack_10 = param1;
    unnamed_function_176(&pcStack_c,&uStack_4,param1,&puStack_10);
    if (piStack_18 != (int *)0x0) {
      piStack_18[1] = piStack_18[1] + 1;
    }
    *(int *)(pcStack_c + 0x14) = iStack_1c;
    piVar3 = *(int **)(pcStack_c + 0x18);
    *(int **)(pcStack_c + 0x18) = piStack_18;
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    unnamed_function_171(&iStack_28,param1);
    iVar4 = iStack_28;
    if (iStack_28 != 0) {
      if (iStack_24 != 0) {
        iVar5 = iStack_24 * 0xc;
        do {
          iVar6 = iVar5 + iVar4;
          if (*(char *)(iVar6 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar6 + -0xc));
          }
          iVar5 = iVar5 + -0xc;
        } while (iVar5 != 0);
      }
      iStack_24 = (iVar4 - iStack_28) / 0xc;
      unnamed_function_14769(iStack_28);
    }
    iVar4 = unnamed_function_169(0x1df248,(undefined4 *)((int)param1 + 0xc));
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x14) == *(int *)(param1 + 3))) {
      unnamed_function_175(0x1df248,iVar4);
    }
    piStack_2c = piStack_18;
    iStack_30 = iStack_1c;
    if (piStack_18 != (int *)0x0) {
      piStack_18[1] = piStack_18[1] + 1;
    }
    unnamed_function_258(param1 + 4,auStack_c8);
  }
  if ((piStack_18 != (int *)0x0) && (iVar4 = piStack_18[1], piStack_18[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar4 = piStack_18[2];
    if ((iVar4 == 0) || (piStack_18[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  return;
}



/* F282   WASM index 282  Address 0x800587fd */

undefined8 * unnamed_function_282(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  if (*(char *)((int)param2 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0xc),*(undefined4 *)((int)param2 + 0xc),
               *(undefined4 *)(param2 + 2));
  }
  else {
    *(undefined4 *)((int)param1 + 0x14) = *(undefined4 *)((int)param2 + 0x14);
    *(undefined8 *)((int)param1 + 0xc) = *(undefined8 *)((int)param2 + 0xc);
  }
  *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + 3);
  iVar3 = *(int *)((int)param2 + 0x1c);
  *(int *)((int)param1 + 0x1c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + 4);
  iVar3 = *(int *)((int)param2 + 0x24);
  *(int *)((int)param1 + 0x24) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + 5);
  iVar3 = *(int *)((int)param2 + 0x2c);
  *(int *)((int)param1 + 0x2c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  param1[6] = param2[6];
  *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + 7);
  puVar4 = *(uint **)((int)param2 + 0x3c);
  *(uint **)((int)param1 + 0x3c) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2 + 6));
    *(undefined4 *)(param1 + 6) = uVar1;
  }
  if (*(char *)((int)param2 + 0x4b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 8,*(undefined4 *)(param2 + 8),*(undefined4 *)((int)param2 + 0x44));
  }
  else {
    *(undefined4 *)(param1 + 9) = *(undefined4 *)(param2 + 9);
    param1[8] = param2[8];
  }
  *(undefined4 *)((int)param1 + 0x4c) = *(undefined4 *)((int)param2 + 0x4c);
  iVar3 = *(int *)(param2 + 10);
  *(int *)(param1 + 10) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(char *)((int)param2 + 0x5f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x54),*(undefined4 *)((int)param2 + 0x54),
               *(undefined4 *)(param2 + 0xb));
  }
  else {
    *(undefined4 *)((int)param1 + 0x5c) = *(undefined4 *)((int)param2 + 0x5c);
    *(undefined8 *)((int)param1 + 0x54) = *(undefined8 *)((int)param2 + 0x54);
  }
  if (*(char *)((int)param2 + 0x6b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0xc,*(undefined4 *)(param2 + 0xc),*(undefined4 *)((int)param2 + 100));
  }
  else {
    *(undefined4 *)(param1 + 0xd) = *(undefined4 *)(param2 + 0xd);
    param1[0xc] = param2[0xc];
  }
  *(undefined4 *)((int)param1 + 0x6c) = *(undefined4 *)((int)param2 + 0x6c);
  iVar3 = *(int *)(param2 + 0xe);
  *(int *)(param1 + 0xe) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return param1;
}



/* F283   WASM index 283  Address 0x80058a38 */

void unnamed_function_283(int *param1,undefined4 param2)

{
  int param1_00;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param1_00 = *param1;
  unnamed_function_252(auStack_c,param2,param1_00 + 0x74);
  unnamed_function_281(param1_00,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F284   WASM index 284  Address 0x80058a85 */

undefined8 * unnamed_function_284(undefined8 *param1,undefined8 *param2)

{
  int iVar1;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  if (*(char *)((int)param2 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0xc),*(undefined4 *)((int)param2 + 0xc),
               *(undefined4 *)(param2 + 2));
  }
  else {
    *(undefined4 *)((int)param1 + 0x14) = *(undefined4 *)((int)param2 + 0x14);
    *(undefined8 *)((int)param1 + 0xc) = *(undefined8 *)((int)param2 + 0xc);
  }
  *(undefined1 (*) [16])(param1 + 3) = *(undefined1 (*) [16])(param2 + 3);
  *(undefined1 (*) [16])(param2 + 3) = ZEXT816(0);
  *(undefined4 *)((int)param1 + 0x2c) = *(undefined4 *)((int)param2 + 0x2c);
  *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + 5);
  *(undefined4 *)((int)param2 + 0x2c) = 0;
  *(undefined4 *)(param2 + 5) = 0;
  param1[6] = param2[6];
  *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + 7);
  iVar1 = *(int *)((int)param2 + 0x3c);
  *(int *)((int)param1 + 0x3c) = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    *(undefined4 *)(param2 + 7) = 0;
    *(undefined4 *)((int)param2 + 0x3c) = 0x1743cc;
  }
  if (*(char *)((int)param2 + 0x4b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 8,*(undefined4 *)(param2 + 8),*(undefined4 *)((int)param2 + 0x44));
  }
  else {
    *(undefined4 *)(param1 + 9) = *(undefined4 *)(param2 + 9);
    param1[8] = param2[8];
  }
  *(undefined8 *)((int)param1 + 0x4c) = *(undefined8 *)((int)param2 + 0x4c);
  *(undefined8 *)((int)param2 + 0x4c) = 0;
  if (*(char *)((int)param2 + 0x5f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x54),*(undefined4 *)((int)param2 + 0x54),
               *(undefined4 *)(param2 + 0xb));
  }
  else {
    *(undefined4 *)((int)param1 + 0x5c) = *(undefined4 *)((int)param2 + 0x5c);
    *(undefined8 *)((int)param1 + 0x54) = *(undefined8 *)((int)param2 + 0x54);
  }
  if (*(char *)((int)param2 + 0x6b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0xc,*(undefined4 *)(param2 + 0xc),*(undefined4 *)((int)param2 + 100));
  }
  else {
    *(undefined4 *)(param1 + 0xd) = *(undefined4 *)(param2 + 0xd);
    param1[0xc] = param2[0xc];
  }
  *(undefined8 *)((int)param1 + 0x6c) = *(undefined8 *)((int)param2 + 0x6c);
  *(undefined8 *)((int)param2 + 0x6c) = 0;
  return param1;
}



/* F285   WASM index 285  Address 0x80058c60 */

void unnamed_function_285(undefined4 *param1,undefined4 param2)

{
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_1;
  
  uStack_a = 0;
  uStack_c = 0x306d;
  uStack_1 = 2;
  unnamed_function_281(*param1,&uStack_c);
  return;
}



/* F286   WASM index 286  Address 0x80058c98 */

void unnamed_function_286(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined4 ****param5;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piStack_234;
  undefined1 uStack_230;
  uint auStack_228 [3];
  undefined4 auStack_21c [2];
  uint *apuStack_214 [3];
  undefined8 uStack_208;
  undefined8 uStack_200;
  double dStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  int iStack_190;
  undefined8 uStack_18c;
  int iStack_184;
  undefined8 uStack_180;
  undefined8 *puStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  int iStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  uint *puStack_15c;
  undefined8 uStack_158;
  int iStack_150;
  undefined8 uStack_14c;
  undefined8 uStack_144;
  int iStack_13c;
  undefined8 uStack_138;
  int iStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  int iStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined8 uStack_10c;
  int iStack_104;
  undefined1 auStack_100 [16];
  undefined8 *puStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  uint *puStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined8 *puStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined8 *puStack_b4;
  int iStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  undefined4 ***pppuStack_a4;
  int iStack_a0;
  char cStack_99;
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
  
  puVar8 = (undefined8 *)*param1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_2c = 7;
  uStack_30 = 0x139fda;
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
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_1b8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_1d0._1_7_ = uStack_57;
  auStack_1d0[0] = uStack_58;
  auStack_1d0._8_8_ = uStack_50;
  uStack_1a8 = CONCAT44(uStack_2c,uStack_30);
  uStack_1c0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_1b8;
  unnamed_function_7016(auStack_28,&uStack_1a8,auStack_1d0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 3;
  uStack_70 = 0x12fa74;
  uStack_98 = 1;
  uStack_88 = 0;
  auStack_80 = ZEXT816(0);
  uStack_1d8 = 0x30012fa74;
  uStack_200 = CONCAT71(uStack_97,1);
  uStack_1f0 = 0;
  auStack_1e8 = ZEXT816(0);
  dStack_1f8 = (double)**(byte **)((int)puVar8 + 0xc);
  dStack_90 = dStack_1f8;
  unnamed_function_7016(auStack_28,&uStack_1d8,&uStack_200);
  unnamed_function_7024(&pppuStack_a4,auStack_28);
  uStack_e0 = puVar8[4];
  uStack_d8 = *(undefined4 *)(puVar8 + 5);
  puStack_d4 = *(uint **)((int)puVar8 + 0x2c);
  iVar13 = (int)*(char *)((int)puVar8 + 0x1f);
  iStack_b0 = *(int *)(puVar8 + 3);
  if (-1 < iVar13) {
    iStack_b0 = iVar13;
  }
  puStack_b4 = *(undefined8 **)((int)puVar8 + 0x14);
  if (-1 < iVar13) {
    puStack_b4 = (undefined8 *)((int)puVar8 + 0x14);
  }
  if (*puStack_d4 != 0) {
    uVar5 = (**(code **)((ulonglong)*puStack_d4 * 4))((int)uStack_e0);
    uStack_e0 = CONCAT44(uStack_e0._4_4_,uVar5);
  }
  if (*(char *)((int)puVar8 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d0,*(undefined4 *)(puVar8 + 6),*(undefined4 *)((int)puVar8 + 0x34));
  }
  else {
    iStack_c8 = *(int *)(puVar8 + 7);
    uStack_d0 = puVar8[6];
  }
  iStack_b8 = 0x174668;
  iStack_bc = 0x17;
  puStack_c4 = (undefined8 *)export::_Znwm(0x1c);
  *puStack_c4 = uStack_e0;
  *(undefined4 *)(puStack_c4 + 1) = uStack_d8;
  *(uint **)((int)puStack_c4 + 0xc) = puStack_d4;
  if (puStack_d4[1] != 0) {
    uStack_d8 = 0;
    puStack_d4 = (uint *)0x1743cc;
  }
  if (iStack_c8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_c4 + 2,(undefined4)uStack_d0,uStack_d0._4_4_);
  }
  else {
    *(int *)(puStack_c4 + 3) = iStack_c8;
    puStack_c4[2] = uStack_d0;
  }
  uStack_208 = CONCAT44(iStack_b0,puStack_b4);
  iVar13 = iStack_a0;
  param5 = (undefined4 ****)pppuStack_a4;
  if (-1 < cStack_99) {
    iVar13 = (int)cStack_99;
    param5 = &pppuStack_a4;
  }
  piStack_a8 = (int *)export::_Znwm(0x3c);
  *piStack_a8 = 0x17470c;
  piStack_a8[1] = 0;
  piStack_a8[2] = 0;
  *(undefined1 (*) [16])(piStack_a8 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_a8 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_a8 + 0xb) = ZEXT816(0);
  piStack_ac = piStack_a8 + 3;
  auStack_228[0] = uRam001de080;
  bVar1 = uRam001de080 == 0;
  uRam001de080 = uRam001de080 + 1;
  if (bVar1) {
    uRam001de080 = 2;
    auStack_228[0] = 1;
  }
  auStack_21c[0] = 0x1e4900;
  unnamed_function_2539(&piStack_234,auStack_21c,auStack_228,auStack_228,&piStack_ac);
  uVar12 = auStack_228[0];
  uVar3 = uRam001e4918;
  if (*(char *)(iStack_b8 + 8) != '\0') goto code_r0x80059434;
  auStack_21c[0] = 0x1e4914;
  uVar2 = 0;
  if (uRam001e4918 != 0) {
    uVar2 = uRam001e4918 - 1 & auStack_228[0];
    uVar9 = popcnt(uRam001e4918);
    if ((1 < uVar9) && (uVar2 = auStack_228[0], uRam001e4918 <= auStack_228[0])) {
      uVar2 = auStack_228[0] % uRam001e4918;
    }
    puVar10 = *(undefined4 **)(iRam001e4914 + uVar2 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piStack_234 = (int *)*puVar10, piStack_234 != (int *)0x0)
       ) {
      do {
        uVar14 = piStack_234[1];
        if (auStack_228[0] == uVar14) {
          if (piStack_234[2] == auStack_228[0]) {
            uStack_230 = 0;
            goto code_r0x80059434;
          }
        }
        else {
          if (uVar9 < 2) {
            uVar14 = uVar14 & uRam001e4918 - 1;
          }
          else if (uRam001e4918 <= uVar14) {
            uVar14 = uVar14 % uRam001e4918;
          }
          if (uVar14 != uVar2) break;
        }
        piStack_234 = (int *)*piStack_234;
      } while (piStack_234 != (int *)0x0);
    }
  }
  piVar4 = (int *)export::_Znwm(0x1c);
  *(ulonglong *)(piVar4 + 3) = CONCAT44(uStack_c0,puStack_c4);
  piVar4[1] = uVar12;
  *piVar4 = 0;
  piVar4[2] = auStack_228[0];
  piVar4[5] = iStack_bc;
  piVar4[6] = iStack_b8;
  if (*(int *)(iStack_b8 + 4) != 0) {
    iStack_bc = 0;
    iStack_b8 = 0x1743cc;
  }
  if (fRam001e4924 * (float)uVar3 < (float)(uRam001e4920 + 1)) {
    uVar2 = 2;
    uVar9 = (uint)((uVar3 & uVar3 - 1) != 0 || uVar3 < 3) | uVar3 << 1;
    uVar14 = (uint)CEIL((float)(uRam001e4920 + 1) / fRam001e4924);
    if (uVar9 <= uVar14) {
      uVar9 = uVar14;
    }
    if ((uVar9 != 1) && (uVar2 = uVar9, (uVar9 & uVar9 - 1) != 0)) {
      uVar2 = export::_ZNSt3__212__next_primeEm(uVar9);
      uVar3 = uRam001e4918;
    }
    if (uVar3 < uVar2) {
code_r0x80059350:
      unnamed_function_207(0x1e4914,uVar2);
    }
    else if (uVar2 < uVar3) {
      uVar9 = (uint)CEIL((float)uRam001e4920 / fRam001e4924);
      if ((uVar3 < 3) || (uVar14 = popcnt(uVar3), 1 < uVar14)) {
        uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
      }
      else {
        iVar15 = clz(uVar9 - 1);
        if (1 < uVar9) {
          uVar9 = 1 << (0x20U - iVar15 & 0x1f);
        }
      }
      if (uVar2 <= uVar9) {
        uVar2 = uVar9;
      }
      if (uVar2 < uVar3) goto code_r0x80059350;
    }
    uVar3 = uRam001e4918;
    if ((uRam001e4918 & uRam001e4918 - 1) == 0) {
      uVar2 = uRam001e4918 - 1 & uVar12;
    }
    else {
      uVar2 = uVar12;
      if (uRam001e4918 <= uVar12) {
        uVar2 = uVar12 % uRam001e4918;
      }
    }
  }
  iVar15 = iRam001e4914;
  puVar10 = (undefined4 *)(iRam001e4914 + uVar2 * 4);
  piVar11 = (int *)*puVar10;
  if (piVar11 == (int *)0x0) {
    *piVar4 = (int)piRam001e491c;
    piRam001e491c = piVar4;
    *puVar10 = 0x1e491c;
    if (*piVar4 != 0) {
      uVar12 = *(uint *)(*piVar4 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar12 = uVar12 & uVar3 - 1;
      }
      else if (uVar3 <= uVar12) {
        uVar12 = uVar12 % uVar3;
      }
      *(int **)(iVar15 + uVar12 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar11;
    *piVar11 = (int)piVar4;
  }
  uRam001e4920 = uRam001e4920 + 1;
  uStack_230 = 1;
  piStack_234 = piVar4;
code_r0x80059434:
  if (iRam001e5090 == 0) {
  }
  else {
    apuStack_214[0] = auStack_228;
    auStack_21c[0] = 0x1e4928;
    unnamed_function_1321(&piStack_234,auStack_21c,apuStack_214[0],apuStack_214);
    piStack_234[3] = 8;
  }
  import::h::req(auStack_228[0],8,(undefined4)uStack_208,uStack_208._4_4_,param5,iVar13);
  uStack_168 = puVar8[4];
  uStack_160 = *(undefined4 *)(puVar8 + 5);
  puStack_15c = *(uint **)((int)puVar8 + 0x2c);
  if (*puStack_15c != 0) {
    uVar5 = (**(code **)((ulonglong)*puStack_15c * 4))((int)uStack_168);
    uStack_168 = CONCAT44(uStack_168._4_4_,uVar5);
  }
  if (*(char *)((int)puVar8 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_158,*(undefined4 *)(puVar8 + 6),*(undefined4 *)((int)puVar8 + 0x34));
  }
  else {
    iStack_150 = *(int *)(puVar8 + 7);
    uStack_158 = puVar8[6];
  }
  iVar13 = *(int *)(puVar8 + 8);
  uStack_14c = *(undefined8 *)((int)puVar8 + 0x3c);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  if (*(char *)((int)puVar8 + 0x4f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_144,*(undefined4 *)((int)puVar8 + 0x44),*(undefined4 *)(puVar8 + 9));
  }
  else {
    iStack_13c = *(int *)((int)puVar8 + 0x4c);
    uStack_144 = *(undefined8 *)((int)puVar8 + 0x44);
  }
  if (*(char *)((int)puVar8 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_138,*(undefined4 *)(puVar8 + 10),*(undefined4 *)((int)puVar8 + 0x54));
  }
  else {
    iStack_130 = *(int *)(puVar8 + 0xb);
    uStack_138 = puVar8[10];
  }
  iVar13 = *(int *)(puVar8 + 0xc);
  uStack_12c = *(undefined8 *)((int)puVar8 + 0x5c);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  if (*(char *)((int)puVar8 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_124,*(undefined4 *)((int)puVar8 + 0x14),*(undefined4 *)(puVar8 + 3));
  }
  else {
    iStack_11c = *(int *)((int)puVar8 + 0x1c);
    uStack_124 = *(undefined8 *)((int)puVar8 + 0x14);
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_118,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    iStack_110 = *(int *)(puVar8 + 1);
    uStack_118 = *puVar8;
  }
  if (*(char *)((int)puVar8 + 0x6f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10c,*(undefined4 *)((int)puVar8 + 100),*(undefined4 *)(puVar8 + 0xd));
  }
  else {
    iStack_104 = *(int *)((int)puVar8 + 0x6c);
    uStack_10c = *(undefined8 *)((int)puVar8 + 100);
  }
  iVar13 = *(int *)((int)puVar8 + 0x74);
  auStack_100._0_8_ = puVar8[0xe];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  auStack_100._8_4_ = *(undefined4 *)(puVar8 + 0xf);
  auStack_100._12_4_ = *(int *)((int)puVar8 + 0x7c);
  if (auStack_100._12_4_ != 0) {
    *(int *)(auStack_100._12_4_ + 4) = *(int *)(auStack_100._12_4_ + 4) + 1;
  }
  iStack_e4 = 0x174678;
  uStack_e8 = 0x18;
  puVar6 = (undefined8 *)export::_Znwm(0x78);
  *puVar6 = uStack_168;
  *(undefined4 *)(puVar6 + 1) = uStack_160;
  *(uint **)((int)puVar6 + 0xc) = puStack_15c;
  if (puStack_15c[1] != 0) {
    uStack_160 = 0;
    puStack_15c = (uint *)0x1743cc;
  }
  if (iStack_150 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6 + 2,(undefined4)uStack_158,uStack_158._4_4_);
  }
  else {
    *(int *)(puVar6 + 3) = iStack_150;
    puVar6[2] = uStack_158;
  }
  *(undefined8 *)((int)puVar6 + 0x1c) = uStack_14c;
  uStack_14c = 0;
  if (iStack_13c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar6 + 0x24),(undefined4)uStack_144,uStack_144._4_4_);
  }
  else {
    *(int *)((int)puVar6 + 0x2c) = iStack_13c;
    *(undefined8 *)((int)puVar6 + 0x24) = uStack_144;
  }
  if (iStack_130 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6 + 6,(undefined4)uStack_138,uStack_138._4_4_);
  }
  else {
    *(int *)(puVar6 + 7) = iStack_130;
    puVar6[6] = uStack_138;
  }
  *(undefined8 *)((int)puVar6 + 0x3c) = uStack_12c;
  uStack_12c = 0;
  if (iStack_11c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar6 + 0x44),(undefined4)uStack_124,uStack_124._4_4_);
  }
  else {
    *(int *)((int)puVar6 + 0x4c) = iStack_11c;
    *(undefined8 *)((int)puVar6 + 0x44) = uStack_124;
  }
  if (iStack_110 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar6 + 10,(undefined4)uStack_118,uStack_118._4_4_);
  }
  else {
    *(int *)(puVar6 + 0xb) = iStack_110;
    puVar6[10] = uStack_118;
  }
  if (iStack_104 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar6 + 0x5c),(undefined4)uStack_10c,uStack_10c._4_4_);
  }
  else {
    *(int *)((int)puVar6 + 100) = iStack_104;
    *(undefined8 *)((int)puVar6 + 0x5c) = uStack_10c;
  }
  piVar4 = piStack_ac;
  *(undefined1 (*) [16])(puVar6 + 0xd) = auStack_100;
  auStack_100 = ZEXT816(0);
  puStack_f0 = puVar6;
  if ((char)*piStack_ac == '\x01') {
    if (*(char *)((int)piStack_ac + 1) == '\0') {
      (**(code **)((ulonglong)uStack_e8 * 4))(&puStack_f0,piStack_ac + 1);
    }
  }
  else {
    if (piStack_ac[7] == piStack_ac[8]) {
      puVar7 = (undefined8 *)unnamed_function_180(piStack_ac + 6,&puStack_f0);
    }
    else {
      puVar7 = (undefined8 *)(piStack_ac[6] + piStack_ac[7] * 0x10);
      *puVar7 = CONCAT44(uStack_ec,puVar6);
      *(uint *)(puVar7 + 1) = uStack_e8;
      *(int *)((int)puVar7 + 0xc) = iStack_e4;
      if (*(int *)(iStack_e4 + 4) != 0) {
        uStack_e8 = 0;
        iStack_e4 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    piVar4[7] = (int)puVar7 - piVar4[6] >> 4;
  }
  iVar13 = *(int *)(puVar8 + 8);
  uStack_1a0 = *(undefined8 *)((int)puVar8 + 0x3c);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  if (*(char *)((int)puVar8 + 0x4f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_198,*(undefined4 *)((int)puVar8 + 0x44),*(undefined4 *)(puVar8 + 9));
  }
  else {
    iStack_190 = *(int *)((int)puVar8 + 0x4c);
    uStack_198 = *(undefined8 *)((int)puVar8 + 0x44);
  }
  if (*(char *)((int)puVar8 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18c,*(undefined4 *)(puVar8 + 10),*(undefined4 *)((int)puVar8 + 0x54));
  }
  else {
    iStack_184 = *(int *)(puVar8 + 0xb);
    uStack_18c = puVar8[10];
  }
  iVar13 = *(int *)(puVar8 + 0xc);
  uStack_180 = *(undefined8 *)((int)puVar8 + 0x5c);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  iStack_16c = 0x1746c8;
  uStack_170 = 0xc;
  puVar8 = (undefined8 *)export::_Znwm(0x28);
  *puVar8 = uStack_1a0;
  uStack_1a0 = 0;
  if (iStack_190 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar8 + 1,(undefined4)uStack_198,uStack_198._4_4_);
  }
  else {
    *(int *)(puVar8 + 2) = iStack_190;
    puVar8[1] = uStack_198;
  }
  if (iStack_184 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar8 + 0x14),(undefined4)uStack_18c,uStack_18c._4_4_);
  }
  else {
    *(int *)((int)puVar8 + 0x1c) = iStack_184;
    *(undefined8 *)((int)puVar8 + 0x14) = uStack_18c;
  }
  piVar4 = piStack_ac;
  puVar8[4] = uStack_180;
  uStack_180 = 0;
  puStack_178 = puVar8;
  if ((char)*piStack_ac == '\x01') {
    if (*(char *)((int)piStack_ac + 1) == '\x01') {
      (**(code **)((ulonglong)uStack_170 * 4))(&puStack_178,piStack_ac + 3);
    }
  }
  else {
    if (piStack_ac[10] == piStack_ac[0xb]) {
      puVar6 = (undefined8 *)unnamed_function_180(piStack_ac + 9,&puStack_178);
    }
    else {
      puVar6 = (undefined8 *)(piStack_ac[9] + piStack_ac[10] * 0x10);
      *puVar6 = CONCAT44(uStack_174,puVar8);
      *(uint *)(puVar6 + 1) = uStack_170;
      *(int *)((int)puVar6 + 0xc) = iStack_16c;
      if (*(int *)(iStack_16c + 4) != 0) {
        uStack_170 = 0;
        iStack_16c = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    piVar4[10] = (int)puVar6 - piVar4[9] >> 4;
  }
  if (*(uint *)(iStack_16c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_16c + 4) * 4))(puStack_178);
  }
  piVar4 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uStack_180._4_4_);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (iStack_184 < 0) {
    unnamed_function_14769((undefined4)uStack_18c);
  }
  if (iStack_190 < 0) {
    unnamed_function_14769((undefined4)uStack_198);
  }
  piVar4 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (*(uint *)(iStack_e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(puStack_f0);
  }
  unnamed_function_290(&uStack_168);
  piVar4 = piStack_a8;
  if ((piStack_a8 != (int *)0x0) &&
     (iVar13 = piStack_a8[1], piStack_a8[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a8 + 8) * 4))(piStack_a8);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (*(uint *)(iStack_b8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b8 + 4) * 4))(puStack_c4);
  }
  if (iStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  if (puStack_d4[1] != 0) {
    (**(code **)((ulonglong)puStack_d4[1] * 4))((undefined4)uStack_e0);
  }
  if (cStack_99 < '\0') {
    unnamed_function_14769(pppuStack_a4);
  }
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar13 = piVar4[2];
    if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar5 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar13 = *(int *)(uVar5 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F287   WASM index 287  Address 0x80059ef3 */

undefined4 * unnamed_function_287(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x1f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x6f) < '\0') {
    unnamed_function_14769(param1[0x19]);
  }
  piVar1 = (int *)param1[0x18];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    unnamed_function_14769(param1[0x14]);
  }
  if (*(char *)((int)param1 + 0x4f) < '\0') {
    unnamed_function_14769(param1[0x11]);
  }
  piVar1 = (int *)param1[0x10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  if (*(uint *)(param1[0xb] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xb] + 4) * 4))(param1[8]);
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



/* F288   WASM index 288  Address 0x8005a150 */

void unnamed_function_288(undefined4 *param1,int param2,double param3,double param4)

{
  undefined4 param2_00;
  undefined4 uVar1;
  
  uVar1 = 0x144cc9;
  if (param2 != 2) {
    uVar1 = 0x147619;
  }
  param2_00 = 0x1346a5;
  if (param2 != 3) {
    param2_00 = uVar1;
  }
  unnamed_function_270(*param1,param2_00,param3,param4);
  return;
}



/* F289   WASM index 289  Address 0x8005a17b */

void unnamed_function_289(int *param1,undefined8 *param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *param1_00;
  int *piVar8;
  uint param7;
  undefined8 *puVar9;
  int *param3;
  int *piVar10;
  int *param2_00;
  int iVar11;
  int iVar12;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  uint uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  int iStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 auStack_1c [16];
  int *piStack_4;
  
  iVar6 = *param1;
  unnamed_function_270(iVar6,0x142196,0.0,0.0);
  uStack_28 = 0;
  _auStack_38 = ZEXT816(0);
  uStack_20 = 0x3f800000;
  auStack_1c = ZEXT816(0);
  uStack_40 = 0;
  uStack_48 = 0;
  uStack_50 = *(undefined4 *)param2;
  iStack_4c = *(int *)((int)param2 + 4);
  uStack_78 = *param2;
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  iVar3 = unnamed_function_2007(&uStack_78,auStack_38,&uStack_48);
  if (iVar3 == 0) {
    iVar11 = (int)*(char *)(iVar6 + 0x4f);
    iVar3 = *(int *)(iVar6 + 0x48);
    if (-1 < iVar11) {
      iVar3 = iVar11;
    }
    uVar7 = iVar3 + 2;
    if (0x7fffffee < uVar7) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar12 = *(int *)(iVar6 + 0x44);
    if (uVar7 < 0xb) {
      uStack_68 = CONCAT13((char)uVar7,(undefined3)uStack_68);
      puVar4 = &uStack_70;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_68 = (uVar7 & 0x7ffffff0) + 0x80000010;
      uStack_70 = CONCAT44(uVar7,puVar4);
    }
    if (iVar3 != 0) {
      if (-1 < iVar11) {
        iVar12 = iVar6 + 0x44;
      }
      memory_copy(0,0,iVar3,iVar12,puVar4);
    }
    *(undefined1 *)((undefined2 *)((int)puVar4 + iVar3) + 1) = 0;
    *(undefined2 *)((int)puVar4 + iVar3) = 0x203a;
    uVar7 = (uint)uStack_40._3_1_;
    puVar4 = (undefined8 *)uStack_48;
    if (-1 < (int)uVar7) {
      puVar4 = &uStack_48;
    }
    param7 = uStack_48._4_4_;
    if (-1 < (int)uVar7) {
      param7 = uVar7;
    }
    iVar3 = (uStack_68 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_68._3_1_;
    if (-1 < iVar11) {
      iVar3 = 10;
    }
    iVar12 = uStack_70._4_4_;
    if (-1 < iVar11) {
      iVar12 = iVar11;
    }
    if ((uint)(iVar3 - iVar12) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_70,iVar3,(param7 + iVar12) - iVar3,iVar12,iVar12,0,param7,puVar4);
    }
    else if (param7 != 0) {
      puVar9 = (undefined8 *)uStack_70;
      if (-1 < iVar11) {
        puVar9 = &uStack_70;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,puVar4,iVar12 + (int)puVar9);
      }
      iVar12 = param7 + iVar12;
      if ((int)uStack_68 < 0) {
        uStack_70 = CONCAT44(iVar12,(undefined8 *)uStack_70);
      }
      else {
        uStack_68 = CONCAT13((char)iVar12,(undefined3)uStack_68) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar9) = 0;
    }
    uStack_58 = uStack_68;
    uStack_60 = uStack_70;
    uStack_70 = 0;
    uStack_68 = 0;
    unnamed_function_273(iVar6 + 0x1c,&uStack_60);
    if ((int)uStack_58 < 0) {
      unnamed_function_14769((int)uStack_60);
    }
    if ((int)uStack_68 < 0) {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
  }
  else {
    unnamed_function_270(iVar6,0x12ece4,0.0,0.0);
    piVar5 = (int *)export::_Znwm(0x50);
    *piVar5 = 0x174634;
    piVar5[1] = 0;
    piVar5[2] = 0;
    *(undefined1 (*) [16])(piVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar5 + 7) = ZEXT816(0);
    piVar5[0xd] = 0;
    piVar5[0xe] = 0;
    piVar5[0xb] = 0;
    piVar5[0xc] = 0x3f800000;
    *(undefined1 (*) [16])(piVar5 + 0xf) = ZEXT816(0);
    piVar5[0x13] = 0;
    param1_00 = piVar5 + 3;
    param3 = (int *)(iVar6 + 0x44);
    if (param1_00 != param3) {
      if (*(char *)(iVar6 + 0x4f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)(iVar6 + 0x44),*(undefined4 *)(iVar6 + 0x48));
      }
      else {
        piVar5[5] = *(int *)(iVar6 + 0x4c);
        *(undefined8 *)param1_00 = *(undefined8 *)param3;
      }
    }
    if (auStack_38._4_4_ != 0) {
      *(int *)(auStack_38._4_4_ + 4) = *(int *)(auStack_38._4_4_ + 4) + 1;
    }
    piVar5[6] = auStack_38._0_4_;
    piVar8 = (int *)piVar5[7];
    piVar5[7] = auStack_38._4_4_;
    if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    unnamed_function_274(piVar5 + 8,auStack_38 + 8);
    if (piVar5[0xd] != 0) {
      piVar5[0xe] = 0;
      unnamed_function_14769(piVar5[0xd]);
    }
    *(undefined1 (*) [16])(piVar5 + 0xd) = auStack_1c;
    auStack_1c._8_4_ = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auStack_1c._8_8_;
    auStack_1c = auVar1 << 0x40;
    piVar8 = piVar5 + 0x11;
    piVar10 = (int *)(iVar6 + 0x50);
    if (piVar8 != piVar10) {
      iVar3 = (int)*(char *)(iVar6 + 0x5b);
      if (*(char *)((int)piVar5 + 0x4f) < '\0') {
        param2_00 = *(int **)(iVar6 + 0x50);
        if (-1 < iVar3) {
          param2_00 = piVar10;
        }
        iVar11 = *(int *)(iVar6 + 0x54);
        if (-1 < iVar3) {
          iVar11 = iVar3;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar8,param2_00,iVar11);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar8,*(undefined4 *)(iVar6 + 0x50),*(undefined4 *)(iVar6 + 0x54));
      }
      else {
        piVar5[0x13] = *(int *)(iVar6 + 0x58);
        *(undefined8 *)piVar8 = *(undefined8 *)piVar10;
      }
    }
    uStack_70 = CONCAT44(uStack_70._4_4_,0x1df1d4);
    piStack_4 = param3;
    unnamed_function_176(&uStack_60,&uStack_70,param3,&piStack_4);
    piVar5[1] = piVar5[1] + 1;
    *(int **)((int)uStack_60 + 0x14) = param1_00;
    piVar8 = *(int **)((int)uStack_60 + 0x18);
    *(int **)((int)uStack_60 + 0x18) = piVar5;
    if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    unnamed_function_171(&uStack_60,param3);
    iVar3 = (int)uStack_60;
    if ((int)uStack_60 != 0) {
      iVar11 = (int)uStack_60;
      if (uStack_60._4_4_ != 0) {
        iVar11 = uStack_60._4_4_ * 0xc;
        do {
          iVar12 = iVar3 + iVar11;
          if (*(char *)(iVar12 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar12 + -0xc));
          }
          iVar11 = iVar11 + -0xc;
        } while (iVar11 != 0);
        iVar11 = (int)uStack_60;
      }
      uStack_60 = CONCAT44((iVar3 - iVar11) / 0xc,(int)uStack_60);
      unnamed_function_14769(iVar11);
    }
    iVar3 = unnamed_function_169(0x1df248,iVar6 + 0x5c);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14) == *(int *)(iVar6 + 0x68))) {
      unnamed_function_175(0x1df248,iVar3);
    }
    piVar5[1] = piVar5[1] + 1;
    uStack_70 = CONCAT44(piVar5,param1_00);
    uStack_80 = uStack_70;
    unnamed_function_258(iVar6 + 0x70,&uStack_80);
    iVar6 = piVar5[1];
    piVar5[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  if (uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  if (auStack_1c._0_4_ != 0) {
    auStack_1c._4_4_ = 0;
    unnamed_function_14769(auStack_1c._0_4_);
  }
  piVar5 = (int *)(int)uStack_28;
  while (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    if (*(char *)((int)piVar5 + 0x13) < '\0') {
      unnamed_function_14769(piVar5[2]);
    }
    unnamed_function_14769(piVar5);
    piVar5 = (int *)iVar6;
  }
  iVar6 = iStack_30;
  iStack_30 = 0;
  if (iVar6 != 0) {
    unnamed_function_14769(iVar6);
  }
  uVar2 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F290   WASM index 290  Address 0x8005a8e9 */

undefined4 * unnamed_function_290(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x1d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1b];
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
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    unnamed_function_14769(param1[0x14]);
  }
  if (*(char *)((int)param1 + 0x4f) < '\0') {
    unnamed_function_14769(param1[0x11]);
  }
  piVar1 = (int *)param1[0x10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    unnamed_function_14769(param1[9]);
  }
  piVar1 = (int *)param1[8];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    unnamed_function_14769(param1[4]);
  }
  if (*(uint *)(param1[3] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
  }
  return param1;
}



/* F291   WASM index 291  Address 0x8005aaf2 */

undefined8 * unnamed_function_291(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x1c);
  uVar5 = *param1;
  *puVar1 = uVar5;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)puVar1 = uVar2;
  }
  if (-1 < *(char *)((int)param1 + 0x1b)) {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  return puVar1;
}



/* F292   WASM index 292  Address 0x8005ab76 */

void unnamed_function_292(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0x1b) < '\0') {
      unnamed_function_14769(param1[4]);
    }
    if (*(uint *)(param1[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F293   WASM index 293  Address 0x8005abb6 */

undefined8 * unnamed_function_293(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x78);
  uVar6 = *param1;
  *puVar1 = uVar6;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)puVar1 = uVar2;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  iVar5 = *(int *)(param1 + 4);
  *(int *)(puVar1 + 4) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x24),*(undefined4 *)((int)param1 + 0x24),
               *(undefined4 *)(param1 + 5));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
    *(undefined8 *)((int)puVar1 + 0x24) = *(undefined8 *)((int)param1 + 0x24);
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,*(undefined4 *)(param1 + 6),*(undefined4 *)((int)param1 + 0x34));
  }
  else {
    *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
    puVar1[6] = param1[6];
  }
  *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
  iVar5 = *(int *)(param1 + 8);
  *(int *)(puVar1 + 8) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x4f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x44),*(undefined4 *)((int)param1 + 0x44),
               *(undefined4 *)(param1 + 9));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x4c) = *(undefined4 *)((int)param1 + 0x4c);
    *(undefined8 *)((int)puVar1 + 0x44) = *(undefined8 *)((int)param1 + 0x44);
  }
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 10,*(undefined4 *)(param1 + 10),*(undefined4 *)((int)param1 + 0x54));
  }
  else {
    *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(param1 + 0xb);
    puVar1[10] = param1[10];
  }
  if (*(char *)((int)param1 + 0x67) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x5c),*(undefined4 *)((int)param1 + 0x5c),
               *(undefined4 *)(param1 + 0xc));
  }
  else {
    *(undefined4 *)((int)puVar1 + 100) = *(undefined4 *)((int)param1 + 100);
    *(undefined8 *)((int)puVar1 + 0x5c) = *(undefined8 *)((int)param1 + 0x5c);
  }
  *(undefined4 *)(puVar1 + 0xd) = *(undefined4 *)(param1 + 0xd);
  iVar5 = *(int *)((int)param1 + 0x6c);
  *(int *)((int)puVar1 + 0x6c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xe) = *(undefined4 *)(param1 + 0xe);
  iVar5 = *(int *)((int)param1 + 0x74);
  *(int *)((int)puVar1 + 0x74) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F294   WASM index 294  Address 0x8005ae1e */

void unnamed_function_294(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_290(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F295   WASM index 295  Address 0x8005ae2f */

undefined8 * unnamed_function_295(undefined8 *param1)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  param1_00 = (undefined8 *)export::_Znwm(0x80);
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
  iVar3 = *(int *)(param1 + 2);
  *(int *)(param1_00 + 2) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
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
  uVar5 = param1[4];
  param1_00[4] = uVar5;
  *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param1 + 5);
  puVar4 = *(uint **)((int)param1 + 0x2c);
  *(uint **)((int)param1_00 + 0x2c) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))((int)uVar5);
    *(undefined4 *)(param1_00 + 4) = uVar1;
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 6,*(undefined4 *)(param1 + 6),*(undefined4 *)((int)param1 + 0x34));
  }
  else {
    *(undefined4 *)(param1_00 + 7) = *(undefined4 *)(param1 + 7);
    param1_00[6] = param1[6];
  }
  *(undefined4 *)((int)param1_00 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
  iVar3 = *(int *)(param1 + 8);
  *(int *)(param1_00 + 8) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x4f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x44),*(undefined4 *)((int)param1 + 0x44),
               *(undefined4 *)(param1 + 9));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x4c) = *(undefined4 *)((int)param1 + 0x4c);
    *(undefined8 *)((int)param1_00 + 0x44) = *(undefined8 *)((int)param1 + 0x44);
  }
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 10,*(undefined4 *)(param1 + 10),*(undefined4 *)((int)param1 + 0x54));
  }
  else {
    *(undefined4 *)(param1_00 + 0xb) = *(undefined4 *)(param1 + 0xb);
    param1_00[10] = param1[10];
  }
  *(undefined4 *)((int)param1_00 + 0x5c) = *(undefined4 *)((int)param1 + 0x5c);
  iVar3 = *(int *)(param1 + 0xc);
  *(int *)(param1_00 + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x6f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 100),*(undefined4 *)((int)param1 + 100),
               *(undefined4 *)(param1 + 0xd));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x6c) = *(undefined4 *)((int)param1 + 0x6c);
    *(undefined8 *)((int)param1_00 + 100) = *(undefined8 *)((int)param1 + 100);
  }
  *(undefined4 *)(param1_00 + 0xe) = *(undefined4 *)(param1 + 0xe);
  iVar3 = *(int *)((int)param1 + 0x74);
  *(int *)((int)param1_00 + 0x74) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 0xf) = *(undefined4 *)(param1 + 0xf);
  iVar3 = *(int *)((int)param1 + 0x7c);
  *(int *)((int)param1_00 + 0x7c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return param1_00;
}



/* F296   WASM index 296  Address 0x8005b0b5 */

void unnamed_function_296(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_287(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F297   WASM index 297  Address 0x8005b0c5 */

int unnamed_function_297(int param1)

{
  undefined4 param1_00;
  int iVar1;
  
  param1_00 = export::_Znwm(0x80);
  iVar1 = unnamed_function_282(param1_00,param1);
  if (*(char *)(param1 + 0x7f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)(iVar1 + 0x74),*(undefined4 *)(param1 + 0x74),
               *(undefined4 *)(param1 + 0x78));
    return iVar1;
  }
  *(undefined4 *)(iVar1 + 0x7c) = *(undefined4 *)(param1 + 0x7c);
  *(undefined8 *)(iVar1 + 0x74) = *(undefined8 *)(param1 + 0x74);
  return iVar1;
}



/* F298   WASM index 298  Address 0x8005b116 */

void unnamed_function_298(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x7f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x74));
    }
    param1_00 = unnamed_function_264(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F299   WASM index 299  Address 0x8005b13f */

undefined4 unnamed_function_299(undefined4 param1)

{
  undefined4 uVar1;
  
  uVar1 = export::_Znwm(0x74);
  uVar1 = unnamed_function_282(uVar1,param1);
  return uVar1;
}


