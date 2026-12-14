
/* F14500_ZNSt3__213__hash_memoryEPKvm   WASM index 14500  Address 0x810cf78e */

uint export::_ZNSt3__213__hash_memoryEPKvm(byte *param1,uint param2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param2;
  if (3 < param2) {
    uVar2 = param2 - 4;
    uVar1 = param2;
    if ((uVar2 & 4) == 0) {
      param2 = ((uint)(*(int *)param1 * 0x5bd1e995) >> 0x18 ^ *(int *)param1 * 0x5bd1e995) *
               0x5bd1e995 ^ param2 * 0x5bd1e995;
      param1 = param1 + 4;
      uVar1 = uVar2;
    }
    while (3 < uVar2) {
      param2 = ((uint)(*(int *)(param1 + 4) * 0x5bd1e995) >> 0x18 ^
               *(int *)(param1 + 4) * 0x5bd1e995) * 0x5bd1e995 ^
               (((uint)(*(int *)param1 * 0x5bd1e995) >> 0x18 ^ *(int *)param1 * 0x5bd1e995) *
                0x5bd1e995 ^ param2 * 0x5bd1e995) * 0x5bd1e995;
      param1 = param1 + 8;
      uVar2 = uVar1 - 8;
      uVar1 = uVar2;
    }
  }
  if (uVar2 != 1) {
    if (uVar2 != 2) {
      if (uVar2 != 3) goto code_r0x810cf89c;
      param2 = (uint)param1[2] << 0x10 ^ param2;
    }
    param2 = (uint)param1[1] << 8 ^ param2;
  }
  param2 = (param2 ^ *param1) * 0x5bd1e995;
code_r0x810cf89c:
  uVar2 = (param2 >> 0xd ^ param2) * 0x5bd1e995;
  return uVar2 >> 0xf ^ uVar2;
}



/* F14501_ZNSt3__212__next_primeEm   WASM index 14501  Address 0x810cf8b6 */

uint export::_ZNSt3__212__next_primeEm(uint param1)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 auStack_10 [4];
  
  uVar4 = 0;
  if (param1 < 0xd4) {
    puVar5 = (uint *)0x1d7d70;
    uVar4 = 0x30;
    do {
      uVar7 = uVar4 >> 1;
      bVar1 = param1 <= puVar5[uVar7];
      puVar3 = puVar5 + uVar7 + 1;
      if (bVar1) {
        puVar3 = puVar5;
      }
      puVar5 = puVar3;
      uVar4 = uVar4 + (uVar7 ^ 0xffffffff);
      if (bVar1) {
        uVar4 = uVar7;
      }
    } while (uVar4 != 0);
    return *puVar5;
  }
  if (0xfffffffb < param1) {
    auStack_10[0] = 0x12f9c1;
    _ZNSt3__222__libcpp_verbose_abortEPKcz(0x16d5a2,auStack_10);
    do {
      halt_trap();
    } while( true );
  }
  puVar5 = (uint *)0x1d7e30;
  uVar9 = param1 / 0xd2;
  uVar7 = 0x30;
  do {
    uVar10 = uVar7 >> 1;
    bVar1 = param1 % 0xd2 <= puVar5[uVar10];
    puVar3 = puVar5 + uVar10 + 1;
    if (bVar1) {
      puVar3 = puVar5;
    }
    puVar5 = puVar3;
    uVar7 = uVar7 + (uVar10 ^ 0xffffffff);
    if (bVar1) {
      uVar7 = uVar10;
    }
  } while (uVar7 != 0);
  uVar7 = *puVar5 + uVar9 * 0xd2;
  iVar8 = (int)(puVar5 + -0x75f8c) >> 2;
  iVar6 = -0xa8;
  while( true ) {
    uVar11 = *(uint *)(iVar6 + 0x1d7e2c);
    uVar10 = uVar7 / uVar11;
    bVar2 = uVar11 <= uVar10;
    bVar1 = uVar7 != uVar11 * uVar10;
    if ((uVar10 < uVar11) || (uVar7 == uVar11 * uVar10)) break;
    uVar11 = *(uint *)(iVar6 + 0x1d7e30);
    uVar10 = uVar7 / uVar11;
    bVar2 = uVar11 <= uVar10;
    bVar1 = uVar7 != uVar11 * uVar10;
    if ((uVar10 < uVar11) || (uVar7 == uVar11 * uVar10)) break;
    iVar6 = iVar6 + 8;
    if (iVar6 == 0) {
      uVar10 = 0xd3;
      iVar6 = 0;
      while( true ) {
        uVar11 = uVar10 + *(byte *)(iVar6 + 0x1d7ef0);
        uVar10 = uVar7 / uVar11;
        if (uVar10 < uVar11) {
          uVar4 = uVar7;
        }
        if ((uVar10 < uVar11) || (uVar7 == uVar11 * uVar10)) break;
        iVar12 = iVar6 + 1;
        uVar10 = uVar11 + 2;
        if (iVar12 != 0x30) {
          uVar10 = uVar11;
        }
        iVar6 = 0;
        if (iVar12 != 0x30) {
          iVar6 = iVar12;
        }
      }
      if (uVar10 < uVar11) {
        return uVar4;
      }
      if (uVar7 != uVar11 * uVar10) {
        return uVar4;
      }
code_r0x810cfa7e:
      iVar6 = iVar8 + 1;
      uVar7 = (uint)(iVar6 == 0x30);
      iVar8 = 0;
      if (uVar7 == 0) {
        iVar8 = iVar6;
      }
      uVar9 = uVar7 + uVar9;
      uVar7 = *(int *)(iVar8 * 4 + 0x1d7e30) + uVar9 * 0xd2;
      iVar6 = -0xa8;
    }
  }
  if (!bVar2) {
    bVar1 = true;
  }
  if (bVar1) {
    if (!bVar2) {
      uVar4 = uVar7;
    }
    return uVar4;
  }
  goto code_r0x810cfa7e;
}



/* F14502_ZNKSt3__212bad_weak_ptr4whatEv   WASM index 14502  Address 0x810cfad8 */

undefined4 export::_ZNKSt3__212bad_weak_ptr4whatEv(undefined4 param1)

{
  return 0x136fe3;
}



/* F14503_ZNSt3__219__shared_weak_count12__add_sharedEv   WASM index 14503  Address 0x810cfae0 */

void export::_ZNSt3__214__shared_count12__add_sharedEv(int param1)

{
  *(int *)(param1 + 4) = *(int *)(param1 + 4) + 1;
  return;
}



/* F14504_ZNSt3__214__shared_count16__release_sharedEv   WASM index 14504  Address 0x810cfaf0 */

uint export::_ZNSt3__214__shared_count16__release_sharedEv(int *param1)

{
  int iVar1;
  
  iVar1 = param1[1];
  param1[1] = iVar1 + -1;
  if (iVar1 == 0) {
    (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(param1);
  }
  return (uint)(iVar1 == 0);
}



/* F14505_ZNSt3__219__shared_weak_count10__add_weakEv   WASM index 14505  Address 0x810cfb1a */

void export::_ZNSt3__219__shared_weak_count10__add_weakEv(int param1)

{
  *(int *)(param1 + 8) = *(int *)(param1 + 8) + 1;
  return;
}



/* F14506_ZNSt3__219__shared_weak_count16__release_sharedEv   WASM index 14506  Address 0x810cfb2a */

void export::_ZNSt3__219__shared_weak_count16__release_sharedEv(int *param1)

{
  int iVar1;
  
  iVar1 = param1[1];
  param1[1] = iVar1 + -1;
  if (iVar1 == 0) {
    (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(param1);
    iVar1 = param1[2];
    if ((iVar1 == 0) || (param1[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x10) * 4))(param1);
    }
  }
  return;
}



/* F14507_ZNSt3__219__shared_weak_count14__release_weakEv   WASM index 14507  Address 0x810cfb77 */

void export::_ZNSt3__219__shared_weak_count14__release_weakEv(int *param1)

{
  int iVar1;
  
  iVar1 = param1[2];
  if ((iVar1 == 0) || (param1[2] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*param1 + 0x10) * 4))(param1);
  }
  return;
}



/* F14508_ZNSt3__219__shared_weak_count4lockEv   WASM index 14508  Address 0x810cfba4 */

undefined4 export::_ZNSt3__219__shared_weak_count4lockEv(int param1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param1 + 4);
  do {
    if (iVar2 == -1) {
      return 0;
    }
    iVar3 = *(int *)(param1 + 4);
    bVar1 = iVar2 != iVar3;
    iVar2 = iVar2 + 1;
    if (bVar1) {
      iVar2 = iVar3;
    }
    *(int *)(param1 + 4) = iVar2;
    iVar2 = iVar3;
  } while (bVar1);
  return param1;
}



/* F14509_ZNSt3__28__sp_mut4lockEv   WASM index 14509  Address 0x810cfbe6 */

void export::_ZNSt3__28__sp_mut4lockEv(undefined4 *param1)

{
  int iVar1;
  uint *param1_00;
  uint uVar2;
  uint *param1_01;
  uint uVar3;
  uint uVar4;
  undefined4 auStack_14 [4];
  undefined4 uStack_4;
  
  param1_00 = (uint *)*param1;
  if ((*param1_00 & 0xf) == 0) {
    uVar3 = param1_00[1];
    uVar2 = uVar3;
    if (uVar3 == 0) {
      uVar2 = 10;
    }
    param1_00[1] = uVar2;
    if (uVar3 == 0) {
      return;
    }
  }
  uVar2 = *param1_00;
  if ((uVar2 & 0xf) == 0) {
    uVar3 = param1_00[1];
    uVar2 = uVar3;
    if (uVar3 == 0) {
      uVar2 = 10;
    }
    param1_00[1] = uVar2;
    if (uVar3 == 0) {
      return;
    }
    uVar2 = *param1_00;
  }
  iVar1 = unnamed_function_14688(param1_00);
  if (iVar1 == 10) {
    param1_01 = param1_00 + 1;
    iVar1 = -100;
    do {
      if ((((*param1_01 == 0) || (param1_00[2] != 0)) || (uStack_4 = 0, *param1_01 == 0)) ||
         (param1_00[2] != 0)) break;
      uStack_4 = 0;
      iVar1 = iVar1 + 2;
    } while (iVar1 != 0);
    iVar1 = unnamed_function_14688(param1_00);
    if (iVar1 == 10) {
      do {
        uVar3 = *param1_01;
        if ((uVar3 & 0x3fffffff) != 0 || uVar3 != 0 && (uVar2 & 4) == 0) {
          if ((uVar2 & 3) == 2) {
            if (iRam001f584c != 0x1f584c) {
              unnamed_function_14686();
            }
            if ((uVar3 & 0x3fffffff) == uRam001f5860) {
              return;
            }
          }
          param1_00[2] = param1_00[2] + 1;
          uVar4 = uVar3 | 0x80000000;
          if (uVar3 != *param1_01) {
            uVar4 = *param1_01;
          }
          *param1_01 = uVar4;
          unnamed_function_14687(1,auStack_14);
          uVar3 = unnamed_function_14750(param1_01,uVar3 | 0x80000000,2);
          iVar1 = -uVar3;
          if ((uVar3 & 0xffffffef) != 0xffffffe5) {
            iVar1 = 0;
          }
          if (uVar3 == 0xffffffb7) {
            iVar1 = -uVar3;
          }
          unnamed_function_14687(auStack_14[0],0);
          param1_00[2] = param1_00[2] - 1;
          if ((iVar1 != 0x1b) && (iVar1 != 0)) {
            return;
          }
        }
        iVar1 = unnamed_function_14688(param1_00);
      } while (iVar1 == 10);
    }
  }
  return;
}



/* F14510_ZNSt3__28__sp_mut6unlockEv   WASM index 14510  Address 0x810cfda3 */

/* WARNING: Removing unreachable block (ram,0x810cfe8e) */

void export::_ZNSt3__28__sp_mut6unlockEv(int *param1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  iVar1 = 0;
  puVar2 = (uint *)*param1;
  uVar3 = *puVar2;
  if ((uVar3 & 0xf) == 0) {
    uVar4 = 0;
  }
  else {
    if (iRam001f584c != 0x1f584c) {
      unnamed_function_14686();
    }
    if (uRam001f5860 != (puVar2[1] & 0x3fffffff)) {
      return;
    }
    if (((uVar3 & 3) == 1) && (puVar2[5] != 0)) {
      puVar2[5] = puVar2[5] - 1;
      return;
    }
    if ((uVar3 & 0x80) != 0) {
      puRam001f589c = puVar2 + 4;
    }
    uVar4 = (int)(puVar2[1] << 1 & uVar3 << 0x1d) >> 0x1f & 0x7fffffff;
    puVar5 = (uint *)puVar2[3];
    uVar6 = puVar2[4];
    *puVar5 = uVar6;
    iVar1 = 0x1f584c;
    if (uVar6 != 0x1f5894) {
      *(uint **)(uVar6 - 4) = puVar5;
    }
  }
  puVar2[1] = uVar4;
  if (((uVar3 & 0xf) != 0) && ((uVar3 & 0x80) != 0)) {
    *(undefined4 *)(iVar1 + 0x50) = 0;
  }
  return;
}



/* F14511_ZNSt3__212__get_sp_mutEPKv   WASM index 14511  Address 0x810cfeb5 */

int export::_ZNSt3__212__get_sp_mutEPKv(undefined4 param1)

{
  uint uVar1;
  undefined4 uStack_4;
  
  uStack_4 = param1;
  uVar1 = _ZNSt3__213__hash_memoryEPKvm(&uStack_4,4);
  return (uVar1 & 0x1f) * 4 + 0x1de930;
}



/* F14512_ZNSt3__25alignEmmRPvRm   WASM index 14512  Address 0x810cfee7 */

uint export::_ZNSt3__25alignEmmRPvRm(int param1,uint param2,uint *param3,uint *param4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param4;
  if (uVar1 < param2) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*param3 + param1) - 1 & -param1;
    uVar3 = uVar2 - *param3;
    if (uVar1 - param2 < uVar3) {
      uVar2 = 0;
    }
    else {
      *param3 = uVar2;
      *param4 = uVar1 - uVar3;
    }
  }
  return uVar2;
}



