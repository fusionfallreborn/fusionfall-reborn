
/* F14600_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assig   WASM index 14600  Address 0x810d39e4 */

int * export::
      _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assign_no_aliasILb0EEERS5_PKwm
                (int *param1,undefined4 param2,uint param3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param1[2] & 0x7fffffff;
  if (uVar1 <= param3) {
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
              (param1,uVar1 - 1,(param3 - uVar1) + 1,param1[1],0,param1[1],param3,param2);
    return param1;
  }
  param1[1] = param3;
  iVar2 = param3 * 4;
  if (iVar2 != 0) {
    memory_copy(0,0,iVar2,param2,*param1);
  }
  *(undefined4 *)(iVar2 + *param1) = 0;
  return param1;
}



/* F14601_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assig   WASM index 14601  Address 0x810d3a4f */

int export::
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE17__assign_no_aliasILb1EEERS5_PKwm
              (int param1,undefined4 param2,uint param3)

{
  int iVar1;
  uint param4;
  
  if (1 < param3) {
    param4 = *(byte *)(param1 + 0xb) & 0x7f;
    _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE21__grow_by_and_replaceEmmmmmmPKw
              (param1,1,param3 - 1,param4,0,param4,param3,param2);
    return param1;
  }
  *(char *)(param1 + 0xb) = (char)param3;
  iVar1 = param3 * 4;
  if (iVar1 != 0) {
    memory_copy(0,0,iVar1,param2,param1);
  }
  *(undefined4 *)(param1 + iVar1) = 0;
  return param1;
}



/* F14602_ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE26__erase   WASM index 14602  Address 0x810d3aa6 */

void export::
     _ZNSt3__212basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEE26__erase_external_with_moveEmm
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
      iVar6 = (uVar2 - uVar3) * 4;
      if (iVar6 != 0) {
        memory_copy(0,0,iVar6,puVar4 + param2 + uVar3,puVar4 + param2);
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
    puVar4[iVar5] = 0;
  }
  return;
}



/* F14603_ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT   WASM index 14603  Address 0x810d3b4a */

void export::
     _ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
               (int *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar6) {
    iVar3 = iVar6;
  }
  iVar1 = unnamed_function_14745(param2);
  uVar4 = iVar3 + iVar1;
  if (uVar4 < 0x7fffffef) {
    piVar5 = (int *)*param3;
    if (uVar4 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar4;
    }
    else {
      iVar2 = _Znwm((uVar4 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar4;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (iVar1 != 0) {
      memory_copy(0,0,iVar1,param2,param1);
    }
    if (iVar3 != 0) {
      if (-1 < iVar6) {
        piVar5 = param3;
      }
      memory_copy(0,0,iVar3,piVar5,(int)param1 + iVar1);
    }
    *(undefined1 *)((int)param1 + iVar1 + iVar3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14604_ZNKSt3__221__basic_string_commonILb1EE20__throw_length_errorEv   WASM index 14604  Address 0x810d3c01 */

void export::_ZNKSt3__221__basic_string_commonILb1EE20__throw_length_errorEv(undefined4 param1)

{
  unnamed_function_202(0x13fb0a);
  do {
    halt_trap();
  } while( true );
}



/* F14605_ZNKSt3__221__basic_string_commonILb1EE20__throw_out_of_rangeEv   WASM index 14605  Address 0x810d3c0d */

void export::_ZNKSt3__221__basic_string_commonILb1EE20__throw_out_of_rangeEv(undefined4 param1)

{
  unnamed_function_761(0x13fb0a);
  do {
    halt_trap();
  } while( true );
}



/* F14606_ZNSt3__24stoiERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcE   WASM index 14606  Address 0x810d3c1a */

undefined4
export::_ZNSt3__24stoiERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *param1_00;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_18 = 0;
  uStack_1c = 0x696f7473;
  uStack_11 = 4;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  param1_00 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    param1_00 = param1;
  }
  uVar2 = unnamed_function_14738(param1_00,&puStack_10,param3);
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != param1_00) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)param1_00;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14607   WASM index 14607  Address 0x810d3d18 */

void unnamed_function_14607(undefined4 param1)

{
  undefined4 auStack_10 [4];
  
  auStack_10[0] = param1;
  export::_ZNSt3__222__libcpp_verbose_abortEPKcz(0x16d55c,auStack_10);
  do {
    halt_trap();
  } while( true );
}



/* F14608_ZNSt3__24stolERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcE   WASM index 14608  Address 0x810d3d39 */

undefined4
export::_ZNSt3__24stolERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *param1_00;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_18 = 0;
  uStack_1c = 0x6c6f7473;
  uStack_11 = 4;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  param1_00 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    param1_00 = param1;
  }
  uVar2 = unnamed_function_14738(param1_00,&puStack_10,param3);
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != param1_00) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)param1_00;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14609_ZNSt3__25stoulERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIc   WASM index 14609  Address 0x810d3e38 */

undefined4
export::_ZNSt3__25stoulERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *param1_00;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_11 = 5;
  uStack_17 = 0;
  uStack_1c = uRam0013b841;
  uStack_18 = uRam0013b845;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  param1_00 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    param1_00 = param1;
  }
  uVar2 = unnamed_function_14737(param1_00,&puStack_10,param3);
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != param1_00) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)param1_00;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14610_ZNSt3__25stollERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIc   WASM index 14610  Address 0x810d3f46 */

undefined8
export::_ZNSt3__25stollERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *param1_00;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_11 = 5;
  uStack_17 = 0;
  uStack_1c = uRam0013b9e8;
  uStack_18 = uRam0013b9ec;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  param1_00 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    param1_00 = param1;
  }
  uVar2 = unnamed_function_14736(param1_00,&puStack_10,param3);
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != param1_00) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)param1_00;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14611_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorI   WASM index 14611  Address 0x810d4056 */

undefined8
export::_ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *param1_00;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_11 = 6;
  uStack_16 = 0;
  uStack_1c = uRam0013b962;
  uStack_18 = uRam0013b966;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  param1_00 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    param1_00 = param1;
  }
  uVar2 = unnamed_function_14735(param1_00,&puStack_10,param3);
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != param1_00) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)param1_00;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14612_ZNSt3__24stofERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcE   WASM index 14612  Address 0x810d4166 */

float export::_ZNSt3__24stofERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPm
                (undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 *puVar3;
  undefined1 auStack_a0 [4];
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_78;
  int iStack_38;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_18 = 0;
  uStack_1c = 0x666f7473;
  uStack_11 = 4;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    puVar3 = param1;
  }
  uStack_98 = 0xffffffff;
  puStack_9c = puVar3;
  puStack_78 = puVar3;
  unnamed_function_14732(auStack_a0,0);
  dVar2 = unnamed_function_14758(auStack_a0,0,1);
  if (&stack0x00000000 != (undefined1 *)0x10) {
    puStack_10 = (undefined4 *)((int)puVar3 + (int)puStack_9c + (iStack_38 - (int)puStack_78));
  }
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != puVar3) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)puVar3;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return (float)dVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14613_ZNSt3__24stodERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcE   WASM index 14613  Address 0x810d42ba */

double export::_ZNSt3__24stodERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPm
                 (undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 *param1_00;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_18 = 0;
  uStack_1c = 0x646f7473;
  uStack_11 = 4;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  param1_00 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    param1_00 = param1;
  }
  dVar2 = unnamed_function_14765(param1_00,&puStack_10);
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != param1_00) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)param1_00;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return dVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14614_ZNSt3__25stoldERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIc   WASM index 14614  Address 0x810d43b9 */

void export::_ZNSt3__25stoldERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPm
               (undefined8 *param1,undefined4 *param2,int *param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_11 = 5;
  uStack_1c = uRam00146420;
  uStack_18 = uRam00146424;
  uStack_17 = 0;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)*param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    puVar2 = param2;
  }
  unnamed_function_14766();
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != puVar2) {
      iRam001f5734 = uVar1;
      if (param3 != (int *)0x0) {
        *param3 = (int)puStack_10 - (int)puVar2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      param1[1] = uStack_28;
      *param1 = uStack_30;
      return;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14615_ZNSt3__24stoiERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwE   WASM index 14615  Address 0x810d44dc */

undefined4
export::_ZNSt3__24stoiERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *param1_00;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_18 = 0;
  uStack_1c = 0x696f7473;
  uStack_11 = 4;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  param1_00 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    param1_00 = param1;
  }
  uVar2 = unnamed_function_14741(param1_00,&puStack_10,param3);
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != param1_00) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)param1_00 >> 2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14616_ZNSt3__24stolERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwE   WASM index 14616  Address 0x810d45de */

undefined4
export::_ZNSt3__24stolERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *param1_00;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_18 = 0;
  uStack_1c = 0x6c6f7473;
  uStack_11 = 4;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  param1_00 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    param1_00 = param1;
  }
  uVar2 = unnamed_function_14741(param1_00,&puStack_10,param3);
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != param1_00) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)param1_00 >> 2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar2;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14617_ZNSt3__25stoulERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIw   WASM index 14617  Address 0x810d46e0 */

undefined4
export::_ZNSt3__25stoulERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  uint uStack_d8;
  undefined4 uStack_c4;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_94;
  int iStack_78;
  undefined1 auStack_60 [68];
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_11 = 5;
  uStack_17 = 0;
  uStack_1c = uRam0013b841;
  uStack_18 = uRam0013b845;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    puVar5 = param1;
  }
  memory_fill(0,0x80,0,auStack_e0);
  uStack_dc = (uint)auStack_60 | 4;
  uStack_b4 = 0x3c;
  uStack_c4 = 0x3a27;
  puVar2 = puVar5 + -1;
  uStack_d8 = uStack_dc;
  uStack_b8 = uStack_dc;
  do {
    puVar2 = puVar2 + 1;
    iVar3 = unnamed_function_14739(*puVar2);
  } while (iVar3 != 0);
  puStack_94 = puVar2;
  unnamed_function_14732(auStack_e0,0);
  uVar4 = unnamed_function_14734(auStack_e0,param3,1,0xffffffff);
  if ((&stack0x00000000 != (undefined1 *)0x10) &&
     (iStack_78 = iStack_78 + (uStack_dc - uStack_b8), puStack_10 = puVar2 + iStack_78,
     iStack_78 == 0)) {
    puStack_10 = puVar5;
  }
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != puVar5) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)puVar5 >> 2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return (int)uVar4;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14618_ZNSt3__25stollERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIw   WASM index 14618  Address 0x810d4899 */

undefined8
export::_ZNSt3__25stollERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  uint uStack_d8;
  undefined4 uStack_c4;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_94;
  int iStack_78;
  undefined1 auStack_60 [68];
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_11 = 5;
  uStack_17 = 0;
  uStack_1c = uRam0013b9e8;
  uStack_18 = uRam0013b9ec;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    puVar5 = param1;
  }
  memory_fill(0,0x80,0,auStack_e0);
  uStack_dc = (uint)auStack_60 | 4;
  uStack_b4 = 0x3c;
  uStack_c4 = 0x3a27;
  puVar2 = puVar5 + -1;
  uStack_d8 = uStack_dc;
  uStack_b8 = uStack_dc;
  do {
    puVar2 = puVar2 + 1;
    iVar3 = unnamed_function_14739(*puVar2);
  } while (iVar3 != 0);
  puStack_94 = puVar2;
  unnamed_function_14732(auStack_e0,0);
  uVar4 = unnamed_function_14734(auStack_e0,param3,1,0x8000000000000000);
  if ((&stack0x00000000 != (undefined1 *)0x10) &&
     (iStack_78 = iStack_78 + (uStack_dc - uStack_b8), puStack_10 = puVar2 + iStack_78,
     iStack_78 == 0)) {
    puStack_10 = puVar5;
  }
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != puVar5) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)puVar5 >> 2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar4;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14619_ZNSt3__26stoullERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorI   WASM index 14619  Address 0x810d4a56 */

undefined8
export::_ZNSt3__26stoullERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEEPmi
          (undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  uint uStack_d8;
  undefined4 uStack_c4;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_94;
  int iStack_78;
  undefined1 auStack_60 [68];
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_11 = 6;
  uStack_16 = 0;
  uStack_1c = uRam0013b962;
  uStack_18 = uRam0013b966;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    puVar5 = param1;
  }
  memory_fill(0,0x80,0,auStack_e0);
  uStack_dc = (uint)auStack_60 | 4;
  uStack_b4 = 0x3c;
  uStack_c4 = 0x3a27;
  puVar2 = puVar5 + -1;
  uStack_d8 = uStack_dc;
  uStack_b8 = uStack_dc;
  do {
    puVar2 = puVar2 + 1;
    iVar3 = unnamed_function_14739(*puVar2);
  } while (iVar3 != 0);
  puStack_94 = puVar2;
  unnamed_function_14732(auStack_e0,0);
  uVar4 = unnamed_function_14734(auStack_e0,param3,1,0xffffffffffffffff);
  if ((&stack0x00000000 != (undefined1 *)0x10) &&
     (iStack_78 = iStack_78 + (uStack_dc - uStack_b8), puStack_10 = puVar2 + iStack_78,
     iStack_78 == 0)) {
    puStack_10 = puVar5;
  }
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != puVar5) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)puVar5 >> 2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return uVar4;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14620_ZNSt3__24stofERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwE   WASM index 14620  Address 0x810d4c0a */

float export::_ZNSt3__24stofERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEEPm
                (undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  undefined4 *puVar5;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  uint uStack_d8;
  undefined4 uStack_c4;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_94;
  int iStack_78;
  undefined1 auStack_60 [68];
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_18 = 0;
  uStack_1c = 0x666f7473;
  uStack_11 = 4;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    puVar5 = param1;
  }
  memory_fill(0,0x80,0,auStack_e0);
  uStack_dc = (uint)auStack_60 | 4;
  uStack_b4 = 0x3c;
  uStack_c4 = 0x3a28;
  puVar2 = puVar5 + -1;
  uStack_d8 = uStack_dc;
  uStack_b8 = uStack_dc;
  do {
    puVar2 = puVar2 + 1;
    iVar3 = unnamed_function_14739(*puVar2);
  } while (iVar3 != 0);
  puStack_94 = puVar2;
  unnamed_function_14732(auStack_e0,0);
  dVar4 = unnamed_function_14758(auStack_e0,0,1);
  if ((&stack0x00000000 != (undefined1 *)0x10) &&
     (iStack_78 = iStack_78 + (uStack_dc - uStack_b8), puStack_10 = puVar2 + iStack_78,
     iStack_78 == 0)) {
    puStack_10 = puVar5;
  }
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != puVar5) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)puVar5 >> 2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return (float)dVar4;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14621_ZNSt3__24stodERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwE   WASM index 14621  Address 0x810d4db0 */

double export::_ZNSt3__24stodERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEEPm
                 (undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  undefined4 *puVar5;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  uint uStack_d8;
  undefined4 uStack_c4;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_94;
  int iStack_78;
  undefined1 auStack_60 [68];
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_18 = 0;
  uStack_1c = 0x646f7473;
  uStack_11 = 4;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)*param1;
  if (-1 < *(char *)((int)param1 + 0xb)) {
    puVar5 = param1;
  }
  memory_fill(0,0x80,0,auStack_e0);
  uStack_dc = (uint)auStack_60 | 4;
  uStack_b4 = 0x3c;
  uStack_c4 = 0x3a28;
  puVar2 = puVar5 + -1;
  uStack_d8 = uStack_dc;
  uStack_b8 = uStack_dc;
  do {
    puVar2 = puVar2 + 1;
    iVar3 = unnamed_function_14739(*puVar2);
  } while (iVar3 != 0);
  puStack_94 = puVar2;
  unnamed_function_14732(auStack_e0,0);
  dVar4 = unnamed_function_14758(auStack_e0,1,1);
  if ((&stack0x00000000 != (undefined1 *)0x10) &&
     (iStack_78 = iStack_78 + (uStack_dc - uStack_b8), puStack_10 = puVar2 + iStack_78,
     iStack_78 == 0)) {
    puStack_10 = puVar5;
  }
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != puVar5) {
      iRam001f5734 = uVar1;
      if (param2 != (int *)0x0) {
        *param2 = (int)puStack_10 - (int)puVar5 >> 2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      return dVar4;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14622_ZNSt3__25stoldERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIw   WASM index 14622  Address 0x810d4f53 */

void export::_ZNSt3__25stoldERKNS_12basic_stringIwNS_11char_traitsIwEENS_9allocatorIwEEEEPm
               (undefined8 *param1,undefined4 *param2,int *param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_11;
  undefined4 *puStack_10;
  undefined4 ***apppuStack_c [2];
  char cStack_1;
  
  uVar1 = iRam001f5734;
  uStack_11 = 5;
  uStack_1c = uRam00146420;
  uStack_18 = uRam00146424;
  uStack_17 = 0;
  iRam001f5734 = 0;
  puStack_10 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)*param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    puVar2 = param2;
  }
  unnamed_function_14766();
  if (iRam001f5734 != 0x44) {
    if (puStack_10 != puVar2) {
      iRam001f5734 = uVar1;
      if (param3 != (int *)0x0) {
        *param3 = (int)puStack_10 - (int)puVar2 >> 2;
      }
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_1c);
      param1[1] = uStack_28;
      *param1 = uStack_30;
      return;
    }
    iRam001f5734 = uVar1;
    unnamed_function_4375(apppuStack_c,&uStack_1c,0x139fc2);
    if (-1 < cStack_1) {
      apppuStack_c[0] = apppuStack_c;
    }
    unnamed_function_14607(apppuStack_c[0]);
    do {
      halt_trap();
    } while( true );
  }
  iRam001f5734 = uVar1;
  unnamed_function_4375(apppuStack_c,&uStack_1c,0x144d32);
  if (-1 < cStack_1) {
    apppuStack_c[0] = apppuStack_c;
  }
  unnamed_function_761(apppuStack_c[0]);
  do {
    halt_trap();
  } while( true );
}



/* F14623_ZNSt3__29to_stringEl   WASM index 14623  Address 0x810d5079 */

void export::_ZNSt3__29to_stringEi(int *param1,uint param2)

