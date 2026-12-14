
/* F5900   WASM index 5900  Address 0x805e6c08 */

void unnamed_function_5900(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  *(undefined1 *)(param1 + 0x24) = 0;
  uStack_28 = 0;
  auStack_30[0] = 3;
  piStack_1c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1c + 0x17) = 5;
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined1 *)((int)piStack_1c + 0x11) = 0;
  *(undefined1 *)(piStack_1c + 4) = uRam00141253;
  piStack_1c[3] = iRam0014124f;
  uStack_4 = 1;
  _auStack_18 = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  puStack_8 = auStack_30;
  uStack_38 = CONCAT44(1,puStack_8);
  unnamed_function_5351(param1,&uStack_38);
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
  return;
}



/* F5901   WASM index 5901  Address 0x805e6dbe */

void unnamed_function_5901(undefined4 param1,uint param2,uint param3,uint param4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_dc [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_b0 = 0;
  uStack_c0 = 2;
  auStack_c8[0] = 0x142bfb;
  auStack_a8 = ZEXT816(0);
  uStack_80 = 0;
  uStack_90 = 2;
  uStack_98 = 0x146670;
  auStack_78 = ZEXT816(0);
  uStack_50 = 0;
  uStack_60 = 2;
  uStack_68 = 0x1313df;
  auStack_48 = ZEXT816(0);
  uStack_30 = 2;
  uStack_38 = 0x1328b6;
  auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  dStack_b8 = (double)param2;
  dStack_88 = (double)param3;
  dStack_58 = (double)param4;
  uStack_4 = 4;
  puStack_8 = auStack_c8;
  uStack_d0 = CONCAT44(4,puStack_8);
  unnamed_function_5756(param1,&uStack_d0);
  iVar1 = 0xc0;
  do {
    piVar2 = *(int **)((int)auStack_c8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_dc + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_dc + iVar1);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F5902   WASM index 5902  Address 0x805e700b */

void unnamed_function_5902(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_10c [3];
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_f0 = 2;
  auStack_f8[0] = 0x142bfb;
  auStack_e8 = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 2;
  uStack_c8 = 0x146670;
  auStack_b8 = ZEXT816(0);
  auStack_a8 = ZEXT816(0);
  uStack_90 = 2;
  uStack_98 = 0x1313df;
  auStack_88 = ZEXT816(0);
  auStack_78 = ZEXT816(0);
  uStack_68 = 0x1328b6;
  uStack_60 = 2;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  uStack_38 = 0x140f7f;
  uStack_30 = 2;
  uStack_4 = 5;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  puStack_8 = auStack_f8;
  uStack_100 = CONCAT44(5,puStack_8);
  unnamed_function_5756(param1,&uStack_100);
  iVar1 = 0xf0;
  do {
    piVar2 = *(int **)((int)auStack_f8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_10c + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_10c + iVar1);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F5903   WASM index 5903  Address 0x805e72b6 */

void unnamed_function_5903(int param1)

{
  unnamed_function_5817(param1 + 0x10);
  return;
}



/* F5904   WASM index 5904  Address 0x805e72c2 */

void unnamed_function_5904(undefined1 (*param1) [16])

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  undefined1 auStack_27 [15];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = import::h::ls_get(0x1342a0,0x10);
  if (iVar2 == 0) {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x174360;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar3;
    *(undefined4 **)param1[2] = puVar3 + 3;
  }
  else {
    uStack_2c = unnamed_function_14745(iVar2);
    uStack_38 = CONCAT44(uStack_2c,iVar2);
    iStack_30 = iVar2;
    unnamed_function_7018(&cStack_28,&uStack_38,0);
    unnamed_function_14769(iVar2);
    if (cStack_28 == '\x05') {
      auVar1._1_15_ = auStack_27;
      auVar1[0] = 5;
      *param1 = auVar1;
      *(undefined4 *)param1[1] = uStack_18;
      *(int **)(param1[1] + 4) = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      *(undefined4 *)(param1[1] + 8) = uStack_10;
      *(int **)(param1[1] + 0xc) = piStack_c;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      *(undefined4 *)param1[2] = uStack_8;
      *(int **)(param1[2] + 4) = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      puVar3[5] = 0;
      *puVar3 = 0x174360;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar3;
      *(undefined4 **)param1[2] = puVar3 + 3;
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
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



/* F5905   WASM index 5905  Address 0x805e7575 */

undefined4 * unnamed_function_5905(undefined4 *param1,undefined4 param2,undefined8 *param3)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  *param1 = param2;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(param3 + 1);
    uStack_10 = *param3;
  }
  *(undefined8 *)(param1 + 4) = 0;
  *(undefined1 *)(param1 + 2) = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  param1[7] = puVar1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_10;
  puVar1[5] = uStack_8;
  param1[6] = puVar1 + 3;
  return param1;
}



/* F5906   WASM index 5906  Address 0x805e7628 */

undefined8 * unnamed_function_5906(undefined8 *param1)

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
  *(undefined1 (*) [16])(param1_00 + 3) = *(undefined1 (*) [16])(param1 + 3);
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



/* F5907   WASM index 5907  Address 0x805e772d */

void unnamed_function_5907(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_5822(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F5908   WASM index 5908  Address 0x805e773e */

void unnamed_function_5908(int *param1,undefined4 *param2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  uVar9 = (uint)*(char *)((int)param2 + 0xb);
  uVar5 = param2[1];
  if (-1 < (int)uVar9) {
    uVar5 = uVar9;
  }
  uVar2 = uVar5;
  uVar7 = uVar5;
  if (uVar5 != 0) {
    puVar8 = (undefined4 *)*param2;
    if (-1 < (int)uVar9) {
      puVar8 = param2;
    }
    uVar3 = 0;
    do {
      if ((((*(char *)(uVar3 + (int)puVar8) != ' ') &&
           (cVar1 = *(char *)(uVar3 + (int)puVar8), cVar1 != '\t')) && (cVar1 != '\n')) &&
         (cVar1 != '\r')) {
        if (uVar5 <= uVar3) goto code_r0x805e781d;
        puVar8 = (undefined4 *)*param2;
        if (-1 < (int)uVar9) {
          puVar8 = param2;
        }
        goto code_r0x805e77e1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar5 != uVar3);
  }
  goto code_r0x805e7825;
  while (uVar7 = uVar7 - 1, uVar2 = uVar3, uVar3 < uVar7) {
code_r0x805e77e1:
    pcVar6 = (char *)((int)puVar8 + (uVar7 - 1));
    if (((*pcVar6 != ' ') && (cVar1 = *pcVar6, cVar1 != '\t')) &&
       ((cVar1 != '\n' && (uVar2 = uVar7, cVar1 != '\r')))) break;
  }
code_r0x805e781d:
  uVar7 = uVar3;
  if (uVar5 < uVar3) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
code_r0x805e7825:
  uVar3 = uVar5 - uVar7;
  if (uVar2 - uVar7 <= uVar5 - uVar7) {
    uVar3 = uVar2 - uVar7;
  }
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar8 = (undefined4 *)*param2;
  if (uVar3 < 0xb) {
    *(char *)((int)param1 + 0xb) = (char)uVar3;
  }
  else {
    iVar4 = export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    param1[2] = (uVar3 & 0x7ffffff0) + 0x80000010;
    param1[1] = uVar3;
    *param1 = iVar4;
    param1 = (int *)iVar4;
  }
  if (uVar3 != 0) {
    if (-1 < (int)uVar9) {
      puVar8 = param2;
    }
    memory_copy(0,0,uVar3,(int)puVar8 + uVar7,param1);
  }
  *(undefined1 *)((int)param1 + uVar3) = 0;
  return;
}



/* F5909   WASM index 5909  Address 0x805e78c4 */

undefined4 * unnamed_function_5909(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x58);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  puVar1[6] = param1[6];
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x14] = param1[0x14];
  iVar2 = param1[0x15];
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F5910   WASM index 5910  Address 0x805e79e3 */

void unnamed_function_5910(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_4351(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F5911   WASM index 5911  Address 0x805e79f4 */

undefined1 (*) [16] unnamed_function_5911(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x38);
  *pauVar1 = *param1;
  pauVar1[1] = param1[1];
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



/* F5912   WASM index 5912  Address 0x805e7a91 */

void unnamed_function_5912(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F5913   WASM index 5913  Address 0x805e7ba0 */

void unnamed_function_5913(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  if ((piVar2[1] != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar2[1]), piVar1 != (int *)0x0
     )) {
    if (*piVar2 != 0) {
      (**(code **)((ulonglong)(uint)piVar2[4] * 4))(piVar2 + 2,*piVar2);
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
  }
  return;
}



/* F5914   WASM index 5914  Address 0x805e7c23 */

void unnamed_function_5914(undefined4 param1,undefined4 param2)

{
  undefined4 *puVar1;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x145853;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_30 = 4;
  uStack_4 = 0xc;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  auStack_18._4_4_ = puVar1;
  auStack_18._0_4_ = puVar1 + 3;
  uStack_38 = CONCAT44(uStack_4,uStack_8);
  uStack_60 = CONCAT71(uStack_2f,uStack_30);
  auStack_58 = auStack_28;
  uStack_40 = uStack_10;
  uStack_48 = auStack_18;
  unnamed_function_5354(param2,&uStack_38,&uStack_60);
  return;
}



/* F5915   WASM index 5915  Address 0x805e7d01 */

undefined4 * unnamed_function_5915(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 2);
  *(undefined8 *)(puVar1 + 2) = uVar6;
  puVar1[4] = param1[4];
  puVar5 = (uint *)param1[5];
  puVar1[5] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[2] = uVar2;
  }
  return puVar1;
}



/* F5916   WASM index 5916  Address 0x805e7d70 */

void unnamed_function_5916(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x14) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 8));
    }
    piVar2 = *(int **)(param1 + 4);
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5917   WASM index 5917  Address 0x805e7dc9 */

/* WARNING: Removing unreachable block (ram,0x805e81b7) */
/* WARNING: Removing unreachable block (ram,0x805e81c9) */
/* WARNING: Removing unreachable block (ram,0x805e81dd) */
/* WARNING: Removing unreachable block (ram,0x805e81da) */

void unnamed_function_5917(int *param1,undefined4 *param2,undefined1 (*param3) [16])

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  uint uVar12;
  int *piVar13;
  
  if (param1[1] == param1[2]) {
    iVar4 = param1[1];
    uVar5 = iVar4 + 1;
    if (0x2e8ba2e < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar12 = param1[2] << 1;
    if (uVar12 <= uVar5) {
      uVar12 = uVar5;
    }
    uVar5 = 0x2e8ba2e;
    if ((uint)param1[2] < 0x1745d17) {
      uVar5 = uVar12;
    }
    if (0x2e8ba2e < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = export::_Znwm(uVar5 * 0x58);
    puVar6 = (undefined4 *)(iVar3 + iVar4 * 0x58);
    *puVar6 = *param2;
    *(undefined1 (*) [16])(puVar6 + 2) = *param3;
    auVar11 = param3[1];
    param3[1] = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 6) = auVar11;
    uVar10 = *(undefined8 *)param3[2];
    *(undefined8 *)param3[2] = 0;
    *(undefined8 *)(puVar6 + 10) = uVar10;
    *(undefined1 (*) [16])(puVar6 + 0xc) = *(undefined1 (*) [16])(param3[2] + 8);
    *(undefined1 (*) [16])(puVar6 + 0x10) = *(undefined1 (*) [16])(param3[3] + 8);
    *(undefined1 (*) [16])(param3[3] + 8) = ZEXT816(0);
    puVar6[0x14] = *(undefined4 *)(param3[4] + 8);
    *(undefined4 *)(param3[4] + 8) = 0;
    uVar7 = *(undefined4 *)(param3[4] + 0xc);
    *(undefined4 *)(param3[4] + 0xc) = 0;
    puVar6[0x15] = uVar7;
    piVar13 = param1 + 1;
    iVar4 = *piVar13;
    puVar8 = puVar6 + iVar4 * -0x16;
    if (iVar4 != 0) {
      puVar9 = (undefined4 *)*param1;
      iVar3 = iVar4 * 0x58;
      puVar1 = puVar9;
      puVar2 = puVar8;
      do {
        *puVar2 = *puVar1;
        *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
        *(undefined1 (*) [16])(puVar2 + 6) = *(undefined1 (*) [16])(puVar1 + 6);
        *(undefined1 (*) [16])(puVar1 + 6) = ZEXT816(0);
        puVar2[0xb] = puVar1[0xb];
        puVar2[10] = puVar1[10];
        puVar1[0xb] = 0;
        puVar1[10] = 0;
        *(undefined1 (*) [16])(puVar2 + 0xc) = *(undefined1 (*) [16])(puVar1 + 0xc);
        *(undefined1 (*) [16])(puVar2 + 0x10) = *(undefined1 (*) [16])(puVar1 + 0x10);
        *(undefined1 (*) [16])(puVar1 + 0x10) = ZEXT816(0);
        puVar2[0x15] = puVar1[0x15];
        puVar2[0x14] = puVar1[0x14];
        puVar1[0x15] = 0;
        puVar1[0x14] = 0;
        puVar2 = puVar2 + 0x16;
        puVar1 = puVar1 + 0x16;
      } while (puVar1 != puVar9 + iVar4 * 0x16);
      puVar9 = puVar9 + 2;
      do {
        unnamed_function_4415(puVar9);
        puVar9 = puVar9 + 0x16;
        iVar3 = iVar3 + -0x58;
      } while (iVar3 != 0);
    }
    *piVar13 = 0;
    iVar4 = *param1;
    *piVar13 = ((int)puVar6 + (0x58 - (int)puVar8)) / 0x58;
    *param1 = (int)puVar8;
    param1[2] = uVar5;
    if (iVar4 != 0) {
      unnamed_function_14769(iVar4);
    }
  }
  else {
    puVar6 = (undefined4 *)(*param1 + param1[1] * 0x58);
    *puVar6 = *param2;
    *(undefined1 (*) [16])(puVar6 + 2) = *param3;
    *(undefined1 (*) [16])(puVar6 + 6) = param3[1];
    param3[1] = ZEXT816(0);
    puVar6[0xb] = *(undefined4 *)(param3[2] + 4);
    puVar6[10] = *(undefined4 *)param3[2];
    *(undefined4 *)(param3[2] + 4) = 0;
    *(undefined4 *)param3[2] = 0;
    *(undefined1 (*) [16])(puVar6 + 0xc) = *(undefined1 (*) [16])(param3[2] + 8);
    *(undefined1 (*) [16])(puVar6 + 0x10) = *(undefined1 (*) [16])(param3[3] + 8);
    *(undefined1 (*) [16])(param3[3] + 8) = ZEXT816(0);
    puVar6[0x15] = *(undefined4 *)(param3[4] + 0xc);
    puVar6[0x14] = *(undefined4 *)(param3[4] + 8);
    *(undefined4 *)(param3[4] + 0xc) = 0;
    *(undefined4 *)(param3[4] + 8) = 0;
  }
  param1[1] = ((int)puVar6 + (0x58 - *param1)) / 0x58;
  return;
}



/* F5918   WASM index 5918  Address 0x805e822e */

void unnamed_function_5918
               (undefined4 param1,uint param2,uint param3,uint param4,uint param5,undefined4 param6,
               undefined4 param7,undefined4 param8)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int aiStack_1fc [3];
  undefined8 uStack_1f0;
  undefined4 auStack_1e8 [2];
  undefined1 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  double dStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_1d0 = 0;
  uStack_1e0 = 2;
  auStack_1e8[0] = 0x146670;
  auStack_1c8 = ZEXT816(0);
  uStack_1a0 = 0;
  uStack_1b0 = 2;
  uStack_1b8 = 0x13bfeb;
  auStack_198 = ZEXT816(0);
  uStack_170 = 0;
  uStack_180 = 2;
  uStack_188 = 0x13bff8;
  auStack_168 = ZEXT816(0);
  uStack_150 = 2;
  uStack_158 = 0x138e2a;
  auStack_140 = ZEXT816(0);
  uStack_130 = 0;
  dStack_1d8 = (double)param2;
  dStack_1a8 = (double)param3;
  dStack_178 = (double)param4;
  dStack_148 = (double)param5;
  uStack_120 = 2;
  uStack_128 = 0x12f853;
  auStack_118 = ZEXT816(0);
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x12f06b;
  uStack_f0 = 2;
  auStack_e8 = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x12e198;
  uStack_c0 = 2;
  auStack_b8 = ZEXT816(0);
  auStack_a8 = ZEXT816(0);
  uStack_98 = 0x130a71;
  uStack_88 = 0;
  uStack_90 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param6);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar2 + 3;
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar3;
      puVar2[3] = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param6,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    auStack_78 = ZEXT816(0);
    uStack_58 = 0;
    uStack_60 = 3;
    uStack_68 = 0x130ecb;
    puStack_80 = puVar2 + 3;
    puStack_7c = puVar2;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    uVar3 = unnamed_function_14745(param7);
    if (uVar3 < 0x7fffffef) {
      if (uVar3 < 0xb) {
        *(char *)((int)puVar2 + 0x17) = (char)uVar3;
        puVar4 = puVar2 + 3;
      }
      else {
        puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
        puVar2[4] = uVar3;
        puVar2[3] = puVar4;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param7,puVar4);
      }
      *(undefined1 *)((int)puVar4 + uVar3) = 0;
      auStack_48 = ZEXT816(0);
      uStack_28 = 0;
      uStack_30 = 3;
      uStack_38 = 0x145b00;
      puStack_50 = puVar2 + 3;
      puStack_4c = puVar2;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      *puVar2 = 0x174328;
      *(undefined8 *)(puVar2 + 1) = 0;
      uVar3 = unnamed_function_14745(param8);
      if (uVar3 < 0x7fffffef) {
        if (uVar3 < 0xb) {
          *(char *)((int)puVar2 + 0x17) = (char)uVar3;
          puVar4 = puVar2 + 3;
        }
        else {
          puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
          puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
          puVar2[4] = uVar3;
          puVar2[3] = puVar4;
        }
        if (uVar3 != 0) {
          memory_copy(0,0,uVar3,param8,puVar4);
        }
        *(undefined1 *)((int)puVar4 + uVar3) = 0;
        uStack_4 = 10;
        auStack_18 = ZEXT816(0);
        puStack_8 = auStack_1e8;
        uStack_1f0 = CONCAT44(10,puStack_8);
        puStack_20 = puVar2 + 3;
        puStack_1c = puVar2;
        unnamed_function_5756(param1,&uStack_1f0);
        iVar1 = 0x1e0;
        do {
          piVar5 = *(int **)((int)auStack_1e8 + iVar1 + -4);
          if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar6 = piVar5[2];
            if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = *(int **)((int)aiStack_1fc + iVar1 + 8);
          if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar6 = piVar5[2];
            if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = *(int **)((int)aiStack_1fc + iVar1);
          if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar6 = piVar5[2];
            if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          iVar1 = iVar1 + -0x30;
        } while (iVar1 != 0);
        return;
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5919   WASM index 5919  Address 0x805e87bd */

void unnamed_function_5919(int *param1,int *param2)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  int *piVar3;
  int iVar4;
  int aiStack_144 [3];
  undefined8 uStack_138;
  undefined4 auStack_130 [2];
  undefined1 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  pauVar1 = (undefined1 (*) [16])*param1;
  cStack_1 = '\x06';
  uStack_6 = 0;
  uStack_c = uRam00133cf9;
  uStack_8 = uRam00133cfd;
  auStack_130[0] = 0x146670;
  uStack_118 = 0;
  uStack_128 = 2;
  auStack_110 = ZEXT816(0);
  uStack_120 = *(undefined8 *)(param2 + 10);
  uStack_100 = 0x1439bf;
  iVar2 = param2[7];
  if (*(char *)(iVar2 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34));
  }
  else {
    uStack_30 = *(undefined4 *)(iVar2 + 0x38);
    uStack_38 = *(undefined8 *)(iVar2 + 0x30);
  }
  uStack_f0 = 0;
  uStack_f8 = 3;
  puStack_e4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_e4 = 0x174328;
  *(undefined8 *)(puStack_e4 + 1) = 0;
  *(undefined8 *)(puStack_e4 + 3) = uStack_38;
  puStack_e4[5] = uStack_30;
  auStack_e0 = ZEXT816(0);
  puStack_e8 = puStack_e4 + 3;
  uStack_d0 = 0x130738;
  auStack_c8 = *pauVar1;
  uStack_b8 = *(undefined4 *)pauVar1[1];
  iStack_b4 = *(int *)(pauVar1[1] + 4);
  if (iStack_b4 != 0) {
    *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
  }
  uStack_b0 = *(undefined4 *)(pauVar1[1] + 8);
  iStack_ac = *(int *)(pauVar1[1] + 0xc);
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = *(undefined4 *)pauVar1[2];
  iStack_a4 = *(int *)(pauVar1[2] + 4);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_3c = 5;
  uStack_a0 = 0x1415f8;
  uStack_98 = 2;
  uStack_60 = 0x3ff0000000000000;
  uStack_68 = 1;
  uStack_70 = 0x1396d2;
  auStack_50 = ZEXT816(0);
  uStack_58 = 0;
  auStack_80 = ZEXT816(0);
  uStack_88 = 0;
  puStack_40 = auStack_130;
  uStack_138 = CONCAT44(5,puStack_40);
  dStack_90 = (double)*(int *)(pauVar1[2] + 8);
  unnamed_function_5756(&uStack_38,&uStack_138);
  (**(code **)((ulonglong)*(uint *)(*param2 + 0x1c) * 4))(param2,&uStack_c,&uStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar2 = piStack_24[2];
    if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  iVar2 = 0xf0;
  do {
    piVar3 = *(int **)((int)auStack_130 + iVar2 + -4);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_144 + iVar2 + 8);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)aiStack_144 + iVar2);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar2 = iVar2 + -0x30;
  } while (iVar2 != 0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F5920   WASM index 5920  Address 0x805e8c90 */

void unnamed_function_5920(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  uStack_8 = 0x1411d0;
  iVar3 = *param1;
  if (*(char *)(iVar3 + 0x698) == '\x01') {
    auStack_60 = *(undefined1 (*) [16])(iVar3 + 0x5e8);
    iVar4 = *(int *)(iVar3 + 0x5fc);
    auStack_50 = *(undefined1 (*) [8])(iVar3 + 0x5f8);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    uStack_48 = *(undefined4 *)(iVar3 + 0x600);
    piStack_44 = *(int **)(iVar3 + 0x604);
    if (piStack_44 != (int *)0x0) {
      *(int *)((int)piStack_44 + 4) = *(int *)((int)piStack_44 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(iVar3 + 0x608);
    piStack_3c = *(int **)(iVar3 + 0x60c);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
  }
  else {
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    _auStack_50 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
  }
  uStack_34 = 1;
  puStack_38 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_68);
  uStack_70 = CONCAT44(uStack_4,uStack_8);
  uStack_98 = uStack_30;
  auStack_90 = auStack_28;
  auStack_80 = auStack_18;
  unnamed_function_5354(param2,&uStack_70,&uStack_98);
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
  return;
}



/* F5921   WASM index 5921  Address 0x805e8ef8 */

void unnamed_function_5921(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x13c9e7;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_30 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_18._4_4_ = puVar3;
  auStack_18._0_4_ = puVar3 + 3;
  uStack_98 = CONCAT44(uStack_4,uStack_8);
  uStack_c0 = CONCAT71(uStack_2f,uStack_30);
  auStack_b8 = auStack_28;
  uStack_a0 = uStack_10;
  uStack_a8 = auStack_18;
  unnamed_function_5354(param2,&uStack_98,&uStack_c0);
  uStack_34 = 0xd;
  uStack_38 = 0x139dd4;
  uStack_88 = 0;
  auStack_90[0] = 3;
  piStack_7c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_7c + 0x17) = 5;
  *piStack_7c = 0x174328;
  piStack_7c[1] = 0;
  piStack_7c[2] = 0;
  *(undefined1 *)((int)piStack_7c + 0x11) = 0;
  *(undefined1 *)(piStack_7c + 4) = uRam00138b86;
  piStack_7c[3] = iRam00138b82;
  uStack_64 = 1;
  _auStack_78 = ZEXT816(0);
  piStack_80 = piStack_7c + 3;
  puStack_68 = auStack_90;
  uStack_c8 = CONCAT44(1,puStack_68);
  unnamed_function_5755(&uStack_60,&uStack_c8);
  uStack_d0 = CONCAT44(uStack_34,uStack_38);
  uStack_f8 = uStack_60;
  auStack_f0 = auStack_58;
  auStack_e0 = auStack_48;
  unnamed_function_5354(param2,&uStack_d0,&uStack_f8);
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5922   WASM index 5922  Address 0x805e91e0 */

void unnamed_function_5922(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x13c9e7;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_30 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_18._4_4_ = puVar3;
  auStack_18._0_4_ = puVar3 + 3;
  uStack_98 = CONCAT44(uStack_4,uStack_8);
  uStack_c0 = CONCAT71(uStack_2f,uStack_30);
  auStack_b8 = auStack_28;
  uStack_a0 = uStack_10;
  uStack_a8 = auStack_18;
  unnamed_function_5354(param2,&uStack_98,&uStack_c0);
  uStack_34 = 0xd;
  uStack_38 = 0x139dd4;
  uStack_88 = 0;
  auStack_90[0] = 3;
  piStack_7c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_7c + 0x17) = 7;
  *piStack_7c = 0x174328;
  piStack_7c[1] = 0;
  piStack_7c[2] = 0;
  *(undefined1 *)((int)piStack_7c + 0x13) = 0;
  *(uint *)((int)piStack_7c + 0xf) = CONCAT31(uRam00138b6e,iRam00138b6a._3_1_);
  piStack_7c[3] = iRam00138b6a;
  uStack_64 = 1;
  _auStack_78 = ZEXT816(0);
  piStack_80 = piStack_7c + 3;
  puStack_68 = auStack_90;
  uStack_c8 = CONCAT44(1,puStack_68);
  unnamed_function_5755(&uStack_60,&uStack_c8);
  uStack_d0 = CONCAT44(uStack_34,uStack_38);
  uStack_f8 = uStack_60;
  auStack_f0 = auStack_58;
  auStack_e0 = auStack_48;
  unnamed_function_5354(param2,&uStack_d0,&uStack_f8);
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5923   WASM index 5923  Address 0x805e94c8 */

void unnamed_function_5923(int *param1,undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 auStack_148 [2];
  double dStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  double dStack_118;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 auStack_b8 [20];
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar9 = (int *)0x0;
  uVar6 = 0;
  uVar8 = 0;
  uVar10 = 0;
  iVar4 = *param1;
  if ((((*(char *)(iVar4 + 0x698) == '\x01') && (iVar5 = param1[1], -1 < iVar5)) &&
      ((ulonglong)(longlong)iVar5 < (ulonglong)*(uint *)(iVar4 + 0x5d0))) &&
     (*(int *)(iVar4 + 0x5cc) != 0)) {
    iVar4 = *(int *)(iVar4 + 0x5cc) + iVar5 * 0x78;
    auStack_28 = *(undefined1 (*) [16])(iVar4 + 0x28);
    uVar6 = *(undefined4 *)(iVar4 + 0x38);
    piVar7 = *(int **)(iVar4 + 0x3c);
    auStack_18 = *(undefined1 (*) [8])(iVar4 + 0x38);
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    uVar8 = *(undefined4 *)(iVar4 + 0x40);
    uStack_10 = uVar8;
    piVar9 = *(int **)(iVar4 + 0x44);
    piStack_c = piVar9;
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    uVar10 = *(undefined4 *)(iVar4 + 0x48);
    piVar11 = *(int **)(iVar4 + 0x4c);
    uStack_8 = *(undefined8 *)(iVar4 + 0x48);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11[1] = piVar11[1] + 1;
    }
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    piVar11 = (int *)0x0;
    piVar7 = (int *)0x0;
  }
  uStack_2c = 10;
  uStack_30 = 0x13c9e7;
  auStack_50 = ZEXT816(0);
  _auStack_40 = ZEXT816(0);
  uStack_58 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_40._4_4_ = puVar2;
  auStack_40._0_4_ = puVar2 + 3;
  uStack_160 = CONCAT44(uStack_2c,uStack_30);
  uStack_188 = CONCAT71(uStack_57,uStack_58);
  auStack_180 = auStack_50;
  uStack_168 = uStack_38;
  uStack_170 = auStack_40;
  unnamed_function_5354(param2,&uStack_160,&uStack_188);
  uStack_5c = 0xd;
  uStack_60 = 0x139dd4;
  uStack_d8 = 0;
  uStack_e0 = 3;
  piStack_cc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_cc + 0x17) = 4;
  *piStack_cc = 0x174328;
  piStack_cc[1] = 0;
  piStack_cc[2] = 0;
  *(undefined1 *)(piStack_cc + 4) = 0;
  piStack_cc[3] = 0x656e7574;
  _auStack_c8 = ZEXT816(0);
  piStack_d0 = piStack_cc + 3;
  auStack_148[0] = 0x147936;
  uStack_130 = 0;
  piStack_12c = (int *)0x0;
  dStack_140 = (double)CONCAT71(dStack_140._1_7_,2);
  uStack_128 = 0;
  piStack_124 = (int *)0x0;
  uStack_120 = 0;
  piStack_11c = (int *)0x0;
  dStack_118 = (double)CONCAT44(dStack_118._4_4_,0x147950);
  uStack_110 = auStack_28._0_4_;
  piStack_10c = auStack_28._4_4_;
  uStack_108 = auStack_28._8_4_;
  piStack_104 = auStack_28._12_4_;
  uStack_138 = (double)param1[1];
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  uStack_e4 = 2;
  puStack_e8 = auStack_148;
  uStack_190 = CONCAT44(2,puStack_e8);
  uStack_100 = uVar6;
  piStack_fc = piVar7;
  uStack_f8 = uVar8;
  piStack_f4 = piVar9;
  uStack_f0 = uVar10;
  piStack_ec = piVar11;
  unnamed_function_5756(auStack_b8,&uStack_190);
  uStack_8c = 2;
  puStack_90 = &uStack_e0;
  uStack_198 = CONCAT44(2,puStack_90);
  unnamed_function_5755(&uStack_88,&uStack_198);
  uStack_1a0 = CONCAT44(uStack_5c,uStack_60);
  uStack_1c8 = uStack_88;
  auStack_1c0 = auStack_80;
  auStack_1b0 = auStack_70;
  unnamed_function_5354(param2,&uStack_1a0,&uStack_1c8);
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piStack_94[2];
    if ((iVar4 == 0) || (piStack_94[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piStack_9c[2];
    if ((iVar4 == 0) || (piStack_9c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piStack_a4[2];
    if ((iVar4 == 0) || (piStack_a4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar6 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_c8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar4 = piStack_cc[1], piStack_cc[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar4 = piStack_ec[1], piStack_ec[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_f4);
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar4 = piStack_11c[1], piStack_11c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar4 = piStack_124[1], piStack_124[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar4 = piStack_12c[1], piStack_12c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_12c));
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uStack_14c = 0xe;
  uStack_150 = 0x14308a;
  uStack_138 = 0.0;
  auStack_148[0] = CONCAT31(auStack_148[0]._1_3_,2);
  uStack_130 = 0;
  piStack_12c = (int *)0x0;
  uStack_128 = 0;
  piStack_124 = (int *)0x0;
  dStack_140 = (double)param1[1];
  iVar4 = unnamed_function_5749(auStack_28);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(auStack_28);
  }
  else {
    lVar3 = unnamed_function_5751(auStack_28);
    param1_00 = (double)lVar3;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_154 = 2;
  uStack_110 = 0;
  piStack_10c = (int *)0x0;
  uStack_120 = CONCAT31(uStack_120._1_3_,2);
  uStack_108 = 0;
  piStack_104 = (int *)0x0;
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  dStack_118 = (double)iVar4;
  puStack_158 = auStack_148;
  uStack_1d0 = CONCAT44(2,puStack_158);
  uVar6 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5755(&uStack_e0,&uStack_1d0);
  uStack_1d8 = CONCAT44(uStack_14c,uStack_150);
  uStack_200 = CONCAT71(uStack_df,uStack_e0);
  auStack_1f8._8_4_ = piStack_d0;
  auStack_1f8._0_8_ = uStack_d8;
  auStack_1f8._12_4_ = piStack_cc;
  auStack_1e8 = _auStack_c8;
  unnamed_function_5354(param2,&uStack_1d8,&uStack_200);
  piVar9 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar1 = CONCAT44(uVar6,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar1);
    uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar6,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar6,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar1);
    uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar6,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar4 = piStack_10c[1], piStack_10c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar6,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar1);
    uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar6,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar4 = piStack_124[1], piStack_124[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar6,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar1);
    uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar6,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar4 = piStack_12c[1], piStack_12c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar6,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
    uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar6,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = uStack_138._4_4_;
  if ((uStack_138._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar6,uStack_138._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uVar1);
    uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar6,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar6,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar1);
    uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar6,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar6,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piVar9[2];
    if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar6,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar8 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(uVar6,auStack_18._4_4_));
    iVar4 = *(int *)(uVar8 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar8 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  return;
}



/* F5924   WASM index 5924  Address 0x805ea0cb */

void unnamed_function_5924(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x13c9e7;
  auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_30 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_18._4_4_ = puVar3;
  auStack_18._0_4_ = puVar3 + 3;
  uStack_98 = CONCAT44(uStack_4,uStack_8);
  uStack_c0 = CONCAT71(uStack_2f,uStack_30);
  auStack_b8 = auStack_28;
  uStack_a0 = uStack_10;
  uStack_a8 = auStack_18;
  unnamed_function_5354(param2,&uStack_98,&uStack_c0);
  uStack_34 = 0xc;
  uStack_38 = 0x141d81;
  uStack_64 = 1;
  uStack_80 = 0;
  auStack_90[0] = 2;
  _auStack_78 = ZEXT816(0);
  puStack_68 = auStack_90;
  uStack_c8 = CONCAT44(1,puStack_68);
  dStack_88 = (double)*param1;
  unnamed_function_5755(&uStack_60,&uStack_c8);
  uStack_d0 = CONCAT44(uStack_34,uStack_38);
  uStack_f8 = uStack_60;
  auStack_f0 = auStack_58;
  auStack_e0 = auStack_48;
  unnamed_function_5354(param2,&uStack_d0,&uStack_f8);
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5925   WASM index 5925  Address 0x805ea372 */

void unnamed_function_5925(int *param1,uint param2,undefined1 (*param3) [16])

{
  int iVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined4 uVar7;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  int iStack_10;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (-1 < (int)param2) {
    iVar2 = *param1;
    iVar1 = 0x810;
    if (param1[1] == 0) {
      if (param2 < *(uint *)(iVar2 + 0x804)) {
        if (param3[0xd][8] == '\x01') {
          pauVar3 = (undefined1 (*) [16])(*(int *)(iVar2 + 0x800) + param2 * 0xd8);
          pauVar3[3][0] = param3[3][0];
          pauVar3[2] = param3[2];
          pauVar3[1] = param3[1];
          *pauVar3 = *param3;
          unnamed_function_241(pauVar3[3] + 8,param3[3] + 8);
          unnamed_function_241(pauVar3 + 6,param3 + 6);
          unnamed_function_241(pauVar3[8] + 8,param3[8] + 8);
          unnamed_function_241(pauVar3 + 0xb,param3 + 0xb);
          iVar2 = *param1;
        }
        uStack_80 = 0;
        auStack_88[0] = 3;
        piStack_74 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_74 + 0x17) = 5;
        *piStack_74 = 0x174328;
        piStack_74[1] = 0;
        piStack_74[2] = 0;
        *(undefined1 *)((int)piStack_74 + 0x11) = 0;
        *(undefined1 *)(piStack_74 + 4) = uRam00138b86;
        piStack_74[3] = iRam00138b82;
        uStack_4 = 2;
        _auStack_70 = ZEXT816(0);
        uStack_50 = 0;
        uStack_60 = 2;
        _auStack_48 = ZEXT816(0);
        piStack_78 = piStack_74 + 3;
        puStack_8 = auStack_88;
        uStack_98 = CONCAT44(2,puStack_8);
        dStack_58 = (double)param2;
        unnamed_function_5491(iVar2,&uStack_98);
        piVar4 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar7 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar2 = *(int *)(uVar7 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar4 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar7 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar2 = *(int *)(uVar7 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar4 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar2 = *param1;
        if (((*(char *)(iVar2 + 0xe10) == '\x01') && (*(char *)(iVar2 + 0x3e0) == '\x01')) &&
           (param2 < *(uint *)(iVar2 + 900))) {
          pauVar3 = (undefined1 (*) [16])(param2 * 0xd8 + *(int *)(iVar2 + 0x380));
          pauVar5 = (undefined1 (*) [16])(*(int *)(iVar2 + 0x800) + param2 * 0xd8);
          pauVar3[3][0] = pauVar5[3][0];
          pauVar3[2] = pauVar5[2];
          pauVar3[1] = pauVar5[1];
          *pauVar3 = *pauVar5;
          unnamed_function_241(pauVar3[3] + 8,pauVar5[3] + 8);
          unnamed_function_241(pauVar3 + 6,pauVar5 + 6);
          unnamed_function_241(pauVar3[8] + 8,pauVar5[8] + 8);
          unnamed_function_241(pauVar3 + 0xb,pauVar5 + 0xb);
          iVar1 = *param1;
          iVar2 = unnamed_function_3716(auStack_88,0x13c7ea);
          unnamed_function_3716(iVar2 + 0x28,0x138b82);
          *(undefined1 (*) [16])(iVar2 + 0x68) = ZEXT816(0);
          *(undefined8 *)(iVar2 + 0x60) = 0;
          *(double *)(iVar2 + 0x58) = (double)param2;
          *(undefined1 *)(iVar2 + 0x50) = 2;
          uStack_c = 3;
          uStack_a0 = CONCAT44(3,iVar2);
          iStack_10 = iVar2;
          unnamed_function_5491(iVar1,&uStack_a0);
          piVar4 = *(int **)(iVar2 + 0x74);
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar1 = piVar4[2];
            if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(iVar2 + 0x6c);
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar1 = piVar4[2];
            if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(iVar2 + 100);
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar1 = piVar4[2];
            if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(iVar2 + 0x4c);
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar1 = piVar4[2];
            if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(iVar2 + 0x44);
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar1 = piVar4[2];
            if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(iVar2 + 0x3c);
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar1 = piVar4[2];
            if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(iVar2 + 0x24);
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar1 = piVar4[2];
            if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(iVar2 + 0x1c);
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar1 = piVar4[2];
            if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)(iVar2 + 0x14);
          if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar2 = piVar4[2];
            if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
        }
      }
    }
    else {
      if (param1[1] != 1) {
        iVar1 = 0x820;
      }
      if (param2 < (uint)((int *)(iVar2 + iVar1))[1]) {
        unnamed_function_5703(*(int *)(iVar2 + iVar1) + param2 * 0xe0,param3);
        iVar2 = *param1;
        uStack_80 = 0;
        auStack_88[0] = 3;
        iVar1 = param1[1];
        piStack_74 = (int *)export::_Znwm(0x18);
        *piStack_74 = 0x174328;
        piStack_74[1] = 0;
        piStack_74[2] = 0;
        iVar6 = 5;
        if (iVar1 != 1) {
          iVar6 = 4;
        }
        *(char *)((int)piStack_74 + 0x17) = (char)iVar6;
        piStack_78 = piStack_74 + 3;
        if (iVar6 != 0) {
          uVar7 = 0x13a753;
          if (iVar1 != 1) {
            uVar7 = 0x13c9b1;
          }
          memory_copy(0,0,iVar6,uVar7,piStack_78);
        }
        *(undefined1 *)(iVar6 + (int)piStack_78) = 0;
        uStack_8c = 2;
        _auStack_70 = ZEXT816(0);
        uStack_50 = 0;
        dStack_58 = (double)param2;
        uStack_60 = 2;
        _auStack_48 = ZEXT816(0);
        puStack_90 = auStack_88;
        uStack_a8 = CONCAT44(2,puStack_90);
        unnamed_function_5491(iVar2,&uStack_a8);
        piVar4 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar7 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar2 = *(int *)(uVar7 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar4 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar7 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar2 = *(int *)(uVar7 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar4 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
    }
  }
  return;
}



/* F5926   WASM index 5926  Address 0x805eae2a */

void unnamed_function_5926(undefined1 (*param1) [16])

{
  int iVar1;
  undefined1 auStack_100 [20];
  int *piStack_ec;
  int *piStack_e4;
  int *piStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_5902(auStack_100);
  unnamed_function_5446(auStack_d8,auStack_100);
  param1[3][0] = uStack_a8;
  param1[2] = auStack_b8;
  param1[1] = auStack_c8;
  *param1 = auStack_d8;
  *(undefined1 (*) [16])(param1[3] + 8) = auStack_a0;
  *(undefined1 (*) [16])(param1[4] + 8) = auStack_90;
  *(undefined8 *)(param1[5] + 8) = uStack_80;
  param1[6] = auStack_78;
  auStack_90 = ZEXT816(0);
  uStack_80 = 0;
  param1[7] = auStack_68;
  *(undefined8 *)param1[8] = uStack_58;
  *(undefined1 (*) [16])(param1[8] + 8) = auStack_50;
  *(undefined1 (*) [16])(param1[9] + 8) = auStack_40;
  *(undefined8 *)(param1[10] + 8) = uStack_30;
  param1[0xb] = auStack_28;
  param1[0xc] = auStack_18;
  auStack_68 = ZEXT816(0);
  uStack_58 = 0;
  auStack_40 = ZEXT816(0);
  uStack_30 = 0;
  auStack_18 = ZEXT816(0);
  *(undefined4 *)param1[0xd] = uStack_8;
  *(undefined4 *)(param1[0xd] + 4) = uStack_4;
  uStack_8 = 0;
  uStack_4 = 0;
  param1[0xd][8] = 1;
  unnamed_function_5330(auStack_d8);
  if ((piStack_dc != (int *)0x0) && (iVar1 = piStack_dc[1], piStack_dc[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar1 = piStack_dc[2];
    if ((iVar1 == 0) || (piStack_dc[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
    }
  }
  if ((piStack_e4 != (int *)0x0) && (iVar1 = piStack_e4[1], piStack_e4[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar1 = piStack_e4[2];
    if ((iVar1 == 0) || (piStack_e4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
    }
  }
  if ((piStack_ec != (int *)0x0) && (iVar1 = piStack_ec[1], piStack_ec[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar1 = piStack_ec[2];
    if ((iVar1 == 0) || (piStack_ec[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
    }
  }
  return;
}



/* F5927   WASM index 5927  Address 0x805eb0be */

void unnamed_function_5927(undefined1 *param1,undefined1 *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (param1[0xd0] != '\x01') {
    unnamed_function_5929(param1,param2);
    param1[0xd0] = 1;
    return;
  }
  *param1 = *param2;
  if (param1 != param2) {
    iVar3 = *(int *)(param2 + 4);
    uVar8 = *(uint *)(param2 + 8);
    iVar4 = iVar3 + uVar8 * 0x78;
    piVar5 = (int *)(param1 + 4);
    uVar6 = *(uint *)(param1 + 0xc);
    if (uVar6 < uVar8) {
      iVar7 = *piVar5;
      if (iVar7 != 0) {
        iVar2 = iVar7;
        if (*(int *)(param1 + 8) != 0) {
          iVar2 = *(int *)(param1 + 8) * 0x78 + iVar7;
          do {
            iVar2 = iVar2 + -0x78;
            iVar1 = unnamed_function_5456(iVar2);
          } while (iVar7 != iVar1);
          iVar2 = *piVar5;
        }
        *(int *)(param1 + 8) = (iVar7 - iVar2) / 0x78;
        unnamed_function_14769(iVar2);
        *(undefined4 *)(param1 + 0xc) = 0;
        piVar5[0] = 0;
        piVar5[1] = 0;
        uVar6 = 0;
      }
      if (0x2222222 < uVar8) {
code_r0x805eb362:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = uVar6 << 1;
      if (uVar6 << 1 <= uVar8) {
        uVar9 = uVar8;
      }
      uVar8 = 0x2222222;
      if (uVar6 < 0x1111111) {
        uVar8 = uVar9;
      }
      if (0x2222222 < uVar8) goto code_r0x805eb362;
      iVar2 = export::_Znwm(uVar8 * 0x78);
      *(uint *)(param1 + 0xc) = uVar8;
      *(undefined4 *)(param1 + 8) = 0;
      *piVar5 = iVar2;
      iVar7 = iVar2;
      if (iVar3 != iVar4) {
        do {
          unnamed_function_5930(iVar2,iVar3);
          iVar2 = iVar2 + 0x78;
          iVar3 = iVar3 + 0x78;
        } while (iVar3 != iVar4);
        iVar7 = *piVar5;
      }
      *(int *)(param1 + 8) = (iVar2 - iVar7) / 0x78;
    }
    else {
      iVar7 = *piVar5;
      uVar6 = *(uint *)(param1 + 8);
      if (uVar6 < uVar8) {
        if (uVar6 == 0) {
          iVar1 = 0;
          iVar2 = iVar3;
        }
        else {
          iVar2 = iVar3 + uVar6 * 0x78;
          do {
            unnamed_function_241(iVar7,iVar3);
            unnamed_function_241(iVar7 + 0x28,iVar3 + 0x28);
            unnamed_function_241(iVar7 + 0x50,iVar3 + 0x50);
            iVar7 = iVar7 + 0x78;
            iVar3 = iVar3 + 0x78;
          } while (iVar3 != iVar2);
          iVar7 = *piVar5;
          iVar1 = *(int *)(param1 + 8);
        }
        iVar3 = iVar1 * 0x78 + iVar7;
        if (iVar2 != iVar4) {
          do {
            unnamed_function_5930(iVar3,iVar2);
            iVar3 = iVar3 + 0x78;
            iVar2 = iVar2 + 0x78;
          } while (iVar2 != iVar4);
          iVar7 = *piVar5;
        }
        *(int *)(param1 + 8) = (iVar3 - iVar7) / 0x78;
      }
      else {
        iVar2 = iVar7;
        if (iVar3 != iVar4) {
          do {
            unnamed_function_241(iVar7,iVar3);
            unnamed_function_241(iVar7 + 0x28,iVar3 + 0x28);
            unnamed_function_241(iVar7 + 0x50,iVar3 + 0x50);
            iVar7 = iVar7 + 0x78;
            iVar3 = iVar3 + 0x78;
          } while (iVar3 != iVar4);
          uVar6 = *(uint *)(param1 + 8);
          iVar2 = *piVar5;
        }
        iVar3 = iVar2 + uVar6 * 0x78;
        if (iVar3 != iVar7) {
          do {
            iVar3 = iVar3 + -0x78;
            iVar4 = unnamed_function_5456(iVar3);
          } while (iVar7 != iVar4);
          iVar2 = *piVar5;
        }
        *(int *)(param1 + 8) = (iVar7 - iVar2) / 0x78;
      }
    }
    unnamed_function_5928
              (param1 + 0x10,*(int *)(param2 + 0x10),
               *(int *)(param2 + 0x10) + *(int *)(param2 + 0x14) * 0x28,*(int *)(param2 + 0x14));
  }
  unnamed_function_241(param1 + 0x20,param2 + 0x20);
  unnamed_function_241(param1 + 0x48,param2 + 0x48);
  unnamed_function_241(param1 + 0x70,param2 + 0x70);
  unnamed_function_241(param1 + 0x98,param2 + 0x98);
  param1[200] = param2[200];
  *(undefined8 *)(param1 + 0xc0) = *(undefined8 *)(param2 + 0xc0);
  return;
}



/* F5928   WASM index 5928  Address 0x805eb3ec */

void unnamed_function_5928
               (int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],uint param4)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = param1[2];
  if (param4 <= uVar2) {
    iVar7 = *param1;
    uVar2 = param1[1];
    if (uVar2 < param4) {
      if (uVar2 == 0) {
        iVar4 = 0;
        pauVar3 = param2;
      }
      else {
        iVar4 = uVar2 * 0x28;
        pauVar3 = (undefined1 (*) [16])((int)param2 + iVar4);
        do {
          unnamed_function_241(iVar7,param2);
          iVar7 = iVar7 + 0x28;
          param2 = (undefined1 (*) [16])(param2[2] + 8);
          iVar4 = iVar4 + -0x28;
        } while (iVar4 != 0);
        iVar7 = *param1;
        iVar4 = param1[1];
      }
      pauVar1 = (undefined1 (*) [16])(iVar4 * 0x28 + iVar7);
      if (pauVar3 != param3) {
        do {
          *pauVar1 = *pauVar3;
          *(undefined4 *)pauVar1[1] = *(undefined4 *)pauVar3[1];
          iVar7 = *(int *)(pauVar3[1] + 4);
          *(int *)(pauVar1[1] + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(pauVar3[1] + 8);
          iVar7 = *(int *)(pauVar3[1] + 0xc);
          *(int *)(pauVar1[1] + 0xc) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          *(undefined4 *)pauVar1[2] = *(undefined4 *)pauVar3[2];
          iVar7 = *(int *)(pauVar3[2] + 4);
          *(int *)(pauVar1[2] + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          pauVar1 = (undefined1 (*) [16])(pauVar1[2] + 8);
          pauVar3 = (undefined1 (*) [16])(pauVar3[2] + 8);
        } while (pauVar3 != param3);
        iVar7 = *param1;
      }
      param1[1] = ((int)pauVar1 - iVar7) / 0x28;
      return;
    }
    for (; param2 != param3; param2 = (undefined1 (*) [16])(param2[2] + 8)) {
      unnamed_function_241(iVar7,param2);
      iVar7 = iVar7 + 0x28;
    }
    unnamed_function_211(param1,iVar7);
    return;
  }
  if (*param1 != 0) {
    unnamed_function_211(param1,*param1);
    unnamed_function_14769(*param1);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar2 = 0;
  }
  if (param4 < 0x6666667) {
    uVar6 = uVar2 << 1;
    if (uVar2 << 1 <= param4) {
      uVar6 = param4;
    }
    uVar5 = 0x6666666;
    if (uVar2 < 0x3333333) {
      uVar5 = uVar6;
    }
    if (uVar5 < 0x6666667) {
      pauVar1 = (undefined1 (*) [16])export::_Znwm(uVar5 * 0x28);
      param1[2] = uVar5;
      param1[1] = 0;
      *param1 = (int)pauVar1;
      pauVar3 = pauVar1;
      if (param2 != param3) {
        do {
          *pauVar1 = *param2;
          *(undefined4 *)pauVar1[1] = *(undefined4 *)param2[1];
          iVar7 = *(int *)(param2[1] + 4);
          *(int *)(pauVar1[1] + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param2[1] + 8);
          iVar7 = *(int *)(param2[1] + 0xc);
          *(int *)(pauVar1[1] + 0xc) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          *(undefined4 *)pauVar1[2] = *(undefined4 *)param2[2];
          iVar7 = *(int *)(param2[2] + 4);
          *(int *)(pauVar1[2] + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          pauVar1 = (undefined1 (*) [16])(pauVar1[2] + 8);
          param2 = (undefined1 (*) [16])(param2[2] + 8);
        } while (param2 != param3);
        pauVar3 = (undefined1 (*) [16])*param1;
      }
      param1[1] = ((int)pauVar1 - (int)pauVar3) / 0x28;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F5929   WASM index 5929  Address 0x805eb6ca */

void unnamed_function_5929(undefined1 *param1,undefined1 *param2)

{
  int param1_00;
  uint uVar1;
  int param2_00;
  int param1_01;
  int iVar2;
  
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined4 *)(param1 + 4) = 0;
  *param1 = *param2;
  uVar1 = *(uint *)(param2 + 8);
  if (uVar1 != 0) {
    if (0x2222222 < uVar1) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    param2_00 = *(int *)(param2 + 4);
    param1_01 = uVar1 * 0x78;
    param1_00 = export::_Znwm(param1_01);
    *(uint *)(param1 + 0xc) = uVar1;
    *(undefined4 *)(param1 + 8) = 0;
    *(int *)(param1 + 4) = param1_00;
    iVar2 = -param1_00;
    do {
      unnamed_function_5930(param1_00,param2_00);
      iVar2 = iVar2 + -0x78;
      param1_00 = param1_00 + 0x78;
      param2_00 = param2_00 + 0x78;
      param1_01 = param1_01 + -0x78;
    } while (param1_01 != 0);
    *(int *)(param1 + 8) = -(*(int *)(param1 + 4) + iVar2) / 0x78;
  }
  unnamed_function_5931(param1 + 0x10,param2 + 0x10);
  *(undefined1 (*) [16])(param1 + 0x20) = *(undefined1 (*) [16])(param2 + 0x20);
  *(undefined4 *)(param1 + 0x30) = *(undefined4 *)(param2 + 0x30);
  iVar2 = *(int *)(param2 + 0x34);
  *(int *)(param1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x38) = *(undefined4 *)(param2 + 0x38);
  iVar2 = *(int *)(param2 + 0x3c);
  *(int *)(param1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x40) = *(undefined4 *)(param2 + 0x40);
  iVar2 = *(int *)(param2 + 0x44);
  *(int *)(param1 + 0x44) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x48) = *(undefined1 (*) [16])(param2 + 0x48);
  *(undefined4 *)(param1 + 0x58) = *(undefined4 *)(param2 + 0x58);
  iVar2 = *(int *)(param2 + 0x5c);
  *(int *)(param1 + 0x5c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x60) = *(undefined4 *)(param2 + 0x60);
  iVar2 = *(int *)(param2 + 100);
  *(int *)(param1 + 100) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x68) = *(undefined4 *)(param2 + 0x68);
  iVar2 = *(int *)(param2 + 0x6c);
  *(int *)(param1 + 0x6c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x70) = *(undefined1 (*) [16])(param2 + 0x70);
  *(undefined4 *)(param1 + 0x80) = *(undefined4 *)(param2 + 0x80);
  iVar2 = *(int *)(param2 + 0x84);
  *(int *)(param1 + 0x84) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x88) = *(undefined4 *)(param2 + 0x88);
  iVar2 = *(int *)(param2 + 0x8c);
  *(int *)(param1 + 0x8c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x90) = *(undefined4 *)(param2 + 0x90);
  iVar2 = *(int *)(param2 + 0x94);
  *(int *)(param1 + 0x94) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x98) = *(undefined1 (*) [16])(param2 + 0x98);
  *(undefined4 *)(param1 + 0xa8) = *(undefined4 *)(param2 + 0xa8);
  iVar2 = *(int *)(param2 + 0xac);
  *(int *)(param1 + 0xac) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0xb0) = *(undefined4 *)(param2 + 0xb0);
  iVar2 = *(int *)(param2 + 0xb4);
  *(int *)(param1 + 0xb4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0xb8) = *(undefined4 *)(param2 + 0xb8);
  iVar2 = *(int *)(param2 + 0xbc);
  *(int *)(param1 + 0xbc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0xc0) = *(undefined1 (*) [16])(param2 + 0xc0);
  return;
}



/* F5930   WASM index 5930  Address 0x805eb9b9 */

void unnamed_function_5930(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  int iVar1;
  
  *param1 = *param2;
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  iVar1 = *(int *)(param2[1] + 4);
  *(int *)(param1[1] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
  iVar1 = *(int *)(param2[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
  iVar1 = *(int *)(param2[2] + 4);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1[2] + 8) = *(undefined1 (*) [16])(param2[2] + 8);
  *(undefined4 *)(param1[3] + 8) = *(undefined4 *)(param2[3] + 8);
  iVar1 = *(int *)(param2[3] + 0xc);
  *(int *)(param1[3] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[4] = *(undefined4 *)param2[4];
  iVar1 = *(int *)(param2[4] + 4);
  *(int *)(param1[4] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[4] + 8) = *(undefined4 *)(param2[4] + 8);
  iVar1 = *(int *)(param2[4] + 0xc);
  *(int *)(param1[4] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param1[5] = param2[5];
  *(undefined4 *)param1[6] = *(undefined4 *)param2[6];
  iVar1 = *(int *)(param2[6] + 4);
  *(int *)(param1[6] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[6] + 8) = *(undefined4 *)(param2[6] + 8);
  iVar1 = *(int *)(param2[6] + 0xc);
  *(int *)(param1[6] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[7] = *(undefined4 *)param2[7];
  iVar1 = *(int *)(param2[7] + 4);
  *(int *)(param1[7] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F5931   WASM index 5931  Address 0x805ebb4b */

void unnamed_function_5931(int *param1,int *param2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  int iVar6;
  
  param1[0] = 0;
  param1[1] = 0;
  param1[2] = 0;
  uVar3 = param2[1];
  if (uVar3 != 0) {
    if (0x6666666 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    pauVar4 = (undefined1 (*) [16])*param2;
    pauVar5 = (undefined1 (*) [16])((int)pauVar4 + uVar3 * 0x28);
    pauVar2 = (undefined1 (*) [16])export::_Znwm(uVar3 * 0x28);
    param1[2] = uVar3;
    param1[1] = 0;
    *param1 = (int)pauVar2;
    pauVar1 = pauVar2;
    do {
      *pauVar2 = *pauVar4;
      *(undefined4 *)pauVar2[1] = *(undefined4 *)pauVar4[1];
      iVar6 = *(int *)(pauVar4[1] + 4);
      *(int *)(pauVar2[1] + 4) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(undefined4 *)(pauVar2[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
      iVar6 = *(int *)(pauVar4[1] + 0xc);
      *(int *)(pauVar2[1] + 0xc) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(undefined4 *)pauVar2[2] = *(undefined4 *)pauVar4[2];
      iVar6 = *(int *)(pauVar4[2] + 4);
      *(int *)(pauVar2[2] + 4) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      pauVar1 = (undefined1 (*) [16])(pauVar1[2] + 8);
      pauVar2 = (undefined1 (*) [16])(pauVar2[2] + 8);
      pauVar4 = (undefined1 (*) [16])(pauVar4[2] + 8);
    } while (pauVar4 != pauVar5);
    param1[1] = ((int)pauVar1 - *param1) / 0x28;
  }
  return;
}



/* F5932   WASM index 5932  Address 0x805ebc81 */

undefined4 unnamed_function_5932(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  longlong lVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param1 != 0) && (*(char *)(param1 + 0xc0c) == '\x01')) {
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      dVar3 = unnamed_function_5753(param2);
    }
    else {
      lVar4 = unnamed_function_5751(param2);
      dVar3 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar3);
    if (*(int *)(param1 + 0xc04) != 0) {
      iVar5 = *(int *)(param1 + 0xc04) * 0x30;
      piVar6 = *(int **)(param1 + 0xc00);
      do {
        if (iVar1 == *piVar6) {
          iVar1 = unnamed_function_5754(piVar6 + 2);
          if (iVar1 == 0) {
            return 0;
          }
          uStack_4 = 5;
          uStack_8 = 0x1350b1;
          uStack_10 = 0x5001350b1;
          uVar2 = unnamed_function_7014(piVar6 + 2,&uStack_10);
          iVar1 = unnamed_function_5749(uVar2);
          if (iVar1 == 0) {
            dVar3 = unnamed_function_5753(uVar2);
          }
          else {
            lVar4 = unnamed_function_5751(uVar2);
            dVar3 = (double)lVar4;
          }
          uVar2 = unnamed_function_5280(dVar3);
          return uVar2;
        }
        piVar6 = piVar6 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  return 0;
}



/* F5933   WASM index 5933  Address 0x805ebd4f */

undefined4 unnamed_function_5933(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  int *piVar5;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param1 != 0) && (*(char *)(param1 + 0xc0c) == '\x01')) {
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      param1_00 = unnamed_function_5753(param2);
    }
    else {
      lVar3 = unnamed_function_5751(param2);
      param1_00 = (double)lVar3;
    }
    iVar1 = unnamed_function_5280(param1_00);
    if (*(int *)(param1 + 0xc04) != 0) {
      iVar4 = *(int *)(param1 + 0xc04) * 0x30;
      piVar5 = *(int **)(param1 + 0xc00);
      do {
        if (iVar1 == *piVar5) {
          iVar1 = unnamed_function_5754(piVar5 + 2);
          if (iVar1 == 0) {
            return 0;
          }
          uStack_4 = 8;
          uStack_8 = 0x146f72;
          uStack_10 = 0x800146f72;
          uVar2 = unnamed_function_7014(piVar5 + 2,&uStack_10);
          uVar2 = unnamed_function_5754(uVar2);
          return uVar2;
        }
        piVar5 = piVar5 + 0xc;
        iVar4 = iVar4 + -0x30;
      } while (iVar4 != 0);
    }
  }
  return 0;
}



/* F5934   WASM index 5934  Address 0x805ebe05 */

undefined4 unnamed_function_5934(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(param2);
  if ((((param1 != 0) && (iVar1 != 0)) && (*(char *)(param1 + 0x81c) == '\x01')) &&
     (*(int *)(param1 + 0x814) != 0)) {
    iVar1 = *(int *)(param1 + 0x814) * 0xe0;
    piVar6 = *(int **)(param1 + 0x810);
    do {
      if (((char)piVar6[0x36] == '\x01') && (0 < piVar6[1])) {
        uStack_4 = 0xb;
        uStack_8 = 0x142d76;
        iVar7 = *piVar6;
        uStack_18 = 0xb00142d76;
        uVar2 = unnamed_function_7014(param2,&uStack_18);
        iVar3 = unnamed_function_5749(uVar2);
        if (iVar3 == 0) {
          dVar4 = unnamed_function_5753(uVar2);
        }
        else {
          lVar5 = unnamed_function_5751(uVar2);
          dVar4 = (double)lVar5;
        }
        iVar3 = unnamed_function_5280(dVar4);
        if (iVar3 == iVar7) {
          uStack_c = 9;
          uStack_10 = 0x153f6d;
          iVar7 = piVar6[1];
          uStack_20 = 0x900153f6d;
          uVar2 = unnamed_function_7014(param2,&uStack_20);
          iVar3 = unnamed_function_5749(uVar2);
          if (iVar3 == 0) {
            dVar4 = unnamed_function_5753(uVar2);
          }
          else {
            lVar5 = unnamed_function_5751(uVar2);
            dVar4 = (double)lVar5;
          }
          iVar3 = unnamed_function_5280(dVar4);
          if (iVar3 == iVar7) {
            return 1;
          }
        }
      }
      piVar6 = piVar6 + 0x38;
      iVar1 = iVar1 + -0xe0;
    } while (iVar1 != 0);
  }
  return 0;
}



/* F5935   WASM index 5935  Address 0x805ebf27 */

undefined4 unnamed_function_5935(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = 0;
  iVar1 = unnamed_function_5754(param2);
  if (iVar1 != 0) {
    uStack_4 = 9;
    uStack_8 = 0x154023;
    uStack_20 = 0x900154023;
    uVar2 = unnamed_function_7014(param2,&uStack_20);
    iVar1 = unnamed_function_5933(param1,uVar2);
    if (iVar1 == 0) {
      uStack_c = 9;
      uStack_10 = 0x154023;
      uStack_28 = 0x900154023;
      uVar2 = unnamed_function_7014(param2,&uStack_28);
      iVar1 = unnamed_function_5932(param1,uVar2);
      uStack_14 = 0x10;
      uStack_18 = 0x1469ff;
      uStack_30 = 0x10001469ff;
      uVar2 = unnamed_function_7014(param2,&uStack_30);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        param1_00 = unnamed_function_5753(uVar2);
      }
      else {
        lVar5 = unnamed_function_5751(uVar2);
        param1_00 = (double)lVar5;
      }
      iVar3 = unnamed_function_5280(param1_00);
      if (iVar3 <= iVar1) {
        uVar4 = unnamed_function_5934(param1,param2);
      }
    }
  }
  return uVar4;
}



/* F5936   WASM index 5936  Address 0x805ebfed */

void unnamed_function_5936(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int param2_00;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar5 = (int *)*param1;
  unnamed_function_5948(&uStack_30,param3);
  iVar6 = *piVar5;
  iVar3 = iVar6;
  if (*(char *)(iVar6 + 0xc0c) == '\x01') {
    param2_00 = *(int *)(iVar6 + 0xc00);
    if (param2_00 != 0) {
      unnamed_function_5087((int *)(iVar6 + 0xc00),param2_00);
      unnamed_function_14769(*(undefined4 *)(iVar6 + 0xc00));
      iVar3 = *piVar5;
    }
    *(undefined4 *)(iVar6 + 0xc00) = uStack_30;
    *(ulonglong *)(iVar6 + 0xc04) = CONCAT44(uStack_28,uStack_2c);
  }
  else {
    *(undefined4 *)(iVar6 + 0xc00) = uStack_30;
    *(undefined1 *)(iVar6 + 0xc0c) = 1;
    *(ulonglong *)(iVar6 + 0xc04) = CONCAT44(uStack_28,uStack_2c);
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = CONCAT31(uStack_30._1_3_,3);
  piStack_1c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1c + 0x17) = 5;
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined1 *)((int)piStack_1c + 0x11) = 0;
  *(undefined1 *)(piStack_1c + 4) = uRam00135e90;
  piStack_1c[3] = iRam00135e8c;
  uStack_34 = 1;
  _auStack_18 = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  puStack_38 = &uStack_30;
  uStack_40 = CONCAT44(1,puStack_38);
  unnamed_function_5491(iVar3,&uStack_40);
  uVar2 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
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
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((*(char *)(piVar5[4] + 8) == '\0') &&
     (iVar3 = (**(code **)((ulonglong)(uint)piVar5[3] * 4))(piVar5 + 1), iVar3 != 0)) {
    uStack_4 = 0xe;
    uStack_8 = 0x135ec4;
    uStack_28 = 0;
    uStack_24 = 0;
    piStack_20 = (int *)0x0;
    piStack_1c = (int *)0x0;
    _auStack_18 = ZEXT816(0);
    uStack_30 = CONCAT31(uStack_30._1_3_,4);
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_14._0_4_ = puVar4;
    auStack_18 = (undefined1  [4])(puVar4 + 3);
    uStack_48 = CONCAT44(uStack_4,uStack_8);
    uStack_70 = CONCAT44(uStack_2c,uStack_30);
    auStack_68._4_4_ = uStack_24;
    auStack_68._0_4_ = uStack_28;
    auStack_68._8_4_ = piStack_20;
    auStack_68._12_4_ = piStack_1c;
    uStack_50 = auStack_14._4_8_;
    uStack_58 = _auStack_18;
    unnamed_function_5354(iVar3,&uStack_48,&uStack_70);
  }
  return;
}



/* F5937   WASM index 5937  Address 0x805ec315 */

void unnamed_function_5937(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  int iVar8;
  longlong lVar9;
  double param1_00;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar10 = (undefined4 *)*param1;
  uStack_34 = 7;
  uStack_38 = 0x154025;
  uStack_d8 = 0x700154025;
  uVar4 = unnamed_function_7014(param2,&uStack_d8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  pauVar6 = (undefined1 (*) [16])unnamed_function_5949(*puVar10,iVar5);
  auStack_60 = *pauVar6;
  uStack_50 = *(undefined4 *)pauVar6[1];
  piStack_4c = *(int **)(pauVar6[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_44 = *(int **)(pauVar6[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)pauVar6[2];
  piStack_3c = *(int **)(pauVar6[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_68 = 0x146f72;
  uStack_90 = 1;
  uStack_80 = 0;
  uStack_88 = 0x3ff0000000000000;
  auStack_78 = ZEXT816(0);
  uStack_100 = 0x3ff0000000000000;
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_64 = 8;
  uStack_e0 = 0x800146f72;
  uStack_108 = CONCAT71(uStack_8f,1);
  unnamed_function_7016(auStack_60,&uStack_e0,&uStack_108);
  uVar11 = *puVar10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_20;
  _auStack_28 = auVar1 << 0x40;
  uStack_30 = 3;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar7 + 0x17) = 5;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)((int)puVar7 + 0x11) = 0;
  *(undefined1 *)(puVar7 + 4) = uRam00135e90;
  puVar7[3] = uRam00135e8c;
  uStack_94 = 1;
  _auStack_18 = ZEXT816(0);
  uStack_20._0_4_ = puVar7 + 3;
  uStack_20._4_4_ = puVar7;
  puStack_98 = &uStack_30;
  uStack_110 = CONCAT44(1,puStack_98);
  unnamed_function_5491(uVar11,&uStack_110);
  uVar11 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_14._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar11 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_14._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = *(int *)(uVar11 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar11 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (*(char *)(puVar10[4] + 8) == '\0') {
    uVar3 = CONCAT44(uVar4,puVar10 + 1);
    iVar8 = (**(code **)((ulonglong)(uint)puVar10[3] * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (iVar8 != 0) {
      uStack_9c = 0x13;
      uStack_a0 = 0x13caa8;
      uStack_cc = 1;
      uStack_20 = 0;
      auStack_28 = (undefined1  [8])(double)iVar5;
      uStack_30 = 2;
      _auStack_18 = ZEXT816(0);
      puStack_d0 = &uStack_30;
      uStack_118 = CONCAT44(1,puStack_d0);
      unnamed_function_5755(&uStack_c8,&uStack_118);
      uStack_120 = CONCAT44(uStack_9c,uStack_a0);
      uStack_148 = uStack_c8;
      auStack_140 = auStack_c0;
      auStack_130 = auStack_b0;
      unnamed_function_5354(iVar8,&uStack_120,&uStack_148);
      uVar11 = auStack_14._8_4_;
      if (((int *)auStack_14._8_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_14._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar11 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar11 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar11 = auStack_14._0_4_;
      if (((int *)auStack_14._0_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_14._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar11 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar11 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
    }
  }
  if (*(char *)(puVar10[8] + 8) == '\0') {
    uVar3 = CONCAT44(uVar4,puVar10 + 5);
    iVar5 = (**(code **)((ulonglong)(uint)puVar10[7] * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (iVar5 != 0) {
      uStack_4 = 0xe;
      uStack_8 = 0x135ec4;
      _auStack_28 = ZEXT816(0);
      _auStack_18 = ZEXT816(0);
      uStack_30 = 4;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = 0;
      *puVar10 = 0x1743b8;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      auStack_14._0_4_ = puVar10;
      auStack_18 = (undefined1  [4])(puVar10 + 3);
      uStack_150 = CONCAT44(uStack_4,uStack_8);
      uStack_178 = CONCAT71(uStack_2f,uStack_30);
      auStack_170 = _auStack_28;
      uStack_158 = auStack_14._4_8_;
      uStack_160 = _auStack_18;
      unnamed_function_5354(iVar5,&uStack_150,&uStack_178);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(CONCAT44(uVar4,piStack_4c));
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5938   WASM index 5938  Address 0x805eca2b */

void unnamed_function_5938(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined4 *puVar7;
  double dVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar10 = (undefined4 *)*param1;
  uStack_5c = 7;
  uStack_60 = 0x154025;
  uVar11 = *puVar10;
  uStack_a8 = 0x700154025;
  uVar4 = unnamed_function_7014(param2,&uStack_a8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  uVar4 = unnamed_function_5280(dVar8);
  pauVar6 = (undefined1 (*) [16])unnamed_function_5949(uVar11,uVar4);
  auStack_58 = *pauVar6;
  uStack_48 = *(undefined4 *)pauVar6[1];
  piStack_44 = *(int **)(pauVar6[1] + 4);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_3c = *(int **)(pauVar6[1] + 0xc);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = *(undefined4 *)pauVar6[2];
  piStack_34 = *(int **)(pauVar6[2] + 4);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_94 = 6;
  uStack_98 = 0x1350b7;
  uStack_64 = 5;
  uStack_68 = 0x1350b1;
  uStack_b0 = 0x6001350b7;
  uVar4 = unnamed_function_7014(param2,&uStack_b0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  uStack_90 = 2;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_d0 = 0;
  auStack_c8 = ZEXT816(0);
  dStack_d8 = (double)iVar5;
  uStack_b8 = CONCAT44(uStack_64,uStack_68);
  uStack_e0 = CONCAT71(uStack_8f,2);
  uVar11 = (undefined4)((ulonglong)dVar8 >> 0x20);
  dStack_88 = dStack_d8;
  unnamed_function_7016(auStack_58,&uStack_b8,&uStack_e0);
  uVar4 = *puVar10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_20;
  _auStack_28 = auVar1 << 0x40;
  uStack_30 = 3;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar7 + 0x17) = 5;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)((int)puVar7 + 0x11) = 0;
  *(undefined1 *)(puVar7 + 4) = uRam00135e90;
  puVar7[3] = uRam00135e8c;
  uStack_9c = 1;
  _auStack_18 = ZEXT816(0);
  uStack_20._0_4_ = puVar7 + 3;
  uStack_20._4_4_ = puVar7;
  puStack_a0 = &uStack_30;
  uStack_e8 = CONCAT44(1,puStack_a0);
  unnamed_function_5491(uVar4,&uStack_e8);
  uVar4 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar11,auStack_14._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar3);
    uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar11,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar11,auStack_14._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar3);
    uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar11,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar11,uStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar3);
    uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar11,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (*(char *)(puVar10[4] + 8) == '\0') {
    uVar3 = CONCAT44(uVar11,puVar10 + 1);
    iVar5 = (**(code **)((ulonglong)(uint)puVar10[3] * 4))(uVar3);
    uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (iVar5 != 0) {
      uStack_4 = 0xe;
      uStack_8 = 0x135ec4;
      _auStack_28 = ZEXT816(0);
      _auStack_18 = ZEXT816(0);
      uStack_30 = 4;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = 0;
      *puVar10 = 0x1743b8;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      auStack_14._0_4_ = puVar10;
      auStack_18 = (undefined1  [4])(puVar10 + 3);
      uStack_f0 = CONCAT44(uStack_4,uStack_8);
      uStack_118 = CONCAT71(uStack_2f,uStack_30);
      auStack_110 = _auStack_28;
      uStack_f8 = auStack_14._4_8_;
      uStack_100 = _auStack_18;
      unnamed_function_5354(iVar5,&uStack_f0,&uStack_118);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar11,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar11,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar11,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
    uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar11,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar11 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(CONCAT44(uVar11,piStack_44));
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5939   WASM index 5939  Address 0x805ecfa4 */

void unnamed_function_5939(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int aiStack_74 [3];
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  uStack_8 = 0x133995;
  uStack_80 = 0x1400133995;
  iVar1 = unnamed_function_5353(*param1,&uStack_80);
  if (iVar1 != 0) {
    uStack_c = 0x14;
    uStack_10 = 0x133995;
    param1_00 = *param1;
    unnamed_function_5948(aiStack_74,param3);
    unnamed_function_5462(auStack_68,aiStack_74);
    uStack_3c = 1;
    uStack_88 = CONCAT44(1,auStack_68);
    puStack_40 = auStack_68;
    unnamed_function_5755(&uStack_38,&uStack_88);
    uStack_90 = CONCAT44(uStack_c,uStack_10);
    uStack_b8 = uStack_38;
    auStack_b0 = auStack_30;
    auStack_a0 = auStack_20;
    unnamed_function_5354(param1_00,&uStack_90,&uStack_b8);
    if ((piStack_44 != (int *)0x0) &&
       (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar1 = piStack_44[2];
      if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar1 = piStack_4c[2];
      if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar1 = piStack_54[1], piStack_54[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar1 = piStack_54[2];
      if ((iVar1 == 0) || (piStack_54[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if (aiStack_74[0] != 0) {
      unnamed_function_5087(aiStack_74,aiStack_74[0]);
      unnamed_function_14769(aiStack_74[0]);
    }
  }
  return;
}



/* F5940   WASM index 5940  Address 0x805ed1ab */

void unnamed_function_5940(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  if (piVar3[1] == 0) {
    iVar4 = 0;
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar3[1]);
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
      piVar1 = (int *)0x0;
    }
    else {
      iVar4 = *piVar3;
    }
  }
  if ((char)piVar3[2] == '\0') {
    iVar4 = piVar3[3];
  }
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x24) == '\x01')) {
    uStack_4 = 0xe;
    uStack_8 = 0x135ec4;
    auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    uStack_30 = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_18._4_4_ = puVar2;
    auStack_18._0_4_ = puVar2 + 3;
    uStack_38 = CONCAT44(uStack_4,uStack_8);
    uStack_60 = CONCAT71(uStack_2f,uStack_30);
    auStack_58 = auStack_28;
    uStack_40 = uStack_10;
    uStack_48 = auStack_18;
    unnamed_function_5354(iVar4,&uStack_38,&uStack_60);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5941   WASM index 5941  Address 0x805ed32c */

void unnamed_function_5941(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5932(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F5942   WASM index 5942  Address 0x805ed36e */

void unnamed_function_5942(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  uint uVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5933(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F5943   WASM index 5943  Address 0x805ed3b1 */

void unnamed_function_5943(undefined1 *param1,int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int param1_00;
  undefined1 auStack_c8 [8];
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar8 = (int *)*param2;
  if (*(char *)(*piVar8 + 0x24) == '\0') {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
    uStack_b8 = 0;
    auStack_c8[0] = 2;
    _auStack_b0 = ZEXT816(0);
    dStack_c0 = (double)iVar5;
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_4903(auStack_28,auStack_c8);
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_b0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    iVar5 = unnamed_function_5935(piVar8[1],auStack_28);
    if (iVar5 == 0) {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    }
    else {
      uStack_2c = 0x1f;
      uStack_30 = 0x152d45;
      param1_00 = piVar8[2];
      uVar4 = unnamed_function_7012(param3,0);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar6 = unnamed_function_5753(uVar4);
      }
      else {
        lVar7 = unnamed_function_5751(uVar4);
        dVar6 = (double)lVar7;
      }
      iVar5 = unnamed_function_5280(dVar6);
      uStack_5c = 1;
      uStack_78 = 0;
      uStack_88 = 2;
      auStack_90[0] = 0x154025;
      _auStack_70 = ZEXT816(0);
      dStack_80 = (double)iVar5;
      puStack_60 = auStack_90;
      uStack_98 = CONCAT44(1,puStack_60);
      uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
      unnamed_function_5756(auStack_58,&uStack_98);
      uStack_a0 = CONCAT44(uStack_2c,uStack_30);
      unnamed_function_5370(param1_00,0x130000b3,&uStack_a0,auStack_58);
      if ((piStack_34 != (int *)0x0) &&
         (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_34[2];
        if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_3c[2];
        if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_44[2];
        if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar8 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar2 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar8 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
    }
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F5944_data_monstercard_cardKills   WASM index 5944  Address 0x805ed99f */

void unnamed_function_5944(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  undefined4 param1_00;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    param1_00 = 0;
  }
  else {
    param1_00 = *(undefined4 *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param2_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5932(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar2;
  return;
}



/* F5945_data_monstercard_cardUnlocked   WASM index 5945  Address 0x805eda89 */

void unnamed_function_5945(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  uint uVar2;
  undefined4 param1_00;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar3 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar3 == 0) {
    param1_00 = 0;
  }
  else {
    param1_00 = *(undefined4 *)(iVar3 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param2_00 = unnamed_function_7012(param3,0);
  uVar2 = unnamed_function_5933(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}



/* F5946_data_monstercard_hasCardItem   WASM index 5946  Address 0x805edb73 */

void unnamed_function_5946(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  uint uVar2;
  undefined4 param1_00;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar3 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar3 == 0) {
    param1_00 = 0;
  }
  else {
    param1_00 = *(undefined4 *)(iVar3 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param2_00 = unnamed_function_7012(param3,0);
  uVar2 = unnamed_function_5934(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}



/* F5947_data_monstercard_canUnlockCard   WASM index 5947  Address 0x805edc5d */

void unnamed_function_5947(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  uint uVar2;
  undefined4 param1_00;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar3 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar3 == 0) {
    param1_00 = 0;
  }
  else {
    param1_00 = *(undefined4 *)(iVar3 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param2_00 = unnamed_function_7012(param3,0);
  uVar2 = unnamed_function_5935(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}



/* F5948   WASM index 5948  Address 0x805edd47 */

void unnamed_function_5948(undefined8 *param1,int param2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = 0;
  if (3 < *(uint *)(param2 + 8)) {
    iVar6 = **(int **)(param2 + 4);
  }
  uStack_4 = 0x11;
  uStack_8 = 0x141a19;
  uStack_a0 = 0x1100141a19;
  iVar3 = unnamed_function_5523(&uStack_a0);
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (0 < iVar6) {
    uVar2 = 8;
    do {
      uVar4 = *(uint *)(param2 + 8);
      if (uVar4 < (iVar3 + uVar2) - 4) {
        return;
      }
      uVar5 = 0;
      if (uVar2 <= uVar4) {
        uVar5 = *(undefined4 *)(*(int *)(param2 + 4) + uVar2 + -4);
      }
      uStack_58 = 0;
      dStack_88 = 0.0;
      if (uVar2 + 4 <= uVar4) {
        dStack_88 = (double)*(int *)(*(int *)(param2 + 4) + uVar2);
      }
      uStack_80 = 0;
      _auStack_78 = ZEXT816(0);
      uStack_90 = 2;
      auStack_98[0] = 0x1350b1;
      if ((uVar2 + 8 <= uVar4) &&
         (uStack_58 = 0x3ff0000000000000, *(int *)(*(int *)(param2 + 4) + uVar2 + 4) == 0)) {
        uStack_58 = 0;
      }
      _auStack_48 = ZEXT816(0);
      uStack_50 = 0;
      uStack_34 = 2;
      uStack_60 = 1;
      uStack_68 = 0x146f72;
      puStack_38 = auStack_98;
      uStack_a8 = CONCAT44(2,puStack_38);
      unnamed_function_5756(auStack_30,&uStack_a8);
      uStack_b0 = uStack_10;
      auStack_c0 = auStack_20;
      auStack_d0 = auStack_30;
      unnamed_function_5118(param1,uVar5,auStack_d0);
      piVar1 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar5 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar7 = *(int *)(uVar5 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar1 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar5 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
        iVar7 = *(int *)(uVar5 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar1 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar6 = iVar6 + -1;
      uVar2 = iVar3 + uVar2;
    } while (iVar6 != 0);
  }
  return;
}



/* F5949   WASM index 5949  Address 0x805ee12e */

undefined4 unnamed_function_5949(int param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  if (*(char *)(param1 + 0xc0c) == '\0') {
    *(undefined1 *)(param1 + 0xc0c) = 1;
    *(undefined4 *)(param1 + 0xc08) = 0;
    *(undefined8 *)(param1 + 0xc00) = 0;
  }
  else if (*(int *)(param1 + 0xc04) != 0) {
    iVar2 = *(int *)(param1 + 0xc04) * 0x30;
    piVar3 = *(int **)(param1 + 0xc00);
    do {
      if (*piVar3 == param2) {
        return piVar3 + 2;
      }
      piVar3 = piVar3 + 0xc;
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  uStack_2c = 2;
  uStack_88 = 2;
  auStack_90[0] = 0x1350b1;
  auStack_80 = ZEXT816(0);
  _auStack_70 = ZEXT816(0);
  uStack_58 = 1;
  uStack_60 = 0x146f72;
  auStack_50 = ZEXT816(0);
  _auStack_40 = ZEXT816(0);
  puStack_30 = auStack_90;
  uStack_98 = CONCAT44(2,puStack_30);
  unnamed_function_5756(auStack_28,&uStack_98);
  uStack_a0 = uStack_8;
  auStack_b0 = auStack_18;
  auStack_c0 = auStack_28;
  unnamed_function_5118(param1 + 0xc00,param2,auStack_c0);
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_50._12_4_;
  if (((int *)auStack_50._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(auStack_50._12_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_80._12_4_;
  if (((int *)auStack_80._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (*(int *)(param1 + 0xc04) != 0) {
    iVar2 = *(int *)(param1 + 0xc04) * 0x30;
    piVar3 = *(int **)(param1 + 0xc00);
    do {
      if (param2 == *piVar3) {
        return piVar3 + 2;
      }
      piVar3 = piVar3 + 0xc;
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  return 0;
}



/* F5950   WASM index 5950  Address 0x805ee4d7 */

void unnamed_function_5950(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined4 uVar7;
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  double dStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  uStack_8 = 0x13b189;
  uStack_c8 = 0x80013b189;
  uVar3 = unnamed_function_7014(param2,&uStack_c8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_c = 0xb;
  uStack_10 = 0x141644;
  uStack_d0 = 0xb00141644;
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  iVar5 = unnamed_function_5353(*param1,&uStack_d0);
  uVar7 = *param1;
  if (iVar5 == 0) {
    uStack_14 = 0xd;
    puStack_18 = (undefined1 *)0x1378bc;
    uStack_6c = 2;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    auStack_c0[0] = 2;
    _auStack_a8 = ZEXT816(0);
    uStack_98 = 1;
    auStack_90 = ZEXT816(0);
    _auStack_80 = ZEXT816(0);
    puStack_70 = auStack_c0;
    uStack_d8 = CONCAT44(2,puStack_70);
    dStack_b8 = (double)iVar4;
    unnamed_function_5755(&uStack_68,&uStack_d8);
    uStack_e0 = CONCAT44(uStack_14,puStack_18);
    auStack_100 = auStack_60;
    auStack_f0 = auStack_50;
    unnamed_function_5359(auStack_40,uVar7,&uStack_e0,auStack_108);
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(auStack_28._4_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_28._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_28._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_30._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = uStack_30._4_4_[2];
      if ((iVar4 == 0) || (uStack_30._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_30._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar7 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar7 = auStack_90._12_4_;
    if (((int *)auStack_90._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_90._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar7 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(CONCAT44(uVar3,piStack_ac));
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    uStack_64 = 0xb;
    uStack_68 = 0x141644;
    uStack_14 = 1;
    uStack_30 = 0;
    auStack_40[0] = 2;
    _auStack_28 = ZEXT816(0);
    puStack_18 = auStack_40;
    uStack_110 = CONCAT44(1,puStack_18);
    dStack_38 = (double)iVar4;
    unnamed_function_5755(auStack_c0,&uStack_110);
    uStack_118 = CONCAT44(uStack_64,uStack_68);
    auStack_128 = _auStack_a8;
    unnamed_function_5354(uVar7,&uStack_118,auStack_140);
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar7 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_30._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F5951   WASM index 5951  Address 0x805eeb1c */

void unnamed_function_5951(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_64 = 0xb;
  uStack_68 = 0x153e57;
  uStack_4 = 10;
  uStack_8 = 0x1311c6;
  uVar6 = *param1;
  uStack_70 = 0xb00153e57;
  uVar3 = unnamed_function_7014(param2,&uStack_70);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 1;
  uStack_50 = 0;
  auStack_60[0] = 2;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5755(&uStack_30,&uStack_78);
  uStack_80 = CONCAT44(uStack_4,uStack_8);
  uStack_a8 = uStack_30;
  auStack_a0 = auStack_28;
  auStack_90 = auStack_18;
  unnamed_function_5354(uVar6,&uStack_80,&uStack_a8);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_50._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5952   WASM index 5952  Address 0x805eed22 */

void unnamed_function_5952(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8c = 9;
  uStack_90 = 0x153ea1;
  uStack_4 = 8;
  uStack_8 = 0x14634c;
  uVar7 = *param1;
  uStack_a0 = 0x900153ea1;
  uVar3 = unnamed_function_7014(param2,&uStack_a0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  uStack_94 = 7;
  uStack_98 = 0x13994a;
  uStack_78 = 0;
  auStack_88[0] = 2;
  _auStack_70 = ZEXT816(0);
  dStack_80 = (double)iVar4;
  uStack_a8 = 0x70013994a;
  uVar3 = unnamed_function_7014(param2,&uStack_a8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  uStack_34 = 2;
  uStack_50 = 0;
  uStack_60 = 2;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_88;
  uStack_b0 = CONCAT44(2,puStack_38);
  uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_5755(&uStack_30,&uStack_b0);
  uStack_b8 = CONCAT44(uStack_4,uStack_8);
  uStack_e0 = uStack_30;
  auStack_d8 = auStack_28;
  auStack_c8 = auStack_18;
  unnamed_function_5354(uVar7,&uStack_b8,&uStack_e0);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar7 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_78._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5953   WASM index 5953  Address 0x805ef09e */

void unnamed_function_5953(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1a;
  uStack_8 = 0x1506fd;
  uVar6 = *(undefined4 *)*param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 3;
  uStack_b0 = 0;
  uStack_c0 = 2;
  auStack_c8[0] = 0x153f38;
  _auStack_a8 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 2;
  uStack_98 = 0x14523e;
  _auStack_78 = ZEXT816(0);
  uStack_60 = 2;
  uStack_68 = 0x13ae30;
  auStack_58 = ZEXT816(0);
  _auStack_48 = ZEXT816(0);
  dStack_b8 = (double)iVar4;
  puStack_38 = auStack_c8;
  uStack_d0 = CONCAT44(3,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_d0);
  uStack_d8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar6,0x1300005b,&uStack_d8,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_58._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_b0._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5954   WASM index 5954  Address 0x805ef632 */

void unnamed_function_5954(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1b;
  uStack_8 = 0x152c2b;
  uVar6 = *(undefined4 *)*param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 1;
  uStack_50 = 0;
  uStack_60 = 2;
  auStack_68[0] = 0x153f38;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar6,0x1300005d,&uStack_78,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_50._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5955   WASM index 5955  Address 0x805ef939 */

void unnamed_function_5955(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  uStack_8 = 0x153da5;
  uVar6 = *(undefined4 *)*param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 2;
  uStack_80 = 0;
  uStack_90 = 2;
  auStack_98[0] = 0x153f45;
  _auStack_78 = ZEXT816(0);
  uStack_60 = 2;
  uStack_68 = 0x13ae30;
  auStack_58 = ZEXT816(0);
  _auStack_48 = ZEXT816(0);
  dStack_88 = (double)iVar4;
  puStack_38 = auStack_98;
  uStack_a0 = CONCAT44(2,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_a0);
  uStack_a8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar6,0x1300005c,&uStack_a8,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_58._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_80._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5956   WASM index 5956  Address 0x805efd86 */

void unnamed_function_5956(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  int *piVar6;
  int param1_01;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
  undefined1 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  uStack_4 = 4;
  uStack_8 = 0x145a11;
  uStack_80 = 0x400145a11;
  uVar3 = unnamed_function_7014(*piVar6 + 0xe8,&uStack_80);
  uStack_c = 7;
  uStack_10 = 0x13fc50;
  uStack_88 = 0x70013fc50;
  uVar3 = unnamed_function_7014(uVar3,&uStack_88);
  iVar4 = unnamed_function_5754(uVar3);
  if (iVar4 != 0) {
    uStack_14 = 0x18;
    uStack_18 = 0x153084;
    param1_01 = piVar6[1];
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar5;
    }
    iVar4 = unnamed_function_5280(param1_00);
    uStack_44 = 1;
    uStack_60 = 0;
    uStack_70 = 2;
    auStack_78[0] = 0x154197;
    _auStack_58 = ZEXT816(0);
    dStack_68 = (double)iVar4;
    puStack_48 = auStack_78;
    uStack_90 = CONCAT44(1,puStack_48);
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_40,&uStack_90);
    uStack_98 = CONCAT44(uStack_14,uStack_18);
    unnamed_function_5370(param1_01,0x1300005e,&uStack_98,auStack_40);
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_24[2];
      if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_2c[2];
      if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_60._4_4_))
      ;
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5957   WASM index 5957  Address 0x805f00f4 */

void unnamed_function_5957(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1f;
  uStack_8 = 0x15213c;
  uVar6 = *(undefined4 *)*param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 1;
  uStack_50 = 0;
  uStack_60 = 2;
  auStack_68[0] = 0x154086;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar6,0x13000059,&uStack_78,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_50._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5958   WASM index 5958  Address 0x805f03fb */

void unnamed_function_5958(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  double param1_00;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  double dStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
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
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [8];
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  int *piStack_148;
  int *piStack_144;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 4;
  uStack_30 = 0x145a11;
  uStack_190 = 0x400145a11;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(*param1 + 0xe8,&uStack_190);
  auStack_28 = *pauVar4;
  uStack_18 = *(undefined4 *)pauVar4[1];
  piStack_14 = *(int **)(pauVar4[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
  piStack_c = *(int **)(pauVar4[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar4[2];
  piStack_4 = *(int **)(pauVar4[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_34 = 7;
  uStack_38 = 0x13fc50;
  uStack_60 = 1;
  uStack_50 = 0;
  uStack_58 = 0x3ff0000000000000;
  auStack_48 = ZEXT816(0);
  uStack_1b8 = 0x3ff0000000000000;
  uStack_1b0 = 0;
  auStack_1a8 = ZEXT816(0);
  uStack_198 = 0x70013fc50;
  uStack_1c0 = CONCAT71(uStack_5f,1);
  unnamed_function_7016(auStack_28,&uStack_198,&uStack_1c0);
  uStack_64 = 4;
  uStack_68 = 0x145107;
  uStack_90 = 2;
  uStack_88 = 0x3ff0000000000000;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_1e8 = 0x3ff0000000000000;
  uStack_1e0 = 0;
  auStack_1d8 = ZEXT816(0);
  uStack_1c8 = 0x400145107;
  uStack_1f0 = CONCAT71(uStack_8f,2);
  unnamed_function_7016(auStack_28,&uStack_1c8,&uStack_1f0);
  uStack_94 = 4;
  uStack_98 = 0x135f12;
  uStack_c0 = 2;
  auStack_b8 = ZEXT816(0);
  auStack_a8 = ZEXT816(0);
  auStack_218 = ZEXT816(0);
  auStack_208 = ZEXT816(0);
  uStack_1f8 = 0x400135f12;
  uStack_220 = CONCAT71(uStack_bf,2);
  unnamed_function_7016(auStack_28,&uStack_1f8,&uStack_220);
  uStack_c4 = 9;
  uStack_c8 = 0x133ef2;
  dStack_248 = import::h::now();
  uStack_f0 = 2;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_240 = 0;
  auStack_238 = ZEXT816(0);
  dStack_248 = dStack_248 / 1000.0;
  uStack_228 = CONCAT44(uStack_c4,uStack_c8);
  uStack_250 = CONCAT71(uStack_ef,2);
  dStack_e8 = dStack_248;
  unnamed_function_7016(auStack_28,&uStack_228,&uStack_250);
  uStack_124 = 10;
  uStack_128 = 0x143663;
  uStack_f4 = 9;
  uStack_f8 = 0x143659;
  uStack_258 = 0xa00143663;
  uVar5 = unnamed_function_7014(param2,&uStack_258);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(param1_00);
  uStack_120 = 2;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_278 = 0;
  auStack_270 = ZEXT816(0);
  dStack_280 = (double)iVar6;
  uStack_260 = CONCAT44(uStack_f4,uStack_f8);
  uStack_288 = CONCAT71(uStack_11f,2);
  uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
  dStack_118 = dStack_280;
  unnamed_function_7016(auStack_28,&uStack_260,&uStack_288);
  iVar6 = *param1;
  uStack_150 = 0;
  auStack_158[0] = 3;
  piStack_144 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_144 + 0x17) = 4;
  *piStack_144 = 0x174328;
  piStack_144[1] = 0;
  piStack_144[2] = 0;
  *(undefined1 *)(piStack_144 + 4) = 0;
  piStack_144[3] = 0x65636172;
  uStack_12c = 1;
  _auStack_140 = ZEXT816(0);
  piStack_148 = piStack_144 + 3;
  puStack_130 = auStack_158;
  uStack_290 = CONCAT44(1,puStack_130);
  unnamed_function_5351(iVar6,&uStack_290);
  piVar1 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar6 = piStack_134[1], piStack_134[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_140._4_4_;
  if (((int *)auStack_140._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,auStack_140._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar6 = piStack_144[1], piStack_144[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_15c = 0xb;
  uStack_160 = 0x131260;
  auStack_180 = ZEXT816(0);
  _auStack_170 = ZEXT816(0);
  uStack_188 = 4;
  iVar6 = *param1;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x1743b8;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  auStack_170._4_4_ = puVar7;
  auStack_170._0_4_ = puVar7 + 3;
  uStack_298 = CONCAT44(uStack_15c,uStack_160);
  uStack_2c0 = CONCAT71(uStack_187,uStack_188);
  auStack_2b8 = auStack_180;
  uStack_2a0 = uStack_168;
  uStack_2a8 = auStack_170;
  unnamed_function_5354(iVar6,&uStack_298,&uStack_2c0);
  unnamed_function_5970(param1 + 1,0x131198,param2);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5959   WASM index 5959  Address 0x805f0bd5 */

void unnamed_function_5959(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5971(param1,0x13beb0);
  unnamed_function_5970(param1 + 4,0x13beb0,param2);
  return;
}



/* F5960   WASM index 5960  Address 0x805f0bf2 */

void unnamed_function_5960(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 param3_00;
  undefined4 uVar9;
  double dVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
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
  double dStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  double dStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [48];
  undefined1 uStack_308;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  char cStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined8 uStack_228;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined8 uStack_218;
  int *piStack_210;
  int *piStack_20c;
  undefined1 *puStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  piVar12 = (int *)*param1;
  uStack_10c = 4;
  uStack_110 = 0x145a11;
  uStack_350 = 0x400145a11;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(*piVar12 + 0xe8,&uStack_350);
  auStack_108 = *pauVar4;
  uStack_f8 = *(undefined4 *)pauVar4[1];
  piStack_f4 = *(int **)(pauVar4[1] + 4);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  uStack_f0 = *(undefined4 *)(pauVar4[1] + 8);
  piStack_ec = *(int **)(pauVar4[1] + 0xc);
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uStack_e8 = *(undefined4 *)pauVar4[2];
  piStack_e4 = *(int **)(pauVar4[2] + 4);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_144 = 10;
  uStack_148 = 0x13c9be;
  uStack_114 = 7;
  uStack_118 = 0x13c9b6;
  uStack_358 = 0xa0013c9be;
  uVar5 = unnamed_function_7014(param2,&uStack_358);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uStack_140 = 2;
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_378 = 0;
  auStack_370 = ZEXT816(0);
  dStack_380 = (double)iVar6;
  uStack_360 = CONCAT44(uStack_114,uStack_118);
  uStack_388 = CONCAT71(uStack_13f,2);
  dStack_138 = dStack_380;
  unnamed_function_7016(auStack_108,&uStack_360,&uStack_388);
  uStack_17c = 0xf;
  uStack_180 = 0x1319e5;
  uStack_14c = 0xc;
  uStack_150 = 0x1319d8;
  uStack_390 = 0xf001319e5;
  uVar5 = unnamed_function_7014(param2,&uStack_390);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uStack_178 = 2;
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  uStack_3b0 = 0;
  auStack_3a8 = ZEXT816(0);
  dStack_3b8 = (double)iVar6;
  uStack_398 = CONCAT44(uStack_14c,uStack_150);
  uStack_3c0 = CONCAT71(uStack_177,2);
  dStack_170 = dStack_3b8;
  unnamed_function_7016(auStack_108,&uStack_398,&uStack_3c0);
  uStack_1b4 = 0xb;
  uStack_1b8 = 0x142a8e;
  uStack_184 = 8;
  uStack_188 = 0x142a85;
  uStack_3c8 = 0xb00142a8e;
  uVar5 = unnamed_function_7014(param2,&uStack_3c8);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uStack_1b0 = 2;
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_3e8 = 0;
  auStack_3e0 = ZEXT816(0);
  dStack_3f0 = (double)iVar6;
  uStack_3d0 = CONCAT44(uStack_184,uStack_188);
  uStack_3f8 = CONCAT71(uStack_1af,2);
  dStack_1a8 = dStack_3f0;
  unnamed_function_7016(auStack_108,&uStack_3d0,&uStack_3f8);
  uStack_1ec = 10;
  uStack_1f0 = 0x1436c5;
  uStack_1bc = 7;
  uStack_1c0 = 0x1436a1;
  uStack_400 = 0xa001436c5;
  uVar5 = unnamed_function_7014(param2,&uStack_400);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uStack_1e8 = 2;
  uStack_1d8 = 0;
  auStack_1d0 = ZEXT816(0);
  uStack_420 = 0;
  auStack_418 = ZEXT816(0);
  dStack_428 = (double)iVar6;
  uStack_408 = CONCAT44(uStack_1bc,uStack_1c0);
  uStack_430 = CONCAT71(uStack_1e7,2);
  uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
  dStack_1e0 = dStack_428;
  unnamed_function_7016(auStack_108,&uStack_408,&uStack_430);
  iVar6 = *piVar12;
  dStack_d8 = 0.0;
  uStack_e0 = 3;
  piStack_cc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_cc + 0x17) = 4;
  *piStack_cc = 0x174328;
  piStack_cc[1] = 0;
  piStack_cc[2] = 0;
  *(undefined1 *)(piStack_cc + 4) = 0;
  piStack_cc[3] = 0x65636172;
  uStack_1f4 = 1;
  piStack_c8 = (int *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = piStack_cc + 3;
  puStack_1f8 = &uStack_e0;
  uStack_438 = CONCAT44(1,puStack_1f8);
  unnamed_function_5351(iVar6,&uStack_438);
  piVar7 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar7 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar7 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar5,piStack_cc));
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uStack_1fc = 0xd;
  uStack_200 = 0x137ae4;
  uStack_440 = 0xd00137ae4;
  uVar5 = unnamed_function_7014(param2,&uStack_440);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  piStack_c8 = (int *)0x0;
  piStack_c4 = (int *)0x0;
  iVar13 = piVar12[1];
  *(undefined1 *)(iVar13 + 0x508) = 1;
  uStack_e0 = 2;
  dStack_d8 = (double)iVar6;
  uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
  unnamed_function_240(iVar13 + 0x510,&uStack_e0);
  piVar7 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar7 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar7 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  iVar6 = piVar12[1];
  dStack_d8 = 0.0;
  uStack_e0 = 3;
  piVar7 = (int *)export::_Znwm(0x18);
  *piVar7 = 0x174328;
  piVar7[1] = 0;
  piVar7[2] = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  piVar7[4] = 0xc;
  piVar7[5] = -0x7ffffff0;
  piVar7[3] = (int)puVar8;
  *(undefined1 *)((int)puVar8 + 0xc) = 0;
  *(undefined4 *)(puVar8 + 1) = uRam00137abb;
  *puVar8 = uRam00137ab3;
  uStack_204 = 1;
  piStack_d0 = piVar7 + 3;
  piStack_c8 = (int *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  puStack_208 = &uStack_e0;
  uStack_448 = CONCAT44(1,puStack_208);
  piStack_cc = piVar7;
  unnamed_function_5491(iVar6,&uStack_448);
  piVar7 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar7 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar7 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar5,piStack_cc));
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uStack_234 = 10;
  uStack_238 = 0x13b6f1;
  uStack_450 = 0xa0013b6f1;
  uVar5 = unnamed_function_7014(param2,&uStack_450);
  iVar6 = unnamed_function_5754(uVar5);
  if (iVar6 == 0) {
    uStack_218 = 0;
    uStack_228 = 0;
    uStack_220 = 0;
    piStack_21c = (int *)0x0;
    uStack_230 = 5;
    piStack_20c = (int *)export::_Znwm(0x18);
    piStack_20c[5] = 0;
    *piStack_20c = 0x174360;
    *(undefined1 (*) [16])(piStack_20c + 1) = ZEXT816(0);
    piStack_210 = piStack_20c + 3;
  }
  else {
    uStack_23c = 10;
    uStack_240 = 0x13b6f1;
    uStack_458 = 0xa0013b6f1;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_458);
    auVar14 = *pauVar4;
    uStack_230 = auVar14[0];
    uStack_22f = auVar14._1_7_;
    uStack_228 = auVar14._8_8_;
    uStack_220 = *(undefined4 *)pauVar4[1];
    piStack_21c = *(int **)(pauVar4[1] + 4);
    if (piStack_21c != (int *)0x0) {
      piStack_21c[1] = piStack_21c[1] + 1;
    }
    iVar6 = *(int *)(pauVar4[1] + 0xc);
    uStack_218 = *(undefined8 *)(pauVar4[1] + 8);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    piStack_210 = *(int **)pauVar4[2];
    piStack_20c = *(int **)(pauVar4[2] + 4);
    if (piStack_20c != (int *)0x0) {
      piStack_20c[1] = piStack_20c[1] + 1;
    }
  }
  uStack_244 = 3;
  uStack_248 = 0x152138;
  uStack_460 = 0x300152138;
  uVar5 = unnamed_function_7014(&uStack_230,&uStack_460);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
  if (iVar6 != 4) {
    uStack_24c = 8;
    uStack_250 = 0x13ae65;
    uStack_468 = 0x80013ae65;
    uVar5 = unnamed_function_7014(&uStack_230,&uStack_468);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar10 = unnamed_function_5753(uVar5);
    }
    else {
      lVar11 = unnamed_function_5751(uVar5);
      dVar10 = (double)lVar11;
    }
    iVar6 = unnamed_function_5280(dVar10);
    uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
    if (-1 < iVar6) {
      uStack_254 = 8;
      uStack_258 = 0x13ae65;
      iVar13 = piVar12[1];
      uStack_470 = 0x80013ae65;
      uVar5 = unnamed_function_7014(&uStack_230,&uStack_470);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar10 = unnamed_function_5753(uVar5);
      }
      else {
        lVar11 = unnamed_function_5751(uVar5);
        dVar10 = (double)lVar11;
      }
      param3_00 = unnamed_function_5280(dVar10);
      uStack_33c = 5;
      uStack_340 = 0x13b53d;
      uStack_478 = 0x50013b53d;
      uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
      uVar9 = unnamed_function_7014(&uStack_230,&uStack_478);
      unnamed_function_5689(auStack_338,uVar9);
      uVar2 = uStack_264;
      uVar1 = uStack_28c;
      uVar9 = uStack_2b4;
      uStack_e0 = 0;
      cStack_8 = cStack_260 == '\x01';
      if ((bool)cStack_8) {
        uStack_b0 = uStack_308;
        uStack_c0 = auStack_338._32_4_;
        piStack_bc = auStack_338._36_4_;
        uStack_b8 = auStack_338._40_8_;
        piStack_d0 = auStack_338._16_4_;
        piStack_cc = auStack_338._20_4_;
        piStack_c8 = auStack_338._24_4_;
        piStack_c4 = auStack_338._28_4_;
        uStack_e0 = auStack_338[0];
        uStack_df = auStack_338._1_7_;
        dStack_d8 = auStack_338._8_8_;
        auStack_a8 = auStack_300;
        auStack_98 = auStack_2f0;
        auStack_2f0 = ZEXT816(0);
        uStack_88 = uStack_2e0;
        uStack_2e0 = 0;
        auStack_80 = auStack_2d8;
        auStack_70 = auStack_2c8;
        uStack_60 = uStack_2b8;
        uStack_2b8 = 0;
        uStack_2b4 = 0;
        uStack_5c = uVar9;
        auStack_58 = auStack_2b0;
        auStack_48 = auStack_2a0;
        uStack_38 = uStack_290;
        uStack_290 = 0;
        uStack_28c = 0;
        uStack_34 = uVar1;
        auStack_30 = auStack_288;
        auStack_20 = auStack_278;
        uStack_10 = uStack_268;
        uStack_268 = 0;
        uStack_264 = 0;
        uStack_c = uVar2;
        auStack_2c8 = ZEXT816(0);
        auStack_2a0 = ZEXT816(0);
        auStack_278 = ZEXT816(0);
      }
      unnamed_function_5701(iVar13,1,param3_00,&uStack_e0);
      if (cStack_8 == '\x01') {
        unnamed_function_5330(&uStack_e0);
      }
      if (cStack_260 == '\x01') {
        unnamed_function_5330(auStack_338);
      }
      uStack_344 = 0xb;
      uStack_348 = 0x12e617;
      dStack_d8 = 0.0;
      piStack_d0 = (int *)0x0;
      piStack_cc = (int *)0x0;
      piStack_c8 = (int *)0x0;
      piStack_c4 = (int *)0x0;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      uStack_e0 = 4;
      iVar6 = *piVar12;
      piStack_c4 = (int *)export::_Znwm(0x18);
      piStack_c4[5] = 0;
      *piStack_c4 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
      piStack_c8 = piStack_c4 + 3;
      uStack_480 = CONCAT44(uStack_344,uStack_348);
      uStack_4a8 = CONCAT71(uStack_df,uStack_e0);
      auStack_4a0._8_4_ = piStack_d0;
      auStack_4a0._0_8_ = dStack_d8;
      auStack_4a0._12_4_ = piStack_cc;
      uStack_488 = CONCAT44(piStack_bc,uStack_c0);
      uStack_490 = CONCAT44(piStack_c4,piStack_c8);
      unnamed_function_5354(iVar6,&uStack_480,&uStack_4a8);
    }
  }
  unnamed_function_5971(piVar12 + 2,0x14628e);
  unnamed_function_5970(piVar12 + 3,0x14628e,param2);
  piVar12 = piStack_20c;
  if ((piStack_20c != (int *)0x0) &&
     (iVar6 = piStack_20c[1], piStack_20c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_20c);
    (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = uStack_218._4_4_;
  if ((uStack_218._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_218._4_4_[1], uStack_218._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,uStack_218._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_218._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar6 = piStack_21c[1], piStack_21c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_21c);
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar12 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(CONCAT44(uVar5,piStack_f4));
    iVar6 = piVar12[2];
    if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return;
}



/* F5961   WASM index 5961  Address 0x805f1ccb */

void unnamed_function_5961(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5971(param1,0x13bfa3);
  unnamed_function_5970(param1 + 4,0x13bfa3,param2);
  return;
}



/* F5962   WASM index 5962  Address 0x805f1ce7 */

void unnamed_function_5962(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5971(param1,0x13c1d4);
  unnamed_function_5970(param1 + 4,0x13c1d4,param2);
  return;
}



/* F5963   WASM index 5963  Address 0x805f1d03 */

void unnamed_function_5963(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5971(param1,0x13bf59);
  unnamed_function_5970(param1 + 4,0x13bf59,param2);
  return;
}



/* F5964   WASM index 5964  Address 0x805f1d20 */

void unnamed_function_5964(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  int param1_00;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 4;
  uStack_30 = 0x145a11;
  uStack_e0 = 0x400145a11;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(*param1 + 0xe8,&uStack_e0);
  auStack_28 = *pauVar4;
  uStack_18 = *(undefined4 *)pauVar4[1];
  piStack_14 = *(int **)(pauVar4[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
  piStack_c = *(int **)(pauVar4[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar4[2];
  piStack_4 = *(int **)(pauVar4[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_64 = 0xe;
  uStack_68 = 0x1337a3;
  uStack_34 = 4;
  uStack_38 = 0x135f12;
  uStack_e8 = 0xe001337a3;
  uVar5 = unnamed_function_7014(param2,&uStack_e8);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(dVar7);
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_108 = 0;
  auStack_100 = ZEXT816(0);
  dStack_110 = (double)iVar6;
  uStack_f0 = CONCAT44(uStack_34,uStack_38);
  uStack_118 = CONCAT71(uStack_5f,2);
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  dStack_58 = dStack_110;
  unnamed_function_7016(auStack_28,&uStack_f0,&uStack_118);
  iVar6 = *param1;
  uStack_90 = 0;
  uStack_98 = 3;
  piStack_84 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_84 + 0x17) = 4;
  *piStack_84 = 0x174328;
  piStack_84[1] = 0;
  piStack_84[2] = 0;
  *(undefined1 *)(piStack_84 + 4) = 0;
  piStack_84[3] = 0x65636172;
  uStack_6c = 1;
  _auStack_80 = ZEXT816(0);
  piStack_88 = piStack_84 + 3;
  puStack_70 = &uStack_98;
  uStack_120 = CONCAT44(1,puStack_70);
  unnamed_function_5351(iVar6,&uStack_120);
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,auStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(CONCAT44(uVar5,piStack_84));
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_d4 = 8;
  uStack_d8 = 0x154197;
  uStack_9c = 9;
  uStack_a0 = 0x145e11;
  param1_00 = *param1;
  uStack_128 = 0x800154197;
  uVar5 = unnamed_function_7014(param2,&uStack_128);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar7 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    dVar7 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(dVar7);
  uStack_a4 = 1;
  uStack_c0 = 0;
  auStack_d0[0] = 2;
  _auStack_b8 = ZEXT816(0);
  dStack_c8 = (double)iVar6;
  puStack_a8 = auStack_d0;
  uStack_130 = CONCAT44(1,puStack_a8);
  uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_5755(&uStack_98,&uStack_130);
  uStack_138 = CONCAT44(uStack_9c,uStack_a0);
  uStack_160 = CONCAT71(uStack_97,uStack_98);
  auStack_158._8_4_ = piStack_88;
  auStack_158._0_8_ = uStack_90;
  auStack_158._12_4_ = piStack_84;
  auStack_148 = _auStack_80;
  unnamed_function_5354(param1_00,&uStack_138,&uStack_160);
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,auStack_b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,uStack_c0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5965   WASM index 5965  Address 0x805f236c */

void unnamed_function_5965(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 auStack_1b0 [2];
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [12];
  int *piStack_184;
  undefined4 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [20];
  int *piStack_104;
  int *piStack_fc;
  int *piStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  uStack_8 = 0x13bda2;
  uStack_1c0 = 0x100013bda2;
  iVar2 = unnamed_function_5353(*param1,&uStack_1c0);
  if (iVar2 != 0) {
    _auStack_18 = ZEXT816(0);
    uStack_28 = 0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    uStack_30 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_14._0_4_ = puVar3;
    auStack_18 = (undefined1  [4])(puVar3 + 3);
    _auStack_40 = ZEXT816(0);
    uStack_50 = 0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_58 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    uStack_5c = 7;
    uStack_60 = 0x142a73;
    auStack_3c._0_4_ = puVar3;
    auStack_40 = (undefined1  [4])(puVar3 + 3);
    uStack_1c8 = 0x700142a73;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_1c8);
    piVar7 = (int *)0x1c0b78;
    if (*pcVar4 == '\x04') {
      piVar7 = *(int **)(pcVar4 + 0x18);
    }
    if (piVar7[1] != 0) {
      iVar8 = piVar7[1] * 0x28;
      iVar2 = *piVar7;
      do {
        unnamed_function_5972(auStack_88,iVar2);
        uStack_1d0 = uStack_68;
        auStack_1e0 = auStack_78;
        auStack_1f0 = auStack_88;
        iVar2 = iVar2 + 0x28;
        unnamed_function_7013(&uStack_30,auStack_1f0);
        iVar8 = iVar8 + -0x28;
      } while (iVar8 != 0);
    }
    uStack_8c = 8;
    uStack_90 = 0x142a85;
    uStack_1f8 = 0x800142a85;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_1f8);
    piVar7 = (int *)0x1c0b78;
    if (*pcVar4 == '\x04') {
      piVar7 = *(int **)(pcVar4 + 0x18);
    }
    if (piVar7[1] != 0) {
      iVar8 = piVar7[1] * 0x28;
      iVar2 = *piVar7;
      do {
        unnamed_function_5972(auStack_b8,iVar2);
        uStack_200 = uStack_98;
        auStack_210 = auStack_a8;
        auStack_220 = auStack_b8;
        iVar2 = iVar2 + 0x28;
        unnamed_function_7013(&uStack_58,auStack_220);
        iVar8 = iVar8 + -0x28;
      } while (iVar8 != 0);
    }
    uStack_1b4 = 6;
    uStack_1b8 = 0x154086;
    uStack_bc = 0x10;
    uStack_c0 = 0x13bda2;
    uVar9 = *param1;
    uStack_228 = 0x600154086;
    uVar5 = unnamed_function_7014(param2,&uStack_228);
    iVar2 = unnamed_function_5749(uVar5);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar6 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar6;
    }
    iVar2 = unnamed_function_5280(param1_00);
    uStack_198 = 0;
    uStack_1a8 = 2;
    auStack_1b0[0] = 0x147931;
    _auStack_190 = ZEXT816(0);
    uStack_180 = 0x142a73;
    dStack_1a0 = (double)iVar2;
    auStack_178._1_7_ = uStack_2f;
    auStack_178[0] = uStack_30;
    auStack_178._8_8_ = uStack_28;
    uStack_168 = uStack_20;
    piStack_164 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_160 = auStack_18;
    piStack_15c = (int *)auStack_14._0_4_;
    if ((int *)auStack_14._0_4_ != (int *)0x0) {
      *(int *)(auStack_14._0_4_ + 4) = *(int *)(auStack_14._0_4_ + 4) + 1;
    }
    uStack_158 = auStack_14._4_4_;
    piStack_154 = (int *)auStack_14._8_4_;
    if ((int *)auStack_14._8_4_ != (int *)0x0) {
      *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
    }
    uStack_150 = 0x142a85;
    auStack_148._1_7_ = uStack_57;
    auStack_148[0] = uStack_58;
    auStack_148._8_8_ = uStack_50;
    uStack_138 = uStack_48;
    piStack_134 = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_130 = auStack_40;
    piStack_12c = (int *)auStack_3c._0_4_;
    if ((int *)auStack_3c._0_4_ != (int *)0x0) {
      *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
    }
    uStack_128 = auStack_3c._4_4_;
    piStack_124 = (int *)auStack_3c._8_4_;
    if ((int *)auStack_3c._8_4_ != (int *)0x0) {
      *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
    }
    uStack_11c = 3;
    puStack_120 = auStack_1b0;
    uStack_230 = CONCAT44(3,puStack_120);
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_118,&uStack_230);
    uStack_ec = 1;
    uStack_238 = CONCAT44(1,auStack_118);
    puStack_f0 = auStack_118;
    unnamed_function_5755(&uStack_e8,&uStack_238);
    uStack_240 = CONCAT44(uStack_bc,uStack_c0);
    uStack_268 = uStack_e8;
    auStack_260 = auStack_e0;
    auStack_250 = auStack_d0;
    unnamed_function_5354(uVar9,&uStack_240,&uStack_268);
    if ((piStack_f4 != (int *)0x0) &&
       (iVar2 = piStack_f4[1], piStack_f4[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_f4[2];
      if ((iVar2 == 0) || (piStack_f4[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar2 = piStack_fc[1], piStack_fc[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_fc[2];
      if ((iVar2 == 0) || (piStack_fc[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_104 != (int *)0x0) &&
       (iVar2 = piStack_104[1], piStack_104[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_104[2];
      if ((iVar2 == 0) || (piStack_104[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar2 = piStack_124[1], piStack_124[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar2 = piStack_12c[1], piStack_12c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_12c);
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar2 = piStack_134[1], piStack_134[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar2 = piStack_154[1], piStack_154[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar2 = piStack_15c[1], piStack_15c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_15c);
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar2 = piStack_164[1], piStack_164[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_164);
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_184;
    if ((piStack_184 != (int *)0x0) &&
       (iVar2 = piStack_184[1], piStack_184[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_184);
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = auStack_190._4_4_;
    if (((int *)auStack_190._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,auStack_190._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar9 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar9 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = uStack_198._4_4_;
    if ((uStack_198._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,uStack_198._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,auStack_3c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar9 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar9 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,auStack_3c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar9 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar9 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = auStack_14._8_4_;
    if (((int *)auStack_14._8_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,auStack_14._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar9 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar9 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = auStack_14._0_4_;
    if (((int *)auStack_14._0_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(uVar5,auStack_14._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar9 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar9 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar5,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar7 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar5,piStack_1c));
      iVar2 = piVar7[2];
      if ((iVar2 == 0) || (piVar7[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  return;
}



/* F5966_Race_time_from_start   WASM index 5966  Address 0x805f2e74 */

double unnamed_function_5966(int param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param1_00;
  double dVar3;
  double dVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  if (param1 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x145a11;
    uStack_20 = 0x400145a11;
    uVar1 = unnamed_function_7014(param1 + 0xe8,&uStack_20);
    iVar2 = unnamed_function_5754(uVar1);
    if (iVar2 != 0) {
      uStack_c = 7;
      uStack_10 = 0x13fc50;
      uStack_28 = 0x70013fc50;
      param1_00 = unnamed_function_7014(uVar1,&uStack_28);
      iVar2 = unnamed_function_5754(param1_00);
      if (iVar2 != 0) {
        dVar3 = import::h::now();
        uStack_14 = 9;
        uStack_18 = 0x133ef2;
        uStack_30 = 0x900133ef2;
        uVar1 = unnamed_function_7014(uVar1,&uStack_30);
        dVar4 = unnamed_function_5753(uVar1);
        dVar4 = dVar3 / 1000.0 - dVar4;
      }
    }
  }
  return dVar4;
}



/* F5967_Race_countdown   WASM index 5967  Address 0x805f2f27 */

double unnamed_function_5967(int param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param1_00;
  double dVar3;
  double dVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar3 = 0.0;
  if (param1 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x145a11;
    uStack_20 = 0x400145a11;
    uVar1 = unnamed_function_7014(param1 + 0xe8,&uStack_20);
    iVar2 = unnamed_function_5754(uVar1);
    if (iVar2 != 0) {
      uStack_c = 7;
      uStack_10 = 0x13fc50;
      uStack_28 = 0x70013fc50;
      param1_00 = unnamed_function_7014(uVar1,&uStack_28);
      iVar2 = unnamed_function_5754(param1_00);
      if (iVar2 != 0) {
        uStack_14 = 9;
        uStack_18 = 0x143659;
        uStack_30 = 0x900143659;
        uVar1 = unnamed_function_7014(uVar1,&uStack_30);
        dVar3 = unnamed_function_5753(uVar1);
        dVar4 = unnamed_function_5966(param1);
        dVar3 = dVar3 - dVar4;
      }
    }
  }
  return dVar3;
}



/* F5968_data_racing_raceElapsed   WASM index 5968  Address 0x805f2fd2 */

void unnamed_function_5968(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int *piVar1;
  double dVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  param1_00 = uRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  dVar2 = unnamed_function_5966(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5969_data_racing_raceRemaining   WASM index 5969  Address 0x805f30a7 */

void unnamed_function_5969(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int *piVar1;
  double dVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  param1_00 = uRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  dVar2 = unnamed_function_5967(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5970   WASM index 5970  Address 0x805f317c */

void unnamed_function_5970(undefined4 *param1,undefined4 param2,undefined1 (*param3) [16])

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x132745;
  uVar5 = *param1;
  uStack_4 = 0xc;
  uStack_80 = 0;
  auStack_88[0] = 3;
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)piVar1 + 0x17) = (char)uVar2;
      piVar3 = piVar1 + 3;
    }
    else {
      piVar3 = (int *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      piVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      piVar1[4] = uVar2;
      piVar1[3] = (int)piVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,piVar3);
    }
    *(undefined1 *)((int)piVar3 + uVar2) = 0;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piVar1 + 3;
    piStack_74 = piVar1;
    iVar4 = unnamed_function_5754(param3);
    if (iVar4 == 0) {
      uStack_48 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_60 = 5;
      piStack_3c = (int *)export::_Znwm(0x18);
      piStack_3c[5] = 0;
      *piStack_3c = 0x174360;
      *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
      piStack_40 = piStack_3c + 3;
    }
    else {
      auVar6 = *param3;
      uStack_60 = auVar6[0];
      uStack_5f = auVar6._1_7_;
      uStack_58 = auVar6._8_8_;
      uStack_50 = *(undefined4 *)param3[1];
      piStack_4c = *(int **)(param3[1] + 4);
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      iVar4 = *(int *)(param3[1] + 0xc);
      uStack_48 = *(undefined8 *)(param3[1] + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      piStack_40 = *(int **)param3[2];
      piStack_3c = *(int **)(param3[2] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
    }
    uStack_34 = 2;
    puStack_38 = auStack_88;
    uStack_90 = CONCAT44(2,puStack_38);
    unnamed_function_5755(&uStack_30,&uStack_90);
    uStack_98 = CONCAT44(uStack_4,uStack_8);
    uStack_c0 = uStack_30;
    auStack_b8 = auStack_28;
    auStack_a8 = auStack_18;
    unnamed_function_5354(uVar5,&uStack_98,&uStack_c0);
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar5 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5971   WASM index 5971  Address 0x805f35da */

void unnamed_function_5971(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 4;
  uStack_30 = 0x145a11;
  uStack_d0 = 0x400145a11;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(*param1 + 0xe8,&uStack_d0);
  auStack_28 = *pauVar2;
  uStack_18 = *(undefined4 *)pauVar2[1];
  piStack_14 = *(int **)(pauVar2[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_c = *(int **)(pauVar2[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar2[2];
  piStack_4 = *(int **)(pauVar2[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_34 = 7;
  uStack_38 = 0x13fc50;
  uStack_60 = 1;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  auStack_f8 = ZEXT816(0);
  auStack_e8 = ZEXT816(0);
  uStack_d8 = 0x70013fc50;
  uStack_100 = CONCAT71(uStack_5f,1);
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  iVar6 = *param1;
  uStack_88 = 0;
  auStack_90[0] = 3;
  piStack_7c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_7c + 0x17) = 4;
  *piStack_7c = 0x174328;
  piStack_7c[1] = 0;
  piStack_7c[2] = 0;
  *(undefined1 *)(piStack_7c + 4) = 0;
  piStack_7c[3] = 0x65636172;
  uStack_64 = 1;
  _auStack_78 = ZEXT816(0);
  piStack_80 = piStack_7c + 3;
  puStack_68 = auStack_90;
  uStack_108 = CONCAT44(1,puStack_68);
  unnamed_function_5351(iVar6,&uStack_108);
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_94 = 10;
  uStack_98 = 0x138839;
  iVar6 = *param1;
  uStack_88 = 0;
  auStack_90[0] = 3;
  piVar3 = (int *)export::_Znwm(0x18);
  *piVar3 = 0x174328;
  piVar3[1] = 0;
  piVar3[2] = 0;
  uVar4 = unnamed_function_14745(param2);
  if (uVar4 < 0x7fffffef) {
    if (uVar4 < 0xb) {
      *(char *)((int)piVar3 + 0x17) = (char)uVar4;
      piVar5 = piVar3 + 3;
    }
    else {
      piVar5 = (int *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      piVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      piVar3[4] = uVar4;
      piVar3[3] = (int)piVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param2,piVar5);
    }
    *(undefined1 *)((int)piVar5 + uVar4) = 0;
    uStack_c4 = 1;
    _auStack_78 = ZEXT816(0);
    puStack_c8 = auStack_90;
    uStack_110 = CONCAT44(1,puStack_c8);
    piStack_80 = piVar3 + 3;
    piStack_7c = piVar3;
    unnamed_function_5755(&uStack_c0,&uStack_110);
    uStack_118 = CONCAT44(uStack_94,uStack_98);
    uStack_140 = uStack_c0;
    auStack_138 = auStack_b8;
    auStack_128 = auStack_a8;
    unnamed_function_5354(iVar6,&uStack_118,&uStack_140);
    piVar3 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar1 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar3 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5972   WASM index 5972  Address 0x805f3c42 */

void unnamed_function_5972(undefined4 param1,undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  double dVar6;
  longlong lVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  undefined8 uVar13;
  int iVar14;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined3 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int aiStack_10c [7];
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined4 uStack_2f;
  undefined3 uStack_2b;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)0x0;
  uVar8 = 0;
  uVar10 = 0;
  uVar13 = 0;
  iVar2 = unnamed_function_5754(param2);
  if (iVar2 == 0) {
    uStack_f0 = 2;
    aiStack_10c[5] = 0x146629;
    auStack_e8 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
    uStack_c0 = 2;
    uStack_c8 = 0x142a6d;
    auStack_b8 = ZEXT816(0);
    auStack_a8 = ZEXT816(0);
    uStack_90 = 2;
    uStack_98 = 0x13c98f;
    auStack_88 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    uStack_68 = 0x145cbd;
    uStack_60 = 2;
    auStack_48 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
code_r0x805f404b:
    piVar5 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar5 + 0x17) = 0;
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    *(undefined1 *)(piVar5 + 3) = 0;
    piStack_20 = piVar5 + 3;
    uStack_30 = 3;
  }
  else {
    aiStack_10c[4] = 6;
    aiStack_10c[3] = 0x15415b;
    uStack_138 = 0x60015415b;
    uVar3 = unnamed_function_7014(param2,&uStack_138);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    aiStack_10c[2] = 6;
    aiStack_10c[1] = 0x142aa1;
    uStack_f0 = 2;
    aiStack_10c[5] = 0x146629;
    auStack_d8 = ZEXT816(0);
    auStack_e8._8_8_ = 0;
    auStack_e8._0_8_ = (double)iVar2;
    uStack_140 = 0x600142aa1;
    uVar3 = unnamed_function_7014(param2,&uStack_140);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    aiStack_10c[0] = 5;
    uStack_110 = 0x13c9c9;
    uStack_c0 = 2;
    uStack_c8 = 0x142a6d;
    auStack_a8 = ZEXT816(0);
    auStack_b8._8_8_ = 0;
    auStack_b8._0_8_ = (double)iVar2;
    uStack_148 = 0x50013c9c9;
    uVar3 = unnamed_function_7014(param2,&uStack_148);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_114 = 7;
    uStack_118 = 0x145cef;
    uStack_90 = 2;
    uStack_98 = 0x13c98f;
    auStack_78 = ZEXT816(0);
    auStack_88._8_8_ = 0;
    auStack_88._0_8_ = (double)iVar2;
    uStack_150 = 0x700145cef;
    uVar3 = unnamed_function_7014(param2,&uStack_150);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_124 = 0xc;
    uStack_128 = 0x143acb;
    uStack_60 = 2;
    uStack_68 = 0x145cbd;
    auStack_48 = ZEXT816(0);
    auStack_58._8_8_ = 0;
    auStack_58._0_8_ = (double)iVar2;
    uStack_158 = 0xc00143acb;
    in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
    uVar3 = unnamed_function_7014(param2,&uStack_158);
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 == 0) goto code_r0x805f404b;
    uStack_12c = 0xc;
    uStack_130 = 0x143acb;
    uStack_160 = 0xc00143acb;
    puVar4 = (undefined1 *)unnamed_function_7014(param2,&uStack_160);
    uStack_120._0_3_ = (undefined3)*(undefined4 *)(puVar4 + 1);
    uStack_120._3_1_ = (undefined1)*(undefined4 *)(puVar4 + 4);
    uStack_11c = (undefined3)((uint)*(undefined4 *)(puVar4 + 4) >> 8);
    piStack_20 = *(int **)(puVar4 + 0x10);
    uVar13 = *(undefined8 *)(puVar4 + 8);
    uStack_30 = *puVar4;
    piVar5 = *(int **)(puVar4 + 0x14);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    uVar8 = *(undefined4 *)(puVar4 + 0x18);
    piVar9 = *(int **)(puVar4 + 0x1c);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    uVar10 = *(undefined4 *)(puVar4 + 0x20);
    piVar11 = *(int **)(puVar4 + 0x24);
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
      goto code_r0x805f4082;
    }
  }
  piVar11 = (int *)0x0;
code_r0x805f4082:
  uStack_38 = 0x1439bf;
  uStack_2f = uStack_120;
  uStack_2b = uStack_11c;
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  uStack_4 = 5;
  piStack_8 = aiStack_10c + 5;
  uStack_168 = CONCAT44(5,piStack_8);
  uVar1 = CONCAT44(in_register_20000004,param1);
  uStack_28 = uVar13;
  piStack_1c = piVar5;
  uStack_18 = uVar8;
  piStack_14 = piVar9;
  uStack_10 = uVar10;
  piStack_c = piVar11;
  unnamed_function_5756(param1,&uStack_168);
  iVar2 = 0xf0;
  do {
    piVar12 = *(int **)((int)aiStack_10c + iVar2 + 0x10);
    if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar1);
      iVar14 = piVar12[2];
      if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      }
    }
    piVar12 = *(int **)((int)aiStack_10c + iVar2 + 8);
    if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar1);
      iVar14 = piVar12[2];
      if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      }
    }
    piVar12 = *(int **)((int)aiStack_10c + iVar2);
    if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar1);
      iVar14 = piVar12[2];
      if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      }
    }
    uVar8 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = iVar2 + -0x30;
  } while (iVar2 != 0);
  if ((piVar11 != (int *)0x0) && (iVar2 = piVar11[1], piVar11[1] = iVar2 + -1, iVar2 == 0)) {
    uVar13 = CONCAT44(uVar8,piVar11);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar13);
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar2 = piVar11[2];
    if ((iVar2 == 0) || (piVar11[2] = iVar2 + -1, iVar2 == 0)) {
      uVar13 = CONCAT44(uVar8,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
    uVar13 = CONCAT44(uVar8,piVar9);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar13);
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      uVar13 = CONCAT44(uVar8,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar13);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(CONCAT44(uVar8,piVar5));
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F5973   WASM index 5973  Address 0x805f4355 */

void unnamed_function_5973(undefined1 (*param1) [16],undefined4 param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 ******param1_00;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  undefined8 *******pppppppuVar10;
  undefined1 (*pauVar11) [16];
  double dVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *******pppppppuVar20;
  undefined1 auVar21 [16];
  uint uVar22;
  undefined8 uStack_c98;
  undefined1 auStack_c90 [16];
  undefined1 auStack_c80 [16];
  undefined8 uStack_c70;
  undefined8 uStack_c68;
  undefined8 uStack_c60;
  undefined8 uStack_c58;
  undefined8 uStack_c50;
  undefined8 uStack_c48;
  undefined1 auStack_c40 [16];
  undefined1 auStack_c30 [16];
  undefined8 uStack_c20;
  undefined8 uStack_c18;
  undefined8 uStack_c10;
  undefined8 uStack_c08;
  undefined8 uStack_c00;
  undefined8 uStack_bf8;
  undefined1 auStack_bf0 [16];
  undefined1 auStack_be0 [16];
  undefined8 uStack_bd0;
  undefined8 uStack_bc8;
  undefined1 auStack_bc0 [16];
  undefined8 uStack_ba0;
  undefined8 uStack_b98;
  undefined1 auStack_b90 [16];
  undefined1 auStack_b80 [16];
  undefined8 uStack_b70;
  undefined8 uStack_b68;
  undefined8 uStack_b60;
  undefined8 uStack_b58;
  undefined1 auStack_b50 [16];
  undefined1 auStack_b40 [16];
  undefined8 uStack_b30;
  undefined8 uStack_b28;
  undefined8 uStack_b20;
  undefined8 uStack_b18;
  undefined1 auStack_b10 [16];
  undefined1 auStack_b00 [16];
  undefined8 uStack_af0;
  undefined8 uStack_ae8;
  undefined8 uStack_ae0;
  undefined8 uStack_ad8;
  undefined1 auStack_ad0 [16];
  undefined1 auStack_ac0 [16];
  undefined8 uStack_ab0;
  undefined8 uStack_aa8;
  undefined8 uStack_aa0;
  undefined1 auStack_a98 [16];
  undefined1 auStack_a88 [16];
  undefined8 uStack_a78;
  undefined8 uStack_a70;
  undefined8 uStack_a68;
  undefined1 auStack_a60 [16];
  undefined1 auStack_a50 [16];
  undefined8 uStack_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined1 auStack_a28 [16];
  undefined1 auStack_a18 [16];
  undefined8 uStack_a08;
  undefined8 uStack_a00;
  undefined8 uStack_9f8;
  undefined1 auStack_9f0 [16];
  undefined1 auStack_9e0 [16];
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined8 uStack_9c0;
  undefined1 auStack_9b8 [16];
  undefined1 auStack_9a8 [16];
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined1 auStack_988 [16];
  undefined8 uStack_978;
  undefined1 auStack_970 [16];
  undefined8 uStack_960;
  undefined8 uStack_958;
  double dStack_950;
  undefined8 uStack_948;
  undefined1 auStack_940 [16];
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined1 auStack_918 [16];
  undefined1 auStack_908 [16];
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined1 auStack_868 [16];
  undefined1 auStack_858 [16];
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined8 *puStack_7e8;
  undefined4 uStack_7e4;
  undefined8 uStack_7e0;
  undefined1 auStack_7d8 [16];
  undefined1 auStack_7c8 [16];
  undefined4 uStack_7b8;
  undefined4 uStack_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined8 *puStack_798;
  undefined4 uStack_794;
  undefined8 uStack_790;
  undefined1 auStack_788 [16];
  undefined1 auStack_778 [16];
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined8 uStack_760;
  undefined1 auStack_758 [16];
  undefined1 auStack_748 [16];
  undefined4 uStack_734;
  undefined4 uStack_730;
  char cStack_729;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined4 uStack_718;
  int *piStack_714;
  undefined4 uStack_710;
  int *piStack_70c;
  undefined4 uStack_708;
  int *piStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined4 uStack_6d8;
  int iStack_6d4;
  undefined4 uStack_6d0;
  int iStack_6cc;
  undefined4 uStack_6c8;
  int iStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined4 uStack_698;
  int iStack_694;
  undefined4 uStack_690;
  int iStack_68c;
  undefined4 uStack_688;
  int iStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined4 uStack_658;
  int iStack_654;
  undefined4 uStack_650;
  int iStack_64c;
  undefined4 uStack_648;
  int iStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined4 uStack_620;
  int iStack_61c;
  undefined4 uStack_618;
  int iStack_614;
  undefined4 uStack_610;
  int iStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined4 uStack_5e8;
  int iStack_5e4;
  undefined4 uStack_5e0;
  int iStack_5dc;
  undefined4 uStack_5d8;
  int iStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined4 uStack_5b0;
  int iStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  undefined4 uStack_5a0;
  int iStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined4 uStack_578;
  int iStack_574;
  undefined4 uStack_570;
  int iStack_56c;
  undefined4 uStack_568;
  int iStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_538;
  int iStack_534;
  undefined4 uStack_530;
  int iStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined4 uStack_508;
  int iStack_504;
  undefined4 uStack_500;
  int iStack_4fc;
  undefined4 uStack_4f8;
  int iStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined8 uStack_4e8;
  undefined4 uStack_4e0;
  undefined1 uStack_4d8;
  undefined7 uStack_4d7;
  undefined8 uStack_4d0;
  undefined4 *puStack_4c8;
  undefined4 *puStack_4c4;
  undefined1 auStack_4c0 [16];
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined1 uStack_4a0;
  undefined7 uStack_49f;
  double dStack_498;
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined4 uStack_458;
  int iStack_454;
  undefined4 uStack_450;
  int iStack_44c;
  undefined4 uStack_448;
  int iStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 uStack_438;
  undefined7 uStack_437;
  undefined8 uStack_430;
  undefined4 uStack_428;
  int *piStack_424;
  undefined4 uStack_420;
  int *piStack_41c;
  undefined8 uStack_418;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  int aiStack_3c4 [5];
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined1 auStack_390 [8];
  undefined4 uStack_388;
  int *piStack_384;
  undefined4 uStack_380;
  undefined1 auStack_378 [8];
  double dStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [8];
  undefined4 uStack_358;
  int *piStack_354;
  undefined4 uStack_350;
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined1 auStack_330 [8];
  undefined4 uStack_328;
  int *piStack_324;
  undefined4 uStack_320;
  undefined1 uStack_318;
  undefined7 uStack_317;
  undefined8 uStack_310;
  undefined4 uStack_308;
  int iStack_304;
  undefined1 auStack_300 [16];
  undefined4 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  int iStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined1 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 *puStack_e0;
  undefined4 uStack_dc;
  undefined8 ******ppppppuStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 ******ppppppuStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar13 = 0;
  uStack_4 = 9;
  uStack_8 = 0x143d8f;
  uStack_808 = 0x900143d8f;
  uVar5 = unnamed_function_7014(param2,&uStack_808);
  _auStack_18 = ZEXT816(0);
  uStack_28 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_30 = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_34 = 6;
  uStack_38 = 0x138bfa;
  auStack_14._0_4_ = puVar6;
  auStack_18 = (undefined1  [4])(puVar6 + 3);
  uStack_810 = 0x600138bfa;
  uVar7 = unnamed_function_7014(param2,&uStack_810);
  iVar8 = unnamed_function_7011(uVar7);
  if (iVar8 != 0) {
    do {
      uStack_3c = 6;
      uStack_40 = 0x138bfa;
      uStack_818 = 0x600138bfa;
      uVar7 = unnamed_function_7014(param2,&uStack_818);
      uVar7 = unnamed_function_7012(uVar7,uVar13);
      uStack_74 = 5;
      uStack_78 = 0x142dcc;
      uStack_820 = 0x500142dcc;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar7,&uStack_820);
      uStack_3b0 = CONCAT44(uStack_3b0._4_4_,0x142bfb);
      auStack_3a8 = *pauVar11;
      iVar8 = *(int *)(pauVar11[1] + 4);
      uStack_398 = *(undefined8 *)pauVar11[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar11[1] + 0xc);
      auStack_390 = *(undefined1 (*) [8])(pauVar11[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_388 = *(undefined4 *)pauVar11[2];
      piStack_384 = *(int **)(pauVar11[2] + 4);
      if (piStack_384 != (int *)0x0) {
        *(int *)((int)piStack_384 + 4) = *(int *)((int)piStack_384 + 4) + 1;
      }
      uStack_7c = 3;
      uStack_80 = 0x153fd3;
      uStack_828 = 0x300153fd3;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar7,&uStack_828);
      uStack_380 = 0x146670;
      _auStack_378 = *pauVar11;
      iVar8 = *(int *)(pauVar11[1] + 4);
      uStack_368 = *(undefined8 *)pauVar11[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar11[1] + 0xc);
      auStack_360 = *(undefined1 (*) [8])(pauVar11[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_358 = *(undefined4 *)pauVar11[2];
      piStack_354 = *(int **)(pauVar11[2] + 4);
      if (piStack_354 != (int *)0x0) {
        *(int *)((int)piStack_354 + 4) = *(int *)((int)piStack_354 + 4) + 1;
      }
      uStack_84 = 4;
      uStack_88 = 0x131467;
      uStack_830 = 0x400131467;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar7,&uStack_830);
      uStack_350 = 0x1313df;
      auStack_348 = *pauVar11;
      iVar8 = *(int *)(pauVar11[1] + 4);
      uStack_338 = *(undefined8 *)pauVar11[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar11[1] + 0xc);
      auStack_330 = *(undefined1 (*) [8])(pauVar11[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_328 = *(undefined4 *)pauVar11[2];
      piStack_324 = *(int **)(pauVar11[2] + 4);
      if (piStack_324 != (int *)0x0) {
        *(int *)((int)piStack_324 + 4) = *(int *)((int)piStack_324 + 4) + 1;
      }
      uStack_8c = 0xb;
      uStack_90 = 0x134854;
      uStack_838 = 0xb00134854;
      uVar7 = unnamed_function_7014(param2,&uStack_838);
      pauVar11 = (undefined1 (*) [16])unnamed_function_7012(uVar7,uVar13);
      uStack_320 = 0x140f7f;
      auVar21 = *pauVar11;
      uStack_318 = auVar21[0];
      uStack_317 = auVar21._1_7_;
      uStack_310 = auVar21._8_8_;
      iStack_304 = *(int *)(pauVar11[1] + 4);
      uStack_308 = *(undefined4 *)pauVar11[1];
      if (iStack_304 != 0) {
        *(int *)(iStack_304 + 4) = *(int *)(iStack_304 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar11[1] + 0xc);
      auStack_300._0_8_ = *(undefined8 *)(pauVar11[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      auStack_300._8_4_ = *(undefined4 *)pauVar11[2];
      auStack_300._12_4_ = *(undefined4 *)(pauVar11[2] + 4);
      if (auStack_300._12_4_ != 0) {
        *(int *)(auStack_300._12_4_ + 4) = *(int *)(auStack_300._12_4_ + 4) + 1;
      }
      uStack_6c = 4;
      puStack_70 = &uStack_3b0;
      uStack_840 = CONCAT44(4,puStack_70);
      unnamed_function_5756(auStack_68,&uStack_840);
      uStack_848 = uStack_48;
      auStack_858 = auStack_58;
      auStack_868 = auStack_68;
      unnamed_function_7013(&uStack_30,auStack_868);
      iVar8 = 0xc0;
      do {
        piVar16 = *(int **)((int)aiStack_3c4 + iVar8 + 0x10);
        if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar17 = piVar16[2];
          if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = *(int **)((int)aiStack_3c4 + iVar8 + 8);
        if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar17 = piVar16[2];
          if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = *(int **)((int)aiStack_3c4 + iVar8);
        if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar17 = piVar16[2];
          if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
      uStack_34 = 6;
      uStack_38 = 0x138bfa;
      uStack_870 = 0x600138bfa;
      uVar7 = unnamed_function_7014(param2,&uStack_870);
      uVar18 = unnamed_function_7011(uVar7);
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar18);
  }
  uStack_a0 = 0xb;
  uStack_a4 = 0x143a51;
  uStack_878 = 0xb00143a51;
  pcVar9 = (char *)unnamed_function_7014(uVar5,&uStack_878);
  piVar16 = (int *)0x1c0b90;
  if (*pcVar9 == '\x03') {
    piVar16 = *(int **)(pcVar9 + 0x10);
  }
  iVar17 = (int)*(char *)((int)piVar16 + 0xb);
  iVar8 = piVar16[1];
  if (-1 < iVar17) {
    iVar8 = iVar17;
  }
  uVar13 = iVar8 + 1;
  if (0x7fffffee < uVar13) goto code_r0x805f74d0;
  piVar14 = (int *)*piVar16;
  if (uVar13 < 0xb) {
    uStack_d0 = CONCAT13((char)uVar13,(undefined3)uStack_d0);
    pppppppuVar10 = &ppppppuStack_d8;
  }
  else {
    pppppppuVar10 = (undefined8 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
    uStack_d0 = (uVar13 & 0x7ffffff0) + 0x80000010;
    ppppppuStack_d8 = (undefined8 ******)pppppppuVar10;
    uStack_d4 = uVar13;
  }
  if (iVar8 != 0) {
    if (-1 < iVar17) {
      piVar14 = piVar16;
    }
    memory_copy(0,0,iVar8,piVar14,pppppppuVar10);
  }
  *(undefined2 *)((int)pppppppuVar10 + iVar8) = 0x20;
  uStack_ac = 0x143a6f;
  uStack_a8 = 10;
  uStack_880 = 0xa00143a6f;
  pcVar9 = (char *)unnamed_function_7014(uVar5,&uStack_880);
  piVar16 = (int *)0x1c0b90;
  if (*pcVar9 == '\x03') {
    piVar16 = *(int **)(pcVar9 + 0x10);
  }
  uVar13 = (uint)*(char *)((int)piVar16 + 0xb);
  piVar14 = (int *)*piVar16;
  if (-1 < (int)uVar13) {
    piVar14 = piVar16;
  }
  uVar18 = piVar16[1];
  if (-1 < (int)uVar13) {
    uVar18 = uVar13;
  }
  iVar8 = (uStack_d0 & 0x7fffffff) - 1;
  uVar22 = (uint)uStack_d0._3_1_;
  uVar13 = uStack_d4;
  if (-1 < (int)uVar22) {
    iVar8 = 10;
    uVar13 = uVar22;
  }
  if (iVar8 - uVar13 < uVar18) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&ppppppuStack_d8,iVar8,(uVar18 + uVar13) - iVar8,uVar13,uVar13,0,uVar18,piVar14);
  }
  else if (uVar18 != 0) {
    pppppppuVar10 = (undefined8 *******)ppppppuStack_d8;
    if (-1 < (int)uVar22) {
      pppppppuVar10 = &ppppppuStack_d8;
    }
    if (uVar18 != 0) {
      memory_copy(0,0,uVar18,piVar14,uVar13 + (int)pppppppuVar10);
    }
    uVar18 = uVar18 + uVar13;
    uVar13 = uVar18;
    if (-1 < (int)uStack_d0) {
      uStack_d0 = CONCAT13((char)uVar18,(undefined3)uStack_d0) & 0x7fffffff;
      uVar13 = uStack_d4;
    }
    uStack_d4 = uVar13;
    *(undefined1 *)(uVar18 + (int)pppppppuVar10) = 0;
  }
  uVar18 = uStack_d0;
  uVar13 = uStack_d4;
  param1_00 = ppppppuStack_d8;
  auStack_3a8._0_4_ = uStack_d0;
  auVar21 = auStack_3a8;
  uStack_3b0 = CONCAT44(uStack_d4,ppppppuStack_d8);
  ppppppuStack_d8 = (undefined8 ******)0x0;
  uStack_d4 = 0;
  uVar22 = 0;
  uStack_d0 = 0;
  uVar15 = 0;
  auStack_3a8[3] = (char)(uVar18 >> 0x18);
  uVar18 = (uint)auStack_3a8[3];
  if (-1 < (int)uVar18) {
    uVar13 = uVar18;
  }
  auStack_3a8 = auVar21;
  if (uVar13 != 0) {
    uVar19 = uVar15;
    pppppppuVar10 = (undefined8 *******)param1_00;
    if (-1 < (int)uVar18) {
      pppppppuVar10 = (undefined8 *******)&uStack_3b0;
    }
    do {
      uVar22 = uVar13;
      if ((((*(char *)(uVar19 + (int)pppppppuVar10) != ' ') &&
           (cVar1 = *(char *)(uVar19 + (int)pppppppuVar10), cVar1 != '\t')) && (cVar1 != '\n')) &&
         (cVar1 != '\r')) {
        if (uVar13 <= uVar19) goto code_r0x805f4c4e;
        uVar15 = uVar13;
        pppppppuVar10 = (undefined8 *******)param1_00;
        if (-1 < (int)uVar18) {
          pppppppuVar10 = (undefined8 *******)&uStack_3b0;
        }
        goto code_r0x805f4c12;
      }
      uVar19 = uVar19 + 1;
      uVar15 = uVar13;
    } while (uVar13 != uVar19);
  }
  goto code_r0x805f4c56;
  while (uVar15 = uVar15 - 1, uVar22 = uVar19, uVar19 < uVar15) {
code_r0x805f4c12:
    pcVar9 = (char *)((int)pppppppuVar10 + (uVar15 - 1));
    if (((*pcVar9 != ' ') && (cVar1 = *pcVar9, cVar1 != '\t')) &&
       ((cVar1 != '\n' && (uVar22 = uVar15, cVar1 != '\r')))) break;
  }
code_r0x805f4c4e:
  uVar15 = uVar19;
  if (uVar13 < uVar19) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
code_r0x805f4c56:
  uVar19 = uVar13 - uVar15;
  if (uVar22 - uVar15 <= uVar13 - uVar15) {
    uVar19 = uVar22 - uVar15;
  }
  if (uVar19 < 0x7fffffef) {
    if (uVar19 < 0xb) {
      uStack_94 = CONCAT13((char)uVar19,(undefined3)uStack_94);
      pppppppuVar10 = &ppppppuStack_9c;
    }
    else {
      pppppppuVar10 = (undefined8 *******)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      uStack_94 = (uVar19 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_9c = (undefined8 ******)pppppppuVar10;
      uStack_98 = uVar19;
    }
    if (uVar19 != 0) {
      pppppppuVar20 = (undefined8 *******)param1_00;
      if (-1 < (int)uVar18) {
        pppppppuVar20 = (undefined8 *******)&uStack_3b0;
      }
      memory_copy(0,0,uVar19,(int)pppppppuVar20 + uVar15,pppppppuVar10);
    }
    *(undefined1 *)((int)pppppppuVar10 + uVar19) = 0;
    if (((int)uVar18 < 0) && (unnamed_function_14769(param1_00), (int)uStack_d0 < 0)) {
      unnamed_function_14769(ppppppuStack_d8);
    }
    aiStack_3c4[4] = 7;
    aiStack_3c4[3] = 0x154129;
    uStack_888 = 0x700154129;
    uVar7 = unnamed_function_7014(uVar5,&uStack_888);
    dVar12 = unnamed_function_5753(uVar7);
    uStack_398 = 0;
    auStack_3a8._8_8_ = dVar12;
    auStack_3a8[0] = 2;
    uStack_3b0 = CONCAT44(uStack_3b0._4_4_,0x146670);
    _auStack_390 = ZEXT816(0);
    uStack_380 = 0x1439bf;
    uVar13 = (uint)uStack_94._3_1_;
    if ((int)uVar13 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&ppppppuStack_d8,ppppppuStack_9c,uStack_98);
    }
    else {
      uStack_d0 = uStack_94;
      ppppppuStack_d8 = ppppppuStack_9c;
      uStack_d4 = uStack_98;
    }
    dStack_370 = 0.0;
    auStack_378._1_7_ = auStack_378._1_7_;
    auStack_378[0] = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    puVar6[5] = uStack_d0;
    *(ulonglong *)(puVar6 + 3) = CONCAT44(uStack_d4,ppppppuStack_d8);
    aiStack_3c4[2] = 6;
    aiStack_3c4[1] = 0x13c0dd;
    _auStack_360 = ZEXT816(0);
    uStack_368 = CONCAT44(puVar6,puVar6 + 3);
    uStack_890 = 0x60013c0dd;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_890);
    uStack_350 = 0x13bfeb;
    auStack_348 = *pauVar11;
    iVar8 = *(int *)(pauVar11[1] + 4);
    uStack_338 = *(undefined8 *)pauVar11[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar8 = *(int *)(pauVar11[1] + 0xc);
    auStack_330 = *(undefined1 (*) [8])(pauVar11[1] + 8);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    uStack_328 = *(undefined4 *)pauVar11[2];
    piStack_324 = *(int **)(pauVar11[2] + 4);
    if (piStack_324 != (int *)0x0) {
      *(int *)((int)piStack_324 + 4) = *(int *)((int)piStack_324 + 4) + 1;
    }
    aiStack_3c4[0] = 7;
    uStack_3c8 = 0x137fac;
    uStack_898 = 0x700137fac;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_898);
    uStack_320 = 0x137fa5;
    auVar21 = *pauVar11;
    uStack_318 = auVar21[0];
    uStack_317 = auVar21._1_7_;
    uStack_310 = auVar21._8_8_;
    iStack_304 = *(int *)(pauVar11[1] + 4);
    uStack_308 = *(undefined4 *)pauVar11[1];
    if (iStack_304 != 0) {
      *(int *)(iStack_304 + 4) = *(int *)(iStack_304 + 4) + 1;
    }
    iVar8 = *(int *)(pauVar11[1] + 0xc);
    auStack_300._0_8_ = *(undefined8 *)(pauVar11[1] + 8);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    auStack_300._8_4_ = *(undefined4 *)pauVar11[2];
    auStack_300._12_4_ = *(undefined4 *)(pauVar11[2] + 4);
    if (auStack_300._12_4_ != 0) {
      *(int *)(auStack_300._12_4_ + 4) = *(int *)(auStack_300._12_4_ + 4) + 1;
    }
    uStack_3cc = 10;
    uStack_3d0 = 0x143d84;
    uStack_8a0 = 0xa00143d84;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8a0);
    uStack_2f0 = 0x143d7a;
    auStack_2e8 = *pauVar11;
    iStack_2d4 = *(int *)(pauVar11[1] + 4);
    uStack_2d8 = *(undefined4 *)pauVar11[1];
    if (iStack_2d4 != 0) {
      *(int *)(iStack_2d4 + 4) = *(int *)(iStack_2d4 + 4) + 1;
    }
    uStack_2d0 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_2cc = *(int *)(pauVar11[1] + 0xc);
    if (iStack_2cc != 0) {
      *(int *)(iStack_2cc + 4) = *(int *)(iStack_2cc + 4) + 1;
    }
    uStack_2c8 = *(undefined4 *)pauVar11[2];
    iStack_2c4 = *(int *)(pauVar11[2] + 4);
    if (iStack_2c4 != 0) {
      *(int *)(iStack_2c4 + 4) = *(int *)(iStack_2c4 + 4) + 1;
    }
    uStack_3d4 = 10;
    uStack_3d8 = 0x143d39;
    uStack_8a8 = 0xa00143d39;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8a8);
    uStack_2c0 = 0x143d2f;
    auStack_2b8 = *pauVar11;
    iStack_2a4 = *(int *)(pauVar11[1] + 4);
    uStack_2a8 = *(undefined4 *)pauVar11[1];
    if (iStack_2a4 != 0) {
      *(int *)(iStack_2a4 + 4) = *(int *)(iStack_2a4 + 4) + 1;
    }
    uStack_2a0 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_29c = *(int *)(pauVar11[1] + 0xc);
    if (iStack_29c != 0) {
      *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
    }
    uStack_298 = *(undefined4 *)pauVar11[2];
    iStack_294 = *(int *)(pauVar11[2] + 4);
    if (iStack_294 != 0) {
      *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
    }
    uStack_3dc = 10;
    uStack_3e0 = 0x1373a6;
    uStack_8b0 = 0xa001373a6;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8b0);
    uStack_290 = 0x13739c;
    auStack_288 = *pauVar11;
    iStack_274 = *(int *)(pauVar11[1] + 4);
    uStack_278 = *(undefined4 *)pauVar11[1];
    if (iStack_274 != 0) {
      *(int *)(iStack_274 + 4) = *(int *)(iStack_274 + 4) + 1;
    }
    uStack_270 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_26c = *(int *)(pauVar11[1] + 0xc);
    if (iStack_26c != 0) {
      *(int *)(iStack_26c + 4) = *(int *)(iStack_26c + 4) + 1;
    }
    uStack_268 = *(undefined4 *)pauVar11[2];
    iStack_264 = *(int *)(pauVar11[2] + 4);
    if (iStack_264 != 0) {
      *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
    }
    uStack_3e4 = 9;
    uStack_3e8 = 0x13751f;
    uStack_8b8 = 0x90013751f;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8b8);
    uStack_260 = 0x137508;
    auStack_258 = *pauVar11;
    iStack_244 = *(int *)(pauVar11[1] + 4);
    uStack_248 = *(undefined4 *)pauVar11[1];
    if (iStack_244 != 0) {
      *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
    }
    uStack_240 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_23c = *(int *)(pauVar11[1] + 0xc);
    if (iStack_23c != 0) {
      *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
    }
    uStack_238 = *(undefined4 *)pauVar11[2];
    iStack_234 = *(int *)(pauVar11[2] + 4);
    if (iStack_234 != 0) {
      *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
    }
    uStack_3ec = 10;
    uStack_3f0 = 0x137453;
    uStack_8c0 = 0xa00137453;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8c0);
    uStack_230 = 0x137449;
    auStack_228 = *pauVar11;
    iStack_214 = *(int *)(pauVar11[1] + 4);
    uStack_218 = *(undefined4 *)pauVar11[1];
    if (iStack_214 != 0) {
      *(int *)(iStack_214 + 4) = *(int *)(iStack_214 + 4) + 1;
    }
    uStack_210 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_20c = *(int *)(pauVar11[1] + 0xc);
    if (iStack_20c != 0) {
      *(int *)(iStack_20c + 4) = *(int *)(iStack_20c + 4) + 1;
    }
    uStack_208 = *(undefined4 *)pauVar11[2];
    iStack_204 = *(int *)(pauVar11[2] + 4);
    if (iStack_204 != 0) {
      *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
    }
    uStack_3f4 = 0xb;
    uStack_3f8 = 0x166608;
    uStack_8c8 = 0xb00166608;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8c8);
    uStack_200 = 0x1665fd;
    auStack_1f8 = *pauVar11;
    iStack_1e4 = *(int *)(pauVar11[1] + 4);
    uStack_1e8 = *(undefined4 *)pauVar11[1];
    if (iStack_1e4 != 0) {
      *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
    }
    uStack_1e0 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_1dc = *(int *)(pauVar11[1] + 0xc);
    if (iStack_1dc != 0) {
      *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
    }
    uStack_1d8 = *(undefined4 *)pauVar11[2];
    iStack_1d4 = *(int *)(pauVar11[2] + 4);
    if (iStack_1d4 != 0) {
      *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
    }
    uStack_3fc = 10;
    uStack_400 = 0x16662d;
    uStack_8d0 = 0xa0016662d;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8d0);
    uStack_1d0 = 0x166623;
    auStack_1c8 = *pauVar11;
    iStack_1b4 = *(int *)(pauVar11[1] + 4);
    uStack_1b8 = *(undefined4 *)pauVar11[1];
    if (iStack_1b4 != 0) {
      *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
    }
    uStack_1b0 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_1ac = *(int *)(pauVar11[1] + 0xc);
    if (iStack_1ac != 0) {
      *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
    }
    uStack_1a8 = *(undefined4 *)pauVar11[2];
    iStack_1a4 = *(int *)(pauVar11[2] + 4);
    if (iStack_1a4 != 0) {
      *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
    }
    uStack_404 = 7;
    uStack_408 = 0x132db2;
    uStack_8d8 = 0x700132db2;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8d8);
    uStack_1a0 = 0x132d10;
    auStack_198 = *pauVar11;
    iStack_184 = *(int *)(pauVar11[1] + 4);
    uStack_188 = *(undefined4 *)pauVar11[1];
    if (iStack_184 != 0) {
      *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
    }
    uStack_180 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_17c = *(int *)(pauVar11[1] + 0xc);
    if (iStack_17c != 0) {
      *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
    }
    uStack_178 = *(undefined4 *)pauVar11[2];
    iStack_174 = *(int *)(pauVar11[2] + 4);
    if (iStack_174 != 0) {
      *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
    }
    uStack_40c = 5;
    uStack_410 = 0x12ebc1;
    uStack_8e0 = 0x50012ebc1;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8e0);
    uStack_170 = 0x12ebad;
    auStack_168 = *pauVar11;
    iStack_154 = *(int *)(pauVar11[1] + 4);
    uStack_158 = *(undefined4 *)pauVar11[1];
    if (iStack_154 != 0) {
      *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
    }
    uStack_150 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_14c = *(int *)(pauVar11[1] + 0xc);
    if (iStack_14c != 0) {
      *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
    }
    uStack_148 = *(undefined4 *)pauVar11[2];
    iStack_144 = *(int *)(pauVar11[2] + 4);
    if (iStack_144 != 0) {
      *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
    }
    uStack_140 = 0x138b82;
    auStack_138._1_7_ = uStack_2f;
    auStack_138[0] = uStack_30;
    auStack_138._8_8_ = uStack_28;
    uStack_128 = uStack_20;
    piStack_124 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_120 = auStack_18;
    iStack_11c = auStack_14._0_4_;
    if (auStack_14._0_4_ != 0) {
      *(int *)(auStack_14._0_4_ + 4) = *(int *)(auStack_14._0_4_ + 4) + 1;
    }
    uStack_118 = auStack_14._4_4_;
    iStack_114 = auStack_14._8_4_;
    if (auStack_14._8_4_ != 0) {
      *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
    }
    uStack_dc = 0xf;
    uStack_108 = 2;
    uStack_110 = 0x138bb5;
    auStack_100 = ZEXT816(0);
    auStack_f0 = ZEXT816(0);
    puStack_e0 = &uStack_3b0;
    uStack_8e8 = CONCAT44(0xf,puStack_e0);
    unnamed_function_5756(&ppppppuStack_d8,&uStack_8e8);
    iVar8 = 0x2d0;
    do {
      piVar16 = *(int **)((int)aiStack_3c4 + iVar8 + 0x10);
      if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)aiStack_3c4 + iVar8 + 8);
      if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)aiStack_3c4 + iVar8);
      if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
    uStack_420 = 0;
    piStack_41c = (int *)0x0;
    uStack_430 = 0;
    uStack_428 = 0;
    piStack_424 = (int *)0x0;
    uStack_438 = 5;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x174360;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    uStack_46c = 7;
    uStack_470 = 0x154129;
    uStack_43c = 3;
    uStack_440 = 0x146550;
    uStack_418 = CONCAT44(puVar6,puVar6 + 3);
    uStack_8f0 = 0x700154129;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_8f0);
    uStack_468 = SUB168(*pauVar11,0);
    uStack_460 = SUB168(*pauVar11,8);
    uStack_458 = *(undefined4 *)pauVar11[1];
    iStack_454 = *(int *)(pauVar11[1] + 4);
    if (iStack_454 != 0) {
      *(int *)(iStack_454 + 4) = *(int *)(iStack_454 + 4) + 1;
    }
    uStack_450 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_44c = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_44c != 0) {
      *(int *)(iStack_44c + 4) = *(int *)(iStack_44c + 4) + 1;
    }
    uStack_448 = *(undefined4 *)pauVar11[2];
    iStack_444 = *(int *)(pauVar11[2] + 4);
    if (iStack_444 != 0) {
      *(int *)(iStack_444 + 4) = *(int *)(iStack_444 + 4) + 1;
    }
    uStack_8f8 = CONCAT44(uStack_43c,uStack_440);
    uStack_920 = uStack_468;
    auStack_918._8_4_ = uStack_458;
    auStack_918._0_8_ = uStack_460;
    auStack_918._12_4_ = iStack_454;
    auStack_908._8_4_ = uStack_448;
    auStack_908._0_8_ = uVar4;
    auStack_908._12_4_ = iStack_444;
    unnamed_function_7016(&uStack_438,&uStack_8f8,&uStack_920);
    uStack_4a4 = 7;
    uStack_4a8 = 0x154129;
    uStack_474 = 2;
    uStack_478 = 0x146670;
    uStack_928 = 0x700154129;
    uVar7 = unnamed_function_7014(uVar5,&uStack_928);
    dStack_950 = unnamed_function_5753(uVar7);
    uStack_4a0 = 2;
    uStack_490 = 0;
    auStack_488 = ZEXT816(0);
    uStack_948 = 0;
    auStack_940 = ZEXT816(0);
    uStack_930 = CONCAT44(uStack_474,uStack_478);
    uStack_958 = CONCAT71(uStack_49f,2);
    dStack_498 = dStack_950;
    unnamed_function_7016(&uStack_438,&uStack_930,&uStack_958);
    uStack_4ac = 4;
    uStack_4b0 = 0x1439bf;
    uVar18 = uStack_98;
    if (-1 < (int)uVar13) {
      uVar18 = uVar13;
    }
    if (uVar18 == 0) {
      uStack_4e0 = CONCAT13(7,(undefined3)uStack_4e0);
      uStack_4e8 = (ulonglong)CONCAT43(CONCAT31(uRam00146c3c,uRam00146c38._3_1_),(int3)uRam00146c38)
      ;
    }
    else if (-1 < (int)uVar13) {
      uStack_4e0 = uStack_94;
      uStack_4e8 = CONCAT44(uStack_98,ppppppuStack_9c);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_4e8,ppppppuStack_9c,uStack_98);
    }
    uStack_4d0 = 0;
    uStack_4d8 = 3;
    puStack_4c4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_4c4 = 0x174328;
    *(undefined8 *)(puStack_4c4 + 1) = 0;
    puStack_4c4[5] = uStack_4e0;
    *(ulonglong *)(puStack_4c4 + 3) = uStack_4e8;
    auStack_970 = ZEXT816(0);
    puStack_4c8 = puStack_4c4 + 3;
    uStack_4e8 = 0;
    uStack_4e0 = 0;
    auStack_988._1_7_ = uStack_4d7;
    auStack_988[0] = uStack_4d8;
    auStack_988._8_8_ = uStack_4d0;
    uStack_960 = CONCAT44(uStack_4ac,uStack_4b0);
    uStack_978 = CONCAT44(puStack_4c4,puStack_4c8);
    auStack_4c0 = auStack_970;
    unnamed_function_7016(&uStack_438,&uStack_960,auStack_988);
    if (uStack_4e0 < 0) {
      unnamed_function_14769((undefined4)uStack_4e8);
    }
    uStack_51c = 6;
    uStack_520 = 0x13c0dd;
    uStack_4ec = 5;
    uStack_4f0 = 0x13bfeb;
    uStack_990 = 0x60013c0dd;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_990);
    uStack_518 = SUB168(*pauVar11,0);
    uStack_510 = SUB168(*pauVar11,8);
    uStack_508 = *(undefined4 *)pauVar11[1];
    iStack_504 = *(int *)(pauVar11[1] + 4);
    if (iStack_504 != 0) {
      *(int *)(iStack_504 + 4) = *(int *)(iStack_504 + 4) + 1;
    }
    uStack_500 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_4fc = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_4fc != 0) {
      *(int *)(iStack_4fc + 4) = *(int *)(iStack_4fc + 4) + 1;
    }
    uStack_4f8 = *(undefined4 *)pauVar11[2];
    iStack_4f4 = *(int *)(pauVar11[2] + 4);
    if (iStack_4f4 != 0) {
      *(int *)(iStack_4f4 + 4) = *(int *)(iStack_4f4 + 4) + 1;
    }
    uStack_998 = CONCAT44(uStack_4ec,uStack_4f0);
    uStack_9c0 = uStack_518;
    auStack_9b8._8_4_ = uStack_508;
    auStack_9b8._0_8_ = uStack_510;
    auStack_9b8._12_4_ = iStack_504;
    auStack_9a8._8_4_ = uStack_4f8;
    auStack_9a8._0_8_ = uVar4;
    auStack_9a8._12_4_ = iStack_4f4;
    unnamed_function_7016(&uStack_438,&uStack_998,&uStack_9c0);
    uStack_554 = 7;
    uStack_558 = 0x137fac;
    uStack_524 = 6;
    uStack_528 = 0x137fa5;
    uStack_9c8 = 0x700137fac;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_9c8);
    uStack_550 = SUB168(*pauVar11,0);
    uStack_548 = SUB168(*pauVar11,8);
    uStack_540 = *(undefined4 *)pauVar11[1];
    iStack_53c = *(int *)(pauVar11[1] + 4);
    if (iStack_53c != 0) {
      *(int *)(iStack_53c + 4) = *(int *)(iStack_53c + 4) + 1;
    }
    uStack_538 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_534 = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_534 != 0) {
      *(int *)(iStack_534 + 4) = *(int *)(iStack_534 + 4) + 1;
    }
    uStack_530 = *(undefined4 *)pauVar11[2];
    iStack_52c = *(int *)(pauVar11[2] + 4);
    if (iStack_52c != 0) {
      *(int *)(iStack_52c + 4) = *(int *)(iStack_52c + 4) + 1;
    }
    uStack_9d0 = CONCAT44(uStack_524,uStack_528);
    uStack_9f8 = uStack_550;
    auStack_9f0._8_4_ = uStack_540;
    auStack_9f0._0_8_ = uStack_548;
    auStack_9f0._12_4_ = iStack_53c;
    auStack_9e0._8_4_ = uStack_530;
    auStack_9e0._0_8_ = uVar4;
    auStack_9e0._12_4_ = iStack_52c;
    unnamed_function_7016(&uStack_438,&uStack_9d0,&uStack_9f8);
    uStack_58c = 5;
    uStack_590 = 0x13168a;
    uStack_55c = 4;
    uStack_560 = 0x1314fc;
    uStack_a00 = 0x50013168a;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_a00);
    uStack_588 = SUB168(*pauVar11,0);
    uStack_580 = SUB168(*pauVar11,8);
    uStack_578 = *(undefined4 *)pauVar11[1];
    iStack_574 = *(int *)(pauVar11[1] + 4);
    if (iStack_574 != 0) {
      *(int *)(iStack_574 + 4) = *(int *)(iStack_574 + 4) + 1;
    }
    uStack_570 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_56c = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_56c != 0) {
      *(int *)(iStack_56c + 4) = *(int *)(iStack_56c + 4) + 1;
    }
    uStack_568 = *(undefined4 *)pauVar11[2];
    iStack_564 = *(int *)(pauVar11[2] + 4);
    if (iStack_564 != 0) {
      *(int *)(iStack_564 + 4) = *(int *)(iStack_564 + 4) + 1;
    }
    uStack_a08 = CONCAT44(uStack_55c,uStack_560);
    uStack_a30 = uStack_588;
    auStack_a28._8_4_ = uStack_578;
    auStack_a28._0_8_ = uStack_580;
    auStack_a28._12_4_ = iStack_574;
    auStack_a18._8_4_ = uStack_568;
    auStack_a18._0_8_ = uVar4;
    auStack_a18._12_4_ = iStack_564;
    unnamed_function_7016(&uStack_438,&uStack_a08,&uStack_a30);
    uStack_5c4 = 0xb;
    uStack_5c8 = 0x143a51;
    uStack_594 = 9;
    uStack_598 = 0x143a47;
    uStack_a38 = 0xb00143a51;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_a38);
    uStack_5c0 = SUB168(*pauVar11,0);
    uStack_5b8 = SUB168(*pauVar11,8);
    uStack_5b0 = *(undefined4 *)pauVar11[1];
    iStack_5ac = *(int *)(pauVar11[1] + 4);
    if (iStack_5ac != 0) {
      *(int *)(iStack_5ac + 4) = *(int *)(iStack_5ac + 4) + 1;
    }
    uStack_5a8 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_5a4 = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_5a4 != 0) {
      *(int *)(iStack_5a4 + 4) = *(int *)(iStack_5a4 + 4) + 1;
    }
    uStack_5a0 = *(undefined4 *)pauVar11[2];
    iStack_59c = *(int *)(pauVar11[2] + 4);
    if (iStack_59c != 0) {
      *(int *)(iStack_59c + 4) = *(int *)(iStack_59c + 4) + 1;
    }
    uStack_a40 = CONCAT44(uStack_594,uStack_598);
    uStack_a68 = uStack_5c0;
    auStack_a60._8_4_ = uStack_5b0;
    auStack_a60._0_8_ = uStack_5b8;
    auStack_a60._12_4_ = iStack_5ac;
    auStack_a50._8_4_ = uStack_5a0;
    auStack_a50._0_8_ = uVar4;
    auStack_a50._12_4_ = iStack_59c;
    unnamed_function_7016(&uStack_438,&uStack_a40,&uStack_a68);
    uStack_5fc = 10;
    uStack_600 = 0x143a6f;
    uStack_5cc = 8;
    uStack_5d0 = 0x143a66;
    uStack_a70 = 0xa00143a6f;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_a70);
    uStack_5f8 = SUB168(*pauVar11,0);
    uStack_5f0 = SUB168(*pauVar11,8);
    uStack_5e8 = *(undefined4 *)pauVar11[1];
    iStack_5e4 = *(int *)(pauVar11[1] + 4);
    if (iStack_5e4 != 0) {
      *(int *)(iStack_5e4 + 4) = *(int *)(iStack_5e4 + 4) + 1;
    }
    uStack_5e0 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_5dc = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_5dc != 0) {
      *(int *)(iStack_5dc + 4) = *(int *)(iStack_5dc + 4) + 1;
    }
    uStack_5d8 = *(undefined4 *)pauVar11[2];
    iStack_5d4 = *(int *)(pauVar11[2] + 4);
    if (iStack_5d4 != 0) {
      *(int *)(iStack_5d4 + 4) = *(int *)(iStack_5d4 + 4) + 1;
    }
    uStack_a78 = CONCAT44(uStack_5cc,uStack_5d0);
    uStack_aa0 = uStack_5f8;
    auStack_a98._8_4_ = uStack_5e8;
    auStack_a98._0_8_ = uStack_5f0;
    auStack_a98._12_4_ = iStack_5e4;
    auStack_a88._8_4_ = uStack_5d8;
    auStack_a88._0_8_ = uVar4;
    auStack_a88._12_4_ = iStack_5d4;
    unnamed_function_7016(&uStack_438,&uStack_a78,&uStack_aa0);
    uStack_634 = 10;
    uStack_638 = 0x13cca7;
    uStack_604 = 9;
    uStack_608 = 0x13cc9d;
    uStack_aa8 = 0xa0013cca7;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_aa8);
    uStack_630 = SUB168(*pauVar11,0);
    uStack_628 = SUB168(*pauVar11,8);
    uStack_620 = *(undefined4 *)pauVar11[1];
    iStack_61c = *(int *)(pauVar11[1] + 4);
    if (iStack_61c != 0) {
      *(int *)(iStack_61c + 4) = *(int *)(iStack_61c + 4) + 1;
    }
    uStack_618 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_614 = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_614 != 0) {
      *(int *)(iStack_614 + 4) = *(int *)(iStack_614 + 4) + 1;
    }
    uStack_610 = *(undefined4 *)pauVar11[2];
    iStack_60c = *(int *)(pauVar11[2] + 4);
    if (iStack_60c != 0) {
      *(int *)(iStack_60c + 4) = *(int *)(iStack_60c + 4) + 1;
    }
    uStack_ab0 = CONCAT44(uStack_604,uStack_608);
    uStack_ad8 = uStack_630;
    auStack_ad0._8_4_ = uStack_620;
    auStack_ad0._0_8_ = uStack_628;
    auStack_ad0._12_4_ = iStack_61c;
    auStack_ac0._8_4_ = uStack_610;
    auStack_ac0._0_8_ = uVar4;
    auStack_ac0._12_4_ = iStack_60c;
    unnamed_function_7016(&uStack_438,&uStack_ab0,&uStack_ad8);
    uStack_66c = 10;
    uStack_670 = 0x16677d;
    uStack_63c = 0xe;
    uStack_640 = 0x14025f;
    uStack_ae0 = 0xa0016677d;
    uVar5 = unnamed_function_7014(param2,&uStack_ae0);
    uStack_674 = 0xf;
    uStack_678 = 0x14026e;
    uStack_ae8 = 0xf0014026e;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_ae8);
    uStack_668 = SUB168(*pauVar11,0);
    uStack_660 = SUB168(*pauVar11,8);
    uStack_658 = *(undefined4 *)pauVar11[1];
    iStack_654 = *(int *)(pauVar11[1] + 4);
    if (iStack_654 != 0) {
      *(int *)(iStack_654 + 4) = *(int *)(iStack_654 + 4) + 1;
    }
    uStack_650 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_64c = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_64c != 0) {
      *(int *)(iStack_64c + 4) = *(int *)(iStack_64c + 4) + 1;
    }
    uStack_648 = *(undefined4 *)pauVar11[2];
    iStack_644 = *(int *)(pauVar11[2] + 4);
    if (iStack_644 != 0) {
      *(int *)(iStack_644 + 4) = *(int *)(iStack_644 + 4) + 1;
    }
    uStack_af0 = CONCAT44(uStack_63c,uStack_640);
    uStack_b18 = uStack_668;
    auStack_b10._8_4_ = uStack_658;
    auStack_b10._0_8_ = uStack_660;
    auStack_b10._12_4_ = iStack_654;
    auStack_b00._8_4_ = uStack_648;
    auStack_b00._0_8_ = uVar4;
    auStack_b00._12_4_ = iStack_644;
    unnamed_function_7016(&uStack_438,&uStack_af0,&uStack_b18);
    uStack_6ac = 10;
    uStack_6b0 = 0x16677d;
    uStack_67c = 0xc;
    uStack_680 = 0x1401d7;
    uStack_b20 = 0xa0016677d;
    uVar5 = unnamed_function_7014(param2,&uStack_b20);
    uStack_6b4 = 0xd;
    uStack_6b8 = 0x1401e4;
    uStack_b28 = 0xd001401e4;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_b28);
    uStack_6a8 = SUB168(*pauVar11,0);
    uStack_6a0 = SUB168(*pauVar11,8);
    uStack_698 = *(undefined4 *)pauVar11[1];
    iStack_694 = *(int *)(pauVar11[1] + 4);
    if (iStack_694 != 0) {
      *(int *)(iStack_694 + 4) = *(int *)(iStack_694 + 4) + 1;
    }
    uStack_690 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_68c = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_68c != 0) {
      *(int *)(iStack_68c + 4) = *(int *)(iStack_68c + 4) + 1;
    }
    uStack_688 = *(undefined4 *)pauVar11[2];
    iStack_684 = *(int *)(pauVar11[2] + 4);
    if (iStack_684 != 0) {
      *(int *)(iStack_684 + 4) = *(int *)(iStack_684 + 4) + 1;
    }
    uStack_b30 = CONCAT44(uStack_67c,uStack_680);
    uStack_b58 = uStack_6a8;
    auStack_b50._8_4_ = uStack_698;
    auStack_b50._0_8_ = uStack_6a0;
    auStack_b50._12_4_ = iStack_694;
    auStack_b40._8_4_ = uStack_688;
    auStack_b40._0_8_ = uVar4;
    auStack_b40._12_4_ = iStack_684;
    unnamed_function_7016(&uStack_438,&uStack_b30,&uStack_b58);
    uStack_6ec = 10;
    uStack_6f0 = 0x16677d;
    uStack_6bc = 0xb;
    uStack_6c0 = 0x140238;
    uStack_b60 = 0xa0016677d;
    uVar5 = unnamed_function_7014(param2,&uStack_b60);
    uStack_6f4 = 0xc;
    uStack_6f8 = 0x140244;
    uStack_b68 = 0xc00140244;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_b68);
    uStack_6e8 = SUB168(*pauVar11,0);
    uStack_6e0 = SUB168(*pauVar11,8);
    uStack_6d8 = *(undefined4 *)pauVar11[1];
    iStack_6d4 = *(int *)(pauVar11[1] + 4);
    if (iStack_6d4 != 0) {
      *(int *)(iStack_6d4 + 4) = *(int *)(iStack_6d4 + 4) + 1;
    }
    uStack_6d0 = *(undefined4 *)(pauVar11[1] + 8);
    iStack_6cc = *(int *)(pauVar11[1] + 0xc);
    uVar4 = *(undefined8 *)(pauVar11[1] + 8);
    if (iStack_6cc != 0) {
      *(int *)(iStack_6cc + 4) = *(int *)(iStack_6cc + 4) + 1;
    }
    uStack_6c8 = *(undefined4 *)pauVar11[2];
    iStack_6c4 = *(int *)(pauVar11[2] + 4);
    if (iStack_6c4 != 0) {
      *(int *)(iStack_6c4 + 4) = *(int *)(iStack_6c4 + 4) + 1;
    }
    uStack_b70 = CONCAT44(uStack_6bc,uStack_6c0);
    uStack_b98 = uStack_6e8;
    auStack_b90._8_4_ = uStack_6d8;
    auStack_b90._0_8_ = uStack_6e0;
    auStack_b90._12_4_ = iStack_6d4;
    auStack_b80._8_4_ = uStack_6c8;
    auStack_b80._0_8_ = uVar4;
    auStack_b80._12_4_ = iStack_6c4;
    unnamed_function_7016(&uStack_438,&uStack_b70,&uStack_b98);
    uStack_6fc = 4;
    uStack_700 = 0x13c7ea;
    uStack_bc8 = CONCAT44(uStack_d4,ppppppuStack_d8);
    auVar21._8_4_ = uStack_d0;
    auVar21._0_8_ = uStack_bc8;
    auVar21._12_4_ = uStack_cc;
    uStack_720 = auVar21._8_8_;
    uStack_718 = uStack_c8;
    piStack_714 = piStack_c4;
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
    }
    uStack_710 = uStack_c0;
    piStack_70c = piStack_bc;
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_708 = uStack_b8;
    piStack_704 = piStack_b4;
    if (piStack_b4 != (int *)0x0) {
      piStack_b4[1] = piStack_b4[1] + 1;
    }
    uStack_ba0 = 0x40013c7ea;
    auStack_bc0._8_4_ = uStack_c8;
    auStack_bc0._0_8_ = uStack_720;
    auStack_bc0._12_4_ = piStack_c4;
    uStack_728 = uStack_bc8;
    unnamed_function_7016(&uStack_438,&uStack_ba0,&uStack_bc8);
    uStack_730 = 6;
    uStack_734 = 0x142f35;
    cStack_729 = '\x01';
    unnamed_function_4370(&uStack_760,&ppppppuStack_d8,&cStack_729);
    uStack_bd0 = CONCAT44(uStack_730,uStack_734);
    uStack_bf8 = uStack_760;
    auStack_bf0 = auStack_758;
    auStack_be0 = auStack_748;
    unnamed_function_7016(&uStack_438,&uStack_bd0,&uStack_bf8);
    if (cStack_729 == '\x01') {
      uStack_79c = 2;
      uStack_7a0 = 0x150296;
      uStack_764 = 9;
      uStack_768 = 0x1396f9;
      uStack_c00 = 0x200150296;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_c00);
      uStack_3b0 = CONCAT44(uStack_3b0._4_4_,0x12f853);
      auStack_3a8 = *pauVar11;
      iVar8 = *(int *)(pauVar11[1] + 4);
      uStack_398 = *(undefined8 *)pauVar11[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar11[1] + 0xc);
      auStack_390 = *(undefined1 (*) [8])(pauVar11[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_388 = *(undefined4 *)pauVar11[2];
      piStack_384 = *(int **)(pauVar11[2] + 4);
      if (piStack_384 != (int *)0x0) {
        *(int *)((int)piStack_384 + 4) = *(int *)((int)piStack_384 + 4) + 1;
      }
      uStack_7a4 = 2;
      uStack_7a8 = 0x14fec9;
      uStack_c08 = 0x20014fec9;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_c08);
      uStack_380 = 0x12f06b;
      _auStack_378 = *pauVar11;
      iVar8 = *(int *)(pauVar11[1] + 4);
      uStack_368 = *(undefined8 *)pauVar11[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar11[1] + 0xc);
      auStack_360 = *(undefined1 (*) [8])(pauVar11[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_358 = *(undefined4 *)pauVar11[2];
      piStack_354 = *(int **)(pauVar11[2] + 4);
      if (piStack_354 != (int *)0x0) {
        *(int *)((int)piStack_354 + 4) = *(int *)((int)piStack_354 + 4) + 1;
      }
      uStack_7ac = 2;
      uStack_7b0 = 0x14fe05;
      uStack_c10 = 0x20014fe05;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_c10);
      uStack_350 = 0x12e198;
      auStack_348 = *pauVar11;
      iVar8 = *(int *)(pauVar11[1] + 4);
      uStack_338 = *(undefined8 *)pauVar11[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      iVar8 = *(int *)(pauVar11[1] + 0xc);
      auStack_330 = *(undefined1 (*) [8])(pauVar11[1] + 8);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      uStack_328 = *(undefined4 *)pauVar11[2];
      piStack_324 = *(int **)(pauVar11[2] + 4);
      if (piStack_324 != (int *)0x0) {
        *(int *)((int)piStack_324 + 4) = *(int *)((int)piStack_324 + 4) + 1;
      }
      uStack_794 = 3;
      puStack_798 = &uStack_3b0;
      uStack_c18 = CONCAT44(3,puStack_798);
      unnamed_function_5756(&uStack_790,&uStack_c18);
      uStack_c20 = CONCAT44(uStack_764,uStack_768);
      uStack_c48 = uStack_790;
      auStack_c40 = auStack_788;
      auStack_c30 = auStack_778;
      unnamed_function_7016(&uStack_438,&uStack_c20,&uStack_c48);
      piVar16 = piStack_324;
      if ((piStack_324 != (int *)0x0) &&
         (iVar8 = piStack_324[1], piStack_324[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      uVar5 = auStack_330._4_4_;
      if (((int *)auStack_330._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_330._4_4_ + 4), *(int *)(auStack_330._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_330._4_4_ + 8) * 4))(auStack_330._4_4_);
        iVar8 = *(int *)(uVar5 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar16 = uStack_338._4_4_;
      if ((uStack_338._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uStack_338._4_4_);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_354;
      if ((piStack_354 != (int *)0x0) &&
         (iVar8 = piStack_354[1], piStack_354[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(piStack_354);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      uVar5 = auStack_360._4_4_;
      if (((int *)auStack_360._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_360._4_4_ + 4), *(int *)(auStack_360._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_360._4_4_ + 8) * 4))(auStack_360._4_4_);
        iVar8 = *(int *)(uVar5 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar16 = uStack_368._4_4_;
      if ((uStack_368._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_368._4_4_[1], uStack_368._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_368._4_4_ + 8) * 4))(uStack_368._4_4_);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_384;
      if ((piStack_384 != (int *)0x0) &&
         (iVar8 = piStack_384[1], piStack_384[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(piStack_384);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      uVar5 = auStack_390._4_4_;
      if (((int *)auStack_390._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_390._4_4_ + 4), *(int *)(auStack_390._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_390._4_4_ + 8) * 4))(auStack_390._4_4_);
        iVar8 = *(int *)(uVar5 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar16 = uStack_398._4_4_;
      if ((uStack_398._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_398._4_4_[1], uStack_398._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_398._4_4_ + 8) * 4))(uStack_398._4_4_);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      uStack_7ec = 2;
      uStack_7f0 = 0x150296;
      uStack_7b4 = 5;
      uStack_7b8 = 0x1396f3;
      uStack_c50 = 0x200150296;
      uVar5 = unnamed_function_7014(param2,&uStack_c50);
      dVar12 = unnamed_function_5753(uVar5);
      uStack_7f4 = 2;
      uStack_7f8 = 0x14fe05;
      uStack_398 = 0;
      auStack_3a8[0] = 2;
      uStack_3b0 = CONCAT44(uStack_3b0._4_4_,0x12f853);
      _auStack_390 = ZEXT816(0);
      auStack_3a8._8_8_ = dVar12 / 100.0;
      uStack_c58 = 0x20014fe05;
      uVar5 = unnamed_function_7014(param2,&uStack_c58);
      dVar12 = unnamed_function_5753(uVar5);
      uStack_7fc = 2;
      uStack_800 = 0x14fec9;
      uStack_368 = 0;
      auStack_378[0] = 2;
      uStack_380 = 0x12f06b;
      _auStack_360 = ZEXT816(0);
      dStack_370 = dVar12 / 100.0;
      uStack_c60 = 0x20014fec9;
      uVar5 = unnamed_function_7014(param2,&uStack_c60);
      dVar12 = unnamed_function_5753(uVar5);
      uStack_7e4 = 4;
      uStack_338 = 0;
      auStack_348[0] = 2;
      uStack_350 = 0x12e198;
      _auStack_330 = ZEXT816(0);
      uStack_318 = 2;
      uStack_320 = 0x144479;
      uStack_310 = 0;
      uStack_308 = 0;
      iStack_304 = 0;
      auStack_300 = ZEXT816(0);
      auStack_348._8_8_ = dVar12 / 100.0;
      puStack_7e8 = &uStack_3b0;
      uStack_c68 = CONCAT44(4,puStack_7e8);
      unnamed_function_5756(&uStack_7e0,&uStack_c68);
      uStack_c70 = CONCAT44(uStack_7b4,uStack_7b8);
      uStack_c98 = uStack_7e0;
      auStack_c90 = auStack_7d8;
      auStack_c80 = auStack_7c8;
      unnamed_function_7016(&uStack_438,&uStack_c70,&uStack_c98);
      iVar8 = 0xc0;
      do {
        piVar16 = *(int **)((int)aiStack_3c4 + iVar8 + 0x10);
        if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar17 = piVar16[2];
          if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = *(int **)((int)aiStack_3c4 + iVar8 + 8);
        if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar17 = piVar16[2];
          if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = *(int **)((int)aiStack_3c4 + iVar8);
        if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar17 = piVar16[2];
          if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        iVar8 = iVar8 + -0x30;
      } while (iVar8 != 0);
      auVar2._1_7_ = uStack_437;
      auVar2[0] = uStack_438;
      auVar2._8_8_ = uStack_430;
      *param1 = auVar2;
      auVar3._4_4_ = piStack_424;
      auVar3._0_4_ = uStack_428;
      auVar3._8_4_ = uStack_420;
      auVar3._12_4_ = piStack_41c;
      param1[1] = auVar3;
      *(undefined8 *)param1[2] = uStack_418;
      uStack_428 = 0;
      piStack_424 = (int *)0x0;
      uStack_420 = 0;
      piStack_41c = (int *)0x0;
      uStack_418 = 0;
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      piVar16 = uStack_418._4_4_;
      if ((uStack_418._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_418._4_4_[1], uStack_418._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_418._4_4_ + 8) * 4))(uStack_418._4_4_);
        iVar8 = piVar16[2];
        if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
    }
    piVar16 = piStack_41c;
    if ((piStack_41c != (int *)0x0) &&
       (iVar8 = piStack_41c[1], piStack_41c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_41c + 8) * 4))(piStack_41c);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_424;
    if ((piStack_424 != (int *)0x0) &&
       (iVar8 = piStack_424[1], piStack_424[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_424 + 8) * 4))(piStack_424);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    if ((piStack_b4 != (int *)0x0) &&
       (iVar8 = piStack_b4[1], piStack_b4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar8 = piStack_b4[2];
      if ((iVar8 == 0) || (piStack_b4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
      }
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar8 = piStack_bc[1], piStack_bc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar8 = piStack_bc[2];
      if ((iVar8 == 0) || (piStack_bc[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    if ((piStack_c4 != (int *)0x0) &&
       (iVar8 = piStack_c4[1], piStack_c4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar8 = piStack_c4[2];
      if ((iVar8 == 0) || (piStack_c4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
      }
    }
    if (uStack_94 < 0) {
      unnamed_function_14769(ppppppuStack_9c);
    }
    uVar5 = auStack_14._8_4_;
    if (((int *)auStack_14._8_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    uVar5 = auStack_14._0_4_;
    if (((int *)auStack_14._0_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
      iVar8 = *(int *)(uVar5 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar5 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    piVar16 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar8 = piVar16[2];
      if ((iVar8 == 0) || (piVar16[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    return;
  }
code_r0x805f74d0:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F5974   WASM index 5974  Address 0x805f74dc */

int unnamed_function_5974(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int param1_00;
  int iVar6;
  int param2_00;
  uint uVar7;
  int iVar8;
  
  iVar2 = param1[1];
  uVar3 = iVar2 + 1;
  if (0x12f684b < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = param1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar3 = 0x12f684b;
  if ((uint)param1[2] < 0x97b425) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x12f684b < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = export::_Znwm(uVar3 * 0xd8);
  }
  iVar4 = iVar4 + iVar2 * 0xd8;
  iVar1 = unnamed_function_5704(iVar4,param2);
  iVar8 = param1[1];
  iVar2 = iVar8 * -0xd8;
  iVar5 = iVar1 + iVar2;
  param1_00 = *param1;
  if (iVar8 != 0) {
    iVar6 = param1_00 + iVar8 * 0xd8;
    param2_00 = param1_00;
    do {
      unnamed_function_5332(iVar2 + iVar4,param2_00);
      param2_00 = param2_00 + 0xd8;
      iVar2 = iVar2 + 0xd8;
    } while (iVar2 != 0);
    do {
      iVar2 = unnamed_function_5330(param1_00);
      param1_00 = param1_00 + 0xd8;
    } while (iVar2 + 0xd8 != iVar6);
    param1_00 = *param1;
  }
  *param1 = iVar5;
  param1[2] = uVar3;
  param1[1] = (iVar8 * 0xd8 + 0xd8) / 0xd8;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return iVar1 + 0xd8;
}



/* F5975   WASM index 5975  Address 0x805f75f1 */

void unnamed_function_5975
               (int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],uint param4)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 (*param1_00) [16];
  
  uVar4 = param1[2];
  if (param4 <= uVar4) {
    pauVar5 = (undefined1 (*) [16])*param1;
    uVar4 = param1[1];
    if (uVar4 < param4) {
      if (uVar4 == 0) {
        iVar6 = 0;
        pauVar1 = param2;
      }
      else {
        pauVar1 = (undefined1 (*) [16])((int)param2 + uVar4 * 0xd8);
        do {
          pauVar5[3][0] = param2[3][0];
          pauVar5[2] = param2[2];
          pauVar5[1] = param2[1];
          *pauVar5 = *param2;
          unnamed_function_241(pauVar5[3] + 8,param2[3] + 8);
          unnamed_function_241(pauVar5 + 6,param2 + 6);
          unnamed_function_241(pauVar5[8] + 8,param2[8] + 8);
          unnamed_function_241(pauVar5 + 0xb,param2 + 0xb);
          pauVar5 = (undefined1 (*) [16])(pauVar5[0xd] + 8);
          param2 = (undefined1 (*) [16])(param2[0xd] + 8);
        } while (param2 != pauVar1);
        pauVar5 = (undefined1 (*) [16])*param1;
        iVar6 = param1[1];
      }
      iVar6 = iVar6 * 0xd8 + (int)pauVar5;
      if (pauVar1 != param3) {
        do {
          iVar3 = unnamed_function_5704(iVar6,pauVar1);
          iVar6 = iVar6 + 0xd8;
          pauVar1 = (undefined1 (*) [16])(pauVar1[0xd] + 8);
        } while (pauVar1 != param3);
        iVar6 = iVar3 + 0xd8;
        pauVar5 = (undefined1 (*) [16])*param1;
      }
      param1[1] = (iVar6 - (int)pauVar5) / 0xd8;
      return;
    }
    pauVar1 = pauVar5;
    if (param2 != param3) {
      do {
        pauVar5[3][0] = param2[3][0];
        pauVar5[2] = param2[2];
        pauVar5[1] = param2[1];
        *pauVar5 = *param2;
        unnamed_function_241(pauVar5[3] + 8,param2[3] + 8);
        unnamed_function_241(pauVar5 + 6,param2 + 6);
        unnamed_function_241(pauVar5[8] + 8,param2[8] + 8);
        unnamed_function_241(pauVar5 + 0xb,param2 + 0xb);
        pauVar5 = (undefined1 (*) [16])(pauVar5[0xd] + 8);
        param2 = (undefined1 (*) [16])(param2[0xd] + 8);
      } while (param2 != param3);
      uVar4 = param1[1];
      pauVar1 = (undefined1 (*) [16])*param1;
    }
    param1_00 = (undefined1 (*) [16])((int)pauVar1 + uVar4 * 0xd8);
    if (param1_00 != pauVar5) {
      do {
        param1_00 = (undefined1 (*) [16])(param1_00[-0xe] + 8);
        pauVar1 = (undefined1 (*) [16])unnamed_function_5330(param1_00);
      } while (pauVar1 != pauVar5);
      pauVar1 = (undefined1 (*) [16])*param1;
    }
    param1[1] = ((int)pauVar5 - (int)pauVar1) / 0xd8;
    return;
  }
  iVar6 = *param1;
  if (iVar6 != 0) {
    iVar3 = iVar6;
    if (param1[1] != 0) {
      iVar3 = param1[1] * 0xd8 + iVar6;
      do {
        iVar3 = iVar3 + -0xd8;
        iVar2 = unnamed_function_5330(iVar3);
      } while (iVar6 != iVar2);
      iVar3 = *param1;
    }
    param1[1] = (iVar6 - iVar3) / 0xd8;
    unnamed_function_14769(iVar3);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar4 = 0;
  }
  if (param4 < 0x12f684c) {
    uVar8 = uVar4 << 1;
    if (uVar4 << 1 <= param4) {
      uVar8 = param4;
    }
    uVar7 = 0x12f684b;
    if (uVar4 < 0x97b425) {
      uVar7 = uVar8;
    }
    if (uVar7 < 0x12f684c) {
      iVar3 = export::_Znwm(uVar7 * 0xd8);
      param1[2] = uVar7;
      param1[1] = 0;
      *param1 = iVar3;
      iVar6 = iVar3;
      if (param2 != param3) {
        do {
          iVar6 = unnamed_function_5704(iVar3,param2);
          iVar3 = iVar3 + 0xd8;
          param2 = (undefined1 (*) [16])(param2[0xd] + 8);
        } while (param2 != param3);
        iVar3 = *param1;
        iVar6 = iVar6 + 0xd8;
      }
      param1[1] = (iVar6 - iVar3) / 0xd8;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F5976   WASM index 5976  Address 0x805f78f3 */

void unnamed_function_5976(int *param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar5 = *param1;
  *(undefined1 *)(iVar5 + 0x24) = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_20;
  _auStack_28 = auVar1 << 0x40;
  uStack_30 = 3;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar4 + 0x17) = 5;
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined1 *)((int)puVar4 + 0x11) = 0;
  *(undefined1 *)(puVar4 + 4) = uRam00141253;
  puVar4[3] = uRam0014124f;
  uStack_4 = 1;
  _auStack_18 = ZEXT816(0);
  uStack_20._0_4_ = puVar4 + 3;
  uStack_20._4_4_ = puVar4;
  puStack_8 = &uStack_30;
  uStack_40 = CONCAT44(1,puStack_8);
  unnamed_function_5351(iVar5,&uStack_40);
  uVar3 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar5 = *param1;
  if (*(int *)(iVar5 + 0x184) != 0) {
    unnamed_function_6985(*(int *)(iVar5 + 0x184));
    *(undefined4 *)(iVar5 + 0x184) = 0;
    iVar5 = *param1;
  }
  if (*(char *)(iVar5 + 0x48) == '\0') {
    uStack_38 = 0x1339d8;
    _auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    uStack_30 = 4;
    uStack_34 = 0xc;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_14._0_4_ = puVar4;
    auStack_18 = (undefined1  [4])(puVar4 + 3);
    uStack_48 = CONCAT44(uStack_34,uStack_38);
    uStack_70 = CONCAT71(uStack_2f,uStack_30);
    auStack_68 = _auStack_28;
    uStack_50 = auStack_14._4_8_;
    uStack_58 = _auStack_18;
    unnamed_function_5354(iVar5,&uStack_48,&uStack_70);
  }
  return;
}



/* F5977   WASM index 5977  Address 0x805f7ba4 */

void unnamed_function_5977(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 param1_00;
  undefined4 param1_01;
  undefined4 param1_02;
  undefined4 param1_03;
  undefined4 param1_04;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [4];
  int *apiStack_22c [3];
  undefined8 uStack_220;
  undefined4 auStack_218 [2];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined1 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)*param2;
  uVar2 = unnamed_function_7012(param3,0);
  dVar4 = unnamed_function_5753(uVar2);
  uVar2 = unnamed_function_7012(param3,1);
  dVar5 = unnamed_function_5753(uVar2);
  uVar2 = unnamed_function_7012(param3,2);
  dVar6 = unnamed_function_5753(uVar2);
  uVar2 = unnamed_function_7012(param3,3);
  param1_00 = unnamed_function_7012(param3,4);
  param1_01 = unnamed_function_7012(param3,5);
  param1_02 = unnamed_function_7012(param3,6);
  param1_03 = unnamed_function_7012(param3,7);
  param1_04 = unnamed_function_7012(param3,8);
  if ((char)piVar9[9] == '\x01') {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x14) * 4))
              (CONCAT44(in_register_20000004,piVar9),dVar4,dVar5,dVar6,uVar2);
    uStack_4 = 0x14;
    uStack_8 = 0x15334d;
    iVar10 = piVar9[0x54];
    dVar7 = unnamed_function_7049();
    unnamed_function_5750(auStack_240,(longlong)(FLOOR(dVar7) - *(double *)(piVar9 + 100)));
    uStack_1f0 = uStack_220;
    auStack_218[0] = 0x14373c;
    auStack_210 = auStack_240;
    auStack_200 = _auStack_230;
    uStack_220 = 0;
    _auStack_230 = ZEXT816(0);
    iVar3 = unnamed_function_5280(FLOOR(dVar4 * 100.0 + 0.5));
    uStack_1d0 = 0;
    uStack_1e0 = 2;
    uStack_1e8 = 0x150296;
    auStack_1c8 = ZEXT816(0);
    dStack_1d8 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_1a0 = 0;
    uStack_1b0 = 2;
    uStack_1b8 = 0x14fec9;
    auStack_198 = ZEXT816(0);
    dStack_1a8 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_170 = 0;
    uStack_180 = 2;
    uStack_188 = 0x14fe05;
    auStack_168 = ZEXT816(0);
    dStack_178 = (double)iVar3;
    dVar4 = 0.0;
    dVar5 = 0.0;
    iVar3 = unnamed_function_5754(param1_01);
    if (iVar3 != 0) {
      dVar5 = unnamed_function_5753(param1_01);
    }
    uStack_140 = 0;
    uStack_150 = 2;
    uStack_158 = 0x1502cf;
    auStack_138 = ZEXT816(0);
    dStack_148 = dVar5;
    iVar3 = unnamed_function_5754(param1_03);
    if (iVar3 != 0) {
      dVar4 = unnamed_function_5753(param1_03);
    }
    uStack_110 = 0;
    uStack_120 = 2;
    uStack_128 = 0x14ff10;
    auStack_108 = ZEXT816(0);
    dVar5 = 0.0;
    dStack_118 = dVar4;
    iVar3 = unnamed_function_5754(param1_02);
    if (iVar3 != 0) {
      dVar5 = unnamed_function_5753(param1_02);
    }
    uStack_e0 = 0;
    uStack_f0 = 2;
    uStack_f8 = 0x14fe41;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = dVar5;
    dVar4 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar4 + 0.5));
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x1444c4;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar3;
    iVar3 = unnamed_function_5749(param1_04);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(param1_04);
    }
    else {
      lVar8 = unnamed_function_5751(param1_04);
      dVar4 = (double)lVar8;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x141485;
    auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar3;
    dVar4 = unnamed_function_5753(param1_00);
    dVar4 = FLOOR(dVar4 + 0.5);
    iVar3 = unnamed_function_5280(dVar4);
    uStack_34 = 10;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x147141;
    auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar3;
    puStack_38 = auStack_218;
    uStack_248 = CONCAT44(10,puStack_38);
    uVar2 = (undefined4)((ulonglong)dVar4 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_248);
    uStack_250 = CONCAT44(uStack_4,uStack_8);
    uVar1 = CONCAT44(uVar2,iVar10);
    unnamed_function_5370(iVar10,0x13000003,&uStack_250,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      iVar3 = piStack_c[2];
      if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
      }
    }
    iVar3 = 0x1e0;
    do {
      piVar9 = *(int **)((int)auStack_218 + iVar3 + -4);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      piVar9 = *(int **)(auStack_230 + iVar3 + 0xc);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      piVar9 = *(int **)(auStack_230 + iVar3 + 4);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    piVar9 = uStack_220._4_4_;
    if ((uStack_220._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_220._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = apiStack_22c[2];
    if ((apiStack_22c[2] != (int *)0x0) &&
       (iVar3 = apiStack_22c[2][1], apiStack_22c[2][1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,apiStack_22c[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_22c[2] + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = apiStack_22c[0];
    if ((apiStack_22c[0] != (int *)0x0) &&
       (iVar3 = apiStack_22c[0][1], apiStack_22c[0][1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_22c[0] + 8) * 4))(CONCAT44(uVar2,apiStack_22c[0]))
      ;
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5978   WASM index 5978  Address 0x805f836a */

void unnamed_function_5978(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [4];
  int *apiStack_344 [3];
  undefined8 uStack_338;
  undefined4 auStack_330 [2];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined4 uStack_300;
  undefined1 uStack_2f8;
  double dStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined4 uStack_2d0;
  undefined1 uStack_2c8;
  double dStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  undefined1 uStack_298;
  double dStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined4 uStack_270;
  undefined1 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined1 uStack_238;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined1 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)*param2;
  if (*(char *)(*piVar9 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    dVar4 = unnamed_function_5753(uVar2);
    uVar2 = unnamed_function_7012(param3,1);
    dVar5 = unnamed_function_5753(uVar2);
    uVar2 = unnamed_function_7012(param3,2);
    dVar6 = unnamed_function_5753(uVar2);
    piVar10 = (int *)*piVar9;
    uVar2 = unnamed_function_7012(param3,3);
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x14) * 4))
              (CONCAT44(in_register_20000004,piVar10),dVar4,dVar5,dVar6,uVar2);
    dVar7 = unnamed_function_7049();
    unnamed_function_5750(auStack_358,(longlong)(FLOOR(dVar7) - *(double *)(piVar9[2] + 400)));
    uStack_308 = uStack_338;
    auStack_330[0] = 0x14373c;
    auStack_328 = auStack_358;
    auStack_318 = _auStack_348;
    uStack_338 = 0;
    _auStack_348 = ZEXT816(0);
    uVar2 = unnamed_function_7012(param3,9);
    dVar7 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_2e8 = 0;
    uStack_2f8 = 2;
    uStack_300 = 0x1502c6;
    auStack_2e0 = ZEXT816(0);
    dStack_2f0 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,0xb);
    dVar7 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_2b8 = 0;
    uStack_2c8 = 2;
    uStack_2d0 = 0x14ff07;
    auStack_2b0 = ZEXT816(0);
    dStack_2c0 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,10);
    dVar7 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_288 = 0;
    uStack_298 = 2;
    uStack_2a0 = 0x14fe34;
    auStack_280 = ZEXT816(0);
    dStack_290 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar4 * 100.0 + 0.5));
    uStack_258 = 0;
    uStack_268 = 2;
    uStack_270 = 0x150296;
    auStack_250 = ZEXT816(0);
    dStack_260 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_228 = 0;
    uStack_238 = 2;
    uStack_240 = 0x14fec9;
    auStack_220 = ZEXT816(0);
    dStack_230 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_1f8 = 0;
    uStack_208 = 2;
    uStack_210 = 0x14fe05;
    auStack_1f0 = ZEXT816(0);
    dStack_200 = (double)iVar3;
    dVar4 = 0.0;
    dVar5 = 0.0;
    uVar2 = unnamed_function_7012(param3,5);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    uStack_1e0 = 0x1502cf;
    auStack_1c0 = ZEXT816(0);
    dStack_1d0 = dVar5;
    uVar2 = unnamed_function_7012(param3,7);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    uStack_198 = 0;
    uStack_1a8 = 2;
    uStack_1b0 = 0x14ff10;
    auStack_190 = ZEXT816(0);
    dVar5 = 0.0;
    dStack_1a0 = dVar4;
    uVar2 = unnamed_function_7012(param3,6);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    uStack_168 = 0;
    uStack_178 = 2;
    uStack_180 = 0x14fe41;
    auStack_160 = ZEXT816(0);
    uStack_148 = 2;
    uStack_150 = 0x13967f;
    auStack_140 = ZEXT816(0);
    auStack_130 = ZEXT816(0);
    dStack_170 = dVar5;
    uVar2 = unnamed_function_7012(param3,0xc);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar8 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar8;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x153f2c;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,3);
    dVar4 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar4 + 0.5));
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x1444c4;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,8);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar8 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar8;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x141485;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,4);
    dVar4 = unnamed_function_5753(uVar2);
    dVar4 = FLOOR(dVar4 + 0.5);
    iVar3 = unnamed_function_5280(dVar4);
    uStack_5c = 0xf;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x147141;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar3;
    puStack_60 = auStack_330;
    uStack_360 = CONCAT44(0xf,puStack_60);
    uVar2 = (undefined4)((ulonglong)dVar4 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_360);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_4 = 0x1c;
    uStack_8 = 0x151e78;
    uStack_368 = 0x1c00151e78;
    uVar1 = CONCAT44(uVar2,*(undefined4 *)(piVar9[1] + 0x150));
    unnamed_function_5370(*(undefined4 *)(piVar9[1] + 0x150),0x13000040,&uStack_368,&uStack_30);
    piVar9 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar1);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      }
    }
    iVar3 = 0x2d0;
    do {
      piVar9 = *(int **)((int)auStack_330 + iVar3 + -4);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      piVar9 = *(int **)(auStack_348 + iVar3 + 0xc);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      piVar9 = *(int **)(auStack_348 + iVar3 + 4);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    piVar9 = uStack_338._4_4_;
    if ((uStack_338._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_338._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = apiStack_344[2];
    if ((apiStack_344[2] != (int *)0x0) &&
       (iVar3 = apiStack_344[2][1], apiStack_344[2][1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,apiStack_344[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_344[2] + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = apiStack_344[0];
    if ((apiStack_344[0] != (int *)0x0) &&
       (iVar3 = apiStack_344[0][1], apiStack_344[0][1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_344[0] + 8) * 4))(CONCAT44(uVar2,apiStack_344[0]))
      ;
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5979   WASM index 5979  Address 0x805f8d28 */

void unnamed_function_5979(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined1 auStack_350 [8];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [12];
  int *piStack_32c;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [4];
  int *apiStack_314 [3];
  undefined8 uStack_308;
  undefined4 auStack_300 [2];
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined4 uStack_2d0;
  undefined1 uStack_2c8;
  double dStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  undefined1 uStack_298;
  double dStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined4 uStack_270;
  undefined1 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined1 uStack_238;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined1 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    dVar5 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,1);
    dVar6 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,2);
    dVar7 = unnamed_function_5753(uVar3);
    piVar10 = (int *)*param2;
    uVar3 = unnamed_function_7012(param3,3);
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x14) * 4))
              (CONCAT44(in_register_20000004,piVar10),dVar5,dVar6,dVar7,uVar3);
    uStack_340 = 0;
    auStack_350[0] = 2;
    _auStack_338 = ZEXT816(0);
    uStack_348 = *(undefined8 *)(*param2 + 0x38);
    iVar4 = unnamed_function_5754(auStack_350);
    if (iVar4 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = (longlong)*(double *)(*param2 + 0x38);
    }
    unnamed_function_5750(auStack_328,lVar9);
    uStack_2d8 = uStack_308;
    auStack_300[0] = 0x14373c;
    auStack_2f8 = auStack_328;
    auStack_2e8 = _auStack_318;
    uStack_308 = 0;
    _auStack_318 = ZEXT816(0);
    uVar3 = unnamed_function_7012(param3,9);
    dVar8 = unnamed_function_5753(uVar3);
    iVar4 = unnamed_function_5280(FLOOR(dVar8 * 100.0 + 0.5));
    uStack_2b8 = 0;
    uStack_2c8 = 2;
    uStack_2d0 = 0x1502c6;
    auStack_2b0 = ZEXT816(0);
    dStack_2c0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,0xb);
    dVar8 = unnamed_function_5753(uVar3);
    iVar4 = unnamed_function_5280(FLOOR(dVar8 * 100.0 + 0.5));
    uStack_288 = 0;
    uStack_298 = 2;
    uStack_2a0 = 0x14ff07;
    auStack_280 = ZEXT816(0);
    dStack_290 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,10);
    dVar8 = unnamed_function_5753(uVar3);
    iVar4 = unnamed_function_5280(FLOOR(dVar8 * 100.0 + 0.5));
    uStack_258 = 0;
    uStack_268 = 2;
    uStack_270 = 0x14fe34;
    auStack_250 = ZEXT816(0);
    dStack_260 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_228 = 0;
    uStack_238 = 2;
    uStack_240 = 0x150296;
    auStack_220 = ZEXT816(0);
    dStack_230 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_1f8 = 0;
    uStack_208 = 2;
    uStack_210 = 0x14fec9;
    auStack_1f0 = ZEXT816(0);
    dStack_200 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    uStack_1e0 = 0x14fe05;
    auStack_1c0 = ZEXT816(0);
    dStack_1d0 = (double)iVar4;
    dVar5 = 0.0;
    dVar6 = 0.0;
    uVar3 = unnamed_function_7012(param3,5);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    uStack_198 = 0;
    uStack_1a8 = 2;
    uStack_1b0 = 0x1502cf;
    auStack_190 = ZEXT816(0);
    dStack_1a0 = dVar6;
    uVar3 = unnamed_function_7012(param3,7);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    uStack_168 = 0;
    uStack_178 = 2;
    uStack_180 = 0x14ff10;
    auStack_160 = ZEXT816(0);
    dVar6 = 0.0;
    dStack_170 = dVar5;
    uVar3 = unnamed_function_7012(param3,6);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    uStack_138 = 0;
    uStack_148 = 2;
    uStack_150 = 0x14fe41;
    auStack_130 = ZEXT816(0);
    dStack_140 = dVar6;
    uVar3 = unnamed_function_7012(param3,0xc);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar5);
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x154080;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,3);
    dVar5 = unnamed_function_5753(uVar3);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 + 0.5));
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x1444c4;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,8);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar5);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x141485;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,4);
    dVar5 = unnamed_function_5753(uVar3);
    dVar5 = FLOOR(dVar5 + 0.5);
    iVar4 = unnamed_function_5280(dVar5);
    uStack_5c = 0xe;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x147141;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar4;
    puStack_60 = auStack_300;
    uStack_358 = CONCAT44(0xe,puStack_60);
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_358);
    uStack_4 = 0x22;
    uStack_8 = 0x151b84;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_360 = 0x2200151b84;
    uVar2 = CONCAT44(uVar3,*(undefined4 *)(param2[1] + 0x150));
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000062,&uStack_360,&uStack_30);
    piVar10 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    iVar4 = 0x2a0;
    do {
      piVar10 = *(int **)((int)auStack_300 + iVar4 + -4);
      if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      piVar10 = *(int **)(auStack_318 + iVar4 + 0xc);
      if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      piVar10 = *(int **)(auStack_318 + iVar4 + 4);
      if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = iVar4 + -0x30;
    } while (iVar4 != 0);
    piVar10 = uStack_308._4_4_;
    if ((uStack_308._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_308._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = apiStack_314[2];
    if ((apiStack_314[2] != (int *)0x0) &&
       (iVar4 = apiStack_314[2][1], apiStack_314[2][1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,apiStack_314[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_314[2] + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = apiStack_314[0];
    if ((apiStack_314[0] != (int *)0x0) &&
       (iVar4 = apiStack_314[0][1], apiStack_314[0][1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,apiStack_314[0]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_314[0] + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_32c;
    if ((piStack_32c != (int *)0x0) &&
       (iVar4 = piStack_32c[1], piStack_32c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_32c);
      (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_338._4_4_;
    if (((int *)auStack_338._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_338._4_4_ + 4), *(int *)(auStack_338._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_338._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_338._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_340._4_4_;
    if ((uStack_340._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_340._4_4_[1], uStack_340._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_340._4_4_ + 8) * 4))
                (CONCAT44(uVar3,uStack_340._4_4_));
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5980   WASM index 5980  Address 0x805f97d8 */

void unnamed_function_5980(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  int *piVar5;
  int iVar6;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar1 = unnamed_function_7012(param3,0);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar3;
    }
    iVar2 = unnamed_function_5280(dVar4);
    uStack_108 = 0;
    uStack_118 = 2;
    auStack_120[0] = 0x154068;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,1);
    dVar4 = unnamed_function_5753(uVar1);
    iVar2 = unnamed_function_5280(FLOOR(dVar4 * 100.0 + 0.5));
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x1502c6;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,3);
    dVar4 = unnamed_function_5753(uVar1);
    iVar2 = unnamed_function_5280(FLOOR(dVar4 * 100.0 + 0.5));
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x14ff07;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar2;
    uVar1 = unnamed_function_7012(param3,2);
    dVar4 = unnamed_function_5753(uVar1);
    iVar2 = unnamed_function_5280(FLOOR(dVar4 * 100.0 + 0.5));
    uStack_5c = 4;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x14fe34;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar2;
    puStack_60 = auStack_120;
    uStack_128 = CONCAT44(4,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_128);
    uStack_4 = 0x1e;
    uStack_8 = 0x15152c;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_130 = 0x1e0015152c;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000087,&uStack_130,&uStack_30);
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    iVar2 = 0xc0;
    do {
      piVar5 = *(int **)((int)auStack_120 + iVar2 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_130 + iVar2 + 4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&iStack_134 + iVar2);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5981   WASM index 5981  Address 0x805f9c5c */

void unnamed_function_5981(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [4];
  int *apiStack_284 [3];
  undefined8 uStack_278;
  undefined4 auStack_270 [2];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined1 uStack_238;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined1 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)*param2;
  if (*(char *)(*piVar9 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    dVar4 = unnamed_function_5753(uVar2);
    uVar2 = unnamed_function_7012(param3,1);
    dVar5 = unnamed_function_5753(uVar2);
    uVar2 = unnamed_function_7012(param3,2);
    dVar6 = unnamed_function_5753(uVar2);
    piVar10 = (int *)*piVar9;
    uVar2 = unnamed_function_7012(param3,3);
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x14) * 4))
              (CONCAT44(in_register_20000004,piVar10),dVar4,dVar5,dVar6,uVar2);
    dVar7 = unnamed_function_7049();
    unnamed_function_5750(auStack_298,(longlong)(FLOOR(dVar7) - *(double *)(piVar9[2] + 400)));
    uStack_248 = uStack_278;
    auStack_270[0] = 0x14373c;
    auStack_268 = auStack_298;
    auStack_258 = _auStack_288;
    uStack_278 = 0;
    _auStack_288 = ZEXT816(0);
    iVar3 = unnamed_function_5280(FLOOR(dVar4 * 100.0 + 0.5));
    uStack_228 = 0;
    uStack_238 = 2;
    uStack_240 = 0x150296;
    auStack_220 = ZEXT816(0);
    dStack_230 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_1f8 = 0;
    uStack_208 = 2;
    uStack_210 = 0x14fec9;
    auStack_1f0 = ZEXT816(0);
    dStack_200 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    uStack_1e0 = 0x14fe05;
    auStack_1c0 = ZEXT816(0);
    dStack_1d0 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,3);
    dVar4 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar4 + 0.5));
    uStack_198 = 0;
    uStack_1a8 = 2;
    uStack_1b0 = 0x1444c4;
    auStack_190 = ZEXT816(0);
    dStack_1a0 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,4);
    dVar4 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar4 + 0.5));
    uStack_168 = 0;
    uStack_178 = 2;
    uStack_180 = 0x147141;
    auStack_160 = ZEXT816(0);
    dStack_170 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,8);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar8 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar8;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_138 = 0;
    uStack_148 = 2;
    uStack_150 = 0x141485;
    auStack_130 = ZEXT816(0);
    dStack_140 = (double)iVar3;
    dVar4 = 0.0;
    dVar5 = 0.0;
    uVar2 = unnamed_function_7012(param3,5);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x1502cf;
    auStack_100 = ZEXT816(0);
    dStack_110 = dVar5;
    uVar2 = unnamed_function_7012(param3,7);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x14ff10;
    auStack_d0 = ZEXT816(0);
    dVar5 = 0.0;
    dStack_e0 = dVar4;
    uVar2 = unnamed_function_7012(param3,6);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x14fe41;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = dVar5;
    uVar2 = unnamed_function_7012(param3,9);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar8 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar8;
    }
    iVar3 = unnamed_function_5280(dVar4);
    uStack_5c = 0xb;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x153ff4;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar3;
    puStack_60 = auStack_270;
    uStack_2a0 = CONCAT44(0xb,puStack_60);
    uVar2 = (undefined4)((ulonglong)dVar4 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_2a0);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_4 = 0x15;
    uStack_8 = 0x1538b3;
    uStack_2a8 = 0x15001538b3;
    uVar1 = CONCAT44(uVar2,*(undefined4 *)(piVar9[1] + 0x150));
    unnamed_function_5370(*(undefined4 *)(piVar9[1] + 0x150),0x13000041,&uStack_2a8,&uStack_30);
    piVar9 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar1);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      }
    }
    iVar3 = 0x210;
    do {
      piVar9 = *(int **)((int)auStack_270 + iVar3 + -4);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      piVar9 = *(int **)(auStack_288 + iVar3 + 0xc);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      piVar9 = *(int **)(auStack_288 + iVar3 + 4);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar1);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        }
      }
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    piVar9 = uStack_278._4_4_;
    if ((uStack_278._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_278._4_4_[1], uStack_278._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_278._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_278._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = apiStack_284[2];
    if ((apiStack_284[2] != (int *)0x0) &&
       (iVar3 = apiStack_284[2][1], apiStack_284[2][1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,apiStack_284[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_284[2] + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = apiStack_284[0];
    if ((apiStack_284[0] != (int *)0x0) &&
       (iVar3 = apiStack_284[0][1], apiStack_284[0][1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_284[0] + 8) * 4))(CONCAT44(uVar2,apiStack_284[0]))
      ;
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5982   WASM index 5982  Address 0x805fa4b2 */

void unnamed_function_5982(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_5754(uVar2);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x14020f;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)uVar3;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x19;
    uStack_8 = 0x153252;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x1900153252;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000049,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5983   WASM index 5983  Address 0x805fa7d7 */

void unnamed_function_5983(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_5754(uVar2);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x14020f;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)uVar3;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x17;
    uStack_8 = 0x15323a;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x170015323a;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000079,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5984   WASM index 5984  Address 0x805faafc */

void unnamed_function_5984(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [8];
  double dStack_2a8;
  undefined1 auStack_2a0 [12];
  int *piStack_294;
  undefined8 uStack_290;
  undefined1 auStack_288 [8];
  double dStack_280;
  undefined1 auStack_278 [12];
  int *piStack_26c;
  undefined8 uStack_268;
  undefined1 auStack_260 [8];
  double dStack_258;
  undefined1 auStack_250 [12];
  int *piStack_244;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [4];
  int *apiStack_224 [3];
  undefined8 uStack_218;
  undefined4 auStack_210 [2];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)*param2;
  if (*(char *)(*piVar9 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    dVar5 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,1);
    dVar6 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,2);
    dVar7 = unnamed_function_5753(uVar3);
    piVar10 = (int *)*piVar9;
    uVar3 = unnamed_function_7012(param3,3);
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x14) * 4))
              (CONCAT44(in_register_20000004,piVar10),dVar5,dVar6,dVar7,uVar3);
    dVar8 = unnamed_function_7049();
    unnamed_function_5750(auStack_238,(longlong)(FLOOR(dVar8) - *(double *)(piVar9[2] + 400)));
    uStack_1e8 = uStack_218;
    auStack_210[0] = 0x14373c;
    auStack_208 = auStack_238;
    auStack_1f8 = _auStack_228;
    uStack_218 = 0;
    _auStack_228 = ZEXT816(0);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    uStack_1e0 = 0x150296;
    auStack_1c0 = ZEXT816(0);
    dStack_1d0 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_198 = 0;
    uStack_1a8 = 2;
    uStack_1b0 = 0x14fec9;
    auStack_190 = ZEXT816(0);
    dStack_1a0 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_168 = 0;
    uStack_178 = 2;
    uStack_180 = 0x14fe05;
    auStack_160 = ZEXT816(0);
    dStack_170 = (double)iVar4;
    dVar5 = 0.0;
    dVar6 = 0.0;
    uVar3 = unnamed_function_7012(param3,5);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    uStack_240 = 0;
    _auStack_250 = ZEXT816(0);
    auStack_260[0] = 2;
    dStack_258 = dVar6;
    dVar6 = unnamed_function_5753(auStack_260);
    iVar4 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_138 = 0;
    uStack_148 = 2;
    uStack_150 = 0x1502cb;
    auStack_130 = ZEXT816(0);
    dStack_140 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,7);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    uStack_268 = 0;
    _auStack_278 = ZEXT816(0);
    auStack_288[0] = 2;
    dStack_280 = dVar5;
    dVar5 = unnamed_function_5753(auStack_288);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x14ff0c;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar4;
    dVar5 = 0.0;
    uVar3 = unnamed_function_7012(param3,6);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    uStack_290 = 0;
    _auStack_2a0 = ZEXT816(0);
    auStack_2b0[0] = 2;
    dStack_2a8 = dVar5;
    dVar5 = unnamed_function_5753(auStack_2b0);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x14fe3d;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,3);
    dVar5 = unnamed_function_5753(uVar3);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 + 0.5));
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x1444c4;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,4);
    dVar5 = unnamed_function_5753(uVar3);
    dVar5 = FLOOR(dVar5 + 0.5);
    iVar4 = unnamed_function_5280(dVar5);
    uStack_5c = 9;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x147141;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar4;
    puStack_60 = auStack_210;
    uStack_2b8 = CONCAT44(9,puStack_60);
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_2b8);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_4 = 0x18;
    uStack_8 = 0x15139f;
    uStack_2c0 = 0x180015139f;
    uVar2 = CONCAT44(uVar3,*(undefined4 *)(piVar9[1] + 0x150));
    unnamed_function_5370(*(undefined4 *)(piVar9[1] + 0x150),0x1300003e,&uStack_2c0,&uStack_30);
    piVar9 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    iVar4 = 0x1b0;
    do {
      piVar9 = *(int **)((int)auStack_210 + iVar4 + -4);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        }
      }
      piVar9 = *(int **)(auStack_228 + iVar4 + 0xc);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        }
      }
      piVar9 = *(int **)(auStack_228 + iVar4 + 4);
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = iVar4 + -0x30;
    } while (iVar4 != 0);
    piVar9 = uStack_290._4_4_;
    if ((uStack_290._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_290._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = piStack_294;
    if ((piStack_294 != (int *)0x0) &&
       (iVar4 = piStack_294[1], piStack_294[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_294);
      (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_2a0._4_4_;
    if (((int *)auStack_2a0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2a0._4_4_ + 4), *(int *)(auStack_2a0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_2a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2a0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = uStack_268._4_4_;
    if ((uStack_268._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_268._4_4_[1], uStack_268._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_268._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_268._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = piStack_26c;
    if ((piStack_26c != (int *)0x0) &&
       (iVar4 = piStack_26c[1], piStack_26c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_26c);
      (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_278._4_4_;
    if (((int *)auStack_278._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_278._4_4_ + 4), *(int *)(auStack_278._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_278._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_278._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = uStack_240._4_4_;
    if ((uStack_240._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_240._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = piStack_244;
    if ((piStack_244 != (int *)0x0) &&
       (iVar4 = piStack_244[1], piStack_244[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_244);
      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_250._4_4_;
    if (((int *)auStack_250._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_250._4_4_ + 4), *(int *)(auStack_250._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_250._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_250._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = uStack_218._4_4_;
    if ((uStack_218._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_218._4_4_[1], uStack_218._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_218._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_218._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = apiStack_224[2];
    if ((apiStack_224[2] != (int *)0x0) &&
       (iVar4 = apiStack_224[2][1], apiStack_224[2][1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,apiStack_224[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_224[2] + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = apiStack_224[0];
    if ((apiStack_224[0] != (int *)0x0) &&
       (iVar4 = apiStack_224[0][1], apiStack_224[0][1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_224[0] + 8) * 4))(CONCAT44(uVar3,apiStack_224[0]))
      ;
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5985   WASM index 5985  Address 0x805fb68e */

void unnamed_function_5985(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  longlong lVar9;
  double dVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [4];
  int *apiStack_3d4 [3];
  undefined8 uStack_3c8;
  undefined4 auStack_3c0 [2];
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined4 uStack_390;
  undefined1 uStack_388;
  double dStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined4 uStack_360;
  undefined1 uStack_358;
  double dStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined4 uStack_330;
  undefined1 uStack_328;
  double dStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined4 uStack_300;
  undefined1 uStack_2f8;
  double dStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined4 uStack_2d0;
  undefined1 uStack_2c8;
  double dStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  undefined1 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined4 uStack_270;
  undefined1 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined1 uStack_238;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined1 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar10 = 0.0;
  dVar8 = 0.0;
  piVar11 = (int *)*param2;
  if (*(char *)(*piVar11 + 0x24) == '\x01') {
    uVar2 = unnamed_function_7012(param3,0);
    dVar4 = unnamed_function_5753(uVar2);
    uVar2 = unnamed_function_7012(param3,1);
    dVar5 = unnamed_function_5753(uVar2);
    uVar2 = unnamed_function_7012(param3,2);
    dVar6 = unnamed_function_5753(uVar2);
    piVar12 = (int *)*piVar11;
    uVar2 = unnamed_function_7012(param3,3);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x14) * 4))
              (CONCAT44(in_register_20000004,piVar12),dVar4,dVar5,dVar6,uVar2);
    dVar7 = unnamed_function_7049();
    unnamed_function_5750(auStack_3e8,(longlong)(FLOOR(dVar7) - *(double *)(piVar11[2] + 400)));
    uStack_398 = uStack_3c8;
    auStack_3c0[0] = 0x14373c;
    auStack_3b8 = auStack_3e8;
    auStack_3a8 = _auStack_3d8;
    uStack_3c8 = 0;
    _auStack_3d8 = ZEXT816(0);
    uVar2 = unnamed_function_7012(param3,5);
    dVar7 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_378 = 0;
    uStack_388 = 2;
    uStack_390 = 0x15025d;
    auStack_370 = ZEXT816(0);
    dStack_380 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,7);
    dVar7 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_348 = 0;
    uStack_358 = 2;
    uStack_360 = 0x14fe83;
    auStack_340 = ZEXT816(0);
    dStack_350 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,6);
    dVar7 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_318 = 0;
    uStack_328 = 2;
    uStack_330 = 0x14fdd2;
    auStack_310 = ZEXT816(0);
    dStack_320 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,0xb);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar10 = unnamed_function_5753(uVar2);
    }
    uStack_2e8 = 0;
    uStack_2f8 = 2;
    uStack_300 = 0x145763;
    auStack_2e0 = ZEXT816(0);
    dStack_2f0 = dVar10;
    uVar2 = unnamed_function_7012(param3,0xc);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar8 = unnamed_function_5753(uVar2);
    }
    uStack_2b8 = 0;
    uStack_2c8 = 2;
    uStack_2d0 = 0x145739;
    auStack_2b0 = ZEXT816(0);
    uStack_298 = 2;
    uStack_2a0 = 0x12e847;
    auStack_290 = ZEXT816(0);
    auStack_280 = ZEXT816(0);
    dStack_2c0 = dVar8;
    iVar3 = unnamed_function_5280(FLOOR(dVar4 * 100.0 + 0.5));
    uStack_258 = 0;
    uStack_268 = 2;
    uStack_270 = 0x150296;
    auStack_250 = ZEXT816(0);
    dStack_260 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_228 = 0;
    uStack_238 = 2;
    uStack_240 = 0x14fec9;
    auStack_220 = ZEXT816(0);
    dStack_230 = (double)iVar3;
    iVar3 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_1f8 = 0;
    uStack_208 = 2;
    uStack_210 = 0x14fe05;
    auStack_1f0 = ZEXT816(0);
    dStack_200 = (double)iVar3;
    dVar10 = 0.0;
    dVar8 = 0.0;
    uVar2 = unnamed_function_7012(param3,8);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar8 = unnamed_function_5753(uVar2);
    }
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    uStack_1e0 = 0x1502cf;
    auStack_1c0 = ZEXT816(0);
    dStack_1d0 = dVar8;
    uVar2 = unnamed_function_7012(param3,10);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar10 = unnamed_function_5753(uVar2);
    }
    uStack_198 = 0;
    uStack_1a8 = 2;
    uStack_1b0 = 0x14ff10;
    auStack_190 = ZEXT816(0);
    dVar8 = 0.0;
    dStack_1a0 = dVar10;
    uVar2 = unnamed_function_7012(param3,9);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      dVar8 = unnamed_function_5753(uVar2);
    }
    uStack_168 = 0;
    uStack_178 = 2;
    uStack_180 = 0x14fe41;
    auStack_160 = ZEXT816(0);
    dStack_170 = dVar8;
    uVar2 = unnamed_function_7012(param3,0xd);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar10 = unnamed_function_5753(uVar2);
    }
    else {
      lVar9 = unnamed_function_5751(uVar2);
      dVar10 = (double)lVar9;
    }
    iVar3 = unnamed_function_5280(dVar10);
    uStack_138 = 0;
    uStack_148 = 2;
    uStack_150 = 0x13967f;
    auStack_130 = ZEXT816(0);
    uStack_108 = 0;
    uStack_110 = 0x403e000000000000;
    uStack_118 = 2;
    uStack_120 = 0x12f67d;
    auStack_100 = ZEXT816(0);
    uStack_e8 = 2;
    uStack_f0 = 0x13ba0f;
    auStack_e0 = ZEXT816(0);
    auStack_d0 = ZEXT816(0);
    dStack_140 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,3);
    dVar10 = unnamed_function_5753(uVar2);
    iVar3 = unnamed_function_5280(FLOOR(dVar10 + 0.5));
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x1444c4;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar3;
    uVar2 = unnamed_function_7012(param3,4);
    dVar10 = unnamed_function_5753(uVar2);
    dVar10 = FLOOR(dVar10 + 0.5);
    iVar3 = unnamed_function_5280(dVar10);
    uStack_5c = 0x12;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x147141;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar3;
    puStack_60 = auStack_3c0;
    uStack_3f0 = CONCAT44(0x12,puStack_60);
    uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_3f0);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_4 = 0x17;
    uStack_8 = 0x153919;
    uStack_3f8 = 0x1700153919;
    uVar1 = CONCAT44(uVar2,*(undefined4 *)(piVar11[1] + 0x150));
    unnamed_function_5370(*(undefined4 *)(piVar11[1] + 0x150),0x1300003f,&uStack_3f8,&uStack_30);
    piVar11 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      iVar3 = piVar11[2];
      if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar1);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      }
    }
    iVar3 = 0x360;
    do {
      piVar11 = *(int **)((int)auStack_3c0 + iVar3 + -4);
      if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar1);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
        }
      }
      piVar11 = *(int **)(auStack_3d8 + iVar3 + 0xc);
      if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar1);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
        }
      }
      piVar11 = *(int **)(auStack_3d8 + iVar3 + 4);
      if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar1);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
        }
      }
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    piVar11 = uStack_3c8._4_4_;
    if ((uStack_3c8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_3c8._4_4_[1], uStack_3c8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_3c8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_3c8._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar11[2];
      if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar11 = apiStack_3d4[2];
    if ((apiStack_3d4[2] != (int *)0x0) &&
       (iVar3 = apiStack_3d4[2][1], apiStack_3d4[2][1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,apiStack_3d4[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_3d4[2] + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar11[2];
      if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar11 = apiStack_3d4[0];
    if ((apiStack_3d4[0] != (int *)0x0) &&
       (iVar3 = apiStack_3d4[0][1], apiStack_3d4[0][1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_3d4[0] + 8) * 4))(CONCAT44(uVar2,apiStack_3d4[0]))
      ;
      iVar3 = piVar11[2];
      if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5986   WASM index 5986  Address 0x805fc119 */

void unnamed_function_5986(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [4];
  int *apiStack_134 [3];
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)*param2;
  if (*(char *)(*piVar9 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    dVar5 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,1);
    dVar6 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,2);
    dVar7 = unnamed_function_5753(uVar3);
    uStack_100 = 0;
    piStack_fc = (int *)0x0;
    uStack_110 = 0;
    piStack_10c = (int *)0x0;
    uStack_108 = 0;
    piStack_104 = (int *)0x0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uVar2 = CONCAT44(in_register_20000004,(int *)*piVar9);
    (**(code **)((ulonglong)*(uint *)(*(int *)*piVar9 + 0x14) * 4))
              (uVar2,dVar5,dVar6,dVar7,&uStack_120);
    piVar1 = piStack_fc;
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((piStack_fc != (int *)0x0) &&
       (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_104);
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar4 = piStack_10c[1], piStack_10c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(CONCAT44(uVar3,piStack_10c));
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    dVar8 = unnamed_function_7049();
    unnamed_function_5750(auStack_148,(longlong)(FLOOR(dVar8) - *(double *)(piVar9[2] + 400)));
    uStack_f8 = uStack_128;
    uStack_120 = 0x14373c;
    uStack_118 = auStack_148._0_8_;
    uStack_110 = auStack_148._8_4_;
    piStack_10c = auStack_148._12_4_;
    uStack_108 = auStack_138;
    piStack_104 = auStack_138._4_4_;
    uStack_100 = auStack_138._8_4_;
    piStack_fc = auStack_138._12_4_;
    uStack_128 = 0;
    _auStack_138 = ZEXT816(0);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x150296;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x14fec9;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar4;
    dVar5 = FLOOR(dVar6 * 100.0 + 0.5);
    iVar4 = unnamed_function_5280(dVar5);
    uStack_5c = 4;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x14fe05;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar4;
    puStack_60 = &uStack_120;
    uStack_150 = CONCAT44(4,puStack_60);
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_150);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_4 = 0x14;
    uStack_8 = 0x151570;
    uStack_158 = 0x1400151570;
    uVar2 = CONCAT44(uVar3,*(undefined4 *)(piVar9[1] + 0x150));
    unnamed_function_5370(*(undefined4 *)(piVar9[1] + 0x150),0x13000004,&uStack_158,&uStack_30);
    piVar9 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    iVar4 = 0xc0;
    do {
      piVar9 = *(int **)((int)&uStack_128 + iVar4 + 4);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        }
      }
      piVar9 = *(int **)(auStack_138 + iVar4 + 0xc);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        }
      }
      piVar9 = *(int **)(auStack_138 + iVar4 + 4);
      if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
        iVar10 = piVar9[2];
        if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = iVar4 + -0x30;
    } while (iVar4 != 0);
    piVar9 = uStack_128._4_4_;
    if ((uStack_128._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_128._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = apiStack_134[2];
    if ((apiStack_134[2] != (int *)0x0) &&
       (iVar4 = apiStack_134[2][1], apiStack_134[2][1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,apiStack_134[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_134[2] + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar9 = apiStack_134[0];
    if ((apiStack_134[0] != (int *)0x0) &&
       (iVar4 = apiStack_134[0][1], apiStack_134[0][1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_134[0] + 8) * 4))(CONCAT44(uVar3,apiStack_134[0]))
      ;
      iVar4 = piVar9[2];
      if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5987   WASM index 5987  Address 0x805fc81e */

void unnamed_function_5987(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [8];
  double dStack_2d8;
  undefined1 auStack_2d0 [12];
  int *piStack_2c4;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [8];
  double dStack_2b0;
  undefined1 auStack_2a8 [12];
  int *piStack_29c;
  undefined8 uStack_298;
  undefined1 auStack_290 [8];
  double dStack_288;
  undefined1 auStack_280 [12];
  int *piStack_274;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [4];
  int *apiStack_254 [3];
  undefined8 uStack_248;
  undefined4 auStack_240 [2];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined1 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar10 = (int *)*param2;
  if (*(char *)(*piVar10 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    dVar5 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,1);
    dVar6 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,2);
    dVar7 = unnamed_function_5753(uVar3);
    piVar11 = (int *)*piVar10;
    uVar3 = unnamed_function_7012(param3,3);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x14) * 4))
              (CONCAT44(in_register_20000004,piVar11),dVar5,dVar6,dVar7,uVar3);
    dVar8 = unnamed_function_7049();
    unnamed_function_5750(auStack_268,(longlong)(FLOOR(dVar8) - *(double *)(piVar10[2] + 400)));
    uStack_218 = uStack_248;
    auStack_240[0] = 0x14373c;
    auStack_238 = auStack_268;
    auStack_228 = _auStack_258;
    uStack_248 = 0;
    _auStack_258 = ZEXT816(0);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_1f8 = 0;
    uStack_208 = 2;
    uStack_210 = 0x150296;
    auStack_1f0 = ZEXT816(0);
    dStack_200 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    uStack_1e0 = 0x14fec9;
    auStack_1c0 = ZEXT816(0);
    dStack_1d0 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_198 = 0;
    uStack_1a8 = 2;
    uStack_1b0 = 0x14fe05;
    auStack_190 = ZEXT816(0);
    dStack_1a0 = (double)iVar4;
    dVar5 = 0.0;
    dVar6 = 0.0;
    uVar3 = unnamed_function_7012(param3,5);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    uStack_270 = 0;
    _auStack_280 = ZEXT816(0);
    auStack_290[0] = 2;
    dStack_288 = dVar6;
    dVar6 = unnamed_function_5753(auStack_290);
    iVar4 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_168 = 0;
    uStack_178 = 2;
    uStack_180 = 0x1502cb;
    auStack_160 = ZEXT816(0);
    dStack_170 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,7);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    uStack_298 = 0;
    _auStack_2a8 = ZEXT816(0);
    auStack_2b8[0] = 2;
    dStack_2b0 = dVar5;
    dVar5 = unnamed_function_5753(auStack_2b8);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_138 = 0;
    uStack_148 = 2;
    uStack_150 = 0x14ff0c;
    auStack_130 = ZEXT816(0);
    dStack_140 = (double)iVar4;
    dVar5 = 0.0;
    uVar3 = unnamed_function_7012(param3,6);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    uStack_2c0 = 0;
    _auStack_2d0 = ZEXT816(0);
    auStack_2e0[0] = 2;
    dStack_2d8 = dVar5;
    dVar5 = unnamed_function_5753(auStack_2e0);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x14fe3d;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,3);
    dVar5 = unnamed_function_5753(uVar3);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 + 0.5));
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x1444c4;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,8);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar5);
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x141485;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,4);
    dVar5 = unnamed_function_5753(uVar3);
    dVar5 = FLOOR(dVar5 + 0.5);
    iVar4 = unnamed_function_5280(dVar5);
    uStack_5c = 10;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x147141;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar4;
    puStack_60 = auStack_240;
    uStack_2e8 = CONCAT44(10,puStack_60);
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_2e8);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_4 = 0x14;
    uStack_8 = 0x1515d3;
    uStack_2f0 = 0x14001515d3;
    uVar2 = CONCAT44(uVar3,*(undefined4 *)(piVar10[1] + 0x150));
    unnamed_function_5370(*(undefined4 *)(piVar10[1] + 0x150),0x13000005,&uStack_2f0,&uStack_30);
    piVar10 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    iVar4 = 0x1e0;
    do {
      piVar10 = *(int **)((int)auStack_240 + iVar4 + -4);
      if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      piVar10 = *(int **)(auStack_258 + iVar4 + 0xc);
      if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      piVar10 = *(int **)(auStack_258 + iVar4 + 4);
      if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = iVar4 + -0x30;
    } while (iVar4 != 0);
    piVar10 = uStack_2c0._4_4_;
    if ((uStack_2c0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_2c0._4_4_[1], uStack_2c0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_2c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_2c0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_2c4;
    if ((piStack_2c4 != (int *)0x0) &&
       (iVar4 = piStack_2c4[1], piStack_2c4[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_2d0._4_4_;
    if (((int *)auStack_2d0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2d0._4_4_ + 4), *(int *)(auStack_2d0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_2d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_298._4_4_;
    if ((uStack_298._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_298._4_4_[1], uStack_298._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_298._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_298._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_29c;
    if ((piStack_29c != (int *)0x0) &&
       (iVar4 = piStack_29c[1], piStack_29c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_29c);
      (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_2a8._4_4_;
    if (((int *)auStack_2a8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2a8._4_4_ + 4), *(int *)(auStack_2a8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_2a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2a8._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_270._4_4_;
    if ((uStack_270._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_270._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_274;
    if ((piStack_274 != (int *)0x0) &&
       (iVar4 = piStack_274[1], piStack_274[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_274);
      (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_280._4_4_;
    if (((int *)auStack_280._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_280._4_4_ + 4), *(int *)(auStack_280._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_280._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_248._4_4_;
    if ((uStack_248._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_248._4_4_[1], uStack_248._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_248._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = apiStack_254[2];
    if ((apiStack_254[2] != (int *)0x0) &&
       (iVar4 = apiStack_254[2][1], apiStack_254[2][1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,apiStack_254[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_254[2] + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = apiStack_254[0];
    if ((apiStack_254[0] != (int *)0x0) &&
       (iVar4 = apiStack_254[0][1], apiStack_254[0][1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_254[0] + 8) * 4))(CONCAT44(uVar3,apiStack_254[0]))
      ;
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5988   WASM index 5988  Address 0x805fd411 */

void unnamed_function_5988(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [8];
  double dStack_2a8;
  undefined1 auStack_2a0 [12];
  int *piStack_294;
  undefined8 uStack_290;
  undefined1 auStack_288 [8];
  double dStack_280;
  undefined1 auStack_278 [12];
  int *piStack_26c;
  undefined8 uStack_268;
  undefined1 auStack_260 [8];
  double dStack_258;
  undefined1 auStack_250 [12];
  int *piStack_244;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [4];
  int *apiStack_224 [3];
  undefined8 uStack_218;
  undefined4 auStack_210 [2];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar10 = (int *)*param2;
  if (*(char *)(*piVar10 + 0x24) == '\x01') {
    uVar3 = unnamed_function_7012(param3,0);
    dVar5 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,1);
    dVar6 = unnamed_function_5753(uVar3);
    uVar3 = unnamed_function_7012(param3,2);
    dVar7 = unnamed_function_5753(uVar3);
    piVar11 = (int *)*piVar10;
    uVar3 = unnamed_function_7012(param3,3);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x14) * 4))
              (CONCAT44(in_register_20000004,piVar11),dVar5,dVar6,dVar7,uVar3);
    dVar8 = unnamed_function_7049();
    unnamed_function_5750(auStack_238,(longlong)(FLOOR(dVar8) - *(double *)(piVar10[2] + 400)));
    uStack_1e8 = uStack_218;
    auStack_210[0] = 0x14373c;
    auStack_208 = auStack_238;
    auStack_1f8 = _auStack_228;
    uStack_218 = 0;
    _auStack_228 = ZEXT816(0);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    uStack_1e0 = 0x150296;
    auStack_1c0 = ZEXT816(0);
    dStack_1d0 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar7 * 100.0 + 0.5));
    uStack_198 = 0;
    uStack_1a8 = 2;
    uStack_1b0 = 0x14fec9;
    auStack_190 = ZEXT816(0);
    dStack_1a0 = (double)iVar4;
    iVar4 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_168 = 0;
    uStack_178 = 2;
    uStack_180 = 0x14fe05;
    auStack_160 = ZEXT816(0);
    dStack_170 = (double)iVar4;
    dVar5 = 0.0;
    dVar6 = 0.0;
    uVar3 = unnamed_function_7012(param3,4);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    uStack_240 = 0;
    _auStack_250 = ZEXT816(0);
    auStack_260[0] = 2;
    dStack_258 = dVar6;
    dVar6 = unnamed_function_5753(auStack_260);
    iVar4 = unnamed_function_5280(FLOOR(dVar6 * 100.0 + 0.5));
    uStack_138 = 0;
    uStack_148 = 2;
    uStack_150 = 0x1502cb;
    auStack_130 = ZEXT816(0);
    dStack_140 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,6);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    uStack_268 = 0;
    _auStack_278 = ZEXT816(0);
    auStack_288[0] = 2;
    dStack_280 = dVar5;
    dVar5 = unnamed_function_5753(auStack_288);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_108 = 0;
    uStack_118 = 2;
    uStack_120 = 0x14ff0c;
    auStack_100 = ZEXT816(0);
    dStack_110 = (double)iVar4;
    dVar5 = 0.0;
    uVar3 = unnamed_function_7012(param3,5);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 != 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    uStack_290 = 0;
    _auStack_2a0 = ZEXT816(0);
    auStack_2b0[0] = 2;
    dStack_2a8 = dVar5;
    dVar5 = unnamed_function_5753(auStack_2b0);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 * 100.0 + 0.5));
    uStack_d8 = 0;
    uStack_e8 = 2;
    uStack_f0 = 0x14fe3d;
    auStack_d0 = ZEXT816(0);
    dStack_e0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,3);
    dVar5 = unnamed_function_5753(uVar3);
    iVar4 = unnamed_function_5280(FLOOR(dVar5 + 0.5));
    uStack_a8 = 0;
    uStack_b8 = 2;
    uStack_c0 = 0x1444c4;
    auStack_a0 = ZEXT816(0);
    dStack_b0 = (double)iVar4;
    uVar3 = unnamed_function_7012(param3,7);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar5);
    uStack_5c = 9;
    uStack_78 = 0;
    uStack_88 = 2;
    uStack_90 = 0x141485;
    auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar4;
    puStack_60 = auStack_210;
    uStack_2b8 = CONCAT44(9,puStack_60);
    uVar3 = (undefined4)((ulonglong)dVar5 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_2b8);
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_4 = 0x17;
    uStack_8 = 0x154364;
    uStack_2c0 = 0x1700154364;
    uVar2 = CONCAT44(uVar3,*(undefined4 *)(piVar10[1] + 0x150));
    unnamed_function_5370(*(undefined4 *)(piVar10[1] + 0x150),0x1300003d,&uStack_2c0,&uStack_30);
    piVar10 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    uVar3 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar2);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      }
    }
    iVar4 = 0x1b0;
    do {
      piVar10 = *(int **)((int)auStack_210 + iVar4 + -4);
      if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      piVar10 = *(int **)(auStack_228 + iVar4 + 0xc);
      if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      piVar10 = *(int **)(auStack_228 + iVar4 + 4);
      if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = iVar4 + -0x30;
    } while (iVar4 != 0);
    piVar10 = uStack_290._4_4_;
    if ((uStack_290._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_290._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_294;
    if ((piStack_294 != (int *)0x0) &&
       (iVar4 = piStack_294[1], piStack_294[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_294);
      (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_2a0._4_4_;
    if (((int *)auStack_2a0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2a0._4_4_ + 4), *(int *)(auStack_2a0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_2a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2a0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_268._4_4_;
    if ((uStack_268._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_268._4_4_[1], uStack_268._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_268._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_268._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_26c;
    if ((piStack_26c != (int *)0x0) &&
       (iVar4 = piStack_26c[1], piStack_26c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_26c);
      (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_278._4_4_;
    if (((int *)auStack_278._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_278._4_4_ + 4), *(int *)(auStack_278._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_278._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_278._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_240._4_4_;
    if ((uStack_240._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_240._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = piStack_244;
    if ((piStack_244 != (int *)0x0) &&
       (iVar4 = piStack_244[1], piStack_244[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_244);
      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar1 = auStack_250._4_4_;
    if (((int *)auStack_250._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_250._4_4_ + 4), *(int *)(auStack_250._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_250._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_250._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = uStack_218._4_4_;
    if ((uStack_218._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_218._4_4_[1], uStack_218._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_218._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_218._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = apiStack_224[2];
    if ((apiStack_224[2] != (int *)0x0) &&
       (iVar4 = apiStack_224[2][1], apiStack_224[2][1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,apiStack_224[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_224[2] + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar10 = apiStack_224[0];
    if ((apiStack_224[0] != (int *)0x0) &&
       (iVar4 = apiStack_224[0][1], apiStack_224[0][1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_224[0] + 8) * 4))(CONCAT44(uVar3,apiStack_224[0]))
      ;
      iVar4 = piVar10[2];
      if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5989   WASM index 5989  Address 0x805fdfad */

void unnamed_function_5989(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x13ad73;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x18;
    uStack_8 = 0x15338c;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x180015338c;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300000f,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5990   WASM index 5990  Address 0x805fe2ea */

void unnamed_function_5990(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = *param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  iVar4 = unnamed_function_5280(dVar6);
  uVar3 = unnamed_function_7012(param3,1);
  iVar5 = unnamed_function_5749(uVar3);
  if (iVar5 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(dVar6);
  if (*(char *)(iVar8 + 0x24) == '\x01') {
    uStack_34 = 2;
    uStack_4 = 0x17;
    uStack_8 = 0x151615;
    puStack_38 = auStack_98;
    uVar9 = *(undefined4 *)(iVar8 + 0x150);
    uStack_a0 = CONCAT44(2,puStack_38);
    uStack_80 = 0;
    dStack_88 = (double)iVar4;
    uStack_90 = 2;
    auStack_98[0] = 0x153ebc;
    _auStack_78 = ZEXT816(0);
    uStack_50 = 0;
    dStack_58 = (double)iVar5;
    uStack_60 = 2;
    uStack_68 = 0x13ad73;
    _auStack_48 = ZEXT816(0);
    uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_a0);
    uStack_a8 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(uVar9,0x1300000d,&uStack_a8,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar9 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar9 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar9 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar9 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar9 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar9 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_80._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5991   WASM index 5991  Address 0x805fe761 */

void unnamed_function_5991(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x13ad73;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x19;
    uStack_8 = 0x15164c;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x190015164c;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x1300000e,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5992   WASM index 5992  Address 0x805fea9e */

void unnamed_function_5992(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  uint param2_00;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  double dVar9;
  longlong lVar10;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 auStack_140 [2];
  double dStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    _auStack_40 = ZEXT816(0);
    uStack_50 = 0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_58 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    uStack_80 = 2;
    auStack_3c._0_4_ = puVar4;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    auStack_150 = ZEXT816(0);
    auStack_40 = (undefined1  [4])(puVar4 + 3);
    auStack_160 = ZEXT816(0);
    uStack_168 = CONCAT71(uStack_7f,2);
    unnamed_function_7013(&uStack_58,&uStack_168);
    uStack_170 = uStack_60;
    auStack_180._8_8_ = uStack_68;
    auStack_180._0_8_ = uStack_70;
    auStack_190._1_7_ = uStack_7f;
    auStack_190[0] = uStack_80;
    auStack_190._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_190);
    uStack_198 = uStack_60;
    auStack_1a8._8_8_ = uStack_68;
    auStack_1a8._0_8_ = uStack_70;
    auStack_1b8._1_7_ = uStack_7f;
    auStack_1b8[0] = uStack_80;
    auStack_1b8._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_1b8);
    uStack_1c0 = uStack_60;
    auStack_1d0._8_8_ = uStack_68;
    auStack_1d0._0_8_ = uStack_70;
    auStack_1e0._1_7_ = uStack_7f;
    auStack_1e0[0] = uStack_80;
    auStack_1e0._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_1e0);
    uStack_1e8 = uStack_60;
    auStack_1f8._8_8_ = uStack_68;
    auStack_1f8._0_8_ = uStack_70;
    auStack_208._1_7_ = uStack_7f;
    auStack_208[0] = uStack_80;
    auStack_208._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_208);
    uStack_210 = uStack_60;
    auStack_220._8_8_ = uStack_68;
    auStack_220._0_8_ = uStack_70;
    auStack_230._1_7_ = uStack_7f;
    auStack_230[0] = uStack_80;
    auStack_230._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_230);
    uStack_238 = uStack_60;
    auStack_248._8_8_ = uStack_68;
    auStack_248._0_8_ = uStack_70;
    auStack_258._1_7_ = uStack_7f;
    auStack_258[0] = uStack_80;
    auStack_258._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_258);
    uStack_260 = uStack_60;
    auStack_270._8_8_ = uStack_68;
    auStack_270._0_8_ = uStack_70;
    auStack_280._1_7_ = uStack_7f;
    auStack_280[0] = uStack_80;
    auStack_280._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_280);
    uStack_288 = uStack_60;
    auStack_298._8_8_ = uStack_68;
    auStack_298._0_8_ = uStack_70;
    auStack_2a8._1_7_ = uStack_7f;
    auStack_2a8[0] = uStack_80;
    auStack_2a8._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_2a8);
    uStack_2b0 = uStack_60;
    auStack_2c0._8_8_ = uStack_68;
    auStack_2c0._0_8_ = uStack_70;
    auStack_2d0._1_7_ = uStack_7f;
    auStack_2d0[0] = uStack_80;
    auStack_2d0._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_2d0);
    uVar5 = unnamed_function_7012(param3,2);
    iVar6 = unnamed_function_7011(uVar5);
    param2_00 = 0;
    if (iVar6 != 0) {
      do {
        uVar7 = unnamed_function_7012(uVar5,param2_00);
        iVar6 = unnamed_function_5749(uVar7);
        if (iVar6 == 0) {
          dVar9 = unnamed_function_5753(uVar7);
        }
        else {
          lVar10 = unnamed_function_5751(uVar7);
          dVar9 = (double)lVar10;
        }
        iVar6 = unnamed_function_5280(dVar9);
        uStack_130 = 0.0;
        uStack_128 = 0;
        piStack_124 = (int *)0x0;
        uStack_120 = 0;
        piStack_11c = (int *)0x0;
        auStack_140[0] = CONCAT31(auStack_140[0]._1_3_,2);
        dStack_138 = (double)iVar6;
        uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
        unnamed_function_240(*(int *)auStack_40 + param2_00 * 0x28,auStack_140);
        piVar2 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar6 = piStack_11c[1], piStack_11c[1] = iVar6 + -1, iVar6 == 0)) {
          uVar3 = CONCAT44(uVar7,piStack_11c);
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar3);
          uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            uVar3 = CONCAT44(uVar7,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar2 = piStack_124;
        if ((piStack_124 != (int *)0x0) &&
           (iVar6 = piStack_124[1], piStack_124[1] = iVar6 + -1, iVar6 == 0)) {
          uVar3 = CONCAT44(uVar7,piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar3);
          uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            uVar3 = CONCAT44(uVar7,piVar2);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
            uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar2 = uStack_130._4_4_;
        if ((uStack_130._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))
                    (CONCAT44(uVar7,uStack_130._4_4_));
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        uVar8 = unnamed_function_7011(uVar5);
      } while ((param2_00 + 1 < uVar8) && (bVar1 = param2_00 < 9, param2_00 = param2_00 + 1, bVar1))
      ;
    }
    uVar5 = unnamed_function_7012(param3,0);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar9 = unnamed_function_5753(uVar5);
    }
    else {
      lVar10 = unnamed_function_5751(uVar5);
      dVar9 = (double)lVar10;
    }
    iVar6 = unnamed_function_5280(dVar9);
    uStack_128 = 0;
    piStack_124 = (int *)0x0;
    dStack_138 = (double)CONCAT71(dStack_138._1_7_,2);
    auStack_140[0] = 0x153ebc;
    uStack_120 = 0;
    piStack_11c = (int *)0x0;
    uStack_118 = 0;
    piStack_114 = (int *)0x0;
    uStack_130 = (double)iVar6;
    uVar5 = unnamed_function_7012(param3,1);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar9 = unnamed_function_5753(uVar5);
    }
    else {
      lVar10 = unnamed_function_5751(uVar5);
      dVar9 = (double)lVar10;
    }
    iVar6 = unnamed_function_5280(dVar9);
    uStack_f8 = 0;
    uStack_108 = 2;
    uStack_110 = 0x153ffd;
    _auStack_f0 = ZEXT816(0);
    uStack_e0 = 0x13ae53;
    dStack_100 = (double)iVar6;
    auStack_d8._1_7_ = uStack_57;
    auStack_d8[0] = uStack_58;
    auStack_d8._8_8_ = uStack_50;
    uStack_c8 = uStack_48;
    piStack_c4 = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_c0 = auStack_40;
    piStack_bc = (int *)auStack_3c._0_4_;
    if ((int *)auStack_3c._0_4_ != (int *)0x0) {
      *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
    }
    uStack_b8 = auStack_3c._4_4_;
    piStack_b4 = (int *)auStack_3c._8_4_;
    if ((int *)auStack_3c._8_4_ != (int *)0x0) {
      *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
    }
    uStack_ac = 3;
    puStack_b0 = auStack_140;
    uStack_2d8 = CONCAT44(3,puStack_b0);
    uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
    unnamed_function_5756(&uStack_a8,&uStack_2d8);
    uStack_4 = 0x16;
    uStack_8 = 0x1538f7;
    uStack_30 = uStack_a8;
    auStack_28 = auStack_a0;
    _auStack_18 = auStack_90;
    uStack_2e0 = 0x16001538f7;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000010,&uStack_2e0,&uStack_30);
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar3 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_f8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar6 = piStack_114[1], piStack_114[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar6 = piStack_11c[1], piStack_11c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar6 = piStack_124[1], piStack_124[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    uVar7 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_3c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar7 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_3c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(CONCAT44(uVar5,piStack_44));
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F5993   WASM index 5993  Address 0x805ff695 */

void unnamed_function_5993(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 auStack_140 [2];
  undefined1 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    _auStack_40 = ZEXT816(0);
    uStack_50 = 0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_58 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    uStack_80 = 2;
    auStack_3c._0_4_ = puVar4;
    uStack_70 = 0;
    uStack_78 = 0xbff0000000000000;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_160 = 0xbff0000000000000;
    uStack_158 = 0;
    auStack_150 = ZEXT816(0);
    auStack_40 = (undefined1  [4])(puVar4 + 3);
    uStack_168 = CONCAT71(uStack_7f,2);
    unnamed_function_7013(&uStack_58,&uStack_168);
    uStack_170 = uStack_60;
    auStack_180._8_8_ = uStack_68;
    auStack_180._0_8_ = uStack_70;
    auStack_190._1_7_ = uStack_7f;
    auStack_190[0] = uStack_80;
    auStack_190._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_190);
    uStack_198 = uStack_60;
    auStack_1a8._8_8_ = uStack_68;
    auStack_1a8._0_8_ = uStack_70;
    auStack_1b8._1_7_ = uStack_7f;
    auStack_1b8[0] = uStack_80;
    auStack_1b8._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_1b8);
    uStack_1c0 = uStack_60;
    auStack_1d0._8_8_ = uStack_68;
    auStack_1d0._0_8_ = uStack_70;
    auStack_1e0._1_7_ = uStack_7f;
    auStack_1e0[0] = uStack_80;
    auStack_1e0._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_1e0);
    uStack_1e8 = uStack_60;
    auStack_1f8._8_8_ = uStack_68;
    auStack_1f8._0_8_ = uStack_70;
    auStack_208._1_7_ = uStack_7f;
    auStack_208[0] = uStack_80;
    auStack_208._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_208);
    uStack_210 = uStack_60;
    auStack_220._8_8_ = uStack_68;
    auStack_220._0_8_ = uStack_70;
    auStack_230._1_7_ = uStack_7f;
    auStack_230[0] = uStack_80;
    auStack_230._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_230);
    uStack_238 = uStack_60;
    auStack_248._8_8_ = uStack_68;
    auStack_248._0_8_ = uStack_70;
    auStack_258._1_7_ = uStack_7f;
    auStack_258[0] = uStack_80;
    auStack_258._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_258);
    uStack_260 = uStack_60;
    auStack_270._8_8_ = uStack_68;
    auStack_270._0_8_ = uStack_70;
    auStack_280._1_7_ = uStack_7f;
    auStack_280[0] = uStack_80;
    auStack_280._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_280);
    uStack_288 = uStack_60;
    auStack_298._8_8_ = uStack_68;
    auStack_298._0_8_ = uStack_70;
    auStack_2a8._1_7_ = uStack_7f;
    auStack_2a8[0] = uStack_80;
    auStack_2a8._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_2a8);
    uStack_2b0 = uStack_60;
    auStack_2c0._8_8_ = uStack_68;
    auStack_2c0._0_8_ = uStack_70;
    auStack_2d0._1_7_ = uStack_7f;
    auStack_2d0[0] = uStack_80;
    auStack_2d0._8_8_ = uStack_78;
    unnamed_function_7013(&uStack_58,auStack_2d0);
    uVar5 = unnamed_function_7012(param3,0);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    uStack_128 = 0;
    uStack_138 = 2;
    auStack_140[0] = 0x153ebc;
    _auStack_120 = ZEXT816(0);
    dStack_130 = (double)iVar6;
    uVar5 = unnamed_function_7012(param3,1);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    uStack_f8 = 0;
    uStack_108 = 2;
    uStack_110 = 0x153ffd;
    _auStack_f0 = ZEXT816(0);
    uStack_e0 = 0x13ae53;
    dStack_100 = (double)iVar6;
    auStack_d8._1_7_ = uStack_57;
    auStack_d8[0] = uStack_58;
    auStack_d8._8_8_ = uStack_50;
    uStack_c8 = uStack_48;
    piStack_c4 = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_c0 = auStack_40;
    piStack_bc = (int *)auStack_3c._0_4_;
    if ((int *)auStack_3c._0_4_ != (int *)0x0) {
      *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
    }
    uStack_b8 = auStack_3c._4_4_;
    piStack_b4 = (int *)auStack_3c._8_4_;
    if ((int *)auStack_3c._8_4_ != (int *)0x0) {
      *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
    }
    uStack_ac = 3;
    puStack_b0 = auStack_140;
    uStack_2d8 = CONCAT44(3,puStack_b0);
    uVar5 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_5756(&uStack_a8,&uStack_2d8);
    uStack_4 = 0x16;
    uStack_8 = 0x1538f7;
    uStack_30 = uStack_a8;
    auStack_28 = auStack_a0;
    _auStack_18 = auStack_90;
    uStack_2e0 = 0x16001538f7;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000010,&uStack_2e0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar3 = CONCAT44(uVar5,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_f8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar6 = piStack_114[1], piStack_114[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_120._4_4_;
    if (((int *)auStack_120._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_120._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_128._4_4_;
    if ((uStack_128._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,uStack_128._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    uVar2 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_3c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar5,auStack_3c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar5,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(CONCAT44(uVar5,piStack_44));
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F5994   WASM index 5994  Address 0x806000e4 */

void unnamed_function_5994(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x153ebc;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x19;
    uStack_8 = 0x15182f;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x190015182f;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x13000044,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5995   WASM index 5995  Address 0x80600421 */

void unnamed_function_5995(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *param1_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  double dVar7;
  undefined4 param1_01;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 **ppuStack_138;
  undefined4 *puStack_134;
  undefined8 *puStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined1 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined1 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 ***pppuStack_48;
  undefined4 uStack_44;
  undefined4 *apuStack_40 [5];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  dVar7 = 0.0;
  if (*(char *)(*param2 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param1_00 = (char *)unnamed_function_7012(param3,1);
    iStack_4 = 0;
    uStack_c = 0;
    piVar8 = (int *)0x1c0b78;
    if (*param1_00 == '\x04') {
      piVar8 = *(int **)(param1_00 + 0x18);
    }
    if (piVar8[1] != 0) {
      iVar10 = piVar8[1] * 0x28;
      iVar3 = *piVar8;
      do {
        iVar1 = unnamed_function_5749(iVar3);
        if (iVar1 == 0) {
          dVar5 = unnamed_function_5753(iVar3);
        }
        else {
          lVar6 = unnamed_function_5751(iVar3);
          dVar5 = (double)lVar6;
        }
        uStack_14 = unnamed_function_5280(dVar5);
        apuStack_40[0] = (undefined4 *)((int)uStack_c + uStack_c._4_4_ * 4);
        puStack_130 = &uStack_c;
        puStack_134 = &uStack_14;
        ppuStack_138 = apuStack_40;
        if (uStack_c._4_4_ == iStack_4) {
          unnamed_function_350(&ppuStack_138);
          puVar9 = apuStack_40[0];
        }
        else {
          *apuStack_40[0] = uStack_14;
          puVar9 = apuStack_40[0] + 1;
        }
        uStack_c = CONCAT44((int)puVar9 - (int)uStack_c >> 2,(int)uStack_c);
        iVar3 = iVar3 + 0x28;
        iVar10 = iVar10 + -0x28;
      } while (iVar10 != 0);
    }
    uStack_10 = 0x1b;
    uStack_14 = 0x15366c;
    param1_01 = *(undefined4 *)(*param2 + 0x150);
    uStack_120 = 0;
    uStack_128 = 0xbff0000000000000;
    puStack_130 = (undefined8 *)CONCAT31(puStack_130._1_3_,2);
    ppuStack_138 = (undefined4 **)0x153e63;
    auStack_118 = ZEXT816(0);
    uVar2 = unnamed_function_7012(param3,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    uStack_f0 = 0;
    uStack_108 = 0x166b28;
    auStack_e8 = ZEXT816(0);
    dStack_f8 = (double)iVar3;
    uStack_100 = 2;
    uVar4 = unnamed_function_7011(param3);
    if (2 < uVar4) {
      uVar2 = unnamed_function_7012(param3,2);
      iVar3 = unnamed_function_5749(uVar2);
      if (iVar3 == 0) {
        dVar7 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar7 = (double)lVar6;
      }
      iVar3 = unnamed_function_5280(dVar7);
      dVar7 = (double)iVar3;
    }
    uStack_c0 = 0;
    uStack_d0 = 2;
    uStack_d8 = 0x166736;
    auStack_b8 = ZEXT816(0);
    uStack_a0 = 2;
    uStack_a8 = 0x166394;
    auStack_98 = ZEXT816(0);
    auStack_88 = ZEXT816(0);
    dStack_c8 = dVar7;
    iVar3 = unnamed_function_7011(param1_00);
    uStack_44 = 5;
    uStack_60 = 0;
    uStack_70 = 2;
    uStack_78 = 0x1325d6;
    auStack_58 = ZEXT816(0);
    dStack_68 = (double)iVar3;
    pppuStack_48 = &ppuStack_138;
    uStack_140 = CONCAT44(5,pppuStack_48);
    unnamed_function_5756(apuStack_40,&uStack_140);
    uStack_148 = CONCAT44(uStack_10,uStack_14);
    unnamed_function_5371(param1_01,0x13000011,&uStack_148,apuStack_40,&uStack_c);
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piStack_2c[2];
      if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    iVar3 = 0xf0;
    do {
      piVar8 = *(int **)((int)&uStack_140 + iVar3 + 4);
      if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)&uStack_148 + iVar3 + 4);
      if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)&iStack_14c + iVar3);
      if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar3 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      uStack_c = uStack_c & 0xffffffff;
      unnamed_function_14769(iVar3);
    }
  }
  return;
}



/* F5996   WASM index 5996  Address 0x806009eb */

void unnamed_function_5996(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  int iVar5;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    param1_00 = *(double *)(*param2 + 0x28);
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x154105;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x1b;
    uStack_8 = 0x1538db;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x1b001538db;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x130000be,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5997   WASM index 5997  Address 0x80600d10 */

void unnamed_function_5997(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  char *param1_00;
  int iVar2;
  int iVar3;
  longlong lVar4;
  double param1_01;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 **ppuStack_78;
  undefined4 *puStack_74;
  undefined8 *puStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 ***pppuStack_48;
  undefined4 uStack_44;
  undefined4 *apuStack_40 [5];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  param1_00 = (char *)unnamed_function_7012(param3,0);
  if (((*(char *)(*param2 + 0x24) == '\x01') &&
      (iVar2 = unnamed_function_5754(param1_00), iVar2 != 0)) &&
     (iVar2 = unnamed_function_7011(param1_00), iVar2 != 0)) {
    iStack_4 = 0;
    uStack_c = 0;
    piVar5 = (int *)0x1c0b78;
    if (*param1_00 == '\x04') {
      piVar5 = *(int **)(param1_00 + 0x18);
    }
    if (piVar5[1] != 0) {
      iVar6 = piVar5[1] * 0x28;
      iVar2 = *piVar5;
      do {
        iVar3 = unnamed_function_5749(iVar2);
        if (iVar3 == 0) {
          param1_01 = unnamed_function_5753(iVar2);
        }
        else {
          lVar4 = unnamed_function_5751(iVar2);
          param1_01 = (double)lVar4;
        }
        uStack_14 = unnamed_function_5280(param1_01);
        in_register_20000004 = (undefined4)((ulonglong)param1_01 >> 0x20);
        apuStack_40[0] = (undefined4 *)((int)uStack_c + uStack_c._4_4_ * 4);
        puStack_70 = &uStack_c;
        puStack_74 = &uStack_14;
        ppuStack_78 = apuStack_40;
        if (uStack_c._4_4_ == iStack_4) {
          unnamed_function_350(&ppuStack_78);
          puVar8 = apuStack_40[0];
        }
        else {
          *apuStack_40[0] = uStack_14;
          puVar8 = apuStack_40[0] + 1;
        }
        uStack_c = CONCAT44((int)puVar8 - (int)uStack_c >> 2,(int)uStack_c);
        iVar2 = iVar2 + 0x28;
        iVar6 = iVar6 + -0x28;
      } while (iVar6 != 0);
    }
    uStack_10 = 0x1b;
    uStack_14 = 0x13641f;
    uVar7 = *(undefined4 *)(*param2 + 0x150);
    iVar2 = unnamed_function_7011(param1_00);
    uStack_44 = 1;
    uStack_60 = 0;
    puStack_70 = (undefined8 *)CONCAT31(puStack_70._1_3_,2);
    ppuStack_78 = (undefined4 **)0x132658;
    _auStack_58 = ZEXT816(0);
    dStack_68 = (double)iVar2;
    pppuStack_48 = &ppuStack_78;
    uStack_80 = CONCAT44(1,pppuStack_48);
    unnamed_function_5756(apuStack_40,&uStack_80);
    uStack_88 = CONCAT44(uStack_10,uStack_14);
    unnamed_function_5371(uVar7,0x13000006,&uStack_88,apuStack_40,&uStack_c);
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_24[2];
      if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_2c[2];
      if ((iVar2 == 0) || (piStack_2c[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar7 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar7 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar7);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_60._4_4_));
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar2 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      uStack_c = uStack_c & 0xffffffff;
      unnamed_function_14769(iVar2);
    }
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F5998   WASM index 5998  Address 0x80601170 */

void unnamed_function_5998(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  char *param1_00;
  int iVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 **ppuStack_88;
  undefined4 *puStack_84;
  undefined8 *puStack_80;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 ***pppuStack_58;
  undefined4 uStack_54;
  undefined4 *apuStack_50 [5];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  param1_00 = (char *)unnamed_function_7012(param3,0);
  if (((*(char *)(*param2 + 0x24) == '\x01') &&
      (iVar2 = unnamed_function_5754(param1_00), iVar2 != 0)) &&
     (iVar2 = unnamed_function_7011(param1_00), iVar2 != 0)) {
    iStack_4 = 0;
    uStack_c = 0;
    piVar6 = (int *)0x1c0b78;
    if (*param1_00 == '\x04') {
      piVar6 = *(int **)(param1_00 + 0x18);
    }
    if (piVar6[1] != 0) {
      iVar7 = piVar6[1] * 0x28;
      iVar2 = *piVar6;
      do {
        uStack_10 = 2;
        uStack_14 = 0x146670;
        uStack_90 = 0x200146670;
        uVar9 = unnamed_function_7014(iVar2,&uStack_90);
        iVar3 = unnamed_function_5749(uVar9);
        if (iVar3 == 0) {
          dVar4 = unnamed_function_5753(uVar9);
        }
        else {
          lVar5 = unnamed_function_5751(uVar9);
          dVar4 = (double)lVar5;
        }
        uStack_24 = unnamed_function_5280(dVar4);
        apuStack_50[0] = (undefined4 *)((int)uStack_c + uStack_c._4_4_ * 4);
        puStack_80 = &uStack_c;
        puStack_84 = &uStack_24;
        ppuStack_88 = apuStack_50;
        if (uStack_c._4_4_ == iStack_4) {
          unnamed_function_350(&ppuStack_88);
          puVar8 = apuStack_50[0];
        }
        else {
          *apuStack_50[0] = uStack_24;
          puVar8 = apuStack_50[0] + 1;
        }
        uStack_18 = 3;
        uStack_1c = 0x150a5c;
        uStack_c = CONCAT44((int)puVar8 - (int)uStack_c >> 2,(int)uStack_c);
        uStack_98 = 0x300150a5c;
        uVar9 = unnamed_function_7014(iVar2,&uStack_98);
        iVar3 = unnamed_function_5749(uVar9);
        if (iVar3 == 0) {
          dVar4 = unnamed_function_5753(uVar9);
        }
        else {
          lVar5 = unnamed_function_5751(uVar9);
          dVar4 = (double)lVar5;
        }
        uStack_24 = unnamed_function_5280(dVar4);
        in_register_20000004 = (undefined4)((ulonglong)dVar4 >> 0x20);
        apuStack_50[0] = (undefined4 *)((int)uStack_c + uStack_c._4_4_ * 4);
        puStack_80 = &uStack_c;
        puStack_84 = &uStack_24;
        ppuStack_88 = apuStack_50;
        if (uStack_c._4_4_ == iStack_4) {
          unnamed_function_350(&ppuStack_88);
          puVar8 = apuStack_50[0];
        }
        else {
          *apuStack_50[0] = uStack_24;
          puVar8 = apuStack_50[0] + 1;
        }
        uStack_c = CONCAT44((int)puVar8 - (int)uStack_c >> 2,(int)uStack_c);
        iVar2 = iVar2 + 0x28;
        iVar7 = iVar7 + -0x28;
      } while (iVar7 != 0);
    }
    uStack_20 = 0x1c;
    uStack_24 = 0x136328;
    uVar9 = *(undefined4 *)(*param2 + 0x150);
    iVar2 = unnamed_function_7011(param1_00);
    uStack_54 = 1;
    uStack_70 = 0;
    puStack_80 = (undefined8 *)CONCAT31(puStack_80._1_3_,2);
    ppuStack_88 = (undefined4 **)0x1325d6;
    _auStack_68 = ZEXT816(0);
    dStack_78 = (double)iVar2;
    pppuStack_58 = &ppuStack_88;
    uStack_a0 = CONCAT44(1,pppuStack_58);
    unnamed_function_5756(apuStack_50,&uStack_a0);
    uStack_a8 = CONCAT44(uStack_20,uStack_24);
    unnamed_function_5371(uVar9,0x13000090,&uStack_a8,apuStack_50,&uStack_c);
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_2c[2];
      if ((iVar2 == 0) || (piStack_2c[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_34[2];
      if ((iVar2 == 0) || (piStack_34[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_3c[2];
      if ((iVar2 == 0) || (piStack_3c[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar9 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_68._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = *(int *)(uVar9 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar9 + 8) = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar6 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_70._4_4_));
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar2 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      uStack_c = uStack_c & 0xffffffff;
      unnamed_function_14769(iVar2);
    }
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F5999   WASM index 5999  Address 0x806016c3 */

void unnamed_function_5999(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x24) == '\x01') {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    iVar5 = unnamed_function_5280(param1_00);
    uStack_5c = 1;
    uStack_78 = 0;
    uStack_88 = 2;
    auStack_90[0] = 0x1394b4;
    _auStack_70 = ZEXT816(0);
    dStack_80 = (double)iVar5;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_58,&uStack_98);
    uStack_4 = 0x17;
    uStack_8 = 0x153456;
    uStack_30 = uStack_58;
    auStack_28 = auStack_50;
    _auStack_18 = auStack_40;
    uStack_a0 = 0x1700153456;
    unnamed_function_5370(*(undefined4 *)(param2[1] + 0x150),0x130000b1,&uStack_a0,&uStack_30);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_28._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_70._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_78._4_4_))
      ;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}