/* F14513_ZSt17__throw_bad_allocv   WASM index 14513  Address 0x810cff36 */

void export::_ZSt17__throw_bad_allocv(void)

{
  _ZNSt3__222__libcpp_verbose_abortEPKcz(0x1450df,0);
  do {
    halt_trap();
  } while( true );
}



/* F14514_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6__initEP   WASM index 14514  Address 0x810cff44 */

void export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6__initEPKcmm
               (int *param1,undefined4 param2,int param3,uint param4)

{
  int *piVar1;
  
  if (param4 < 0x7fffffef) {
    if (param4 < 0xb) {
      *(byte *)((int)param1 + 0xb) = (byte)param3 & 0x7f;
      piVar1 = param1;
    }
    else {
      piVar1 = (int *)_Znwm((param4 & 0x7ffffff0) + 0x10);
      param1[2] = (param4 & 0x7ffffff0) + 0x80000010;
      *param1 = (int)piVar1;
      param1[1] = param3;
    }
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,piVar1);
    }
    *(undefined1 *)(param3 + (int)piVar1) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14515_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6__initEP   WASM index 14515  Address 0x810cffbf */

void export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6__initEPKwmm
               (int *param1,undefined4 param2,int param3,uint param4)

{
  int *piVar1;
  
  if (param4 < 0x3fffffef) {
    if (param4 < 2) {
      *(byte *)((int)param1 + 0xb) = (byte)param3 & 0x7f;
      piVar1 = param1;
    }
    else {
      piVar1 = (int *)_Znwm((param4 & 0x3ffffffc) * 4 + 0x10);
      param1[2] = (param4 & 0x3ffffffc) + 0x80000004;
      *param1 = (int)piVar1;
      param1[1] = param3;
    }
    if (param3 * 4 != 0) {
      memory_copy(0,0,param3 * 4,param2,piVar1);
    }
    piVar1[param3] = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14516_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6__initEP   WASM index 14516  Address 0x810d0041 */

void export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6__initEPKcm
               (int *param1,undefined4 param2,uint param3)

{
  int iVar1;
  
  if (param3 < 0x7fffffef) {
    if (param3 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)param3;
    }
    else {
      iVar1 = _Znwm((param3 & 0x7ffffff0) + 0x10);
      param1[2] = (param3 & 0x7ffffff0) + 0x80000010;
      param1[1] = param3;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,param1);
    }
    *(undefined1 *)((int)param1 + param3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14517_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6__initEm   WASM index 14517  Address 0x810d00b7 */

void export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6__initEmc
               (int *param1,uint param2,undefined4 param3)

{
  int *piVar1;
  
  if (0x7fffffee < param2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (param2 < 0xb) {
    *(char *)((int)param1 + 0xb) = (char)param2;
    piVar1 = param1;
    if (param2 == 0) goto code_r0x810d011d;
  }
  else {
    piVar1 = (int *)_Znwm((param2 & 0x7ffffff0) + 0x10);
    param1[2] = (param2 & 0x7ffffff0) + 0x80000010;
    param1[1] = param2;
    *param1 = (int)piVar1;
  }
  memory_fill(0,param2,param3,piVar1);
  param1 = piVar1;
code_r0x810d011d:
  *(undefined1 *)((int)param1 + param2) = 0;
  return;
}



/* F14518_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC1ERKS5_m   WASM index 14518  Address 0x810d0130 */

int * export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC2ERKS5_mmRKS4_
                (int *param1,undefined4 *param2,uint param3,uint param4,undefined4 param5)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (uVar4 < param3) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar2 = uVar4 - param3;
  if (param4 <= uVar4 - param3) {
    uVar2 = param4;
  }
  if (uVar2 < 0x7fffffef) {
    puVar3 = (undefined4 *)*param2;
    if (uVar2 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
      piVar1 = param1;
    }
    else {
      piVar1 = (int *)_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar2;
      *param1 = (int)piVar1;
    }
    if (uVar2 != 0) {
      if (-1 < (int)uVar5) {
        puVar3 = param2;
      }
      memory_copy(0,0,uVar2,(int)puVar3 + param3,piVar1);
    }
    *(undefined1 *)((int)piVar1 + uVar2) = 0;
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14519_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEED1Ev   WASM index 14519  Address 0x810d01e9 */

undefined4 *
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(undefined4 *param1)

{
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F14520_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEaSEc   WASM index 14520  Address 0x810d0207 */

undefined4 *
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEaSEc
          (undefined4 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    param1[1] = 1;
    puVar1 = (undefined4 *)*param1;
  }
  else {
    *(undefined1 *)((int)param1 + 0xb) = 1;
    puVar1 = param1;
  }
  *(undefined1 *)((int)puVar1 + 1) = 0;
  *(undefined1 *)puVar1 = (undefined1)param2;
  return param1;
}



/* F14521_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6assignEm   WASM index 14521  Address 0x810d0242 */

int * export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6assignEmc
                (int *param1,uint param2,undefined4 param3)

{
  int *piVar1;
  char cVar2;
  uint param1_00;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param1[2];
  cVar2 = *(char *)((int)param1 + 0xb);
  uVar3 = 10;
  if (cVar2 < '\0') {
    uVar3 = (uVar4 & 0x7fffffff) - 1;
  }
  if (uVar3 < param2) {
    if (0x7fffffee < param2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = param2;
    if (param2 <= uVar3 << 1) {
      uVar4 = uVar3 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar3 < 0x3fffffe8) {
      param1_00 = (uVar4 & 0x7ffffff0) + 0x10;
    }
    piVar1 = (int *)_Znwm(param1_00);
    if (cVar2 < '\0') {
      unnamed_function_14769(*param1);
    }
    *param1 = (int)piVar1;
    param1[1] = 0;
    param1[2] = param1_00 | 0x80000000;
  }
  else {
    piVar1 = (int *)*param1;
    if (-1 < (int)uVar4) {
      piVar1 = param1;
    }
    if (param2 == 0) {
      cVar2 = (char)(uVar4 >> 0x18);
      goto code_r0x810d0310;
    }
  }
  if (param2 != 0) {
    memory_fill(0,param2,param3,piVar1);
  }
  cVar2 = *(char *)((int)param1 + 0xb);
code_r0x810d0310:
  if (cVar2 < '\0') {
    param1[1] = param2;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)param2 & 0x7f;
  }
  *(undefined1 *)(param2 + (int)piVar1) = 0;
  return param1;
}



/* F14522_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6assignER   WASM index 14522  Address 0x810d033a */

undefined4
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6assignERKS5_mm
          (undefined4 param1,undefined4 *param2,uint param3,uint param4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)*(char *)((int)param2 + 0xb);
  uVar2 = param2[1];
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  if (param3 <= uVar2) {
    puVar3 = (undefined4 *)*param2;
    if (-1 < (int)uVar4) {
      puVar3 = param2;
    }
    uVar4 = uVar2 - param3;
    if (param4 <= uVar2 - param3) {
      uVar4 = param4;
    }
    uVar1 = _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
                      (param1,(int)puVar3 + param3,uVar4);
    return uVar1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14523_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assig   WASM index 14523  Address 0x810d0381 */

int * export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
                (int *param1,undefined4 param2,uint param3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint param1_00;
  int param1_01;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (param1[2] & 0x7fffffffU) - 1;
  cVar1 = *(char *)((int)param1 + 0xb);
  if (-1 < cVar1) {
    uVar4 = 10;
  }
  if (param3 <= uVar4) {
    piVar3 = (int *)*param1;
    if (-1 < cVar1) {
      piVar3 = param1;
    }
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,piVar3);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = param3;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)param3 & 0x7f;
    }
    *(undefined1 *)(param3 + (int)piVar3) = 0;
    return param1;
  }
  if (param3 < 0x7fffffef) {
    uVar5 = param3;
    if (param3 <= uVar4 << 1) {
      uVar5 = uVar4 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar4 < 0x3fffffe8) {
      param1_00 = (uVar5 & 0x7ffffff0) + 0x10;
    }
    iVar2 = _Znwm(param1_00);
    param1_01 = *param1;
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,iVar2);
    }
    *(undefined1 *)(param3 + iVar2) = 0;
    if (cVar1 < '\0') {
      unnamed_function_14769(param1_01);
    }
    param1[1] = param3;
    *param1 = iVar2;
    param1[2] = param1_00 | 0x80000000;
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14524_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEm   WASM index 14524  Address 0x810d0483 */

/* WARNING: Removing unreachable block (ram,0x810d052d) */

int * export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                (int *param1,uint param2,undefined4 param3)

{
  int *piVar1;
  uint uVar2;
  uint param1_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param2 != 0) {
    uVar3 = (param1[2] & 0x7fffffffU) - 1;
    iVar6 = (int)*(char *)((int)param1 + 0xb);
    if (-1 < iVar6) {
      uVar3 = 10;
    }
    iVar5 = param1[1];
    if (-1 < iVar6) {
      iVar5 = iVar6;
    }
    if (uVar3 - iVar5 < param2) {
      uVar2 = param2 + iVar5;
      if (0x7fffffee < uVar2) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 <= uVar3 << 1) {
        uVar2 = uVar3 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar3 < 0x3fffffe8) {
        param1_00 = (uVar2 & 0x7ffffff0) + 0x10;
      }
      piVar1 = (int *)_Znwm(param1_00);
      if (iVar5 != 0) {
        piVar4 = (int *)*param1;
        if (-1 < iVar6) {
          piVar4 = param1;
        }
        memory_copy(0,0,iVar5,piVar4,piVar1);
      }
      if (iVar6 < 0) {
        unnamed_function_14769((int *)*param1);
      }
      *param1 = (int)piVar1;
      param1[1] = iVar5;
      param1[2] = param1_00 | 0x80000000;
    }
    else {
      piVar1 = (int *)*param1;
      if (-1 < param1[2]) {
        piVar1 = param1;
      }
    }
    iVar6 = param2 + iVar5;
    if (param2 != 0) {
      memory_fill(0,param2,param3,iVar5 + (int)piVar1);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar6;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar6 & 0x7f;
    }
    *(undefined1 *)(iVar6 + (int)piVar1) = 0;
  }
  return param1;
}



/* F14525_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow   WASM index 14525  Address 0x810d05b5 */

/* WARNING: Removing unreachable block (ram,0x810d062f) */
/* WARNING: Removing unreachable block (ram,0x810d0647) */

void export::
     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
               (int *param1,int param2,int param3,int param4,int param5,int param6,int param7,
               undefined4 param8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint param1_00;
  int *param1_01;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = param2 + param3;
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = (param1[2] & 0x7fffffffU) - 1;
  cVar1 = *(char *)((int)param1 + 0xb);
  if (-1 < cVar1) {
    uVar6 = 10;
  }
  if (uVar3 <= uVar6 << 1) {
    uVar3 = uVar6 << 1;
  }
  param1_00 = 0x7ffffff0;
  if (uVar6 < 0x3fffffe8) {
    param1_00 = (uVar3 & 0x7ffffff0) + 0x10;
  }
  iVar2 = _Znwm(param1_00);
  param1_01 = (int *)*param1;
  piVar4 = param1_01;
  if (-1 < cVar1) {
    piVar4 = param1;
  }
  if (param5 != 0) {
    memory_copy(0,0,param5,piVar4,iVar2);
  }
  if (param7 != 0) {
    memory_copy(0,0,param7,param8,iVar2 + param5);
  }
  iVar5 = param4 - (param5 + param6);
  if ((param4 != param5 + param6) && (iVar5 != 0)) {
    memory_copy(0,0,iVar5,(int)piVar4 + param6 + param5,iVar2 + param5 + param7);
  }
  iVar5 = param5 + param7 + iVar5;
  *(undefined1 *)(iVar2 + iVar5) = 0;
  if (cVar1 < '\0') {
    unnamed_function_14769(param1_01);
  }
  param1[1] = iVar5;
  *param1 = iVar2;
  param1[2] = param1_00 | 0x80000000;
  return;
}



/* F14526_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEP   WASM index 14526  Address 0x810d06cc */

undefined4 *
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm
          (undefined4 *param1,undefined4 param2,uint param3)

{
  undefined4 *puVar1;
  int iVar2;
  int param2_00;
  int iVar3;
  
  param2_00 = (param1[2] & 0x7fffffff) - 1;
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  if (-1 < iVar3) {
    param2_00 = 10;
  }
  iVar2 = param1[1];
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  if ((uint)(param2_00 - iVar2) < param3) {
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (param1,param2_00,(param3 + iVar2) - param2_00,iVar2,iVar2,0,param3,param2);
    return param1;
  }
  if (param3 != 0) {
    puVar1 = (undefined4 *)*param1;
    if (-1 < iVar3) {
      puVar1 = param1;
    }
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,iVar2 + (int)puVar1);
    }
    iVar2 = param3 + iVar2;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar2;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar2 & 0x7f;
    }
    *(undefined1 *)(iVar2 + (int)puVar1) = 0;
  }
  return param1;
}



/* F14527_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendER   WASM index 14527  Address 0x810d077c */

undefined4 *
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendERKS5_mm
          (undefined4 *param1,undefined4 *param2,uint param3,uint param4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int param2_00;
  uint uVar5;
  int iVar6;
  
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (uVar4 < param3) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  puVar1 = (undefined4 *)*param2;
  if (-1 < (int)uVar5) {
    puVar1 = param2;
  }
  uVar5 = uVar4 - param3;
  if (param4 <= uVar4 - param3) {
    uVar5 = param4;
  }
  param2_00 = (param1[2] & 0x7fffffff) - 1;
  iVar6 = (int)*(char *)((int)param1 + 0xb);
  if (-1 < iVar6) {
    param2_00 = 10;
  }
  iVar3 = param1[1];
  if (-1 < iVar6) {
    iVar3 = iVar6;
  }
  if ((uint)(param2_00 - iVar3) < uVar5) {
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (param1,param2_00,(uVar5 + iVar3) - param2_00,iVar3,iVar3,0,uVar5,(int)puVar1 + param3
              );
    return param1;
  }
  if (uVar5 != 0) {
    puVar2 = (undefined4 *)*param1;
    if (-1 < iVar6) {
      puVar2 = param1;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,(int)puVar1 + param3,iVar3 + (int)puVar2);
    }
    iVar3 = uVar5 + iVar3;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar3;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
    }
    *(undefined1 *)(iVar3 + (int)puVar2) = 0;
  }
  return param1;
}