{
  undefined1 *param1_00;
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_b;
  undefined1 auStack_a [10];
  
  param1_00 = &uStack_b;
  if ((int)param2 < 0) {
    uStack_b = 0x2d;
    param1_00 = auStack_a;
    param2 = -param2;
  }
  if ((9 < (int)&stack0x00000000 - (int)param1_00) ||
     (iVar2 = clz(param2 | 1), uVar3 = (uint)((0x20 - iVar2) * 0x4d1) >> 0xc,
     puVar1 = (undefined1 *)register0x00000008,
     (int)((uVar3 - (param2 < *(uint *)(uVar3 * 4 + 0x1d7fa0))) + 1) <=
     (int)&stack0x00000000 - (int)param1_00)) {
    puVar1 = (undefined1 *)unnamed_function_14624(param1_00,param2);
  }
  uVar3 = (int)puVar1 - (int)&uStack_b;
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar3;
    }
    else {
      iVar2 = _Znwm((uVar3 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar3 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar3;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,&uStack_b,param1);
    }
    *(undefined1 *)((int)param1 + uVar3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14624   WASM index 14624  Address 0x810d517b */

byte * unnamed_function_14624(byte *param1,uint param2)

{
  uint uVar1;
  
  if (param2 < 1000000) {
    if (9999 < param2) {
      if (99999 < param2) {
        *(undefined2 *)param1 = *(undefined2 *)((param2 / 10000) * 2 + 0x1d7fd0);
        *(undefined2 *)(param1 + 2) = *(undefined2 *)(((param2 % 10000) / 100) * 2 + 0x1d7fd0);
        *(undefined2 *)(param1 + 4) = *(undefined2 *)(((param2 % 10000) % 100) * 2 + 0x1d7fd0);
        return param1 + 6;
      }
      *param1 = (byte)(param2 / 10000) | 0x30;
      *(undefined2 *)(param1 + 1) = *(undefined2 *)(((param2 % 10000) / 100) * 2 + 0x1d7fd0);
      *(undefined2 *)(param1 + 3) = *(undefined2 *)(((param2 % 10000) % 100) * 2 + 0x1d7fd0);
      return param1 + 5;
    }
    if (param2 < 100) {
      if (9 < param2) {
        *(undefined2 *)param1 = *(undefined2 *)(param2 * 2 + 0x1d7fd0);
        return param1 + 2;
      }
      *param1 = (byte)param2 | 0x30;
      return param1 + 1;
    }
    uVar1 = (param2 & 0xffff) / 100;
    if (999 < param2) {
      *(undefined2 *)param1 = *(undefined2 *)(uVar1 * 2 + 0x1d7fd0);
      *(undefined2 *)(param1 + 2) = *(undefined2 *)((param2 + uVar1 * -100 & 0xffff) * 2 + 0x1d7fd0)
      ;
      return param1 + 4;
    }
    *param1 = (byte)uVar1 | 0x30;
    *(undefined2 *)(param1 + 1) = *(undefined2 *)(((param2 & 0xffff) % 100) * 2 + 0x1d7fd0);
    return param1 + 3;
  }
  if (param2 < 100000000) {
    if (9999999 < param2) {
      *(undefined2 *)param1 = *(undefined2 *)((param2 / 1000000) * 2 + 0x1d7fd0);
      *(undefined2 *)(param1 + 2) = *(undefined2 *)(((param2 % 1000000) / 10000) * 2 + 0x1d7fd0);
      uVar1 = (param2 % 1000000) % 10000;
      *(undefined2 *)(param1 + 4) = *(undefined2 *)((uVar1 / 100) * 2 + 0x1d7fd0);
      *(undefined2 *)(param1 + 6) = *(undefined2 *)((uVar1 % 100) * 2 + 0x1d7fd0);
      return param1 + 8;
    }
    *param1 = (char)(param2 / 1000000) + 0x30;
    *(undefined2 *)(param1 + 1) = *(undefined2 *)(((param2 % 1000000) / 10000) * 2 + 0x1d7fd0);
    uVar1 = (param2 % 1000000) % 10000;
    *(undefined2 *)(param1 + 3) = *(undefined2 *)((uVar1 / 100) * 2 + 0x1d7fd0);
    *(undefined2 *)(param1 + 5) = *(undefined2 *)((uVar1 % 100) * 2 + 0x1d7fd0);
    return param1 + 7;
  }
  if (999999999 < param2) {
    *(undefined2 *)param1 = *(undefined2 *)((param2 / 100000000) * 2 + 0x1d7fd0);
    *(undefined2 *)(param1 + 2) = *(undefined2 *)(((param2 % 100000000) / 1000000) * 2 + 0x1d7fd0);
    uVar1 = (param2 % 100000000) % 1000000;
    *(undefined2 *)(param1 + 4) = *(undefined2 *)((uVar1 / 10000) * 2 + 0x1d7fd0);
    uVar1 = uVar1 % 10000;
    *(undefined2 *)(param1 + 6) = *(undefined2 *)((uVar1 / 100) * 2 + 0x1d7fd0);
    *(undefined2 *)(param1 + 8) = *(undefined2 *)((uVar1 % 100) * 2 + 0x1d7fd0);
    return param1 + 10;
  }
  *param1 = (byte)(param2 / 100000000) | 0x30;
  *(undefined2 *)(param1 + 1) = *(undefined2 *)(((param2 % 100000000) / 1000000) * 2 + 0x1d7fd0);
  uVar1 = (param2 % 100000000) % 1000000;
  *(undefined2 *)(param1 + 3) = *(undefined2 *)((uVar1 / 10000) * 2 + 0x1d7fd0);
  uVar1 = uVar1 % 10000;
  *(undefined2 *)(param1 + 5) = *(undefined2 *)((uVar1 / 100) * 2 + 0x1d7fd0);
  *(undefined2 *)(param1 + 7) = *(undefined2 *)((uVar1 % 100) * 2 + 0x1d7fd0);
  return param1 + 9;
}



/* F14625_ZNSt3__29to_stringEx   WASM index 14625  Address 0x810d557e */

void export::_ZNSt3__29to_stringEx(int *param1,ulonglong param2)

{
  undefined2 *puVar1;
  undefined2 *param1_00;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 auStack_20 [20];
  undefined2 auStack_c [6];
  
  puVar1 = auStack_c;
  param1_00 = (undefined2 *)auStack_20;
  if ((longlong)param2 < 0) {
    auStack_20[0] = 0x2d;
    param2 = -param2;
    param1_00 = (undefined2 *)((uint)auStack_20 | 1);
  }
  if ((0x13 < (int)puVar1 - (int)param1_00) ||
     (uVar5 = clz(param2 | 1), uVar3 = (uint)((0x40 - (int)uVar5) * 0x4d1) >> 0xc,
     (int)((uVar3 - (param2 < *(ulonglong *)(uVar3 * 8 + 0x1d80a0))) + 1) <=
     (int)puVar1 - (int)param1_00)) {
    if (param2 < 0x100000000) {
      puVar1 = (undefined2 *)unnamed_function_14624(param1_00,(int)param2);
    }
    else {
      if (9999999999 < param2) {
        uVar4 = param2 / 10000000000;
        param2 = param2 % 10000000000;
        param1_00 = (undefined2 *)unnamed_function_14624(param1_00,(int)uVar4);
      }
      iVar2 = (int)(param2 / 100000000);
      *param1_00 = *(undefined2 *)(iVar2 * 2 + 0x1d7fd0);
      uVar3 = (int)param2 + iVar2 * -100000000;
      param1_00[1] = *(undefined2 *)((uVar3 / 1000000) * 2 + 0x1d7fd0);
      uVar3 = uVar3 % 1000000;
      param1_00[2] = *(undefined2 *)((uVar3 / 10000) * 2 + 0x1d7fd0);
      uVar3 = uVar3 % 10000;
      param1_00[3] = *(undefined2 *)((uVar3 / 100) * 2 + 0x1d7fd0);
      param1_00[4] = *(undefined2 *)((uVar3 % 100) * 2 + 0x1d7fd0);
      puVar1 = param1_00 + 5;
    }
  }
  uVar3 = (int)puVar1 - (int)auStack_20;
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar3;
    }
    else {
      iVar2 = _Znwm((uVar3 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar3 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar3;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,auStack_20,param1);
    }
    *(undefined1 *)((int)param1 + uVar3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14626_ZNSt3__29to_stringEj   WASM index 14626  Address 0x810d576b */

void export::_ZNSt3__29to_stringEm(int *param1,undefined4 param2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_b [11];
  
  iVar1 = unnamed_function_14624(auStack_b,param2);
  uVar2 = iVar1 - (int)auStack_b;
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
    }
    else {
      iVar1 = _Znwm((uVar2 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar2;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,auStack_b,param1);
    }
    *(undefined1 *)((int)param1 + uVar2) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14627_ZNSt3__29to_stringEy   WASM index 14627  Address 0x810d5804 */

void export::_ZNSt3__29to_stringEy(int *param1,ulonglong param2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined2 auStack_20 [16];
  
  if (param2 < 0x100000000) {
    puVar1 = (undefined2 *)unnamed_function_14624(auStack_20,(int)param2);
  }
  else {
    puVar1 = auStack_20;
    if (9999999999 < param2) {
      uVar4 = param2 / 10000000000;
      param2 = param2 % 10000000000;
      puVar1 = (undefined2 *)unnamed_function_14624(auStack_20,(int)uVar4);
    }
    iVar2 = (int)(param2 / 100000000);
    *puVar1 = *(undefined2 *)(iVar2 * 2 + 0x1d7fd0);
    uVar3 = (int)param2 + iVar2 * -100000000;
    puVar1[1] = *(undefined2 *)((uVar3 / 1000000) * 2 + 0x1d7fd0);
    uVar3 = uVar3 % 1000000;
    puVar1[2] = *(undefined2 *)((uVar3 / 10000) * 2 + 0x1d7fd0);
    uVar3 = uVar3 % 10000;
    puVar1[3] = *(undefined2 *)((uVar3 / 100) * 2 + 0x1d7fd0);
    puVar1[4] = *(undefined2 *)((uVar3 % 100) * 2 + 0x1d7fd0);
    puVar1 = puVar1 + 5;
  }
  uVar3 = (int)puVar1 - (int)auStack_20;
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar3;
    }
    else {
      iVar2 = _Znwm((uVar3 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar3 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar3;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,auStack_20,param1);
    }
    *(undefined1 *)((int)param1 + uVar3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14628_ZNSt3__210to_wstringEl   WASM index 14628  Address 0x810d598c */

void export::_ZNSt3__210to_wstringEi(int *param1,uint param2)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_b [11];
  
  pcVar4 = acStack_b;
  if ((int)param2 < 0) {
    acStack_b[0] = '-';
    pcVar4 = acStack_b + 1;
    param2 = -param2;
  }
  if ((9 < (int)&stack0x00000000 - (int)pcVar4) ||
     (iVar5 = clz(param2 | 1), uVar3 = (uint)((0x20 - iVar5) * 0x4d1) >> 0xc,
     pcVar1 = (char *)register0x00000008,
     (int)((uVar3 - (param2 < *(uint *)(uVar3 * 4 + 0x1d7fa0))) + 1) <=
     (int)&stack0x00000000 - (int)pcVar4)) {
    pcVar1 = (char *)unnamed_function_14624(pcVar4,param2);
  }
  uVar3 = (int)pcVar1 - (int)acStack_b;
  if (uVar3 < 0x3fffffef) {
    if (uVar3 < 2) {
      *(char *)((int)param1 + 0xb) = (char)uVar3;
    }
    else {
      piVar2 = (int *)_Znwm((uVar3 & 0x3ffffffc) * 4 + 0x10);
      param1[2] = (uVar3 & 0x3ffffffc) + 0x80000004;
      param1[1] = uVar3;
      *param1 = (int)piVar2;
      param1 = piVar2;
    }
    pcVar4 = acStack_b;
    if (pcVar4 != pcVar1) {
      uVar3 = (int)pcVar1 - (int)pcVar4 & 7;
      if (uVar3 != 0) {
        pcVar4 = acStack_b;
        do {
          *param1 = (int)*pcVar4;
          pcVar4 = pcVar4 + 1;
          param1 = param1 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      if (acStack_b + -(int)pcVar1 < (char *)0xfffffff9) {
        do {
          *param1 = (int)*pcVar4;
          param1[1] = (int)pcVar4[1];
          param1[2] = (int)pcVar4[2];
          param1[3] = (int)pcVar4[3];
          param1[4] = (int)pcVar4[4];
          param1[5] = (int)pcVar4[5];
          param1[6] = (int)pcVar4[6];
          param1[7] = (int)pcVar4[7];
          param1 = param1 + 8;
          pcVar4 = pcVar4 + 8;
        } while (pcVar4 != pcVar1);
      }
    }
    *param1 = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14629_ZNSt3__210to_wstringEx   WASM index 14629  Address 0x810d5b60 */

void export::_ZNSt3__210to_wstringEx(int *param1,ulonglong param2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  char acStack_20 [20];
  char acStack_c [12];
  
  pcVar3 = acStack_c;
  pcVar4 = acStack_20;
  if ((longlong)param2 < 0) {
    acStack_20[0] = '-';
    param2 = -param2;
    pcVar4 = (char *)((uint)acStack_20 | 1);
  }
  if ((0x13 < (int)pcVar3 - (int)pcVar4) ||
     (uVar7 = clz(param2 | 1), uVar5 = (uint)((0x40 - (int)uVar7) * 0x4d1) >> 0xc,
     (int)((uVar5 - (param2 < *(ulonglong *)(uVar5 * 8 + 0x1d80a0))) + 1) <=
     (int)pcVar3 - (int)pcVar4)) {
    if (param2 < 0x100000000) {
      pcVar3 = (char *)unnamed_function_14624(pcVar4,(int)param2);
    }
    else {
      if (9999999999 < param2) {
        uVar6 = param2 / 10000000000;
        param2 = param2 % 10000000000;
        pcVar4 = (char *)unnamed_function_14624(pcVar4,(int)uVar6);
      }
      iVar1 = (int)(param2 / 100000000);
      *(undefined2 *)pcVar4 = *(undefined2 *)(iVar1 * 2 + 0x1d7fd0);
      uVar5 = (int)param2 + iVar1 * -100000000;
      *(undefined2 *)(pcVar4 + 2) = *(undefined2 *)((uVar5 / 1000000) * 2 + 0x1d7fd0);
      uVar5 = uVar5 % 1000000;
      *(undefined2 *)(pcVar4 + 4) = *(undefined2 *)((uVar5 / 10000) * 2 + 0x1d7fd0);
      uVar5 = uVar5 % 10000;
      *(undefined2 *)(pcVar4 + 6) = *(undefined2 *)((uVar5 / 100) * 2 + 0x1d7fd0);
      *(undefined2 *)(pcVar4 + 8) = *(undefined2 *)((uVar5 % 100) * 2 + 0x1d7fd0);
      pcVar3 = pcVar4 + 10;
    }
  }
  uVar5 = (int)pcVar3 - (int)acStack_20;
  if (0x3fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar5 < 2) {
    *(char *)((int)param1 + 0xb) = (char)uVar5;
  }
  else {
    piVar2 = (int *)_Znwm((uVar5 & 0x3ffffffc) * 4 + 0x10);
    param1[2] = (uVar5 & 0x3ffffffc) + 0x80000004;
    param1[1] = uVar5;
    *param1 = (int)piVar2;
    param1 = piVar2;
  }
  if (pcVar3 != acStack_20) {
    pcVar4 = acStack_20;
    for (uVar5 = (uint)pcVar3 & 7; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param1 = (int)*pcVar4;
      pcVar4 = pcVar4 + 1;
      param1 = param1 + 1;
    }
    if ((uint)((int)acStack_20 - (int)pcVar3) < 0xfffffff9) {
      do {
        *param1 = (int)*pcVar4;
        param1[1] = (int)pcVar4[1];
        param1[2] = (int)pcVar4[2];
        param1[3] = (int)pcVar4[3];
        param1[4] = (int)pcVar4[4];
        param1[5] = (int)pcVar4[5];
        param1[6] = (int)pcVar4[6];
        param1[7] = (int)pcVar4[7];
        param1 = param1 + 8;
        pcVar4 = pcVar4 + 8;
      } while (pcVar4 != pcVar3);
    }
  }
  *param1 = 0;
  return;
}



/* F14630_ZNSt3__210to_wstringEm   WASM index 14630  Address 0x810d5e14 */

void export::_ZNSt3__210to_wstringEj(int *param1,undefined4 param2)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  char acStack_b [11];
  
  pcVar1 = (char *)unnamed_function_14624(acStack_b,param2);
  uVar3 = (int)pcVar1 - (int)acStack_b;
  if (uVar3 < 0x3fffffef) {
    if (uVar3 < 2) {
      *(char *)((int)param1 + 0xb) = (char)uVar3;
    }
    else {
      piVar2 = (int *)_Znwm((uVar3 & 0x3ffffffc) * 4 + 0x10);
      param1[2] = (uVar3 & 0x3ffffffc) + 0x80000004;
      param1[1] = uVar3;
      *param1 = (int)piVar2;
      param1 = piVar2;
    }
    pcVar4 = acStack_b;
    if (pcVar4 != pcVar1) {
      uVar3 = uVar3 & 7;
      if (uVar3 != 0) {
        pcVar4 = acStack_b;
        do {
          *param1 = (int)*pcVar4;
          pcVar4 = pcVar4 + 1;
          param1 = param1 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      if (acStack_b + -(int)pcVar1 < (char *)0xfffffff9) {
        do {
          *param1 = (int)*pcVar4;
          param1[1] = (int)pcVar4[1];
          param1[2] = (int)pcVar4[2];
          param1[3] = (int)pcVar4[3];
          param1[4] = (int)pcVar4[4];
          param1[5] = (int)pcVar4[5];
          param1[6] = (int)pcVar4[6];
          param1[7] = (int)pcVar4[7];
          param1 = param1 + 8;
          pcVar4 = pcVar4 + 8;
        } while (pcVar4 != pcVar1);
      }
    }
    *param1 = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14631_ZNSt3__210to_wstringEy   WASM index 14631  Address 0x810d5f7e */

void export::_ZNSt3__210to_wstringEy(int *param1,ulonglong param2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  ulonglong uVar6;
  char acStack_20 [32];
  
  if (param2 < 0x100000000) {
    pcVar3 = (char *)unnamed_function_14624(acStack_20,(int)param2);
  }
  else {
    pcVar3 = acStack_20;
    if (9999999999 < param2) {
      uVar6 = param2 / 10000000000;
      param2 = param2 % 10000000000;
      pcVar3 = (char *)unnamed_function_14624(acStack_20,(int)uVar6);
    }
    iVar1 = (int)(param2 / 100000000);
    *(undefined2 *)pcVar3 = *(undefined2 *)(iVar1 * 2 + 0x1d7fd0);
    uVar5 = (int)param2 + iVar1 * -100000000;
    *(undefined2 *)(pcVar3 + 2) = *(undefined2 *)((uVar5 / 1000000) * 2 + 0x1d7fd0);
    uVar5 = uVar5 % 1000000;
    *(undefined2 *)(pcVar3 + 4) = *(undefined2 *)((uVar5 / 10000) * 2 + 0x1d7fd0);
    uVar5 = uVar5 % 10000;
    *(undefined2 *)(pcVar3 + 6) = *(undefined2 *)((uVar5 / 100) * 2 + 0x1d7fd0);
    *(undefined2 *)(pcVar3 + 8) = *(undefined2 *)((uVar5 % 100) * 2 + 0x1d7fd0);
    pcVar3 = pcVar3 + 10;
  }
  uVar5 = (int)pcVar3 - (int)acStack_20;
  if (0x3fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar5 < 2) {
    *(char *)((int)param1 + 0xb) = (char)uVar5;
  }
  else {
    piVar2 = (int *)_Znwm((uVar5 & 0x3ffffffc) * 4 + 0x10);
    param1[2] = (uVar5 & 0x3ffffffc) + 0x80000004;
    param1[1] = uVar5;
    *param1 = (int)piVar2;
    param1 = piVar2;
  }
  if (acStack_20 != pcVar3) {
    pcVar4 = acStack_20;
    for (uVar5 = (uint)pcVar3 & 7; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param1 = (int)*pcVar4;
      pcVar4 = pcVar4 + 1;
      param1 = param1 + 1;
    }
    if ((uint)((int)acStack_20 - (int)pcVar3) < 0xfffffff9) {
      do {
        *param1 = (int)*pcVar4;
        param1[1] = (int)pcVar4[1];
        param1[2] = (int)pcVar4[2];
        param1[3] = (int)pcVar4[3];
        param1[4] = (int)pcVar4[4];
        param1[5] = (int)pcVar4[5];
        param1[6] = (int)pcVar4[6];
        param1[7] = (int)pcVar4[7];
        param1 = param1 + 8;
        pcVar4 = pcVar4 + 8;
      } while (pcVar4 != pcVar3);
    }
  }
  *param1 = 0;
  return;
}



/* F14632_ZNSt3__29to_stringEf   WASM index 14632  Address 0x810d61cf */

void export::_ZNSt3__29to_stringEf(undefined8 *param1,float param2)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  double adStack_20 [2];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_10 = 0;
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc(&uStack_10,10,0);
  uVar4 = (uint)uStack_8._3_1_;
  uVar2 = uStack_10._4_4_;
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  do {
    puVar3 = (undefined8 *)uStack_10;
    if (-1 < (char)uVar4) {
      puVar3 = &uStack_10;
    }
    adStack_20[0] = (double)param2;
    uVar4 = unnamed_function_14718(puVar3,uVar2 + 1,0x140d27,adStack_20);
    if ((int)uVar4 < 0) {
      uVar2 = uVar2 << 1 | 1;
    }
    else {
      bVar1 = uVar4 <= uVar2;
      uVar2 = uVar4;
      if (bVar1) {
        uVar5 = (uint)uStack_8._3_1_;
        uVar2 = uStack_10._4_4_;
        if (-1 < (int)uVar5) {
          uVar2 = uVar5;
        }
        if (uVar2 < uVar4) {
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                    (&uStack_10,uVar4 - uVar2,0);
        }
        else {
          if ((int)uVar5 < 0) {
            uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
            puVar3 = (undefined8 *)uStack_10;
          }
          else {
            uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8) & 0x7fffffff;
            puVar3 = &uStack_10;
          }
          *(undefined1 *)((int)puVar3 + uVar4) = 0;
        }
        *(uint *)(param1 + 1) = uStack_8;
        *param1 = uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_10);
        return;
      }
    }
    uVar5 = (uint)uStack_8._3_1_;
    uVar4 = uStack_10._4_4_;
    if (-1 < (int)uVar5) {
      uVar4 = uVar5;
    }
    if (uVar4 < uVar2) {
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                (&uStack_10,uVar2 - uVar4,0);
    }
    else {
      if ((int)uVar5 < 0) {
        uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
        puVar3 = (undefined8 *)uStack_10;
      }
      else {
        uStack_8 = CONCAT13((char)uVar2,(undefined3)uStack_8) & 0x7fffffff;
        puVar3 = &uStack_10;
      }
      *(undefined1 *)((int)puVar3 + uVar2) = 0;
    }
    uVar4 = uStack_8 >> 0x18;
  } while( true );
}



/* F14633_ZNSt3__29to_stringEd   WASM index 14633  Address 0x810d6354 */

void export::_ZNSt3__29to_stringEd(undefined8 *param1,double param2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  double adStack_20 [2];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_10 = 0;
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc(&uStack_10,10,0);
  uVar3 = (uint)uStack_8._3_1_;
  uVar4 = uStack_10._4_4_;
  if (-1 < (int)uVar3) {
    uVar4 = uVar3;
  }
  do {
    puVar2 = (undefined8 *)uStack_10;
    if (-1 < (char)uVar3) {
      puVar2 = &uStack_10;
    }
    adStack_20[0] = param2;
    uVar1 = unnamed_function_14718(puVar2,uVar4 + 1,0x140d27,adStack_20);
    if ((int)uVar1 < 0) {
      uVar1 = uVar4 << 1 | 1;
    }
    else if (uVar1 <= uVar4) {
      uVar4 = (uint)uStack_8._3_1_;
      uVar3 = uStack_10._4_4_;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if (uVar3 < uVar1) {
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                  (&uStack_10,uVar1 - uVar3,0);
      }
      else {
        if ((int)uVar4 < 0) {
          uStack_10 = CONCAT44(uVar1,(undefined8 *)uStack_10);
          puVar2 = (undefined8 *)uStack_10;
        }
        else {
          uStack_8 = CONCAT13((char)uVar1,(undefined3)uStack_8) & 0x7fffffff;
          puVar2 = &uStack_10;
        }
        *(undefined1 *)((int)puVar2 + uVar1) = 0;
      }
      *(uint *)(param1 + 1) = uStack_8;
      *param1 = uStack_10;
      uStack_10 = 0;
      uStack_8 = 0;
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_10);
      return;
    }
    uVar4 = (uint)uStack_8._3_1_;
    uVar3 = uStack_10._4_4_;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    if (uVar3 < uVar1) {
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                (&uStack_10,uVar1 - uVar3,0);
    }
    else {
      if ((int)uVar4 < 0) {
        uStack_10 = CONCAT44(uVar1,(undefined8 *)uStack_10);
        puVar2 = (undefined8 *)uStack_10;
      }
      else {
        uStack_8 = CONCAT13((char)uVar1,(undefined3)uStack_8) & 0x7fffffff;
        puVar2 = &uStack_10;
      }
      *(undefined1 *)((int)puVar2 + uVar1) = 0;
    }
    uVar3 = uStack_8 >> 0x18;
    uVar4 = uVar1;
  } while( true );
}



/* F14634_ZNSt3__29to_stringEe   WASM index 14634  Address 0x810d64d2 */

void export::_ZNSt3__29to_stringEe(undefined8 *param1,undefined8 param2,undefined8 param3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_10 = 0;
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc(&uStack_10,10,0);
  uVar3 = (uint)uStack_8._3_1_;
  uVar4 = uStack_10._4_4_;
  if (-1 < (int)uVar3) {
    uVar4 = uVar3;
  }
  do {
    puVar2 = (undefined8 *)uStack_10;
    if (-1 < (char)uVar3) {
      puVar2 = &uStack_10;
    }
    uStack_20 = param2;
    uStack_18 = param3;
    uVar1 = unnamed_function_14718(puVar2,uVar4 + 1,0x140ccf,&uStack_20);
    if ((int)uVar1 < 0) {
      uVar1 = uVar4 << 1 | 1;
    }
    else if (uVar1 <= uVar4) {
      uVar4 = (uint)uStack_8._3_1_;
      uVar3 = uStack_10._4_4_;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if (uVar3 < uVar1) {
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                  (&uStack_10,uVar1 - uVar3,0);
      }
      else {
        if ((int)uVar4 < 0) {
          uStack_10 = CONCAT44(uVar1,(undefined8 *)uStack_10);
          puVar2 = (undefined8 *)uStack_10;
        }
        else {
          uStack_8 = CONCAT13((char)uVar1,(undefined3)uStack_8) & 0x7fffffff;
          puVar2 = &uStack_10;
        }
        *(undefined1 *)((int)puVar2 + uVar1) = 0;
      }
      *(uint *)(param1 + 1) = uStack_8;
      *param1 = uStack_10;
      uStack_10 = 0;
      uStack_8 = 0;
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_10);
      return;
    }
    uVar4 = (uint)uStack_8._3_1_;
    uVar3 = uStack_10._4_4_;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    if (uVar3 < uVar1) {
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEmc
                (&uStack_10,uVar1 - uVar3,0);
    }
    else {
      if ((int)uVar4 < 0) {
        uStack_10 = CONCAT44(uVar1,(undefined8 *)uStack_10);
        puVar2 = (undefined8 *)uStack_10;
      }
      else {
        uStack_8 = CONCAT13((char)uVar1,(undefined3)uStack_8) & 0x7fffffff;
        puVar2 = &uStack_10;
      }
      *(undefined1 *)((int)puVar2 + uVar1) = 0;
    }
    uVar3 = uStack_8 >> 0x18;
    uVar4 = uVar1;
  } while( true );
}



/* F14635_ZNSt3__210to_wstringEf   WASM index 14635  Address 0x810d6657 */

void export::_ZNSt3__210to_wstringEf(undefined8 *param1,float param2)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  double adStack_20 [2];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar3 = (undefined8 *)_Znwm(0x60);
  uStack_8 = 0x80000018;
  memory_fill(0,0x5c,0,puVar3);
  *(undefined4 *)((int)puVar3 + 0x5c) = 0;
  uVar2 = 0x17;
  uStack_10 = CONCAT44(0x17,puVar3);
  uStack_8._3_1_ = -0x80;
  do {
    if (-1 < uStack_8._3_1_) {
      puVar3 = &uStack_10;
    }
    adStack_20[0] = (double)param2;
    uVar4 = unnamed_function_14724(puVar3,uVar2 + 1,0x1d7f78,adStack_20);
    if ((int)uVar4 < 0) {
      uVar2 = uVar2 << 1 | 1;
    }
    else {
      bVar1 = uVar4 <= uVar2;
      uVar2 = uVar4;
      if (bVar1) {
        uVar6 = (uint)uStack_8._3_1_;
        uVar2 = uStack_10._4_4_;
        if (-1 < (int)uVar6) {
          uVar2 = uVar6;
        }
        if (uVar2 < uVar4) {
          iVar5 = (uStack_8 & 0x7fffffff) - 1;
          if (-1 < (int)uVar6) {
            iVar5 = 1;
          }
          if (iVar5 - uVar2 < uVar4 - uVar2) {
            unnamed_function_14564(&uStack_10,iVar5,uVar4 - iVar5,uVar2,uVar2,0,0);
            uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
          }
          puVar3 = (undefined8 *)uStack_10;
          if (-1 < uStack_8._3_1_) {
            puVar3 = &uStack_10;
          }
          iVar5 = (uVar4 - uVar2) * 4;
          if (iVar5 != 0) {
            memory_fill(0,iVar5,0,(int)puVar3 + uVar2 * 4);
          }
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8) & 0x7fffffff;
          }
        }
        else if ((int)uVar6 < 0) {
          uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
          puVar3 = (undefined8 *)uStack_10;
        }
        else {
          uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8) & 0x7fffffff;
          puVar3 = &uStack_10;
        }
        *(undefined4 *)((int)puVar3 + uVar4 * 4) = 0;
        *param1 = uStack_10;
        *(uint *)(param1 + 1) = uStack_8;
        uStack_10 = 0;
        uStack_8 = 0;
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_10);
        return;
      }
    }
    uVar6 = (uint)uStack_8._3_1_;
    uVar4 = uStack_10._4_4_;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 < uVar2) {
      iVar5 = (uStack_8 & 0x7fffffff) - 1;
      if (-1 < (int)uVar6) {
        iVar5 = 1;
      }
      if (iVar5 - uVar4 < uVar2 - uVar4) {
        unnamed_function_14564(&uStack_10,iVar5,uVar2 - iVar5,uVar4,uVar4,0,0);
        uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
      }
      puVar3 = (undefined8 *)uStack_10;
      if (-1 < uStack_8._3_1_) {
        puVar3 = &uStack_10;
      }
      iVar5 = (uVar2 - uVar4) * 4;
      if (iVar5 != 0) {
        memory_fill(0,iVar5,0,(int)puVar3 + uVar4 * 4);
      }
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)uVar2,(undefined3)uStack_8) & 0x7fffffff;
      }
    }
    else if ((int)uVar6 < 0) {
      uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
      puVar3 = (undefined8 *)uStack_10;
    }
    else {
      uStack_8 = CONCAT13((char)uVar2,(undefined3)uStack_8) & 0x7fffffff;
      puVar3 = &uStack_10;
    }
    *(undefined4 *)((int)puVar3 + uVar2 * 4) = 0;
    puVar3 = (undefined8 *)uStack_10;
  } while( true );
}



/* F14636_ZNSt3__210to_wstringEd   WASM index 14636  Address 0x810d6920 */

void export::_ZNSt3__210to_wstringEd(undefined8 *param1,double param2)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  double adStack_20 [2];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar3 = (undefined8 *)_Znwm(0x60);
  uStack_8 = 0x80000018;
  memory_fill(0,0x5c,0,puVar3);
  *(undefined4 *)((int)puVar3 + 0x5c) = 0;
  uVar2 = 0x17;
  uStack_10 = CONCAT44(0x17,puVar3);
  uStack_8._3_1_ = -0x80;
  do {
    if (-1 < uStack_8._3_1_) {
      puVar3 = &uStack_10;
    }
    adStack_20[0] = param2;
    uVar4 = unnamed_function_14724(puVar3,uVar2 + 1,0x1d7f78,adStack_20);
    if ((int)uVar4 < 0) {
      uVar2 = uVar2 << 1 | 1;
    }
    else {
      bVar1 = uVar4 <= uVar2;
      uVar2 = uVar4;
      if (bVar1) {
        uVar6 = (uint)uStack_8._3_1_;
        uVar2 = uStack_10._4_4_;
        if (-1 < (int)uVar6) {
          uVar2 = uVar6;
        }
        if (uVar2 < uVar4) {
          iVar5 = (uStack_8 & 0x7fffffff) - 1;
          if (-1 < (int)uVar6) {
            iVar5 = 1;
          }
          if (iVar5 - uVar2 < uVar4 - uVar2) {
            unnamed_function_14564(&uStack_10,iVar5,uVar4 - iVar5,uVar2,uVar2,0,0);
            uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
          }
          puVar3 = (undefined8 *)uStack_10;
          if (-1 < uStack_8._3_1_) {
            puVar3 = &uStack_10;
          }
          iVar5 = (uVar4 - uVar2) * 4;
          if (iVar5 != 0) {
            memory_fill(0,iVar5,0,(int)puVar3 + uVar2 * 4);
          }
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8) & 0x7fffffff;
          }
        }
        else if ((int)uVar6 < 0) {
          uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
          puVar3 = (undefined8 *)uStack_10;
        }
        else {
          uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8) & 0x7fffffff;
          puVar3 = &uStack_10;
        }
        *(undefined4 *)((int)puVar3 + uVar4 * 4) = 0;
        *param1 = uStack_10;
        *(uint *)(param1 + 1) = uStack_8;
        uStack_10 = 0;
        uStack_8 = 0;
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_10);
        return;
      }
    }
    uVar6 = (uint)uStack_8._3_1_;
    uVar4 = uStack_10._4_4_;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 < uVar2) {
      iVar5 = (uStack_8 & 0x7fffffff) - 1;
      if (-1 < (int)uVar6) {
        iVar5 = 1;
      }
      if (iVar5 - uVar4 < uVar2 - uVar4) {
        unnamed_function_14564(&uStack_10,iVar5,uVar2 - iVar5,uVar4,uVar4,0,0);
        uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
      }
      puVar3 = (undefined8 *)uStack_10;
      if (-1 < uStack_8._3_1_) {
        puVar3 = &uStack_10;
      }
      iVar5 = (uVar2 - uVar4) * 4;
      if (iVar5 != 0) {
        memory_fill(0,iVar5,0,(int)puVar3 + uVar4 * 4);
      }
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)uVar2,(undefined3)uStack_8) & 0x7fffffff;
      }
    }
    else if ((int)uVar6 < 0) {
      uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
      puVar3 = (undefined8 *)uStack_10;
    }
    else {
      uStack_8 = CONCAT13((char)uVar2,(undefined3)uStack_8) & 0x7fffffff;
      puVar3 = &uStack_10;
    }
    *(undefined4 *)((int)puVar3 + uVar2 * 4) = 0;
    puVar3 = (undefined8 *)uStack_10;
  } while( true );
}



/* F14637_ZNSt3__210to_wstringEe   WASM index 14637  Address 0x810d6be2 */