/* F14528_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_bac   WASM index 14528  Address 0x810d086b */

/* WARNING: Removing unreachable block (ram,0x810d093c) */

void export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
               (int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint param1_00;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  iVar2 = (int)*(char *)((int)param1 + 0xb);
  if (iVar2 < 0) {
    iVar3 = param1[1];
    uVar4 = param1[2] & 0x7fffffff;
    if (iVar3 == uVar4 - 1) {
      iVar3 = uVar4 - 1;
      if (0x7fffffee < uVar4) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      goto code_r0x810d08e1;
    }
    iVar1 = *param1;
  }
  else {
    iVar3 = 10;
    uVar4 = 0xb;
    if (iVar2 != 10) {
      *(byte *)((int)param1 + 0xb) = *(char *)((int)param1 + 0xb) + 1U & 0x7f;
      goto code_r0x810d097c;
    }
code_r0x810d08e1:
    uVar6 = (param1[2] & 0x7fffffffU) - 1;
    if (-1 < iVar2) {
      uVar6 = 10;
    }
    if (uVar4 <= uVar6 << 1) {
      uVar4 = uVar6 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar6 < 0x3fffffe8) {
      param1_00 = (uVar4 & 0x7ffffff0) + 0x10;
    }
    iVar1 = _Znwm(param1_00);
    if (iVar3 != 0) {
      piVar5 = (int *)*param1;
      if (-1 < iVar2) {
        piVar5 = param1;
      }
      memory_copy(0,0,iVar3,piVar5,iVar1);
    }
    if (iVar2 < 0) {
      unnamed_function_14769((int *)*param1);
    }
    *param1 = iVar1;
    param1[2] = param1_00 | 0x80000000;
  }
  param1[1] = iVar3 + 1;
  param1 = (int *)iVar1;
  iVar2 = iVar3;
code_r0x810d097c:
  ((undefined1 *)((int)param1 + iVar2))[1] = 0;
  *(undefined1 *)((int)param1 + iVar2) = (undefined1)param2;
  return;
}



/* F14529_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEm   WASM index 14529  Address 0x810d0997 */

undefined4
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKc
          (undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_14745(param3);
  uVar1 = _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                    (param1,param2,param3,uVar1);
  return uVar1;
}



/* F14530_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEm   WASM index 14530  Address 0x810d09a9 */

undefined4 *
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
          (undefined4 *param1,uint param2,uint param3,uint param4)

{
  undefined4 *puVar1;
  uint param4_00;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  param4_00 = param1[1];
  if (-1 < (int)uVar4) {
    param4_00 = uVar4;
  }
  if (param4_00 < param2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  iVar2 = (param1[2] & 0x7fffffff) - 1;
  if (-1 < (int)uVar4) {
    iVar2 = 10;
  }
  if (iVar2 - param4_00 < param4) {
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (param1,iVar2,(param4 + param4_00) - iVar2,param4_00,param2,0,param4,param3);
    return param1;
  }
  if (param4 != 0) {
    puVar1 = (undefined4 *)*param1;
    if (-1 < (int)uVar4) {
      puVar1 = param1;
    }
    if (param2 != param4_00) {
      uVar4 = param2 + (int)puVar1;
      if (param4_00 - param2 != 0) {
        memory_copy(0,0,param4_00 - param2,uVar4,param4 + uVar4);
      }
      uVar3 = param4;
      if ((int)puVar1 + param4_00 <= param3) {
        uVar3 = 0;
      }
      if (param3 < uVar4) {
        uVar3 = 0;
      }
      param3 = param3 + uVar3;
    }
    if (param4 != 0) {
      memory_copy(0,0,param4,param3,param2 + (int)puVar1);
    }
    iVar2 = param4 + param4_00;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar2;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar2 & 0x7f;
    }
    *(undefined1 *)(iVar2 + (int)puVar1) = 0;
  }
  return param1;
}



/* F14531_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEm   WASM index 14531  Address 0x810d0aa6 */

/* WARNING: Removing unreachable block (ram,0x810d0b78) */

int * export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmmc
                (int *param1,uint param2,uint param3,undefined4 param4)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint param1_00;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = (uint)*(char *)((int)param1 + 0xb);
  bVar1 = -1 < (int)uVar9;
  uVar6 = param1[1];
  if (bVar1) {
    uVar6 = uVar9;
  }
  if (uVar6 < param2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  if (param3 != 0) {
    uVar7 = (param1[2] & 0x7fffffffU) - 1;
    if (bVar1) {
      uVar7 = 10;
    }
    if (uVar7 - uVar6 < param3) {
      uVar3 = param3 + uVar6;
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar8 = uVar3;
      if (uVar3 <= uVar7 << 1) {
        uVar8 = uVar7 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar7 < 0x3fffffe8) {
        param1_00 = (uVar8 & 0x7ffffff0) + 0x10;
      }
      piVar2 = (int *)_Znwm(param1_00);
      piVar4 = (int *)*param1;
      if (-1 < (int)uVar9) {
        piVar4 = param1;
      }
      if (param2 != 0) {
        memory_copy(0,0,param2,piVar4,piVar2);
      }
      if ((param2 != uVar6) && (uVar6 - param2 != 0)) {
        memory_copy(0,0,uVar6 - param2,param2 + (int)piVar4,(int)piVar2 + param3 + param2);
      }
      if ((int)uVar9 < 0) {
        unnamed_function_14769((int *)*param1);
      }
      *param1 = (int)piVar2;
      param1[1] = uVar3;
      param1[2] = param1_00 | 0x80000000;
    }
    else {
      piVar2 = (int *)*param1;
      if (bVar1) {
        piVar2 = param1;
      }
      if ((param2 != uVar6) && (uVar6 - param2 != 0)) {
        memory_copy(0,0,uVar6 - param2,param2 + (int)piVar2,param2 + (int)piVar2 + param3);
      }
    }
    if (param3 != 0) {
      memory_fill(0,param3,param4,param2 + (int)piVar2);
    }
    iVar5 = param3 + uVar6;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar5;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar5 & 0x7f;
    }
    *(undefined1 *)(iVar5 + (int)piVar2) = 0;
  }
  return param1;
}



/* F14532_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEm   WASM index 14532  Address 0x810d0c2a */

undefined4
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmRKS5_mm
          (undefined4 param1,undefined4 param2,undefined4 *param3,uint param4,uint param5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (uint)*(char *)((int)param3 + 0xb);
  uVar2 = param3[1];
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (param4 <= uVar2) {
    puVar4 = (undefined4 *)*param3;
    if (-1 < (int)uVar3) {
      puVar4 = param3;
    }
    uVar3 = uVar2 - param4;
    if (param5 <= uVar2 - param4) {
      uVar3 = param5;
    }
    uVar1 = _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (param1,param2,(int)puVar4 + param4,uVar3);
    return uVar1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14533_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEN   WASM index 14533  Address 0x810d0c73 */

int export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertENS_11__wrap_iterIPKcEEc
              (int *param1,int *param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *param1_00;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  param1_00 = (int *)*param1;
  uVar9 = (uint)*(char *)((int)param1 + 0xb);
  bVar2 = -1 < (int)uVar9;
  piVar3 = param1_00;
  if (bVar2) {
    piVar3 = param1;
  }
  uVar5 = (int)param2 - (int)piVar3;
  uVar6 = param1[1];
  if (bVar2) {
    uVar6 = uVar9;
  }
  uVar7 = (param1[2] & 0x7fffffffU) - 1;
  if (bVar2) {
    uVar7 = 10;
  }
  if (uVar6 == uVar7) {
    if (0x7fffffed < (int)uVar6) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = 0x7ffffff0;
    if (uVar6 < 0x3fffffe8) {
      uVar7 = (uVar6 & 0x3ffffff8) * 2 + 0x10;
    }
    piVar4 = (int *)_Znwm(uVar7);
    if ((param2 != piVar3) && (uVar5 != 0)) {
      memory_copy(0,0,uVar5,piVar3,piVar4);
    }
    if ((uVar5 != uVar6) && (uVar6 - uVar5 != 0)) {
      memory_copy(0,0,uVar6 - uVar5,uVar5 + (int)piVar3,(int)piVar4 + uVar5 + 1);
    }
    if ((int)uVar9 < 0) {
      unnamed_function_14769(param1_00);
    }
    *param1 = (int)piVar4;
    param1[2] = uVar7 | 0x80000000;
    param1[1] = uVar6 + 1;
    piVar3 = piVar4;
  }
  else if ((uVar5 != uVar6) && (uVar6 - uVar5 != 0)) {
    memory_copy(0,0,uVar6 - uVar5,uVar5 + (int)piVar3,uVar5 + (int)piVar3 + 1);
  }
  *(undefined1 *)((int)piVar3 + uVar5) = (undefined1)param3;
  iVar8 = uVar6 + 1;
  *(undefined1 *)((int)piVar3 + iVar8) = 0;
  cVar1 = *(char *)((int)param1 + 0xb);
  if (cVar1 < '\0') {
    param1[1] = iVar8;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
  }
  piVar3 = (int *)*param1;
  if (-1 < cVar1) {
    piVar3 = param1;
  }
  return (int)piVar3 + uVar5;
}



/* F14534_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceE   WASM index 14534  Address 0x810d0dda */

undefined4
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKc
          (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_14745(param4);
  uVar1 = _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm
                    (param1,param2,param3,param4,uVar1);
  return uVar1;
}



/* F14535_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceE   WASM index 14535  Address 0x810d0dee */

undefined4 *
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm
          (undefined4 *param1,uint param2,uint param3,uint param4,uint param5)

{
  uint param6;
  undefined4 *puVar1;
  int iVar2;
  uint param4_00;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  param4_00 = param1[1];
  if (-1 < (int)uVar4) {
    param4_00 = uVar4;
  }
  if (param4_00 < param2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = (param1[2] & 0x7fffffff) - 1;
  if (-1 < (int)uVar4) {
    iVar3 = 10;
  }
  uVar5 = param4_00 - param2;
  param6 = uVar5;
  if (param3 <= uVar5) {
    param6 = param3;
  }
  if (iVar3 + (param6 - param4_00) < param5) {
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (param1,iVar3,(param5 + param4_00) - (param6 + iVar3),param4_00,param2,param6,param5,
               param4);
    return param1;
  }
  puVar1 = (undefined4 *)*param1;
  if (-1 < (int)uVar4) {
    puVar1 = param1;
  }
  uVar4 = param5;
  if ((param5 != param6) && (uVar4 = param6, param3 < uVar5)) {
    iVar3 = uVar5 - param6;
    iVar2 = param2 + (int)puVar1;
    if (param5 < param6) {
      if (param5 != 0) {
        memory_copy(0,0,param5,param4,iVar2);
      }
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,iVar2 + param6,iVar2 + param5);
      }
      iVar3 = (param5 - param6) + param4_00;
      if (*(char *)((int)param1 + 0xb) < '\0') {
        param1[1] = iVar3;
      }
      else {
        *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
      }
      goto code_r0x810d0fbf;
    }
    if ((param4 < (int)puVar1 + param4_00) && (iVar2 + 1U <= param4)) {
      if (param4 < iVar2 + param6) {
        if (param6 != 0) {
          memory_copy(0,0,param6,param4,iVar2);
        }
        uVar4 = param5 - param6;
        param4 = param4 + param5;
        param2 = param2 + param6;
        param6 = 0;
        param5 = uVar4;
      }
      else {
        param4 = param4 + (param5 - param6);
      }
    }
    uVar4 = param6;
    if (iVar3 != 0) {
      memory_copy(0,0,iVar3,(int)puVar1 + param6 + param2,(int)puVar1 + param5 + param2);
    }
  }
  if (param5 != 0) {
    memory_copy(0,0,param5,param4,param2 + (int)puVar1);
  }
  iVar3 = (param5 - uVar4) + param4_00;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    param1[1] = iVar3;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
  }
code_r0x810d0fbf:
  *(undefined1 *)(iVar3 + (int)puVar1) = 0;
  return param1;
}



/* F14536_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceE   WASM index 14536  Address 0x810d0fce */

/* WARNING: Removing unreachable block (ram,0x810d10c6) */

int * export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmmc
                (int *param1,uint param2,uint param3,uint param4,undefined4 param5)

{
  bool bVar1;
  int *piVar2;
  uint param1_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar8 = (uint)*(char *)((int)param1 + 0xb);
  bVar1 = -1 < (int)uVar8;
  uVar5 = param1[1];
  if (bVar1) {
    uVar5 = uVar8;
  }
  if (uVar5 < param2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = (param1[2] & 0x7fffffffU) - 1;
  if (bVar1) {
    uVar6 = 10;
  }
  uVar9 = uVar5 - param2;
  uVar10 = uVar9;
  if (param3 <= uVar9) {
    uVar10 = param3;
  }
  if (uVar6 + (uVar10 - uVar5) < param4) {
    uVar9 = (param4 + uVar5) - uVar10;
    if (0x7fffffee < uVar9) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uVar9;
    if (uVar9 <= uVar6 << 1) {
      uVar7 = uVar6 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar6 < 0x3fffffe8) {
      param1_00 = (uVar7 & 0x7ffffff0) + 0x10;
    }
    piVar2 = (int *)_Znwm(param1_00);
    piVar3 = (int *)*param1;
    if (-1 < (int)uVar8) {
      piVar3 = param1;
    }
    if (param2 != 0) {
      memory_copy(0,0,param2,piVar3,piVar2);
    }
    if ((uVar5 != param2 + uVar10) && (iVar4 = uVar5 - (param2 + uVar10), iVar4 != 0)) {
      memory_copy(0,0,iVar4,(int)piVar3 + uVar10 + param2,(int)piVar2 + param4 + param2);
    }
    if ((int)uVar8 < 0) {
      unnamed_function_14769((int *)*param1);
    }
    *param1 = (int)piVar2;
    param1[1] = uVar9;
    param1[2] = param1_00 | 0x80000000;
  }
  else {
    piVar2 = (int *)*param1;
    if (bVar1) {
      piVar2 = param1;
    }
    if (((param3 < uVar9) && (param4 != uVar10)) && (uVar9 - uVar10 != 0)) {
      memory_copy(0,0,uVar9 - uVar10,(int)piVar2 + uVar10 + param2,(int)piVar2 + param4 + param2);
    }
    if (param4 == 0) goto code_r0x810d113e;
  }
  if (param4 != 0) {
    memory_fill(0,param4,param5,param2 + (int)piVar2);
  }
code_r0x810d113e:
  iVar4 = (param4 - uVar10) + uVar5;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    param1[1] = iVar4;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)iVar4 & 0x7f;
  }
  *(undefined1 *)(iVar4 + (int)piVar2) = 0;
  return param1;
}