void export::_ZNSt3__210to_wstringEe(undefined8 *param1,undefined8 param2,undefined8 param3)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar3 = (undefined8 *)_Znwm(0x60);
  uStack_8 = 0x80000018;
  memory_fill(0,0x5c,0,puVar3);
  *(undefined4 *)((int)puVar3 + 0x5c) = 0;
  uVar2 = 0x17;
  uStack_10 = CONCAT44(0x17,puVar3);
  uStack_8._3_1_ = -0x80;
  do {
    if (-1 < uStack_8._3_1_) {
      puVar3 = &uStack_10;
    }
    uStack_20 = param2;
    uStack_18 = param3;
    uVar4 = unnamed_function_14724(puVar3,uVar2 + 1,0x1d7f84,&uStack_20);
    if ((int)uVar4 < 0) {
      uVar2 = uVar2 << 1 | 1;
    }
    else {
      bVar1 = uVar4 <= uVar2;
      uVar2 = uVar4;
      if (bVar1) {
        uVar6 = (uint)uStack_8._3_1_;
        uVar2 = uStack_10._4_4_;
        if (-1 < (int)uVar6) {
          uVar2 = uVar6;
        }
        if (uVar2 < uVar4) {
          iVar5 = (uStack_8 & 0x7fffffff) - 1;
          if (-1 < (int)uVar6) {
            iVar5 = 1;
          }
          if (iVar5 - uVar2 < uVar4 - uVar2) {
            unnamed_function_14564(&uStack_10,iVar5,uVar4 - iVar5,uVar2,uVar2,0,0);
            uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
          }
          puVar3 = (undefined8 *)uStack_10;
          if (-1 < uStack_8._3_1_) {
            puVar3 = &uStack_10;
          }
          iVar5 = (uVar4 - uVar2) * 4;
          if (iVar5 != 0) {
            memory_fill(0,iVar5,0,(int)puVar3 + uVar2 * 4);
          }
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8) & 0x7fffffff;
          }
        }
        else if ((int)uVar6 < 0) {
          uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
          puVar3 = (undefined8 *)uStack_10;
        }
        else {
          uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8) & 0x7fffffff;
          puVar3 = &uStack_10;
        }
        *(undefined4 *)((int)puVar3 + uVar4 * 4) = 0;
        *param1 = uStack_10;
        *(uint *)(param1 + 1) = uStack_8;
        uStack_10 = 0;
        uStack_8 = 0;
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEED2Ev(&uStack_10);
        return;
      }
    }
    uVar6 = (uint)uStack_8._3_1_;
    uVar4 = uStack_10._4_4_;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 < uVar2) {
      iVar5 = (uStack_8 & 0x7fffffff) - 1;
      if (-1 < (int)uVar6) {
        iVar5 = 1;
      }
      if (iVar5 - uVar4 < uVar2 - uVar4) {
        unnamed_function_14564(&uStack_10,iVar5,uVar2 - iVar5,uVar4,uVar4,0,0);
        uStack_10 = CONCAT44(uVar4,(undefined8 *)uStack_10);
      }
      puVar3 = (undefined8 *)uStack_10;
      if (-1 < uStack_8._3_1_) {
        puVar3 = &uStack_10;
      }
      iVar5 = (uVar2 - uVar4) * 4;
      if (iVar5 != 0) {
        memory_fill(0,iVar5,0,(int)puVar3 + uVar4 * 4);
      }
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)uVar2,(undefined3)uStack_8) & 0x7fffffff;
      }
    }
    else if ((int)uVar6 < 0) {
      uStack_10 = CONCAT44(uVar2,(undefined8 *)uStack_10);
      puVar3 = (undefined8 *)uStack_10;
    }
    else {
      uStack_8 = CONCAT13((char)uVar2,(undefined3)uStack_8) & 0x7fffffff;
      puVar3 = &uStack_10;
    }
    *(undefined4 *)((int)puVar3 + uVar2 * 4) = 0;
    puVar3 = (undefined8 *)uStack_10;
  } while( true );
}



/* F14638_ZNSt3__222__libcpp_verbose_abortEPKcz   WASM index 14638  Address 0x810d6eaa */

void export::_ZNSt3__222__libcpp_verbose_abortEPKcz(undefined4 param1,undefined4 param2)

{
  unnamed_function_14753(uRam001dc1c8,param1,param2);
  do {
    halt_trap();
  } while( true );
}



/* F14639_cxa_pure_virtual   WASM index 14639  Address 0x810d6ecf */

void export::__cxa_pure_virtual(void)

{
  unnamed_function_14647(0x16d9a5,0);
  do {
    halt_trap();
  } while( true );
}



/* F14640_cxa_deleted_virtual   WASM index 14640  Address 0x810d6edd */

void export::__cxa_deleted_virtual(void)

{
  unnamed_function_14647(0x16d9c3,0);
  do {
    halt_trap();
  } while( true );
}



/* F14641_ZNKSt9exception4whatEv   WASM index 14641  Address 0x810d6eeb */

undefined4 export::_ZNKSt9exception4whatEv(undefined4 param1)

{
  return 0x139aad;
}



/* F14642_ZNKSt13bad_exception4whatEv   WASM index 14642  Address 0x810d6ef3 */

undefined4 export::_ZNKSt13bad_exception4whatEv(undefined4 param1)

{
  return 0x139a9a;
}



/* F14643_ZNSt9bad_allocC1Ev   WASM index 14643  Address 0x810d6efb */

undefined4 * export::_ZNSt9bad_allocC2Ev(undefined4 *param1)

{
  *param1 = 0x1dea28;
  return param1;
}



/* F14644_ZNKSt9bad_alloc4whatEv   WASM index 14644  Address 0x810d6f0a */

undefined4 export::_ZNKSt9bad_alloc4whatEv(undefined4 param1)

{
  return 0x147cd8;
}



/* F14645_ZNSt20bad_array_new_lengthC1Ev   WASM index 14645  Address 0x810d6f12 */

undefined4 * export::_ZNSt20bad_array_new_lengthC2Ev(undefined4 *param1)

{
  *param1 = 0x1dea3c;
  return param1;
}



/* F14646_ZNKSt20bad_array_new_length4whatEv   WASM index 14646  Address 0x810d6f21 */

undefined4 export::_ZNKSt20bad_array_new_length4whatEv(undefined4 param1)

{
  return 0x13d35c;
}



/* F14647   WASM index 14647  Address 0x810d6f29 */

void unnamed_function_14647(undefined4 param1,undefined4 param2)

{
  int param1_00;
  undefined1 *puVar1;
  
  param1_00 = iRam001dc1c8;
  unnamed_function_14717(0x16e245,0xb,1,iRam001dc1c8);
  unnamed_function_14753(param1_00,param1,param2);
  if ((*(int *)(param1_00 + 0x48) == 10) ||
     (puVar1 = *(undefined1 **)(param1_00 + 0x14), puVar1 == *(undefined1 **)(param1_00 + 0x10))) {
    unnamed_function_14715(param1_00,10);
  }
  else {
    *(undefined1 **)(param1_00 + 0x14) = puVar1 + 1;
    *puVar1 = 10;
  }
  do {
    halt_trap();
  } while( true );
}



/* F14648_ZNSt8bad_castC1Ev   WASM index 14648  Address 0x810d6f99 */

undefined4 * export::_ZNSt8bad_castC2Ev(undefined4 *param1)

{
  *param1 = 0x1deaa4;
  return param1;
}



/* F14649_ZNKSt8bad_cast4whatEv   WASM index 14649  Address 0x810d6fa8 */

undefined4 export::_ZNKSt8bad_cast4whatEv(undefined4 param1)

{
  return 0x130ee3;
}



/* F14650_ZNSt10bad_typeidC1Ev   WASM index 14650  Address 0x810d6fb0 */

undefined4 * export::_ZNSt10bad_typeidC2Ev(undefined4 *param1)

{
  *param1 = 0x1deab8;
  return param1;
}



/* F14651_ZNKSt10bad_typeid4whatEv   WASM index 14651  Address 0x810d6fbf */

undefined4 export::_ZNKSt10bad_typeid4whatEv(undefined4 param1)

{
  return 0x1465b1;
}



/* F14652   WASM index 14652  Address 0x810d6fc7 */

uint unnamed_function_14652(int param1,int param2,undefined4 param3)

{
  return (uint)(*(int *)(param1 + 4) == *(int *)(param2 + 4));
}



/* F14653   WASM index 14653  Address 0x810d6fd6 */

uint unnamed_function_14653(uint param1,int param2,int *param3)

{
  uint uVar1;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_3c;
  longlong lStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (*(int *)(param1 + 4) == *(int *)(param2 + 4)) {
    uVar1 = 1;
  }
  else {
    piStack_3c = (int *)export::__dynamic_cast(param2,0x1deaf4,0x1deb00,0);
    if (piStack_3c == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      if (*param3 == 0) {
        uStack_4c = 0x1e6;
        uStack_48 = 0x155530;
        uStack_50 = 0x138796;
        unnamed_function_14647(0x136e73,&uStack_50);
        do {
          halt_trap();
        } while( true );
      }
      uStack_18 = 0;
      uStack_20 = 0;
      uStack_28 = 0;
      uStack_8 = 0x1000000;
      uStack_10 = 0x100000000;
      uStack_30 = 0xffffffff;
      iStack_2c = 0;
      lStack_38 = (ulonglong)param1 << 0x20;
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x1c) * 4))(piStack_3c,&piStack_3c,*param3,1);
      if (uStack_28._4_4_ == 1) {
        *param3 = iStack_2c;
      }
      uVar1 = (uint)(uStack_28._4_4_ == 1);
    }
  }
  return uVar1;
}



/* F14654_dynamic_cast   WASM index 14654  Address 0x810d70d5 */

int export::__dynamic_cast(int *param1,undefined4 param2,int *param3,int param4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int iStack_30;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  int iStack_14;
  undefined4 uStack_10;
  undefined7 uStack_c;
  undefined1 uStack_5;
  undefined4 uStack_4;
  
  iVar4 = *(int *)(*param1 + -8);
  iVar2 = (int)param1 + iVar4;
  piVar3 = *(int **)(*param1 + -4);
  iStack_30 = param4;
  if (piVar3[1] == param3[1]) {
    iVar1 = 0;
    if (param4 < 0) {
      if (param4 != -2) {
        uStack_2c = 0;
        uStack_24 = 0;
        uStack_1c = 0;
        iStack_14 = 0;
        uStack_10 = 0;
        uStack_4 = 0;
        uStack_c = 1;
        uStack_5 = 1;
        piStack_3c = param3;
        piStack_38 = param1;
        piStack_34 = (int *)param2;
        (**(code **)((ulonglong)*(uint *)(*param3 + 0x14) * 4))(param3,&piStack_3c,iVar2,iVar2,1,0);
        iVar1 = iVar2;
        if ((int)uStack_24 != 1) {
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = iVar2;
      if (iVar4 != -param4) {
        iVar1 = 0;
      }
    }
  }
  else {
    if ((-1 < param4) && (iVar4 = (int)param1 - param4, iVar2 <= iVar4)) {
      iStack_14 = 0;
      uStack_10 = 0;
      uStack_1c = 0;
      uStack_24 = 0;
      uStack_2c = 0;
      uStack_4 = 0;
      uStack_c = 1;
      uStack_5 = 1;
      piStack_3c = piVar3;
      piStack_38 = (int *)iVar4;
      piStack_34 = param3;
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x14) * 4))(piVar3,&piStack_3c,iVar2,iVar2,1,0);
      if ((int)uStack_24 != 0) {
        return iVar4;
      }
    }
    uStack_2c = 0;
    uStack_c = 0;
    iStack_14 = 0;
    uStack_10 = 0;
    uStack_1c = 0;
    uStack_24 = 0;
    uStack_4 = 0;
    uStack_5 = 1;
    piStack_3c = param3;
    piStack_38 = param1;
    piStack_34 = (int *)param2;
    iStack_30 = param4;
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x18) * 4))(piVar3,&piStack_3c,iVar2,1,0);
    iVar1 = 0;
    if (uStack_1c._4_4_ == 0) {
      iVar1 = uStack_2c._4_4_;
      if ((int)uStack_1c != 1) {
        iVar1 = 0;
      }
      if (uStack_24._4_4_ != 1) {
        iVar1 = 0;
      }
      if (iStack_14 != 1) {
        iVar1 = 0;
      }
    }
    else if ((uStack_1c._4_4_ == 1) &&
            (((int)uStack_24 == 1 ||
             (((iStack_14 == 0 && (uStack_24._4_4_ == 1)) && ((int)uStack_1c == 1)))))) {
      iVar1 = (int)uStack_2c;
    }
  }
  return iVar1;
}



/* F14655   WASM index 14655  Address 0x810d7312 */

void unnamed_function_14655(int param1,int param2,int param3,undefined4 param4)

{
  if (*(int *)(param1 + 4) == *(int *)(*(int *)(param2 + 8) + 4)) {
    if (*(int *)(param2 + 0x24) == 0) {
      *(undefined4 *)(param2 + 0x18) = param4;
      *(int *)(param2 + 0x10) = param3;
      *(undefined4 *)(param2 + 0x24) = 1;
      *(undefined4 *)(param2 + 0x14) = *(undefined4 *)(param2 + 0x38);
      return;
    }
    if ((*(int *)(param2 + 0x14) == *(int *)(param2 + 0x38)) && (*(int *)(param2 + 0x10) == param3))
    {
      if (*(int *)(param2 + 0x18) == 2) {
        *(undefined4 *)(param2 + 0x18) = param4;
        return;
      }
    }
    else {
      *(undefined1 *)(param2 + 0x36) = 1;
      *(undefined4 *)(param2 + 0x18) = 2;
      *(int *)(param2 + 0x24) = *(int *)(param2 + 0x24) + 1;
    }
  }
  return;
}



/* F14656   WASM index 14656  Address 0x810d7398 */

void unnamed_function_14656(int param1,int param2,int param3,undefined4 param4)

{
  if (*(int *)(param1 + 4) == *(int *)(*(int *)(param2 + 8) + 4)) {
    if (*(int *)(param2 + 0x24) == 0) {
      *(undefined4 *)(param2 + 0x18) = param4;
      *(int *)(param2 + 0x10) = param3;
      *(undefined4 *)(param2 + 0x24) = 1;
      *(undefined4 *)(param2 + 0x14) = *(undefined4 *)(param2 + 0x38);
      return;
    }
    if ((*(int *)(param2 + 0x14) != *(int *)(param2 + 0x38)) || (*(int *)(param2 + 0x10) != param3))
    {
      *(undefined1 *)(param2 + 0x36) = 1;
      *(undefined4 *)(param2 + 0x18) = 2;
      *(int *)(param2 + 0x24) = *(int *)(param2 + 0x24) + 1;
      return;
    }
    if (*(int *)(param2 + 0x18) == 2) {
      *(undefined4 *)(param2 + 0x18) = param4;
      return;
    }
  }
  else {
    (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 8) + 0x1c) * 4))
              (*(int **)(param1 + 8),param2,param3,param4);
  }
  return;
}



/* F14657   WASM index 14657  Address 0x810d7438 */

void unnamed_function_14657(int param1,int param2,int *param3,undefined4 param4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if (*(int *)(param1 + 4) == *(int *)(*(int *)(param2 + 8) + 4)) {
    if (*(int *)(param2 + 0x24) == 0) {
      *(undefined4 *)(param2 + 0x18) = param4;
      *(int **)(param2 + 0x10) = param3;
      *(undefined4 *)(param2 + 0x24) = 1;
      *(undefined4 *)(param2 + 0x14) = *(undefined4 *)(param2 + 0x38);
      return;
    }
    if ((*(int *)(param2 + 0x14) != *(int *)(param2 + 0x38)) || (*(int **)(param2 + 0x10) != param3)
       ) {
      *(undefined1 *)(param2 + 0x36) = 1;
      *(undefined4 *)(param2 + 0x18) = 2;
      *(int *)(param2 + 0x24) = *(int *)(param2 + 0x24) + 1;
      return;
    }
    if (*(int *)(param2 + 0x18) == 2) {
      *(undefined4 *)(param2 + 0x18) = param4;
      return;
    }
  }
  else {
    piVar2 = (int *)(param1 + 0x10);
    uVar3 = *(uint *)(param1 + 0xc);
    uVar4 = *(uint *)(param1 + 0x14);
    iVar1 = (int)uVar4 >> 8;
    piVar5 = param3;
    if (*(char *)(param2 + 0x37) == '\x01') {
      if ((uVar4 & 1) != 0) {
        iVar1 = *(int *)(*param3 + iVar1);
      }
    }
    else if ((uVar4 & 1) != 0) {
      *(undefined4 *)(param2 + 0x38) = *(undefined4 *)(*piVar2 + 4);
      iVar1 = 0;
      piVar5 = (int *)0x0;
    }
    uVar7 = param4;
    if ((uVar4 & 2) == 0) {
      uVar7 = 2;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)*piVar2 + 0x1c) * 4))
              ((int *)*piVar2,param2,iVar1 + (int)piVar5,uVar7);
    if (1 < uVar3) {
      piVar5 = (int *)(param1 + 0x18);
      do {
        uVar4 = piVar5[1];
        iVar1 = (int)uVar4 >> 8;
        piVar6 = param3;
        if (*(char *)(param2 + 0x37) == '\x01') {
          if ((uVar4 & 1) != 0) {
            iVar1 = *(int *)(*param3 + iVar1);
          }
        }
        else if ((uVar4 & 1) != 0) {
          *(undefined4 *)(param2 + 0x38) = *(undefined4 *)(*piVar5 + 4);
          iVar1 = 0;
          piVar6 = (int *)0x0;
        }
        uVar7 = param4;
        if ((uVar4 & 2) == 0) {
          uVar7 = 2;
        }
        (**(code **)((ulonglong)*(uint *)(*(int *)*piVar5 + 0x1c) * 4))
                  ((int *)*piVar5,param2,iVar1 + (int)piVar6,uVar7);
      } while ((*(char *)(param2 + 0x36) == '\0') &&
              (piVar5 = piVar5 + 2, piVar5 < piVar2 + uVar3 * 2));
    }
  }
  return;
}



/* F14658   WASM index 14658  Address 0x810d7602 */

uint unnamed_function_14658(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if ((*(byte *)(param1 + 8) & 0x18) == 0) {
    if (param2 == 0) {
      return 0;
    }
    iVar1 = export::__dynamic_cast(param2,0x1deaf4,0x1deb0c,0);
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(byte *)(iVar1 + 8) & 0x18) == 0) {
      return (uint)(*(int *)(param1 + 4) == *(int *)(param2 + 4));
    }
  }
  if (param1 != param2) {
    iVar1 = unnamed_function_14744(*(undefined4 *)(param1 + 4),*(undefined4 *)(param2 + 4));
    return (uint)(iVar1 == 0);
  }
  return 1;
}



/* F14659   WASM index 14659  Address 0x810d766a */

undefined4 unnamed_function_14659(int param1,int param2,int *param3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int param1_00;
  int *piStack_3c;
  longlong lStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  longlong lStack_8;
  
  iVar4 = *(int *)(param2 + 4);
  if (iVar4 == 0x1d82c9) {
    *param3 = 0;
    return 1;
  }
  uVar5 = *(uint *)(param1 + 8);
  if ((uVar5 & 0x18) == 0) {
    iVar1 = export::__dynamic_cast(param2,0x1deaf4,0x1deb0c,0);
    if (iVar1 == 0) goto code_r0x810d7707;
    if ((*(byte *)(iVar1 + 8) & 0x18) == 0) {
      if (*(int *)(param1 + 4) != iVar4) goto code_r0x810d7707;
      goto code_r0x810d76ec;
    }
  }
  if ((param1 == param2) ||
     (iVar4 = unnamed_function_14744(*(undefined4 *)(param1 + 4),iVar4), iVar4 == 0)) {
code_r0x810d76ec:
    if ((int *)*param3 != (int *)0x0) {
      *param3 = *(int *)*param3;
    }
    return 1;
  }
code_r0x810d7707:
  iVar4 = export::__dynamic_cast(param2,0x1deaf4,0x1deb18,0);
  if (iVar4 == 0) {
    return 0;
  }
  iVar1 = 0;
  if ((int *)*param3 != (int *)0x0) {
    iVar1 = *(int *)*param3;
    *param3 = iVar1;
  }
  if ((*(uint *)(iVar4 + 8) & (uVar5 ^ 0xffffffff) & 7) != 0) {
    return 0;
  }
  if ((uVar5 & (*(uint *)(iVar4 + 8) ^ 0xffffffff) & 0x60) != 0) {
    return 0;
  }
  param1_00 = *(int *)(param1 + 0xc);
  iVar4 = *(int *)(iVar4 + 0xc);
  if (*(int *)(param1_00 + 4) == *(int *)(iVar4 + 4)) {
    return 1;
  }
  if (*(int *)(param1_00 + 4) == 0x1d82c0) {
    iVar4 = export::__dynamic_cast(iVar4,0x1deaf4,0x1deb24,0);
    return (uint)(iVar4 == 0);
  }
  iVar2 = export::__dynamic_cast(param1_00,0x1deaf4,0x1deb18,0);
  if (iVar2 != 0) {
    if ((uVar5 & 1) == 0) {
      return 0;
    }
    while( true ) {
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = export::__dynamic_cast(iVar4,0x1deaf4,0x1deb18,0);
      if (iVar4 == 0) {
        return 0;
      }
      if ((*(uint *)(iVar4 + 8) & (*(uint *)(iVar2 + 8) ^ 0xffffffff)) != 0) {
        return 0;
      }
      iVar1 = *(int *)(iVar2 + 0xc);
      iVar4 = *(int *)(iVar4 + 0xc);
      if (*(int *)(iVar1 + 4) == *(int *)(iVar4 + 4)) break;
      if ((*(uint *)(iVar2 + 8) & 1) == 0) {
        return 0;
      }
      iVar2 = export::__dynamic_cast(iVar1,0x1deaf4,0x1deb18,0);
      if (iVar2 == 0) {
        iVar1 = export::__dynamic_cast(iVar1,0x1deaf4,0x1deb30,0);
        if (iVar1 != 0) {
          uVar3 = unnamed_function_14660(iVar1,iVar4);
          return uVar3;
        }
        return 0;
      }
    }
    return 1;
  }
  iVar2 = export::__dynamic_cast(param1_00,0x1deaf4,0x1deb30,0);
  if (iVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar3 = unnamed_function_14660(iVar2,iVar4);
      return uVar3;
    }
    return 0;
  }
  uVar5 = export::__dynamic_cast(param1_00,0x1deaf4,0x1deb00,0);
  if (uVar5 != 0) {
    piStack_3c = (int *)export::__dynamic_cast(iVar4,0x1deaf4,0x1deb00,0);
    if (piStack_3c != (int *)0x0) {
      uStack_18 = 0;
      uStack_20 = 0;
      uStack_28 = 0;
      lStack_8 = (ulonglong)(iVar1 != 0) << 0x18;
      uStack_10 = 0x100000000;
      uStack_30 = 0xffffffff;
      iStack_2c = 0;
      lStack_38 = (ulonglong)uVar5 << 0x20;
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x1c) * 4))(piStack_3c,&piStack_3c,iVar1,1);
      if (uStack_28._4_4_ == 1) {
        if (iVar1 == 0) {
          iStack_2c = 0;
        }
        *param3 = iStack_2c;
      }
      return (uint)(uStack_28._4_4_ == 1);
    }
    return 0;
  }
  return 0;
}



/* F14660   WASM index 14660  Address 0x810d794c */

uint unnamed_function_14660(int param1,int param2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((((param2 != 0) && (iVar1 = export::__dynamic_cast(param2,0x1deaf4,0x1deb30,0), iVar1 != 0))
      && ((*(uint *)(iVar1 + 8) & (*(uint *)(param1 + 8) ^ 0xffffffff)) == 0)) &&
     (*(int *)(*(int *)(param1 + 0xc) + 4) == *(int *)(*(int *)(iVar1 + 0xc) + 4))) {
    uVar2 = (uint)(*(int *)(*(int *)(param1 + 0x10) + 4) == *(int *)(*(int *)(iVar1 + 0x10) + 4));
  }
  return uVar2;
}



/* F14661   WASM index 14661  Address 0x810d79a8 */

undefined4 unnamed_function_14661(int param1,int param2,undefined4 *param3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param2 + 4);
  if (iVar2 == 0x1d82c9) {
    if ((*(int *)(param1 + 0xc) == 0) ||
       (iVar2 = export::__dynamic_cast(*(int *)(param1 + 0xc),0x1deaf4,0x1deb24,0), iVar2 == 0)) {
      *param3 = 0x1d8294;
    }
    else {
      *param3 = 0x1d828c;
    }
    return 1;
  }
  uVar3 = *(uint *)(param1 + 8);
  if ((uVar3 & 0x18) == 0) {
    iVar1 = export::__dynamic_cast(param2,0x1deaf4,0x1deb0c,0);
    if (iVar1 == 0) goto code_r0x810d7a58;
    if ((*(byte *)(iVar1 + 8) & 0x18) == 0) {
      if (*(int *)(param1 + 4) == iVar2) {
        return 1;
      }
      goto code_r0x810d7a58;
    }
  }
  if (param1 == param2) {
    return 1;
  }
  iVar2 = unnamed_function_14744(*(undefined4 *)(param1 + 4),iVar2);
  if (iVar2 == 0) {
    return 1;
  }
code_r0x810d7a58:
  iVar2 = export::__dynamic_cast(param2,0x1deaf4,0x1deb30,0);
  if ((((iVar2 != 0) && ((*(uint *)(iVar2 + 8) & (uVar3 ^ 0xffffffff) & 7) == 0)) &&
      ((uVar3 & (*(uint *)(iVar2 + 8) ^ 0xffffffff) & 0x60) == 0)) &&
     (*(int *)(*(int *)(param1 + 0xc) + 4) == *(int *)(*(int *)(iVar2 + 0xc) + 4))) {
    return (uint)(*(int *)(*(int *)(param1 + 0x10) + 4) == *(int *)(*(int *)(iVar2 + 0x10) + 4));
  }
  return 0;
}



/* F14662   WASM index 14662  Address 0x810d7abd */

void unnamed_function_14662(int param1,int *param2,int *param3,int param4,int param5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  bVar1 = false;
  iVar3 = param2[2];
  if (param5 == 0) {
    if (*(int *)(param1 + 4) != *(int *)(iVar3 + 4)) {
      if (*(int *)(param1 + 4) != *(int *)(*param2 + 4)) {
code_r0x810d7cad:
        uVar6 = *(uint *)(param1 + 0x14);
        iVar3 = (int)uVar6 >> 8;
        uVar7 = *(uint *)(param1 + 0xc);
        if ((uVar6 & 1) != 0) {
          iVar3 = *(int *)(*param3 + iVar3);
        }
        iVar9 = param4;
        if ((uVar6 & 2) == 0) {
          iVar9 = 2;
        }
        (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x10) + 0x18) * 4))
                  (*(int **)(param1 + 0x10),param2,iVar3 + (int)param3,iVar9,param5);
        if (uVar7 < 2) {
          return;
        }
        puVar8 = (undefined4 *)(param1 + uVar7 * 8 + 0x10);
        puVar5 = (undefined4 *)(param1 + 0x18);
        if (((*(uint *)(param1 + 8) & 2) != 0) || (param2[9] == 1)) {
          do {
            if (*(char *)((int)param2 + 0x36) != '\0') {
              return;
            }
            uVar6 = puVar5[1];
            iVar3 = (int)uVar6 >> 8;
            if ((uVar6 & 1) != 0) {
              iVar3 = *(int *)(*param3 + iVar3);
            }
            iVar9 = param4;
            if ((uVar6 & 2) == 0) {
              iVar9 = 2;
            }
            (**(code **)((ulonglong)*(uint *)(*(int *)*puVar5 + 0x18) * 4))
                      ((int *)*puVar5,param2,iVar3 + (int)param3,iVar9,param5);
            puVar5 = puVar5 + 2;
          } while (puVar5 < puVar8);
          return;
        }
        if ((*(uint *)(param1 + 8) & 1) != 0) {
          while( true ) {
            if (*(char *)((int)param2 + 0x36) != '\0') {
              return;
            }
            if ((param2[9] == 1) && (param2[6] == 1)) break;
            uVar6 = puVar5[1];
            iVar3 = (int)uVar6 >> 8;
            if ((uVar6 & 1) != 0) {
              iVar3 = *(int *)(*param3 + iVar3);
            }
            iVar9 = param4;
            if ((uVar6 & 2) == 0) {
              iVar9 = 2;
            }
            (**(code **)((ulonglong)*(uint *)(*(int *)*puVar5 + 0x18) * 4))
                      ((int *)*puVar5,param2,iVar3 + (int)param3,iVar9,param5);
            puVar5 = puVar5 + 2;
            if (puVar8 <= puVar5) {
              return;
            }
          }
          return;
        }
        while( true ) {
          if (*(char *)((int)param2 + 0x36) != '\0') {
            return;
          }
          if (param2[9] == 1) break;
          uVar6 = puVar5[1];
          iVar3 = (int)uVar6 >> 8;
          if ((uVar6 & 1) != 0) {
            iVar3 = *(int *)(*param3 + iVar3);
          }
          iVar9 = param4;
          if ((uVar6 & 2) == 0) {
            iVar9 = 2;
          }
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar5 + 0x18) * 4))
                    ((int *)*puVar5,param2,iVar3 + (int)param3,iVar9,param5);
          puVar5 = puVar5 + 2;
          if (puVar8 <= puVar5) {
            return;
          }
        }
        return;
      }
code_r0x810d7b46:
      if (((int *)param2[4] == param3) || (param3 == (int *)param2[5])) {
        if (param4 != 1) {
          return;
        }
        param2[8] = 1;
        return;
      }
      param2[8] = param4;
      if (param2[0xb] != 4) {
        if (*(int *)(param1 + 0xc) == 0) {
          param2[0xb] = 4;
        }
        else {
          puVar5 = (undefined4 *)(param1 + 0x10);
          puVar8 = puVar5 + *(int *)(param1 + 0xc) * 2;
          bVar2 = false;
          do {
            *(undefined2 *)(param2 + 0xd) = 0;
            uVar6 = puVar5[1];
            iVar3 = (int)uVar6 >> 8;
            if ((uVar6 & 1) != 0) {
              iVar3 = *(int *)(*param3 + iVar3);
            }
            uVar4 = 1;
            if ((uVar6 & 2) == 0) {
              uVar4 = 2;
            }
            (**(code **)((ulonglong)*(uint *)(*(int *)*puVar5 + 0x14) * 4))
                      ((int *)*puVar5,param2,param3,iVar3 + (int)param3,uVar4,param5);
            if (*(char *)((int)param2 + 0x36) != '\0') break;
            if (*(char *)((int)param2 + 0x35) == '\x01') {
              if ((char)param2[0xd] == '\x01') {
                if (param2[6] == 1) {
code_r0x810d7c35:
                  param2[0xb] = 3;
                  return;
                }
                bVar1 = true;
                bVar2 = true;
                if ((*(byte *)(param1 + 8) & 2) == 0) goto code_r0x810d7c35;
              }
              else {
                bVar1 = true;
                if ((*(byte *)(param1 + 8) & 1) == 0) {
                  param2[0xb] = 3;
                  if (bVar2) {
                    return;
                  }
                  goto code_r0x810d7c7c;
                }
              }
            }
            puVar5 = puVar5 + 2;
          } while (puVar5 < puVar8);
          iVar3 = 3;
          if (!bVar1) {
            iVar3 = 4;
          }
          param2[0xb] = iVar3;
          if (bVar2) {
            return;
          }
        }
      }
code_r0x810d7c7c:
      param2[5] = (int)param3;
      param2[10] = param2[10] + 1;
      if (param2[9] != 1) {
        return;
      }
      if (param2[6] != 2) {
        return;
      }
      *(undefined1 *)((int)param2 + 0x36) = 1;
      return;
    }
  }
  else if (param1 != iVar3) {
    uVar4 = *(undefined4 *)(param1 + 4);
    iVar3 = unnamed_function_14744(uVar4,*(undefined4 *)(iVar3 + 4));
    if (iVar3 != 0) {
      if ((param1 != *param2) &&
         (iVar3 = unnamed_function_14744(uVar4,*(undefined4 *)(*param2 + 4)), iVar3 != 0))
      goto code_r0x810d7cad;
      goto code_r0x810d7b46;
    }
  }
  if ((param3 == (int *)param2[1]) && (param2[7] != 1)) {
    param2[7] = param4;
    return;
  }
  return;
}



/* F14663   WASM index 14663  Address 0x810d7e7a */

void unnamed_function_14663(int param1,int *param2,int param3,int param4,int param5)

{
  int iVar1;
  undefined4 param1_00;
  
  iVar1 = param2[2];
  if (param5 == 0) {
    if (*(int *)(param1 + 4) != *(int *)(iVar1 + 4)) {
      if (*(int *)(param1 + 4) != *(int *)(*param2 + 4)) {
code_r0x810d7fb4:
        (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 8) + 0x18) * 4))
                  (*(int **)(param1 + 8),param2,param3,param4,param5);
        return;
      }
code_r0x810d7f03:
      if ((param2[4] == param3) || (param3 == param2[5])) {
        if (param4 != 1) {
          return;
        }
        param2[8] = 1;
        return;
      }
      param2[8] = param4;
      if (param2[0xb] != 4) {
        *(undefined2 *)(param2 + 0xd) = 0;
        (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 8) + 0x14) * 4))
                  (*(int **)(param1 + 8),param2,param3,param3,1,param5);
        if (*(char *)((int)param2 + 0x35) == '\x01') {
          param2[0xb] = 3;
          if ((char)param2[0xd] != '\0') {
            return;
          }
        }
        else {
          param2[0xb] = 4;
        }
      }
      param2[5] = param3;
      param2[10] = param2[10] + 1;
      if (param2[9] != 1) {
        return;
      }
      if (param2[6] != 2) {
        return;
      }
      *(undefined1 *)((int)param2 + 0x36) = 1;
      return;
    }
  }
  else if (param1 != iVar1) {
    param1_00 = *(undefined4 *)(param1 + 4);
    iVar1 = unnamed_function_14744(param1_00,*(undefined4 *)(iVar1 + 4));
    if (iVar1 != 0) {
      if ((param1 != *param2) &&
         (iVar1 = unnamed_function_14744(param1_00,*(undefined4 *)(*param2 + 4)), iVar1 != 0))
      goto code_r0x810d7fb4;
      goto code_r0x810d7f03;
    }
  }
  if ((param3 == param2[1]) && (param2[7] != 1)) {
    param2[7] = param4;
    return;
  }
  return;
}



/* F14664   WASM index 14664  Address 0x810d7fd1 */

void unnamed_function_14664(int param1,int *param2,int param3,int param4,int param5)

{
  int iVar1;
  undefined4 param1_00;
  
  iVar1 = param2[2];
  if (param5 == 0) {
    if (*(int *)(param1 + 4) != *(int *)(iVar1 + 4)) {
      if (*(int *)(param1 + 4) != *(int *)(*param2 + 4)) {
        return;
      }
code_r0x810d8058:
      if ((param2[4] != param3) && (param3 != param2[5])) {
        param2[5] = param3;
        param2[8] = param4;
        param2[10] = param2[10] + 1;
        if ((param2[9] == 1) && (param2[6] == 2)) {
          *(undefined1 *)((int)param2 + 0x36) = 1;
        }
        param2[0xb] = 4;
        return;
      }
      if (param4 != 1) {
        return;
      }
      param2[8] = 1;
      return;
    }
  }
  else if (param1 != iVar1) {
    param1_00 = *(undefined4 *)(param1 + 4);
    iVar1 = unnamed_function_14744(param1_00,*(undefined4 *)(iVar1 + 4));
    if (iVar1 != 0) {
      if ((param1 != *param2) &&
         (iVar1 = unnamed_function_14744(param1_00,*(undefined4 *)(*param2 + 4)), iVar1 != 0)) {
        return;
      }
      goto code_r0x810d8058;
    }
  }
  if ((param3 == param2[1]) && (param2[7] != 1)) {
    param2[7] = param4;
    return;
  }
  return;
}



/* F14665   WASM index 14665  Address 0x810d80c1 */