/* F14537_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceE   WASM index 14537  Address 0x810d1183 */

undefined4
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmRKS5_mm
          (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 *param4,uint param5,
          uint param6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (uint)*(char *)((int)param4 + 0xb);
  uVar2 = param4[1];
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (param5 <= uVar2) {
    puVar4 = (undefined4 *)*param4;
    if (-1 < (int)uVar3) {
      puVar4 = param4;
    }
    uVar3 = uVar2 - param5;
    if (param6 <= uVar2 - param5) {
      uVar3 = param6;
    }
    uVar1 = _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm
                      (param1,param2,param3,(int)puVar4 + param5,uVar3);
    return uVar1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14538_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6resizeEm   WASM index 14538  Address 0x810d11cd */

void export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6resizeEmc
               (int *param1,uint param2,undefined4 param3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(char *)((int)param1 + 0xb);
  uVar1 = param1[1];
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  if (param2 <= uVar1) {
    if ((int)uVar2 < 0) {
      param1[1] = param2;
      param1 = (int *)*param1;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)param2 & 0x7f;
    }
    *(undefined1 *)((int)param1 + param2) = 0;
    return;
  }
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
            (param1,param2 - uVar1,param3);
  return;
}



/* F14539_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7reserveE   WASM index 14539  Address 0x810d122b */

void export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7reserveEm
               (int *param1,uint param2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param2 < 0x7fffffef) {
    uVar3 = (param1[2] & 0x7fffffffU) - 1;
    iVar6 = (int)*(char *)((int)param1 + 0xb);
    bVar1 = -1 < iVar6;
    if (bVar1) {
      uVar3 = 10;
    }
    if (uVar3 < param2) {
      iVar4 = param1[1];
      uVar2 = _Znwm((param2 & 0x7ffffff0) + 0x10);
      if (bVar1) {
        iVar4 = iVar6;
      }
      if (iVar4 + 1 != 0) {
        piVar5 = (int *)*param1;
        if (bVar1) {
          piVar5 = param1;
        }
        memory_copy(0,0,iVar4 + 1,piVar5,uVar2);
      }
      if (iVar6 < 0) {
        unnamed_function_14769(*param1);
      }
      param1[2] = (param2 & 0x7ffffff0) + 0x80000010;
      param1[1] = iVar4;
      *param1 = uVar2;
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14540_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE4copyEPc   WASM index 14540  Address 0x810d12cb */

uint export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE4copyEPcmm
               (undefined4 *param1,undefined4 param2,uint param3,uint param4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar2 = param1[1];
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  if (param4 <= uVar2) {
    uVar1 = uVar2 - param4;
    if (param3 <= uVar2 - param4) {
      uVar1 = param3;
    }
    if (uVar1 != 0) {
      puVar3 = (undefined4 *)*param1;
      if (-1 < (int)uVar4) {
        puVar3 = param1;
      }
      memory_copy(0,0,uVar1,(int)puVar3 + param4,param2);
    }
    return uVar1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14541_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE4findEcm   WASM index 14541  Address 0x810d131c */

int export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE4findEcm
              (undefined4 *param1,undefined4 param2,uint param3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (uVar4 < param3) {
    iVar3 = -1;
  }
  else {
    puVar2 = (undefined4 *)*param1;
    if (-1 < (int)uVar5) {
      puVar2 = param1;
    }
    iVar1 = unnamed_function_14742((int)puVar2 + param3,param2,uVar4 - param3);
    iVar3 = iVar1 - (int)puVar2;
    if (iVar1 == 0) {
      iVar3 = -1;
    }
  }
  return iVar3;
}



/* F14542_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE4findEPK   WASM index 14542  Address 0x810d1368 */

int export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE4findEPKcmm
              (undefined4 *param1,char *param2,uint param3,int param4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = (uint)*(char *)((int)param1 + 0xb);
  uVar7 = param1[1];
  if (-1 < (int)uVar8) {
    uVar7 = uVar8;
  }
  if (uVar7 < param3) {
    iVar5 = -1;
  }
  else {
    if (param4 == 0) {
      return param3;
    }
    puVar3 = (undefined4 *)*param1;
    if (-1 < (int)uVar8) {
      puVar3 = param1;
    }
    iVar4 = (int)puVar3 + uVar7;
    iVar5 = uVar7 - param3;
    iVar2 = iVar4;
    if (param4 <= iVar5) {
      iVar6 = param3 + (int)puVar3;
      cVar1 = *param2;
      do {
        iVar6 = unnamed_function_14742(iVar6,(int)cVar1,iVar5 + (1 - param4));
        iVar2 = iVar4;
        if ((iVar6 == 0) ||
           (iVar5 = unnamed_function_14743(iVar6,param2,param4), iVar2 = iVar6, iVar5 == 0)) break;
        iVar6 = iVar6 + 1;
        iVar5 = iVar4 - iVar6;
        iVar2 = iVar4;
      } while (param4 <= iVar5);
    }
    iVar5 = -1;
    if (iVar2 != iVar4) {
      iVar5 = iVar2 - (int)puVar3;
    }
  }
  return iVar5;
}



/* F14543_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE5rfindEc   WASM index 14543  Address 0x810d1412 */

undefined4
export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE5rfindEcm
          (undefined4 *param1,undefined4 param2,uint param3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar1 = param1[1];
  if (-1 < (int)uVar4) {
    uVar1 = uVar4;
  }
  if (uVar1 != 0) {
    puVar2 = (undefined4 *)*param1;
    if (-1 < (int)uVar4) {
      puVar2 = param1;
    }
    uVar4 = param3 + 1;
    if (uVar1 <= param3) {
      uVar4 = uVar1;
    }
    iVar3 = uVar4 - 1;
    do {
      if ((char)param2 == *(char *)(iVar3 + (int)puVar2)) {
        return iVar3;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
    return 0xffffffff;
  }
  return 0xffffffff;
}



/* F14544_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE5rfindEP   WASM index 14544  Address 0x810d1487 */

int export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE5rfindEPKcmm
              (undefined4 *param1,int param2,uint param3,uint param4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  
  uVar9 = (uint)*(char *)((int)param1 + 0xb);
  puVar4 = (undefined4 *)*param1;
  if (-1 < (int)uVar9) {
    puVar4 = param1;
  }
  uVar6 = param1[1];
  if (-1 < (int)uVar9) {
    uVar6 = uVar9;
  }
  uVar9 = uVar6;
  if (param3 <= uVar6) {
    uVar9 = param3;
  }
  uVar7 = uVar9 + param4;
  if (uVar6 - uVar9 <= param4) {
    uVar7 = uVar6;
  }
  pcVar5 = (char *)((int)puVar4 + uVar7);
  pcVar2 = pcVar5;
  if (((param4 != 0) && ((int)param4 <= (int)uVar7)) && (uVar9 = param4 - 1, uVar9 != uVar7)) {
    pcVar3 = pcVar5;
    do {
      while (pcVar8 = pcVar3 + -1, *(char *)(param2 + uVar9) == *pcVar8) {
        if (uVar9 == 0) {
code_r0x810d1574:
          pcVar2 = pcVar3 + -param4;
          goto code_r0x810d158b;
        }
        iVar1 = 0;
        while (pcVar3[iVar1 + -2] == *(char *)(iVar1 + param2 + param4 + -2)) {
          iVar1 = iVar1 + -1;
          if (1 - param4 == iVar1) goto code_r0x810d1574;
        }
        pcVar3 = pcVar8;
        if (pcVar8 == (char *)(uVar9 + (int)puVar4)) goto code_r0x810d158b;
      }
      pcVar3 = pcVar8;
    } while (pcVar8 != (char *)(uVar9 + (int)puVar4));
  }
code_r0x810d158b:
  iVar1 = -1;
  if (pcVar2 != pcVar5) {
    iVar1 = (int)pcVar2 - (int)puVar4;
  }
  if (param4 == 0) {
    iVar1 = (int)pcVar2 - (int)puVar4;
  }
  return iVar1;
}



/* F14545_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE13find_f   WASM index 14545  Address 0x810d15a2 */

int export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE13find_first_ofEPKcmm
              (undefined4 *param1,char *param2,uint param3,int param4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = -1;
  if (param4 != 0) {
    uVar7 = (uint)*(char *)((int)param1 + 0xb);
    uVar6 = param1[1];
    if (-1 < (int)uVar7) {
      uVar6 = uVar7;
    }
    if (param3 < uVar6) {
      puVar3 = (undefined4 *)*param1;
      if (-1 < (int)uVar7) {
        puVar3 = param1;
      }
      pcVar4 = (char *)((int)puVar3 + uVar6);
      pcVar5 = (char *)(param3 + (int)puVar3);
      do {
        pcVar1 = pcVar5;
        pcVar5 = param2;
        iVar2 = param4;
        do {
          if (*pcVar1 == *pcVar5) goto code_r0x810d1625;
          pcVar5 = pcVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        pcVar5 = pcVar1 + 1;
        pcVar1 = pcVar4;
      } while (pcVar5 != pcVar4);
code_r0x810d1625:
      iVar2 = -1;
      if (pcVar1 != pcVar4) {
        iVar2 = (int)pcVar1 - (int)puVar3;
      }
    }
  }
  return iVar2;
}



/* F14546_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE12find_l   WASM index 14546  Address 0x810d1639 */

undefined4
export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE12find_last_ofEPKcmm
          (undefined4 *param1,undefined4 param2,uint param3,int param4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param4 != 0) {
    uVar6 = (uint)*(char *)((int)param1 + 0xb);
    uVar5 = param1[1];
    if (-1 < (int)uVar6) {
      uVar5 = uVar6;
    }
    uVar2 = param3 + 1;
    if (uVar5 <= param3) {
      uVar2 = uVar5;
    }
    if (uVar2 != 0) {
      puVar3 = (undefined4 *)*param1;
      if (-1 < (int)uVar6) {
        puVar3 = param1;
      }
      iVar4 = uVar2 - 1;
      do {
        iVar1 = unnamed_function_14742(param2,(int)*(char *)(iVar4 + (int)puVar3),param4);
        if (iVar1 != 0) {
          return iVar4;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != -1);
    }
  }
  return 0xffffffff;
}



/* F14547_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17find_f   WASM index 14547  Address 0x810d16ad */

undefined4
export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17find_first_not_ofEPKcmm
          (undefined4 *param1,undefined4 param2,uint param3,undefined4 param4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar2 = param1[1];
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  if (param3 < uVar2) {
    puVar3 = (undefined4 *)*param1;
    if (-1 < (int)uVar4) {
      puVar3 = param1;
    }
    do {
      iVar1 = unnamed_function_14742(param2,(int)*(char *)((int)puVar3 + param3),param4);
      if (iVar1 == 0) {
        return param3;
      }
      param3 = param3 + 1;
    } while (uVar2 != param3);
  }
  return 0xffffffff;
}



/* F14548_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE16find_l   WASM index 14548  Address 0x810d1701 */

undefined4
export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE16find_last_not_ofEPKcmm
          (undefined4 *param1,undefined4 param2,uint param3,undefined4 param4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)*(char *)((int)param1 + 0xb);
  uVar5 = param1[1];
  if (-1 < (int)uVar6) {
    uVar5 = uVar6;
  }
  uVar2 = param3 + 1;
  if (uVar5 <= param3) {
    uVar2 = uVar5;
  }
  if (uVar2 != 0) {
    puVar3 = (undefined4 *)*param1;
    if (-1 < (int)uVar6) {
      puVar3 = param1;
    }
    iVar4 = uVar2 - 1;
    do {
      iVar1 = unnamed_function_14742(param2,(int)*(char *)(iVar4 + (int)puVar3),param4);
      if (iVar1 == 0) {
        return iVar4;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
    return 0xffffffff;
  }
  return 0xffffffff;
}



/* F14549_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE2atEm   WASM index 14549  Address 0x810d1773 */

int export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE2atEm
              (undefined4 *param1,uint param2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = (uint)*(char *)((int)param1 + 0xb);
  uVar1 = param1[1];
  if (-1 < (int)uVar3) {
    uVar1 = uVar3;
  }
  if (param2 < uVar1) {
    puVar2 = (undefined4 *)*param1;
    if (-1 < (int)uVar3) {
      puVar2 = param1;
    }
    return (int)puVar2 + param2;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14550_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compare   WASM index 14550  Address 0x810d17a3 */

int export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEPKc
              (int *param1,undefined4 param2)

{
  uint uVar1;
  int iVar2;
  int *param1_00;
  uint uVar3;
  uint uVar4;
  
  uVar1 = unnamed_function_14745(param2);
  if (uVar1 != 0xffffffff) {
    uVar3 = (uint)*(char *)((int)param1 + 0xb);
    param1_00 = (int *)*param1;
    if (-1 < (int)uVar3) {
      param1_00 = param1;
    }
    uVar4 = param1[1];
    if (-1 < (int)uVar3) {
      uVar4 = uVar3;
    }
    uVar3 = uVar1;
    if (uVar1 < uVar4 == 0) {
      uVar3 = uVar4;
    }
    iVar2 = unnamed_function_14743(param1_00,param2,uVar3);
    if (iVar2 == 0) {
      iVar2 = (uint)(uVar1 < uVar4) - (uint)(uVar4 < uVar1);
    }
    return iVar2;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14551_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compare   WASM index 14551  Address 0x810d17f5 */

int export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEmmPKcm
              (undefined4 *param1,uint param2,uint param3,undefined4 param4,uint param5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param5 != 0xffffffff) {
    uVar4 = (uint)*(char *)((int)param1 + 0xb);
    uVar2 = param1[1];
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    if (param2 <= uVar2) {
      puVar3 = (undefined4 *)*param1;
      if (-1 < (int)uVar4) {
        puVar3 = param1;
      }
      uVar4 = uVar2 - param2;
      if (param3 <= uVar2 - param2) {
        uVar4 = param3;
      }
      uVar2 = param5;
      if (param5 < uVar4 == 0) {
        uVar2 = uVar4;
      }
      iVar1 = unnamed_function_14743((int)puVar3 + param2,param4,uVar2);
      if (iVar1 == 0) {
        iVar1 = (uint)(param5 < uVar4) - (uint)(uVar4 < param5);
      }
      return iVar1;
    }
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14552_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compare   WASM index 14552  Address 0x810d185f */

int export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEmmPKc
              (undefined4 *param1,uint param2,uint param3,undefined4 param4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar1 = unnamed_function_14745(param4);
  if (uVar1 != 0xffffffff) {
    uVar5 = (uint)*(char *)((int)param1 + 0xb);
    uVar3 = param1[1];
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    if (param2 <= uVar3) {
      puVar4 = (undefined4 *)*param1;
      if (-1 < (int)uVar5) {
        puVar4 = param1;
      }
      uVar5 = uVar3 - param2;
      if (param3 <= uVar3 - param2) {
        uVar5 = param3;
      }
      uVar3 = uVar1;
      if (uVar1 < uVar5 == 0) {
        uVar3 = uVar5;
      }
      iVar2 = unnamed_function_14743((int)puVar4 + param2,param4,uVar3);
      if (iVar2 == 0) {
        iVar2 = (uint)(uVar1 < uVar5) - (uint)(uVar5 < uVar1);
      }
      return iVar2;
    }
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14553_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compare   WASM index 14553  Address 0x810d18cf */

int export::_ZNKSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7compareEmmRKS5_mm
              (undefined4 *param1,uint param2,uint param3,undefined4 *param4,uint param5,uint param6
              )

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar7) {
    uVar4 = uVar7;
  }
  if (uVar4 < param2) {
    unnamed_function_761(0x136fcf);
    do {
      halt_trap();
    } while( true );
  }
  uVar5 = (uint)*(char *)((int)param4 + 0xb);
  uVar2 = param4[1];
  if (-1 < (int)uVar5) {
    uVar2 = uVar5;
  }
  if (param5 <= uVar2) {
    puVar3 = (undefined4 *)*param1;
    if (-1 < (int)uVar7) {
      puVar3 = param1;
    }
    puVar6 = (undefined4 *)*param4;
    if (-1 < (int)uVar5) {
      puVar6 = param4;
    }
    uVar7 = uVar2 - param5;
    if (param6 <= uVar2 - param5) {
      uVar7 = param6;
    }
    uVar2 = uVar4 - param2;
    if (param3 <= uVar4 - param2) {
      uVar2 = param3;
    }
    uVar4 = uVar7;
    if (uVar2 <= uVar7) {
      uVar4 = uVar2;
    }
    iVar1 = unnamed_function_14743((int)puVar3 + param2,(int)puVar6 + param5,uVar4);
    if (((iVar1 == 0) && (iVar1 = 0, uVar2 != uVar7)) && (iVar1 = -1, uVar7 <= uVar2)) {
      iVar1 = 1;
    }
    return iVar1;
  }
  unnamed_function_761(0x136fcf);
  do {
    halt_trap();
  } while( true );
}



/* F14554_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init   WASM index 14554  Address 0x810d1986 */

void export::
     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
               (int *param1,undefined4 param2,uint param3)

{
  int iVar1;
  
  if (param3 < 0x7fffffef) {
    if (param3 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)param3;
    }
    else {
      iVar1 = _Znwm((param3 & 0x7ffffff0) + 0x10);
      param1[2] = (param3 & 0x7ffffff0) + 0x80000010;
      param1[1] = param3;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (param3 + 1 != 0) {
      memory_copy(0,0,param3 + 1,param2,param1);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14555_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assig   WASM index 14555  Address 0x810d19f7 */

undefined4
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
          (undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_14745(param2);
  uVar1 = _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
                    (param1,param2,uVar1);
  return uVar1;
}



/* F14556_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assig   WASM index 14556  Address 0x810d1a07 */

/* WARNING: Removing unreachable block (ram,0x810d1a7b) */

int * export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (int *param1,undefined4 param2,uint param3)

{
  int iVar1;
  uint uVar2;
  uint param1_00;
  int param1_01;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param1[2];
  if (param3 < (uVar2 & 0x7fffffff)) {
    param1[1] = param3;
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,*param1);
    }
    *(undefined1 *)(param3 + *param1) = 0;
    return param1;
  }
  if (0x7fffffee < param3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = 10;
  if ((int)uVar2 < 0) {
    uVar4 = (uVar2 & 0x7fffffff) - 1;
  }
  uVar3 = param3;
  if (param3 <= uVar4 << 1) {
    uVar3 = uVar4 << 1;
  }
  param1_00 = 0x7ffffff0;
  if (uVar4 < 0x3fffffe8) {
    param1_00 = (uVar3 & 0x7ffffff0) + 0x10;
  }
  iVar1 = _Znwm(param1_00);
  param1_01 = *param1;
  if (param3 != 0) {
    memory_copy(0,0,param3,param2,iVar1);
  }
  *(undefined1 *)(param3 + iVar1) = 0;
  if ((int)uVar2 < 0) {
    unnamed_function_14769(param1_01);
  }
  param1[1] = param3;
  *param1 = iVar1;
  param1[2] = param1_00 | 0x80000000;
  return param1;
}



/* F14557_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assig   WASM index 14557  Address 0x810d1af1 */

int * export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (int *param1,undefined4 param2,uint param3)

{
  char cVar1;
  int iVar2;
  uint param1_00;
  int param1_01;
  uint uVar3;
  uint uVar4;
  
  if (param3 < 0xb) {
    *(char *)((int)param1 + 0xb) = (char)param3;
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,param1);
    }
    *(undefined1 *)((int)param1 + param3) = 0;
    return param1;
  }
  if (param3 < 0x7fffffef) {
    cVar1 = *(char *)((int)param1 + 0xb);
    uVar4 = 10;
    if (cVar1 < '\0') {
      uVar4 = (param1[2] & 0x7fffffffU) - 1;
    }
    uVar3 = param3;
    if (param3 <= uVar4 << 1) {
      uVar3 = uVar4 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar4 < 0x3fffffe8) {
      param1_00 = (uVar3 & 0x7ffffff0) + 0x10;
    }
    iVar2 = _Znwm(param1_00);
    param1_01 = *param1;
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,iVar2);
    }
    *(undefined1 *)(param3 + iVar2) = 0;
    if (cVar1 < '\0') {
      unnamed_function_14769(param1_01);
    }
    param1[1] = param3;
    *param1 = iVar2;
    param1[2] = param1_00 | 0x80000000;
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14558_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE26__erase   WASM index 14558  Address 0x810d1bcc */

void export::
     _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE26__erase_external_with_moveEmm
               (undefined4 *param1,int param2,uint param3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  if (param3 != 0) {
    cVar1 = *(char *)((int)param1 + 0xb);
    iVar6 = (int)cVar1;
    iVar5 = param1[1];
    if (-1 < iVar6) {
      iVar5 = iVar6;
    }
    uVar2 = iVar5 - param2;
    uVar3 = uVar2;
    if (param3 <= uVar2) {
      uVar3 = param3;
    }
    puVar4 = (undefined4 *)*param1;
    if (-1 < iVar6) {
      puVar4 = param1;
    }
    if (param3 < uVar2) {
      if (uVar2 - uVar3 != 0) {
        memory_copy(0,0,uVar2 - uVar3,param2 + (int)puVar4 + uVar3,param2 + (int)puVar4);
      }
      cVar1 = *(char *)((int)param1 + 0xb);
    }
    iVar5 = iVar5 - uVar3;
    if (cVar1 < '\0') {
      param1[1] = iVar5;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar5 & 0x7f;
    }
    *(undefined1 *)(iVar5 + (int)puVar4) = 0;
  }
  return;
}



/* F14559_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6__initEP   WASM index 14559  Address 0x810d1c63 */

void export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6__initEPKwm
               (int *param1,undefined4 param2,uint param3)

{
  int iVar1;
  
  if (param3 < 0x3fffffef) {
    if (param3 < 2) {
      *(char *)((int)param1 + 0xb) = (char)param3;
    }
    else {
      iVar1 = _Znwm((param3 & 0x3ffffffc) * 4 + 0x10);
      param1[2] = (param3 & 0x3ffffffc) + 0x80000004;
      param1[1] = param3;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (param3 * 4 != 0) {
      memory_copy(0,0,param3 * 4,param2,param1);
    }
    param1[param3] = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14560_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6__initEm   WASM index 14560  Address 0x810d1ce2 */

void export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6__initEmw
               (int *param1,uint param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (0x3fffffee < param2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (param2 < 2) {
    *(char *)((int)param1 + 0xb) = (char)param2;
    piVar2 = param1;
    if (param2 == 0) goto code_r0x810d1ddf;
  }
  else {
    piVar2 = (int *)_Znwm((param2 & 0x3ffffffc) * 4 + 0x10);
    param1[2] = (param2 & 0x3ffffffc) + 0x80000004;
    param1[1] = param2;
    *param1 = (int)piVar2;
  }
  uVar3 = param2 & 7;
  piVar1 = piVar2;
  uVar4 = param2;
  if (uVar3 != 0) {
    do {
      *piVar1 = param3;
      piVar1 = piVar1 + 1;
      uVar3 = uVar3 - 1;
      uVar4 = param2 & 0xfffffff8;
    } while (uVar3 != 0);
  }
  if (6 < param2 - 1) {
    do {
      *piVar1 = param3;
      piVar1[7] = param3;
      piVar1[6] = param3;
      piVar1[5] = param3;
      piVar1[4] = param3;
      piVar1[3] = param3;
      piVar1[2] = param3;
      piVar1[1] = param3;
      piVar1 = piVar1 + 8;
      uVar4 = uVar4 - 8;
    } while (uVar4 != 0);
  }
code_r0x810d1ddf:
  piVar2[param2] = 0;
  return;
}



/* F14561_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEC1ERKS5_m   WASM index 14561  Address 0x810d1df5 */

int * export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEC2ERKS5_mmRKS4_
                (int *param1,undefined4 *param2,uint param3,uint param4,undefined4 param5)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (uVar4 < param3) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar2 = uVar4 - param3;
  if (param4 <= uVar4 - param3) {
    uVar2 = param4;
  }
  if (uVar2 < 0x3fffffef) {
    puVar3 = (undefined4 *)*param2;
    if (uVar2 < 2) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
      piVar1 = param1;
    }
    else {
      piVar1 = (int *)_Znwm((uVar2 & 0x3ffffffc) * 4 + 0x10);
      param1[2] = (uVar2 & 0x3ffffffc) + 0x80000004;
      param1[1] = uVar2;
      *param1 = (int)piVar1;
    }
    if (uVar2 * 4 != 0) {
      if (-1 < (int)uVar5) {
        puVar3 = param2;
      }
      memory_copy(0,0,uVar2 * 4,puVar3 + param3,piVar1);
    }
    piVar1[uVar2] = 0;
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14562_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEaSEw   WASM index 14562  Address 0x810d1eb9 */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEaSEw
          (undefined4 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    param1[1] = 1;
    puVar1 = (undefined4 *)*param1;
  }
  else {
    *(undefined1 *)((int)param1 + 0xb) = 1;
    puVar1 = param1;
  }
  puVar1[1] = 0;
  *puVar1 = param2;
  return param1;
}



/* F14563_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6assignEm   WASM index 14563  Address 0x810d1ef4 */

int * export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6assignEmw
                (int *param1,uint param2,int param3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int param4;
  
  uVar4 = param1[2];
  uVar5 = (uVar4 & 0x7fffffff) - 1;
  iVar6 = (int)*(char *)((int)param1 + 0xb);
  if (-1 < iVar6) {
    uVar5 = 1;
  }
  if (uVar5 < param2) {
    param4 = param1[1];
    if (-1 < iVar6) {
      param4 = iVar6;
    }
    unnamed_function_14564(param1,uVar5,param2 - uVar5,param4,0,param4,0);
    param1[1] = 0;
    piVar2 = (int *)*param1;
    if (-1 < *(char *)((int)param1 + 0xb)) {
      piVar2 = param1;
    }
  }
  else {
    piVar2 = (int *)*param1;
    if (-1 < (int)uVar4) {
      piVar2 = param1;
    }
    if (param2 == 0) {
      cVar3 = (char)(uVar4 >> 0x18);
      goto code_r0x810d201d;
    }
  }
  uVar5 = param2 & 7;
  piVar1 = piVar2;
  uVar4 = param2;
  if (uVar5 != 0) {
    do {
      *piVar1 = param3;
      piVar1 = piVar1 + 1;
      uVar5 = uVar5 - 1;
      uVar4 = param2 & 0xfffffff8;
    } while (uVar5 != 0);
  }
  if (6 < param2 - 1) {
    do {
      *piVar1 = param3;
      piVar1[7] = param3;
      piVar1[6] = param3;
      piVar1[5] = param3;
      piVar1[4] = param3;
      piVar1[3] = param3;
      piVar1[2] = param3;
      piVar1[1] = param3;
      piVar1 = piVar1 + 8;
      uVar4 = uVar4 - 8;
    } while (uVar4 != 0);
  }
  cVar3 = *(char *)((int)param1 + 0xb);
code_r0x810d201d:
  if (cVar3 < '\0') {
    param1[1] = param2;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)param2 & 0x7f;
  }
  piVar2[param2] = 0;
  return param1;
}



/* F14564   WASM index 14564  Address 0x810d204b */

void unnamed_function_14564
               (int *param1,int param2,int param3,int param4,int param5,int param6,int param7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  uVar3 = param2 + param3;
  if (0x3fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = (param1[2] & 0x7fffffffU) - 1;
  cVar1 = *(char *)((int)param1 + 0xb);
  if (-1 < cVar1) {
    uVar7 = 1;
  }
  if (uVar3 <= uVar7 << 1) {
    uVar3 = uVar7 << 1;
  }
  uVar4 = 0x3ffffff0;
  if (uVar7 < 0x1fffffe8) {
    uVar4 = (uVar3 & 0x7ffffffc) + 4;
  }
  if (uVar4 < 0x40000000) {
    iVar2 = export::_Znwm(uVar4 << 2);
    piVar5 = (int *)*param1;
    if (-1 < cVar1) {
      piVar5 = param1;
    }
    if ((param5 != 0) && (param5 << 2 != 0)) {
      memory_copy(0,0,param5 << 2,piVar5,iVar2);
    }
    if ((param4 != param5 + param6) && (iVar6 = (param4 - (param5 + param6)) * 4, iVar6 != 0)) {
      memory_copy(0,0,iVar6,piVar5 + param5 + param6,iVar2 + param5 * 4 + param7 * 4);
    }
    if (cVar1 < '\0') {
      unnamed_function_14769((int *)*param1);
    }
    param1[1] = -1;
    *param1 = iVar2;
    param1[2] = uVar4 | 0x80000000;
    return;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F14565_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6assignER   WASM index 14565  Address 0x810d2159 */

undefined4
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6assignERKS5_mm
          (undefined4 param1,undefined4 *param2,uint param3,uint param4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (uint)*(char *)((int)param2 + 0xb);
  uVar2 = param2[1];
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (param3 <= uVar2) {
    puVar4 = (undefined4 *)*param2;
    if (-1 < (int)uVar3) {
      puVar4 = param2;
    }
    uVar3 = uVar2 - param3;
    if (param4 <= uVar2 - param3) {
      uVar3 = param4;
    }
    uVar1 = _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assign_externalEPKwm
                      (param1,puVar4 + param3,uVar3);
    return uVar1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14566_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assig   WASM index 14566  Address 0x810d21a3 */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assign_externalEPKwm
          (undefined4 *param1,undefined4 param2,uint param3)

{
  bool bVar1;
  uint param2_00;
  undefined4 *puVar2;
  int param4;
  
  param2_00 = (param1[2] & 0x7fffffff) - 1;
  bVar1 = -1 < *(char *)((int)param1 + 0xb);
  if (bVar1) {
    param2_00 = 1;
  }
  if (param3 <= param2_00) {
    puVar2 = (undefined4 *)*param1;
    if (bVar1) {
      puVar2 = param1;
    }
    if (param3 << 2 != 0) {
      memory_copy(0,0,param3 << 2,param2,puVar2);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = param3;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)param3 & 0x7f;
    }
    puVar2[param3] = 0;
    return param1;
  }
  param4 = param1[1];
  if (bVar1) {
    param4 = (int)*(char *)((int)param1 + 0xb);
  }
  _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
            (param1,param2_00,param3 - param2_00,param4,0,param4,param3,param2);
  return param1;
}



/* F14567_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6appendEm   WASM index 14567  Address 0x810d2243 */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6appendEmw
          (undefined4 *param1,uint param2,undefined4 param3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int param2_00;
  int iVar7;
  
  if (param2 != 0) {
    param2_00 = (param1[2] & 0x7fffffff) - 1;
    iVar7 = (int)*(char *)((int)param1 + 0xb);
    if (-1 < iVar7) {
      param2_00 = 1;
    }
    iVar6 = param1[1];
    if (-1 < iVar7) {
      iVar6 = iVar7;
    }
    if ((uint)(param2_00 - iVar6) < param2) {
      unnamed_function_14564(param1,param2_00,(param2 + iVar6) - param2_00,iVar6,iVar6,0,0);
      param1[1] = iVar6;
      cVar2 = *(char *)((int)param1 + 0xb);
    }
    else {
      cVar2 = (char)((uint)param1[2] >> 0x18);
    }
    puVar3 = (undefined4 *)*param1;
    if (-1 < cVar2) {
      puVar3 = param1;
    }
    puVar1 = puVar3 + iVar6;
    uVar4 = param2 & 7;
    uVar5 = param2;
    if (uVar4 != 0) {
      do {
        *puVar1 = param3;
        puVar1 = puVar1 + 1;
        uVar4 = uVar4 - 1;
        uVar5 = param2 & 0xfffffff8;
      } while (uVar4 != 0);
    }
    if (7 < param2) {
      do {
        *puVar1 = param3;
        puVar1[7] = param3;
        puVar1[6] = param3;
        puVar1[5] = param3;
        puVar1[4] = param3;
        puVar1[3] = param3;
        puVar1[2] = param3;
        puVar1[1] = param3;
        puVar1 = puVar1 + 8;
        uVar5 = uVar5 - 8;
      } while (uVar5 != 0);
    }
    iVar6 = param2 + iVar6;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar6;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar6 & 0x7f;
    }
    puVar3[iVar6] = 0;
  }
  return param1;
}



/* F14568_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6appendEP   WASM index 14568  Address 0x810d239f */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6appendEPKw
          (undefined4 *param1,undefined4 param2)

{
  uint param7;
  int param2_00;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  param2_00 = (param1[2] & 0x7fffffff) - 1;
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  if (-1 < iVar3) {
    param2_00 = 1;
  }
  iVar2 = param1[1];
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  param7 = unnamed_function_14747(param2);
  if ((uint)(param2_00 - iVar2) < param7) {
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
              (param1,param2_00,(iVar2 + param7) - param2_00,iVar2,iVar2,0,param7,param2);
    return param1;
  }
  if (param7 != 0) {
    puVar1 = (undefined4 *)*param1;
    if (-1 < iVar3) {
      puVar1 = param1;
    }
    if (param7 << 2 != 0) {
      memory_copy(0,0,param7 << 2,param2,puVar1 + iVar2);
    }
    iVar2 = iVar2 + param7;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar2;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar2 & 0x7f;
    }
    puVar1[iVar2] = 0;
  }
  return param1;
}



/* F14569_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow   WASM index 14569  Address 0x810d245f */

void export::
     _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
               (int *param1,int param2,int param3,int param4,int param5,int param6,int param7,
               undefined4 param8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *param1_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar3 = param2 + param3;
  if (0x3fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  uVar8 = (param1[2] & 0x7fffffffU) - 1;
  cVar1 = *(char *)((int)param1 + 0xb);
  if (-1 < cVar1) {
    uVar8 = 1;
  }
  if (uVar3 <= uVar8 << 1) {
    uVar3 = uVar8 << 1;
  }
  uVar4 = 0x3ffffff0;
  if (uVar8 < 0x1fffffe8) {
    uVar4 = (uVar3 & 0x7ffffffc) + 4;
  }
  if (uVar4 < 0x40000000) {
    iVar2 = _Znwm(uVar4 << 2);
    param1_00 = (int *)*param1;
    piVar5 = param1_00;
    if (-1 < cVar1) {
      piVar5 = param1;
    }
    if ((param5 != 0) && (param5 << 2 != 0)) {
      memory_copy(0,0,param5 << 2,piVar5,iVar2);
    }
    if ((param7 != 0) && (param7 << 2 != 0)) {
      memory_copy(0,0,param7 << 2,param8,iVar2 + param5 * 4);
    }
    iVar6 = param4 - (param5 + param6);
    if ((param4 != param5 + param6) && (iVar7 = iVar6 * 4, iVar7 != 0)) {
      memory_copy(0,0,iVar7,piVar5 + param5 + param6,iVar2 + param5 * 4 + param7 * 4);
    }
    iVar6 = param5 + param7 + iVar6;
    *(undefined4 *)(iVar2 + iVar6 * 4) = 0;
    if (cVar1 < '\0') {
      unnamed_function_14769(param1_00);
    }
    param1[1] = iVar6;
    *param1 = iVar2;
    param1[2] = uVar4 | 0x80000000;
    return;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F14570_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6appendEP   WASM index 14570  Address 0x810d25a9 */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6appendEPKwm
          (undefined4 *param1,undefined4 param2,uint param3)

{
  undefined4 *puVar1;
  int iVar2;
  int param2_00;
  int iVar3;
  
  param2_00 = (param1[2] & 0x7fffffff) - 1;
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  if (-1 < iVar3) {
    param2_00 = 1;
  }
  iVar2 = param1[1];
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  if ((uint)(param2_00 - iVar2) < param3) {
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
              (param1,param2_00,(param3 + iVar2) - param2_00,iVar2,iVar2,0,param3,param2);
    return param1;
  }
  if (param3 != 0) {
    puVar1 = (undefined4 *)*param1;
    if (-1 < iVar3) {
      puVar1 = param1;
    }
    if (param3 << 2 != 0) {
      memory_copy(0,0,param3 << 2,param2,puVar1 + iVar2);
    }
    iVar2 = param3 + iVar2;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar2;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar2 & 0x7f;
    }
    puVar1[iVar2] = 0;
  }
  return param1;
}



/* F14571_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6appendER   WASM index 14571  Address 0x810d2664 */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6appendERKS5_mm
          (undefined4 *param1,undefined4 *param2,uint param3,uint param4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int param2_00;
  uint uVar5;
  int iVar6;
  
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar3 = param2[1];
  if (-1 < (int)uVar5) {
    uVar3 = uVar5;
  }
  if (uVar3 < param3) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined4 *)*param2;
  if (-1 < (int)uVar5) {
    puVar4 = param2;
  }
  uVar5 = uVar3 - param3;
  if (param4 <= uVar3 - param3) {
    uVar5 = param4;
  }
  param2_00 = (param1[2] & 0x7fffffff) - 1;
  iVar6 = (int)*(char *)((int)param1 + 0xb);
  if (-1 < iVar6) {
    param2_00 = 1;
  }
  iVar2 = param1[1];
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  if ((uint)(param2_00 - iVar2) < uVar5) {
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
              (param1,param2_00,(uVar5 + iVar2) - param2_00,iVar2,iVar2,0,uVar5,puVar4 + param3);
    return param1;
  }
  if (uVar5 != 0) {
    puVar1 = (undefined4 *)*param1;
    if (-1 < iVar6) {
      puVar1 = param1;
    }
    if (uVar5 << 2 != 0) {
      memory_copy(0,0,uVar5 << 2,puVar4 + param3,puVar1 + iVar2);
    }
    iVar2 = uVar5 + iVar2;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar2;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar2 & 0x7f;
    }
    puVar1[iVar2] = 0;
  }
  return param1;
}



/* F14572_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE9push_bac   WASM index 14572  Address 0x810d2761 */

void export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE9push_backEw
               (int *param1,undefined4 param2)

{
  int param2_00;
  int iVar1;
  
  param2_00 = (int)*(char *)((int)param1 + 0xb);
  if (param2_00 < 0) {
    param2_00 = param1[1];
    iVar1 = (param1[2] & 0x7fffffffU) - 1;
    if (param2_00 == iVar1) goto code_r0x810d27ae;
  }
  else {
    iVar1 = 1;
    if (param2_00 != 1) {
      *(byte *)((int)param1 + 0xb) = *(char *)((int)param1 + 0xb) + 1U & 0x7f;
      goto code_r0x810d27d6;
    }
code_r0x810d27ae:
    param2_00 = iVar1;
    unnamed_function_14564(param1,param2_00,1,param2_00,param2_00,0,0);
  }
  param1[1] = param2_00 + 1;
  param1 = (int *)*param1;
code_r0x810d27d6:
  (param1 + param2_00)[1] = 0;
  param1[param2_00] = param2;
  return;
}



/* F14573_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEm   WASM index 14573  Address 0x810d27ee */

undefined4
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEmPKw
          (undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_14747(param3);
  uVar1 = _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEmPKwm
                    (param1,param2,param3,uVar1);
  return uVar1;
}



/* F14574_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEm   WASM index 14574  Address 0x810d2800 */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEmPKwm
          (undefined4 *param1,uint param2,undefined4 *param3,uint param4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint param4_00;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  param4_00 = param1[1];
  if (-1 < (int)uVar4) {
    param4_00 = uVar4;
  }
  if (param4_00 < param2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = (param1[2] & 0x7fffffff) - 1;
  if (-1 < (int)uVar4) {
    iVar3 = 1;
  }
  if (iVar3 - param4_00 < param4) {
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
              (param1,iVar3,(param4 + param4_00) - iVar3,param4_00,param2,0,param4,param3);
    return param1;
  }
  if (param4 != 0) {
    puVar1 = (undefined4 *)*param1;
    if (-1 < (int)uVar4) {
      puVar1 = param1;
    }
    if (param2 != param4_00) {
      puVar2 = puVar1 + param2;
      iVar3 = (param4_00 - param2) * 4;
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,puVar2,puVar2 + param4);
      }
      uVar4 = param4;
      if (puVar1 + param4_00 <= param3) {
        uVar4 = 0;
      }
      if (param3 < puVar2) {
        uVar4 = 0;
      }
      param3 = param3 + uVar4;
    }
    if (param4 << 2 != 0) {
      memory_copy(0,0,param4 << 2,param3,puVar1 + param2);
    }
    iVar3 = param4 + param4_00;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar3;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
    }
    puVar1[iVar3] = 0;
  }
  return param1;
}



/* F14575_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEm   WASM index 14575  Address 0x810d2917 */

int * export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEmmw
                (int *param1,uint param2,uint param3,undefined4 param4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint param4_00;
  int iVar6;
  
  bVar1 = -1 < *(char *)((int)param1 + 0xb);
  param4_00 = param1[1];
  if (bVar1) {
    param4_00 = (int)*(char *)((int)param1 + 0xb);
  }
  if (param2 <= param4_00) {
    if (param3 != 0) {
      iVar6 = (param1[2] & 0x7fffffffU) - 1;
      if (bVar1) {
        iVar6 = 1;
      }
      if (iVar6 - param4_00 < param3) {
        unnamed_function_14564(param1,iVar6,(param3 + param4_00) - iVar6,param4_00,param2,0,param3);
        param1[1] = param3 + param4_00;
        piVar3 = (int *)*param1;
      }
      else {
        piVar3 = (int *)*param1;
        if (bVar1) {
          piVar3 = param1;
        }
        if ((param2 != param4_00) && (iVar6 = (param4_00 - param2) * 4, iVar6 != 0)) {
          memory_copy(0,0,iVar6,piVar3 + param2,piVar3 + param2 + param3);
        }
      }
      puVar2 = piVar3 + param2;
      uVar4 = param3 & 7;
      uVar5 = param3;
      if (uVar4 != 0) {
        do {
          *puVar2 = param4;
          puVar2 = puVar2 + 1;
          uVar4 = uVar4 - 1;
          uVar5 = param3 & 0xfffffff8;
        } while (uVar4 != 0);
      }
      if (7 < param3) {
        do {
          *puVar2 = param4;
          puVar2[7] = param4;
          puVar2[6] = param4;
          puVar2[5] = param4;
          puVar2[4] = param4;
          puVar2[3] = param4;
          puVar2[2] = param4;
          puVar2[1] = param4;
          puVar2 = puVar2 + 8;
          uVar5 = uVar5 - 8;
        } while (uVar5 != 0);
      }
      iVar6 = param3 + param4_00;
      if (*(char *)((int)param1 + 0xb) < '\0') {
        param1[1] = iVar6;
      }
      else {
        *(byte *)((int)param1 + 0xb) = (byte)iVar6 & 0x7f;
      }
      piVar3[iVar6] = 0;
    }
    return param1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14576_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEm   WASM index 14576  Address 0x810d2aa4 */

undefined4
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEmRKS5_mm
          (undefined4 param1,undefined4 param2,undefined4 *param3,uint param4,uint param5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (uint)*(char *)((int)param3 + 0xb);
  uVar2 = param3[1];
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (param4 <= uVar2) {
    puVar4 = (undefined4 *)*param3;
    if (-1 < (int)uVar3) {
      puVar4 = param3;
    }
    uVar3 = uVar2 - param4;
    if (param5 <= uVar2 - param4) {
      uVar3 = param5;
    }
    uVar1 = _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEmPKwm
                      (param1,param2,puVar4 + param4,uVar3);
    return uVar1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14577_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertEN   WASM index 14577  Address 0x810d2af0 */

int export::
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6insertENS_11__wrap_iterIPKwEEw
              (int *param1,int param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  bVar2 = -1 < *(char *)((int)param1 + 0xb);
  piVar5 = (int *)*param1;
  if (bVar2) {
    piVar5 = param1;
  }
  iVar3 = param2 - (int)piVar5;
  iVar4 = iVar3 >> 2;
  iVar7 = param1[1];
  if (bVar2) {
    iVar7 = (int)*(char *)((int)param1 + 0xb);
  }
  iVar6 = (param1[2] & 0x7fffffffU) - 1;
  if (bVar2) {
    iVar6 = 1;
  }
  if (iVar7 == iVar6) {
    unnamed_function_14564(param1,iVar7,1,iVar7,iVar4,0,1);
    param1[1] = iVar7 + 1;
    piVar5 = (int *)*param1;
  }
  else if ((iVar7 != iVar4) && (iVar4 = (iVar7 - iVar4) * 4, iVar4 != 0)) {
    memory_copy(0,0,iVar4,(int)piVar5 + iVar3,(int)piVar5 + iVar3 + 4);
  }
  *(undefined4 *)((int)piVar5 + iVar3) = param3;
  iVar7 = iVar7 + 1;
  piVar5[iVar7] = 0;
  cVar1 = *(char *)((int)param1 + 0xb);
  if (cVar1 < '\0') {
    param1[1] = iVar7;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)iVar7 & 0x7f;
  }
  piVar5 = (int *)*param1;
  if (-1 < cVar1) {
    piVar5 = param1;
  }
  return (int)piVar5 + iVar3;
}



/* F14578_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceE   WASM index 14578  Address 0x810d2bd6 */

undefined4
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceEmmPKw
          (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_14747(param4);
  uVar1 = _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceEmmPKwm
                    (param1,param2,param3,param4,uVar1);
  return uVar1;
}



/* F14579_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceE   WASM index 14579  Address 0x810d2bea */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceEmmPKwm
          (undefined4 *param1,uint param2,uint param3,undefined4 *param4,uint param5)

{
  uint param6;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint param4_00;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  param4_00 = param1[1];
  if (-1 < (int)uVar4) {
    param4_00 = uVar4;
  }
  if (param4_00 < param2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = (param1[2] & 0x7fffffff) - 1;
  if (-1 < (int)uVar4) {
    iVar3 = 1;
  }
  uVar5 = param4_00 - param2;
  param6 = uVar5;
  if (param3 <= uVar5) {
    param6 = param3;
  }
  if (iVar3 + (param6 - param4_00) < param5) {
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
              (param1,iVar3,(param5 + param4_00) - (param6 + iVar3),param4_00,param2,param6,param5,
               param4);
    return param1;
  }
  puVar1 = (undefined4 *)*param1;
  if (-1 < (int)uVar4) {
    puVar1 = param1;
  }
  uVar4 = param5;
  if ((param5 != param6) && (uVar4 = param6, param3 < uVar5)) {
    iVar3 = uVar5 - param6;
    puVar2 = puVar1 + param2;
    if (param5 < param6) {
      if (param5 * 4 != 0) {
        memory_copy(0,0,param5 * 4,param4,puVar2);
      }
      iVar3 = iVar3 * 4;
      if (iVar3 != 0) {
        memory_copy(0,0,iVar3,puVar2 + param6,puVar2 + param5);
      }
      iVar3 = (param5 - param6) + param4_00;
      if (*(char *)((int)param1 + 0xb) < '\0') {
        param1[1] = iVar3;
      }
      else {
        *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
      }
      goto code_r0x810d2def;
    }
    if ((param4 < puVar1 + param4_00) && (puVar2 + 1 <= param4)) {
      if (param4 < puVar2 + param6) {
        if (param6 * 4 != 0) {
          memory_copy(0,0,param6 * 4,param4,puVar2);
        }
        uVar4 = param5 - param6;
        param2 = param2 + param6;
        param4 = param4 + param5;
        param6 = 0;
        param5 = uVar4;
      }
      else {
        param4 = param4 + (param5 - param6);
      }
    }
    iVar3 = iVar3 * 4;
    uVar4 = param6;
    if (iVar3 != 0) {
      memory_copy(0,0,iVar3,puVar1 + param2 + param6,puVar1 + param2 + param5);
    }
  }
  if (param5 << 2 != 0) {
    memory_copy(0,0,param5 << 2,param4,puVar1 + param2);
  }
  iVar3 = (param5 - uVar4) + param4_00;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    param1[1] = iVar3;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
  }
code_r0x810d2def:
  puVar1[iVar3] = 0;
  return param1;
}



/* F14580_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceE   WASM index 14580  Address 0x810d2e01 */

int * export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceEmmmw
                (int *param1,uint param2,uint param3,uint param4,undefined4 param5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint param4_00;
  uint uVar5;
  uint param6;
  uint uVar6;
  
  bVar1 = -1 < *(char *)((int)param1 + 0xb);
  param4_00 = param1[1];
  if (bVar1) {
    param4_00 = (int)*(char *)((int)param1 + 0xb);
  }
  if (param4_00 < param2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = (param1[2] & 0x7fffffffU) - 1;
  if (bVar1) {
    iVar3 = 1;
  }
  uVar5 = param4_00 - param2;
  param6 = uVar5;
  if (param3 <= uVar5) {
    param6 = param3;
  }
  if (iVar3 + (param6 - param4_00) < param4) {
    unnamed_function_14564
              (param1,iVar3,(param4 + param4_00) - (param6 + iVar3),param4_00,param2,param6,param4);
    param1[1] = (param4 + param4_00) - param6;
    piVar4 = (int *)*param1;
  }
  else {
    piVar4 = (int *)*param1;
    if (bVar1) {
      piVar4 = param1;
    }
    if (((param3 < uVar5) && (param4 != param6)) && (iVar3 = (uVar5 - param6) * 4, iVar3 != 0)) {
      memory_copy(0,0,iVar3,piVar4 + param2 + param6,piVar4 + param2 + param4);
    }
    if (param4 == 0) goto code_r0x810d2f84;
  }
  puVar2 = piVar4 + param2;
  uVar6 = param4 & 7;
  uVar5 = param4;
  if (uVar6 != 0) {
    do {
      *puVar2 = param5;
      puVar2 = puVar2 + 1;
      uVar6 = uVar6 - 1;
      uVar5 = param4 & 0xfffffff8;
    } while (uVar6 != 0);
  }
  if (6 < param4 - 1) {
    do {
      *puVar2 = param5;
      puVar2[7] = param5;
      puVar2[6] = param5;
      puVar2[5] = param5;
      puVar2[4] = param5;
      puVar2[3] = param5;
      puVar2[2] = param5;
      puVar2[1] = param5;
      puVar2 = puVar2 + 8;
      uVar5 = uVar5 - 8;
    } while (uVar5 != 0);
  }
code_r0x810d2f84:
  iVar3 = (param4 - param6) + param4_00;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    param1[1] = iVar3;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)iVar3 & 0x7f;
  }
  piVar4[iVar3] = 0;
  return param1;
}



/* F14581_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceE   WASM index 14581  Address 0x810d2fc1 */

undefined4
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceEmmRKS5_mm
          (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 *param4,uint param5,
          uint param6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (uint)*(char *)((int)param4 + 0xb);
  uVar2 = param4[1];
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (param5 <= uVar2) {
    puVar4 = (undefined4 *)*param4;
    if (-1 < (int)uVar3) {
      puVar4 = param4;
    }
    uVar3 = uVar2 - param5;
    if (param6 <= uVar2 - param5) {
      uVar3 = param6;
    }
    uVar1 = _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7replaceEmmPKwm
                      (param1,param2,param3,puVar4 + param5,uVar3);
    return uVar1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14582_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6resizeEm   WASM index 14582  Address 0x810d300f */

void export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE6resizeEmw
               (int *param1,uint param2,int param3)

{
  int *piVar1;
  char cVar2;
  uint param4;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int param2_00;
  
  uVar5 = (uint)*(char *)((int)param1 + 0xb);
  param4 = param1[1];
  if (-1 < (int)uVar5) {
    param4 = uVar5;
  }
  if (param4 < param2) {
    uVar3 = param2 - param4;
    param2_00 = (param1[2] & 0x7fffffffU) - 1;
    if (-1 < (int)uVar5) {
      param2_00 = 1;
    }
    if (param2_00 - param4 < uVar3) {
      unnamed_function_14564(param1,param2_00,param2 - param2_00,param4,param4,0,0);
      param1[1] = param4;
      cVar2 = *(char *)((int)param1 + 0xb);
    }
    else {
      cVar2 = (char)((uint)param1[2] >> 0x18);
    }
    piVar4 = (int *)*param1;
    if (-1 < cVar2) {
      piVar4 = param1;
    }
    piVar1 = piVar4 + param4;
    uVar5 = uVar3 & 7;
    if (uVar5 != 0) {
      uVar3 = (param2 - param4) - uVar5;
      do {
        *piVar1 = param3;
        piVar1 = piVar1 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    if (param4 - param2 < 0xfffffff9) {
      do {
        *piVar1 = param3;
        piVar1[7] = param3;
        piVar1[6] = param3;
        piVar1[5] = param3;
        piVar1[4] = param3;
        piVar1[3] = param3;
        piVar1[2] = param3;
        piVar1[1] = param3;
        piVar1 = piVar1 + 8;
        uVar3 = uVar3 - 8;
      } while (uVar3 != 0);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = param2;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)param2 & 0x7f;
    }
  }
  else if ((int)uVar5 < 0) {
    param1[1] = param2;
    piVar4 = (int *)*param1;
  }
  else {
    *(byte *)((int)param1 + 0xb) = (byte)param2 & 0x7f;
    piVar4 = param1;
  }
  piVar4[param2] = 0;
  return;
}



/* F14583_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7reserveE   WASM index 14583  Address 0x810d318c */

void export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7reserveEm
               (int *param1,uint param2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  if (param2 < 0x3fffffef) {
    uVar3 = (param1[2] & 0x7fffffffU) - 1;
    iVar7 = (int)*(char *)((int)param1 + 0xb);
    bVar1 = -1 < iVar7;
    if (bVar1) {
      uVar3 = 1;
    }
    if (uVar3 < param2) {
      iVar4 = param1[1];
      uVar2 = _Znwm((param2 & 0x3ffffffc) * 4 + 0x10);
      if (bVar1) {
        iVar4 = iVar7;
      }
      iVar5 = iVar4 * 4 + 4;
      if (iVar5 != 0) {
        piVar6 = (int *)*param1;
        if (bVar1) {
          piVar6 = param1;
        }
        memory_copy(0,0,iVar5,piVar6,uVar2);
      }
      if (iVar7 < 0) {
        unnamed_function_14769(*param1);
      }
      param1[2] = (param2 & 0x3ffffffc) + 0x80000004;
      param1[1] = iVar4;
      *param1 = uVar2;
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14584_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE4copyEPw   WASM index 14584  Address 0x810d3232 */

uint export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE4copyEPwmm
               (undefined4 *param1,undefined4 param2,uint param3,uint param4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (uint)*(char *)((int)param1 + 0xb);
  uVar2 = param1[1];
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (param4 <= uVar2) {
    uVar1 = uVar2 - param4;
    if (param3 <= uVar2 - param4) {
      uVar1 = param3;
    }
    if (uVar1 << 2 != 0) {
      puVar4 = (undefined4 *)*param1;
      if (-1 < (int)uVar3) {
        puVar4 = param1;
      }
      memory_copy(0,0,uVar1 << 2,puVar4 + param4,param2);
    }
    return uVar1;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14585_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE4findEwm   WASM index 14585  Address 0x810d328b */

int export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE4findEwm
              (undefined4 *param1,undefined4 param2,uint param3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (uVar4 < param3) {
    iVar3 = -1;
  }
  else {
    puVar2 = (undefined4 *)*param1;
    if (-1 < (int)uVar5) {
      puVar2 = param1;
    }
    iVar1 = unnamed_function_14748(puVar2 + param3,param2,uVar4 - param3);
    iVar3 = iVar1 - (int)puVar2 >> 2;
    if (iVar1 == 0) {
      iVar3 = -1;
    }
  }
  return iVar3;
}



/* F14586_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE4findEPK   WASM index 14586  Address 0x810d32dd */

int export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE4findEPKwmm
              (undefined4 *param1,undefined4 *param2,uint param3,int param4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 param2_00;
  uint uVar7;
  
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  uVar3 = param1[1];
  if (-1 < (int)uVar7) {
    uVar3 = uVar7;
  }
  if (uVar3 < param3) {
    iVar6 = -1;
  }
  else {
    if (param4 == 0) {
      return param3;
    }
    puVar4 = (undefined4 *)*param1;
    if (-1 < (int)uVar7) {
      puVar4 = param1;
    }
    puVar5 = puVar4 + uVar3;
    iVar6 = (int)(uVar3 * 4 + param3 * -4) >> 2;
    puVar1 = puVar5;
    if (param4 <= iVar6) {
      puVar2 = puVar4 + param3;
      param2_00 = *param2;
      do {
        puVar2 = (undefined4 *)unnamed_function_14748(puVar2,param2_00,iVar6 + (1 - param4));
        puVar1 = puVar5;
        if ((puVar2 == (undefined4 *)0x0) ||
           (iVar6 = unnamed_function_14749(puVar2,param2,param4), puVar1 = puVar2, iVar6 == 0))
        break;
        puVar2 = puVar2 + 1;
        iVar6 = (int)puVar5 - (int)puVar2 >> 2;
        puVar1 = puVar5;
      } while (param4 <= iVar6);
    }
    iVar6 = -1;
    if (puVar1 != puVar5) {
      iVar6 = (int)puVar1 - (int)puVar4 >> 2;
    }
  }
  return iVar6;
}



/* F14587_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE5rfindEw   WASM index 14587  Address 0x810d339a */

undefined4
export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE5rfindEwm
          (undefined4 *param1,int param2,uint param3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar1 = param1[1];
  if (-1 < (int)uVar4) {
    uVar1 = uVar4;
  }
  if (uVar1 != 0) {
    puVar2 = (undefined4 *)*param1;
    if (-1 < (int)uVar4) {
      puVar2 = param1;
    }
    uVar4 = param3 + 1;
    if (uVar1 <= param3) {
      uVar4 = uVar1;
    }
    iVar3 = uVar4 * 4 + -4;
    do {
      if (param2 == *(int *)(iVar3 + (int)puVar2)) {
        return iVar3 >> 2;
      }
      iVar3 = iVar3 + -4;
    } while (iVar3 != -4);
  }
  return 0xffffffff;
}



/* F14588_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE5rfindEP   WASM index 14588  Address 0x810d3409 */

int export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE5rfindEPKwmm
              (undefined4 *param1,int param2,uint param3,uint param4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  uVar9 = (uint)*(char *)((int)param1 + 0xb);
  puVar3 = (undefined4 *)*param1;
  if (-1 < (int)uVar9) {
    puVar3 = param1;
  }
  uVar5 = param1[1];
  if (-1 < (int)uVar9) {
    uVar5 = uVar9;
  }
  uVar9 = uVar5;
  if (param3 <= uVar5) {
    uVar9 = param3;
  }
  uVar6 = uVar9 + param4;
  if (uVar5 - uVar9 <= param4) {
    uVar6 = uVar5;
  }
  piVar4 = puVar3 + uVar6;
  piVar2 = piVar4;
  if (param4 - 1 < uVar6) {
    iVar7 = param4 * 4 + -4;
    piVar1 = piVar4;
    while (piVar1 != puVar3 + (param4 - 1)) {
      piVar1 = piVar1 + -1;
      if (*piVar1 == *(int *)(param2 + iVar7)) {
        if (iVar7 == 0) {
          piVar2 = piVar1 + (1 - param4);
          break;
        }
        iVar8 = 0;
        while (*(int *)((int)piVar1 + iVar8 + -4) == *(int *)(iVar8 + param2 + param4 * 4 + -8)) {
          iVar8 = iVar8 + -4;
          if (param4 * -4 + 4 == iVar8) {
            piVar2 = piVar1 + (1 - param4);
            goto code_r0x810d34f0;
          }
        }
      }
    }
  }
code_r0x810d34f0:
  iVar8 = (int)piVar2 - (int)puVar3 >> 2;
  iVar7 = -1;
  if (piVar2 != piVar4) {
    iVar7 = iVar8;
  }
  if (param4 == 0) {
    iVar7 = iVar8;
  }
  return iVar7;
}



/* F14589_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE13find_f   WASM index 14589  Address 0x810d350a */

int export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE13find_first_ofEPKwmm
              (undefined4 *param1,int *param2,uint param3,int param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = -1;
  if (param4 != 0) {
    uVar7 = (uint)*(char *)((int)param1 + 0xb);
    uVar6 = param1[1];
    if (-1 < (int)uVar7) {
      uVar6 = uVar7;
    }
    if (param3 < uVar6) {
      puVar4 = (undefined4 *)*param1;
      if (-1 < (int)uVar7) {
        puVar4 = param1;
      }
      piVar5 = puVar4 + uVar6;
      piVar1 = puVar4 + param3;
      do {
        piVar2 = piVar1;
        piVar1 = param2;
        iVar3 = param4 << 2;
        do {
          if (*piVar2 == *piVar1) goto code_r0x810d359a;
          piVar1 = piVar1 + 1;
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
        piVar1 = piVar2 + 1;
        piVar2 = piVar5;
      } while (piVar1 != piVar5);
code_r0x810d359a:
      iVar3 = -1;
      if (piVar2 != piVar5) {
        iVar3 = (int)piVar2 - (int)puVar4 >> 2;
      }
    }
  }
  return iVar3;
}



/* F14590_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE12find_l   WASM index 14590  Address 0x810d35b1 */

undefined4
export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE12find_last_ofEPKwmm
          (undefined4 *param1,undefined4 param2,uint param3,int param4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param4 != 0) {
    uVar6 = (uint)*(char *)((int)param1 + 0xb);
    uVar5 = param1[1];
    if (-1 < (int)uVar6) {
      uVar5 = uVar6;
    }
    uVar2 = param3 + 1;
    if (uVar5 <= param3) {
      uVar2 = uVar5;
    }
    if (uVar2 != 0) {
      puVar3 = (undefined4 *)*param1;
      if (-1 < (int)uVar6) {
        puVar3 = param1;
      }
      iVar4 = uVar2 * 4 + -4;
      do {
        iVar1 = unnamed_function_14748(param2,*(undefined4 *)(iVar4 + (int)puVar3),param4);
        if (iVar1 != 0) {
          return iVar4 >> 2;
        }
        iVar4 = iVar4 + -4;
      } while (iVar4 != -4);
    }
  }
  return 0xffffffff;
}



/* F14591_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17find_f   WASM index 14591  Address 0x810d362b */

undefined4
export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17find_first_not_ofEPKwmm
          (undefined4 *param1,undefined4 param2,uint param3,undefined4 param4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (param3 < uVar4) {
    puVar2 = (undefined4 *)*param1;
    if (-1 < (int)uVar5) {
      puVar2 = param1;
    }
    iVar3 = param3 << 2;
    do {
      iVar1 = unnamed_function_14748(param2,*(undefined4 *)(iVar3 + (int)puVar2),param4);
      if (iVar1 == 0) {
        return iVar3 >> 2;
      }
      iVar3 = iVar3 + 4;
    } while (uVar4 << 2 != iVar3);
  }
  return 0xffffffff;
}



/* F14592_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE16find_l   WASM index 14592  Address 0x810d3698 */

undefined4
export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE16find_last_not_ofEPKwmm
          (undefined4 *param1,undefined4 param2,uint param3,undefined4 param4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)*(char *)((int)param1 + 0xb);
  uVar5 = param1[1];
  if (-1 < (int)uVar6) {
    uVar5 = uVar6;
  }
  uVar2 = param3 + 1;
  if (uVar5 <= param3) {
    uVar2 = uVar5;
  }
  if (uVar2 != 0) {
    puVar3 = (undefined4 *)*param1;
    if (-1 < (int)uVar6) {
      puVar3 = param1;
    }
    iVar4 = uVar2 * 4 + -4;
    do {
      iVar1 = unnamed_function_14748(param2,*(undefined4 *)(iVar4 + (int)puVar3),param4);
      if (iVar1 == 0) {
        return iVar4 >> 2;
      }
      iVar4 = iVar4 + -4;
    } while (iVar4 != -4);
  }
  return 0xffffffff;
}



/* F14593_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE2atEm   WASM index 14593  Address 0x810d370c */

undefined4 *
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE2atEm
          (undefined4 *param1,uint param2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = (uint)*(char *)((int)param1 + 0xb);
  uVar1 = param1[1];
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  if (param2 < uVar1) {
    puVar3 = (undefined4 *)*param1;
    if (-1 < (int)uVar2) {
      puVar3 = param1;
    }
    return puVar3 + param2;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14594_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7compare   WASM index 14594  Address 0x810d373f */

int export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7compareEPKw
              (int *param1,undefined4 param2)

{
  uint uVar1;
  int iVar2;
  uint param3;
  int *param1_00;
  uint uVar3;
  uint uVar4;
  
  uVar1 = unnamed_function_14747(param2);
  if (uVar1 == 0xffffffff) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar3 = param1[1];
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  param3 = uVar1;
  if (uVar3 <= uVar1) {
    param3 = uVar3;
  }
  if (param3 != 0) {
    param1_00 = (int *)*param1;
    if (-1 < (int)uVar4) {
      param1_00 = param1;
    }
    iVar2 = unnamed_function_14749(param1_00,param2,param3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return (uint)(uVar1 < uVar3) - (uint)(uVar3 < uVar1);
}



/* F14595_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7compare   WASM index 14595  Address 0x810d37a0 */

int export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7compareEmmPKwm
              (undefined4 *param1,uint param2,uint param3,undefined4 param4,uint param5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (param5 != 0xffffffff) {
    uVar3 = (uint)*(char *)((int)param1 + 0xb);
    uVar2 = param1[1];
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    if (param2 <= uVar2) {
      uVar4 = uVar2 - param2;
      if (param3 <= uVar2 - param2) {
        uVar4 = param3;
      }
      uVar2 = param5;
      if (uVar4 <= param5) {
        uVar2 = uVar4;
      }
      if (uVar2 != 0) {
        puVar5 = (undefined4 *)*param1;
        if (-1 < (int)uVar3) {
          puVar5 = param1;
        }
        iVar1 = unnamed_function_14749(puVar5 + param2,param4,uVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      return (uint)(param5 < uVar4) - (uint)(uVar4 < param5);
    }
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14596_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7compare   WASM index 14596  Address 0x810d381a */

int export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7compareEmmPKw
              (undefined4 *param1,uint param2,uint param3,undefined4 param4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar1 = unnamed_function_14747(param4);
  if (uVar1 != 0xffffffff) {
    uVar4 = (uint)*(char *)((int)param1 + 0xb);
    uVar3 = param1[1];
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    if (param2 <= uVar3) {
      uVar5 = uVar3 - param2;
      if (param3 <= uVar3 - param2) {
        uVar5 = param3;
      }
      uVar3 = uVar1;
      if (uVar5 <= uVar1) {
        uVar3 = uVar5;
      }
      if (uVar3 != 0) {
        puVar6 = (undefined4 *)*param1;
        if (-1 < (int)uVar4) {
          puVar6 = param1;
        }
        iVar2 = unnamed_function_14749(puVar6 + param2,param4,uVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      return (uint)(uVar1 < uVar5) - (uint)(uVar5 < uVar1);
    }
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F14597_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7compare   WASM index 14597  Address 0x810d389a */

undefined4
export::_ZNKSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE7compareEmmRKS5_mm
          (undefined4 *param1,uint param2,uint param3,undefined4 *param4,uint param5,uint param6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  uVar8 = (uint)*(char *)((int)param1 + 0xb);
  uVar5 = param1[1];
  if (-1 < (int)uVar8) {
    uVar5 = uVar8;
  }
  if (uVar5 < param2) {
    unnamed_function_761(0x136fcf);
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = (uint)*(char *)((int)param4 + 0xb);
  uVar3 = param4[1];
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  if (param5 <= uVar3) {
    uVar4 = uVar3 - param5;
    if (param6 <= uVar3 - param5) {
      uVar4 = param6;
    }
    uVar3 = uVar5 - param2;
    if (param3 <= uVar5 - param2) {
      uVar3 = param3;
    }
    uVar5 = uVar4;
    if (uVar3 <= uVar4) {
      uVar5 = uVar3;
    }
    if (uVar5 != 0) {
      puVar7 = (undefined4 *)*param1;
      if (-1 < (int)uVar8) {
        puVar7 = param1;
      }
      puVar9 = (undefined4 *)*param4;
      if (-1 < (int)uVar6) {
        puVar9 = param4;
      }
      iVar2 = unnamed_function_14749(puVar7 + param2,puVar9 + param5,uVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    uVar1 = 0;
    if ((uVar3 != uVar4) && (uVar1 = 0xffffffff, uVar4 <= uVar3)) {
      uVar1 = 1;
    }
    return uVar1;
  }
  unnamed_function_761(0x136fcf);
  do {
    halt_trap();
  } while( true );
}



/* F14598_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE25__init   WASM index 14598  Address 0x810d395e */

void export::
     _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE25__init_copy_ctor_externalEPKwm
               (int *param1,undefined4 param2,uint param3)

{
  int iVar1;
  
  if (param3 < 0x3fffffef) {
    if (param3 < 2) {
      *(char *)((int)param1 + 0xb) = (char)param3;
    }
    else {
      iVar1 = _Znwm((param3 & 0x3ffffffc) * 4 + 0x10);
      param1[2] = (param3 & 0x3ffffffc) + 0x80000004;
      param1[1] = param3;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    iVar1 = param3 * 4 + 4;
    if (iVar1 != 0) {
      memory_copy(0,0,iVar1,param2,param1);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14599_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assig   WASM index 14599  Address 0x810d39d5 */

undefined4
export::_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assign_externalEPKw
          (undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_14747(param2);
  uVar1 = _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assign_externalEPKwm
                    (param1,param2,uVar1);
  return uVar1;
}