void unnamed_function_14665(int param1,int param2,int param3,int *param4,int param5,int param6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar5 = *(int *)(param2 + 8);
  if (param6 == 0) {
    if (*(int *)(param1 + 4) != *(int *)(iVar5 + 4)) goto code_r0x810d8193;
  }
  else if ((param1 != iVar5) &&
          (iVar5 = unnamed_function_14744(*(undefined4 *)(param1 + 4),*(undefined4 *)(iVar5 + 4)),
          iVar5 != 0)) {
code_r0x810d8193:
    bVar4 = *(byte *)(param2 + 0x35);
    bVar3 = *(byte *)(param2 + 0x34);
    *(undefined2 *)(param2 + 0x34) = 0;
    uVar6 = *(uint *)(param1 + 0xc);
    uVar7 = *(uint *)(param1 + 0x14);
    iVar5 = (int)uVar7 >> 8;
    piVar8 = *(int **)(param1 + 0x10);
    if ((uVar7 & 1) != 0) {
      iVar5 = *(int *)(*param4 + iVar5);
    }
    iVar10 = param5;
    if ((uVar7 & 2) == 0) {
      iVar10 = 2;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x14) * 4))
              (piVar8,param2,param3,iVar5 + (int)param4,iVar10,param6);
    bVar1 = *(byte *)(param2 + 0x34);
    bVar3 = bVar1 | bVar3;
    bVar2 = *(byte *)(param2 + 0x35);
    bVar4 = bVar2 | bVar4;
    if (1 < uVar6) {
      puVar9 = (undefined4 *)(param1 + 0x18);
      do {
        if (*(char *)(param2 + 0x36) != '\0') break;
        if ((bVar1 & 1) == 0) {
          if ((bVar2 & 1) != 0) {
            bVar1 = *(byte *)(param1 + 8) & 1;
            goto joined_r0x810d8251;
          }
        }
        else {
          if (*(int *)(param2 + 0x18) == 1) break;
          bVar1 = *(byte *)(param1 + 8) & 2;
joined_r0x810d8251:
          if (bVar1 == 0) break;
        }
        *(undefined2 *)(param2 + 0x34) = 0;
        uVar7 = puVar9[1];
        iVar5 = (int)uVar7 >> 8;
        if ((uVar7 & 1) != 0) {
          iVar5 = *(int *)(*param4 + iVar5);
        }
        iVar10 = param5;
        if ((uVar7 & 2) == 0) {
          iVar10 = 2;
        }
        (**(code **)((ulonglong)*(uint *)(*(int *)*puVar9 + 0x14) * 4))
                  ((int *)*puVar9,param2,param3,iVar5 + (int)param4,iVar10,param6);
        bVar2 = *(byte *)(param2 + 0x35);
        bVar4 = (bVar2 | bVar4) & 1;
        bVar1 = *(byte *)(param2 + 0x34);
        bVar3 = (bVar1 | bVar3) & 1;
        puVar9 = puVar9 + 2;
      } while (puVar9 < (undefined4 *)(param1 + 0x10) + uVar6 * 2);
    }
    *(byte *)(param2 + 0x35) = bVar4 & 1;
    *(byte *)(param2 + 0x34) = bVar3 & 1;
    return;
  }
  *(undefined1 *)(param2 + 0x35) = 1;
  if (param4 == *(int **)(param2 + 4)) {
    *(undefined1 *)(param2 + 0x34) = 1;
    if (*(int *)(param2 + 0x10) == 0) {
      *(undefined4 *)(param2 + 0x24) = 1;
      *(int *)(param2 + 0x18) = param5;
      *(int *)(param2 + 0x10) = param3;
      if (param5 != 1) {
        return;
      }
      iVar5 = *(int *)(param2 + 0x30);
    }
    else {
      if (*(int *)(param2 + 0x10) != param3) {
        *(int *)(param2 + 0x24) = *(int *)(param2 + 0x24) + 1;
        goto code_r0x810d818a;
      }
      iVar5 = *(int *)(param2 + 0x18);
      if (iVar5 == 2) {
        *(int *)(param2 + 0x18) = param5;
        iVar5 = param5;
      }
      if (iVar5 != 1) {
        return;
      }
      iVar5 = *(int *)(param2 + 0x30);
    }
    if (iVar5 == 1) {
code_r0x810d818a:
      *(undefined1 *)(param2 + 0x36) = 1;
      return;
    }
  }
  return;
}



/* F14666   WASM index 14666  Address 0x810d82ff */

void unnamed_function_14666(int param1,int param2,int param3,int param4,int param5,int param6)

{
  int iVar1;
  
  iVar1 = *(int *)(param2 + 8);
  if (param6 == 0) {
    if (*(int *)(param1 + 4) != *(int *)(iVar1 + 4)) goto code_r0x810d83d2;
  }
  else if ((param1 != iVar1) &&
          (iVar1 = unnamed_function_14744(*(undefined4 *)(param1 + 4),*(undefined4 *)(iVar1 + 4)),
          iVar1 != 0)) {
code_r0x810d83d2:
    (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 8) + 0x14) * 4))
              (*(int **)(param1 + 8),param2,param3,param4,param5,param6);
    return;
  }
  *(undefined1 *)(param2 + 0x35) = 1;
  if (param4 != *(int *)(param2 + 4)) {
    return;
  }
  *(undefined1 *)(param2 + 0x34) = 1;
  if (*(int *)(param2 + 0x10) == 0) {
    *(undefined4 *)(param2 + 0x24) = 1;
    *(int *)(param2 + 0x18) = param5;
    *(int *)(param2 + 0x10) = param3;
    if (param5 != 1) {
      return;
    }
    iVar1 = *(int *)(param2 + 0x30);
  }
  else {
    if (*(int *)(param2 + 0x10) != param3) {
      *(int *)(param2 + 0x24) = *(int *)(param2 + 0x24) + 1;
      goto code_r0x810d83c8;
    }
    iVar1 = *(int *)(param2 + 0x18);
    if (iVar1 == 2) {
      *(int *)(param2 + 0x18) = param5;
      iVar1 = param5;
    }
    if (iVar1 != 1) {
      return;
    }
    iVar1 = *(int *)(param2 + 0x30);
  }
  if (iVar1 != 1) {
    return;
  }
code_r0x810d83c8:
  *(undefined1 *)(param2 + 0x36) = 1;
  return;
}



/* F14667   WASM index 14667  Address 0x810d83f1 */

void unnamed_function_14667(int param1,int param2,int param3,int param4,int param5,int param6)

{
  int iVar1;
  
  iVar1 = *(int *)(param2 + 8);
  if (param6 == 0) {
    if (*(int *)(param1 + 4) != *(int *)(iVar1 + 4)) {
      return;
    }
  }
  else if ((param1 != iVar1) &&
          (iVar1 = unnamed_function_14744(*(undefined4 *)(param1 + 4),*(undefined4 *)(iVar1 + 4)),
          iVar1 != 0)) {
    return;
  }
  *(undefined1 *)(param2 + 0x35) = 1;
  if (param4 != *(int *)(param2 + 4)) {
    return;
  }
  *(undefined1 *)(param2 + 0x34) = 1;
  if (*(int *)(param2 + 0x10) == 0) {
    *(undefined4 *)(param2 + 0x24) = 1;
    *(int *)(param2 + 0x18) = param5;
    *(int *)(param2 + 0x10) = param3;
    if (param5 != 1) {
      return;
    }
    iVar1 = *(int *)(param2 + 0x30);
  }
  else {
    if (*(int *)(param2 + 0x10) != param3) {
      *(int *)(param2 + 0x24) = *(int *)(param2 + 0x24) + 1;
      goto code_r0x810d84b8;
    }
    iVar1 = *(int *)(param2 + 0x18);
    if (iVar1 == 2) {
      *(int *)(param2 + 0x18) = param5;
      iVar1 = param5;
    }
    if (iVar1 != 1) {
      return;
    }
    iVar1 = *(int *)(param2 + 0x30);
  }
  if (iVar1 != 1) {
    return;
  }
code_r0x810d84b8:
  *(undefined1 *)(param2 + 0x36) = 1;
  return;
}



/* F14668_ZSt14set_unexpectedPFvvE   WASM index 14668  Address 0x810d84c2 */

undefined4 export::_ZSt14set_unexpectedPFvvE(int param1)

{
  undefined4 uVar1;
  
  uVar1 = iRam001df0bc;
  if (param1 == 0) {
    param1 = 0x3a1f;
  }
  iRam001df0bc = param1;
  return uVar1;
}



/* F14669_ZSt13set_terminatePFvvE   WASM index 14669  Address 0x810d84e0 */

undefined4 export::_ZSt13set_terminatePFvvE(int param1)

{
  undefined4 uVar1;
  
  uVar1 = iRam001df0b8;
  if (param1 == 0) {
    param1 = 0x3a20;
  }
  iRam001df0b8 = param1;
  return uVar1;
}



/* F14670_ZSt15set_new_handlerPFvvE   WASM index 14670  Address 0x810d84fe */

undefined4 export::_ZSt15set_new_handlerPFvvE(undefined4 param1)

{
  undefined4 uVar1;
  
  uVar1 = uRam001f5730;
  uRam001f5730 = param1;
  return uVar1;
}



/* F14671_ZSt14get_unexpectedv   WASM index 14671  Address 0x810d8515 */

undefined4 export::_ZSt14get_unexpectedv(void)

{
  return uRam001df0bc;
}



/* F14672_ZSt10unexpectedv   WASM index 14672  Address 0x810d8520 */

void export::_ZSt10unexpectedv(void)

{
  (**(code **)((ulonglong)uRam001df0bc * 4))();
  unnamed_function_14647(0x146b36,0);
  do {
    halt_trap();
  } while( true );
}



/* F14673_ZSt13get_terminatev   WASM index 14673  Address 0x810d8539 */

undefined4 export::_ZSt13get_terminatev(void)

{
  return uRam001df0b8;
}



/* F14674_ZSt9terminatev   WASM index 14674  Address 0x810d8544 */

void export::_ZSt9terminatev(void)

{
  (**(code **)((ulonglong)uRam001df0b8 * 4))();
  unnamed_function_14647(0x146b0e,0);
  do {
    halt_trap();
  } while( true );
}



/* F14675_ZSt15get_new_handlerv   WASM index 14675  Address 0x810d855d */

undefined4 export::_ZSt15get_new_handlerv(void)

{
  return uRam001f5730;
}



/* F14676_Znwm   WASM index 14676  Address 0x810d8568 */

int export::_Znwm(uint param1)

{
  int iVar1;
  uint param1_00;
  
  param1_00 = 1;
  if (1 < param1) {
    param1_00 = param1;
  }
  while( true ) {
    iVar1 = unnamed_function_14768(param1_00);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (uRam001f5730 == 0) break;
    (**(code **)((ulonglong)uRam001f5730 * 4))();
  }
  unnamed_function_14647(0x1450df,0);
  do {
    halt_trap();
  } while( true );
}



/* F14677_ZnamRKSt9nothrow_t   WASM index 14677  Address 0x810d85ac */

int export::_ZnwmRKSt9nothrow_t(uint param1,undefined4 param2)

{
  int iVar1;
  uint param1_00;
  
  param1_00 = 1;
  if (1 < param1) {
    param1_00 = param1;
  }
  while( true ) {
    iVar1 = unnamed_function_14768(param1_00);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (uRam001f5730 == 0) break;
    (**(code **)((ulonglong)uRam001f5730 * 4))();
  }
  return 0;
}



/* F14678_Znam   WASM index 14678  Address 0x810d85e5 */

undefined4 export::_Znam(undefined4 param1)

{
  undefined4 uVar1;
  
  uVar1 = _Znwm(param1);
  return uVar1;
}



/* F14679_ZdaPvSt11align_val_t   WASM index 14679  Address 0x810d85ed */

void export::_ZdlPvm(undefined4 param1,undefined4 param2)

{
  unnamed_function_14769(param1);
  return;
}



/* F14680_ZnwmSt11align_val_t   WASM index 14680  Address 0x810d85f5 */

int export::_ZnwmSt11align_val_t(uint param1,uint param2)

{
  int iVar1;
  uint param2_00;
  uint uVar2;
  uint param1_00;
  
  param2_00 = 1;
  if (1 < param1) {
    param2_00 = param1;
  }
  param1_00 = 4;
  if (4 < param2) {
    param1_00 = param2;
  }
  uVar2 = (param2_00 + param1_00) - 1 & -param1_00;
  if (param2_00 <= uVar2) {
    param2_00 = uVar2;
  }
  while( true ) {
    iVar1 = unnamed_function_14773(param1_00,param2_00);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (uRam001f5730 == 0) break;
    (**(code **)((ulonglong)uRam001f5730 * 4))();
  }
  unnamed_function_14647(0x1450df,0);
  do {
    halt_trap();
  } while( true );
}



/* F14681_ZnamSt11align_val_tRKSt9nothrow_t   WASM index 14681  Address 0x810d865d */

int export::_ZnwmSt11align_val_tRKSt9nothrow_t(uint param1,uint param2,undefined4 param3)

{
  int iVar1;
  uint param2_00;
  uint uVar2;
  uint param1_00;
  
  param2_00 = 1;
  if (1 < param1) {
    param2_00 = param1;
  }
  param1_00 = 4;
  if (4 < param2) {
    param1_00 = param2;
  }
  uVar2 = (param2_00 + param1_00) - 1 & -param1_00;
  if (param2_00 <= uVar2) {
    param2_00 = uVar2;
  }
  while( true ) {
    iVar1 = unnamed_function_14773(param1_00,param2_00);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (uRam001f5730 == 0) break;
    (**(code **)((ulonglong)uRam001f5730 * 4))();
  }
  return 0;
}



/* F14682_ZnamSt11align_val_t   WASM index 14682  Address 0x810d86ba */

undefined4 export::_ZnamSt11align_val_t(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = _ZnwmSt11align_val_t(param1,param2);
  return uVar1;
}



/* F14683_ZdaPvmSt11align_val_t   WASM index 14683  Address 0x810d86c4 */

void export::_ZdlPvSt11align_val_tRKSt9nothrow_t
               (undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_14769(param1);
  return;
}



/* F14684   WASM index 14684  Address 0x810d86cc */

void unnamed_function_14684(void)

{
  do {
    halt_trap();
  } while( true );
}



/* F14685   WASM index 14685  Address 0x810d86d1 */

void unnamed_function_14685(int param1)

{
  int iVar1;
  int *piVar2;
  
  if (cRam001f5740 == '\0') {
    if (piRam001f5738 == (int *)0x0) {
      piRam001f5738 = (int *)0x1f5744;
    }
    iVar1 = iRam001f573c;
    if (iRam001f573c == 0x20) {
      piVar2 = (int *)unnamed_function_14770(0x104,1);
      if (piVar2 == (int *)0x0) {
        return;
      }
      *piVar2 = (int)piRam001f5738;
      iVar1 = 0;
      piRam001f5738 = piVar2;
    }
    piVar2 = piRam001f5738;
    iRam001f573c = iVar1 + 1;
    piRam001f5738[iVar1 + 0x21] = 0;
    piVar2[iVar1 + 1] = param1;
  }
  return;
}



/* F14686   WASM index 14686  Address 0x810d8767 */

void unnamed_function_14686(void)

{
  uRam001f584c = 0x1f584c;
  uRam001f5884 = 0;
  uRam001f5880 = 0x100000;
  uRam001f587c = 0x100000;
  uRam001f5858 = uRam001f5848;
  uRam001df0c0 = 0x100000;
  uRam001f5854 = 0x1f584c;
  uRam001f5850 = 0x1f584c;
  return;
}



/* F14687   WASM index 14687  Address 0x810d87d2 */

void unnamed_function_14687(uint param1,uint *param2)

{
  if (param1 < 3) {
    if (iRam001f584c != 0x1f584c) {
      unnamed_function_14686();
    }
    if (param2 != (uint *)0x0) {
      *param2 = (uint)bRam001f5870;
    }
    bRam001f5870 = (byte)param1;
  }
  return;
}



/* F14688   WASM index 14688  Address 0x810d8814 */

undefined4 unnamed_function_14688(uint *param1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  if ((*param1 & 0xf) == 0) {
    uVar5 = param1[1];
    uVar2 = uVar5;
    if (uVar5 == 0) {
      uVar2 = 10;
    }
    param1[1] = uVar2;
    return uVar5 & 10;
  }
  uVar2 = *param1;
  if (iRam001f584c != 0x1f584c) {
    unnamed_function_14686();
  }
  uVar5 = param1[1];
  if (uRam001f5860 == (uVar5 & 0x3fffffff)) {
    if (((uVar2 & 8) == 0) || (-1 < (int)param1[5])) {
      if ((uVar2 & 3) == 1) {
        if (0x7ffffffe < param1[5]) {
          return 6;
        }
        param1[5] = param1[5] + 1;
        return 0;
      }
      goto code_r0x810d88d1;
    }
    param1[5] = 0;
    uVar5 = uVar5 & 0x40000000;
  }
  else {
code_r0x810d88d1:
    if ((uVar5 & 0x3fffffff) != 0) {
      return 10;
    }
    uVar3 = 0;
    if ((uVar2 & 4) == 0) {
      uVar3 = uVar5;
    }
    if (uVar3 != 0) {
      return 10;
    }
    uVar3 = uRam001f5860;
    if ((uVar2 & 0x80) != 0) {
      if (iRam001f5898 == 0) {
        iRam001f5898 = -0xc;
      }
      uVar3 = uRam001f5860 | 0x80000000;
      if (param1[2] == 0) {
        uVar3 = uRam001f5860;
      }
    }
    uVar6 = param1[1];
    uVar3 = uVar3 | uVar5 & 0x40000000;
    if (uVar6 != uVar5) {
      uVar3 = uVar6;
    }
    param1[1] = uVar3;
    if (uVar6 != uVar5) {
      if ((uVar2 & 0xc) != 0xc) {
        uRam001f589c = 0;
        return 10;
      }
      if (param1[2] == 0) {
        uRam001f589c = 0;
        return 10;
      }
      uRam001f589c = 0;
      return 0x38;
    }
    if ((uVar2 & 8) == 0) goto code_r0x810d8995;
  }
  if (param1[2] != 0) {
    if ((uVar2 & 4) != 0) {
      uRam001f589c = 0;
      return 0x38;
    }
    uRam001f589c = 0;
    return 10;
  }
code_r0x810d8995:
  param1[4] = (uint)puRam001f5894;
  param1[3] = 0x1f5894;
  puVar4 = param1 + 4;
  if (puRam001f5894 != (uint *)0x1f5894) {
    *(uint **)((int)puRam001f5894 - 4) = puVar4;
  }
  uVar1 = 0;
  uRam001f589c = 0;
  puRam001f5894 = puVar4;
  if (uVar5 != 0) {
    param1[5] = 0;
    uVar1 = 0x3e;
  }
  return uVar1;
}



/* F14689   WASM index 14689  Address 0x810d89f8 */

void unnamed_function_14689(undefined4 param1,undefined4 param2)

{
  uint uVar1;
  
  uVar1 = import::wasi_snapshot_preview1::random_get(param1,param2);
  if ((uVar1 & 0xffff) == 0) {
    return;
  }
  do {
    halt_trap();
  } while( true );
}



/* F14690   WASM index 14690  Address 0x810d8a0c */

double unnamed_function_14690(double param1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  uVar1 = (uint)((ulonglong)param1 >> 0x20) & 0x7fffffff;
  if (0x3fefffff < uVar1) {
    if (SUB84(param1,0) != 0 || uVar1 != 0x3ff00000) {
      return 0.0 / (param1 - param1);
    }
    dVar4 = 0.0;
    if ((longlong)param1 < 0) {
      dVar4 = 3.141592653589793;
    }
    return dVar4;
  }
  if (uVar1 < 0x3fe00000) {
    if (0x3c600000 < uVar1) {
      dVar4 = param1 * param1;
      return ((6.123233995736766e-17 -
              param1 * ((dVar4 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * 3.479331075960212e-05
                                                                     + 0.0007915349942898145) +
                                                            -0.04005553450067941) +
                                                   0.20121253213486293) + -0.3255658186224009) +
                                 0.16666666666666666)) /
                       (dVar4 * (dVar4 * (dVar4 * (dVar4 * 0.07703815055590194 + -0.6882839716054533
                                                  ) + 2.0209457602335057) + -2.403394911734414) +
                       1.0))) - param1) + 1.5707963267948966;
    }
    dVar4 = 1.5707963267948966;
  }
  else {
    if ((longlong)param1 < 0) {
      dVar4 = (param1 + 1.0) * 0.5;
      dVar4 = 1.5707963267948966 -
              (SQRT(dVar4) +
              SQRT(dVar4) *
              ((dVar4 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * 3.479331075960212e-05 +
                                                            0.0007915349942898145) +
                                                   -0.04005553450067941) + 0.20121253213486293) +
                                 -0.3255658186224009) + 0.16666666666666666)) /
              (dVar4 * (dVar4 * (dVar4 * (dVar4 * 0.07703815055590194 + -0.6882839716054533) +
                                2.0209457602335057) + -2.403394911734414) + 1.0)) +
              -6.123233995736766e-17);
      return dVar4 + dVar4;
    }
    dVar2 = (1.0 - param1) * 0.5;
    dVar3 = SQRT(dVar2);
    dVar4 = (double)((ulonglong)dVar3 & 0xffffffff00000000);
    dVar4 = ((dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 3.479331075960212e-05 +
                                                          0.0007915349942898145) +
                                                 -0.04005553450067941) + 0.20121253213486293) +
                               -0.3255658186224009) + 0.16666666666666666)) /
            (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.07703815055590194 + -0.6882839716054533) +
                              2.0209457602335057) + -2.403394911734414) + 1.0)) * dVar3 +
            (dVar2 - dVar4 * dVar4) / (dVar3 + dVar4) + dVar4;
    dVar4 = dVar4 + dVar4;
  }
  return dVar4;
}



/* F14691   WASM index 14691  Address 0x810d8cd0 */

double unnamed_function_14691(double param1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  uVar1 = (uint)((ulonglong)param1 >> 0x20) & 0x7fffffff;
  if (0x3fefffff < uVar1) {
    if (SUB84(param1,0) == 0 && uVar1 == 0x3ff00000) {
      return param1 * 1.5707963267948966 + 7.52316384526264e-37;
    }
    return 0.0 / (param1 - param1);
  }
  if (uVar1 < 0x3fe00000) {
    dVar2 = param1;
    if (0x3e3fffff < uVar1 - 0x100000) {
      dVar2 = param1 * param1;
      return param1 * ((dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 3.479331075960212e-05 +
                                                                    0.0007915349942898145) +
                                                           -0.04005553450067941) +
                                                  0.20121253213486293) + -0.3255658186224009) +
                                0.16666666666666666)) /
                      (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.07703815055590194 + -0.6882839716054533)
                                        + 2.0209457602335057) + -2.403394911734414) + 1.0)) + param1
      ;
    }
  }
  else {
    dVar2 = (1.0 - ABS(param1)) * 0.5;
    dVar3 = (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * (dVar2 * 3.479331075960212e-05 +
                                                         0.0007915349942898145) +
                                                -0.04005553450067941) + 0.20121253213486293) +
                              -0.3255658186224009) + 0.16666666666666666)) /
            (dVar2 * (dVar2 * (dVar2 * (dVar2 * 0.07703815055590194 + -0.6882839716054533) +
                              2.0209457602335057) + -2.403394911734414) + 1.0);
    dVar4 = SQRT(dVar2);
    if (uVar1 < 0x3fef3333) {
      dVar5 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
      dVar2 = (dVar2 - dVar5 * dVar5) / (dVar4 + dVar5);
      dVar3 = ((0.7853981633974483 - (dVar5 + dVar5)) -
              ((dVar4 + dVar4) * dVar3 - (6.123233995736766e-17 - (dVar2 + dVar2)))) +
              0.7853981633974483;
    }
    else {
      dVar4 = dVar4 * dVar3 + dVar4;
      dVar3 = 1.5707963267948966 - (dVar4 + dVar4 + -6.123233995736766e-17);
    }
    dVar2 = -dVar3;
    if (-1 < (longlong)param1) {
      dVar2 = dVar3;
    }
  }
  return dVar2;
}



/* F14692   WASM index 14692  Address 0x810d8f19 */

/* WARNING: Removing unreachable block (ram,0x810d8f42) */

double unnamed_function_14692(double param1)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  uVar1 = (uint)((ulonglong)param1 >> 0x20) & 0x7fffffff;
  if (0x440fffff < uVar1) {
    return (double)((ulonglong)param1 & 0x8000000000000000 | 0x3ff921fb54442d18);
  }
  if (uVar1 < 0x3fdc0000) {
    if (uVar1 < 0x3e400000) {
      return param1;
    }
    iVar2 = -1;
    dVar3 = param1;
  }
  else {
    dVar3 = ABS(param1);
    if (uVar1 < 0x3ff30000) {
      if (uVar1 < 0x3fe60000) {
        iVar2 = 0;
        dVar3 = (dVar3 + dVar3 + -1.0) / (dVar3 + 2.0);
      }
      else {
        iVar2 = 1;
        dVar3 = (dVar3 + -1.0) / (dVar3 + 1.0);
      }
    }
    else if (uVar1 < 0x40038000) {
      iVar2 = 2;
      dVar3 = (dVar3 + -1.5) / (dVar3 * 1.5 + 1.0);
    }
    else {
      iVar2 = 3;
      dVar3 = -1.0 / dVar3;
    }
  }
  dVar4 = dVar3 * dVar3;
  dVar5 = dVar4 * dVar4;
  dVar6 = dVar5 * (dVar5 * (dVar5 * (dVar5 * (dVar5 * -0.036531572744216916 + -0.058335701337905735)
                                    + -0.0769187620504483) + -0.11111110405462356) +
                  -0.19999999999876483);
  dVar4 = dVar4 * (dVar5 * (dVar5 * (dVar5 * (dVar5 * (dVar5 * 0.016285820115365782 +
                                                      0.049768779946159324) + 0.06661073137387531) +
                                    0.09090887133436507) + 0.14285714272503466) + 0.3333333333333293
                  );
  if (0x3fdbffff < uVar1) {
    dVar5 = *(double *)(iVar2 * 8 + 0x1d8450) -
            ((dVar3 * (dVar6 + dVar4) - *(double *)(iVar2 * 8 + 0x1d8470)) - dVar3);
    dVar3 = -dVar5;
    if (-1 < (longlong)param1) {
      dVar3 = dVar5;
    }
    return dVar3;
  }
  return dVar3 - dVar3 * (dVar6 + dVar4);
}



/* F14693   WASM index 14693  Address 0x810d90f8 */

/* WARNING: Removing unreachable block (ram,0x810d910b) */

double unnamed_function_14693(double param1,double param2)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)((ulonglong)param2 >> 0x20);
  if (param2 == 1.0) {
    dVar1 = unnamed_function_14692(param1);
    return dVar1;
  }
  uVar2 = uVar5 >> 0x1e & 2;
  uVar4 = (uint)((ulonglong)param1 >> 0x20);
  uVar3 = uVar2 | uVar4 >> 0x1f;
  uVar4 = uVar4 & 0x7fffffff;
  if (((ulonglong)param1 & 0x7fffffff00000000) == 0 && SUB84(param1,0) == 0) {
    if (uVar3 == 2) {
      return 3.141592653589793;
    }
    if (uVar3 == 3) {
      return -3.141592653589793;
    }
  }
  else {
    uVar5 = uVar5 & 0x7fffffff;
    if (((ulonglong)param2 & 0x7fffffff00000000) == 0 && SUB84(param2,0) == 0) {
      return (double)((ulonglong)param1 & 0x8000000000000000 | 0x3ff921fb54442d18);
    }
    if (uVar5 == 0x7ff00000) {
      if (uVar4 == 0x7ff00000) {
        return *(double *)(uVar3 * 8 + 0x1d8490);
      }
      param1 = *(double *)(uVar3 * 8 + 0x1d84b0);
    }
    else {
      if (uVar4 == 0x7ff00000 || uVar5 + 0x4000000 < uVar4) {
        return (double)((ulonglong)param1 & 0x8000000000000000 | 0x3ff921fb54442d18);
      }
      if ((uVar2 == 0) || (uVar5 <= uVar4 + 0x4000000)) {
        param1 = unnamed_function_14692(ABS(param1 / param2));
      }
      else {
        param1 = 0.0;
      }
      if (uVar3 == 1) {
        return -param1;
      }
      if (uVar3 == 2) {
        return 3.141592653589793 - (param1 + -1.2246467991473532e-16);
      }
      if (uVar3 == 3) {
        return param1 + -1.2246467991473532e-16 + -3.141592653589793;
      }
    }
  }
  return param1;
}



/* F14694   WASM index 14694  Address 0x810d9275 */

double unnamed_function_14694(double param1)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  uVar1 = (uint)((ulonglong)param1 >> 0x20) & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    return param1 + param1;
  }
  if (uVar1 < 0x100000) {
    dVar3 = param1 * 18014398509481984.0;
    uVar1 = (uint)((ulonglong)dVar3 >> 0x20) & 0x7fffffff;
    if (((ulonglong)dVar3 & 0x7fffffff00000000) == 0) {
      return param1;
    }
    iVar2 = 0x297f7893;
  }
  else {
    iVar2 = 0x2a9f7893;
    dVar3 = param1;
  }
  dVar3 = (double)((ulonglong)(iVar2 + uVar1 / 3) << 0x20 | (ulonglong)dVar3 & 0x8000000000000000);
  dVar4 = dVar3 * dVar3 * (dVar3 / param1);
  dVar3 = (double)(((ulonglong)
                    (dVar3 * (dVar4 * dVar4 * dVar4 *
                              (dVar4 * 0.14599619288661245 + -0.758397934778766) +
                             dVar4 * (dVar4 * 1.6214297201053545 + -1.8849797954337717) +
                             1.87595182427177)) & 0xffffffffc0000000) + 0x80000000);
  dVar4 = param1 / (dVar3 * dVar3);
  return dVar3 * ((dVar4 - dVar3) / (dVar3 + dVar3 + dVar4)) + dVar3;
}



/* F14695   WASM index 14695  Address 0x810d936d */

double unnamed_function_14695(double param1,double param2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = param1 * param1;
  dVar1 = 1.0 - dVar2 * 0.5;
  return dVar1 + ((1.0 - dVar1) - dVar2 * 0.5) +
                 (dVar2 * (dVar2 * (dVar2 * (dVar2 * 2.480158728947673e-05 + -0.001388888888887411)
                                   + 0.0416666666666666) +
                          dVar2 * dVar2 * dVar2 * dVar2 *
                          (dVar2 * (dVar2 * -1.1359647557788195e-11 + 2.087572321298175e-09) +
                          -2.7557314351390663e-07)) - param1 * param2);
}



/* F14696   WASM index 14696  Address 0x810d9401 */

/* WARNING: Type propagation algorithm not settling */

uint unnamed_function_14696(double param1,double *param2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  double dVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  double *pdVar24;
  double dVar25;
  double dVar26;
  int iVar27;
  double dVar28;
  double dVar29;
  double adStack_270 [19];
  double adStack_1d8 [4];
  double adStack_1b8 [17];
  double adStack_130 [20];
  uint auStack_90 [4];
  uint auStack_80 [20];
  double dStack_30;
  double adStack_20 [4];
  
  uVar20 = uRam001d84d4;
  uVar18 = 0;
  uVar11 = (uint)((ulonglong)param1 >> 0x20);
  uVar10 = uVar11 & 0x7fffffff;
  if (uVar10 < 0x400f6a7b) {
    if ((uVar11 & 0xfffff) != 0x921fb) {
      if (uVar10 < 0x4002d97d) {
        if ((longlong)param1 < 0) {
          dVar26 = param1 + 1.5707963267341256 + 6.077100506506192e-11;
          *param2 = dVar26;
          param2[1] = ((param1 + 1.5707963267341256) - dVar26) + 6.077100506506192e-11;
          return 0xffffffff;
        }
        dVar26 = param1 + -1.5707963267341256 + -6.077100506506192e-11;
        *param2 = dVar26;
        param2[1] = ((param1 + -1.5707963267341256) - dVar26) + -6.077100506506192e-11;
        return 1;
      }
      if ((longlong)param1 < 0) {
        dVar26 = param1 + 3.1415926534682512 + 1.2154201013012384e-10;
        *param2 = dVar26;
        param2[1] = ((param1 + 3.1415926534682512) - dVar26) + 1.2154201013012384e-10;
        return 0xfffffffe;
      }
      dVar26 = param1 + -3.1415926534682512 + -1.2154201013012384e-10;
      *param2 = dVar26;
      param2[1] = ((param1 + -3.1415926534682512) - dVar26) + -1.2154201013012384e-10;
      return 2;
    }
  }
  else if (uVar10 < 0x401c463c) {
    if (uVar10 < 0x4015fdbd) {
      if (uVar10 != 0x4012d97c) {
        if ((longlong)param1 < 0) {
          dVar26 = param1 + 4.712388980202377 + 1.8231301519518578e-10;
          *param2 = dVar26;
          param2[1] = ((param1 + 4.712388980202377) - dVar26) + 1.8231301519518578e-10;
          return 0xfffffffd;
        }
        dVar26 = param1 + -4.712388980202377 + -1.8231301519518578e-10;
        *param2 = dVar26;
        param2[1] = ((param1 + -4.712388980202377) - dVar26) + -1.8231301519518578e-10;
        return 3;
      }
    }
    else if (uVar10 != 0x401921fb) {
      if ((longlong)param1 < 0) {
        dVar26 = param1 + 6.2831853069365025 + 2.430840202602477e-10;
        *param2 = dVar26;
        param2[1] = ((param1 + 6.2831853069365025) - dVar26) + 2.430840202602477e-10;
        return 0xfffffffc;
      }
      dVar26 = param1 + -6.2831853069365025 + -2.430840202602477e-10;
      *param2 = dVar26;
      param2[1] = ((param1 + -6.2831853069365025) - dVar26) + -2.430840202602477e-10;
      return 4;
    }
  }
  else if (0x413921fa < uVar10) {
    if (0x7fefffff < uVar10) {
      *param2 = param1 - param1;
      param2[1] = param1 - param1;
      return 0;
    }
    dVar26 = (double)((ulonglong)param1 & 0xfffffffffffff | 0x4160000000000000);
    adStack_20[0] = (double)(int)dVar26;
    dVar26 = (dVar26 - adStack_20[0]) * 16777216.0;
    adStack_20[1] = (double)(int)dVar26;
    adStack_20[2] = (dVar26 - adStack_20[1]) * 16777216.0;
    pdVar6 = adStack_20 + 2;
    uVar11 = 4;
    do {
      uVar17 = uVar11;
      uVar11 = uVar17 - 1;
      dVar26 = *pdVar6;
      pdVar6 = pdVar6 + -1;
    } while (dVar26 == 0.0);
    iVar12 = (int)((uVar10 >> 0x14) - 0x419) / 0x18;
    if (iVar12 < 1) {
      iVar12 = 0;
    }
    iVar13 = iVar12 * -0x18 + ((uVar10 >> 0x14) - 0x416);
    iVar21 = uVar17 - 2;
    if (-1 < (int)(uRam001d84d4 + iVar21)) {
      iVar14 = iVar12 - iVar21;
      if (uRam001d84d4 + iVar21 != 0) {
        piVar22 = (int *)(iVar12 * 4 + uVar11 * -4 + 0x1d84e8);
        pdVar6 = adStack_130;
        do {
          pdVar6 = pdVar6 + 2;
          if ((int)(iVar14 + uVar18) < 0) {
            dVar26 = 0.0;
          }
          else {
            dVar26 = (double)piVar22[-1];
          }
          *pdVar6 = dVar26;
          if ((int)(iVar14 + uVar18) < -1) {
            dVar26 = 0.0;
          }
          else {
            dVar26 = (double)*piVar22;
          }
          pdVar6[1] = dVar26;
          piVar22 = piVar22 + 2;
          uVar18 = uVar18 + 2;
        } while ((uVar11 + uRam001d84d4 & 0xfffffffe) != uVar18);
        if ((uVar11 + uRam001d84d4 & 1) == 0) goto code_r0x810d992f;
        iVar14 = iVar14 + uVar18;
      }
      if (iVar14 < 0) {
        dVar26 = 0.0;
      }
      else {
        dVar26 = (double)*(int *)(iVar14 * 4 + 0x1d84e0);
      }
      adStack_130[uVar18 + 2] = dVar26;
    }
code_r0x810d992f:
    iVar14 = iVar13 + -0x18;
    uVar18 = uRam001d84d4;
    if ((int)uRam001d84d4 < 1) {
      uVar18 = 0;
    }
    pdVar6 = adStack_130 + uVar11;
    uVar10 = 0;
    do {
      if ((int)uVar11 < 1) {
        dVar26 = 0.0;
      }
      else {
        uVar17 = 0;
        dVar26 = 0.0;
        pdVar24 = pdVar6;
        pdVar7 = adStack_20;
        if (iVar21 != 0) {
          do {
            dVar26 = pdVar7[1] * *pdVar24 + *pdVar7 * pdVar24[1] + dVar26;
            pdVar24 = pdVar24 + -2;
            pdVar7 = pdVar7 + 2;
            uVar17 = uVar17 + 2;
          } while ((uVar11 & 0x7ffffffe) != uVar17);
          if ((uVar11 & 1) == 0) goto code_r0x810d9a0a;
        }
        dVar26 = adStack_20[uVar17] * adStack_130[((uVar10 + iVar21) - uVar17) + 2] + dVar26;
      }
code_r0x810d9a0a:
      adStack_270[uVar10 + 2] = dVar26;
      pdVar6 = pdVar6 + 1;
      bVar1 = uVar10 != uVar18;
      uVar10 = uVar10 + 1;
    } while (bVar1);
    iVar3 = uRam001d84d4 + 3;
    uVar18 = uRam001d84d4;
    do {
      dVar26 = adStack_270[uVar18 + 2];
      if (0 < (int)uVar18) {
        uVar10 = 0;
        if (uVar18 == 1) {
          iVar8 = 1;
        }
        else {
          pdVar6 = adStack_270 + uVar18;
          puVar5 = auStack_90 + 4;
          uVar10 = 0;
          do {
            *puVar5 = (int)((double)(int)(dVar26 * 5.960464477539063e-08) * -16777216.0 + dVar26);
            dVar9 = pdVar6[1] + (double)(int)(dVar26 * 5.960464477539063e-08);
            dVar26 = (double)(int)(dVar9 * 5.960464477539063e-08);
            puVar5[1] = (int)(dVar26 * -16777216.0 + dVar9);
            dVar26 = *pdVar6 + dVar26;
            puVar5 = puVar5 + 2;
            pdVar6 = pdVar6 + -2;
            uVar10 = uVar10 + 2;
          } while ((uVar18 & 0x7ffffffe) != uVar10);
          if ((uVar18 & 1) == 0) goto code_r0x810d9ba2;
          iVar8 = uVar18 - uVar10;
        }
        auStack_90[uVar10 + 4] =
             (int)((double)(int)(dVar26 * 5.960464477539063e-08) * -16777216.0 + dVar26);
        dVar26 = adStack_270[iVar8 + 1] + (double)(int)(dVar26 * 5.960464477539063e-08);
      }
code_r0x810d9ba2:
      dVar26 = unnamed_function_14709(dVar26,iVar14);
      dVar26 = FLOOR(dVar26 * 0.125) * -8.0 + dVar26;
      uVar10 = (uint)dVar26;
      dVar26 = dVar26 - (double)(int)uVar10;
      if (0 < iVar14) {
        uVar17 = auStack_90[uVar18 + 3];
        iVar8 = (int)uVar17 >> (0x30U - iVar13 & 0x1f);
        uVar17 = uVar17 - (iVar8 << (0x30U - iVar13 & 0x1f));
        auStack_90[uVar18 + 3] = uVar17;
        uVar10 = iVar8 + uVar10;
        iVar8 = (int)uVar17 >> (0x2fU - iVar13 & 0x1f);
code_r0x810d9c2c:
        if (0 < iVar8) {
code_r0x810d9c4f:
          bVar1 = true;
          if (0 < (int)uVar18) {
            uVar17 = 0;
            bVar2 = false;
            if (uVar18 != 1) {
              puVar5 = auStack_90 + 4;
              do {
                if (bVar2) {
                  iVar27 = 0xffffff;
code_r0x810d9ca7:
                  *puVar5 = iVar27 - *puVar5;
                  bVar1 = false;
                }
                else {
                  if (*puVar5 != 0) {
                    iVar27 = 0x1000000;
                    goto code_r0x810d9ca7;
                  }
                  bVar1 = true;
                }
                uVar23 = puVar5[1];
                if (bVar1) {
                  if (uVar23 != 0) {
                    iVar27 = 0x1000000;
                    goto code_r0x810d9cde;
                  }
                  bVar2 = false;
                  bVar1 = true;
                }
                else {
                  iVar27 = 0xffffff;
code_r0x810d9cde:
                  puVar5[1] = iVar27 - uVar23;
                  bVar2 = true;
                  bVar1 = false;
                }
                puVar5 = puVar5 + 2;
                uVar17 = uVar17 + 2;
              } while ((uVar18 & 0x7ffffffe) != uVar17);
              if ((uVar18 & 1) == 0) goto code_r0x810d9d49;
            }
            uVar23 = auStack_90[uVar17 + 4];
            if (bVar2) {
              iVar27 = 0xffffff;
            }
            else {
              bVar1 = true;
              if (uVar23 == 0) goto code_r0x810d9d49;
              iVar27 = 0x1000000;
            }
            auStack_90[uVar17 + 4] = iVar27 - uVar23;
            bVar1 = false;
          }
code_r0x810d9d49:
          if (0 < iVar14) {
            uVar17 = 0x7fffff;
            if (iVar14 != 1) {
              if (iVar14 != 2) goto code_r0x810d9d82;
              uVar17 = 0x3fffff;
            }
            auStack_90[uVar18 + 3] = auStack_90[uVar18 + 3] & uVar17;
          }
code_r0x810d9d82:
          uVar10 = uVar10 + 1;
          if (iVar8 == 2) {
            dVar26 = 1.0 - dVar26;
            iVar8 = 2;
            if (!bVar1) {
              dVar9 = unnamed_function_14709(1.0,iVar14);
              dVar26 = dVar26 - dVar9;
            }
          }
        }
      }
      else {
        if (iVar14 == 0) {
          iVar8 = (int)auStack_90[uVar18 + 3] >> 0x17;
          goto code_r0x810d9c2c;
        }
        iVar8 = 2;
        if (0.5 <= dVar26) goto code_r0x810d9c4f;
        iVar8 = 0;
      }
      if (dVar26 != 0.0) {
        dVar26 = unnamed_function_14709(dVar26,0x18 - iVar13);
        if (16777216.0 <= dVar26) {
          uVar11 = (uint)(dVar26 * 5.960464477539063e-08);
          auStack_90[uVar18 + 4] = (int)((double)(int)uVar11 * -16777216.0 + dVar26);
          uVar18 = uVar18 + 1;
          iVar14 = iVar13;
        }
        else {
          uVar11 = (uint)dVar26;
        }
        auStack_90[uVar18 + 4] = uVar11;
        goto code_r0x810da029;
      }
      puVar5 = auStack_90 + iVar3;
      uVar17 = uVar18;
      if ((int)uVar20 < (int)uVar18) {
        uVar15 = uVar18 - uVar20 & 3;
        uVar19 = 0;
        uVar23 = uVar18;
        if (uVar20 - uVar18 < 0xfffffffd) {
          uVar16 = uVar18 - uVar20 & 0xfffffffc;
          puVar4 = auStack_90 + uVar18;
          do {
            uVar19 = *puVar4 | puVar4[1] | puVar4[2] | puVar4[3] | uVar19;
            puVar4 = puVar4 + -4;
            uVar23 = uVar23 - 4;
            uVar16 = uVar16 - 4;
          } while (uVar16 != 0);
          if (uVar15 != 0) goto code_r0x810d9e47;
        }
        else {
code_r0x810d9e47:
          puVar4 = auStack_90 + uVar23 + 3;
          do {
            uVar19 = *puVar4 | uVar19;
            puVar4 = puVar4 + -1;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
        if (uVar19 != 0) goto code_r0x810d9e74;
      }
      do {
        uVar17 = uVar17 + 1;
        uVar10 = *puVar5;
        puVar5 = puVar5 + -1;
      } while (uVar10 == 0);
      pdVar6 = adStack_130 + uVar18 + uVar11 + 1;
      uVar10 = uVar18;
      do {
        uVar23 = uVar10 + 1;
        adStack_130[uVar10 + uVar11 + 2] = (double)*(int *)(iVar12 * 4 + 0x1d84e0 + uVar23 * 4);
        if ((int)uVar11 < 1) {
          dVar26 = 0.0;
        }
        else {
          uVar18 = 0;
          dVar26 = 0.0;
          pdVar24 = pdVar6;
          pdVar7 = adStack_20;
          if (iVar21 != 0) {
            do {
              dVar26 = pdVar7[1] * *pdVar24 + *pdVar7 * pdVar24[1] + dVar26;
              pdVar24 = pdVar24 + -2;
              pdVar7 = pdVar7 + 2;
              uVar18 = uVar18 + 2;
            } while ((uVar11 & 0x7ffffffe) != uVar18);
            if ((uVar11 & 1) == 0) goto code_r0x810d9f95;
          }
          dVar26 = adStack_20[uVar18] * adStack_130[((uVar10 + uVar11) - uVar18) + 2] + dVar26;
        }
code_r0x810d9f95:
        adStack_270[uVar10 + 3] = dVar26;
        pdVar6 = pdVar6 + 1;
        uVar18 = uVar17;
        uVar10 = uVar23;
      } while ((int)uVar23 < (int)uVar17);
    } while( true );
  }
  dVar28 = param1 * 0.6366197723675814 + 6755399441055744.0 + -6755399441055744.0;
  dVar26 = param1 + dVar28 * -1.5707963267341256;
  dVar29 = dVar28 * 6.077100506506192e-11;
  dVar9 = dVar26 - dVar29;
  *param2 = dVar9;
  if (0x10 < (int)((uVar10 >> 0x14) - ((uint)((ulonglong)dVar9 >> 0x34) & 0x7ff))) {
    dVar25 = dVar26 - dVar28 * 6.077100506303966e-11;
    dVar29 = dVar28 * 2.0222662487959506e-21 - ((dVar26 - dVar25) - dVar28 * 6.077100506303966e-11);
    dVar9 = dVar25 - dVar29;
    *param2 = dVar9;
    dVar26 = dVar25;
    if (0x31 < (int)((uVar10 >> 0x14) - ((uint)((ulonglong)dVar9 >> 0x34) & 0x7ff))) {
      dVar26 = dVar25 - dVar28 * 2.0222662487111665e-21;
      dVar29 = dVar28 * 8.4784276603689e-32 - ((dVar25 - dVar26) - dVar28 * 2.0222662487111665e-21);
      dVar9 = dVar26 - dVar29;
      *param2 = dVar9;
    }
  }
  param2[1] = (dVar26 - dVar9) - dVar29;
  return (int)dVar28;
code_r0x810d9e74:
  puVar5 = auStack_90 + uVar18 + 3;
  do {
    uVar18 = uVar18 - 1;
    iVar14 = iVar14 + -0x18;
    uVar11 = *puVar5;
    puVar5 = puVar5 + -1;
  } while (uVar11 == 0);
code_r0x810da029:
  if (-1 < (int)uVar18) {
    dVar26 = unnamed_function_14709(1.0,iVar14);
    uVar11 = uVar18;
    if ((uVar18 & 1) == 0) {
      adStack_270[uVar18 + 2] = dVar26 * (double)(int)auStack_90[uVar18 + 4];
      dVar26 = dVar26 * 5.960464477539063e-08;
      uVar11 = uVar18 - 1;
    }
    if (uVar18 != 0) {
      iVar12 = uVar11 + 1;
      puVar5 = auStack_90 + uVar11 + 3;
      pdVar6 = adStack_270 + uVar11 + 1;
      do {
        *pdVar6 = dVar26 * 5.960464477539063e-08 * (double)(int)*puVar5;
        pdVar6[1] = dVar26 * (double)(int)puVar5[1];
        puVar5 = puVar5 + -2;
        pdVar6 = pdVar6 + -2;
        dVar26 = dVar26 * 5.960464477539063e-08 * 5.960464477539063e-08;
        iVar12 = iVar12 + -2;
      } while (iVar12 != 0);
    }
    pdVar6 = adStack_270 + uVar18 + 2;
    uVar11 = uVar18;
    do {
      uVar23 = uVar18 - uVar11;
      uVar17 = uVar20;
      if ((int)uVar23 <= (int)uVar20) {
        uVar17 = uVar23;
      }
      if ((int)uVar17 < 0) {
        dVar26 = 0.0;
      }
      else {
        uVar19 = uVar17 + 1 & 3;
        if (uVar17 < 3) {
          dVar26 = 0.0;
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          dVar26 = 0.0;
          iVar13 = 0;
          do {
            pdVar24 = (double *)(iVar13 + (int)pdVar6);
            dVar26 = *(double *)(iVar13 + 0x1d8fc8) * pdVar24[3] +
                     *(double *)(iVar13 + 0x1d8fc0) * pdVar24[2] +
                     *(double *)(iVar13 + 0x1d8fb8) * pdVar24[1] +
                     *(double *)(iVar13 + 0x1d8fb0) * *pdVar24 + dVar26;
            iVar13 = iVar13 + 0x20;
            iVar12 = iVar12 + -4;
          } while (-(uVar17 + 1 & 0xfffffffc) != iVar12);
          if (uVar19 == 0) goto code_r0x810da222;
          iVar12 = -iVar12;
        }
        iVar12 = iVar12 << 3;
        do {
          dVar26 = *(double *)(iVar12 + 0x1d8fb0) * *(double *)(iVar12 + (int)pdVar6) + dVar26;
          iVar12 = iVar12 + 8;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
code_r0x810da222:
      adStack_1d8[uVar23 + 3] = dVar26;
      pdVar6 = pdVar6 + -1;
      bVar1 = 0 < (int)uVar11;
      uVar11 = uVar11 - 1;
    } while (bVar1);
  }
  if ((int)uVar18 < 0) {
    dVar26 = 0.0;
  }
  else {
    uVar20 = uVar18 + 1 & 3;
    uVar11 = uVar18;
    if (uVar20 == 0) {
      dVar26 = 0.0;
    }
    else {
      pdVar6 = adStack_1d8 + uVar18 + 3;
      dVar26 = 0.0;
      do {
        uVar11 = uVar11 - 1;
        dVar26 = dVar26 + *pdVar6;
        pdVar6 = pdVar6 + -1;
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
    }
    if (2 < uVar18) {
      iVar12 = uVar11 + 1;
      pdVar6 = adStack_1d8 + uVar11;
      do {
        dVar26 = dVar26 + pdVar6[3] + pdVar6[2] + pdVar6[1] + *pdVar6;
        pdVar6 = pdVar6 + -4;
        iVar12 = iVar12 + -4;
      } while (iVar12 != 0);
    }
  }
  dStack_30 = -dVar26;
  if (iVar8 == 0) {
    dStack_30 = dVar26;
  }
  adStack_1d8[3] = adStack_1d8[3] - dVar26;
  if (0 < (int)uVar18) {
    uVar11 = uVar18 & 3;
    if (uVar18 - 1 < 3) {
      iVar12 = 1;
    }
    else {
      pdVar6 = adStack_1d8 + 7;
      uVar20 = 0;
      do {
        uVar17 = uVar20;
        adStack_1d8[3] = adStack_1d8[3] + pdVar6[-3] + pdVar6[-2] + pdVar6[-1] + *pdVar6;
        pdVar6 = pdVar6 + 4;
        uVar20 = uVar17 + 4;
      } while ((uVar18 & 0x7ffffffc) != uVar20);
      if (uVar11 == 0) goto code_r0x810da3d5;
      iVar12 = uVar17 + 5;
    }
    pdVar6 = adStack_1d8 + iVar12 + 3;
    do {
      adStack_1d8[3] = adStack_1d8[3] + *pdVar6;
      pdVar6 = pdVar6 + 1;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
code_r0x810da3d5:
  dVar26 = -adStack_1d8[3];
  if (iVar8 == 0) {
    dVar26 = adStack_1d8[3];
  }
  uVar10 = uVar10 & 7;
  if ((longlong)param1 < 0) {
    *param2 = -dStack_30;
    param2[1] = -dVar26;
    uVar10 = -uVar10;
  }
  else {
    *param2 = dStack_30;
    param2[1] = dVar26;
  }
  return uVar10;
}



/* F14697   WASM index 14697  Address 0x810da43a */

double unnamed_function_14697(double param1,double param2,int param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = param1 * param1;
  dVar2 = dVar1 * dVar1 * dVar1 * (dVar1 * 1.58969099521155e-10 + -2.5050760253406863e-08) +
          dVar1 * (dVar1 * 2.7557313707070068e-06 + -0.0001984126982985795) + 0.00833333333332249;
  dVar3 = param1 * dVar1;
  if (param3 != 0) {
    return param1 - ((dVar1 * (param2 * 0.5 - dVar3 * dVar2) - param2) + dVar3 * 0.16666666666666632
                    );
  }
  return dVar3 * (dVar1 * dVar2 + -0.16666666666666632) + param1;
}



/* F14698   WASM index 14698  Address 0x810da4d5 */

double unnamed_function_14698(double param1)

{
  uint uVar1;
  double dVar2;
  double dStack_10;
  double dStack_8;
  
  uVar1 = (uint)((ulonglong)param1 >> 0x20) & 0x7fffffff;
  if (uVar1 < 0x3fe921fc) {
    if (uVar1 < 0x3e46a09e) {
      dVar2 = 1.0;
    }
    else {
      dVar2 = unnamed_function_14695(param1,0.0);
    }
  }
  else {
    dVar2 = param1 - param1;
    if (uVar1 < 0x7ff00000) {
      uVar1 = unnamed_function_14696(param1,&dStack_10);
      uVar1 = uVar1 & 3;
      if (uVar1 == 1) {
        dVar2 = unnamed_function_14697(dStack_10,dStack_8,1);
        dVar2 = -dVar2;
      }
      else if (uVar1 == 2) {
        dVar2 = unnamed_function_14695(dStack_10,dStack_8);
        dVar2 = -dVar2;
      }
      else if (uVar1 == 3) {
        dVar2 = unnamed_function_14697(dStack_10,dStack_8,1);
      }
      else {
        dVar2 = unnamed_function_14695(dStack_10,dStack_8);
      }
    }
  }
  return dVar2;
}



/* F14699   WASM index 14699  Address 0x810da599 */

double unnamed_function_14699(double param1)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  
  uVar2 = (uint)((ulonglong)param1 >> 0x34) & 0x7ff;
  uVar1 = uVar2;
  if (0x3e < uVar2 - 0x3c9) {
    if (uVar2 < 0x3c9) {
      return 1.0;
    }
    uVar1 = 0;
    if (0x408 < uVar2) {
      if (param1 == -INFINITY) {
        return 0.0;
      }
      if (uVar2 == 0x7ff) {
        return param1 + 1.0;
      }
      if ((longlong)param1 < 0) {
        return 0.0;
      }
      return INFINITY;
    }
  }
  dVar3 = param1 * dRam001d8ff0 + dRam001d8ff8;
  dVar4 = (dVar3 - dRam001d8ff8) * dRam001d9008 + (dVar3 - dRam001d8ff8) * dRam001d9000 + param1;
  dVar5 = dVar4 * dVar4;
  iVar6 = (SUB84(dVar3,0) & 0x7f) * 0x10;
  dVar4 = dVar5 * dVar5 * (dVar4 * dRam001d9028 + dRam001d9020) +
          dVar5 * (dVar4 * dRam001d9018 + dRam001d9010) + *(double *)(iVar6 + 0x1d9060) + dVar4;
  dVar5 = (double)(*(longlong *)(iVar6 + 0x1d9068) + ((longlong)dVar3 << 0x2d));
  if (uVar1 == 0) {
    if (((ulonglong)dVar3 & 0x80000000) == 0) {
      dVar3 = ((double)((longlong)dVar5 + -0x3f10000000000000) * dVar4 +
              (double)((longlong)dVar5 + -0x3f10000000000000)) * 5.486124068793689e+303;
    }
    else {
      dVar5 = (double)((longlong)dVar5 + 0x3fe0000000000000);
      dVar3 = dVar5 * dVar4 + dVar5;
      if (dVar3 < 1.0) {
        dVar3 = dVar3 + 1.0 + dVar5 * dVar4 + (dVar5 - dVar3) + dVar3 + (1.0 - (dVar3 + 1.0)) + -1.0
        ;
      }
      dVar3 = dVar3 * 2.2250738585072014e-308;
    }
    return dVar3;
  }
  return dVar5 * dVar4 + dVar5;
}


